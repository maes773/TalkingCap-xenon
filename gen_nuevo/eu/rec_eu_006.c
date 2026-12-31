#include "rec.h"

void eu_rec_1528(void)
{
    REGS();
    switch (pc) {
    case 0x8032568u: goto L_8032568;
    case 0x8032570u: goto L_8032570;
    case 0x8032574u: goto L_8032574;
    case 0x803257Cu: goto L_803257C;
    case 0x8032580u: goto L_8032580;
    case 0x803258Eu: goto L_803258E;
    case 0x8032592u: goto L_8032592;
    case 0x803259Au: goto L_803259A;
    case 0x80325B2u: goto L_80325B2;
    case 0x80325C0u: goto L_80325C0;
    default: goto bad;
    }
L_8032568: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049570u;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8032571u; pc = t & ~1u; goto out; }
L_8032570: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80325CCu; goto out; }
L_8032574: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804957Cu;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x803257Du; pc = t & ~1u; goto out; }
L_803257C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80325CCu; goto out; }
L_8032580: cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x68u; NZ(r2);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x800358Eu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x803258Fu; pc = t & ~1u; goto out; }
L_803258E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80325CCu; goto out; }
L_8032592: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800459Au;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x803259Bu; pc = t & ~1u; goto out; }
L_803259A: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r5 = 0x18u; NZ(r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80325CCu; goto out; }
L_80325B2: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
L_80325C0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80325CEu; goto out; }
    pc = 0x80325C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1529(void)
{
    REGS();
    switch (pc) {
    case 0x80325CCu: goto L_80325CC;
    case 0x80325CEu: goto L_80325CE;
    case 0x80325D0u: goto L_80325D0;
    case 0x80325D8u: goto L_80325D8;
    case 0x80325ECu: goto L_80325EC;
    case 0x80325FAu: goto L_80325FA;
    default: goto bad;
    }
L_80325CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80325CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80325D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80005D8u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x80325D9u; pc = t & ~1u; goto out; }
L_80325D8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x80CDF0Cu;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80495ECu;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x80325EDu; pc = t & ~1u; goto out; }
L_80325EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80325FA;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8032604u; goto out; }
L_80325FA: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { pc = 0x803260Cu; goto out; }
    pc = 0x80325FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1530(void)
{
    REGS();
    switch (pc) {
    case 0x8032604u: goto L_8032604;
    case 0x803260Au: goto L_803260A;
    case 0x803260Cu: goto L_803260C;
    case 0x803261Au: goto L_803261A;
    case 0x803261Cu: goto L_803261C;
    case 0x8032654u: goto L_8032654;
    case 0x8032678u: goto L_8032678;
    default: goto bad;
    }
L_8032604: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804960Au;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x803260Bu; pc = t & ~1u; goto out; }
L_803260A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803260C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803261Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x803261Bu; pc = t & ~1u; goto out; }
L_803261A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803261C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; SUBS(r0, r2, 0x3u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8032656;
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8032678;
cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003654u;
cyc -= 2; { u32 t = r14 + 3312; r14 = 0x8032655u; pc = t & ~1u; goto out; }
L_8032654: cyc -= 2; goto L_8032678;
L_8032656: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8032678;
cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003678u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8032679u; pc = t & ~1u; goto out; }
L_8032678: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803267Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1531(void)
{
    REGS();
    switch (pc) {
    case 0x803267Cu: goto L_803267C;
    case 0x8032684u: goto L_8032684;
    default: goto bad;
    }
L_803267C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000684u;
cyc -= 2; { u32 t = r14 + 2068; r14 = 0x8032685u; pc = t & ~1u; goto out; }
L_8032684: cyc -= 2; r2 = 0x80CDF1Cu;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1532(void)
{
    REGS();
    switch (pc) {
    case 0x803269Cu: goto L_803269C;
    case 0x80326BAu: goto L_80326BA;
    default: goto bad;
    }
L_803269C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80326B4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80326BC;
L_80326B4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80326BAu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x80326BBu; pc = t & ~1u; goto out; }
L_80326BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80326BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80326BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1533(void)
{
    REGS();
    switch (pc) {
    case 0x80326C0u: goto L_80326C0;
    case 0x80326D4u: goto L_80326D4;
    case 0x80326DAu: goto L_80326DA;
    case 0x80326DCu: goto L_80326DC;
    case 0x80326F4u: goto L_80326F4;
    case 0x80326FCu: goto L_80326FC;
    case 0x8032702u: goto L_8032702;
    default: goto bad;
    }
L_80326C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036D4u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x80326D5u; pc = t & ~1u; goto out; }
L_80326D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80316DAu;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80326DBu; pc = t & ~1u; goto out; }
L_80326DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80326DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036F4u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80326F5u; pc = t & ~1u; goto out; }
L_80326F4: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80316FCu;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x80326FDu; pc = t & ~1u; goto out; }
L_80326FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032702u;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x8032703u; pc = t & ~1u; goto out; }
L_8032702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1534(void)
{
    REGS();
    switch (pc) {
    case 0x8032704u: goto L_8032704;
    case 0x8032712u: goto L_8032712;
    case 0x8032714u: goto L_8032714;
    case 0x8032720u: goto L_8032720;
    case 0x8032742u: goto L_8032742;
    default: goto bad;
    }
L_8032704: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r14 = 0x8003712u;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8032713u; pc = t & ~1u; goto out; }
L_8032712: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032714: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1720u;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x8032721u; pc = t & ~1u; goto out; }
L_8032720: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8032742;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80CDF3Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E742u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x8032743u; pc = t & ~1u; goto out; }
L_8032742: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032744u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1535(void)
{
    REGS();
    switch (pc) {
    case 0x8032748u: goto L_8032748;
    case 0x8032754u: goto L_8032754;
    default: goto bad;
    }
L_8032748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049754u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8032755u; pc = t & ~1u; goto out; }
L_8032754: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803275C;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_803275C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803275Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1536(void)
{
    REGS();
    switch (pc) {
    case 0x8032760u: goto L_8032760;
    default: goto bad;
    }
L_8032760: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8032770;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; w32(r2 + 84, r0);
L_8032770: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1537(void)
{
    REGS();
    switch (pc) {
    case 0x8032774u: goto L_8032774;
    case 0x803277Eu: goto L_803277E;
    case 0x803278Au: goto L_803278A;
    default: goto bad;
    }
L_8032774: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CE0A4u;
cyc -= 2; r14 = 0x800277Eu;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x803277Fu; pc = t & ~1u; goto out; }
L_803277E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800078Au;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x803278Bu; pc = t & ~1u; goto out; }
L_803278A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803278Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1538(void)
{
    REGS();
    switch (pc) {
    case 0x8032790u: goto L_8032790;
    case 0x80327A4u: goto L_80327A4;
    default: goto bad;
    }
L_8032790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CE0BCu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80007A4u;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x80327A5u; pc = t & ~1u; goto out; }
L_80327A4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80327BC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80327BC;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_80327BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80327BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1539(void)
{
    REGS();
    switch (pc) {
    case 0x80327C4u: goto L_80327C4;
    case 0x8032800u: goto L_8032800;
    case 0x8032814u: goto L_8032814;
    case 0x8032834u: goto L_8032834;
    default: goto bad;
    }
L_80327C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803282E;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032816;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032806;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032802;
cyc -= 2; ADDS(r0, r2, 0x2u);
L_8032800: cyc -= 2; goto L_8032804;
L_8032802: cyc -= 2; SUBS(r0, r2, 0x2u);
L_8032804: cyc -= 2; w8(r4 + 21, r0);
L_8032806: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032814u;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x8032815u; pc = t & ~1u; goto out; }
L_8032814: cyc -= 2; goto L_803282E;
L_8032816: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803282E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
L_803282E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003834u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8032835u; pc = t & ~1u; goto out; }
L_8032834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1540(void)
{
    REGS();
    switch (pc) {
    case 0x8032838u: goto L_8032838;
    case 0x803284Cu: goto L_803284C;
    case 0x8032852u: goto L_8032852;
    case 0x8032858u: goto L_8032858;
    case 0x8032878u: goto L_8032878;
    default: goto bad;
    }
L_8032838: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CE0D0u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800084Cu;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x803284Du; pc = t & ~1u; goto out; }
L_803284C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003852u;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8032853u; pc = t & ~1u; goto out; }
L_8032852: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E858u;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8032859u; pc = t & ~1u; goto out; }
L_8032858: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032878;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032878u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8032879u; pc = t & ~1u; goto out; }
L_8032878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803287Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1541(void)
{
    REGS();
    switch (pc) {
    case 0x8032880u: goto L_8032880;
    default: goto bad;
    }
L_8032880: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803288Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1542(void)
{
    REGS();
    switch (pc) {
    case 0x803288Cu: goto L_803288C;
    case 0x8032892u: goto L_8032892;
    case 0x8032894u: goto L_8032894;
    case 0x803289Cu: goto L_803289C;
    case 0x80328A6u: goto L_80328A6;
    case 0x80328A8u: goto L_80328A8;
    case 0x80328B0u: goto L_80328B0;
    case 0x80328C0u: goto L_80328C0;
    case 0x80328F4u: goto L_80328F4;
    case 0x8032900u: goto L_8032900;
    case 0x8032904u: goto L_8032904;
    case 0x803290Au: goto L_803290A;
    default: goto bad;
    }
L_803288C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E892u;
cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8032893u; pc = t & ~1u; goto out; }
L_8032892: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032894: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E89Cu;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x803289Du; pc = t & ~1u; goto out; }
L_803289C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80328A6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80498A6u;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80328A7u; pc = t & ~1u; goto out; }
L_80328A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80328A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x80498B0u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80328B1u; pc = t & ~1u; goto out; }
L_80328B0: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r6 + 12, r5);
cyc -= 2; w8(r6 + 15, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80498C0u;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x80328C1u; pc = t & ~1u; goto out; }
L_80328C0: cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; w8(r6 + 28, r5);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 27, r0);
cyc -= 2; r1 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
L_80328F4: cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
L_8032900: cyc -= 2; r14 = 0x8016904u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x8032905u; pc = t & ~1u; goto out; }
L_8032904: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x803290Au;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x803290Bu; pc = t & ~1u; goto out; }
L_803290A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803290Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1543(void)
{
    REGS();
    switch (pc) {
    case 0x803290Cu: goto L_803290C;
    case 0x8032914u: goto L_8032914;
    case 0x803291Au: goto L_803291A;
    case 0x8032920u: goto L_8032920;
    case 0x8032932u: goto L_8032932;
    case 0x8032962u: goto L_8032962;
    default: goto bad;
    }
L_803290C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8032914u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x8032915u; pc = t & ~1u; goto out; }
L_8032914: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800391Au;
cyc -= 2; { u32 t = r14 + 2546; r14 = 0x803291Bu; pc = t & ~1u; goto out; }
L_803291A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049920u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x8032921u; pc = t & ~1u; goto out; }
L_8032920: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032962;
cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x8003932u;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x8032933u; pc = t & ~1u; goto out; }
L_8032932: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032962;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8032962;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032962u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8032963u; pc = t & ~1u; goto out; }
L_8032962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1544(void)
{
    REGS();
    switch (pc) {
    case 0x8032968u: goto L_8032968;
    case 0x803296Eu: goto L_803296E;
    case 0x8032970u: goto L_8032970;
    case 0x8032978u: goto L_8032978;
    case 0x80329C0u: goto L_80329C0;
    case 0x80329C6u: goto L_80329C6;
    default: goto bad;
    }
L_8032968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x803296Eu;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x803296Fu; pc = t & ~1u; goto out; }
L_803296E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032970: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003978u;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x8032979u; pc = t & ~1u; goto out; }
L_8032978: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80329BA;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_80329C6;
L_80329BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80329C0u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80329C1u; pc = t & ~1u; goto out; }
L_80329C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039C6u;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x80329C7u; pc = t & ~1u; goto out; }
L_80329C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80329C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1545(void)
{
    REGS();
    switch (pc) {
    case 0x80329C8u: goto L_80329C8;
    case 0x80329D0u: goto L_80329D0;
    case 0x80329FAu: goto L_80329FA;
    case 0x8032A00u: goto L_8032A00;
    case 0x8032A02u: goto L_8032A02;
    case 0x8032A28u: goto L_8032A28;
    case 0x8032A2Eu: goto L_8032A2E;
    default: goto bad;
    }
L_80329C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039D0u;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x80329D1u; pc = t & ~1u; goto out; }
L_80329D0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8032A2E;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80499FAu;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x80329FBu; pc = t & ~1u; goto out; }
L_80329FA: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
L_8032A00: cyc -= 2; w8(r0 + 0, r5);
L_8032A02: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016A28u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8032A29u; pc = t & ~1u; goto out; }
L_8032A28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032A2Eu;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x8032A2Fu; pc = t & ~1u; goto out; }
L_8032A2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1546(void)
{
    REGS();
    switch (pc) {
    case 0x8032A30u: goto L_8032A30;
    case 0x8032A50u: goto L_8032A50;
    case 0x8032A70u: goto L_8032A70;
    default: goto bad;
    }
L_8032A30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032A70;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049A50u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x8032A51u; pc = t & ~1u; goto out; }
L_8032A50: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8032A56;
cyc -= 2; w8(r4 + 21, r0);
L_8032A56: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8032A70;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032A70u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8032A71u; pc = t & ~1u; goto out; }
L_8032A70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1547(void)
{
    REGS();
    switch (pc) {
    case 0x8032A74u: goto L_8032A74;
    case 0x8032A8Cu: goto L_8032A8C;
    default: goto bad;
    }
L_8032A74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x8003A8Cu;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8032A8Du; pc = t & ~1u; goto out; }
L_8032A8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1548(void)
{
    REGS();
    switch (pc) {
    case 0x8032A90u: goto L_8032A90;
    case 0x8032A98u: goto L_8032A98;
    case 0x8032AB8u: goto L_8032AB8;
    case 0x8032B08u: goto L_8032B08;
    case 0x8032B0Au: goto L_8032B0A;
    case 0x8032B0Cu: goto L_8032B0C;
    case 0x8032B30u: goto L_8032B30;
    case 0x8032B72u: goto L_8032B72;
    case 0x8032B94u: goto L_8032B94;
    case 0x8032B9Cu: goto L_8032B9C;
    case 0x8032BE4u: goto L_8032BE4;
    case 0x8032BEAu: goto L_8032BEA;
    case 0x8032BF0u: goto L_8032BF0;
    default: goto bad;
    }
L_8032A90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EA98u;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8032A99u; pc = t & ~1u; goto out; }
L_8032A98: cyc -= 2; ADDS(r1, r4, 0x0u);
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
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032AB8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8032B08;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8032AD0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032AD6;
cyc -= 2; goto L_8032BEA;
L_8032AD0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8032B32;
cyc -= 2; goto L_8032BEA;
L_8032AD6: cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032AE8;
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 54, r0);
L_8032AE8: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032BEA;
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_8032B28;
L_8032B08: cyc -= 2; r0 = rd8(r5 + 14);
L_8032B0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032B0C: cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032BEA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032B28: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8031B30u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8032B31u; pc = t & ~1u; goto out; }
L_8032B30: cyc -= 2; goto L_8032BEA;
L_8032B32: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032B74;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; w8(r5 + 14, r3);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032B6C;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_8032B6C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8031B72u;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x8032B73u; pc = t & ~1u; goto out; }
L_8032B72: cyc -= 2; goto L_8032BE4;
L_8032B74: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032BE4;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049B94u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x8032B95u; pc = t & ~1u; goto out; }
L_8032B94: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003B9Cu;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x8032B9Du; pc = t & ~1u; goto out; }
L_8032B9C: cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032BC6;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_8032BBE;
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8032BBA;
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; goto L_8032BBC;
L_8032BBA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8032BBC: cyc -= 2; w8(r4 + 0, r0);
L_8032BBE: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
L_8032BC6: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v >> 28; NZ(r2); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8032BE4;
cyc -= 2; ADDS(r1, r2, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003BE4u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8032BE5u; pc = t & ~1u; goto out; }
L_8032BE4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8031BEAu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8032BEBu; pc = t & ~1u; goto out; }
L_8032BEA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003BF0u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8032BF1u; pc = t & ~1u; goto out; }
L_8032BF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1549(void)
{
    REGS();
    switch (pc) {
    case 0x8032BF4u: goto L_8032BF4;
    case 0x8032BFEu: goto L_8032BFE;
    case 0x8032C00u: goto L_8032C00;
    case 0x8032C0Cu: goto L_8032C0C;
    default: goto bad;
    }
L_8032BF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CE148u;
cyc -= 2; r14 = 0x8000BFEu;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8032BFFu; pc = t & ~1u; goto out; }
L_8032BFE: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8032C00: cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049C0Cu;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8032C0Du; pc = t & ~1u; goto out; }
L_8032C0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032C0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1550(void)
{
    REGS();
    switch (pc) {
    case 0x8032C14u: goto L_8032C14;
    case 0x8032C1Au: goto L_8032C1A;
    case 0x8032C20u: goto L_8032C20;
    case 0x8032C24u: goto L_8032C24;
    default: goto bad;
    }
L_8032C14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE160u;
cyc -= 2; r1 = rd8(r0 + 12);
L_8032C1A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
L_8032C20: cyc -= 2; r14 = 0x8000C24u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x8032C25u; pc = t & ~1u; goto out; }
L_8032C24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032C26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1551(void)
{
    REGS();
    switch (pc) {
    case 0x8032C2Cu: goto L_8032C2C;
    case 0x8032C40u: goto L_8032C40;
    case 0x8032C48u: goto L_8032C48;
    case 0x8032C56u: goto L_8032C56;
    case 0x8032C5Eu: goto L_8032C5E;
    case 0x8032C62u: goto L_8032C62;
    case 0x8032C8Cu: goto L_8032C8C;
    case 0x8032C94u: goto L_8032C94;
    default: goto bad;
    }
L_8032C2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032C40;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C40u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8032C41u; pc = t & ~1u; goto out; }
L_8032C40: cyc -= 2; r1 = 0x80CE148u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C48u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8032C49u; pc = t & ~1u; goto out; }
L_8032C48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8032CBAu; goto out; }
L_8032C56: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8032CACu; goto out; }
L_8032C5E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fn != fv) { pc = 0x8032CACu; goto out; }
L_8032C62: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0xC8u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032C70;
cyc -= 2; r1 = 0x5Au; NZ(r1);
L_8032C70: cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r5 = rd8(r4 + 21);
cyc -= 2; r14 = 0x8000C8Cu;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x8032C8Du; pc = t & ~1u; goto out; }
L_8032C8C: cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8032C9Cu; goto out; }
L_8032C94: cyc -= 2; ADDS(r2, r5, 0x4u);
cyc -= 2; { pc = 0x8032CA0u; goto out; }
    pc = 0x8032C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1552(void)
{
    REGS();
    switch (pc) {
    case 0x8032C9Cu: goto L_8032C9C;
    case 0x8032CA0u: goto L_8032CA0;
    case 0x8032CACu: goto L_8032CAC;
    case 0x8032CBAu: goto L_8032CBA;
    case 0x8032CBCu: goto L_8032CBC;
    case 0x8032CE0u: goto L_8032CE0;
    case 0x8032CE6u: goto L_8032CE6;
    case 0x8032CECu: goto L_8032CEC;
    default: goto bad;
    }
L_8032C9C: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x1Cu);
L_8032CA0: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; goto L_8032CBA;
L_8032CAC: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032CBAu;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8032CBBu; pc = t & ~1u; goto out; }
L_8032CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032CBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032CE6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032CE0u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8032CE1u; pc = t & ~1u; goto out; }
L_8032CE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032CE6u;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x8032CE7u; pc = t & ~1u; goto out; }
L_8032CE6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000CECu;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8032CEDu; pc = t & ~1u; goto out; }
L_8032CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1553(void)
{
    REGS();
    switch (pc) {
    case 0x8032CF0u: goto L_8032CF0;
    default: goto bad;
    }
L_8032CF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8032CF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1554(void)
{
    REGS();
    switch (pc) {
    case 0x8032CF4u: goto L_8032CF4;
    case 0x8032CFCu: goto L_8032CFC;
    case 0x8032D00u: goto L_8032D00;
    case 0x8032D02u: goto L_8032D02;
    case 0x8032D04u: goto L_8032D04;
    case 0x8032D0Au: goto L_8032D0A;
    case 0x8032D0Cu: goto L_8032D0C;
    case 0x8032D1Au: goto L_8032D1A;
    case 0x8032D22u: goto L_8032D22;
    case 0x8032D2Au: goto L_8032D2A;
    case 0x8032D2Cu: goto L_8032D2C;
    case 0x8032D32u: goto L_8032D32;
    default: goto bad;
    }
L_8032CF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049CFCu;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x8032CFDu; pc = t & ~1u; goto out; }
L_8032CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D02u;
L_8032D00: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8032D03u; pc = t & ~1u; goto out; }
L_8032D02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032D04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
L_8032D0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032D0C: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032D1C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D1Au;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x8032D1Bu; pc = t & ~1u; goto out; }
L_8032D1A: cyc -= 2; goto L_8032D2C;
L_8032D1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D22u;
cyc -= 2; { u32 t = r14 + 1474; r14 = 0x8032D23u; pc = t & ~1u; goto out; }
L_8032D22: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032D2C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D2Cu;
L_8032D2A: cyc -= 2; { u32 t = r14 + 852; r14 = 0x8032D2Du; pc = t & ~1u; goto out; }
L_8032D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D32u;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x8032D33u; pc = t & ~1u; goto out; }
L_8032D32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1555(void)
{
    REGS();
    switch (pc) {
    case 0x8032D34u: goto L_8032D34;
    case 0x8032D4Au: goto L_8032D4A;
    case 0x8032D50u: goto L_8032D50;
    default: goto bad;
    }
L_8032D34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032D4A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D4Au;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8032D4Bu; pc = t & ~1u; goto out; }
L_8032D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D50u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x8032D51u; pc = t & ~1u; goto out; }
L_8032D50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032D52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1556(void)
{
    REGS();
    switch (pc) {
    case 0x8032D54u: goto L_8032D54;
    case 0x8032D78u: goto L_8032D78;
    case 0x8032DBAu: goto L_8032DBA;
    case 0x8032DC2u: goto L_8032DC2;
    case 0x8032DC8u: goto L_8032DC8;
    case 0x8032DCEu: goto L_8032DCE;
    default: goto bad;
    }
L_8032D54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032DBC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032D78u;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x8032D79u; pc = t & ~1u; goto out; }
L_8032D78: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032D98;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_8032DA8;
L_8032D98: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8032DA8: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DBAu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8032DBBu; pc = t & ~1u; goto out; }
L_8032DBA: cyc -= 2; goto L_8032DCE;
L_8032DBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032DC2u;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x8032DC3u; pc = t & ~1u; goto out; }
L_8032DC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032DC8u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x8032DC9u; pc = t & ~1u; goto out; }
L_8032DC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032DCEu;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x8032DCFu; pc = t & ~1u; goto out; }
L_8032DCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032DD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1557(void)
{
    REGS();
    switch (pc) {
    case 0x8032DD0u: goto L_8032DD0;
    case 0x8032DEEu: goto L_8032DEE;
    case 0x8032DF6u: goto L_8032DF6;
    case 0x8032DFCu: goto L_8032DFC;
    case 0x8032E00u: goto L_8032E00;
    case 0x8032E02u: goto L_8032E02;
    default: goto bad;
    }
L_8032DD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032DF0;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032DEEu;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x8032DEFu; pc = t & ~1u; goto out; }
L_8032DEE: cyc -= 2; goto L_8032E02;
L_8032DF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032DF6u;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x8032DF7u; pc = t & ~1u; goto out; }
L_8032DF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032DFCu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x8032DFDu; pc = t & ~1u; goto out; }
L_8032DFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E02u;
L_8032E00: cyc -= 2; { u32 t = r14 + 226; r14 = 0x8032E03u; pc = t & ~1u; goto out; }
L_8032E02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032E04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1558(void)
{
    REGS();
    switch (pc) {
    case 0x8032E04u: goto L_8032E04;
    case 0x8032E1Cu: goto L_8032E1C;
    case 0x8032E22u: goto L_8032E22;
    case 0x8032E40u: goto L_8032E40;
    case 0x8032E46u: goto L_8032E46;
    case 0x8032E4Cu: goto L_8032E4C;
    default: goto bad;
    }
L_8032E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032E24;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E1Cu;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8032E1Du; pc = t & ~1u; goto out; }
L_8032E1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E22u;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x8032E23u; pc = t & ~1u; goto out; }
L_8032E22: cyc -= 2; goto L_8032E40;
L_8032E24: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032E40;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032E40;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E40u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8032E41u; pc = t & ~1u; goto out; }
L_8032E40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E46u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x8032E47u; pc = t & ~1u; goto out; }
L_8032E46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADE4Cu;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8032E4Du; pc = t & ~1u; goto out; }
L_8032E4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1559(void)
{
    REGS();
    switch (pc) {
    case 0x8032E50u: goto L_8032E50;
    case 0x8032E58u: goto L_8032E58;
    case 0x8032E5Eu: goto L_8032E5E;
    case 0x8032E80u: goto L_8032E80;
    case 0x8032E86u: goto L_8032E86;
    case 0x8032EA0u: goto L_8032EA0;
    default: goto bad;
    }
L_8032E50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADE58u;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8032E59u; pc = t & ~1u; goto out; }
L_8032E58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E5Eu;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x8032E5Fu; pc = t & ~1u; goto out; }
L_8032E5E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032E86;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E80u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x8032E81u; pc = t & ~1u; goto out; }
L_8032E80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032E86u;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x8032E87u; pc = t & ~1u; goto out; }
L_8032E86: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032EA0;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032EA0u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8032EA1u; pc = t & ~1u; goto out; }
L_8032EA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032EA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1560(void)
{
    REGS();
    switch (pc) {
    case 0x8032EA4u: goto L_8032EA4;
    case 0x8032EC4u: goto L_8032EC4;
    default: goto bad;
    }
L_8032EA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032EB8;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; goto L_8032EBC;
L_8032EB8: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 = rd8(r2 + 20);
L_8032EBC: cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003EC4u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8032EC5u; pc = t & ~1u; goto out; }
L_8032EC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1561(void)
{
    REGS();
    switch (pc) {
    case 0x8032EC8u: goto L_8032EC8;
    case 0x8032EDAu: goto L_8032EDA;
    case 0x8032EE0u: goto L_8032EE0;
    default: goto bad;
    }
L_8032EC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8032EDA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EDAu;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8032EDBu; pc = t & ~1u; goto out; }
L_8032EDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EE0u;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x8032EE1u; pc = t & ~1u; goto out; }
L_8032EE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1562(void)
{
    REGS();
    switch (pc) {
    case 0x8032EE4u: goto L_8032EE4;
    case 0x8032EF6u: goto L_8032EF6;
    case 0x8032F00u: goto L_8032F00;
    case 0x8032F02u: goto L_8032F02;
    case 0x8032F08u: goto L_8032F08;
    case 0x8032F0Au: goto L_8032F0A;
    case 0x8032F0Eu: goto L_8032F0E;
    case 0x8032F10u: goto L_8032F10;
    case 0x8032F3Eu: goto L_8032F3E;
    case 0x8032F7Eu: goto L_8032F7E;
    default: goto bad;
    }
L_8032EE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032F02;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EF6u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8032EF7u; pc = t & ~1u; goto out; }
L_8032EF6: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8031F02u;
L_8032F00: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8032F03u; pc = t & ~1u; goto out; }
L_8032F02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8031F08u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x8032F09u; pc = t & ~1u; goto out; }
L_8032F08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032F0A: cyc -= 2; r14 = 0x80ADF0Eu;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8032F0Fu; pc = t & ~1u; goto out; }
L_8032F0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032F10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032F40;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_8032F28;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8032F28: cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032F7E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8032F3Eu;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x8032F3Fu; pc = t & ~1u; goto out; }
L_8032F3E: cyc -= 2; goto L_8032F7E;
L_8032F40: cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032F7E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032F64;
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; goto L_8032F68;
L_8032F64: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
L_8032F68: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003F7Eu;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x8032F7Fu; pc = t & ~1u; goto out; }
L_8032F7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032F80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1563(void)
{
    REGS();
    switch (pc) {
    case 0x8032F80u: goto L_8032F80;
    case 0x8032FD6u: goto L_8032FD6;
    default: goto bad;
    }
L_8032F80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8032FD6;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8032FB4;
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_8032FC4;
L_8032FB4: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8032FC4: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003FD6u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x8032FD7u; pc = t & ~1u; goto out; }
L_8032FD6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032FD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1564(void)
{
    REGS();
    switch (pc) {
    case 0x8032FD8u: goto L_8032FD8;
    case 0x8032FE8u: goto L_8032FE8;
    case 0x8032FECu: goto L_8032FEC;
    case 0x8032FFAu: goto L_8032FFA;
    case 0x8032FFEu: goto L_8032FFE;
    case 0x8033002u: goto L_8033002;
    case 0x8033008u: goto L_8033008;
    case 0x803300Eu: goto L_803300E;
    case 0x8033014u: goto L_8033014;
    default: goto bad;
    }
L_8032FD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r5 + 12, r6);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r14 = 0x7FFFFE8u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x8032FE9u; pc = t & ~1u; goto out; }
L_8032FE8: cyc -= 2; r1 = 0x80CE17Cu;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_8032FEC: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048FFAu;
cyc -= 2; { u32 t = r14 + 3266; r14 = 0x8032FFBu; pc = t & ~1u; goto out; }
L_8032FFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8033028u; goto out; }
L_8032FFE: cyc -= 2; r14 = 0x8000002u;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x8033003u; pc = t & ~1u; goto out; }
L_8033002: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033028u; goto out; }
L_8033008: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804900Eu;
cyc -= 2; { u32 t = r14 + 3058; r14 = 0x803300Fu; pc = t & ~1u; goto out; }
L_803300E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000014u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x8033015u; pc = t & ~1u; goto out; }
L_8033014: cyc -= 2; r1 = 0x80CE180u;
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { pc = 0x803302Cu; goto out; }
    pc = 0x8033020u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1565(void)
{
    REGS();
    switch (pc) {
    case 0x8033028u: goto L_8033028;
    case 0x803302Cu: goto L_803302C;
    case 0x803303Eu: goto L_803303E;
    case 0x8033040u: goto L_8033040;
    case 0x803305Au: goto L_803305A;
    case 0x8033074u: goto L_8033074;
    case 0x803307Eu: goto L_803307E;
    default: goto bad;
    }
L_8033028: cyc -= 2; r14 = 0x800002Cu;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x803302Du; pc = t & ~1u; goto out; }
L_803302C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803203Eu;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x803303Fu; pc = t & ~1u; goto out; }
L_803303E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033040: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8033062;
cyc -= 2; r14 = 0x800005Au;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x803305Bu; pc = t & ~1u; goto out; }
L_803305A: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; goto L_8033064;
L_8033062: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8033064: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8033074: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803207Eu;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x803307Fu; pc = t & ~1u; goto out; }
L_803307E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033080u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1566(void)
{
    REGS();
    switch (pc) {
    case 0x8033080u: goto L_8033080;
    case 0x80330A2u: goto L_80330A2;
    case 0x80330A8u: goto L_80330A8;
    case 0x80330C0u: goto L_80330C0;
    case 0x80330DCu: goto L_80330DC;
    case 0x80330F2u: goto L_80330F2;
    default: goto bad;
    }
L_8033080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80330B2;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_80330A2: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80490A8u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80330A9u; pc = t & ~1u; goto out; }
L_80330A8: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80330D0;
L_80330B2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80330C0u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80330C1u; pc = t & ~1u; goto out; }
L_80330C0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_80330D0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80000DCu;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x80330DDu; pc = t & ~1u; goto out; }
L_80330DC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80320F2u;
cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80330F3u; pc = t & ~1u; goto out; }
L_80330F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80330F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1567(void)
{
    REGS();
    switch (pc) {
    case 0x80330F4u: goto L_80330F4;
    case 0x80330FEu: goto L_80330FE;
    case 0x8033104u: goto L_8033104;
    case 0x803311Cu: goto L_803311C;
    case 0x8033132u: goto L_8033132;
    default: goto bad;
    }
L_80330F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_80330FE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
L_8033104: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8033124;
cyc -= 2; r14 = 0x800011Cu;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803311Du; pc = t & ~1u; goto out; }
L_803311C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; goto L_8033126;
L_8033124: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8033126: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8032132u;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x8033133u; pc = t & ~1u; goto out; }
L_8033132: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1568(void)
{
    REGS();
    switch (pc) {
    case 0x8033134u: goto L_8033134;
    case 0x803313Cu: goto L_803313C;
    default: goto bad;
    }
L_8033134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800013Cu;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x803313Du; pc = t & ~1u; goto out; }
L_803313C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033150;
cyc -= 2; r2 = 0x3Cu; NZ(r2);
cyc -= 2; goto L_8033164;
L_8033150: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803315A;
cyc -= 2; r2 = 0x2Du; NZ(r2);
L_803315A: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8033164;
cyc -= 2; r2 = 0x4Bu; NZ(r2);
L_8033164: cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1569(void)
{
    REGS();
    switch (pc) {
    case 0x8033168u: goto L_8033168;
    case 0x8033190u: goto L_8033190;
    case 0x80331C6u: goto L_80331C6;
    case 0x80331F8u: goto L_80331F8;
    default: goto bad;
    }
L_8033168: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_80331A0;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803318C;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; goto L_803318E;
L_803318C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803318E: cyc -= 2; r2 &= r0; NZ(r2);
L_8033190: cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80331B8;
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; goto L_80331B8;
L_80331A0: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80331B8;
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r6 = v >> 1; NZ(r6); }
L_80331B8: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80331F8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A21C6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80331C7u; pc = t & ~1u; goto out; }
L_80331C6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80331F8;
cyc -= 2; r2 = 0x80CE182u;
cyc -= 2; ADDS(r2, r6, r2);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80041F8u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x80331F9u; pc = t & ~1u; goto out; }
L_80331F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80331FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1570(void)
{
    REGS();
    switch (pc) {
    case 0x8033200u: goto L_8033200;
    case 0x803320Au: goto L_803320A;
    case 0x8033224u: goto L_8033224;
    default: goto bad;
    }
L_8033200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804920Au;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x803320Bu; pc = t & ~1u; goto out; }
L_803320A: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8033224;
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004224u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x8033225u; pc = t & ~1u; goto out; }
L_8033224: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1571(void)
{
    REGS();
    switch (pc) {
    case 0x8033228u: goto L_8033228;
    case 0x803323Eu: goto L_803323E;
    case 0x8033246u: goto L_8033246;
    case 0x8033264u: goto L_8033264;
    default: goto bad;
    }
L_8033228: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = rd8(r4 + 21);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x81u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804923Eu;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803323Fu; pc = t & ~1u; goto out; }
L_803323E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004246u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8033247u; pc = t & ~1u; goto out; }
L_8033246: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; w8(r4 + 21, r6);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r6 = (u32)((s32)v >> 2); NZ(r6); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz) goto L_8033264;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8033264u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8033265u; pc = t & ~1u; goto out; }
L_8033264: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1572(void)
{
    REGS();
    switch (pc) {
    case 0x8033268u: goto L_8033268;
    case 0x803329Eu: goto L_803329E;
    default: goto bad;
    }
L_8033268: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; SUBS(r2, r1, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8033284;
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_8033290;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8033292;
L_8033284: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn == fv) goto L_8033290;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8033292;
L_8033290: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8033292: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800429Eu;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x803329Fu; pc = t & ~1u; goto out; }
L_803329E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80332A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1573(void)
{
    REGS();
    switch (pc) {
    case 0x80332A0u: goto L_80332A0;
    case 0x80332C6u: goto L_80332C6;
    default: goto bad;
    }
L_80332A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80332E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80332D0;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_80332D4;
cyc -= 2; r14 = 0x80002C6u;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x80332C7u; pc = t & ~1u; goto out; }
L_80332C6: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80332D6;
L_80332D0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_80332D6;
L_80332D4: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_80332D6: cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80332E2;
L_80332E0: cyc -= 2; w8(r4 + 21, r5);
L_80332E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80332E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1574(void)
{
    REGS();
    switch (pc) {
    case 0x80332E4u: goto L_80332E4;
    case 0x80332EEu: goto L_80332EE;
    case 0x80332F4u: goto L_80332F4;
    case 0x8033306u: goto L_8033306;
    case 0x803330Au: goto L_803330A;
    case 0x803331Au: goto L_803331A;
    case 0x803332Au: goto L_803332A;
    default: goto bad;
    }
L_80332E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80492EEu;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x80332EFu; pc = t & ~1u; goto out; }
L_80332EE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033334u; goto out; }
L_80332F4: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r3 = 0x38u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80332FE;
cyc -= 2; r3 = 0x48u; NZ(r3);
L_80332FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x8003306u;
cyc -= 2; { u32 t = r14 + 3890; r14 = 0x8033307u; pc = t & ~1u; goto out; }
L_8033306: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033334u; goto out; }
L_803330A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803332A;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800431Au;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x803331Bu; pc = t & ~1u; goto out; }
L_803331A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8033334u; goto out; }
L_803332A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8033336u; goto out; }
    pc = 0x803332Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1575(void)
{
    REGS();
    switch (pc) {
    case 0x8033334u: goto L_8033334;
    case 0x8033336u: goto L_8033336;
    case 0x8033338u: goto L_8033338;
    case 0x8033342u: goto L_8033342;
    case 0x8033344u: goto L_8033344;
    case 0x803334Eu: goto L_803334E;
    default: goto bad;
    }
L_8033334: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8033336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033338: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CE264u;
cyc -= 2; r14 = 0x8002342u;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8033343u; pc = t & ~1u; goto out; }
L_8033342: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8033344: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800034Eu;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x803334Fu; pc = t & ~1u; goto out; }
L_803334E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1576(void)
{
    REGS();
    switch (pc) {
    case 0x8033354u: goto L_8033354;
    case 0x8033366u: goto L_8033366;
    case 0x8033374u: goto L_8033374;
    case 0x803337Eu: goto L_803337E;
    case 0x803338Eu: goto L_803338E;
    case 0x80333B4u: goto L_80333B4;
    case 0x80333C0u: goto L_80333C0;
    default: goto bad;
    }
L_8033354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803338E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000366u;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x8033367u; pc = t & ~1u; goto out; }
L_8033366: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003374u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x8033375u; pc = t & ~1u; goto out; }
L_8033374: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803338E;
cyc -= 2; r14 = 0x804A37Eu;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x803337Fu; pc = t & ~1u; goto out; }
L_803337E: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A238Eu;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x803338Fu; pc = t & ~1u; goto out; }
L_803338E: cyc -= 2; r2 = 0x80CE27Cu;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033B4u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80333B5u; pc = t & ~1u; goto out; }
L_80333B4: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80333C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80333C0u;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x80333C1u; pc = t & ~1u; goto out; }
L_80333C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80333C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1577(void)
{
    REGS();
    switch (pc) {
    case 0x80333C8u: goto L_80333C8;
    case 0x80333DAu: goto L_80333DA;
    default: goto bad;
    }
L_80333C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fc && !fz) { pc = 0x8033460u; goto out; }
L_80333DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80333E8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80333E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1578(void)
{
    REGS();
    switch (pc) {
    case 0x8033460u: goto L_8033460;
    case 0x803346Au: goto L_803346A;
    case 0x8033476u: goto L_8033476;
    case 0x803347Au: goto L_803347A;
    case 0x8033482u: goto L_8033482;
    default: goto bad;
    }
L_8033460: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A146Au;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x803346Bu; pc = t & ~1u; goto out; }
L_803346A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8033476;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E476u;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x8033477u; pc = t & ~1u; goto out; }
L_8033476: cyc -= 2; r14 = 0x805D47Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x803347Bu; pc = t & ~1u; goto out; }
L_803347A: cyc -= 2; r1 = 0x80CE264u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A482u;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x8033483u; pc = t & ~1u; goto out; }
L_8033482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1579(void)
{
    REGS();
    switch (pc) {
    case 0x8033488u: goto L_8033488;
    default: goto bad;
    }
L_8033488: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803348Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1580(void)
{
    REGS();
    switch (pc) {
    case 0x803348Cu: goto L_803348C;
    case 0x80334A0u: goto L_80334A0;
    case 0x80334BAu: goto L_80334BA;
    default: goto bad;
    }
L_803348C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80334A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E4A0u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80334A1u; pc = t & ~1u; goto out; }
L_80334A0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80334BA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A24BAu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80334BBu; pc = t & ~1u; goto out; }
L_80334BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80334BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1581(void)
{
    REGS();
    switch (pc) {
    case 0x80334BCu: goto L_80334BC;
    case 0x80334C4u: goto L_80334C4;
    default: goto bad;
    }
L_80334BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CE2A0u;
cyc -= 2; r14 = 0x80004C4u;
cyc -= 2; { u32 t = r14 + 3618; r14 = 0x80334C5u; pc = t & ~1u; goto out; }
L_80334C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80334C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1582(void)
{
    REGS();
    switch (pc) {
    case 0x80334CCu: goto L_80334CC;
    case 0x80334DCu: goto L_80334DC;
    default: goto bad;
    }
L_80334CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE2B8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004DCu;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x80334DDu; pc = t & ~1u; goto out; }
L_80334DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80334DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1583(void)
{
    REGS();
    switch (pc) {
    case 0x80334E4u: goto L_80334E4;
    case 0x80334F4u: goto L_80334F4;
    case 0x80334FCu: goto L_80334FC;
    case 0x8033506u: goto L_8033506;
    case 0x803350Au: goto L_803350A;
    case 0x803350Eu: goto L_803350E;
    case 0x8033510u: goto L_8033510;
    case 0x8033554u: goto L_8033554;
    case 0x8033558u: goto L_8033558;
    default: goto bad;
    }
L_80334E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80335A8u; goto out; }
L_80334F4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fz) { pc = 0x8033564u; goto out; }
L_80334FC: cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz && fn == fv) goto L_8033506;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033510;
cyc -= 2; { pc = 0x80335A8u; goto out; }
L_8033506: cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) { pc = 0x803356Eu; goto out; }
L_803350A: cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (fz) { pc = 0x8033564u; goto out; }
L_803350E: cyc -= 2; { pc = 0x80335A8u; goto out; }
L_8033510: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xBAu);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xC8u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80335A8u; goto out; }
L_8033554: cyc -= 2; r14 = 0x805D558u;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x8033559u; pc = t & ~1u; goto out; }
L_8033558: cyc -= 2; { pc = 0x80335A8u; goto out; }
    pc = 0x803355Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1584(void)
{
    REGS();
    switch (pc) {
    case 0x8033564u: goto L_8033564;
    case 0x803356Eu: goto L_803356E;
    case 0x8033592u: goto L_8033592;
    case 0x80335A4u: goto L_80335A4;
    case 0x80335A8u: goto L_80335A8;
    default: goto bad;
    }
L_8033564: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80335A8;
L_803356E: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1592u;
cyc -= 2; { u32 t = r14 + 3126; r14 = 0x8033593u; pc = t & ~1u; goto out; }
L_8033592: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80335A4;
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5A4u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x80335A5u; pc = t & ~1u; goto out; }
L_80335A4: cyc -= 2; r14 = 0x805D5A8u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x80335A9u; pc = t & ~1u; goto out; }
L_80335A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80335AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1585(void)
{
    REGS();
    switch (pc) {
    case 0x80335ACu: goto L_80335AC;
    case 0x80335B4u: goto L_80335B4;
    case 0x80335C8u: goto L_80335C8;
    default: goto bad;
    }
L_80335AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E5B4u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x80335B5u; pc = t & ~1u; goto out; }
L_80335B4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80335C8;
cyc -= 2; r0 = 0x80CE2C4u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005C8u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x80335C9u; pc = t & ~1u; goto out; }
L_80335C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80335CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1586(void)
{
    REGS();
    switch (pc) {
    case 0x80335D0u: goto L_80335D0;
    default: goto bad;
    }
L_80335D0: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80335D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1587(void)
{
    REGS();
    switch (pc) {
    case 0x80335D8u: goto L_80335D8;
    case 0x80335DEu: goto L_80335DE;
    case 0x80335E0u: goto L_80335E0;
    case 0x80335E8u: goto L_80335E8;
    case 0x80335F2u: goto L_80335F2;
    case 0x80335F4u: goto L_80335F4;
    case 0x80335FCu: goto L_80335FC;
    case 0x803361Cu: goto L_803361C;
    case 0x8033624u: goto L_8033624;
    default: goto bad;
    }
L_80335D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E5DEu;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x80335DFu; pc = t & ~1u; goto out; }
L_80335DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80335E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E5E8u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x80335E9u; pc = t & ~1u; goto out; }
L_80335E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80335F2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80495F2u;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x80335F3u; pc = t & ~1u; goto out; }
L_80335F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80335F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80495FCu;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80335FDu; pc = t & ~1u; goto out; }
L_80335FC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803361Cu;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x803361Du; pc = t & ~1u; goto out; }
L_803361C: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003624u;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x8033625u; pc = t & ~1u; goto out; }
L_8033624: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1588(void)
{
    REGS();
    switch (pc) {
    case 0x8033628u: goto L_8033628;
    case 0x803363Eu: goto L_803363E;
    case 0x803364Eu: goto L_803364E;
    case 0x8033654u: goto L_8033654;
    case 0x803365Au: goto L_803365A;
    default: goto bad;
    }
L_8033628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8033640;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803363Eu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x803363Fu; pc = t & ~1u; goto out; }
L_803363E: cyc -= 2; goto L_803364E;
L_8033640: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803364E;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800364Eu;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x803364Fu; pc = t & ~1u; goto out; }
L_803364E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD654u;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x8033655u; pc = t & ~1u; goto out; }
L_8033654: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800365Au;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x803365Bu; pc = t & ~1u; goto out; }
L_803365A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803365Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1589(void)
{
    REGS();
    switch (pc) {
    case 0x803365Cu: goto L_803365C;
    case 0x803369Cu: goto L_803369C;
    case 0x80336C0u: goto L_80336C0;
    default: goto bad;
    }
L_803365C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_803369E;
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz && fn == fv) goto L_803367C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80336AE;
cyc -= 2; goto L_80336C0;
L_803367C: cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8033696;
cyc -= 2; CMP(r0, 0x24u);
cyc -= 2; if (!fz) goto L_80336C0;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; goto L_80336C0;
L_8033696: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A169Cu;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x803369Du; pc = t & ~1u; goto out; }
L_803369C: cyc -= 2; goto L_80336C0;
L_803369E: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 24, r1);
cyc -= 2; goto L_80336C0;
L_80336AE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80336C0u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80336C1u; pc = t & ~1u; goto out; }
L_80336C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80336C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1590(void)
{
    REGS();
    switch (pc) {
    case 0x80336C4u: goto L_80336C4;
    case 0x80336CCu: goto L_80336CC;
    case 0x80336ECu: goto L_80336EC;
    case 0x80336F0u: goto L_80336F0;
    case 0x80336F8u: goto L_80336F8;
    case 0x80336FEu: goto L_80336FE;
    case 0x8033708u: goto L_8033708;
    default: goto bad;
    }
L_80336C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x80006CCu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x80336CDu; pc = t & ~1u; goto out; }
L_80336CC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r1 = 0x80CE2D0u;
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80496ECu;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x80336EDu; pc = t & ~1u; goto out; }
L_80336EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8033716u; goto out; }
L_80336F0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033716u; goto out; }
L_80336F8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80496FEu;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x80336FFu; pc = t & ~1u; goto out; }
L_80336FE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033710u; goto out; }
L_8033708: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; { pc = 0x8033712u; goto out; }
    pc = 0x803370Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1591(void)
{
    REGS();
    switch (pc) {
    case 0x8033710u: goto L_8033710;
    case 0x8033712u: goto L_8033712;
    case 0x8033716u: goto L_8033716;
    default: goto bad;
    }
L_8033710: cyc -= 2; ADDS(r4, r4, 0x1Cu);
L_8033712: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
L_8033716: cyc -= 2; w8(r6 + 21, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803371Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1592(void)
{
    REGS();
    switch (pc) {
    case 0x803371Cu: goto L_803371C;
    case 0x8033726u: goto L_8033726;
    case 0x8033734u: goto L_8033734;
    default: goto bad;
    }
L_803371C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CE318u;
cyc -= 2; r14 = 0x8000726u;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x8033727u; pc = t & ~1u; goto out; }
L_8033726: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049734u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8033735u; pc = t & ~1u; goto out; }
L_8033734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1593(void)
{
    REGS();
    switch (pc) {
    case 0x803373Cu: goto L_803373C;
    case 0x803374Cu: goto L_803374C;
    default: goto bad;
    }
L_803373C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE330u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800074Cu;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x803374Du; pc = t & ~1u; goto out; }
L_803374C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803374Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1594(void)
{
    REGS();
    switch (pc) {
    case 0x8033754u: goto L_8033754;
    case 0x8033768u: goto L_8033768;
    case 0x8033770u: goto L_8033770;
    case 0x803379Au: goto L_803379A;
    case 0x80337CEu: goto L_80337CE;
    case 0x80337DCu: goto L_80337DC;
    case 0x80337E4u: goto L_80337E4;
    default: goto bad;
    }
L_8033754: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033768;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049768u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8033769u; pc = t & ~1u; goto out; }
L_8033768: cyc -= 2; r1 = 0x80CE318u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049770u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x8033771u; pc = t & ~1u; goto out; }
L_8033770: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80337E4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_803379A;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803379A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803379Au;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x803379Bu; pc = t & ~1u; goto out; }
L_803379A: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz) goto L_80337E4;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_80337E4;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x49u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80497CEu;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80337CFu; pc = t & ~1u; goto out; }
L_80337CE: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80337DCu;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x80337DDu; pc = t & ~1u; goto out; }
L_80337DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80037E4u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x80337E5u; pc = t & ~1u; goto out; }
L_80337E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80337E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1595(void)
{
    REGS();
    switch (pc) {
    case 0x80337ECu: goto L_80337EC;
    default: goto bad;
    }
L_80337EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80337EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1596(void)
{
    REGS();
    switch (pc) {
    case 0x80337F0u: goto L_80337F0;
    case 0x80337F8u: goto L_80337F8;
    case 0x8033804u: goto L_8033804;
    case 0x803380Eu: goto L_803380E;
    case 0x8033810u: goto L_8033810;
    case 0x8033884u: goto L_8033884;
    case 0x8033894u: goto L_8033894;
    case 0x803389Eu: goto L_803389E;
    case 0x80338A8u: goto L_80338A8;
    case 0x80338B0u: goto L_80338B0;
    case 0x80338C0u: goto L_80338C0;
    case 0x80338C8u: goto L_80338C8;
    default: goto bad;
    }
L_80337F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80007F8u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80337F9u; pc = t & ~1u; goto out; }
L_80337F8: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_803380E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033804u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8033805u; pc = t & ~1u; goto out; }
L_8033804: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803380E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803380Eu;
cyc -= 2; { u32 t = r14 + 1422; r14 = 0x803380Fu; pc = t & ~1u; goto out; }
L_803380E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033810: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; w8(r6 + 14, r1);
cyc -= 2; w8(r6 + 15, r1);
cyc -= 2; r0 = ldr32(r6 + 44);
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r6 + 124, r0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 124);
cyc -= 2; w32(r6 + 44, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w32(r6 + 48, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF884u;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x8033885u; pc = t & ~1u; goto out; }
L_8033884: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF894u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8033895u; pc = t & ~1u; goto out; }
L_8033894: cyc -= 2; r1 = rd8(r6 + 10);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A189Eu;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x803389Fu; pc = t & ~1u; goto out; }
L_803389E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80338A8;
cyc -= 2; r14 = 0x805D8A8u;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80338A9u; pc = t & ~1u; goto out; }
L_80338A8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E8B0u;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x80338B1u; pc = t & ~1u; goto out; }
L_80338B0: cyc -= 2; w32(r6 + 84, r4);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80338C0;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80338C0u;
cyc -= 2; { u32 t = r14 + 1384; r14 = 0x80338C1u; pc = t & ~1u; goto out; }
L_80338C0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80038C8u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80338C9u; pc = t & ~1u; goto out; }
L_80338C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80338CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1597(void)
{
    REGS();
    switch (pc) {
    case 0x80338D8u: goto L_80338D8;
    case 0x80338E0u: goto L_80338E0;
    case 0x80338EAu: goto L_80338EA;
    case 0x8033900u: goto L_8033900;
    case 0x8033902u: goto L_8033902;
    case 0x8033912u: goto L_8033912;
    case 0x8033928u: goto L_8033928;
    case 0x803392Eu: goto L_803392E;
    case 0x803393Au: goto L_803393A;
    case 0x803393Cu: goto L_803393C;
    case 0x8033940u: goto L_8033940;
    case 0x8033944u: goto L_8033944;
    case 0x8033946u: goto L_8033946;
    case 0x8033950u: goto L_8033950;
    default: goto bad;
    }
L_80338D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80338E0u;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x80338E1u; pc = t & ~1u; goto out; }
L_80338E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033902;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80338EAu;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x80338EBu; pc = t & ~1u; goto out; }
L_80338EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807A900u;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x8033901u; pc = t & ~1u; goto out; }
L_8033900: cyc -= 2; { pc = 0x80339F2u; goto out; }
L_8033902: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033912;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80339F2u; goto out; }
L_8033912: cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8049928u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8033929u; pc = t & ~1u; goto out; }
L_8033928: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x10u);
cyc -= 2; if (fz) { pc = 0x8033960u; goto out; }
L_803392E: cyc -= 2; CMP(r5, 0x10u);
cyc -= 2; if (fc && !fz) goto L_803393C;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8033946;
cyc -= 2; CMP(r5, 0x8u);
cyc -= 2; if (fz) { pc = 0x8033970u; goto out; }
L_803393A: cyc -= 2; { pc = 0x8033990u; goto out; }
L_803393C: cyc -= 2; CMP(r5, 0x18u);
cyc -= 2; if (fz) { pc = 0x8033980u; goto out; }
L_8033940: cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8033990u; goto out; }
L_8033944: cyc -= 2; { pc = 0x80339F2u; goto out; }
L_8033946: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80339F2u; goto out; }
L_8033950: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; { pc = 0x803398Au; goto out; }
    pc = 0x803395Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1598(void)
{
    REGS();
    switch (pc) {
    case 0x8033960u: goto L_8033960;
    default: goto bad;
    }
L_8033960: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; { pc = 0x803398Au; goto out; }
    pc = 0x803396Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1599(void)
{
    REGS();
    switch (pc) {
    case 0x8033970u: goto L_8033970;
    default: goto bad;
    }
L_8033970: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; { pc = 0x803398Au; goto out; }
    pc = 0x803397Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1600(void)
{
    REGS();
    switch (pc) {
    case 0x8033980u: goto L_8033980;
    case 0x803398Au: goto L_803398A;
    case 0x8033990u: goto L_8033990;
    case 0x803399Au: goto L_803399A;
    case 0x80339EAu: goto L_80339EA;
    case 0x80339F2u: goto L_80339F2;
    default: goto bad;
    }
L_8033980: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
L_803398A: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz && fn == fv) goto L_80339F2;
L_8033990: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803399E;
cyc -= 2; r14 = 0x806E99Au;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x803399Bu; pc = t & ~1u; goto out; }
L_803399A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80339F2;
L_803399E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80339AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80339AC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFFF00000u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807A9EAu;
cyc -= 2; { u32 t = r14 + 2546; r14 = 0x80339EBu; pc = t & ~1u; goto out; }
L_80339EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80039F2u;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x80339F3u; pc = t & ~1u; goto out; }
L_80339F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80339F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1601(void)
{
    REGS();
    switch (pc) {
    case 0x80339FCu: goto L_80339FC;
    case 0x8033A04u: goto L_8033A04;
    case 0x8033A0Eu: goto L_8033A0E;
    case 0x8033A16u: goto L_8033A16;
    case 0x8033A48u: goto L_8033A48;
    default: goto bad;
    }
L_80339FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8033A04u;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x8033A05u; pc = t & ~1u; goto out; }
L_8033A04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033A10;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033A0Eu;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x8033A0Fu; pc = t & ~1u; goto out; }
L_8033A0E: cyc -= 2; goto L_8033A48;
L_8033A10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A16u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8033A17u; pc = t & ~1u; goto out; }
L_8033A16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033A48;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x59u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003A48u;
cyc -= 2; { u32 t = r14 + 2224; r14 = 0x8033A49u; pc = t & ~1u; goto out; }
L_8033A48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1602(void)
{
    REGS();
    switch (pc) {
    case 0x8033A4Cu: goto L_8033A4C;
    case 0x8033A54u: goto L_8033A54;
    case 0x8033A5Eu: goto L_8033A5E;
    case 0x8033A60u: goto L_8033A60;
    case 0x8033A66u: goto L_8033A66;
    case 0x8033A6Cu: goto L_8033A6C;
    case 0x8033A78u: goto L_8033A78;
    case 0x8033A84u: goto L_8033A84;
    case 0x8033AB6u: goto L_8033AB6;
    default: goto bad;
    }
L_8033A4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8033A54u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8033A55u; pc = t & ~1u; goto out; }
L_8033A54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033A60;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033A5Eu;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8033A5Fu; pc = t & ~1u; goto out; }
L_8033A5E: cyc -= 2; { pc = 0x8033AC2u; goto out; }
L_8033A60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A66u;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8033A67u; pc = t & ~1u; goto out; }
L_8033A66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A6Cu;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x8033A6Du; pc = t & ~1u; goto out; }
L_8033A6C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033A78;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x8033AC2u; goto out; }
L_8033A78: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8033ABCu; goto out; }
L_8033A84: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = ldr32(r4 + 44);
cyc -= 2; r1 = 0xFFF00000u;
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r4 + 44, r2);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; w32(r4 + 124, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003AB6u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8033AB7u; pc = t & ~1u; goto out; }
L_8033AB6: cyc -= 2; { pc = 0x8033AC2u; goto out; }
    pc = 0x8033AB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1603(void)
{
    REGS();
    switch (pc) {
    case 0x8033ABCu: goto L_8033ABC;
    case 0x8033AC2u: goto L_8033AC2;
    case 0x8033AC4u: goto L_8033AC4;
    case 0x8033AD6u: goto L_8033AD6;
    case 0x8033AE0u: goto L_8033AE0;
    case 0x8033AE2u: goto L_8033AE2;
    case 0x8033AE8u: goto L_8033AE8;
    case 0x8033AF6u: goto L_8033AF6;
    case 0x8033B0Eu: goto L_8033B0E;
    case 0x8033B10u: goto L_8033B10;
    case 0x8033B32u: goto L_8033B32;
    case 0x8033B8Cu: goto L_8033B8C;
    case 0x8033B9Au: goto L_8033B9A;
    default: goto bad;
    }
L_8033ABC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033AC2u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x8033AC3u; pc = t & ~1u; goto out; }
L_8033AC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033AC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 12;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8033AD6u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x8033AD7u; pc = t & ~1u; goto out; }
L_8033AD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033AE2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033AE0u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8033AE1u; pc = t & ~1u; goto out; }
L_8033AE0: cyc -= 2; { pc = 0x8033C02u; goto out; }
L_8033AE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AE8u;
cyc -= 2; { u32 t = r14 + 2084; r14 = 0x8033AE9u; pc = t & ~1u; goto out; }
L_8033AE8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033AF6;
cyc -= 2; { pc = 0x8033C02u; goto out; }
L_8033AF6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
L_8033B0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033B10: cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x29u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; w32(r13 + 8, r3);
cyc -= 2; r7 = 0x76u; NZ(r7);
cyc -= 2; ADDS(r7, r7, r4);
cyc -= 2; r10 = r7;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r9 = r0;
L_8033B32: cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r4 + 44, r1);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; w32(r4 + 124, r1);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r2 = 0x39u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r2 = ldrsh(r4 + r7);
cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r4 + r7);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w16(r5 + 0, r2);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r2 = ldr32(r13 + 8);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFB8Cu;
cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8033B8Du; pc = t & ~1u; goto out; }
L_8033B8C: cyc -= 2; r3 = r10;
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r7 = 0x4022u;
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz) { pc = 0x8033BACu; goto out; }
L_8033B9A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; { pc = 0x8033BE8u; goto out; }
    pc = 0x8033BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1604(void)
{
    REGS();
    switch (pc) {
    case 0x8033BACu: goto L_8033BAC;
    case 0x8033BE8u: goto L_8033BE8;
    case 0x8033BEEu: goto L_8033BEE;
    case 0x8033BFAu: goto L_8033BFA;
    case 0x8033C02u: goto L_8033C02;
    case 0x8033C04u: goto L_8033C04;
    case 0x8033C06u: goto L_8033C06;
    default: goto bad;
    }
L_8033BAC: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8033BD4;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8033BC2;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033BCC;
cyc -= 2; goto L_8033BE8;
L_8033BC2: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8033BDA;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_8033BE2;
cyc -= 2; goto L_8033BE8;
L_8033BCC: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_8033BE8;
L_8033BD4: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; goto L_8033BE6;
L_8033BDA: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_8033BE8;
L_8033BE2: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x10u);
L_8033BE6: cyc -= 2; w16(r4 + 46, r0);
L_8033BE8: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033B32u; goto out; }
L_8033BEE: cyc -= 2; r0 = 0x4022u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r3 = ldr32(r13 + 8);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x7FFFBFAu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8033BFBu; pc = t & ~1u; goto out; }
L_8033BFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003C02u;
cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8033C03u; pc = t & ~1u; goto out; }
L_8033C02: cyc -= 2; r13 += 12;
L_8033C04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8033C06: cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033C0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1605(void)
{
    REGS();
    switch (pc) {
    case 0x8033C14u: goto L_8033C14;
    case 0x8033C1Eu: goto L_8033C1E;
    case 0x8033C7Au: goto L_8033C7A;
    case 0x8033C82u: goto L_8033C82;
    case 0x8033CAAu: goto L_8033CAA;
    case 0x8033CBAu: goto L_8033CBA;
    case 0x8033CCAu: goto L_8033CCA;
    case 0x8033CD2u: goto L_8033CD2;
    default: goto bad;
    }
L_8033C14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003C1Eu;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8033C1Fu; pc = t & ~1u; goto out; }
L_8033C1E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8033C52;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8033C32;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033C38;
cyc -= 2; goto L_8033CF6;
L_8033C32: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8033C98;
cyc -= 2; goto L_8033CF6;
L_8033C38: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8033C52;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8033C52: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8033CF6;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C7Au;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x8033C7Bu; pc = t & ~1u; goto out; }
L_8033C7A: cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x8000C82u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x8033C83u; pc = t & ~1u; goto out; }
L_8033C82: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8033C92;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_8033CE8;
cyc -= 2; goto L_8033CEE;
L_8033C92: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; goto L_8033CEC;
L_8033C98: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8033CA4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8033CAA;
L_8033CA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033CAAu;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x8033CABu; pc = t & ~1u; goto out; }
L_8033CAA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8033CF6;
cyc -= 2; r14 = 0x8000CBAu;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x8033CBBu; pc = t & ~1u; goto out; }
L_8033CBA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048CCAu;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x8033CCBu; pc = t & ~1u; goto out; }
L_8033CCA: cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x8000CD2u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x8033CD3u; pc = t & ~1u; goto out; }
L_8033CD2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_8033CE2;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_8033CE8;
cyc -= 2; goto L_8033CEE;
L_8033CE2: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; goto L_8033CEC;
L_8033CE8: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x18u);
L_8033CEC: cyc -= 2; w8(r4 + 21, r0);
L_8033CEE: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8033CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1606(void)
{
    REGS();
    switch (pc) {
    case 0x8033CF8u: goto L_8033CF8;
    case 0x8033D04u: goto L_8033D04;
    case 0x8033D40u: goto L_8033D40;
    case 0x8033D56u: goto L_8033D56;
    case 0x8033D62u: goto L_8033D62;
    default: goto bad;
    }
L_8033CF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_8033D04: cyc -= 2; r0 = 0x80CE348u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r5 &= r3; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFD40u;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8033D41u; pc = t & ~1u; goto out; }
L_8033D40: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1C5u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_8033D4E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) goto L_8033D62;
L_8033D4E: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFD56u;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8033D57u; pc = t & ~1u; goto out; }
L_8033D56: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x3Eu);
cyc -= 2; if (!fc || fz) goto L_8033D62;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80ADD62u;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8033D63u; pc = t & ~1u; goto out; }
L_8033D62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033D64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1607(void)
{
    REGS();
    switch (pc) {
    case 0x8033D70u: goto L_8033D70;
    case 0x8033D9Cu: goto L_8033D9C;
    case 0x8033E14u: goto L_8033E14;
    case 0x8033E20u: goto L_8033E20;
    default: goto bad;
    }
L_8033D70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8033D96;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8033D90;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_8033D8A;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8033D96;
cyc -= 2; goto L_8033D98;
L_8033D8A: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8033D98;
cyc -= 2; goto L_8033D96;
L_8033D90: cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8033D98;
L_8033D96: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8033D98: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033D9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFFF00000u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; ADDS(r0, r0, 0xD0u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w32(r4 + 84, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003E14u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8033E15u; pc = t & ~1u; goto out; }
L_8033E14: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80A1E20u;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8033E21u; pc = t & ~1u; goto out; }
L_8033E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1608(void)
{
    REGS();
    switch (pc) {
    case 0x8033E28u: goto L_8033E28;
    case 0x8033E3Au: goto L_8033E3A;
    default: goto bad;
    }
L_8033E28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033E48u; goto out; }
L_8033E3A: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; { pc = 0x8033E4Eu; goto out; }
    pc = 0x8033E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1609(void)
{
    REGS();
    switch (pc) {
    case 0x8033E48u: goto L_8033E48;
    case 0x8033E4Eu: goto L_8033E4E;
    default: goto bad;
    }
L_8033E48: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x63u; NZ(r0);
L_8033E4E: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1610(void)
{
    REGS();
    switch (pc) {
    case 0x8033E54u: goto L_8033E54;
    case 0x8033E5Eu: goto L_8033E5E;
    case 0x8033E6Au: goto L_8033E6A;
    default: goto bad;
    }
L_8033E54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CE3B4u;
cyc -= 2; r14 = 0x8001E5Eu;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8033E5Fu; pc = t & ~1u; goto out; }
L_8033E5E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000E6Au;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x8033E6Bu; pc = t & ~1u; goto out; }
L_8033E6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1611(void)
{
    REGS();
    switch (pc) {
    case 0x8033E70u: goto L_8033E70;
    case 0x8033E80u: goto L_8033E80;
    default: goto bad;
    }
L_8033E70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE3CCu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E80u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x8033E81u; pc = t & ~1u; goto out; }
L_8033E80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1612(void)
{
    REGS();
    switch (pc) {
    case 0x8033E88u: goto L_8033E88;
    case 0x8033E90u: goto L_8033E90;
    default: goto bad;
    }
L_8033E88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CE3B4u;
cyc -= 2; r14 = 0x8049E90u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8033E91u; pc = t & ~1u; goto out; }
L_8033E90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1613(void)
{
    REGS();
    switch (pc) {
    case 0x8033E98u: goto L_8033E98;
    default: goto bad;
    }
L_8033E98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8033E9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1614(void)
{
    REGS();
    switch (pc) {
    case 0x8033E9Cu: goto L_8033E9C;
    case 0x8033EB0u: goto L_8033EB0;
    case 0x8033EB6u: goto L_8033EB6;
    default: goto bad;
    }
L_8033E9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CE3E0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000EB0u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x8033EB1u; pc = t & ~1u; goto out; }
L_8033EB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033EB6u;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8033EB7u; pc = t & ~1u; goto out; }
L_8033EB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033EB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1615(void)
{
    REGS();
    switch (pc) {
    case 0x8033EBCu: goto L_8033EBC;
    case 0x8033EC8u: goto L_8033EC8;
    case 0x8033ED2u: goto L_8033ED2;
    case 0x8033ED8u: goto L_8033ED8;
    default: goto bad;
    }
L_8033EBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (fc && !fz) { pc = 0x8033F7Au; goto out; }
L_8033EC8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8033EECu; goto out; }
L_8033ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8033ED8u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8033ED9u; pc = t & ~1u; goto out; }
L_8033ED8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8033EF0u; goto out; }
    pc = 0x8033EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1616(void)
{
    REGS();
    switch (pc) {
    case 0x8033EECu: goto L_8033EEC;
    case 0x8033EF0u: goto L_8033EF0;
    case 0x8033F18u: goto L_8033F18;
    case 0x8033F20u: goto L_8033F20;
    case 0x8033F2Eu: goto L_8033F2E;
    case 0x8033F38u: goto L_8033F38;
    case 0x8033F3Au: goto L_8033F3A;
    default: goto bad;
    }
L_8033EEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8033EF0: cyc -= 2; r1 = rd8(r4 + 24);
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
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F18u;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x8033F19u; pc = t & ~1u; goto out; }
L_8033F18: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049F20u;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x8033F21u; pc = t & ~1u; goto out; }
L_8033F20: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F2Eu;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x8033F2Fu; pc = t & ~1u; goto out; }
L_8033F2E: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
L_8033F38: cyc -= 2; if (!fz) { pc = 0x8033F54u; goto out; }
L_8033F3A: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; { pc = 0x8033F7Au; goto out; }
    pc = 0x8033F4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1617(void)
{
    REGS();
    switch (pc) {
    case 0x8033F54u: goto L_8033F54;
    case 0x8033F5Cu: goto L_8033F5C;
    case 0x8033F6Au: goto L_8033F6A;
    case 0x8033F78u: goto L_8033F78;
    case 0x8033F7Au: goto L_8033F7A;
    case 0x8033F7Cu: goto L_8033F7C;
    case 0x8033F88u: goto L_8033F88;
    default: goto bad;
    }
L_8033F54: cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049F5Cu;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8033F5Du; pc = t & ~1u; goto out; }
L_8033F5C: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r0 + 120, r4);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049F6Au;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8033F6Bu; pc = t & ~1u; goto out; }
L_8033F6A: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r0 + 120, r5);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8049F78u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x8033F79u; pc = t & ~1u; goto out; }
L_8033F78: cyc -= 2; w32(r0 + 80, r4);
L_8033F7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033F7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 13);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_8033F88;
cyc -= 2; { pc = 0x8034094u; goto out; }
L_8033F88: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8033F98u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8033F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1618(void)
{
    REGS();
    switch (pc) {
    case 0x8033FB8u: goto L_8033FB8;
    case 0x8033FD4u: goto L_8033FD4;
    case 0x8033FD6u: goto L_8033FD6;
    case 0x8033FE2u: goto L_8033FE2;
    case 0x8033FE8u: goto L_8033FE8;
    case 0x8033FFCu: goto L_8033FFC;
    case 0x8034000u: goto L_8034000;
    case 0x8034004u: goto L_8034004;
    case 0x8034008u: goto L_8034008;
    default: goto bad;
    }
L_8033FB8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r0 = ldr32(r3 + 116);
cyc -= 2; r2 = ldr32(r0 + 116);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r0 = ldr32(r3 + 120);
cyc -= 2; r2 = ldr32(r0 + 116);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x801CFD4u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8033FD5u; pc = t & ~1u; goto out; }
L_8033FD4: cyc -= 2; { pc = 0x80340BEu; goto out; }
L_8033FD6: cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80340BEu; goto out; }
L_8033FE2: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; { pc = 0x80340BEu; goto out; }
L_8033FE8: cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; r1 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r3 + 52, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80340BEu; goto out; }
L_8033FFC: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
L_8034000: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
L_8034004: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8034008: cyc -= 2; { pc = 0x80340BEu; goto out; }
    pc = 0x803400Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1619(void)
{
    REGS();
    switch (pc) {
    case 0x8034010u: goto L_8034010;
    case 0x8034022u: goto L_8034022;
    default: goto bad;
    }
L_8034010: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; r2 = ldr32(r3 + 116);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r2 = ldr32(r2 + 116);
cyc -= 2; r0 = 0x4u; NZ(r0);
L_8034022: cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r2 = ldr32(r3 + 120);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r2 = ldr32(r2 + 116);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x80340BEu; goto out; }
    pc = 0x8034040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1620(void)
{
    REGS();
    switch (pc) {
    case 0x8034044u: goto L_8034044;
    case 0x8034066u: goto L_8034066;
    default: goto bad;
    }
L_8034044: cyc -= 2; r1 = rd8(r3 + 14);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v >> 25; NZ(r2); }
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x1Fu);
cyc -= 2; if (!fc || fz) { pc = 0x80340BEu; goto out; }
L_8034066: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r2 = ldr32(r3 + 116);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r2 = ldr32(r2 + 116);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r2 = ldr32(r3 + 120);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r2 = ldr32(r2 + 116);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; SUBS(r0, r0, 0x13u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x80340BEu; goto out; }
    pc = 0x8034090u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1621(void)
{
    REGS();
    switch (pc) {
    case 0x8034094u: goto L_8034094;
    case 0x80340ACu: goto L_80340AC;
    case 0x80340B8u: goto L_80340B8;
    case 0x80340BEu: goto L_80340BE;
    default: goto bad;
    }
L_8034094: cyc -= 2; r0 = ldr32(r3 + 116);
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80340BE;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80340ACu;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x80340ADu; pc = t & ~1u; goto out; }
L_80340AC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x80780B8u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80340B9u; pc = t & ~1u; goto out; }
L_80340B8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x80A20BEu;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x80340BFu; pc = t & ~1u; goto out; }
L_80340BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80340C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1622(void)
{
    REGS();
    switch (pc) {
    case 0x80340CCu: goto L_80340CC;
    case 0x80340EAu: goto L_80340EA;
    case 0x80340F6u: goto L_80340F6;
    case 0x80340FCu: goto L_80340FC;
    case 0x8034100u: goto L_8034100;
    case 0x8034106u: goto L_8034106;
    case 0x8034112u: goto L_8034112;
    default: goto bad;
    }
L_80340CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xB8u);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x48u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x8034122u; goto out; }
L_80340EA: cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x8034122u; goto out; }
L_80340F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80340FCu;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x80340FDu; pc = t & ~1u; goto out; }
L_80340FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034136u; goto out; }
L_8034100: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034118u; goto out; }
L_8034106: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x8034112u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x8034113u; pc = t & ~1u; goto out; }
L_8034112: cyc -= 2; { pc = 0x8034136u; goto out; }
    pc = 0x8034114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1623(void)
{
    REGS();
    switch (pc) {
    case 0x8034118u: goto L_8034118;
    case 0x8034120u: goto L_8034120;
    case 0x8034122u: goto L_8034122;
    case 0x803412Eu: goto L_803412E;
    case 0x8034136u: goto L_8034136;
    case 0x8034138u: goto L_8034138;
    case 0x8034140u: goto L_8034140;
    case 0x803414Cu: goto L_803414C;
    default: goto bad;
    }
L_8034118: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5Au; NZ(r1);
cyc -= 2; r14 = 0x8034120u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8034121u; pc = t & ~1u; goto out; }
L_8034120: cyc -= 2; goto L_8034136;
L_8034122: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r14 = 0x800412Eu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x803412Fu; pc = t & ~1u; goto out; }
L_803412E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E136u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8034137u; pc = t & ~1u; goto out; }
L_8034136: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034138: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8034140u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8034141u; pc = t & ~1u; goto out; }
L_8034140: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803414C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Du; NZ(r1);
cyc -= 2; r14 = 0x803414Cu;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x803414Du; pc = t & ~1u; goto out; }
L_803414C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803414Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1624(void)
{
    REGS();
    switch (pc) {
    case 0x8034150u: goto L_8034150;
    case 0x8034172u: goto L_8034172;
    case 0x8034174u: goto L_8034174;
    case 0x803417Cu: goto L_803417C;
    case 0x8034182u: goto L_8034182;
    case 0x803418Cu: goto L_803418C;
    default: goto bad;
    }
L_8034150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8034172;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034172;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8034172u;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x8034173u; pc = t & ~1u; goto out; }
L_8034172: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034174: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803417Cu;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x803417Du; pc = t & ~1u; goto out; }
L_803417C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034182u;
cyc -= 2; { u32 t = r14 + 2006; r14 = 0x8034183u; pc = t & ~1u; goto out; }
L_8034182: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803418C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803418Cu;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x803418Du; pc = t & ~1u; goto out; }
L_803418C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803418Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1625(void)
{
    REGS();
    switch (pc) {
    case 0x8034190u: goto L_8034190;
    case 0x8034198u: goto L_8034198;
    case 0x80341ACu: goto L_80341AC;
    case 0x80341B6u: goto L_80341B6;
    case 0x80341BEu: goto L_80341BE;
    default: goto bad;
    }
L_8034190: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8034198u;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8034199u; pc = t & ~1u; goto out; }
L_8034198: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80341B8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80341ACu;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80341ADu; pc = t & ~1u; goto out; }
L_80341AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80341B8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80341B6u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x80341B7u; pc = t & ~1u; goto out; }
L_80341B6: cyc -= 2; goto L_80341BE;
L_80341B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80341BEu;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x80341BFu; pc = t & ~1u; goto out; }
L_80341BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80341C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1626(void)
{
    REGS();
    switch (pc) {
    case 0x80341C0u: goto L_80341C0;
    case 0x80341E0u: goto L_80341E0;
    case 0x80341E6u: goto L_80341E6;
    case 0x80341F0u: goto L_80341F0;
    default: goto bad;
    }
L_80341C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80341E0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x95u);
cyc -= 2; if (fc && !fz) goto L_80341E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80341E0u;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x80341E1u; pc = t & ~1u; goto out; }
L_80341E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80341E6u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x80341E7u; pc = t & ~1u; goto out; }
L_80341E6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80341F0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80341F0u;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x80341F1u; pc = t & ~1u; goto out; }
L_80341F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80341F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1627(void)
{
    REGS();
    switch (pc) {
    case 0x80341F4u: goto L_80341F4;
    case 0x80341FCu: goto L_80341FC;
    case 0x8034204u: goto L_8034204;
    case 0x8034206u: goto L_8034206;
    case 0x803420Eu: goto L_803420E;
    case 0x8034214u: goto L_8034214;
    case 0x803421Eu: goto L_803421E;
    case 0x8034220u: goto L_8034220;
    case 0x8034228u: goto L_8034228;
    case 0x8034232u: goto L_8034232;
    default: goto bad;
    }
L_80341F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80341FCu;
cyc -= 2; { u32 t = r14 + 1884; r14 = 0x80341FDu; pc = t & ~1u; goto out; }
L_80341FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034208;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034206u;
L_8034204: cyc -= 2; { u32 t = r14 + 410; r14 = 0x8034207u; pc = t & ~1u; goto out; }
L_8034206: cyc -= 2; goto L_803421E;
L_8034208: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803420Eu;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x803420Fu; pc = t & ~1u; goto out; }
L_803420E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034214u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8034215u; pc = t & ~1u; goto out; }
L_8034214: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803421E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803421Eu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x803421Fu; pc = t & ~1u; goto out; }
L_803421E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8034228u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8034229u; pc = t & ~1u; goto out; }
L_8034228: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034232;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034232u;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x8034233u; pc = t & ~1u; goto out; }
L_8034232: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034234u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1628(void)
{
    REGS();
    switch (pc) {
    case 0x8034234u: goto L_8034234;
    case 0x8034246u: goto L_8034246;
    case 0x8034248u: goto L_8034248;
    case 0x8034254u: goto L_8034254;
    case 0x8034264u: goto L_8034264;
    default: goto bad;
    }
L_8034234: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8034246;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8034246u;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x8034247u; pc = t & ~1u; goto out; }
L_8034246: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034284u; goto out; }
L_8034254: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034264;
cyc -= 2; r0 = 0x115u;
cyc -= 2; r14 = 0x80A2264u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8034265u; pc = t & ~1u; goto out; }
L_8034264: cyc -= 2; r2 = 0x80CE418u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80342C0u; goto out; }
    pc = 0x803427Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1629(void)
{
    REGS();
    switch (pc) {
    case 0x8034284u: goto L_8034284;
    case 0x8034294u: goto L_8034294;
    case 0x80342BAu: goto L_80342BA;
    case 0x80342C0u: goto L_80342C0;
    default: goto bad;
    }
L_8034284: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003294u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x8034295u; pc = t & ~1u; goto out; }
L_8034294: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80342C0;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80802BAu;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x80342BBu; pc = t & ~1u; goto out; }
L_80342BA: cyc -= 2; r0 = 0x1A1u;
cyc -= 2; r14 = 0x80A22C0u;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x80342C1u; pc = t & ~1u; goto out; }
L_80342C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80342C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1630(void)
{
    REGS();
    switch (pc) {
    case 0x80342C8u: goto L_80342C8;
    case 0x80342F6u: goto L_80342F6;
    case 0x8034308u: goto L_8034308;
    default: goto bad;
    }
L_80342C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80342DC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8034308;
L_80342DC: cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80342F0;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; goto L_8034308;
L_80342F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80342F6u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80342F7u; pc = t & ~1u; goto out; }
L_80342F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034308;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034308u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x8034309u; pc = t & ~1u; goto out; }
L_8034308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803430Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1631(void)
{
    REGS();
    switch (pc) {
    case 0x803430Cu: goto L_803430C;
    case 0x8034320u: goto L_8034320;
    case 0x803432Cu: goto L_803432C;
    default: goto bad;
    }
L_803430C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8034320;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8034394u; goto out; }
L_8034320: cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xC0u);
cyc -= 2; if (!fc || fz) { pc = 0x8034344u; goto out; }
L_803432C: cyc -= 2; r0 = 0x80CE432u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8034394u; goto out; }
    pc = 0x803433Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1632(void)
{
    REGS();
    switch (pc) {
    case 0x8034344u: goto L_8034344;
    case 0x8034352u: goto L_8034352;
    case 0x8034362u: goto L_8034362;
    case 0x8034394u: goto L_8034394;
    default: goto bad;
    }
L_8034344: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8034394;
cyc -= 2; r4 = 0x80CE42Eu;
cyc -= 2; r14 = 0x8000352u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8034353u; pc = t & ~1u; goto out; }
L_8034352: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1362u;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8034363u; pc = t & ~1u; goto out; }
L_8034362: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8034394;
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x80CE420u;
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
L_8034394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1633(void)
{
    REGS();
    switch (pc) {
    case 0x80343A0u: goto L_80343A0;
    case 0x80343ACu: goto L_80343AC;
    default: goto bad;
    }
L_80343A0: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80343AC: cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80343BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1634(void)
{
    REGS();
    switch (pc) {
    case 0x80343BCu: goto L_80343BC;
    case 0x80343D2u: goto L_80343D2;
    case 0x80343D8u: goto L_80343D8;
    default: goto bad;
    }
L_80343BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) { pc = 0x80343E0u; goto out; }
L_80343D2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80343D8u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x80343D9u; pc = t & ~1u; goto out; }
L_80343D8: cyc -= 2; { pc = 0x80343F2u; goto out; }
    pc = 0x80343DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1635(void)
{
    REGS();
    switch (pc) {
    case 0x80343E0u: goto L_80343E0;
    case 0x80343EAu: goto L_80343EA;
    case 0x80343F2u: goto L_80343F2;
    case 0x80343F4u: goto L_80343F4;
    case 0x8034408u: goto L_8034408;
    default: goto bad;
    }
L_80343E0: cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (fc && !fz) goto L_80343EC;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80343EAu;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x80343EBu; pc = t & ~1u; goto out; }
L_80343EA: cyc -= 2; goto L_80343F2;
L_80343EC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80343F2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80343F3u; pc = t & ~1u; goto out; }
L_80343F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80343F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE438u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000408u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8034409u; pc = t & ~1u; goto out; }
L_8034408: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1636(void)
{
    REGS();
    switch (pc) {
    case 0x8034418u: goto L_8034418;
    case 0x803442Cu: goto L_803442C;
    default: goto bad;
    }
L_8034418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE458u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800042Cu;
cyc -= 2; { u32 t = r14 + 2832; r14 = 0x803442Du; pc = t & ~1u; goto out; }
L_803442C: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1637(void)
{
    REGS();
    switch (pc) {
    case 0x803443Cu: goto L_803443C;
    case 0x8034450u: goto L_8034450;
    default: goto bad;
    }
L_803443C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE478u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000450u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8034451u; pc = t & ~1u; goto out; }
L_8034450: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803445Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1638(void)
{
    REGS();
    switch (pc) {
    case 0x8034460u: goto L_8034460;
    case 0x8034476u: goto L_8034476;
    case 0x8034484u: goto L_8034484;
    case 0x8034492u: goto L_8034492;
    case 0x803449Au: goto L_803449A;
    default: goto bad;
    }
L_8034460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034478;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034476u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x8034477u; pc = t & ~1u; goto out; }
L_8034476: cyc -= 2; goto L_803449A;
L_8034478: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803448C;
cyc -= 2; r14 = 0x8000484u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8034485u; pc = t & ~1u; goto out; }
L_8034484: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8034494;
L_803448C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034492u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x8034493u; pc = t & ~1u; goto out; }
L_8034492: cyc -= 2; goto L_803449A;
L_8034494: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803449Au;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x803449Bu; pc = t & ~1u; goto out; }
L_803449A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803449Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1639(void)
{
    REGS();
    switch (pc) {
    case 0x803449Cu: goto L_803449C;
    case 0x80344BAu: goto L_80344BA;
    case 0x80344C0u: goto L_80344C0;
    case 0x80344CEu: goto L_80344CE;
    case 0x80344D6u: goto L_80344D6;
    default: goto bad;
    }
L_803449C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80344C8;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80344BC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80344BAu;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x80344BBu; pc = t & ~1u; goto out; }
L_80344BA: cyc -= 2; goto L_80344D6;
L_80344BC: cyc -= 2; r14 = 0x80004C0u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80344C1u; pc = t & ~1u; goto out; }
L_80344C0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80344D0;
L_80344C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80344CEu;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x80344CFu; pc = t & ~1u; goto out; }
L_80344CE: cyc -= 2; goto L_80344D6;
L_80344D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80344D6u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x80344D7u; pc = t & ~1u; goto out; }
L_80344D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80344D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1640(void)
{
    REGS();
    switch (pc) {
    case 0x80344D8u: goto L_80344D8;
    case 0x80344E0u: goto L_80344E0;
    case 0x80344EEu: goto L_80344EE;
    case 0x80344F6u: goto L_80344F6;
    case 0x80344F8u: goto L_80344F8;
    case 0x8034506u: goto L_8034506;
    case 0x8034512u: goto L_8034512;
    case 0x803451Cu: goto L_803451C;
    default: goto bad;
    }
L_80344D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80004E0u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x80344E1u; pc = t & ~1u; goto out; }
L_80344E0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80344F0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80344EEu;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x80344EFu; pc = t & ~1u; goto out; }
L_80344EE: cyc -= 2; goto L_80344F6;
L_80344F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80344F6u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x80344F7u; pc = t & ~1u; goto out; }
L_80344F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80344F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8034506: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8034512u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x8034513u; pc = t & ~1u; goto out; }
L_8034512: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x803451Cu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x803451Du; pc = t & ~1u; goto out; }
L_803451C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803451Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1641(void)
{
    REGS();
    switch (pc) {
    case 0x8034520u: goto L_8034520;
    case 0x8034536u: goto L_8034536;
    case 0x8034538u: goto L_8034538;
    case 0x803454Eu: goto L_803454E;
    default: goto bad;
    }
L_8034520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = ldr32(r0 + 120);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8034536u;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x8034537u; pc = t & ~1u; goto out; }
L_8034536: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034538: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = ldr32(r0 + 116);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x803454Eu;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x803454Fu; pc = t & ~1u; goto out; }
L_803454E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1642(void)
{
    REGS();
    switch (pc) {
    case 0x8034550u: goto L_8034550;
    case 0x803455Cu: goto L_803455C;
    case 0x803456Eu: goto L_803456E;
    case 0x803457Cu: goto L_803457C;
    case 0x8034588u: goto L_8034588;
    case 0x8034596u: goto L_8034596;
    default: goto bad;
    }
L_8034550: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800055Cu;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x803455Du; pc = t & ~1u; goto out; }
L_803455C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803457E;
cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x803456Eu;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x803456Fu; pc = t & ~1u; goto out; }
L_803456E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034596;
cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x803457Cu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x803457Du; pc = t & ~1u; goto out; }
L_803457C: cyc -= 2; goto L_8034596;
L_803457E: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8034588u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x8034589u; pc = t & ~1u; goto out; }
L_8034588: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034596;
cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8034596u;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8034597u; pc = t & ~1u; goto out; }
L_8034596: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1643(void)
{
    REGS();
    switch (pc) {
    case 0x8034598u: goto L_8034598;
    case 0x80345B4u: goto L_80345B4;
    default: goto bad;
    }
L_8034598: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r1 = 0xB4u; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r1 = ldr32(r0 + 120);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80345B4u;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x80345B5u; pc = t & ~1u; goto out; }
L_80345B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80345B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1644(void)
{
    REGS();
    switch (pc) {
    case 0x80345B8u: goto L_80345B8;
    case 0x80345D4u: goto L_80345D4;
    default: goto bad;
    }
L_80345B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r1 = 0xB4u; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r1 = ldr32(r0 + 116);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80345D4u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x80345D5u; pc = t & ~1u; goto out; }
L_80345D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80345D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1645(void)
{
    REGS();
    switch (pc) {
    case 0x80345D8u: goto L_80345D8;
    case 0x80345EEu: goto L_80345EE;
    case 0x80345FCu: goto L_80345FC;
    case 0x8034612u: goto L_8034612;
    default: goto bad;
    }
L_80345D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Du);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; r1 = ldr32(r0 + 120);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x80345EEu;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x80345EFu; pc = t & ~1u; goto out; }
L_80345EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80345FA;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_80345FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80345FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Du);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; r1 = ldr32(r0 + 116);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x8034612u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x8034613u; pc = t & ~1u; goto out; }
L_8034612: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803461E;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_803461E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034620u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1646(void)
{
    REGS();
    switch (pc) {
    case 0x8034620u: goto L_8034620;
    case 0x803463Au: goto L_803463A;
    case 0x8034644u: goto L_8034644;
    default: goto bad;
    }
L_8034620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x803463Au;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x803463Bu; pc = t & ~1u; goto out; }
L_803463A: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x8034644u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x8034645u; pc = t & ~1u; goto out; }
L_8034644: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1647(void)
{
    REGS();
    switch (pc) {
    case 0x8034648u: goto L_8034648;
    case 0x803465Cu: goto L_803465C;
    case 0x803466Eu: goto L_803466E;
    case 0x8034680u: goto L_8034680;
    case 0x803468Au: goto L_803468A;
    case 0x8034696u: goto L_8034696;
    case 0x80346A4u: goto L_80346A4;
    case 0x80346B0u: goto L_80346B0;
    case 0x80346BAu: goto L_80346BA;
    default: goto bad;
    }
L_8034648: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x800065Cu;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x803465Du; pc = t & ~1u; goto out; }
L_803465C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803468C;
cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x803466Eu;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x803466Fu; pc = t & ~1u; goto out; }
L_803466E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034676;
cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; goto L_803469C;
L_8034676: cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x8034680u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8034681u; pc = t & ~1u; goto out; }
L_8034680: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x803468Au;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x803468Bu; pc = t & ~1u; goto out; }
L_803468A: cyc -= 2; goto L_80346BA;
L_803468C: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8034696u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x8034697u; pc = t & ~1u; goto out; }
L_8034696: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80346A6;
cyc -= 2; r1 = ldr32(r4 + 116);
L_803469C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x80346A4u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x80346A5u; pc = t & ~1u; goto out; }
L_80346A4: cyc -= 2; goto L_80346BA;
L_80346A6: cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80346B0u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x80346B1u; pc = t & ~1u; goto out; }
L_80346B0: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x80346BAu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x80346BBu; pc = t & ~1u; goto out; }
L_80346BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80346BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1648(void)
{
    REGS();
    switch (pc) {
    case 0x80346BCu: goto L_80346BC;
    case 0x80346CCu: goto L_80346CC;
    case 0x80346D4u: goto L_80346D4;
    default: goto bad;
    }
L_80346BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80346E4u; goto out; }
L_80346CC: cyc -= 2; r0 = ldr32(r3 + 116);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) { pc = 0x8034730u; goto out; }
L_80346D4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x60u);
cyc -= 2; { pc = 0x80346F6u; goto out; }
    pc = 0x80346E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1649(void)
{
    REGS();
    switch (pc) {
    case 0x80346E4u: goto L_80346E4;
    case 0x80346ECu: goto L_80346EC;
    case 0x80346F6u: goto L_80346F6;
    case 0x8034704u: goto L_8034704;
    case 0x803470Cu: goto L_803470C;
    default: goto bad;
    }
L_80346E4: cyc -= 2; r0 = ldr32(r3 + 120);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) { pc = 0x8034730u; goto out; }
L_80346EC: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r0 + r5);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x60u);
L_80346F6: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r4 = ldr16(r0 + 6);
cyc -= 2; SUBS(r0, r2, 0x4u);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r3 + r5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8034718u; goto out; }
L_8034704: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xE0u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) { pc = 0x8034730u; goto out; }
L_803470C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; { pc = 0x8034728u; goto out; }
    pc = 0x8034710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1650(void)
{
    REGS();
    switch (pc) {
    case 0x8034718u: goto L_8034718;
    case 0x8034728u: goto L_8034728;
    case 0x8034730u: goto L_8034730;
    default: goto bad;
    }
L_8034718: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_8034730;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_8034730;
cyc -= 2; r0 = 0x18u; NZ(r0);
L_8034728: cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806E730u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x8034731u; pc = t & ~1u; goto out; }
L_8034730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1651(void)
{
    REGS();
    switch (pc) {
    case 0x8034734u: goto L_8034734;
    case 0x803474Cu: goto L_803474C;
    case 0x8034754u: goto L_8034754;
    default: goto bad;
    }
L_8034734: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r4 = ldr16(r0 + 6);
cyc -= 2; SUBS(r0, r3, 0x4u);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r2 + r5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8034760u; goto out; }
L_803474C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xE0u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) { pc = 0x8034778u; goto out; }
L_8034754: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; { pc = 0x8034770u; goto out; }
    pc = 0x8034758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1652(void)
{
    REGS();
    switch (pc) {
    case 0x8034760u: goto L_8034760;
    case 0x8034770u: goto L_8034770;
    case 0x8034778u: goto L_8034778;
    default: goto bad;
    }
L_8034760: cyc -= 2; ADDS(r0, r3, 0x4u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_8034778;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_8034778;
cyc -= 2; r0 = 0x18u; NZ(r0);
L_8034770: cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E778u;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8034779u; pc = t & ~1u; goto out; }
L_8034778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803477Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1653(void)
{
    REGS();
    switch (pc) {
    case 0x803477Cu: goto L_803477C;
    case 0x8034796u: goto L_8034796;
    case 0x80347A2u: goto L_80347A2;
    default: goto bad;
    }
L_803477C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034798;
cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r14 = 0x8034796u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x8034797u; pc = t & ~1u; goto out; }
L_8034796: cyc -= 2; goto L_80347A2;
L_8034798: cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r14 = 0x80347A2u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x80347A3u; pc = t & ~1u; goto out; }
L_80347A2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80347B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1654(void)
{
    REGS();
    switch (pc) {
    case 0x80347B0u: goto L_80347B0;
    case 0x80347B8u: goto L_80347B8;
    case 0x80347CAu: goto L_80347CA;
    case 0x80347D2u: goto L_80347D2;
    case 0x80347EAu: goto L_80347EA;
    case 0x80347F4u: goto L_80347F4;
    case 0x8034814u: goto L_8034814;
    case 0x8034820u: goto L_8034820;
    default: goto bad;
    }
L_80347B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80347B8u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x80347B9u; pc = t & ~1u; goto out; }
L_80347B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80347CC;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80337CAu;
cyc -= 2; { u32 t = r14 + 3462; r14 = 0x80347CBu; pc = t & ~1u; goto out; }
L_80347CA: cyc -= 2; goto L_8034820;
L_80347CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80347D2u;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x80347D3u; pc = t & ~1u; goto out; }
L_80347D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034820;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80347F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80347EAu;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x80347EBu; pc = t & ~1u; goto out; }
L_80347EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034820;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80337F4u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x80347F5u; pc = t & ~1u; goto out; }
L_80347F4: cyc -= 2; goto L_8034820;
L_80347F6: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8034816;
cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8034814u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8034815u; pc = t & ~1u; goto out; }
L_8034814: cyc -= 2; goto L_8034820;
L_8034816: cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8034820u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8034821u; pc = t & ~1u; goto out; }
L_8034820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1655(void)
{
    REGS();
    switch (pc) {
    case 0x8034824u: goto L_8034824;
    case 0x8034870u: goto L_8034870;
    case 0x8034874u: goto L_8034874;
    default: goto bad;
    }
L_8034824: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034846;
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8034848;
L_8034846: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8034848: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034870;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8034866;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8034868;
L_8034866: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034868: cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8034918u; goto out; }
L_8034870: cyc -= 2; CMP(r5, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x8034916u; goto out; }
L_8034874: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8034884u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803487Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1656(void)
{
    REGS();
    switch (pc) {
    case 0x80348A8u: goto L_80348A8;
    case 0x80348AEu: goto L_80348AE;
    case 0x80348BCu: goto L_80348BC;
    case 0x80348CAu: goto L_80348CA;
    case 0x80348D8u: goto L_80348D8;
    case 0x80348E6u: goto L_80348E6;
    case 0x80348ECu: goto L_80348EC;
    case 0x8034900u: goto L_8034900;
    case 0x8034902u: goto L_8034902;
    case 0x803490Eu: goto L_803490E;
    case 0x8034916u: goto L_8034916;
    case 0x8034918u: goto L_8034918;
    default: goto bad;
    }
L_80348A8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; goto L_8034916;
L_80348AE: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8034916;
L_80348BC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8034916;
L_80348CA: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8034916;
L_80348D8: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8034916;
L_80348E6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; goto L_8034916;
L_80348EC: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003900u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8034901u; pc = t & ~1u; goto out; }
L_8034900: cyc -= 2; goto L_8034916;
L_8034902: cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; ADDS(r2, r0, 0x2u);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x804990Eu;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x803490Fu; pc = t & ~1u; goto out; }
L_803490E: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8034916;
cyc -= 2; w32(r3 + 80, r4);
L_8034916: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034918: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803491Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1657(void)
{
    REGS();
    switch (pc) {
    case 0x803491Cu: goto L_803491C;
    default: goto bad;
    }
L_803491C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_8034950;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034950;
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; w16(r3 + 54, r0);
L_8034950: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1658(void)
{
    REGS();
    switch (pc) {
    case 0x8034958u: goto L_8034958;
    default: goto bad;
    }
L_8034958: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_8034988;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8034976;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; goto L_8034982;
L_8034976: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_803498C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
L_8034982: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803498C;
L_8034988: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803498E;
L_803498C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803498E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034990u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1659(void)
{
    REGS();
    switch (pc) {
    case 0x8034990u: goto L_8034990;
    case 0x80349D2u: goto L_80349D2;
    case 0x80349FEu: goto L_80349FE;
    default: goto bad;
    }
L_8034990: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Du);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_80349D2;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80349D6;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80349BE;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80349BE: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80349FE;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80349FE;
L_80349D2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8034A00;
L_80349D6: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80349EA;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80349EA: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80349FE;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80349D2u; goto out; } goto L_80349D2; }
L_80349FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8034A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1660(void)
{
    REGS();
    switch (pc) {
    case 0x8034A04u: goto L_8034A04;
    case 0x8034A16u: goto L_8034A16;
    case 0x8034A3Au: goto L_8034A3A;
    case 0x8034A42u: goto L_8034A42;
    default: goto bad;
    }
L_8034A04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034A18;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DA16u;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x8034A17u; pc = t & ~1u; goto out; }
L_8034A16: cyc -= 2; goto L_8034A42;
L_8034A18: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034A3A;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A3Au;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x8034A3Bu; pc = t & ~1u; goto out; }
L_8034A3A: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA42u;
cyc -= 2; { u32 t = r14 + 2666; r14 = 0x8034A43u; pc = t & ~1u; goto out; }
L_8034A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1661(void)
{
    REGS();
    switch (pc) {
    case 0x8034A44u: goto L_8034A44;
    case 0x8034A56u: goto L_8034A56;
    case 0x8034A66u: goto L_8034A66;
    default: goto bad;
    }
L_8034A44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EA56u;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8034A57u; pc = t & ~1u; goto out; }
L_8034A56: cyc -= 2; r1 = 0x80CE4A0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A66u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8034A67u; pc = t & ~1u; goto out; }
L_8034A66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1662(void)
{
    REGS();
    switch (pc) {
    case 0x8034A6Cu: goto L_8034A6C;
    case 0x8034A7Eu: goto L_8034A7E;
    case 0x8034A84u: goto L_8034A84;
    default: goto bad;
    }
L_8034A6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x8003A7Eu;
cyc -= 2; { u32 t = r14 + 2170; r14 = 0x8034A7Fu; pc = t & ~1u; goto out; }
L_8034A7E: cyc -= 2; r0 = 0x151u;
cyc -= 2; r14 = 0x80A1A84u;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x8034A85u; pc = t & ~1u; goto out; }
L_8034A84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1663(void)
{
    REGS();
    switch (pc) {
    case 0x8034A8Cu: goto L_8034A8C;
    case 0x8034AA0u: goto L_8034AA0;
    case 0x8034AB8u: goto L_8034AB8;
    case 0x8034AD6u: goto L_8034AD6;
    case 0x8034ADEu: goto L_8034ADE;
    case 0x8034B1Au: goto L_8034B1A;
    default: goto bad;
    }
L_8034A8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034A9A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_8034AB4;
L_8034A9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AA0u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8034AA1u; pc = t & ~1u; goto out; }
L_8034AA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034AB6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
L_8034AB4: cyc -= 2; w8(r4 + 14, r0);
L_8034AB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034AB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034AD8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AD6u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8034AD7u; pc = t & ~1u; goto out; }
L_8034AD6: cyc -= 2; goto L_8034B1A;
L_8034AD8: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r14 = 0x80A6ADEu;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8034ADFu; pc = t & ~1u; goto out; }
L_8034ADE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8034B1A;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034AF8;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; goto L_8034AFC;
L_8034AF8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x58u);
L_8034AFC: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80CE4B0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EB1Au;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8034B1Bu; pc = t & ~1u; goto out; }
L_8034B1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034B1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1664(void)
{
    REGS();
    switch (pc) {
    case 0x8034B20u: goto L_8034B20;
    case 0x8034B28u: goto L_8034B28;
    case 0x8034B44u: goto L_8034B44;
    default: goto bad;
    }
L_8034B20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B28u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x8034B29u; pc = t & ~1u; goto out; }
L_8034B28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034B44;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DB44u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8034B45u; pc = t & ~1u; goto out; }
L_8034B44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034B46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1665(void)
{
    REGS();
    switch (pc) {
    case 0x8034B48u: goto L_8034B48;
    case 0x8034B5Eu: goto L_8034B5E;
    case 0x8034B6Au: goto L_8034B6A;
    case 0x8034B70u: goto L_8034B70;
    case 0x8034B7Eu: goto L_8034B7E;
    default: goto bad;
    }
L_8034B48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034B5E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003B5Eu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8034B5Fu; pc = t & ~1u; goto out; }
L_8034B5E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806EB6Au;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8034B6Bu; pc = t & ~1u; goto out; }
L_8034B6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B70u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8034B71u; pc = t & ~1u; goto out; }
L_8034B70: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034B7E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034B7Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8034B7Fu; pc = t & ~1u; goto out; }
L_8034B7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034B80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1666(void)
{
    REGS();
    switch (pc) {
    case 0x8034B80u: goto L_8034B80;
    case 0x8034B90u: goto L_8034B90;
    case 0x8034BACu: goto L_8034BAC;
    case 0x8034BB0u: goto L_8034BB0;
    case 0x8034BBAu: goto L_8034BBA;
    case 0x8034BC0u: goto L_8034BC0;
    default: goto bad;
    }
L_8034B80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034BDAu; goto out; }
L_8034B90: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r1, r1, 0xDu);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x8001BACu;
cyc -= 2; { u32 t = r14 + 3642; r14 = 0x8034BADu; pc = t & ~1u; goto out; }
L_8034BAC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034BDAu; goto out; }
L_8034BB0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fc || fz) { pc = 0x8034BD4u; goto out; }
L_8034BBA: cyc -= 2; r0 = 0x80CE4B4u;
cyc -= 2; r14 = 0x807FBC0u;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8034BC1u; pc = t & ~1u; goto out; }
L_8034BC0: cyc -= 2; { pc = 0x8034BDAu; goto out; }
    pc = 0x8034BC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1667(void)
{
    REGS();
    switch (pc) {
    case 0x8034BD4u: goto L_8034BD4;
    case 0x8034BDAu: goto L_8034BDA;
    default: goto bad;
    }
L_8034BD4: cyc -= 2; r0 = 0x80CE4C8u;
cyc -= 2; r14 = 0x807FBDAu;
cyc -= 2; { u32 t = r14 + 1606; r14 = 0x8034BDBu; pc = t & ~1u; goto out; }
L_8034BDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034BDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1668(void)
{
    REGS();
    switch (pc) {
    case 0x8034BE0u: goto L_8034BE0;
    case 0x8034BEAu: goto L_8034BEA;
    case 0x8034BF6u: goto L_8034BF6;
    default: goto bad;
    }
L_8034BE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CE5BCu;
cyc -= 2; r14 = 0x8001BEAu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8034BEBu; pc = t & ~1u; goto out; }
L_8034BEA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000BF6u;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x8034BF7u; pc = t & ~1u; goto out; }
L_8034BF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034BF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1669(void)
{
    REGS();
    switch (pc) {
    case 0x8034BFCu: goto L_8034BFC;
    case 0x8034C06u: goto L_8034C06;
    case 0x8034C16u: goto L_8034C16;
    default: goto bad;
    }
L_8034BFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8034C1Cu; goto out; }
L_8034C06: cyc -= 2; r0 = 0x80CE5D0u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000C16u;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x8034C17u; pc = t & ~1u; goto out; }
L_8034C16: cyc -= 2; { pc = 0x8034C22u; goto out; }
    pc = 0x8034C18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1670(void)
{
    REGS();
    switch (pc) {
    case 0x8034C1Cu: goto L_8034C1C;
    case 0x8034C22u: goto L_8034C22;
    case 0x8034C24u: goto L_8034C24;
    case 0x8034C2Cu: goto L_8034C2C;
    case 0x8034C34u: goto L_8034C34;
    default: goto bad;
    }
L_8034C1C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8034C22u;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x8034C23u; pc = t & ~1u; goto out; }
L_8034C22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034C24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8034C2Cu;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8034C2Du; pc = t & ~1u; goto out; }
L_8034C2C: cyc -= 2; r1 = 0x80CE5BCu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C34u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8034C35u; pc = t & ~1u; goto out; }
L_8034C34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1671(void)
{
    REGS();
    switch (pc) {
    case 0x8034C3Cu: goto L_8034C3C;
    case 0x8034C42u: goto L_8034C42;
    case 0x8034C44u: goto L_8034C44;
    case 0x8034C4Cu: goto L_8034C4C;
    case 0x8034C76u: goto L_8034C76;
    case 0x8034C7Eu: goto L_8034C7E;
    case 0x8034CAAu: goto L_8034CAA;
    case 0x8034CB2u: goto L_8034CB2;
    case 0x8034CC2u: goto L_8034CC2;
    default: goto bad;
    }
L_8034C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8049C42u;
cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8034C43u; pc = t & ~1u; goto out; }
L_8034C42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034C44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8034C4Cu;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x8034C4Du; pc = t & ~1u; goto out; }
L_8034C4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034CC2;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8034C76u;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x8034C77u; pc = t & ~1u; goto out; }
L_8034C76: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C7Eu;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8034C7Fu; pc = t & ~1u; goto out; }
L_8034C7E: cyc -= 2; r0 = 0x4022u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFCAAu;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8034CABu; pc = t & ~1u; goto out; }
L_8034CAA: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049CB2u;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8034CB3u; pc = t & ~1u; goto out; }
L_8034CB2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8034CC2;
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; w32(r1 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECC2u;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8034CC3u; pc = t & ~1u; goto out; }
L_8034CC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034CC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1672(void)
{
    REGS();
    switch (pc) {
    case 0x8034CCCu: goto L_8034CCC;
    case 0x8034CD4u: goto L_8034CD4;
    case 0x8034CE4u: goto L_8034CE4;
    case 0x8034CEAu: goto L_8034CEA;
    case 0x8034CF2u: goto L_8034CF2;
    case 0x8034CF8u: goto L_8034CF8;
    case 0x8034CFCu: goto L_8034CFC;
    case 0x8034D02u: goto L_8034D02;
    case 0x8034D28u: goto L_8034D28;
    default: goto bad;
    }
L_8034CCC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003CD4u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8034CD5u; pc = t & ~1u; goto out; }
L_8034CD4: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x78u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8034D44u; goto out; }
L_8034CE4: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) { pc = 0x8034D3Cu; goto out; }
L_8034CEA: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049CF2u;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x8034CF3u; pc = t & ~1u; goto out; }
L_8034CF2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034D3Cu; goto out; }
L_8034CF8: cyc -= 2; r14 = 0x8000CFCu;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x8034CFDu; pc = t & ~1u; goto out; }
L_8034CFC: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8000D02u;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x8034D03u; pc = t & ~1u; goto out; }
L_8034D02: cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015D28u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x8034D29u; pc = t & ~1u; goto out; }
L_8034D28: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { pc = 0x8034D44u; goto out; }
    pc = 0x8034D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1673(void)
{
    REGS();
    switch (pc) {
    case 0x8034D3Cu: goto L_8034D3C;
    case 0x8034D44u: goto L_8034D44;
    default: goto bad;
    }
L_8034D3C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_8034D44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034D46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1674(void)
{
    REGS();
    switch (pc) {
    case 0x8034D48u: goto L_8034D48;
    case 0x8034D60u: goto L_8034D60;
    case 0x8034D8Au: goto L_8034D8A;
    case 0x8034D8Eu: goto L_8034D8E;
    default: goto bad;
    }
L_8034D48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034D8E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D60u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8034D61u; pc = t & ~1u; goto out; }
L_8034D60: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807AD8Au;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8034D8Bu; pc = t & ~1u; goto out; }
L_8034D8A: cyc -= 2; r14 = 0x805DD8Eu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8034D8Fu; pc = t & ~1u; goto out; }
L_8034D8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034D90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1675(void)
{
    REGS();
    switch (pc) {
    case 0x8034D98u: goto L_8034D98;
    case 0x8034DA8u: goto L_8034DA8;
    default: goto bad;
    }
L_8034D98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE5DCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DA8u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x8034DA9u; pc = t & ~1u; goto out; }
L_8034DA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034DAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1676(void)
{
    REGS();
    switch (pc) {
    case 0x8034DB0u: goto L_8034DB0;
    case 0x8034DDCu: goto L_8034DDC;
    case 0x8034DE4u: goto L_8034DE4;
    default: goto bad;
    }
L_8034DB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015DDCu;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x8034DDDu; pc = t & ~1u; goto out; }
L_8034DDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003DE4u;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x8034DE5u; pc = t & ~1u; goto out; }
L_8034DE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1677(void)
{
    REGS();
    switch (pc) {
    case 0x8034DE8u: goto L_8034DE8;
    case 0x8034DF4u: goto L_8034DF4;
    case 0x8034E0Au: goto L_8034E0A;
    case 0x8034E14u: goto L_8034E14;
    case 0x8034E18u: goto L_8034E18;
    case 0x8034E1Cu: goto L_8034E1C;
    case 0x8034E28u: goto L_8034E28;
    default: goto bad;
    }
L_8034DE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8034E3Cu; goto out; }
L_8034DF4: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8034E0A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034E0Au;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x8034E0Bu; pc = t & ~1u; goto out; }
L_8034E0A: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8034E38u; goto out; }
L_8034E14: cyc -= 2; r14 = 0x8078E18u;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x8034E19u; pc = t & ~1u; goto out; }
L_8034E18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034E3Cu; goto out; }
L_8034E1C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x8012E9Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CE28u;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8034E29u; pc = t & ~1u; goto out; }
L_8034E28: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x8034E3Cu; goto out; }
    pc = 0x8034E30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1678(void)
{
    REGS();
    switch (pc) {
    case 0x8034E38u: goto L_8034E38;
    case 0x8034E3Cu: goto L_8034E3C;
    default: goto bad;
    }
L_8034E38: cyc -= 2; r14 = 0x805DE3Cu;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x8034E3Du; pc = t & ~1u; goto out; }
L_8034E3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034E3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1679(void)
{
    REGS();
    switch (pc) {
    case 0x8034E40u: goto L_8034E40;
    case 0x8034E52u: goto L_8034E52;
    case 0x8034E56u: goto L_8034E56;
    case 0x8034E58u: goto L_8034E58;
    case 0x8034E60u: goto L_8034E60;
    default: goto bad;
    }
L_8034E40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034E56;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8034E52u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x8034E53u; pc = t & ~1u; goto out; }
L_8034E52: cyc -= 2; r14 = 0x805DE56u;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x8034E57u; pc = t & ~1u; goto out; }
L_8034E56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034E58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CE60u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8034E61u; pc = t & ~1u; goto out; }
L_8034E60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1680(void)
{
    REGS();
    switch (pc) {
    case 0x8034E64u: goto L_8034E64;
    case 0x8034E7Eu: goto L_8034E7E;
    case 0x8034E92u: goto L_8034E92;
    case 0x8034EC6u: goto L_8034EC6;
    case 0x8034ECEu: goto L_8034ECE;
    default: goto bad;
    }
L_8034E64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8034EC6;
cyc -= 2; r14 = 0x8000E7Eu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x8034E7Fu; pc = t & ~1u; goto out; }
L_8034E7E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CE5F4u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E92u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x8034E93u; pc = t & ~1u; goto out; }
L_8034E92: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8034EC6;
cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r1 = v >> 9; NZ(r1); }
cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = ldr16(r2 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8015EC6u;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8034EC7u; pc = t & ~1u; goto out; }
L_8034EC6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CECEu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8034ECFu; pc = t & ~1u; goto out; }
L_8034ECE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034ED0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1681(void)
{
    REGS();
    switch (pc) {
    case 0x8034ED8u: goto L_8034ED8;
    case 0x8034EE2u: goto L_8034EE2;
    case 0x8034EE8u: goto L_8034EE8;
    default: goto bad;
    }
L_8034ED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x813A294u;
cyc -= 2; r14 = 0x807FEE2u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8034EE3u; pc = t & ~1u; goto out; }
L_8034EE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DEE8u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x8034EE9u; pc = t & ~1u; goto out; }
L_8034EE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034EEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1682(void)
{
    REGS();
    switch (pc) {
    case 0x8034EF0u: goto L_8034EF0;
    case 0x8034F08u: goto L_8034F08;
    default: goto bad;
    }
L_8034EF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fc || fz) { pc = 0x8034F10u; goto out; }
L_8034F08: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8034F1Au; goto out; }
    pc = 0x8034F0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1683(void)
{
    REGS();
    switch (pc) {
    case 0x8034F10u: goto L_8034F10;
    case 0x8034F1Au: goto L_8034F1A;
    default: goto bad;
    }
L_8034F10: cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fc || fz) goto L_8034F18;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8034F1A;
L_8034F18: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034F1A: cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034F1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1684(void)
{
    REGS();
    switch (pc) {
    case 0x8034F20u: goto L_8034F20;
    case 0x8034F40u: goto L_8034F40;
    case 0x8034F46u: goto L_8034F46;
    case 0x8034F4Au: goto L_8034F4A;
    case 0x8034F56u: goto L_8034F56;
    case 0x8034F80u: goto L_8034F80;
    default: goto bad;
    }
L_8034F20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8034F40;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807FF40u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8034F41u; pc = t & ~1u; goto out; }
L_8034F40: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8034F88u; goto out; }
L_8034F46: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8034FA0u; goto out; }
L_8034F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8034FC0u; goto out; }
L_8034F56: cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807AF80u;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x8034F81u; pc = t & ~1u; goto out; }
L_8034F80: cyc -= 2; { pc = 0x8034FC0u; goto out; }
    pc = 0x8034F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1685(void)
{
    REGS();
    switch (pc) {
    case 0x8034F88u: goto L_8034F88;
    case 0x8034F94u: goto L_8034F94;
    default: goto bad;
    }
L_8034F88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x3Bu);
cyc -= 2; if (fc && !fz) { pc = 0x8034FC0u; goto out; }
L_8034F94: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; { pc = 0x8034FB2u; goto out; }
    pc = 0x8034F9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1686(void)
{
    REGS();
    switch (pc) {
    case 0x8034FA0u: goto L_8034FA0;
    case 0x8034FACu: goto L_8034FAC;
    case 0x8034FB2u: goto L_8034FB2;
    case 0x8034FBAu: goto L_8034FBA;
    default: goto bad;
    }
L_8034FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1Du);
cyc -= 2; if (fc && !fz) { pc = 0x8034FC0u; goto out; }
L_8034FAC: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8034FB2: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8034FBAu;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8034FBBu; pc = t & ~1u; goto out; }
L_8034FBA: cyc -= 2; { pc = 0x8034FC8u; goto out; }
    pc = 0x8034FBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1687(void)
{
    REGS();
    switch (pc) {
    case 0x8034FC0u: goto L_8034FC0;
    case 0x8034FC8u: goto L_8034FC8;
    default: goto bad;
    }
L_8034FC0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; w8(r0 + 0, r1);
L_8034FC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1688(void)
{
    REGS();
    switch (pc) {
    case 0x8034FD0u: goto L_8034FD0;
    case 0x8034FE8u: goto L_8034FE8;
    case 0x8035002u: goto L_8035002;
    default: goto bad;
    }
L_8034FD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049FE8u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8034FE9u; pc = t & ~1u; goto out; }
L_8034FE8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8035002;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8016002u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8035003u; pc = t & ~1u; goto out; }
L_8035002: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1689(void)
{
    REGS();
    switch (pc) {
    case 0x8035004u: goto L_8035004;
    case 0x8035012u: goto L_8035012;
    case 0x803501Au: goto L_803501A;
    default: goto bad;
    }
L_8035004: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8035098u; goto out; }
L_8035012: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (!fc || fz) { pc = 0x8035024u; goto out; }
L_803501A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x803509Au; goto out; }
    pc = 0x803501Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1690(void)
{
    REGS();
    switch (pc) {
    case 0x8035024u: goto L_8035024;
    case 0x8035026u: goto L_8035026;
    case 0x803502Au: goto L_803502A;
    case 0x8035030u: goto L_8035030;
    case 0x803503Au: goto L_803503A;
    case 0x8035044u: goto L_8035044;
    case 0x8035050u: goto L_8035050;
    case 0x8035052u: goto L_8035052;
    case 0x8035054u: goto L_8035054;
    default: goto bad;
    }
L_8035024: cyc -= 2; r4 = 0x30010D8u;
L_8035026: cyc -= 2; r14 = 0x800002Au;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x803502Bu; pc = t & ~1u; goto out; }
L_803502A: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000030u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8035031u; pc = t & ~1u; goto out; }
L_8035030: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8035026u; goto out; } goto L_8035026; }
L_803503A: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8035044: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x80CE5F8u;
cyc -= 2; r7 = 0x3000BF0u;
L_8035050: cyc -= 2; CMP(r5, r6);
L_8035052: cyc -= 2; if (!fz) { pc = 0x8035068u; goto out; }
L_8035054: cyc -= 2; r2 = r8_;
cyc -= 2; { pc = 0x8035072u; goto out; }
    pc = 0x8035058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1691(void)
{
    REGS();
    switch (pc) {
    case 0x8035068u: goto L_8035068;
    case 0x8035070u: goto L_8035070;
    case 0x8035072u: goto L_8035072;
    case 0x8035090u: goto L_8035090;
    case 0x8035098u: goto L_8035098;
    case 0x803509Au: goto L_803509A;
    default: goto bad;
    }
L_8035068: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A070u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8035071u; pc = t & ~1u; goto out; }
L_8035070: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8035072: cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r7 + 8);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8016090u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8035091u; pc = t & ~1u; goto out; }
L_8035090: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; CMP(r5, 0x5u);
cyc -= 2; if (!fc || fz) { pc = 0x8035050u; goto out; }
L_8035098: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803509A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80350A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1692(void)
{
    REGS();
    switch (pc) {
    case 0x80350A0u: goto L_80350A0;
    case 0x80350A2u: goto L_80350A2;
    case 0x80350C6u: goto L_80350C6;
    case 0x80350D0u: goto L_80350D0;
    case 0x80350D8u: goto L_80350D8;
    default: goto bad;
    }
L_80350A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80350A2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x80CE604u;
L_80350C6: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r14 = 0x807A0D0u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80350D1u; pc = t & ~1u; goto out; }
L_80350D0: cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x17u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80350C6u; goto out; } goto L_80350C6; }
L_80350D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80350DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1693(void)
{
    REGS();
    switch (pc) {
    case 0x80350E4u: goto L_80350E4;
    case 0x80350FEu: goto L_80350FE;
    case 0x803510Cu: goto L_803510C;
    case 0x8035112u: goto L_8035112;
    default: goto bad;
    }
L_80350E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803510C;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x42u);
L_80350FE: cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800410Cu;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x803510Du; pc = t & ~1u; goto out; }
L_803510C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035112u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8035113u; pc = t & ~1u; goto out; }
L_8035112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1694(void)
{
    REGS();
    switch (pc) {
    case 0x8035114u: goto L_8035114;
    case 0x803511Eu: goto L_803511E;
    default: goto bad;
    }
L_8035114: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8035128u; goto out; }
L_803511E: cyc -= 2; r0 = 0x80CE660u;
cyc -= 2; { pc = 0x803512Au; goto out; }
    pc = 0x8035122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1695(void)
{
    REGS();
    switch (pc) {
    case 0x8035128u: goto L_8035128;
    case 0x803512Au: goto L_803512A;
    default: goto bad;
    }
L_8035128: cyc -= 2; r0 = 0x80CE684u;
L_803512A: cyc -= 2; r1 = rd8(r2 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1696(void)
{
    REGS();
    switch (pc) {
    case 0x803513Cu: goto L_803513C;
    case 0x8035146u: goto L_8035146;
    case 0x8035152u: goto L_8035152;
    default: goto bad;
    }
L_803513C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CE76Cu;
cyc -= 2; r14 = 0x8002146u;
cyc -= 2; { u32 t = r14 + 1790; r14 = 0x8035147u; pc = t & ~1u; goto out; }
L_8035146: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000152u;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x8035153u; pc = t & ~1u; goto out; }
L_8035152: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035154u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1697(void)
{
    REGS();
    switch (pc) {
    case 0x8035158u: goto L_8035158;
    case 0x803517Cu: goto L_803517C;
    case 0x8035182u: goto L_8035182;
    case 0x8035188u: goto L_8035188;
    default: goto bad;
    }
L_8035158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8035184;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803617Cu;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x803517Du; pc = t & ~1u; goto out; }
L_803517C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035182u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8035183u; pc = t & ~1u; goto out; }
L_8035182: cyc -= 2; goto L_8035188;
L_8035184: cyc -= 2; r14 = 0x805E188u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x8035189u; pc = t & ~1u; goto out; }
L_8035188: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803518Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1698(void)
{
    REGS();
    switch (pc) {
    case 0x803518Cu: goto L_803518C;
    case 0x8035198u: goto L_8035198;
    case 0x803519Eu: goto L_803519E;
    case 0x80351B2u: goto L_80351B2;
    default: goto bad;
    }
L_803518C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80351B8u; goto out; }
L_8035198: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80351CCu; goto out; }
L_803519E: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r1 + 12);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r14 = 0x80781B2u;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x80351B3u; pc = t & ~1u; goto out; }
L_80351B2: cyc -= 2; { pc = 0x80351CCu; goto out; }
    pc = 0x80351B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1699(void)
{
    REGS();
    switch (pc) {
    case 0x80351B8u: goto L_80351B8;
    case 0x80351CCu: goto L_80351CC;
    case 0x80351DCu: goto L_80351DC;
    case 0x80351E6u: goto L_80351E6;
    case 0x80351ECu: goto L_80351EC;
    case 0x8035200u: goto L_8035200;
    default: goto bad;
    }
L_80351B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80351CC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r14 = 0x80781CCu;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x80351CDu; pc = t & ~1u; goto out; }
L_80351CC: cyc -= 2; r1 = 0x80CE780u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80001DCu;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80351DDu; pc = t & ~1u; goto out; }
L_80351DC: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_80351E6;
cyc -= 2; r14 = 0x80781E6u;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x80351E7u; pc = t & ~1u; goto out; }
L_80351E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041ECu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x80351EDu; pc = t & ~1u; goto out; }
L_80351EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E200u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8035201u; pc = t & ~1u; goto out; }
L_8035200: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1700(void)
{
    REGS();
    switch (pc) {
    case 0x8035208u: goto L_8035208;
    case 0x803522Cu: goto L_803522C;
    case 0x8035238u: goto L_8035238;
    case 0x8035240u: goto L_8035240;
    default: goto bad;
    }
L_8035208: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; w8(r0 + 6, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8035248u; goto out; }
L_803522C: cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x8078238u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8035239u; pc = t & ~1u; goto out; }
L_8035238: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2240u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8035241u; pc = t & ~1u; goto out; }
L_8035240: cyc -= 2; { pc = 0x803527Au; goto out; }
    pc = 0x8035242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1701(void)
{
    REGS();
    switch (pc) {
    case 0x8035248u: goto L_8035248;
    case 0x803527Au: goto L_803527A;
    default: goto bad;
    }
L_8035248: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803525A;
cyc -= 2; w8(r2 + 11, r4);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; goto L_8035274;
L_803525A: cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8035266;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 1, r0);
L_8035266: cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x78u; NZ(r0);
L_8035274: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_803527A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803527Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1702(void)
{
    REGS();
    switch (pc) {
    case 0x803527Cu: goto L_803527C;
    case 0x8035296u: goto L_8035296;
    case 0x80352D6u: goto L_80352D6;
    case 0x80352F8u: goto L_80352F8;
    case 0x8035308u: goto L_8035308;
    case 0x803530Cu: goto L_803530C;
    default: goto bad;
    }
L_803527C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803536Cu; goto out; }
L_8035296: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r1 + 12);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80352AC;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80352AC: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r2 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x8Cu);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fc && !fz) goto L_80352D6;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) { pc = 0x8035314u; goto out; }
L_80352D6: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w8(r0 + 2, r6);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = ldr32(r5 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; ADDS(r1, r1, 0x88u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = ldr32(r5 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80042F8u;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x80352F9u; pc = t & ~1u; goto out; }
L_80352F8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AE308u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x8035309u; pc = t & ~1u; goto out; }
L_8035308: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x79u);
L_803530C: cyc -= 2; { pc = 0x80353D6u; goto out; }
    pc = 0x803530Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1703(void)
{
    REGS();
    switch (pc) {
    case 0x8035314u: goto L_8035314;
    case 0x8035326u: goto L_8035326;
    case 0x8035332u: goto L_8035332;
    case 0x803533Eu: goto L_803533E;
    case 0x803534Au: goto L_803534A;
    case 0x8035356u: goto L_8035356;
    case 0x803536Cu: goto L_803536C;
    case 0x803538Eu: goto L_803538E;
    case 0x80353B8u: goto L_80353B8;
    case 0x80353D0u: goto L_80353D0;
    case 0x80353D6u: goto L_80353D6;
    case 0x80353DCu: goto L_80353DC;
    case 0x80353F0u: goto L_80353F0;
    case 0x80353FAu: goto L_80353FA;
    case 0x803540Cu: goto L_803540C;
    case 0x8035414u: goto L_8035414;
    case 0x803541Cu: goto L_803541C;
    case 0x8035428u: goto L_8035428;
    default: goto bad;
    }
L_8035314: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035358;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1326u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x8035327u; pc = t & ~1u; goto out; }
L_8035326: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x80A1332u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8035333u; pc = t & ~1u; goto out; }
L_8035332: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80A133Eu;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x803533Fu; pc = t & ~1u; goto out; }
L_803533E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x80A134Au;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x803534Bu; pc = t & ~1u; goto out; }
L_803534A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x80A1356u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8035357u; pc = t & ~1u; goto out; }
L_8035356: cyc -= 2; w8(r5 + 11, r6);
L_8035358: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w8(r0 + 2, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; goto L_80353D6;
L_803536C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; SUBS(r4, r1, 0x1u);
cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x79u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80353B8;
cyc -= 2; r12 = r9;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r10 = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r6, r0, 0x4u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r8_ = r1;
L_803538E: cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = r10;
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; SUBS(r6, r6, 0x4u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x803538Eu; goto out; } goto L_803538E; }
L_80353B8: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80353D0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A13D0u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80353D1u; pc = t & ~1u; goto out; }
L_80353D0: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 0, r0);
L_80353D6: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8035468u; goto out; }
L_80353DC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AD3F0u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x80353F1u; pc = t & ~1u; goto out; }
L_80353F0: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8035430u; goto out; }
L_80353FA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AD40Cu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x803540Du; pc = t & ~1u; goto out; }
L_803540C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xEFu; NZ(r1);
cyc -= 2; r14 = 0x801C414u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8035415u; pc = t & ~1u; goto out; }
L_8035414: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xEFu; NZ(r1);
cyc -= 2; r14 = 0x803641Cu;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x803541Du; pc = t & ~1u; goto out; }
L_803541C: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003428u;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8035429u; pc = t & ~1u; goto out; }
L_8035428: cyc -= 2; { pc = 0x803545Cu; goto out; }
    pc = 0x803542Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1704(void)
{
    REGS();
    switch (pc) {
    case 0x8035430u: goto L_8035430;
    case 0x8035440u: goto L_8035440;
    case 0x8035448u: goto L_8035448;
    case 0x8035450u: goto L_8035450;
    case 0x803545Cu: goto L_803545C;
    case 0x8035468u: goto L_8035468;
    default: goto bad;
    }
L_8035430: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x109u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AD440u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8035441u; pc = t & ~1u; goto out; }
L_8035440: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r14 = 0x801C448u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8035449u; pc = t & ~1u; goto out; }
L_8035448: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xF3u; NZ(r1);
cyc -= 2; r14 = 0x8036450u;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8035451u; pc = t & ~1u; goto out; }
L_8035450: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800345Cu;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x803545Du; pc = t & ~1u; goto out; }
L_803545C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1468u;
cyc -= 2; { u32 t = r14 + 3388; r14 = 0x8035469u; pc = t & ~1u; goto out; }
L_8035468: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1705(void)
{
    REGS();
    switch (pc) {
    case 0x8035478u: goto L_8035478;
    default: goto bad;
    }
L_8035478: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8035492;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_80354A2;
L_8035492: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
L_80354A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80354A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1706(void)
{
    REGS();
    switch (pc) {
    case 0x80354ACu: goto L_80354AC;
    case 0x80354F0u: goto L_80354F0;
    default: goto bad;
    }
L_80354AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80354F0;
cyc -= 2; r1 = 0x80CE79Cu;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80364F0u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x80354F1u; pc = t & ~1u; goto out; }
L_80354F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80354F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1707(void)
{
    REGS();
    switch (pc) {
    case 0x80354F8u: goto L_80354F8;
    case 0x8035508u: goto L_8035508;
    default: goto bad;
    }
L_80354F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1508u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8035509u; pc = t & ~1u; goto out; }
L_8035508: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8035512;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r1);
L_8035512: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1708(void)
{
    REGS();
    switch (pc) {
    case 0x8035518u: goto L_8035518;
    case 0x8035534u: goto L_8035534;
    case 0x8035564u: goto L_8035564;
    case 0x803557Eu: goto L_803557E;
    case 0x80355BCu: goto L_80355BC;
    case 0x80355CAu: goto L_80355CA;
    case 0x80355ECu: goto L_80355EC;
    case 0x80355F6u: goto L_80355F6;
    case 0x803560Cu: goto L_803560C;
    case 0x8035622u: goto L_8035622;
    case 0x8035632u: goto L_8035632;
    case 0x8035644u: goto L_8035644;
    case 0x803565Au: goto L_803565A;
    case 0x8035660u: goto L_8035660;
    default: goto bad;
    }
L_8035518: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8035534: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803557A;
cyc -= 2; r14 = 0x8000564u;
cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8035565u; pc = t & ~1u; goto out; }
L_8035564: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8035596;
cyc -= 2; goto L_8035594;
L_803557A: cyc -= 2; r14 = 0x800057Eu;
cyc -= 2; { u32 t = r14 + 2330; r14 = 0x803557Fu; pc = t & ~1u; goto out; }
L_803557E: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fc || fz) goto L_8035596;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
L_8035594: cyc -= 2; w8(r4 + 0, r1);
L_8035596: cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r9 = r1;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x80u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r4 = 0x7Fu; NZ(r4);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r14 = 0x806E5BCu;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x80355BDu; pc = t & ~1u; goto out; }
L_80355BC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E5CAu;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80355CBu; pc = t & ~1u; goto out; }
L_80355CA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = r9;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5ECu;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80355EDu; pc = t & ~1u; goto out; }
L_80355EC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E5F6u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x80355F7u; pc = t & ~1u; goto out; }
L_80355F6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x16u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803566Cu; goto out; }
L_803560C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035632;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1622u;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8035623u; pc = t & ~1u; goto out; }
L_8035622: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 32);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1632u;
cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8035633u; pc = t & ~1u; goto out; }
L_8035632: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x79u);
cyc -= 2; if (!fz) { pc = 0x8035670u; goto out; }
L_8035644: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A265Au;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x803565Bu; pc = t & ~1u; goto out; }
L_803565A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8049660u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8035661u; pc = t & ~1u; goto out; }
L_8035660: cyc -= 2; { pc = 0x8035670u; goto out; }
    pc = 0x8035662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1709(void)
{
    REGS();
    switch (pc) {
    case 0x803566Cu: goto L_803566C;
    case 0x8035670u: goto L_8035670;
    case 0x8035678u: goto L_8035678;
    case 0x803568Cu: goto L_803568C;
    default: goto bad;
    }
L_803566C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8035670: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8035678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CE7A4u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800068Cu;
cyc -= 2; { u32 t = r14 + 2224; r14 = 0x803568Du; pc = t & ~1u; goto out; }
L_803568C: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1710(void)
{
    REGS();
    switch (pc) {
    case 0x803569Cu: goto L_803569C;
    case 0x80356BAu: goto L_80356BA;
    default: goto bad;
    }
L_803569C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fc || fz) goto L_80356BA;
cyc -= 2; { pc = 0x80358F4u; goto out; }
L_80356BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80356C8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80356C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1711(void)
{
    REGS();
    switch (pc) {
    case 0x80356E4u: goto L_80356E4;
    case 0x8035708u: goto L_8035708;
    case 0x803571Cu: goto L_803571C;
    case 0x803571Eu: goto L_803571E;
    case 0x8035766u: goto L_8035766;
    case 0x8035770u: goto L_8035770;
    case 0x803577Eu: goto L_803577E;
    case 0x803579Cu: goto L_803579C;
    case 0x80357A4u: goto L_80357A4;
    case 0x80357B2u: goto L_80357B2;
    case 0x80357C8u: goto L_80357C8;
    case 0x80357D6u: goto L_80357D6;
    case 0x80357EEu: goto L_80357EE;
    case 0x80357F6u: goto L_80357F6;
    case 0x8035808u: goto L_8035808;
    case 0x8035826u: goto L_8035826;
    default: goto bad;
    }
L_80356E4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x801D708u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8035709u; pc = t & ~1u; goto out; }
L_8035708: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803571E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804971Cu;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x803571Du; pc = t & ~1u; goto out; }
L_803571C: cyc -= 2; { pc = 0x8035926u; goto out; }
L_803571E: cyc -= 2; w32(r4 + 100, r2);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w8(r0 + 6, r5);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w8(r0 + 2, r5);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r9 = r0;
cyc -= 2; r7 = r8_;
L_8035766: cyc -= 2; ADDS(r6, r5, 0x1u);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x804A770u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8035771u; pc = t & ~1u; goto out; }
L_8035770: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8035796;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E77Eu;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x803577Fu; pc = t & ~1u; goto out; }
L_803577E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 0, r0);
L_8035796: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8035766u; goto out; } goto L_8035766; }
L_803579C: cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80497A4u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80357A5u; pc = t & ~1u; goto out; }
L_80357A4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80357C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7B2u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80357B3u; pc = t & ~1u; goto out; }
L_80357B2: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; w32(r0 + 0, r1);
L_80357C0: cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80497C8u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x80357C9u; pc = t & ~1u; goto out; }
L_80357C8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80357EA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7D6u;
cyc -= 2; { u32 t = r14 + 3214; r14 = 0x80357D7u; pc = t & ~1u; goto out; }
L_80357D6: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 12, r0);
L_80357EA: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = r8_;
L_80357EE: cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80497F6u;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x80357F7u; pc = t & ~1u; goto out; }
L_80357F6: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r6, r5, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8035820;
cyc -= 2; w8(r0 + 11, r5);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E808u;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x8035809u; pc = t & ~1u; goto out; }
L_8035808: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 0, r0);
L_8035820: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80357EEu; goto out; } goto L_80357EE; }
L_8035826: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0xA0u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; { pc = 0x80358F4u; goto out; }
    pc = 0x803584Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1712(void)
{
    REGS();
    switch (pc) {
    case 0x8035858u: goto L_8035858;
    case 0x80358A0u: goto L_80358A0;
    case 0x80358C0u: goto L_80358C0;
    case 0x80358F4u: goto L_80358F4;
    case 0x80358FAu: goto L_80358FA;
    case 0x803590Au: goto L_803590A;
    default: goto bad;
    }
L_8035858: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035874;
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; goto L_8035878;
L_8035874: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8035878: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035898;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_80358F4;
L_8035898: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; goto L_80358F4;
L_80358A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r0 + 8, r4);
cyc -= 2; goto L_80358F4;
L_80358C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80358F4: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) { pc = 0x8035910u; goto out; }
L_80358FA: cyc -= 2; r0 = 0x80CE7B8u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800390Au;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x803590Bu; pc = t & ~1u; goto out; }
L_803590A: cyc -= 2; { pc = 0x8035920u; goto out; }
    pc = 0x803590Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1713(void)
{
    REGS();
    switch (pc) {
    case 0x8035910u: goto L_8035910;
    case 0x8035920u: goto L_8035920;
    case 0x8035926u: goto L_8035926;
    default: goto bad;
    }
L_8035910: cyc -= 2; r0 = 0x80CE7B8u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003920u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8035921u; pc = t & ~1u; goto out; }
L_8035920: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035926u;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8035927u; pc = t & ~1u; goto out; }
L_8035926: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803592Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1714(void)
{
    REGS();
    switch (pc) {
    case 0x8035934u: goto L_8035934;
    case 0x803593Cu: goto L_803593C;
    case 0x8035948u: goto L_8035948;
    case 0x8035958u: goto L_8035958;
    case 0x803596Cu: goto L_803596C;
    default: goto bad;
    }
L_8035934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x807793Cu;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x803593Du; pc = t & ~1u; goto out; }
L_803593C: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8036948u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8035949u; pc = t & ~1u; goto out; }
L_8035948: cyc -= 2; r1 = 0x80CE7D8u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000958u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8035959u; pc = t & ~1u; goto out; }
L_8035958: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D96Cu;
cyc -= 2; { u32 t = r14 + 3512; r14 = 0x803596Du; pc = t & ~1u; goto out; }
L_803596C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803596Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1715(void)
{
    REGS();
    switch (pc) {
    case 0x8035978u: goto L_8035978;
    case 0x80359A4u: goto L_80359A4;
    case 0x80359B0u: goto L_80359B0;
    case 0x80359CCu: goto L_80359CC;
    default: goto bad;
    }
L_8035978: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80359A2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80359A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80359A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) { pc = 0x80359D4u; goto out; }
L_80359B0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x159u;
cyc -= 2; r14 = 0x80A29CCu;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x80359CDu; pc = t & ~1u; goto out; }
L_80359CC: cyc -= 2; { pc = 0x80359E4u; goto out; }
    pc = 0x80359CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1716(void)
{
    REGS();
    switch (pc) {
    case 0x80359D4u: goto L_80359D4;
    case 0x80359E4u: goto L_80359E4;
    case 0x80359ECu: goto L_80359EC;
    default: goto bad;
    }
L_80359D4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
L_80359E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x80369ECu;
cyc -= 2; { u32 t = r14 + 1344; r14 = 0x80359EDu; pc = t & ~1u; goto out; }
L_80359EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80359EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1717(void)
{
    REGS();
    switch (pc) {
    case 0x80359F0u: goto L_80359F0;
    default: goto bad;
    }
L_80359F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8035A28;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r3 = rd8(r2 + 24);
cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r2);
cyc -= 2; w8(r0 + 14, r4);
L_8035A28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035A2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1718(void)
{
    REGS();
    switch (pc) {
    case 0x8035A34u: goto L_8035A34;
    case 0x8035A5Eu: goto L_8035A5E;
    default: goto bad;
    }
L_8035A34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x79u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8035A64;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; w8(r1 + 20, r4);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077A5Eu;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x8035A5Fu; pc = t & ~1u; goto out; }
L_8035A5E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; w8(r6 + 13, r4);
L_8035A64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035A66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1719(void)
{
    REGS();
    switch (pc) {
    case 0x8035A6Cu: goto L_8035A6C;
    case 0x8035A82u: goto L_8035A82;
    default: goto bad;
    }
L_8035A6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8035A98u; goto out; }
L_8035A82: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; { pc = 0x8035AACu; goto out; }
    pc = 0x8035A92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1720(void)
{
    REGS();
    switch (pc) {
    case 0x8035A98u: goto L_8035A98;
    case 0x8035AACu: goto L_8035AAC;
    default: goto bad;
    }
L_8035A98: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_8035AAC;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80A1AACu;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x8035AADu; pc = t & ~1u; goto out; }
L_8035AAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1721(void)
{
    REGS();
    switch (pc) {
    case 0x8035AB4u: goto L_8035AB4;
    case 0x8035AC0u: goto L_8035AC0;
    case 0x8035AD2u: goto L_8035AD2;
    case 0x8035AE4u: goto L_8035AE4;
    case 0x8035AEEu: goto L_8035AEE;
    default: goto bad;
    }
L_8035AB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r5 = rd8(r2 + 20);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8035AFCu; goto out; }
L_8035AC0: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fc || fz) { pc = 0x8035B12u; goto out; }
L_8035AD2: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; w8(r3 + 13, r4);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w8(r0 + 14, r5);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8036AE4u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x8035AE5u; pc = t & ~1u; goto out; }
L_8035AE4: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x80A1AEEu;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8035AEFu; pc = t & ~1u; goto out; }
L_8035AEE: cyc -= 2; { pc = 0x8035B12u; goto out; }
    pc = 0x8035AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1722(void)
{
    REGS();
    switch (pc) {
    case 0x8035AFCu: goto L_8035AFC;
    case 0x8035B12u: goto L_8035B12;
    case 0x8035B14u: goto L_8035B14;
    case 0x8035B36u: goto L_8035B36;
    default: goto bad;
    }
L_8035AFC: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8035B12;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
L_8035B12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8035B14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8035B2E;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
L_8035B2E: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_8035B36;
cyc -= 2; { pc = 0x8035EECu; goto out; }
L_8035B36: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8035B44u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8035B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1723(void)
{
    REGS();
    switch (pc) {
    case 0x8035B64u: goto L_8035B64;
    case 0x8035B76u: goto L_8035B76;
    case 0x8035BCAu: goto L_8035BCA;
    case 0x8035C02u: goto L_8035C02;
    case 0x8035C12u: goto L_8035C12;
    case 0x8035C28u: goto L_8035C28;
    default: goto bad;
    }
L_8035B64: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8035B76;
cyc -= 2; r14 = 0x805DB76u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8035B77u; pc = t & ~1u; goto out; }
L_8035B76: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x76u);
cyc -= 2; r1 = 0x74u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8035BC2;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8035BA0;
cyc -= 2; SUBS(r0, r1, 0x4u);
cyc -= 2; goto L_8035BA2;
L_8035BA0: cyc -= 2; ADDS(r0, r1, 0x4u);
L_8035BA2: cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8035BBC;
cyc -= 2; SUBS(r0, r2, 0x4u);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8035BC2;
L_8035BBC: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r2 = r8_;
cyc -= 2; w16(r2 + 0, r0);
L_8035BC2: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EBCAu;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8035BCBu; pc = t & ~1u; goto out; }
L_8035BCA: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035BE6;
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8035BE6;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8035C02;
L_8035BE6: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8035BF6;
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; goto L_8035BFA;
L_8035BF6: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
L_8035BFA: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8035C02u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x8035C03u; pc = t & ~1u; goto out; }
L_8035C02: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x8000C12u;
cyc -= 2; { u32 t = r14 + 790; r14 = 0x8035C13u; pc = t & ~1u; goto out; }
L_8035C12: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; r0 = 0xFFFFE000u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8035C34u; goto out; }
L_8035C28: cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; { pc = 0x8035C3Cu; goto out; }
    pc = 0x8035C30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1724(void)
{
    REGS();
    switch (pc) {
    case 0x8035C34u: goto L_8035C34;
    case 0x8035C3Cu: goto L_8035C3C;
    case 0x8035C5Cu: goto L_8035C5C;
    default: goto bad;
    }
L_8035C34: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r3, r0, r2);
L_8035C3C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r1 = 0x80CE804u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x8035C5Cu;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x8035C5Du; pc = t & ~1u; goto out; }
L_8035C5C: cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r1 = 0x80CE808u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; { pc = 0x8035DF0u; goto out; }
    pc = 0x8035C8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1725(void)
{
    REGS();
    switch (pc) {
    case 0x8035C94u: goto L_8035C94;
    case 0x8035CA8u: goto L_8035CA8;
    case 0x8035CB8u: goto L_8035CB8;
    case 0x8035CC0u: goto L_8035CC0;
    case 0x8035CD4u: goto L_8035CD4;
    case 0x8035CE4u: goto L_8035CE4;
    case 0x8035CFCu: goto L_8035CFC;
    case 0x8035D30u: goto L_8035D30;
    case 0x8035D44u: goto L_8035D44;
    case 0x8035D4Au: goto L_8035D4A;
    case 0x8035D68u: goto L_8035D68;
    case 0x8035D8Eu: goto L_8035D8E;
    case 0x8035DC4u: goto L_8035DC4;
    case 0x8035DD2u: goto L_8035DD2;
    case 0x8035DF0u: goto L_8035DF0;
    case 0x8035DF6u: goto L_8035DF6;
    case 0x8035DF8u: goto L_8035DF8;
    case 0x8035E10u: goto L_8035E10;
    case 0x8035E52u: goto L_8035E52;
    case 0x8035E70u: goto L_8035E70;
    case 0x8035E8Eu: goto L_8035E8E;
    case 0x8035E94u: goto L_8035E94;
    case 0x8035E96u: goto L_8035E96;
    case 0x8035E9Cu: goto L_8035E9C;
    case 0x8035EA2u: goto L_8035EA2;
    case 0x8035EC8u: goto L_8035EC8;
    case 0x8035ED8u: goto L_8035ED8;
    case 0x8035EECu: goto L_8035EEC;
    default: goto bad;
    }
L_8035C94: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8035CA8;
cyc -= 2; r14 = 0x805DCA8u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8035CA9u; pc = t & ~1u; goto out; }
L_8035CA8: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_8035CB8;
cyc -= 2; r14 = 0x805DCB8u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8035CB9u; pc = t & ~1u; goto out; }
L_8035CB8: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806ECC0u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8035CC1u; pc = t & ~1u; goto out; }
L_8035CC0: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_8035D0A;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806ECD4u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8035CD5u; pc = t & ~1u; goto out; }
L_8035CD4: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x8000CE4u;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x8035CE5u; pc = t & ~1u; goto out; }
L_8035CE4: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; ADDS(r4, r4, 0x7Bu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x8035CFCu;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8035CFDu; pc = t & ~1u; goto out; }
L_8035CFC: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
L_8035D0A: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8035D1C;
cyc -= 2; goto L_8035EEC;
L_8035D1C: cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; goto L_8035EEC;
L_8035D30: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8035D44;
cyc -= 2; r14 = 0x805DD44u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8035D45u; pc = t & ~1u; goto out; }
L_8035D44: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003D4Au;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8035D4Bu; pc = t & ~1u; goto out; }
L_8035D4A: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8035DA4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8035D68u;
cyc -= 2; { u32 t = r14 + 3336; r14 = 0x8035D69u; pc = t & ~1u; goto out; }
L_8035D68: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r3 = 0x7Fu; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_8035DD6;
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D8Eu;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8035D8Fu; pc = t & ~1u; goto out; }
L_8035D8E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8035DD6;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; goto L_8035DD6;
L_8035DA4: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8035DC4u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8035DC5u; pc = t & ~1u; goto out; }
L_8035DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x8035DD2u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x8035DD3u; pc = t & ~1u; goto out; }
L_8035DD2: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x41u);
L_8035DD6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 ^= r0; NZ(r3);
L_8035DF0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DDF6u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x8035DF7u; pc = t & ~1u; goto out; }
L_8035DF6: cyc -= 2; goto L_8035EEC;
L_8035DF8: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x45u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8035E08;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; goto L_8035EEC;
L_8035E08: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EE10u;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8035E11u; pc = t & ~1u; goto out; }
L_8035E10: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x76u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x79u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8035E42;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8035E42;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc || fz) goto L_8035E30;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_8035E30: cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_8035E40;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; goto L_8035E42;
L_8035E40: cyc -= 2; w16(r7 + 0, r1);
L_8035E42: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x8000E52u;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x8035E53u; pc = t & ~1u; goto out; }
L_8035E52: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; ADDS(r4, r4, 0x7Bu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x8035E70u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8035E71u; pc = t & ~1u; goto out; }
L_8035E70: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DE8Eu;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8035E8Fu; pc = t & ~1u; goto out; }
L_8035E8E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E94u;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8035E95u; pc = t & ~1u; goto out; }
L_8035E94: cyc -= 2; goto L_8035EEC;
L_8035E96: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E9Cu;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8035E9Du; pc = t & ~1u; goto out; }
L_8035E9C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8036EA2u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x8035EA3u; pc = t & ~1u; goto out; }
L_8035EA2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8035EC8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035EC8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x8049EC8u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8035EC9u; pc = t & ~1u; goto out; }
L_8035EC8: cyc -= 2; r1 = 0x80CE7F0u;
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000ED8u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x8035ED9u; pc = t & ~1u; goto out; }
L_8035ED8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DEECu;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x8035EEDu; pc = t & ~1u; goto out; }
L_8035EEC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1726(void)
{
    REGS();
    switch (pc) {
    case 0x8035EFCu: goto L_8035EFC;
    case 0x8035F12u: goto L_8035F12;
    case 0x8035F3Au: goto L_8035F3A;
    case 0x8035F3Eu: goto L_8035F3E;
    case 0x8035F48u: goto L_8035F48;
    case 0x8035F4Eu: goto L_8035F4E;
    default: goto bad;
    }
L_8035EFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r4 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003F12u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8035F13u; pc = t & ~1u; goto out; }
L_8035F12: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035F36;
cyc -= 2; r1 = 0x8u; NZ(r1);
L_8035F36: cyc -= 2; CMN(r2, r1);
cyc -= 2; if (fz || fn != fv) { pc = 0x8035F6Eu; goto out; }
L_8035F3A: cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn == fv) { pc = 0x8035F6Eu; goto out; }
L_8035F3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8035F54u; goto out; }
L_8035F48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035F4Eu;
cyc -= 2; { u32 t = r14 + 3266; r14 = 0x8035F4Fu; pc = t & ~1u; goto out; }
L_8035F4E: cyc -= 2; { pc = 0x8035FF4u; goto out; }
    pc = 0x8035F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1727(void)
{
    REGS();
    switch (pc) {
    case 0x8035F54u: goto L_8035F54;
    case 0x8035F64u: goto L_8035F64;
    case 0x8035F6Cu: goto L_8035F6C;
    case 0x8035F6Eu: goto L_8035F6E;
    case 0x8035FC8u: goto L_8035FC8;
    case 0x8035FD4u: goto L_8035FD4;
    case 0x8035FDAu: goto L_8035FDA;
    case 0x8035FDEu: goto L_8035FDE;
    default: goto bad;
    }
L_8035F54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8035F66;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035F64u;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x8035F65u; pc = t & ~1u; goto out; }
L_8035F64: cyc -= 2; goto L_8035FA8;
L_8035F66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035F6Cu;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x8035F6Du; pc = t & ~1u; goto out; }
L_8035F6C: cyc -= 2; goto L_8035FA8;
L_8035F6E: cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8035F8E;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 4, r1);
cyc -= 2; goto L_8035FA8;
L_8035F8E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
L_8035FA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Cu);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8035FECu; goto out; }
L_8035FC8: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r2 = ldr16(r3 + 0);
cyc -= 2; r0 = 0x27Fu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8035FECu; goto out; }
L_8035FD4: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8035FE4u; goto out; }
L_8035FDA: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x8035FE8u; goto out; }
L_8035FDE: cyc -= 2; { pc = 0x8035FECu; goto out; }
    pc = 0x8035FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1728(void)
{
    REGS();
    switch (pc) {
    case 0x8035FE4u: goto L_8035FE4;
    case 0x8035FE8u: goto L_8035FE8;
    case 0x8035FECu: goto L_8035FEC;
    case 0x8035FF4u: goto L_8035FF4;
    default: goto bad;
    }
L_8035FE4: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; goto L_8035FEA;
L_8035FE8: cyc -= 2; ADDS(r0, r2, 0x2u);
L_8035FEA: cyc -= 2; w16(r3 + 0, r0);
L_8035FEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r14 = 0x8035FF4u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8035FF5u; pc = t & ~1u; goto out; }
L_8035FF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1729(void)
{
    REGS();
    switch (pc) {
    case 0x8035FF8u: goto L_8035FF8;
    case 0x8036012u: goto L_8036012;
    case 0x8036030u: goto L_8036030;
    case 0x8036034u: goto L_8036034;
    case 0x8036038u: goto L_8036038;
    case 0x8036046u: goto L_8036046;
    default: goto bad;
    }
L_8035FF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x79u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8036020;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036012: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8036020;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036032;
L_8036020: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8036030u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8036031u; pc = t & ~1u; goto out; }
L_8036030: cyc -= 2; goto L_803603E;
L_8036032: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036034: cyc -= 2; r14 = 0x80AE038u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8036039u; pc = t & ~1u; goto out; }
L_8036038: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803603E;
cyc -= 2; w8(r5 + 0, r0);
L_803603E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r14 = 0x8036046u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x8036047u; pc = t & ~1u; goto out; }
L_8036046: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1730(void)
{
    REGS();
    switch (pc) {
    case 0x8036048u: goto L_8036048;
    case 0x8036054u: goto L_8036054;
    case 0x8036064u: goto L_8036064;
    default: goto bad;
    }
L_8036048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_8036054: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8036064;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8036064u;
cyc -= 2; { u32 t = r14 + 3260; r14 = 0x8036065u; pc = t & ~1u; goto out; }
L_8036064: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1731(void)
{
    REGS();
    switch (pc) {
    case 0x8036068u: goto L_8036068;
    case 0x803607Cu: goto L_803607C;
    case 0x80360DEu: goto L_80360DE;
    case 0x80360E6u: goto L_80360E6;
    case 0x80360EEu: goto L_80360EE;
    case 0x80360F2u: goto L_80360F2;
    case 0x80360F6u: goto L_80360F6;
    case 0x8036104u: goto L_8036104;
    default: goto bad;
    }
L_8036068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80360F8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE07Cu;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x803607Du; pc = t & ~1u; goto out; }
L_803607C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036096;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8036096;
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r1 = 0xEEu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_8036096: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_80360AC;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_80360AC;
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80360AC;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_80360AC: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80360FC;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80360DEu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80360DFu; pc = t & ~1u; goto out; }
L_80360DE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80800E6u;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x80360E7u; pc = t & ~1u; goto out; }
L_80360E6: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A20EEu;
cyc -= 2; { u32 t = r14 + 2450; r14 = 0x80360EFu; pc = t & ~1u; goto out; }
L_80360EE: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80360F2: cyc -= 2; r14 = 0x80A20F6u;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80360F7u; pc = t & ~1u; goto out; }
L_80360F6: cyc -= 2; goto L_80360FC;
L_80360F8: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80360FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x8036104u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x8036105u; pc = t & ~1u; goto out; }
L_8036104: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1732(void)
{
    REGS();
    switch (pc) {
    case 0x8036108u: goto L_8036108;
    case 0x803611Cu: goto L_803611C;
    case 0x8036122u: goto L_8036122;
    case 0x803614Cu: goto L_803614C;
    case 0x8036150u: goto L_8036150;
    case 0x803616Au: goto L_803616A;
    default: goto bad;
    }
L_8036108: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x80CE80Cu;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800011Cu;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x803611Du; pc = t & ~1u; goto out; }
L_803611C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8036122u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x8036123u; pc = t & ~1u; goto out; }
L_8036122: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803616A;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x807814Cu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x803614Du; pc = t & ~1u; goto out; }
L_803614C: cyc -= 2; r14 = 0x8077150u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x8036151u; pc = t & ~1u; goto out; }
L_8036150: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803616Au;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x803616Bu; pc = t & ~1u; goto out; }
L_803616A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803616Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1733(void)
{
    REGS();
    switch (pc) {
    case 0x8036174u: goto L_8036174;
    case 0x8036186u: goto L_8036186;
    case 0x80361B6u: goto L_80361B6;
    default: goto bad;
    }
L_8036174: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8036188;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8036186u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8036187u; pc = t & ~1u; goto out; }
L_8036186: cyc -= 2; goto L_80361B6;
L_8036188: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80361A8;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; goto L_80361AE;
L_80361A8: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80361AE: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x155u;
cyc -= 2; r14 = 0x80A21B6u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80361B7u; pc = t & ~1u; goto out; }
L_80361B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80361B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1734(void)
{
    REGS();
    switch (pc) {
    case 0x80361BCu: goto L_80361BC;
    case 0x8036220u: goto L_8036220;
    default: goto bad;
    }
L_80361BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0xBFu);
cyc -= 2; if (fc && !fz) goto L_80361D0;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8036220;
L_80361D0: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8036220;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8036212;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8036200;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; goto L_8036202;
L_8036200: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8036202: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; goto L_803621A;
L_8036212: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_803621A: cyc -= 2; r0 = 0x155u;
cyc -= 2; r14 = 0x80A2220u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x8036221u; pc = t & ~1u; goto out; }
L_8036220: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1735(void)
{
    REGS();
    switch (pc) {
    case 0x8036228u: goto L_8036228;
    case 0x8036278u: goto L_8036278;
    default: goto bad;
    }
L_8036228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803627A;
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x76u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc) goto L_8036250;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8036280;
L_8036250: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8036266;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; goto L_803627C;
L_8036266: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1278u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8036279u; pc = t & ~1u; goto out; }
L_8036278: cyc -= 2; goto L_8036280;
L_803627A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803627C: cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
L_8036280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1736(void)
{
    REGS();
    switch (pc) {
    case 0x8036284u: goto L_8036284;
    case 0x8036294u: goto L_8036294;
    default: goto bad;
    }
L_8036284: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80362ACu; goto out; }
L_8036294: cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x80362D0u; goto out; }
    pc = 0x80362A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1737(void)
{
    REGS();
    switch (pc) {
    case 0x80362ACu: goto L_80362AC;
    case 0x80362D0u: goto L_80362D0;
    case 0x803630Au: goto L_803630A;
    default: goto bad;
    }
L_80362AC: cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_80362D0;
cyc -= 2; w16(r3 + 0, r1);
L_80362D0: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80362FA;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_80362FA;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
L_80362FA: cyc -= 2; r0 = 0x80CE81Cu;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x800030Au;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x803630Bu; pc = t & ~1u; goto out; }
L_803630A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803630Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1738(void)
{
    REGS();
    switch (pc) {
    case 0x8036310u: goto L_8036310;
    case 0x803631Cu: goto L_803631C;
    case 0x8036340u: goto L_8036340;
    case 0x803634Au: goto L_803634A;
    default: goto bad;
    }
L_8036310: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A31Cu;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x803631Du; pc = t & ~1u; goto out; }
L_803631C: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036334;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
L_8036334: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
L_8036340: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803634Au;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x803634Bu; pc = t & ~1u; goto out; }
L_803634A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803634Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1739(void)
{
    REGS();
    switch (pc) {
    case 0x803634Cu: goto L_803634C;
    case 0x803635Eu: goto L_803635E;
    case 0x8036370u: goto L_8036370;
    case 0x8036394u: goto L_8036394;
    case 0x803639Eu: goto L_803639E;
    case 0x80363A2u: goto L_80363A2;
    case 0x80363B0u: goto L_80363B0;
    case 0x80363BAu: goto L_80363BA;
    case 0x80363CAu: goto L_80363CA;
    case 0x80363D4u: goto L_80363D4;
    case 0x80363D8u: goto L_80363D8;
    case 0x80363FEu: goto L_80363FE;
    case 0x8036416u: goto L_8036416;
    default: goto bad;
    }
L_803634C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x80u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803644Cu; goto out; }
L_803635E: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r2 = ldr32(r4 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8004370u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x8036371u; pc = t & ~1u; goto out; }
L_8036370: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; SUBS(r3, r0, r1);
cyc -= 2; r8_ = r2;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_803638C;
cyc -= 2; SUBS(r3, 0u, r3);
L_803638C: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x79u);
cyc -= 2; CMP(r3, 0xFu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x803642Au; goto out; }
L_8036394: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; r14 = 0x806F39Eu;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x803639Fu; pc = t & ~1u; goto out; }
L_803639E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803642Au; goto out; }
L_80363A2: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8036424u; goto out; }
L_80363B0: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803642Au; goto out; }
L_80363BA: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E3CAu;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80363CBu; pc = t & ~1u; goto out; }
L_80363CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x806F3D4u;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x80363D5u; pc = t & ~1u; goto out; }
L_80363D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803642Au; goto out; }
L_80363D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x88u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = ldr32(r4 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80043FEu;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x80363FFu; pc = t & ~1u; goto out; }
L_80363FE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0xEDu; NZ(r0);
cyc -= 2; r14 = 0x80A2416u;
cyc -= 2; { u32 t = r14 + 1642; r14 = 0x8036417u; pc = t & ~1u; goto out; }
L_8036416: cyc -= 2; { pc = 0x803642Au; goto out; }
    pc = 0x8036418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1740(void)
{
    REGS();
    switch (pc) {
    case 0x8036424u: goto L_8036424;
    case 0x803642Au: goto L_803642A;
    case 0x8036436u: goto L_8036436;
    case 0x8036442u: goto L_8036442;
    default: goto bad;
    }
L_8036424: cyc -= 2; r0 = 0xFFFFF7FFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r2 + 48, r1);
L_803642A: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80364FAu; goto out; }
L_8036436: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1442u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8036443u; pc = t & ~1u; goto out; }
L_8036442: cyc -= 2; { pc = 0x80364FAu; goto out; }
    pc = 0x8036444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1741(void)
{
    REGS();
    switch (pc) {
    case 0x803644Cu: goto L_803644C;
    case 0x8036470u: goto L_8036470;
    case 0x8036490u: goto L_8036490;
    case 0x80364DEu: goto L_80364DE;
    case 0x80364E4u: goto L_80364E4;
    case 0x80364EAu: goto L_80364EA;
    default: goto bad;
    }
L_803644C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036470;
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r8_ = r1;
cyc -= 2; r6 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { pc = 0x80364F0u; goto out; }
L_8036470: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_8036490;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r0, 0xD3u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; w8(r0 + 2, r2);
cyc -= 2; { pc = 0x80365D2u; goto out; }
L_8036490: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r14 = 0x80784DEu;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x80364DFu; pc = t & ~1u; goto out; }
L_80364DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80364E4u;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80364E5u; pc = t & ~1u; goto out; }
L_80364E4: cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r14 = 0x80A24EAu;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x80364EBu; pc = t & ~1u; goto out; }
L_80364EA: cyc -= 2; { pc = 0x80365D2u; goto out; }
    pc = 0x80364ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1742(void)
{
    REGS();
    switch (pc) {
    case 0x80364F0u: goto L_80364F0;
    case 0x80364FAu: goto L_80364FA;
    case 0x8036516u: goto L_8036516;
    case 0x8036518u: goto L_8036518;
    case 0x8036528u: goto L_8036528;
    case 0x8036530u: goto L_8036530;
    case 0x8036542u: goto L_8036542;
    case 0x8036558u: goto L_8036558;
    default: goto bad;
    }
L_80364F0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r6, r1, 0x0u);
L_80364FA: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036518;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r4 + 11, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8036516u;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8036517u; pc = t & ~1u; goto out; }
L_8036516: cyc -= 2; { pc = 0x80365D2u; goto out; }
L_8036518: cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r2);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8036578u; goto out; }
L_8036528: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz) { pc = 0x8036578u; goto out; }
L_8036530: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r4 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8004542u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8036543u; pc = t & ~1u; goto out; }
L_8036542: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r7 = r8_;
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; SUBS(r0, r3, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x803656Cu; goto out; }
L_8036558: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; { pc = 0x8036576u; goto out; }
    pc = 0x8036564u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1743(void)
{
    REGS();
    switch (pc) {
    case 0x803656Cu: goto L_803656C;
    case 0x8036576u: goto L_8036576;
    case 0x8036578u: goto L_8036578;
    case 0x80365D2u: goto L_80365D2;
    default: goto bad;
    }
L_803656C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x30u);
L_8036576: cyc -= 2; w8(r1 + 3, r0);
L_8036578: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80365D2;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; r6 = r8_;
cyc -= 2; r6 = rd8(r6 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_80365D0;
cyc -= 2; w8(r1 + 2, r5);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r7 = r8_;
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_80365BE;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; goto L_80365D2;
L_80365BE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_80365D2;
L_80365D0: cyc -= 2; w8(r1 + 2, r2);
L_80365D2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80365D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1744(void)
{
    REGS();
    switch (pc) {
    case 0x80365D8u: goto L_80365D8;
    case 0x80365F2u: goto L_80365F2;
    case 0x8036604u: goto L_8036604;
    case 0x8036620u: goto L_8036620;
    case 0x803662Cu: goto L_803662C;
    default: goto bad;
    }
L_80365D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x79u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80365F8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80365F2u;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80365F3u; pc = t & ~1u; goto out; }
L_80365F2: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; goto L_803662C;
L_80365F8: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8052604u;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x8036605u; pc = t & ~1u; goto out; }
L_8036604: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803662C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8036620;
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2620u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8036621u; pc = t & ~1u; goto out; }
L_8036620: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A162Cu;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x803662Du; pc = t & ~1u; goto out; }
L_803662C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803662Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1745(void)
{
    REGS();
    switch (pc) {
    case 0x8036634u: goto L_8036634;
    case 0x8036652u: goto L_8036652;
    case 0x803666Eu: goto L_803666E;
    default: goto bad;
    }
L_8036634: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8036654;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 2, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8036652u;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8036653u; pc = t & ~1u; goto out; }
L_8036652: cyc -= 2; goto L_8036686;
L_8036654: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036686;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x804A66Eu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x803666Fu; pc = t & ~1u; goto out; }
L_803666E: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036686;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
L_8036686: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1746(void)
{
    REGS();
    switch (pc) {
    case 0x803668Cu: goto L_803668C;
    case 0x80366A0u: goto L_80366A0;
    case 0x80366C6u: goto L_80366C6;
    case 0x80366DAu: goto L_80366DA;
    default: goto bad;
    }
L_803668C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CE82Cu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80006A0u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80366A1u; pc = t & ~1u; goto out; }
L_80366A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80366C6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80366C6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80496C6u;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x80366C7u; pc = t & ~1u; goto out; }
L_80366C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E6DAu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x80366DBu; pc = t & ~1u; goto out; }
L_80366DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80366DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1747(void)
{
    REGS();
    switch (pc) {
    case 0x80366E4u: goto L_80366E4;
    case 0x8036728u: goto L_8036728;
    case 0x803672Eu: goto L_803672E;
    default: goto bad;
    }
L_80366E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w16(r4 + 42, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8036728u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8036729u; pc = t & ~1u; goto out; }
L_8036728: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803672Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x803672Fu; pc = t & ~1u; goto out; }
L_803672E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1748(void)
{
    REGS();
    switch (pc) {
    case 0x8036730u: goto L_8036730;
    case 0x8036738u: goto L_8036738;
    case 0x803679Eu: goto L_803679E;
    case 0x80367AAu: goto L_80367AA;
    case 0x80367B2u: goto L_80367B2;
    case 0x80367BAu: goto L_80367BA;
    case 0x80367E4u: goto L_80367E4;
    default: goto bad;
    }
L_8036730: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD738u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8036739u; pc = t & ~1u; goto out; }
L_8036738: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80367BA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x84u);
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036764;
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 3, r0);
L_8036764: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803677E;
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
L_803677E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r1 + 6);
L_803679E: cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F7AAu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80367ABu; pc = t & ~1u; goto out; }
L_80367AA: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A27B2u;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x80367B3u; pc = t & ~1u; goto out; }
L_80367B2: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A27BAu;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x80367BBu; pc = t & ~1u; goto out; }
L_80367BA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80367D2;
cyc -= 2; SUBS(r1, r1, 0x34u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80367D2: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80367E4;
cyc -= 2; r0 = 0x159u;
cyc -= 2; r14 = 0x80A27E4u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x80367E5u; pc = t & ~1u; goto out; }
L_80367E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80367E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1749(void)
{
    REGS();
    switch (pc) {
    case 0x80367F0u: goto L_80367F0;
    case 0x8036828u: goto L_8036828;
    default: goto bad;
    }
L_80367F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r1, 0x7u);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) goto L_803682A;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; w16(r3 + 42, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80AD828u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8036829u; pc = t & ~1u; goto out; }
L_8036828: cyc -= 2; goto L_8036854;
L_803682A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8036844;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; goto L_8036854;
L_8036844: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
L_8036854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1750(void)
{
    REGS();
    switch (pc) {
    case 0x8036858u: goto L_8036858;
    default: goto bad;
    }
L_8036858: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036882;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8036882: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036890u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1751(void)
{
    REGS();
    switch (pc) {
    case 0x8036894u: goto L_8036894;
    case 0x80368B8u: goto L_80368B8;
    case 0x80368C6u: goto L_80368C6;
    case 0x80368E2u: goto L_80368E2;
    case 0x80368ECu: goto L_80368EC;
    default: goto bad;
    }
L_8036894: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r9 = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r6 = v << 16; NZ(r6); }
cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r6 = (u32)((s32)v >> 16); NZ(r6); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806E8B8u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x80368B9u; pc = t & ~1u; goto out; }
L_80368B8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r14 = 0x806E8C6u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80368C7u; pc = t & ~1u; goto out; }
L_80368C6: cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r5 + 44, r1);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r4 = r4 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806E8E2u;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80368E3u; pc = t & ~1u; goto out; }
L_80368E2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x806E8ECu;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80368EDu; pc = t & ~1u; goto out; }
L_80368EC: cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r5 + 48, r1);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r5, 0x63u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1752(void)
{
    REGS();
    switch (pc) {
    case 0x8036918u: goto L_8036918;
    default: goto bad;
    }
L_8036918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; r4 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r4 = rd8(r2 + 15);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_803693E;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMN(r1, r0);
cyc -= 2; if (fn == fv) goto L_803694C;
cyc -= 2; goto L_8036948;
L_803693E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; r1 = rd8(r2 + 14);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_803694C;
L_8036948: cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; w8(r2 + 15, r0);
L_803694C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803694Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1753(void)
{
    REGS();
    switch (pc) {
    case 0x8036950u: goto L_8036950;
    case 0x8036996u: goto L_8036996;
    case 0x80369D8u: goto L_80369D8;
    case 0x80369F8u: goto L_80369F8;
    case 0x8036A12u: goto L_8036A12;
    case 0x8036A1Cu: goto L_8036A1C;
    case 0x8036A44u: goto L_8036A44;
    case 0x8036A4Eu: goto L_8036A4E;
    case 0x8036A64u: goto L_8036A64;
    default: goto bad;
    }
L_8036950: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r12 = r1;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r4 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr32(r4 + 12);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r1, r3, r1);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80369D8;
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; SUBS(r0, 0u, r6);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r7 = (u32)((s32)v >> 24); NZ(r7); }
L_8036996: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Bu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80369CC;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80369C4;
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fz || fn != fv) goto L_80369CC;
cyc -= 2; ADDS(r0, r1, r6);
cyc -= 2; goto L_80369CA;
L_80369C4: cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fn == fv) goto L_80369CC;
cyc -= 2; SUBS(r0, r1, r6);
L_80369CA: cyc -= 2; w8(r3 + 0, r0);
L_80369CC: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8036996u; goto out; } goto L_8036996; }
L_80369D8: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8036A64;
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r12;
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = (u32)((s32)v >> 16); NZ(r6); }
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r5, r0, r4);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80369F8: cyc -= 2; SUBS(r4, r2, 0x1u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EA12u;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8036A13u; pc = t & ~1u; goto out; }
L_8036A12: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806EA1Cu;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8036A1Du; pc = t & ~1u; goto out; }
L_8036A1C: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r2 + 44, r1);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EA44u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8036A45u; pc = t & ~1u; goto out; }
L_8036A44: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806EA4Eu;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8036A4Fu; pc = t & ~1u; goto out; }
L_8036A4E: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; SUBS(r5, r5, 0x4u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80369F8u; goto out; } goto L_80369F8; }
L_8036A64: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1754(void)
{
    REGS();
    switch (pc) {
    case 0x8036A70u: goto L_8036A70;
    case 0x8036A90u: goto L_8036A90;
    case 0x8036A9Cu: goto L_8036A9C;
    case 0x8036AA2u: goto L_8036AA2;
    case 0x8036ABEu: goto L_8036ABE;
    case 0x8036AC8u: goto L_8036AC8;
    case 0x8036ADCu: goto L_8036ADC;
    case 0x8036AF8u: goto L_8036AF8;
    case 0x8036B04u: goto L_8036B04;
    case 0x8036B2Au: goto L_8036B2A;
    case 0x8036B36u: goto L_8036B36;
    default: goto bad;
    }
L_8036A70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 12;
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r4, r0, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8036A90;
cyc -= 2; { pc = 0x8036C00u; goto out; }
L_8036A90: cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w32(r13 + 8, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r10 = r0;
L_8036A9C: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8036B40u; goto out; }
L_8036AA2: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 8);
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r5, r2, r1);
cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r2 + r3);
cyc -= 2; r14 = 0x8003ABEu;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8036ABFu; pc = t & ~1u; goto out; }
L_8036ABE: cyc -= 2; r9 = r4;
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) goto L_8036AC8;
cyc -= 2; { pc = 0x8036BF8u; goto out; }
L_8036AC8: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r3 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r3 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r3 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003ADCu;
cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8036ADDu; pc = t & ~1u; goto out; }
L_8036ADC: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x806EAF8u;
cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8036AF9u; pc = t & ~1u; goto out; }
L_8036AF8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x806EB04u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x8036B05u; pc = t & ~1u; goto out; }
L_8036B04: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r2 + 44, r1);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x806EB2Au;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8036B2Bu; pc = t & ~1u; goto out; }
L_8036B2A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x806EB36u;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8036B37u; pc = t & ~1u; goto out; }
L_8036B36: cyc -= 2; r2 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; { pc = 0x8036BEEu; goto out; }
    pc = 0x8036B3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1755(void)
{
    REGS();
    switch (pc) {
    case 0x8036B40u: goto L_8036B40;
    case 0x8036BAAu: goto L_8036BAA;
    case 0x8036BB6u: goto L_8036BB6;
    case 0x8036BDEu: goto L_8036BDE;
    case 0x8036BEAu: goto L_8036BEA;
    case 0x8036BEEu: goto L_8036BEE;
    case 0x8036BF8u: goto L_8036BF8;
    case 0x8036C00u: goto L_8036C00;
    default: goto bad;
    }
L_8036B40: cyc -= 2; SUBS(r2, r4, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 8);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Bu);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r4 = rd8(r5 + 0);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r6 = ldr32(r13 + 4);
cyc -= 2; ADDS(r6, r6, 0xCu);
cyc -= 2; r9 = r2;
cyc -= 2; CMP(r4, r3);
cyc -= 2; if (fz) goto L_8036B8E;
cyc -= 2; SUBS(r0, r3, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8036B7E;
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8036B8E;
cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; goto L_8036B8C;
L_8036B7E: cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_8036B8E;
cyc -= 2; ADDS(r0, r3, r2);
L_8036B8C: cyc -= 2; w8(r5 + 0, r0);
L_8036B8E: cyc -= 2; r3 = r9;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r4, r6, r4);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x806EBAAu;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8036BABu; pc = t & ~1u; goto out; }
L_8036BAA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x806EBB6u;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8036BB7u; pc = t & ~1u; goto out; }
L_8036BB6: cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; ADDS(r5, r6, r7);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r2 + 44, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x806EBDEu;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8036BDFu; pc = t & ~1u; goto out; }
L_8036BDE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x806EBEAu;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8036BEBu; pc = t & ~1u; goto out; }
L_8036BEA: cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r5 + 0);
L_8036BEE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r2 + 48, r1);
L_8036BF8: cyc -= 2; r4 = r9;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8036C00;
cyc -= 2; { pc = 0x8036A9Cu; goto out; }
L_8036C00: cyc -= 2; r13 += 12;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036C0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1756(void)
{
    REGS();
    switch (pc) {
    case 0x8036C10u: goto L_8036C10;
    case 0x8036C58u: goto L_8036C58;
    case 0x8036C70u: goto L_8036C70;
    case 0x8036C76u: goto L_8036C76;
    case 0x8036C7Au: goto L_8036C7A;
    default: goto bad;
    }
L_8036C10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fz) goto L_8036C5C;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x81u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8036C5C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 13, r2);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x80CE850u;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x8036CC2u; goto out; }
L_8036C58: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8036C5C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8036C94u; goto out; }
L_8036C70: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8036C80u; goto out; }
L_8036C76: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x8036C8Au; goto out; }
L_8036C7A: cyc -= 2; { pc = 0x8036CC2u; goto out; }
    pc = 0x8036C7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1757(void)
{
    REGS();
    switch (pc) {
    case 0x8036C80u: goto L_8036C80;
    case 0x8036C8Au: goto L_8036C8A;
    case 0x8036C94u: goto L_8036C94;
    case 0x8036CA2u: goto L_8036CA2;
    default: goto bad;
    }
L_8036C80: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8036CC2u; goto out; }
L_8036C8A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8036CC2u; goto out; }
L_8036C94: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8036CB0u; goto out; }
L_8036CA2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; { pc = 0x8036CC2u; goto out; }
    pc = 0x8036CAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1758(void)
{
    REGS();
    switch (pc) {
    case 0x8036CB0u: goto L_8036CB0;
    case 0x8036CB6u: goto L_8036CB6;
    case 0x8036CC2u: goto L_8036CC2;
    default: goto bad;
    }
L_8036CB0: cyc -= 2; r0 = 0x80CE838u;
cyc -= 2; r14 = 0x8001CB6u;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x8036CB7u; pc = t & ~1u; goto out; }
L_8036CB6: cyc -= 2; r1 = 0x80CE83Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
L_8036CC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036CC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1759(void)
{
    REGS();
    switch (pc) {
    case 0x8036CCCu: goto L_8036CCC;
    case 0x8036CF0u: goto L_8036CF0;
    case 0x8036D0Au: goto L_8036D0A;
    default: goto bad;
    }
L_8036CCC: cyc -= 2; r12 = r0;
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 13, r3);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8036CF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x80CE860u;
cyc -= 2; r14 = 0x8001D0Au;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x8036D0Bu; pc = t & ~1u; goto out; }
L_8036D0A: cyc -= 2; r1 = 0x80CE864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x79u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036D16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1760(void)
{
    REGS();
    switch (pc) {
    case 0x8036D20u: goto L_8036D20;
    case 0x8036D3Au: goto L_8036D3A;
    case 0x8036D48u: goto L_8036D48;
    default: goto bad;
    }
L_8036D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8036D70u; goto out; }
L_8036D3A: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8036D54u; goto out; }
L_8036D48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = 0x8036D78u; goto out; }
    pc = 0x8036D50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1761(void)
{
    REGS();
    switch (pc) {
    case 0x8036D54u: goto L_8036D54;
    case 0x8036D5Au: goto L_8036D5A;
    default: goto bad;
    }
L_8036D54: cyc -= 2; r0 = 0x80CE868u;
cyc -= 2; r14 = 0x8001D5Au;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8036D5Bu; pc = t & ~1u; goto out; }
L_8036D5A: cyc -= 2; r1 = 0x80CE86Bu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8036D78u; goto out; }
    pc = 0x8036D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1762(void)
{
    REGS();
    switch (pc) {
    case 0x8036D70u: goto L_8036D70;
    case 0x8036D78u: goto L_8036D78;
    case 0x8036D7Eu: goto L_8036D7E;
    case 0x8036D80u: goto L_8036D80;
    case 0x8036DBEu: goto L_8036DBE;
    case 0x8036DC2u: goto L_8036DC2;
    case 0x8036DC8u: goto L_8036DC8;
    case 0x8036DE2u: goto L_8036DE2;
    case 0x8036E00u: goto L_8036E00;
    default: goto bad;
    }
L_8036D70: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8036D78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035D7Eu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8036D7Fu; pc = t & ~1u; goto out; }
L_8036D7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8036D80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 11, r2);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x81u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; w8(r0 + 2, r2);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r8_ = r0;
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8036DBE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = 0x8036E80u; goto out; }
L_8036DBE: cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8036E4Cu; goto out; }
L_8036DC2: cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; r14 = 0x8000DC8u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x8036DC9u; pc = t & ~1u; goto out; }
L_8036DC8: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036DE2;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8036E0Cu; goto out; }
L_8036DE2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w16(r4 + 42, r2);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x159u;
cyc -= 2; r14 = 0x80A1E00u;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8036E01u; pc = t & ~1u; goto out; }
L_8036E00: cyc -= 2; { pc = 0x8036E80u; goto out; }
    pc = 0x8036E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1763(void)
{
    REGS();
    switch (pc) {
    case 0x8036E0Cu: goto L_8036E0C;
    case 0x8036E1Eu: goto L_8036E1E;
    case 0x8036E4Au: goto L_8036E4A;
    case 0x8036E4Cu: goto L_8036E4C;
    case 0x8036E80u: goto L_8036E80;
    default: goto bad;
    }
L_8036E0C: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8036E4C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r14 = 0x8000E1Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8036E1Fu; pc = t & ~1u; goto out; }
L_8036E1E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8036E30;
cyc -= 2; w8(r7 + 0, r1);
cyc -= 2; goto L_8036E38;
L_8036E30: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
L_8036E38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8035E4Au;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x8036E4Bu; pc = t & ~1u; goto out; }
L_8036E4A: cyc -= 2; goto L_8036E80;
L_8036E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80CE873u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036E5E;
cyc -= 2; r1 = 0x80CE86Eu;
L_8036E5E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8036E80;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8036E80: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036E8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1764(void)
{
    REGS();
    switch (pc) {
    case 0x8036E94u: goto L_8036E94;
    case 0x8036EA4u: goto L_8036EA4;
    case 0x8036EA8u: goto L_8036EA8;
    case 0x8036EB8u: goto L_8036EB8;
    case 0x8036EBEu: goto L_8036EBE;
    case 0x8036EC8u: goto L_8036EC8;
    case 0x8036ED8u: goto L_8036ED8;
    case 0x8036EDEu: goto L_8036EDE;
    default: goto bad;
    }
L_8036E94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x801CEA4u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x8036EA5u; pc = t & ~1u; goto out; }
L_8036EA4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r7, r4, 0x0u);
L_8036EA8: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CEB8u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8036EB9u; pc = t & ~1u; goto out; }
L_8036EB8: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8036EA8u; goto out; } goto L_8036EA8; }
L_8036EBE: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r5, r0, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8036EDE;
L_8036EC8: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CED8u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8036ED9u; pc = t & ~1u; goto out; }
L_8036ED8: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8036EC8u; goto out; } goto L_8036EC8; }
L_8036EDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036EE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1765(void)
{
    REGS();
    switch (pc) {
    case 0x8036EE0u: goto L_8036EE0;
    default: goto bad;
    }
L_8036EE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8036F28;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036F28;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x9Bu);
cyc -= 2; if (fc && !fz) goto L_8036F20;
cyc -= 2; w8(r2 + 14, r4);
cyc -= 2; goto L_8036F28;
L_8036F20: cyc -= 2; CMP(r0, 0xA4u);
cyc -= 2; if (!fc || fz) goto L_8036F28;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_8036F28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036F2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1766(void)
{
    REGS();
    switch (pc) {
    case 0x8036F2Cu: goto L_8036F2C;
    case 0x8036F3Au: goto L_8036F3A;
    case 0x8036F48u: goto L_8036F48;
    case 0x8036F4Eu: goto L_8036F4E;
    default: goto bad;
    }
L_8036F2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8036F5Eu; goto out; }
L_8036F3A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8036F58u; goto out; }
L_8036F48: cyc -= 2; r0 = 0x163u;
cyc -= 2; r14 = 0x80A1F4Eu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x8036F4Fu; pc = t & ~1u; goto out; }
L_8036F4E: cyc -= 2; { pc = 0x8036F5Eu; goto out; }
    pc = 0x8036F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1767(void)
{
    REGS();
    switch (pc) {
    case 0x8036F58u: goto L_8036F58;
    case 0x8036F5Eu: goto L_8036F5E;
    default: goto bad;
    }
L_8036F58: cyc -= 2; r0 = 0x1B1u;
cyc -= 2; r14 = 0x80A1F5Eu;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x8036F5Fu; pc = t & ~1u; goto out; }
L_8036F5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036F60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1768(void)
{
    REGS();
    switch (pc) {
    case 0x8036F64u: goto L_8036F64;
    default: goto bad;
    }
L_8036F64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8036FC8;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036FC8;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8036FC8;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8036FAC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8036FA2;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r3, r5);
cyc -= 2; goto L_8036FAA;
L_8036FA2: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r3);
L_8036FAA: cyc -= 2; w16(r1 + 0, r0);
L_8036FAC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8036FBC;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8036FC2;
cyc -= 2; goto L_8036FC8;
L_8036FBC: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_8036FC6;
L_8036FC2: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
L_8036FC6: cyc -= 2; w16(r4 + 0, r0);
L_8036FC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1769(void)
{
    REGS();
    switch (pc) {
    case 0x8036FCCu: goto L_8036FCC;
    case 0x8036FD4u: goto L_8036FD4;
    case 0x8036FDAu: goto L_8036FDA;
    case 0x8036FE8u: goto L_8036FE8;
    default: goto bad;
    }
L_8036FCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000FD4u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x8036FD5u; pc = t & ~1u; goto out; }
L_8036FD4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8036FF0u; goto out; }
L_8036FDA: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFFE8u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8036FE9u; pc = t & ~1u; goto out; }
L_8036FE8: cyc -= 2; { pc = 0x8037004u; goto out; }
    pc = 0x8036FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1770(void)
{
    REGS();
    switch (pc) {
    case 0x8036FF0u: goto L_8036FF0;
    case 0x8036FF8u: goto L_8036FF8;
    case 0x8037004u: goto L_8037004;
    default: goto bad;
    }
L_8036FF0: cyc -= 2; r4 = 0x80CE970u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001FF8u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8036FF9u; pc = t & ~1u; goto out; }
L_8036FF8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000004u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8037005u; pc = t & ~1u; goto out; }
L_8037004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1771(void)
{
    REGS();
    switch (pc) {
    case 0x803700Cu: goto L_803700C;
    case 0x803701Cu: goto L_803701C;
    default: goto bad;
    }
L_803700C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE988u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800001Cu;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x803701Du; pc = t & ~1u; goto out; }
L_803701C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803701Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1772(void)
{
    REGS();
    switch (pc) {
    case 0x8037024u: goto L_8037024;
    case 0x803702Cu: goto L_803702C;
    case 0x8037036u: goto L_8037036;
    case 0x803708Au: goto L_803708A;
    default: goto bad;
    }
L_8037024: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x803702Cu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x803702Du; pc = t & ~1u; goto out; }
L_803702C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) { pc = 0x8037090u; goto out; }
L_8037036: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x800008Au;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x803708Bu; pc = t & ~1u; goto out; }
L_803708A: cyc -= 2; { pc = 0x803709Eu; goto out; }
    pc = 0x803708Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1773(void)
{
    REGS();
    switch (pc) {
    case 0x8037090u: goto L_8037090;
    case 0x803709Eu: goto L_803709E;
    case 0x80370A6u: goto L_80370A6;
    default: goto bad;
    }
L_8037090: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803709E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803709Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x803709Fu; pc = t & ~1u; goto out; }
L_803709E: cyc -= 2; r1 = 0x80CE970u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804A0A6u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80370A7u; pc = t & ~1u; goto out; }
L_80370A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80370A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1774(void)
{
    REGS();
    switch (pc) {
    case 0x80370ACu: goto L_80370AC;
    case 0x80370BCu: goto L_80370BC;
    default: goto bad;
    }
L_80370AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE9A4u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000BCu;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x80370BDu; pc = t & ~1u; goto out; }
L_80370BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80370BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1775(void)
{
    REGS();
    switch (pc) {
    case 0x80370C4u: goto L_80370C4;
    case 0x80370CCu: goto L_80370CC;
    default: goto bad;
    }
L_80370C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80370CCu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x80370CDu; pc = t & ~1u; goto out; }
L_80370CC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80370DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

