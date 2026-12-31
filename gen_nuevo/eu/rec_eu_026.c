#include "rec.h"

void eu_rec_8052(void)
{
    REGS();
    switch (pc) {
    case 0x80952F8u: goto L_80952F8;
    case 0x809530Cu: goto L_809530C;
    default: goto bad;
    }
L_80952F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x16u; NZ(r3);
cyc -= 2; r14 = 0x805E30Cu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x809530Du; pc = t & ~1u; goto out; }
L_809530C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8095316;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8095316: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809531Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8053(void)
{
    REGS();
    switch (pc) {
    case 0x809531Cu: goto L_809531C;
    case 0x8095326u: goto L_8095326;
    default: goto bad;
    }
L_809531C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x80953D4u; goto out; }
L_8095326: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8095334u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8095330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8054(void)
{
    REGS();
    switch (pc) {
    case 0x809534Cu: goto L_809534C;
    case 0x809535Cu: goto L_809535C;
    case 0x8095364u: goto L_8095364;
    case 0x809536Au: goto L_809536A;
    case 0x809536Cu: goto L_809536C;
    case 0x8095376u: goto L_8095376;
    case 0x80953A2u: goto L_80953A2;
    case 0x80953ACu: goto L_80953AC;
    case 0x80953D4u: goto L_80953D4;
    default: goto bad;
    }
L_809534C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D35Cu;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x809535Du; pc = t & ~1u; goto out; }
L_809535C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D364u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8095365u; pc = t & ~1u; goto out; }
L_8095364: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D36Au;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x809536Bu; pc = t & ~1u; goto out; }
L_809536A: cyc -= 2; goto L_80953D4;
L_809536C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8095376: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 ^= r5; NZ(r0);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80953D4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; goto L_80953D2;
L_80953A2: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80953AC: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 ^= r5; NZ(r0);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80953D4;
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r2 &= r3; NZ(r2);
L_80953D2: cyc -= 2; w8(r4 + 24, r2);
L_80953D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80953D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8055(void)
{
    REGS();
    switch (pc) {
    case 0x80953D8u: goto L_80953D8;
    case 0x80953F4u: goto L_80953F4;
    case 0x809541Au: goto L_809541A;
    case 0x8095428u: goto L_8095428;
    case 0x8095430u: goto L_8095430;
    case 0x8095434u: goto L_8095434;
    default: goto bad;
    }
L_80953D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095408;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80163F4u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80953F5u; pc = t & ~1u; goto out; }
L_80953F4: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
L_8095408: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 24, r1);
cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x809545Eu; goto out; }
L_809541A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809543Cu; goto out; }
L_8095428: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809545Eu; goto out; }
L_8095430: cyc -= 2; r14 = 0x805D434u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8095435u; pc = t & ~1u; goto out; }
L_8095434: cyc -= 2; { pc = 0x809546Cu; goto out; }
    pc = 0x8095436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8056(void)
{
    REGS();
    switch (pc) {
    case 0x809543Cu: goto L_809543C;
    case 0x809544Eu: goto L_809544E;
    case 0x809545Eu: goto L_809545E;
    case 0x809546Au: goto L_809546A;
    case 0x809546Cu: goto L_809546C;
    default: goto bad;
    }
L_809543C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = ldr16(r2 + 18);
cyc -= 2; r1 = rd8(r2 + 30);
cyc -= 2; r14 = 0x806F44Eu;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x809544Fu; pc = t & ~1u; goto out; }
L_809544E: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
L_809545E: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808046Au;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x809546Bu; pc = t & ~1u; goto out; }
L_809546A: cyc -= 2; w8(r5 + 10, r4);
L_809546C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809546Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8057(void)
{
    REGS();
    switch (pc) {
    case 0x8095470u: goto L_8095470;
    case 0x809547Eu: goto L_809547E;
    case 0x809548Cu: goto L_809548C;
    default: goto bad;
    }
L_8095470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x80A147Eu;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x809547Fu; pc = t & ~1u; goto out; }
L_809547E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809548C;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E48Cu;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x809548Du; pc = t & ~1u; goto out; }
L_809548C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809548Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8058(void)
{
    REGS();
    switch (pc) {
    case 0x8095490u: goto L_8095490;
    case 0x80954A2u: goto L_80954A2;
    default: goto bad;
    }
L_8095490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80954A4;
cyc -= 2; r14 = 0x805D4A2u;
cyc -= 2; { u32 t = r14 + 3430; r14 = 0x80954A3u; pc = t & ~1u; goto out; }
L_80954A2: cyc -= 2; goto L_80954D6;
L_80954A4: cyc -= 2; r3 = ldr32(r2 + 80);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80954D6;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80954C8;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; goto L_80954D6;
L_80954C8: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 24, r1);
L_80954D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80954D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8059(void)
{
    REGS();
    switch (pc) {
    case 0x80954D8u: goto L_80954D8;
    case 0x80954E6u: goto L_80954E6;
    case 0x80954F6u: goto L_80954F6;
    case 0x80954F8u: goto L_80954F8;
    case 0x8095510u: goto L_8095510;
    case 0x809553Eu: goto L_809553E;
    default: goto bad;
    }
L_80954D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A14E6u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80954E7u; pc = t & ~1u; goto out; }
L_80954E6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80954F6;
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E4F6u;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80954F7u; pc = t & ~1u; goto out; }
L_80954F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80954F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095510;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003510u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8095511u; pc = t & ~1u; goto out; }
L_8095510: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809553A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_8095534;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8095534: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809553E;
L_809553A: cyc -= 2; r14 = 0x805D53Eu;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x809553Fu; pc = t & ~1u; goto out; }
L_809553E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8060(void)
{
    REGS();
    switch (pc) {
    case 0x8095540u: goto L_8095540;
    case 0x809554Eu: goto L_809554E;
    case 0x8095560u: goto L_8095560;
    default: goto bad;
    }
L_8095540: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A154Eu;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x809554Fu; pc = t & ~1u; goto out; }
L_809554E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809556C;
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E560u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8095561u; pc = t & ~1u; goto out; }
L_8095560: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; w8(r4 + 31, r0);
L_809556C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809556Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8061(void)
{
    REGS();
    switch (pc) {
    case 0x8095570u: goto L_8095570;
    case 0x8095590u: goto L_8095590;
    case 0x8095596u: goto L_8095596;
    case 0x809559Eu: goto L_809559E;
    case 0x80955A4u: goto L_80955A4;
    case 0x80955AAu: goto L_80955AA;
    case 0x80955BCu: goto L_80955BC;
    default: goto bad;
    }
L_8095570: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095596;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D590u;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8095591u; pc = t & ~1u; goto out; }
L_8095590: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D596u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x8095597u; pc = t & ~1u; goto out; }
L_8095596: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D59Eu;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x809559Fu; pc = t & ~1u; goto out; }
L_809559E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D5A4u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x80955A5u; pc = t & ~1u; goto out; }
L_80955A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035AAu;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80955ABu; pc = t & ~1u; goto out; }
L_80955AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80955BCu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80955BDu; pc = t & ~1u; goto out; }
L_80955BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80955BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8062(void)
{
    REGS();
    switch (pc) {
    case 0x80955C0u: goto L_80955C0;
    case 0x80955DEu: goto L_80955DE;
    default: goto bad;
    }
L_80955C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80955DE;
cyc -= 2; r1 = 0x8122248u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801C5DEu;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x80955DFu; pc = t & ~1u; goto out; }
L_80955DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80955E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8063(void)
{
    REGS();
    switch (pc) {
    case 0x80955E4u: goto L_80955E4;
    case 0x80955F2u: goto L_80955F2;
    case 0x8095600u: goto L_8095600;
    case 0x8095610u: goto L_8095610;
    default: goto bad;
    }
L_80955E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A15F2u;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x80955F3u; pc = t & ~1u; goto out; }
L_80955F2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8095616;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E600u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x8095601u; pc = t & ~1u; goto out; }
L_8095600: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C610u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8095611u; pc = t & ~1u; goto out; }
L_8095610: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8095616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8064(void)
{
    REGS();
    switch (pc) {
    case 0x809561Cu: goto L_809561C;
    case 0x809562Cu: goto L_809562C;
    case 0x809563Au: goto L_809563A;
    case 0x8095642u: goto L_8095642;
    default: goto bad;
    }
L_809561C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A162Cu;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x809562Du; pc = t & ~1u; goto out; }
L_809562C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8095648;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E63Au;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x809563Bu; pc = t & ~1u; goto out; }
L_809563A: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C642u;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x8095643u; pc = t & ~1u; goto out; }
L_8095642: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8095648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809564Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8065(void)
{
    REGS();
    switch (pc) {
    case 0x809564Cu: goto L_809564C;
    case 0x8095660u: goto L_8095660;
    case 0x8095666u: goto L_8095666;
    case 0x8095676u: goto L_8095676;
    case 0x809567Eu: goto L_809567E;
    default: goto bad;
    }
L_809564C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x2033280u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8095660;
cyc -= 2; r14 = 0x805D660u;
cyc -= 2; { u32 t = r14 + 2984; r14 = 0x8095661u; pc = t & ~1u; goto out; }
L_8095660: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095684u; goto out; }
L_8095666: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095676;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D676u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8095677u; pc = t & ~1u; goto out; }
L_8095676: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D67Eu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x809567Fu; pc = t & ~1u; goto out; }
L_809567E: cyc -= 2; { pc = 0x8095704u; goto out; }
    pc = 0x8095680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8066(void)
{
    REGS();
    switch (pc) {
    case 0x8095684u: goto L_8095684;
    case 0x80956A4u: goto L_80956A4;
    case 0x80956C0u: goto L_80956C0;
    case 0x80956F0u: goto L_80956F0;
    case 0x80956F6u: goto L_80956F6;
    case 0x80956FCu: goto L_80956FC;
    case 0x8095704u: goto L_8095704;
    default: goto bad;
    }
L_8095684: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80956C0;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Bu; NZ(r1);
cyc -= 2; r14 = 0x80036A4u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80956A5u; pc = t & ~1u; goto out; }
L_80956A4: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E6C0u;
cyc -= 2; { u32 t = r14 + 3632; r14 = 0x80956C1u; pc = t & ~1u; goto out; }
L_80956C0: cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80956E6;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80956E6;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_80956E6: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036F0u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80956F1u; pc = t & ~1u; goto out; }
L_80956F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036F6u;
cyc -= 2; { u32 t = r14 + 3094; r14 = 0x80956F7u; pc = t & ~1u; goto out; }
L_80956F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036FCu;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x80956FDu; pc = t & ~1u; goto out; }
L_80956FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095704;
cyc -= 2; r14 = 0x805D704u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8095705u; pc = t & ~1u; goto out; }
L_8095704: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095706u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8067(void)
{
    REGS();
    switch (pc) {
    case 0x809570Cu: goto L_809570C;
    case 0x809571Cu: goto L_809571C;
    case 0x809572Au: goto L_809572A;
    case 0x8095732u: goto L_8095732;
    default: goto bad;
    }
L_809570C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A171Cu;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x809571Du; pc = t & ~1u; goto out; }
L_809571C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8095738;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E72Au;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x809572Bu; pc = t & ~1u; goto out; }
L_809572A: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C732u;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x8095733u; pc = t & ~1u; goto out; }
L_8095732: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8095738: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809573Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8068(void)
{
    REGS();
    switch (pc) {
    case 0x809573Cu: goto L_809573C;
    case 0x8095754u: goto L_8095754;
    case 0x8095780u: goto L_8095780;
    case 0x8095796u: goto L_8095796;
    case 0x80957A0u: goto L_80957A0;
    case 0x80957B2u: goto L_80957B2;
    default: goto bad;
    }
L_809573C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A1754u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8095755u; pc = t & ~1u; goto out; }
L_8095754: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80957BA;
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095770;
cyc -= 2; r7 = 0x10u; NZ(r7);
cyc -= 2; r6 = 0x1Fu; NZ(r6);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; goto L_8095792;
L_8095770: cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; r6 = 0xFu; NZ(r6);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; r4 = 0x8122256u;
cyc -= 2; r14 = 0x8000780u;
cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8095781u; pc = t & ~1u; goto out; }
L_8095780: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
L_8095792: cyc -= 2; r14 = 0x8000796u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8095797u; pc = t & ~1u; goto out; }
L_8095796: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r4 &= r6; NZ(r4);
cyc -= 2; SUBS(r4, r7, r4);
cyc -= 2; r14 = 0x80007A0u;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x80957A1u; pc = t & ~1u; goto out; }
L_80957A0: cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; SUBS(r3, r7, r6);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806E7B2u;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x80957B3u; pc = t & ~1u; goto out; }
L_80957B2: cyc -= 2; r2 = r10;
cyc -= 2; w32(r5 + 32, r2);
cyc -= 2; r0 = r8_;
cyc -= 2; w16(r5 + 36, r0);
L_80957BA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80957C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8069(void)
{
    REGS();
    switch (pc) {
    case 0x80957C8u: goto L_80957C8;
    case 0x80957D2u: goto L_80957D2;
    case 0x8095800u: goto L_8095800;
    case 0x809580Eu: goto L_809580E;
    default: goto bad;
    }
L_80957C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095852u; goto out; }
L_80957D2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80957F4;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_80957EA;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80957F0;
cyc -= 2; goto L_80957FA;
L_80957EA: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_80957F8;
cyc -= 2; goto L_80957FA;
L_80957F0: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_80957FA;
L_80957F4: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_80957FA;
L_80957F8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80957FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C800u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8095801u; pc = t & ~1u; goto out; }
L_8095800: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095828u; goto out; }
L_809580E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x8BFu;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; { pc = 0x8095836u; goto out; }
    pc = 0x809581Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8070(void)
{
    REGS();
    switch (pc) {
    case 0x8095828u: goto L_8095828;
    case 0x8095836u: goto L_8095836;
    case 0x8095840u: goto L_8095840;
    case 0x8095852u: goto L_8095852;
    case 0x8095870u: goto L_8095870;
    case 0x8095890u: goto L_8095890;
    case 0x80958AEu: goto L_80958AE;
    default: goto bad;
    }
L_8095828: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x8E3u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xD6u; NZ(r0);
L_8095836: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E840u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8095841u; pc = t & ~1u; goto out; }
L_8095840: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8095852: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8095870;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xEAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2870u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8095871u; pc = t & ~1u; goto out; }
L_8095870: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_809588C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8095890;
L_809588C: cyc -= 2; r14 = 0x805D890u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8095891u; pc = t & ~1u; goto out; }
L_8095890: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80958AE;
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038AEu;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x80958AFu; pc = t & ~1u; goto out; }
L_80958AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80958B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8071(void)
{
    REGS();
    switch (pc) {
    case 0x80958B8u: goto L_80958B8;
    case 0x80958C8u: goto L_80958C8;
    case 0x80958D6u: goto L_80958D6;
    case 0x80958E6u: goto L_80958E6;
    default: goto bad;
    }
L_80958B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; r5 = 0xC0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7Bu; NZ(r1);
cyc -= 2; r14 = 0x807B8C8u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80958C9u; pc = t & ~1u; goto out; }
L_80958C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80958CE;
cyc -= 2; r4 = 0x4u; NZ(r4);
L_80958CE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x807B8D6u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80958D7u; pc = t & ~1u; goto out; }
L_80958D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80958DC;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_80958DC: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A18E6u;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x80958E7u; pc = t & ~1u; goto out; }
L_80958E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80958E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8072(void)
{
    REGS();
    switch (pc) {
    case 0x80958E8u: goto L_80958E8;
    case 0x80958FCu: goto L_80958FC;
    case 0x8095904u: goto L_8095904;
    case 0x809590Au: goto L_809590A;
    case 0x8095910u: goto L_8095910;
    default: goto bad;
    }
L_80958E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80958FC;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C8FCu;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x80958FDu; pc = t & ~1u; goto out; }
L_80958FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C904u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8095905u; pc = t & ~1u; goto out; }
L_8095904: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C90Au;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x809590Bu; pc = t & ~1u; goto out; }
L_809590A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003910u;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8095911u; pc = t & ~1u; goto out; }
L_8095910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8073(void)
{
    REGS();
    switch (pc) {
    case 0x8095914u: goto L_8095914;
    case 0x8095928u: goto L_8095928;
    case 0x8095930u: goto L_8095930;
    case 0x8095938u: goto L_8095938;
    case 0x809593Eu: goto L_809593E;
    case 0x8095944u: goto L_8095944;
    case 0x8095950u: goto L_8095950;
    default: goto bad;
    }
L_8095914: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095930;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C928u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8095929u; pc = t & ~1u; goto out; }
L_8095928: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003930u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x8095931u; pc = t & ~1u; goto out; }
L_8095930: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C938u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8095939u; pc = t & ~1u; goto out; }
L_8095938: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C93Eu;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x809593Fu; pc = t & ~1u; goto out; }
L_809593E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003944u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x8095945u; pc = t & ~1u; goto out; }
L_8095944: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8095950;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E950u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8095951u; pc = t & ~1u; goto out; }
L_8095950: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8074(void)
{
    REGS();
    switch (pc) {
    case 0x8095954u: goto L_8095954;
    case 0x8095964u: goto L_8095964;
    case 0x8095974u: goto L_8095974;
    case 0x8095992u: goto L_8095992;
    case 0x809599Au: goto L_809599A;
    case 0x80959AAu: goto L_80959AA;
    case 0x80959BAu: goto L_80959BA;
    case 0x80959D8u: goto L_80959D8;
    case 0x80959E8u: goto L_80959E8;
    default: goto bad;
    }
L_8095954: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x23u; NZ(r1);
cyc -= 2; r2 = 0x49u; NZ(r2);
cyc -= 2; r14 = 0x80A1964u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8095965u; pc = t & ~1u; goto out; }
L_8095964: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80959A0;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E974u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8095975u; pc = t & ~1u; goto out; }
L_8095974: cyc -= 2; r1 = 0x811467Cu;
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E992u;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x8095993u; pc = t & ~1u; goto out; }
L_8095992: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C99Au;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x809599Bu; pc = t & ~1u; goto out; }
L_809599A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_80959A0: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r2 = 0x4Au; NZ(r2);
cyc -= 2; r14 = 0x80A19AAu;
cyc -= 2; { u32 t = r14 + 2002; r14 = 0x80959ABu; pc = t & ~1u; goto out; }
L_80959AA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80959EE;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9BAu;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x80959BBu; pc = t & ~1u; goto out; }
L_80959BA: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9D8u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x80959D9u; pc = t & ~1u; goto out; }
L_80959D8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C9E8u;
cyc -= 2; { u32 t = r14 + 2828; r14 = 0x80959E9u; pc = t & ~1u; goto out; }
L_80959E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_80959EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80959F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8075(void)
{
    REGS();
    switch (pc) {
    case 0x80959F8u: goto L_80959F8;
    case 0x8095A1Cu: goto L_8095A1C;
    case 0x8095A22u: goto L_8095A22;
    case 0x8095A2Eu: goto L_8095A2E;
    case 0x8095A34u: goto L_8095A34;
    case 0x8095A3Cu: goto L_8095A3C;
    default: goto bad;
    }
L_80959F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095A1C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Bu; NZ(r1);
cyc -= 2; r14 = 0x8003A1Cu;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x8095A1Du; pc = t & ~1u; goto out; }
L_8095A1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A22u;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x8095A23u; pc = t & ~1u; goto out; }
L_8095A22: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA2Eu;
cyc -= 2; { u32 t = r14 + 1598; r14 = 0x8095A2Fu; pc = t & ~1u; goto out; }
L_8095A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A34u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8095A35u; pc = t & ~1u; goto out; }
L_8095A34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095A3C;
cyc -= 2; r14 = 0x805DA3Cu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8095A3Du; pc = t & ~1u; goto out; }
L_8095A3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095A3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8076(void)
{
    REGS();
    switch (pc) {
    case 0x8095A40u: goto L_8095A40;
    case 0x8095A48u: goto L_8095A48;
    case 0x8095A52u: goto L_8095A52;
    case 0x8095A60u: goto L_8095A60;
    case 0x8095A68u: goto L_8095A68;
    case 0x8095A7Eu: goto L_8095A7E;
    default: goto bad;
    }
L_8095A40: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = 0x8122266u;
L_8095A48: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x25u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A52u;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8095A53u; pc = t & ~1u; goto out; }
L_8095A52: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8095A76;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA60u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x8095A61u; pc = t & ~1u; goto out; }
L_8095A60: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x8000A68u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8095A69u; pc = t & ~1u; goto out; }
L_8095A68: cyc -= 2; r2 = 0xF8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 36, r0);
L_8095A76: cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x7u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8095A48u; goto out; } goto L_8095A48; }
L_8095A7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095A80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8077(void)
{
    REGS();
    switch (pc) {
    case 0x8095A84u: goto L_8095A84;
    case 0x8095A98u: goto L_8095A98;
    case 0x8095AACu: goto L_8095AAC;
    case 0x8095AC4u: goto L_8095AC4;
    default: goto bad;
    }
L_8095A84: cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 30, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8095A98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x8122276u;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x26u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AACu;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x8095AADu; pc = t & ~1u; goto out; }
L_8095AAC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8095AC4;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r4 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EAC4u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8095AC5u; pc = t & ~1u; goto out; }
L_8095AC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8078(void)
{
    REGS();
    switch (pc) {
    case 0x8095ACCu: goto L_8095ACC;
    case 0x8095ADAu: goto L_8095ADA;
    case 0x8095AEAu: goto L_8095AEA;
    default: goto bad;
    }
L_8095ACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x27u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ADAu;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8095ADBu; pc = t & ~1u; goto out; }
L_8095ADA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8095AEA;
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EAEAu;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x8095AEBu; pc = t & ~1u; goto out; }
L_8095AEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095AECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8079(void)
{
    REGS();
    switch (pc) {
    case 0x8095AF0u: goto L_8095AF0;
    case 0x8095AFEu: goto L_8095AFE;
    case 0x8095B0Eu: goto L_8095B0E;
    default: goto bad;
    }
L_8095AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AFEu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8095AFFu; pc = t & ~1u; goto out; }
L_8095AFE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8095B0E;
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB0Eu;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8095B0Fu; pc = t & ~1u; goto out; }
L_8095B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8080(void)
{
    REGS();
    switch (pc) {
    case 0x8095B14u: goto L_8095B14;
    case 0x8095B1Cu: goto L_8095B1C;
    default: goto bad;
    }
L_8095B14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8095B1Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8095B1Du; pc = t & ~1u; goto out; }
L_8095B1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8081(void)
{
    REGS();
    switch (pc) {
    case 0x8095B20u: goto L_8095B20;
    case 0x8095B28u: goto L_8095B28;
    default: goto bad;
    }
L_8095B20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8095B28u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8095B29u; pc = t & ~1u; goto out; }
L_8095B28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8082(void)
{
    REGS();
    switch (pc) {
    case 0x8095B2Cu: goto L_8095B2C;
    case 0x8095B42u: goto L_8095B42;
    case 0x8095B4Au: goto L_8095B4A;
    case 0x8095B50u: goto L_8095B50;
    case 0x8095B5Au: goto L_8095B5A;
    case 0x8095B64u: goto L_8095B64;
    default: goto bad;
    }
L_8095B2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095B42;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807CB42u;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x8095B43u; pc = t & ~1u; goto out; }
L_8095B42: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CB4Au;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x8095B4Bu; pc = t & ~1u; goto out; }
L_8095B4A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807CB50u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8095B51u; pc = t & ~1u; goto out; }
L_8095B50: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003B5Au;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8095B5Bu; pc = t & ~1u; goto out; }
L_8095B5A: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; w8(r5 + 10, r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807FB64u;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x8095B65u; pc = t & ~1u; goto out; }
L_8095B64: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8083(void)
{
    REGS();
    switch (pc) {
    case 0x8095B68u: goto L_8095B68;
    case 0x8095B74u: goto L_8095B74;
    default: goto bad;
    }
L_8095B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x804FB74u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x8095B75u; pc = t & ~1u; goto out; }
L_8095B74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8084(void)
{
    REGS();
    switch (pc) {
    case 0x8095B78u: goto L_8095B78;
    case 0x8095B84u: goto L_8095B84;
    default: goto bad;
    }
L_8095B78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804FB84u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x8095B85u; pc = t & ~1u; goto out; }
L_8095B84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8085(void)
{
    REGS();
    switch (pc) {
    case 0x8095B88u: goto L_8095B88;
    case 0x8095BA2u: goto L_8095BA2;
    default: goto bad;
    }
L_8095B88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; r0 = 0x8122284u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = rd8(r4 + 12);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8077BA2u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8095BA3u; pc = t & ~1u; goto out; }
L_8095BA2: cyc -= 2; w32(r5 + 72, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095BA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8086(void)
{
    REGS();
    switch (pc) {
    case 0x8095BACu: goto L_8095BAC;
    case 0x8095BBCu: goto L_8095BBC;
    default: goto bad;
    }
L_8095BAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81228B0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000BBCu;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x8095BBDu; pc = t & ~1u; goto out; }
L_8095BBC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8087(void)
{
    REGS();
    switch (pc) {
    case 0x8095BC4u: goto L_8095BC4;
    case 0x8095BDEu: goto L_8095BDE;
    case 0x8095BE2u: goto L_8095BE2;
    case 0x8095BE6u: goto L_8095BE6;
    default: goto bad;
    }
L_8095BC4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; w16(r5 + 36, r6);
cyc -= 2; r0 = 0x80FC7ECu;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8095BDE;
cyc -= 2; { pc = 0x8095D24u; goto out; }
L_8095BDE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8095BECu; goto out; }
L_8095BE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095BF8u; goto out; }
L_8095BE6: cyc -= 2; { pc = 0x8095D9Au; goto out; }
    pc = 0x8095BE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8088(void)
{
    REGS();
    switch (pc) {
    case 0x8095BECu: goto L_8095BEC;
    case 0x8095BF2u: goto L_8095BF2;
    case 0x8095BF6u: goto L_8095BF6;
    case 0x8095BF8u: goto L_8095BF8;
    case 0x8095BFEu: goto L_8095BFE;
    case 0x8095C02u: goto L_8095C02;
    case 0x8095C08u: goto L_8095C08;
    case 0x8095C0Cu: goto L_8095C0C;
    case 0x8095C1Au: goto L_8095C1A;
    case 0x8095C28u: goto L_8095C28;
    default: goto bad;
    }
L_8095BEC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8095BF2;
cyc -= 2; { pc = 0x8095D36u; goto out; }
L_8095BF2: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8095C8Cu; goto out; }
L_8095BF6: cyc -= 2; { pc = 0x8095D9Au; goto out; }
L_8095BF8: cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r14 = 0x807BBFEu;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8095BFFu; pc = t & ~1u; goto out; }
L_8095BFE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095C6Au; goto out; }
L_8095C02: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x807BC08u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x8095C09u; pc = t & ~1u; goto out; }
L_8095C08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095C34u; goto out; }
L_8095C0C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EC1Au;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x8095C1Bu; pc = t & ~1u; goto out; }
L_8095C1A: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r1 = 0xDCu; NZ(r1);
cyc -= 2; r14 = 0x7FFFC28u;
cyc -= 2; { u32 t = r14 + 1406; r14 = 0x8095C29u; pc = t & ~1u; goto out; }
L_8095C28: cyc -= 2; { pc = 0x8095D9Au; goto out; }
    pc = 0x8095C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8089(void)
{
    REGS();
    switch (pc) {
    case 0x8095C34u: goto L_8095C34;
    case 0x8095C3Au: goto L_8095C3A;
    case 0x8095C3Eu: goto L_8095C3E;
    case 0x8095C46u: goto L_8095C46;
    default: goto bad;
    }
L_8095C34: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x807BC3Au;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x8095C3Bu; pc = t & ~1u; goto out; }
L_8095C3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095C58u; goto out; }
L_8095C3E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003C46u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x8095C47u; pc = t & ~1u; goto out; }
L_8095C46: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x403Bu;
cyc -= 2; { pc = 0x8095D54u; goto out; }
    pc = 0x8095C54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8090(void)
{
    REGS();
    switch (pc) {
    case 0x8095C58u: goto L_8095C58;
    case 0x8095C64u: goto L_8095C64;
    case 0x8095C68u: goto L_8095C68;
    case 0x8095C6Au: goto L_8095C6A;
    case 0x8095C86u: goto L_8095C86;
    default: goto bad;
    }
L_8095C58: cyc -= 2; w8(r5 + 11, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8095C64u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8095C65u; pc = t & ~1u; goto out; }
L_8095C64: cyc -= 2; r14 = 0x805DC68u;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8095C69u; pc = t & ~1u; goto out; }
L_8095C68: cyc -= 2; { pc = 0x8095D9Au; goto out; }
L_8095C6A: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xD0u);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C86u;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8095C87u; pc = t & ~1u; goto out; }
L_8095C86: cyc -= 2; { pc = 0x8095DAAu; goto out; }
    pc = 0x8095C88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8091(void)
{
    REGS();
    switch (pc) {
    case 0x8095C8Cu: goto L_8095C8C;
    case 0x8095C92u: goto L_8095C92;
    case 0x8095C96u: goto L_8095C96;
    case 0x8095C9Cu: goto L_8095C9C;
    case 0x8095CA0u: goto L_8095CA0;
    case 0x8095CD2u: goto L_8095CD2;
    default: goto bad;
    }
L_8095C8C: cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r14 = 0x807BC92u;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x8095C93u; pc = t & ~1u; goto out; }
L_8095C92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095CE0u; goto out; }
L_8095C96: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x807BC9Cu;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8095C9Du; pc = t & ~1u; goto out; }
L_8095C9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095CDCu; goto out; }
L_8095CA0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v << 29; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v >> 29; NZ(r2); }
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; w8(r1 + 0, r6);
cyc -= 2; r3 = 0xFFE80000u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806ECD2u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8095CD3u; pc = t & ~1u; goto out; }
L_8095CD2: cyc -= 2; { pc = 0x8095CE0u; goto out; }
    pc = 0x8095CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8092(void)
{
    REGS();
    switch (pc) {
    case 0x8095CDCu: goto L_8095CDC;
    case 0x8095CE0u: goto L_8095CE0;
    case 0x8095CECu: goto L_8095CEC;
    case 0x8095CFEu: goto L_8095CFE;
    case 0x8095D12u: goto L_8095D12;
    case 0x8095D18u: goto L_8095D18;
    default: goto bad;
    }
L_8095CDC: cyc -= 2; r14 = 0x805DCE0u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8095CE1u; pc = t & ~1u; goto out; }
L_8095CE0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6Bu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1CECu;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8095CEDu; pc = t & ~1u; goto out; }
L_8095CEC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8095CFE;
cyc -= 2; r2 = 0xFFE40000u;
cyc -= 2; r3 = 0xFFD80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECFEu;
cyc -= 2; { u32 t = r14 + 1930; r14 = 0x8095CFFu; pc = t & ~1u; goto out; }
L_8095CFE: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 22, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x8003D12u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8095D13u; pc = t & ~1u; goto out; }
L_8095D12: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8095D18u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x8095D19u; pc = t & ~1u; goto out; }
L_8095D18: cyc -= 2; { pc = 0x8095DAAu; goto out; }
    pc = 0x8095D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8093(void)
{
    REGS();
    switch (pc) {
    case 0x8095D24u: goto L_8095D24;
    case 0x8095D34u: goto L_8095D34;
    case 0x8095D36u: goto L_8095D36;
    case 0x8095D3Cu: goto L_8095D3C;
    case 0x8095D40u: goto L_8095D40;
    case 0x8095D48u: goto L_8095D48;
    case 0x8095D54u: goto L_8095D54;
    case 0x8095D7Eu: goto L_8095D7E;
    default: goto bad;
    }
L_8095D24: cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DD34u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x8095D35u; pc = t & ~1u; goto out; }
L_8095D34: cyc -= 2; { pc = 0x8095D9Au; goto out; }
L_8095D36: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x807BD3Cu;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x8095D3Du; pc = t & ~1u; goto out; }
L_8095D3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8095D88u; goto out; }
L_8095D40: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8003D48u;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8095D49u; pc = t & ~1u; goto out; }
L_8095D48: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x4032u;
L_8095D54: cyc -= 2; r2 = 0x2Eu; NZ(r2);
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
cyc -= 2; r14 = 0x7FFFD7Eu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8095D7Fu; pc = t & ~1u; goto out; }
L_8095D7E: cyc -= 2; { pc = 0x8095DAAu; goto out; }
    pc = 0x8095D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8094(void)
{
    REGS();
    switch (pc) {
    case 0x8095D88u: goto L_8095D88;
    case 0x8095D94u: goto L_8095D94;
    case 0x8095D98u: goto L_8095D98;
    case 0x8095D9Au: goto L_8095D9A;
    case 0x8095DA4u: goto L_8095DA4;
    case 0x8095DAAu: goto L_8095DAA;
    case 0x8095DACu: goto L_8095DAC;
    case 0x8095DBAu: goto L_8095DBA;
    case 0x8095DC4u: goto L_8095DC4;
    case 0x8095DCAu: goto L_8095DCA;
    case 0x8095DCCu: goto L_8095DCC;
    case 0x8095DD8u: goto L_8095DD8;
    case 0x8095DE0u: goto L_8095DE0;
    case 0x8095DE6u: goto L_8095DE6;
    case 0x8095DEAu: goto L_8095DEA;
    default: goto bad;
    }
L_8095D88: cyc -= 2; w8(r5 + 11, r4);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8095D94u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8095D95u; pc = t & ~1u; goto out; }
L_8095D94: cyc -= 2; r14 = 0x805DD98u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8095D99u; pc = t & ~1u; goto out; }
L_8095D98: cyc -= 2; goto L_8095DAA;
L_8095D9A: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DA4u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8095DA5u; pc = t & ~1u; goto out; }
L_8095DA4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8095DAAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8095DABu; pc = t & ~1u; goto out; }
L_8095DAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8095DAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r3 = rd8(r6 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095E66u; goto out; }
L_8095DBA: cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fz) goto L_8095DCC;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8077DC4u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8095DC5u; pc = t & ~1u; goto out; }
L_8095DC4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003DCAu;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8095DCBu; pc = t & ~1u; goto out; }
L_8095DCA: cyc -= 2; { pc = 0x8095E58u; goto out; }
L_8095DCC: cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r2 = 0xFFE40000u;
cyc -= 2; r3 = 0xFFD80000u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EDD8u;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8095DD9u; pc = t & ~1u; goto out; }
L_8095DD8: cyc -= 2; r1 = ldr32(r6 + 80);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8095E16u; goto out; }
L_8095DE0: cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8095DF4u; goto out; }
L_8095DE6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8095E10u; goto out; }
L_8095DEA: cyc -= 2; { pc = 0x8095E00u; goto out; }
    pc = 0x8095DECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8095(void)
{
    REGS();
    switch (pc) {
    case 0x8095DF4u: goto L_8095DF4;
    case 0x8095E00u: goto L_8095E00;
    case 0x8095E08u: goto L_8095E08;
    default: goto bad;
    }
L_8095DF4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095E10u; goto out; }
L_8095E00: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003E08u;
cyc -= 2; { u32 t = r14 + 1264; r14 = 0x8095E09u; pc = t & ~1u; goto out; }
L_8095E08: cyc -= 2; { pc = 0x8095E16u; goto out; }
    pc = 0x8095E0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8096(void)
{
    REGS();
    switch (pc) {
    case 0x8095E10u: goto L_8095E10;
    case 0x8095E16u: goto L_8095E16;
    case 0x8095E58u: goto L_8095E58;
    case 0x8095E64u: goto L_8095E64;
    case 0x8095E66u: goto L_8095E66;
    case 0x8095E7Eu: goto L_8095E7E;
    case 0x8095E8Au: goto L_8095E8A;
    default: goto bad;
    }
L_8095E10: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003E16u;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8095E17u; pc = t & ~1u; goto out; }
L_8095E16: cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r4 = ldr32(r6 + 80);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r6 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r6 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r6 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r6 + 27, r1);
L_8095E58: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; r2 = 0xCCu; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DE64u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8095E65u; pc = t & ~1u; goto out; }
L_8095E64: cyc -= 2; { pc = 0x8095F86u; goto out; }
L_8095E66: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 26, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r1 = rd8(r1 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095E90u; goto out; }
L_8095E7E: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003E8Au;
cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8095E8Bu; pc = t & ~1u; goto out; }
L_8095E8A: cyc -= 2; { pc = 0x8095E96u; goto out; }
    pc = 0x8095E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8097(void)
{
    REGS();
    switch (pc) {
    case 0x8095E90u: goto L_8095E90;
    case 0x8095E96u: goto L_8095E96;
    case 0x8095EE4u: goto L_8095EE4;
    case 0x8095EE8u: goto L_8095EE8;
    default: goto bad;
    }
L_8095E90: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003E96u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x8095E97u; pc = t & ~1u; goto out; }
L_8095E96: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r4 = 0x81228CCu;
cyc -= 2; ADDS(r0, r1, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFEE4u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8095EE5u; pc = t & ~1u; goto out; }
L_8095EE4: cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (!fz) { pc = 0x8095F00u; goto out; }
L_8095EE8: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8095F06u; goto out; }
    pc = 0x8095EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8098(void)
{
    REGS();
    switch (pc) {
    case 0x8095F00u: goto L_8095F00;
    case 0x8095F06u: goto L_8095F06;
    case 0x8095F14u: goto L_8095F14;
    case 0x8095F1Au: goto L_8095F1A;
    case 0x8095F26u: goto L_8095F26;
    case 0x8095F2Cu: goto L_8095F2C;
    case 0x8095F80u: goto L_8095F80;
    case 0x8095F86u: goto L_8095F86;
    default: goto bad;
    }
L_8095F00: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; w8(r0 + 0, r7);
L_8095F06: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EF14u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8095F15u; pc = t & ~1u; goto out; }
L_8095F14: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFF1Au;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x8095F1Bu; pc = t & ~1u; goto out; }
L_8095F1A: cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (!fz) goto L_8095F2C;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; r14 = 0x807AF26u;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x8095F27u; pc = t & ~1u; goto out; }
L_8095F26: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8095F2Cu;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8095F2Du; pc = t & ~1u; goto out; }
L_8095F2C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8095F86;
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8095F86;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; ADDS(r0, r0, 0xFBu);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r6 + 32, r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; r14 = 0x807AF80u;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x8095F81u; pc = t & ~1u; goto out; }
L_8095F80: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x80A1F86u;
cyc -= 2; { u32 t = r14 + 2810; r14 = 0x8095F87u; pc = t & ~1u; goto out; }
L_8095F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8099(void)
{
    REGS();
    switch (pc) {
    case 0x8095F94u: goto L_8095F94;
    case 0x8095FA4u: goto L_8095FA4;
    default: goto bad;
    }
L_8095F94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81228D4u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFA4u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8095FA5u; pc = t & ~1u; goto out; }
L_8095FA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8100(void)
{
    REGS();
    switch (pc) {
    case 0x8095FACu: goto L_8095FAC;
    case 0x8095FB6u: goto L_8095FB6;
    default: goto bad;
    }
L_8095FAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r14 = 0x807BFB6u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8095FB7u; pc = t & ~1u; goto out; }
L_8095FB6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8101(void)
{
    REGS();
    switch (pc) {
    case 0x8095FC0u: goto L_8095FC0;
    default: goto bad;
    }
L_8095FC0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8095FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8102(void)
{
    REGS();
    switch (pc) {
    case 0x8095FC4u: goto L_8095FC4;
    case 0x8095FCCu: goto L_8095FCC;
    default: goto bad;
    }
L_8095FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r14 = 0x807BFCCu;
cyc -= 2; { u32 t = r14 + 2008; r14 = 0x8095FCDu; pc = t & ~1u; goto out; }
L_8095FCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8103(void)
{
    REGS();
    switch (pc) {
    case 0x8095FD0u: goto L_8095FD0;
    case 0x8095FDCu: goto L_8095FDC;
    default: goto bad;
    }
L_8095FD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FFDCu;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x8095FDDu; pc = t & ~1u; goto out; }
L_8095FDC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8104(void)
{
    REGS();
    switch (pc) {
    case 0x8095FE8u: goto L_8095FE8;
    case 0x8095FF0u: goto L_8095FF0;
    case 0x809600Cu: goto L_809600C;
    default: goto bad;
    }
L_8095FE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FF0u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x8095FF1u; pc = t & ~1u; goto out; }
L_8095FF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809600C;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x800400Cu;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x809600Du; pc = t & ~1u; goto out; }
L_809600C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809600Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8105(void)
{
    REGS();
    switch (pc) {
    case 0x8096010u: goto L_8096010;
    case 0x8096026u: goto L_8096026;
    case 0x809602Au: goto L_809602A;
    case 0x8096030u: goto L_8096030;
    case 0x8096054u: goto L_8096054;
    case 0x8096060u: goto L_8096060;
    default: goto bad;
    }
L_8096010: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x81228E4u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000026u;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x8096027u; pc = t & ~1u; goto out; }
L_8096026: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x809606Cu; goto out; }
L_809602A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004030u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x8096031u; pc = t & ~1u; goto out; }
L_8096030: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 7, r1);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096070u; goto out; }
L_8096054: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A2060u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x8096061u; pc = t & ~1u; goto out; }
L_8096060: cyc -= 2; { pc = 0x8096070u; goto out; }
    pc = 0x8096062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8106(void)
{
    REGS();
    switch (pc) {
    case 0x809606Cu: goto L_809606C;
    case 0x8096070u: goto L_8096070;
    default: goto bad;
    }
L_809606C: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_8096070: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8107(void)
{
    REGS();
    switch (pc) {
    case 0x8096074u: goto L_8096074;
    case 0x80960A4u: goto L_80960A4;
    case 0x80960ACu: goto L_80960AC;
    case 0x80960B6u: goto L_80960B6;
    case 0x80960C0u: goto L_80960C0;
    default: goto bad;
    }
L_8096074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; CMP(r5, r2);
cyc -= 2; if (!fz) goto L_8096092;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80960AC;
L_8096092: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80040A4u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x80960A5u; pc = t & ~1u; goto out; }
L_80960A4: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0ACu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80960ADu; pc = t & ~1u; goto out; }
L_80960AC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80030B6u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80960B7u; pc = t & ~1u; goto out; }
L_80960B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80960C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80960C0u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x80960C1u; pc = t & ~1u; goto out; }
L_80960C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80960C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8108(void)
{
    REGS();
    switch (pc) {
    case 0x80960C4u: goto L_80960C4;
    case 0x80960D2u: goto L_80960D2;
    case 0x80960E2u: goto L_80960E2;
    default: goto bad;
    }
L_80960C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80960D2;
cyc -= 2; r14 = 0x80780D2u;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80960D3u; pc = t & ~1u; goto out; }
L_80960D2: cyc -= 2; r0 = 0x81228E8u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000E2u;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80960E3u; pc = t & ~1u; goto out; }
L_80960E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80960E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8109(void)
{
    REGS();
    switch (pc) {
    case 0x80960E8u: goto L_80960E8;
    case 0x80960F2u: goto L_80960F2;
    case 0x809611Cu: goto L_809611C;
    case 0x809614Au: goto L_809614A;
    default: goto bad;
    }
L_80960E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x807C0F2u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x80960F3u; pc = t & ~1u; goto out; }
L_80960F2: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0x81228F4u;
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; w8(r5 + 11, r3);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096154u; goto out; }
L_809611C: cyc -= 2; r0 = 0xE7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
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
cyc -= 2; r14 = 0x807B14Au;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x809614Bu; pc = t & ~1u; goto out; }
L_809614A: cyc -= 2; { pc = 0x8096180u; goto out; }
    pc = 0x809614Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8110(void)
{
    REGS();
    switch (pc) {
    case 0x8096154u: goto L_8096154;
    case 0x8096180u: goto L_8096180;
    case 0x8096186u: goto L_8096186;
    default: goto bad;
    }
L_8096154: cyc -= 2; r0 = 0x1CDu;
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
cyc -= 2; r14 = 0x807B180u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x8096181u; pc = t & ~1u; goto out; }
L_8096180: cyc -= 2; r0 = 0x1DBu;
cyc -= 2; r14 = 0x80A2186u;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x8096187u; pc = t & ~1u; goto out; }
L_8096186: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096188u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8111(void)
{
    REGS();
    switch (pc) {
    case 0x8096194u: goto L_8096194;
    case 0x80961A4u: goto L_80961A4;
    case 0x80961DEu: goto L_80961DE;
    case 0x80961EEu: goto L_80961EE;
    default: goto bad;
    }
L_8096194: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096214u; goto out; }
L_80961A4: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r1 = 0x81228F6u;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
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
cyc -= 2; r14 = 0x807B1DEu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80961DFu; pc = t & ~1u; goto out; }
L_80961DE: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8096210u; goto out; }
L_80961EE: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 11);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; { pc = 0x8096212u; goto out; }
    pc = 0x8096202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8112(void)
{
    REGS();
    switch (pc) {
    case 0x8096210u: goto L_8096210;
    case 0x8096212u: goto L_8096212;
    case 0x8096214u: goto L_8096214;
    default: goto bad;
    }
L_8096210: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8096212: cyc -= 2; w8(r5 + 14, r0);
L_8096214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8113(void)
{
    REGS();
    switch (pc) {
    case 0x8096218u: goto L_8096218;
    case 0x8096232u: goto L_8096232;
    case 0x8096234u: goto L_8096234;
    case 0x8096242u: goto L_8096242;
    case 0x8096270u: goto L_8096270;
    default: goto bad;
    }
L_8096218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096232;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096232;
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A2232u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8096233u; pc = t & ~1u; goto out; }
L_8096232: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096234: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096278u; goto out; }
L_8096242: cyc -= 2; r0 = 0xE7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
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
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A270u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8096271u; pc = t & ~1u; goto out; }
L_8096270: cyc -= 2; { pc = 0x80962A4u; goto out; }
    pc = 0x8096272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8114(void)
{
    REGS();
    switch (pc) {
    case 0x8096278u: goto L_8096278;
    case 0x80962A4u: goto L_80962A4;
    case 0x80962B4u: goto L_80962B4;
    case 0x80962E4u: goto L_80962E4;
    case 0x80962F4u: goto L_80962F4;
    default: goto bad;
    }
L_8096278: cyc -= 2; r0 = 0x1CDu;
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
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A2A4u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80962A5u; pc = t & ~1u; goto out; }
L_80962A4: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80962F4;
cyc -= 2; r2 = 0x81228FCu;
cyc -= 2; r8_ = r2;
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_80962B4: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r2 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; r3 = ldr16(r7 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A2E4u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80962E5u; pc = t & ~1u; goto out; }
L_80962E4: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80962B4u; goto out; } goto L_80962B4; }
L_80962F4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80962FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8115(void)
{
    REGS();
    switch (pc) {
    case 0x8096308u: goto L_8096308;
    case 0x8096312u: goto L_8096312;
    case 0x809631Eu: goto L_809631E;
    case 0x8096324u: goto L_8096324;
    case 0x8096358u: goto L_8096358;
    default: goto bad;
    }
L_8096308: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x807C312u;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8096313u; pc = t & ~1u; goto out; }
L_8096312: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800431Eu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x809631Fu; pc = t & ~1u; goto out; }
L_809631E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003324u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8096325u; pc = t & ~1u; goto out; }
L_8096324: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x403Bu;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r4 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF358u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8096359u; pc = t & ~1u; goto out; }
L_8096358: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809635Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8116(void)
{
    REGS();
    switch (pc) {
    case 0x8096364u: goto L_8096364;
    case 0x8096374u: goto L_8096374;
    default: goto bad;
    }
L_8096364: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122984u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000374u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x8096375u; pc = t & ~1u; goto out; }
L_8096374: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8117(void)
{
    REGS();
    switch (pc) {
    case 0x809637Cu: goto L_809637C;
    case 0x8096384u: goto L_8096384;
    case 0x8096388u: goto L_8096388;
    case 0x80963FCu: goto L_80963FC;
    case 0x809640Cu: goto L_809640C;
    case 0x8096410u: goto L_8096410;
    case 0x809641Au: goto L_809641A;
    case 0x809641Eu: goto L_809641E;
    default: goto bad;
    }
L_809637C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8082384u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8096385u; pc = t & ~1u; goto out; }
L_8096384: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8096446u; goto out; }
L_8096388: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80963A2;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
L_80963A2: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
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
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF3FCu;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x80963FDu; pc = t & ~1u; goto out; }
L_80963FC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809640Cu;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x809640Du; pc = t & ~1u; goto out; }
L_809640C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809642Cu; goto out; }
L_8096410: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8096424u; goto out; }
L_809641A: cyc -= 2; r14 = 0x805D41Eu;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x809641Fu; pc = t & ~1u; goto out; }
L_809641E: cyc -= 2; { pc = 0x8096446u; goto out; }
    pc = 0x8096420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8118(void)
{
    REGS();
    switch (pc) {
    case 0x8096424u: goto L_8096424;
    case 0x809642Au: goto L_809642A;
    case 0x809642Cu: goto L_809642C;
    case 0x8096446u: goto L_8096446;
    default: goto bad;
    }
L_8096424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809642Au;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x809642Bu; pc = t & ~1u; goto out; }
L_809642A: cyc -= 2; goto L_8096446;
L_809642C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF446u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8096447u; pc = t & ~1u; goto out; }
L_8096446: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8119(void)
{
    REGS();
    switch (pc) {
    case 0x809644Cu: goto L_809644C;
    case 0x8096454u: goto L_8096454;
    case 0x809647Cu: goto L_809647C;
    case 0x8096482u: goto L_8096482;
    default: goto bad;
    }
L_809644C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8096454u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8096455u; pc = t & ~1u; goto out; }
L_8096454: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096482;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF47Cu;
cyc -= 2; { u32 t = r14 + 3370; r14 = 0x809647Du; pc = t & ~1u; goto out; }
L_809647C: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8004482u;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x8096483u; pc = t & ~1u; goto out; }
L_8096482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8120(void)
{
    REGS();
    switch (pc) {
    case 0x8096488u: goto L_8096488;
    case 0x8096490u: goto L_8096490;
    case 0x80964A2u: goto L_80964A2;
    case 0x80964CAu: goto L_80964CA;
    default: goto bad;
    }
L_8096488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E490u;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x8096491u; pc = t & ~1u; goto out; }
L_8096490: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80964CA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80964A2u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x80964A3u; pc = t & ~1u; goto out; }
L_80964A2: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80964CA;
cyc -= 2; r14 = 0x805D4CAu;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x80964CBu; pc = t & ~1u; goto out; }
L_80964CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80964CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8121(void)
{
    REGS();
    switch (pc) {
    case 0x80964CCu: goto L_80964CC;
    case 0x80964E2u: goto L_80964E2;
    case 0x80964E6u: goto L_80964E6;
    case 0x80964F4u: goto L_80964F4;
    case 0x8096500u: goto L_8096500;
    case 0x8096508u: goto L_8096508;
    case 0x809650Cu: goto L_809650C;
    default: goto bad;
    }
L_80964CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80964E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C4E2u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x80964E3u; pc = t & ~1u; goto out; }
L_80964E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809653Eu; goto out; }
L_80964E6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8096522u; goto out; }
L_80964F4: cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8096518u; goto out; }
L_8096500: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8082508u;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8096509u; pc = t & ~1u; goto out; }
L_8096508: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809653Eu; goto out; }
L_809650C: cyc -= 2; { pc = 0x809652Cu; goto out; }
    pc = 0x809650Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8122(void)
{
    REGS();
    switch (pc) {
    case 0x8096518u: goto L_8096518;
    case 0x8096522u: goto L_8096522;
    case 0x8096528u: goto L_8096528;
    case 0x809652Cu: goto L_809652C;
    case 0x809653Eu: goto L_809653E;
    case 0x8096540u: goto L_8096540;
    case 0x8096548u: goto L_8096548;
    case 0x8096570u: goto L_8096570;
    case 0x8096576u: goto L_8096576;
    default: goto bad;
    }
L_8096518: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; goto L_8096528;
L_8096522: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096528u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x8096529u; pc = t & ~1u; goto out; }
L_8096528: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809653E;
L_809652C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808253Eu;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x809653Fu; pc = t & ~1u; goto out; }
L_809653E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E548u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8096549u; pc = t & ~1u; goto out; }
L_8096548: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096576;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082570u;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8096571u; pc = t & ~1u; goto out; }
L_8096570: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8003576u;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x8096577u; pc = t & ~1u; goto out; }
L_8096576: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8123(void)
{
    REGS();
    switch (pc) {
    case 0x809657Cu: goto L_809657C;
    case 0x8096592u: goto L_8096592;
    case 0x8096596u: goto L_8096596;
    case 0x80965A4u: goto L_80965A4;
    case 0x80965B6u: goto L_80965B6;
    case 0x80965BEu: goto L_80965BE;
    default: goto bad;
    }
L_809657C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096596;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C592u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8096593u; pc = t & ~1u; goto out; }
L_8096592: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80965F0u; goto out; }
L_8096596: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80965F4u; goto out; }
L_80965A4: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80965F4u; goto out; }
L_80965B6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80965D8u; goto out; }
L_80965BE: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r2 = ldrsh(r3 + r5);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r3 = ldrsh(r4 + r5);
cyc -= 2; { pc = 0x80965E8u; goto out; }
    pc = 0x80965D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8124(void)
{
    REGS();
    switch (pc) {
    case 0x80965D8u: goto L_80965D8;
    case 0x80965E8u: goto L_80965E8;
    case 0x80965ECu: goto L_80965EC;
    case 0x80965F0u: goto L_80965F0;
    case 0x80965F4u: goto L_80965F4;
    case 0x80965F8u: goto L_80965F8;
    default: goto bad;
    }
L_80965D8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r2 = ldrsh(r3 + r5);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r4 + r5);
L_80965E8: cyc -= 2; r14 = 0x80965ECu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x80965EDu; pc = t & ~1u; goto out; }
L_80965EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80965F4;
L_80965F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80965F6;
L_80965F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80965F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80965F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_809660E;
cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (fc && !fz) goto L_809660E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8096610;
L_809660E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8125(void)
{
    REGS();
    switch (pc) {
    case 0x8096614u: goto L_8096614;
    case 0x809661Eu: goto L_809661E;
    case 0x8096628u: goto L_8096628;
    case 0x809662Cu: goto L_809662C;
    case 0x8096630u: goto L_8096630;
    case 0x8096632u: goto L_8096632;
    default: goto bad;
    }
L_8096614: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8096644u; goto out; }
L_809661E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8096628;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096632;
cyc -= 2; { pc = 0x8096690u; goto out; }
L_8096628: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8096658u; goto out; }
L_809662C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8096674u; goto out; }
L_8096630: cyc -= 2; { pc = 0x8096690u; goto out; }
L_8096632: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { pc = 0x809667Eu; goto out; }
    pc = 0x809663Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8126(void)
{
    REGS();
    switch (pc) {
    case 0x8096644u: goto L_8096644;
    default: goto bad;
    }
L_8096644: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; { pc = 0x8096664u; goto out; }
    pc = 0x8096652u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8127(void)
{
    REGS();
    switch (pc) {
    case 0x8096658u: goto L_8096658;
    case 0x8096664u: goto L_8096664;
    case 0x809666Au: goto L_809666A;
    default: goto bad;
    }
L_8096658: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
L_8096664: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x64u);
cyc -= 2; if (fc && !fz) { pc = 0x8096690u; goto out; }
L_809666A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8096692u; goto out; }
    pc = 0x809666Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8128(void)
{
    REGS();
    switch (pc) {
    case 0x8096674u: goto L_8096674;
    case 0x809667Eu: goto L_809667E;
    case 0x8096686u: goto L_8096686;
    default: goto bad;
    }
L_8096674: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
L_809667E: cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x64u);
cyc -= 2; if (fc && !fz) { pc = 0x8096690u; goto out; }
L_8096686: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8096692u; goto out; }
    pc = 0x809668Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8129(void)
{
    REGS();
    switch (pc) {
    case 0x8096690u: goto L_8096690;
    case 0x8096692u: goto L_8096692;
    case 0x8096694u: goto L_8096694;
    default: goto bad;
    }
L_8096690: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096692: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096694: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809669Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8130(void)
{
    REGS();
    switch (pc) {
    case 0x80966A0u: goto L_80966A0;
    case 0x80966B0u: goto L_80966B0;
    default: goto bad;
    }
L_80966A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122998u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006B0u;
cyc -= 2; { u32 t = r14 + 2188; r14 = 0x80966B1u; pc = t & ~1u; goto out; }
L_80966B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80966B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8131(void)
{
    REGS();
    switch (pc) {
    case 0x80966B8u: goto L_80966B8;
    case 0x80966C4u: goto L_80966C4;
    case 0x80966CAu: goto L_80966CA;
    case 0x8096730u: goto L_8096730;
    case 0x8096736u: goto L_8096736;
    default: goto bad;
    }
L_80966B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B6C4u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x80966C5u; pc = t & ~1u; goto out; }
L_80966C4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809674Cu; goto out; }
L_80966CA: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x90u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC738u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; w8(r4 + 22, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0xBu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; SUBS(r1, r1, 0x2Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016730u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x8096731u; pc = t & ~1u; goto out; }
L_8096730: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096736u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x8096737u; pc = t & ~1u; goto out; }
L_8096736: cyc -= 2; r1 = 0x81229ACu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { pc = 0x8096794u; goto out; }
    pc = 0x8096742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8132(void)
{
    REGS();
    switch (pc) {
    case 0x809674Cu: goto L_809674C;
    case 0x8096794u: goto L_8096794;
    default: goto bad;
    }
L_809674C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 46, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r12 = r2;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r5 = r12;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096794u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x8096795u; pc = t & ~1u; goto out; }
L_8096794: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8133(void)
{
    REGS();
    switch (pc) {
    case 0x809679Cu: goto L_809679C;
    case 0x80967A4u: goto L_80967A4;
    case 0x80967AEu: goto L_80967AE;
    case 0x80967BEu: goto L_80967BE;
    case 0x80967C0u: goto L_80967C0;
    case 0x80967D2u: goto L_80967D2;
    case 0x80967F2u: goto L_80967F2;
    default: goto bad;
    }
L_809679C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80967A4u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x80967A5u; pc = t & ~1u; goto out; }
L_80967A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80967BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80967AEu;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x80967AFu; pc = t & ~1u; goto out; }
L_80967AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80967B8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_80967BE;
L_80967B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80777BEu;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80967BFu; pc = t & ~1u; goto out; }
L_80967BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80967C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80967D4;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80967D2u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x80967D3u; pc = t & ~1u; goto out; }
L_80967D2: cyc -= 2; goto L_80967F2;
L_80967D4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80967E0;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_80967E0: cyc -= 2; r0 = 0x81229B4u;
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80007F2u;
cyc -= 2; { u32 t = r14 + 1866; r14 = 0x80967F3u; pc = t & ~1u; goto out; }
L_80967F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80967F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8134(void)
{
    REGS();
    switch (pc) {
    case 0x80967FCu: goto L_80967FC;
    case 0x8096828u: goto L_8096828;
    case 0x809682Eu: goto L_809682E;
    case 0x8096832u: goto L_8096832;
    case 0x8096864u: goto L_8096864;
    default: goto bad;
    }
L_80967FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096828;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; r2 = 0x81229BCu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E828u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8096829u; pc = t & ~1u; goto out; }
L_8096828: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809682Eu;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x809682Fu; pc = t & ~1u; goto out; }
L_809682E: cyc -= 2; r14 = 0x8088832u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8096833u; pc = t & ~1u; goto out; }
L_8096832: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096864;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w16(r0 + 44, r3);
cyc -= 2; w16(r0 + 48, r3);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096864u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8096865u; pc = t & ~1u; goto out; }
L_8096864: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8135(void)
{
    REGS();
    switch (pc) {
    case 0x8096874u: goto L_8096874;
    case 0x8096880u: goto L_8096880;
    case 0x8096888u: goto L_8096888;
    default: goto bad;
    }
L_8096874: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8096880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8096888u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x8096889u; pc = t & ~1u; goto out; }
L_8096888: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096890;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8096890: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8136(void)
{
    REGS();
    switch (pc) {
    case 0x8096894u: goto L_8096894;
    default: goto bad;
    }
L_8096894: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8096896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8137(void)
{
    REGS();
    switch (pc) {
    case 0x8096898u: goto L_8096898;
    case 0x80968AAu: goto L_80968AA;
    case 0x80968B2u: goto L_80968B2;
    case 0x80968B8u: goto L_80968B8;
    case 0x80968BCu: goto L_80968BC;
    case 0x80968C0u: goto L_80968C0;
    case 0x80968CAu: goto L_80968CA;
    case 0x80968D0u: goto L_80968D0;
    case 0x80968D6u: goto L_80968D6;
    default: goto bad;
    }
L_8096898: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF8AAu;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x80968ABu; pc = t & ~1u; goto out; }
L_80968AA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4036u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x8096900u; goto out; }
L_80968B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80968B8u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x80968B9u; pc = t & ~1u; goto out; }
L_80968B8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80968DCu; goto out; }
L_80968BC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80968F2u; goto out; }
L_80968C0: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A18CAu;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x80968CBu; pc = t & ~1u; goto out; }
L_80968CA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80968FAu; goto out; }
L_80968D0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E8D6u;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x80968D7u; pc = t & ~1u; goto out; }
L_80968D6: cyc -= 2; { pc = 0x80968FAu; goto out; }
    pc = 0x80968D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8138(void)
{
    REGS();
    switch (pc) {
    case 0x80968DCu: goto L_80968DC;
    case 0x80968EEu: goto L_80968EE;
    case 0x80968F2u: goto L_80968F2;
    case 0x80968FAu: goto L_80968FA;
    case 0x8096900u: goto L_8096900;
    case 0x8096904u: goto L_8096904;
    default: goto bad;
    }
L_80968DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x37u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80968EEu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x80968EFu; pc = t & ~1u; goto out; }
L_80968EE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8096902;
L_80968F2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; goto L_8096900;
L_80968FA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D900u;
cyc -= 2; { u32 t = r14 + 2372; r14 = 0x8096901u; pc = t & ~1u; goto out; }
L_8096900: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096902: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096904: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x81229C4u;
cyc -= 2; { pc = 0x809691Cu; goto out; }
    pc = 0x809690Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8139(void)
{
    REGS();
    switch (pc) {
    case 0x8096910u: goto L_8096910;
    case 0x809691Cu: goto L_809691C;
    case 0x8096922u: goto L_8096922;
    default: goto bad;
    }
L_8096910: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_809691A;
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; goto L_8096924;
L_809691A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809691C: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8096910u; goto out; } goto L_8096910; }
L_8096922: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096924: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8140(void)
{
    REGS();
    switch (pc) {
    case 0x8096928u: goto L_8096928;
    case 0x809693Au: goto L_809693A;
    case 0x8096950u: goto L_8096950;
    case 0x8096968u: goto L_8096968;
    default: goto bad;
    }
L_8096928: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xEFu);
cyc -= 2; r14 = 0x800393Au;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x809693Bu; pc = t & ~1u; goto out; }
L_809693A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF950u;
cyc -= 2; { u32 t = r14 + 2134; r14 = 0x8096951u; pc = t & ~1u; goto out; }
L_8096950: cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r5 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF968u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8096969u; pc = t & ~1u; goto out; }
L_8096968: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x79u);
cyc -= 2; if (fz) goto L_8096974;
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (!fz) goto L_809697C;
L_8096974: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809697C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809697Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8141(void)
{
    REGS();
    switch (pc) {
    case 0x8096984u: goto L_8096984;
    case 0x80969BAu: goto L_80969BA;
    case 0x80969CAu: goto L_80969CA;
    default: goto bad;
    }
L_8096984: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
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
cyc -= 2; r14 = 0x7FFF9BAu;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x80969BBu; pc = t & ~1u; goto out; }
L_80969BA: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4036u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF9CAu;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x80969CBu; pc = t & ~1u; goto out; }
L_80969CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80969CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8142(void)
{
    REGS();
    switch (pc) {
    case 0x80969D4u: goto L_80969D4;
    case 0x80969DCu: goto L_80969DC;
    case 0x80969E2u: goto L_80969E2;
    case 0x80969E8u: goto L_80969E8;
    case 0x8096A0Au: goto L_8096A0A;
    case 0x8096A1Cu: goto L_8096A1C;
    default: goto bad;
    }
L_80969D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E9DCu;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x80969DDu; pc = t & ~1u; goto out; }
L_80969DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039E2u;
cyc -= 2; { u32 t = r14 + 2834; r14 = 0x80969E3u; pc = t & ~1u; goto out; }
L_80969E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF9E8u;
cyc -= 2; { u32 t = r14 + 2328; r14 = 0x80969E9u; pc = t & ~1u; goto out; }
L_80969E8: cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (!fz) goto L_80969F4;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80969F4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096A20;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096A0Au;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x8096A0Bu; pc = t & ~1u; goto out; }
L_8096A0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096A20;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8095A1Cu;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x8096A1Du; pc = t & ~1u; goto out; }
L_8096A1C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8096A22;
L_8096A20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096A22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8143(void)
{
    REGS();
    switch (pc) {
    case 0x8096A24u: goto L_8096A24;
    case 0x8096A2Cu: goto L_8096A2C;
    case 0x8096A34u: goto L_8096A34;
    case 0x8096A3Au: goto L_8096A3A;
    case 0x8096A48u: goto L_8096A48;
    case 0x8096A52u: goto L_8096A52;
    case 0x8096A58u: goto L_8096A58;
    case 0x8096A5Eu: goto L_8096A5E;
    default: goto bad;
    }
L_8096A24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A2Cu;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x8096A2Du; pc = t & ~1u; goto out; }
L_8096A2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096A34;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8096A6Eu; goto out; }
L_8096A34: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFA3Au;
cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8096A3Bu; pc = t & ~1u; goto out; }
L_8096A3A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x71u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8096A48;
cyc -= 2; r0 = 0x4020u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8096A6Cu; goto out; }
L_8096A48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BA52u;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x8096A53u; pc = t & ~1u; goto out; }
L_8096A52: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8003A58u;
cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8096A59u; pc = t & ~1u; goto out; }
L_8096A58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096A5Eu;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x8096A5Fu; pc = t & ~1u; goto out; }
L_8096A5E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8096A6Eu; goto out; }
    pc = 0x8096A62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8144(void)
{
    REGS();
    switch (pc) {
    case 0x8096A6Cu: goto L_8096A6C;
    case 0x8096A6Eu: goto L_8096A6E;
    case 0x8096A70u: goto L_8096A70;
    case 0x8096A7Eu: goto L_8096A7E;
    case 0x8096A92u: goto L_8096A92;
    case 0x8096A9Cu: goto L_8096A9C;
    case 0x8096AB2u: goto L_8096AB2;
    case 0x8096AB8u: goto L_8096AB8;
    case 0x8096AC0u: goto L_8096AC0;
    case 0x8096AC4u: goto L_8096AC4;
    case 0x8096B04u: goto L_8096B04;
    case 0x8096B08u: goto L_8096B08;
    default: goto bad;
    }
L_8096A6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096A6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096A70: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1A7Eu;
cyc -= 2; { u32 t = r14 + 1790; r14 = 0x8096A7Fu; pc = t & ~1u; goto out; }
L_8096A7E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8096A92;
cyc -= 2; r2 = 0xFFF80000u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA92u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8096A93u; pc = t & ~1u; goto out; }
L_8096A92: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1A9Cu;
cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8096A9Du; pc = t & ~1u; goto out; }
L_8096A9C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8096AB2;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EAB2u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8096AB3u; pc = t & ~1u; goto out; }
L_8096AB2: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8096B14u; goto out; }
L_8096AB8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_8096AC4;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8096B54u; goto out; }
L_8096AC0: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8096B94u; goto out; }
L_8096AC4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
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
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x7FFFB04u;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8096B05u; pc = t & ~1u; goto out; }
L_8096B04: cyc -= 2; r14 = 0x805DB08u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8096B09u; pc = t & ~1u; goto out; }
L_8096B08: cyc -= 2; { pc = 0x8096BD6u; goto out; }
    pc = 0x8096B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8145(void)
{
    REGS();
    switch (pc) {
    case 0x8096B14u: goto L_8096B14;
    case 0x8096B3Au: goto L_8096B3A;
    case 0x8096B3Eu: goto L_8096B3E;
    case 0x8096B4Cu: goto L_8096B4C;
    default: goto bad;
    }
L_8096B14: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096B3Au;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x8096B3Bu; pc = t & ~1u; goto out; }
L_8096B3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096B04u; goto out; }
L_8096B3E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807AB4Cu;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x8096B4Du; pc = t & ~1u; goto out; }
L_8096B4C: cyc -= 2; { pc = 0x8096B04u; goto out; }
    pc = 0x8096B4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8146(void)
{
    REGS();
    switch (pc) {
    case 0x8096B54u: goto L_8096B54;
    case 0x8096B5Eu: goto L_8096B5E;
    case 0x8096B64u: goto L_8096B64;
    case 0x8096B94u: goto L_8096B94;
    case 0x8096B9Eu: goto L_8096B9E;
    case 0x8096BD6u: goto L_8096BD6;
    default: goto bad;
    }
L_8096B54: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B5Eu;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x8096B5Fu; pc = t & ~1u; goto out; }
L_8096B5E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8096B04u; goto out; }
L_8096B64: cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x8096B04u; goto out; }
L_8096B94: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B9Eu;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x8096B9Fu; pc = t & ~1u; goto out; }
L_8096B9E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8096BD2;
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
L_8096BD2: cyc -= 2; r14 = 0x805DBD6u;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x8096BD7u; pc = t & ~1u; goto out; }
L_8096BD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096BD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8147(void)
{
    REGS();
    switch (pc) {
    case 0x8096BD8u: goto L_8096BD8;
    case 0x8096BE0u: goto L_8096BE0;
    case 0x8096BE6u: goto L_8096BE6;
    case 0x8096BECu: goto L_8096BEC;
    default: goto bad;
    }
L_8096BD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x2017660u;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096BE0: cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x8096BF4u; goto out; }
L_8096BE6: cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r14 = 0x807BBECu;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8096BEDu; pc = t & ~1u; goto out; }
L_8096BEC: cyc -= 2; { pc = 0x8096BFEu; goto out; }
    pc = 0x8096BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8148(void)
{
    REGS();
    switch (pc) {
    case 0x8096BF4u: goto L_8096BF4;
    case 0x8096BFCu: goto L_8096BFC;
    case 0x8096BFEu: goto L_8096BFE;
    case 0x8096C00u: goto L_8096C00;
    case 0x8096C10u: goto L_8096C10;
    default: goto bad;
    }
L_8096BF4: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x8096BE0u; goto out; }
L_8096BFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096BFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096C00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81229E0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C10u;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x8096C11u; pc = t & ~1u; goto out; }
L_8096C10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8149(void)
{
    REGS();
    switch (pc) {
    case 0x8096C18u: goto L_8096C18;
    case 0x8096C20u: goto L_8096C20;
    default: goto bad;
    }
L_8096C18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC20u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8096C21u; pc = t & ~1u; goto out; }
L_8096C20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096C64;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x81229E8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; r2 = rd8(r0 + 3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; w8(r2 + 6, r1);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8096C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8150(void)
{
    REGS();
    switch (pc) {
    case 0x8096C6Cu: goto L_8096C6C;
    case 0x8096C74u: goto L_8096C74;
    case 0x8096C94u: goto L_8096C94;
    case 0x8096C98u: goto L_8096C98;
    default: goto bad;
    }
L_8096C6C: cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8096C74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096CAE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015C94u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8096C95u; pc = t & ~1u; goto out; }
L_8096C94: cyc -= 2; r14 = 0x8051C98u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8096C99u; pc = t & ~1u; goto out; }
L_8096C98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096CAE;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8096CAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096CB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8151(void)
{
    REGS();
    switch (pc) {
    case 0x8096CB0u: goto L_8096CB0;
    case 0x8096CC0u: goto L_8096CC0;
    default: goto bad;
    }
L_8096CB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81229ECu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CC0u;
cyc -= 2; { u32 t = r14 + 636; r14 = 0x8096CC1u; pc = t & ~1u; goto out; }
L_8096CC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8152(void)
{
    REGS();
    switch (pc) {
    case 0x8096CC8u: goto L_8096CC8;
    case 0x8096CEAu: goto L_8096CEA;
    case 0x8096CF0u: goto L_8096CF0;
    case 0x8096D08u: goto L_8096D08;
    default: goto bad;
    }
L_8096CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xBu);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8096D32u; goto out; }
L_8096CEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CF0u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8096CF1u; pc = t & ~1u; goto out; }
L_8096CF0: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 27);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 27, r0);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) { pc = 0x8096D28u; goto out; }
L_8096D08: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x8096D32u; goto out; }
    pc = 0x8096D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8153(void)
{
    REGS();
    switch (pc) {
    case 0x8096D28u: goto L_8096D28;
    case 0x8096D32u: goto L_8096D32;
    case 0x8096D34u: goto L_8096D34;
    case 0x8096D3Eu: goto L_8096D3E;
    case 0x8096D78u: goto L_8096D78;
    case 0x8096D8Au: goto L_8096D8A;
    case 0x8096D9Cu: goto L_8096D9C;
    case 0x8096DB4u: goto L_8096DB4;
    default: goto bad;
    }
L_8096D28: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8096D32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096D34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096DE4u; goto out; }
L_8096D3E: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096D78;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 30);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096D66;
cyc -= 2; r0 = rd8(r2 + 18);
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (!fz) goto L_8096D66;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8096D8A;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8096D8A;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8096D8A;
L_8096D66: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr32(r1 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8096D78;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D78u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x8096D79u; pc = t & ~1u; goto out; }
L_8096D78: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; r14 = 0x805DD8Au;
cyc -= 2; { u32 t = r14 + 1150; r14 = 0x8096D8Bu; pc = t & ~1u; goto out; }
L_8096D8A: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096E14u; goto out; }
L_8096D9C: cyc -= 2; r0 = rd8(r2 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) { pc = 0x8096DD8u; goto out; }
L_8096DB4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x8096E14u; goto out; }
    pc = 0x8096DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8154(void)
{
    REGS();
    switch (pc) {
    case 0x8096DD8u: goto L_8096DD8;
    case 0x8096DE4u: goto L_8096DE4;
    case 0x8096DECu: goto L_8096DEC;
    case 0x8096DF6u: goto L_8096DF6;
    default: goto bad;
    }
L_8096DD8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8096E14u; goto out; }
L_8096DE4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x8096E14u; goto out; }
L_8096DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8096E04u; goto out; }
L_8096DF6: cyc -= 2; r0 = rd8(r2 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { pc = 0x8096E0Cu; goto out; }
    pc = 0x8096E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8155(void)
{
    REGS();
    switch (pc) {
    case 0x8096E04u: goto L_8096E04;
    case 0x8096E0Cu: goto L_8096E0C;
    case 0x8096E14u: goto L_8096E14;
    default: goto bad;
    }
L_8096E04: cyc -= 2; r0 = rd8(r2 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
L_8096E0C: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 27, r1);
cyc -= 2; r14 = 0x805DE14u;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x8096E15u; pc = t & ~1u; goto out; }
L_8096E14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096E16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8156(void)
{
    REGS();
    switch (pc) {
    case 0x8096E18u: goto L_8096E18;
    case 0x8096E28u: goto L_8096E28;
    default: goto bad;
    }
L_8096E18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81229F4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E28u;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x8096E29u; pc = t & ~1u; goto out; }
L_8096E28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096E2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8157(void)
{
    REGS();
    switch (pc) {
    case 0x8096E30u: goto L_8096E30;
    case 0x8096E88u: goto L_8096E88;
    case 0x8096E98u: goto L_8096E98;
    case 0x8096EA8u: goto L_8096EA8;
    case 0x8096EB6u: goto L_8096EB6;
    case 0x8096EC4u: goto L_8096EC4;
    case 0x8096ED2u: goto L_8096ED2;
    case 0x8096EE2u: goto L_8096EE2;
    case 0x8096EF2u: goto L_8096EF2;
    case 0x8096F02u: goto L_8096F02;
    case 0x8096F0Eu: goto L_8096F0E;
    case 0x8096F12u: goto L_8096F12;
    case 0x8096F18u: goto L_8096F18;
    default: goto bad;
    }
L_8096E30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r8_ = r2;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x38u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFE88u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8096E89u; pc = t & ~1u; goto out; }
L_8096E88: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFE98u;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x8096E99u; pc = t & ~1u; goto out; }
L_8096E98: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFEA8u;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x8096EA9u; pc = t & ~1u; goto out; }
L_8096EA8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFEB6u;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x8096EB7u; pc = t & ~1u; goto out; }
L_8096EB6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFEC4u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8096EC5u; pc = t & ~1u; goto out; }
L_8096EC4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFED2u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x8096ED3u; pc = t & ~1u; goto out; }
L_8096ED2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFEE2u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8096EE3u; pc = t & ~1u; goto out; }
L_8096EE2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFEF2u;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x8096EF3u; pc = t & ~1u; goto out; }
L_8096EF2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFFF02u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8096F03u; pc = t & ~1u; goto out; }
L_8096F02: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096F0Eu;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x8096F0Fu; pc = t & ~1u; goto out; }
L_8096F0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8096F32u; goto out; }
L_8096F12: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096F24u; goto out; }
L_8096F18: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; { pc = 0x8096F28u; goto out; }
    pc = 0x8096F1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8158(void)
{
    REGS();
    switch (pc) {
    case 0x8096F24u: goto L_8096F24;
    case 0x8096F28u: goto L_8096F28;
    case 0x8096F30u: goto L_8096F30;
    case 0x8096F32u: goto L_8096F32;
    case 0x8096F6Au: goto L_8096F6A;
    case 0x8096F78u: goto L_8096F78;
    case 0x8096F82u: goto L_8096F82;
    default: goto bad;
    }
L_8096F24: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
L_8096F28: cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8096F30u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8096F31u; pc = t & ~1u; goto out; }
L_8096F30: cyc -= 2; { pc = 0x8096FB2u; goto out; }
L_8096F32: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r1 = 0x8122A26u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8096F94u; goto out; }
L_8096F6A: cyc -= 2; r0 = 0x80FCABCu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFF78u;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x8096F79u; pc = t & ~1u; goto out; }
L_8096F78: cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFF82u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8096F83u; pc = t & ~1u; goto out; }
L_8096F82: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { pc = 0x8096FB2u; goto out; }
    pc = 0x8096F8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8159(void)
{
    REGS();
    switch (pc) {
    case 0x8096F94u: goto L_8096F94;
    case 0x8096FA2u: goto L_8096FA2;
    case 0x8096FB2u: goto L_8096FB2;
    default: goto bad;
    }
L_8096F94: cyc -= 2; r0 = 0x80FCAB4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFFA2u;
cyc -= 2; { u32 t = r14 + 516; r14 = 0x8096FA3u; pc = t & ~1u; goto out; }
L_8096FA2: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8096FB2;
cyc -= 2; r0 = 0x8122A08u;
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8019FB2u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8096FB3u; pc = t & ~1u; goto out; }
L_8096FB2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8160(void)
{
    REGS();
    switch (pc) {
    case 0x8096FC0u: goto L_8096FC0;
    case 0x8096FC8u: goto L_8096FC8;
    case 0x8096FD4u: goto L_8096FD4;
    default: goto bad;
    }
L_8096FC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8096FC8u;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x8096FC9u; pc = t & ~1u; goto out; }
L_8096FC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8096FD4;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805CFD4u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8096FD5u; pc = t & ~1u; goto out; }
L_8096FD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096FD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8161(void)
{
    REGS();
    switch (pc) {
    case 0x8096FD8u: goto L_8096FD8;
    case 0x8096FE2u: goto L_8096FE2;
    case 0x8096FEEu: goto L_8096FEE;
    default: goto bad;
    }
L_8096FD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097004u; goto out; }
L_8096FE2: cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809702Au; goto out; }
L_8096FEE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 48, r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = 0x809702Au; goto out; }
    pc = 0x8097000u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8162(void)
{
    REGS();
    switch (pc) {
    case 0x8097004u: goto L_8097004;
    case 0x8097016u: goto L_8097016;
    case 0x8097024u: goto L_8097024;
    case 0x809702Au: goto L_809702A;
    default: goto bad;
    }
L_8097004: cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809702A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
L_8097016: cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r14 = 0x805D024u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8097025u; pc = t & ~1u; goto out; }
L_8097024: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x80A202Au;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x809702Bu; pc = t & ~1u; goto out; }
L_809702A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809702Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8163(void)
{
    REGS();
    switch (pc) {
    case 0x8097030u: goto L_8097030;
    case 0x8097044u: goto L_8097044;
    case 0x809704Au: goto L_809704A;
    case 0x809705Eu: goto L_809705E;
    case 0x8097064u: goto L_8097064;
    default: goto bad;
    }
L_8097030: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809704C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F044u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x8097045u; pc = t & ~1u; goto out; }
L_8097044: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800404Au;
cyc -= 2; { u32 t = r14 + 1194; r14 = 0x809704Bu; pc = t & ~1u; goto out; }
L_809704A: cyc -= 2; goto L_8097074;
L_809704C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097058;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8097074;
L_8097058: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x800405Eu;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x809705Fu; pc = t & ~1u; goto out; }
L_809705E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097064u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8097065u; pc = t & ~1u; goto out; }
L_8097064: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097074;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
L_8097074: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8164(void)
{
    REGS();
    switch (pc) {
    case 0x8097080u: goto L_8097080;
    default: goto bad;
    }
L_8097080: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8165(void)
{
    REGS();
    switch (pc) {
    case 0x8097084u: goto L_8097084;
    case 0x80970C4u: goto L_80970C4;
    case 0x80970D4u: goto L_80970D4;
    case 0x80970E2u: goto L_80970E2;
    default: goto bad;
    }
L_8097084: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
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
cyc -= 2; r7 = 0x4022u;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80000C4u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x80970C5u; pc = t & ~1u; goto out; }
L_80970C4: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80970D4;
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80000D4u;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x80970D5u; pc = t & ~1u; goto out; }
L_80970D4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80970E2;
cyc -= 2; r14 = 0x807C0E2u;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x80970E3u; pc = t & ~1u; goto out; }
L_80970E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80970E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8166(void)
{
    REGS();
    switch (pc) {
    case 0x80970ECu: goto L_80970EC;
    case 0x80970F6u: goto L_80970F6;
    case 0x80970FEu: goto L_80970FE;
    case 0x8097108u: goto L_8097108;
    case 0x809711Cu: goto L_809711C;
    case 0x8097122u: goto L_8097122;
    case 0x8097142u: goto L_8097142;
    case 0x8097158u: goto L_8097158;
    case 0x8097168u: goto L_8097168;
    case 0x8097178u: goto L_8097178;
    case 0x8097186u: goto L_8097186;
    case 0x8097194u: goto L_8097194;
    case 0x80971A4u: goto L_80971A4;
    case 0x80971B4u: goto L_80971B4;
    case 0x80971C4u: goto L_80971C4;
    case 0x80971CAu: goto L_80971CA;
    default: goto bad;
    }
L_80970EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80971D8u; goto out; }
L_80970F6: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80970FE;
cyc -= 2; { pc = 0x8097216u; goto out; }
L_80970FE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C108u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8097109u; pc = t & ~1u; goto out; }
L_8097108: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097122;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x800011Cu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x809711Du; pc = t & ~1u; goto out; }
L_809711C: cyc -= 2; r1 = 0x403Fu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8097216u; goto out; }
L_8097122: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; w8(r5 + 21, r1);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r4 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807B142u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x8097143u; pc = t & ~1u; goto out; }
L_8097142: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80971C4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B158u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x8097159u; pc = t & ~1u; goto out; }
L_8097158: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B168u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8097169u; pc = t & ~1u; goto out; }
L_8097168: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B178u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8097179u; pc = t & ~1u; goto out; }
L_8097178: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B186u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x8097187u; pc = t & ~1u; goto out; }
L_8097186: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B194u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x8097195u; pc = t & ~1u; goto out; }
L_8097194: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B1A4u;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x80971A5u; pc = t & ~1u; goto out; }
L_80971A4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B1B4u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x80971B5u; pc = t & ~1u; goto out; }
L_80971B4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807B1C4u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x80971C5u; pc = t & ~1u; goto out; }
L_80971C4: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x80A21CAu;
cyc -= 2; { u32 t = r14 + 2230; r14 = 0x80971CBu; pc = t & ~1u; goto out; }
L_80971CA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8097218u; goto out; }
    pc = 0x80971CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8167(void)
{
    REGS();
    switch (pc) {
    case 0x80971D8u: goto L_80971D8;
    case 0x80971E2u: goto L_80971E2;
    case 0x8097208u: goto L_8097208;
    case 0x8097212u: goto L_8097212;
    case 0x8097216u: goto L_8097216;
    case 0x8097218u: goto L_8097218;
    default: goto bad;
    }
L_80971D8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C1E2u;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x80971E3u; pc = t & ~1u; goto out; }
L_80971E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097216;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x807B208u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8097209u; pc = t & ~1u; goto out; }
L_8097208: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x807B212u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x8097213u; pc = t & ~1u; goto out; }
L_8097212: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8097218;
L_8097216: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097218: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809721Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8168(void)
{
    REGS();
    switch (pc) {
    case 0x809721Cu: goto L_809721C;
    case 0x8097238u: goto L_8097238;
    default: goto bad;
    }
L_809721C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809722E;
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809723E;
L_809722E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C238u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8097239u; pc = t & ~1u; goto out; }
L_8097238: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809723E;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_809723E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8169(void)
{
    REGS();
    switch (pc) {
    case 0x8097244u: goto L_8097244;
    case 0x8097254u: goto L_8097254;
    default: goto bad;
    }
L_8097244: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122A2Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000254u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8097255u; pc = t & ~1u; goto out; }
L_8097254: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8170(void)
{
    REGS();
    switch (pc) {
    case 0x809725Cu: goto L_809725C;
    case 0x8097276u: goto L_8097276;
    case 0x80972A6u: goto L_80972A6;
    default: goto bad;
    }
L_809725C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80972B0u; goto out; }
L_8097276: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x8122A46u;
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
cyc -= 2; r14 = 0x801A2A6u;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x80972A7u; pc = t & ~1u; goto out; }
L_80972A6: cyc -= 2; { pc = 0x80972DEu; goto out; }
    pc = 0x80972A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8171(void)
{
    REGS();
    switch (pc) {
    case 0x80972B0u: goto L_80972B0;
    case 0x80972DEu: goto L_80972DE;
    default: goto bad;
    }
L_80972B0: cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x8122A34u;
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
cyc -= 2; r14 = 0x801A2DEu;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x80972DFu; pc = t & ~1u; goto out; }
L_80972DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80972E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8172(void)
{
    REGS();
    switch (pc) {
    case 0x80972E8u: goto L_80972E8;
    default: goto bad;
    }
L_80972E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80972EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8173(void)
{
    REGS();
    switch (pc) {
    case 0x80972ECu: goto L_80972EC;
    case 0x8097304u: goto L_8097304;
    case 0x809732Cu: goto L_809732C;
    case 0x809733Cu: goto L_809733C;
    case 0x8097342u: goto L_8097342;
    case 0x809734Au: goto L_809734A;
    case 0x8097350u: goto L_8097350;
    case 0x809736Au: goto L_809736A;
    default: goto bad;
    }
L_80972EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809733C;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x8000304u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8097305u; pc = t & ~1u; goto out; }
L_8097304: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x804A32Cu;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x809732Du; pc = t & ~1u; goto out; }
L_809732C: cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A233Cu;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x809733Du; pc = t & ~1u; goto out; }
L_809733C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8097342u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8097343u; pc = t & ~1u; goto out; }
L_8097342: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A234Au;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x809734Bu; pc = t & ~1u; goto out; }
L_809734A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8097350u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x8097351u; pc = t & ~1u; goto out; }
L_8097350: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809736A;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A236Au;
cyc -= 2; { u32 t = r14 + 370; r14 = 0x809736Bu; pc = t & ~1u; goto out; }
L_809736A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809736Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8174(void)
{
    REGS();
    switch (pc) {
    case 0x809736Cu: goto L_809736C;
    case 0x809737Cu: goto L_809737C;
    case 0x809738Au: goto L_809738A;
    case 0x809738Eu: goto L_809738E;
    case 0x8097392u: goto L_8097392;
    case 0x8097396u: goto L_8097396;
    case 0x80973A2u: goto L_80973A2;
    default: goto bad;
    }
L_809736C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80973B0u; goto out; }
L_809737C: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x800338Au;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x809738Bu; pc = t & ~1u; goto out; }
L_809738A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80973B0u; goto out; }
L_809738E: cyc -= 2; r14 = 0x8079392u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8097393u; pc = t & ~1u; goto out; }
L_8097392: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80973B0u; goto out; }
L_8097396: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80973B0u; goto out; }
L_80973A2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80973B2u; goto out; }
    pc = 0x80973A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8175(void)
{
    REGS();
    switch (pc) {
    case 0x80973B0u: goto L_80973B0;
    case 0x80973B2u: goto L_80973B2;
    case 0x80973B4u: goto L_80973B4;
    case 0x80973F4u: goto L_80973F4;
    default: goto bad;
    }
L_80973B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80973B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80973B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r4 = 0xFFu; NZ(r4);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80973D4;
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r0 = rd8(r3 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 30, r0);
L_80973D4: cyc -= 2; r2 = 0x8122A60u;
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E3F4u;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x80973F5u; pc = t & ~1u; goto out; }
L_80973F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80973F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8176(void)
{
    REGS();
    switch (pc) {
    case 0x80973FCu: goto L_80973FC;
    case 0x809740Cu: goto L_809740C;
    default: goto bad;
    }
L_80973FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122A78u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800040Cu;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x809740Du; pc = t & ~1u; goto out; }
L_809740C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809740Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8177(void)
{
    REGS();
    switch (pc) {
    case 0x8097414u: goto L_8097414;
    case 0x809743Cu: goto L_809743C;
    case 0x8097440u: goto L_8097440;
    case 0x8097458u: goto L_8097458;
    default: goto bad;
    }
L_8097414: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x8122A70u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r2, r2, 0x5Du);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8097440;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807C43Cu;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x809743Du; pc = t & ~1u; goto out; }
L_809743C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8097464u; goto out; }
L_8097440: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097458u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x8097459u; pc = t & ~1u; goto out; }
L_8097458: cyc -= 2; { pc = 0x8097468u; goto out; }
    pc = 0x809745Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8178(void)
{
    REGS();
    switch (pc) {
    case 0x8097464u: goto L_8097464;
    case 0x8097468u: goto L_8097468;
    default: goto bad;
    }
L_8097464: cyc -= 2; r14 = 0x805B468u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x8097469u; pc = t & ~1u; goto out; }
L_8097468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809746Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8179(void)
{
    REGS();
    switch (pc) {
    case 0x809746Cu: goto L_809746C;
    case 0x8097478u: goto L_8097478;
    case 0x8097482u: goto L_8097482;
    case 0x8097490u: goto L_8097490;
    case 0x8097496u: goto L_8097496;
    case 0x80974A0u: goto L_80974A0;
    default: goto bad;
    }
L_809746C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C478u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8097479u; pc = t & ~1u; goto out; }
L_8097478: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80974A0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8078482u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8097483u; pc = t & ~1u; goto out; }
L_8097482: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D490u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8097491u; pc = t & ~1u; goto out; }
L_8097490: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097496u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x8097497u; pc = t & ~1u; goto out; }
L_8097496: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80974A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80974A0u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x80974A1u; pc = t & ~1u; goto out; }
L_80974A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80974A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8180(void)
{
    REGS();
    switch (pc) {
    case 0x80974A8u: goto L_80974A8;
    default: goto bad;
    }
L_80974A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80974AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8181(void)
{
    REGS();
    switch (pc) {
    case 0x80974ACu: goto L_80974AC;
    default: goto bad;
    }
L_80974AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80974AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8182(void)
{
    REGS();
    switch (pc) {
    case 0x80974B0u: goto L_80974B0;
    case 0x80974BAu: goto L_80974BA;
    case 0x80974C0u: goto L_80974C0;
    case 0x80974D2u: goto L_80974D2;
    case 0x809750Cu: goto L_809750C;
    case 0x809751Eu: goto L_809751E;
    case 0x8097530u: goto L_8097530;
    case 0x8097536u: goto L_8097536;
    default: goto bad;
    }
L_80974B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r14 = 0x805D4BAu;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x80974BBu; pc = t & ~1u; goto out; }
L_80974BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80044C0u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80974C1u; pc = t & ~1u; goto out; }
L_80974C0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x80564D2u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80974D3u; pc = t & ~1u; goto out; }
L_80974D2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8097536;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r6 = 0x3000F50u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_8097536;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807750Cu;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x809750Du; pc = t & ~1u; goto out; }
L_809750C: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809751Eu;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x809751Fu; pc = t & ~1u; goto out; }
L_809751E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A2530u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8097531u; pc = t & ~1u; goto out; }
L_8097530: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807C536u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x8097537u; pc = t & ~1u; goto out; }
L_8097536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8183(void)
{
    REGS();
    switch (pc) {
    case 0x8097540u: goto L_8097540;
    case 0x8097544u: goto L_8097544;
    case 0x8097586u: goto L_8097586;
    default: goto bad;
    }
L_8097540: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8097544: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x7u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; w8(r0 + 15, r3);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2586u;
cyc -= 2; { u32 t = r14 + 1274; r14 = 0x8097587u; pc = t & ~1u; goto out; }
L_8097586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8184(void)
{
    REGS();
    switch (pc) {
    case 0x809758Cu: goto L_809758C;
    case 0x809759Au: goto L_809759A;
    case 0x80975C6u: goto L_80975C6;
    default: goto bad;
    }
L_809758C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80975D0u; goto out; }
L_809759A: cyc -= 2; r0 = 0x8122AB2u;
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
cyc -= 2; r14 = 0x801A5C6u;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x80975C7u; pc = t & ~1u; goto out; }
L_80975C6: cyc -= 2; { pc = 0x80975FCu; goto out; }
    pc = 0x80975C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8185(void)
{
    REGS();
    switch (pc) {
    case 0x80975D0u: goto L_80975D0;
    case 0x80975FCu: goto L_80975FC;
    default: goto bad;
    }
L_80975D0: cyc -= 2; r0 = 0x8122A8Cu;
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
cyc -= 2; r14 = 0x801A5FCu;
cyc -= 2; { u32 t = r14 + 2376; r14 = 0x80975FDu; pc = t & ~1u; goto out; }
L_80975FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80975FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8186(void)
{
    REGS();
    switch (pc) {
    case 0x8097608u: goto L_8097608;
    case 0x8097618u: goto L_8097618;
    default: goto bad;
    }
L_8097608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122ACCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000618u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8097619u; pc = t & ~1u; goto out; }
L_8097618: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809761Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8187(void)
{
    REGS();
    switch (pc) {
    case 0x8097620u: goto L_8097620;
    case 0x8097650u: goto L_8097650;
    case 0x8097658u: goto L_8097658;
    default: goto bad;
    }
L_8097620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016650u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8097651u; pc = t & ~1u; goto out; }
L_8097650: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003658u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8097659u; pc = t & ~1u; goto out; }
L_8097658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809765Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8188(void)
{
    REGS();
    switch (pc) {
    case 0x809765Cu: goto L_809765C;
    case 0x8097662u: goto L_8097662;
    case 0x8097664u: goto L_8097664;
    case 0x8097674u: goto L_8097674;
    default: goto bad;
    }
L_809765C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003662u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x8097663u; pc = t & ~1u; goto out; }
L_8097662: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122B00u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000674u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8097675u; pc = t & ~1u; goto out; }
L_8097674: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8189(void)
{
    REGS();
    switch (pc) {
    case 0x809767Cu: goto L_809767C;
    case 0x809768Au: goto L_809768A;
    case 0x80976C4u: goto L_80976C4;
    case 0x80976D4u: goto L_80976D4;
    case 0x80976F8u: goto L_80976F8;
    case 0x809772Cu: goto L_809772C;
    case 0x8097732u: goto L_8097732;
    default: goto bad;
    }
L_809767C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801668Au;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x809768Bu; pc = t & ~1u; goto out; }
L_809768A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80976D6;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809769A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80976AC;
cyc -= 2; goto L_8097732;
L_809769A: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_8097732;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_809772C;
L_80976AC: cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80976C4u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80976C5u; pc = t & ~1u; goto out; }
L_80976C4: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097732;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xBu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C6D4u;
cyc -= 2; { u32 t = r14 + 3096; r14 = 0x80976D5u; pc = t & ~1u; goto out; }
L_80976D4: cyc -= 2; goto L_8097732;
L_80976D6: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8097706;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80976EC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80976F8;
cyc -= 2; goto L_809772C;
L_80976EC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_809772C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x801C6F8u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x80976F9u; pc = t & ~1u; goto out; }
L_80976F8: cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; goto L_809772C;
L_8097706: cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x801C72Cu;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x809772Du; pc = t & ~1u; goto out; }
L_809772C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097732u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8097733u; pc = t & ~1u; goto out; }
L_8097732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8190(void)
{
    REGS();
    switch (pc) {
    case 0x8097734u: goto L_8097734;
    case 0x8097744u: goto L_8097744;
    default: goto bad;
    }
L_8097734: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097744;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8097744u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x8097745u; pc = t & ~1u; goto out; }
L_8097744: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8191(void)
{
    REGS();
    switch (pc) {
    case 0x8097748u: goto L_8097748;
    case 0x8097778u: goto L_8097778;
    case 0x8097786u: goto L_8097786;
    case 0x8097790u: goto L_8097790;
    default: goto bad;
    }
L_8097748: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; r4 = 0x8122B08u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r1 = 0x7FFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8097790;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_8097778: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF786u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x8097787u; pc = t & ~1u; goto out; }
L_8097786: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8097778u; goto out; } goto L_8097778; }
L_8097790: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8192(void)
{
    REGS();
    switch (pc) {
    case 0x80977A0u: goto L_80977A0;
    case 0x80977B4u: goto L_80977B4;
    default: goto bad;
    }
L_80977A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80977B4u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x80977B5u; pc = t & ~1u; goto out; }
L_80977B4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80977C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8193(void)
{
    REGS();
    switch (pc) {
    case 0x80977C4u: goto L_80977C4;
    case 0x80977D8u: goto L_80977D8;
    case 0x80977E8u: goto L_80977E8;
    default: goto bad;
    }
L_80977C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80977D8u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x80977D9u; pc = t & ~1u; goto out; }
L_80977D8: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80967E8u;
cyc -= 2; { u32 t = r14 + 4024; r14 = 0x80977E9u; pc = t & ~1u; goto out; }
L_80977E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80977EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8194(void)
{
    REGS();
    switch (pc) {
    case 0x80977F0u: goto L_80977F0;
    default: goto bad;
    }
L_80977F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_8097804;
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809780C;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; goto L_809780E;
L_8097804: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fn != fv) goto L_809780E;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_809780E;
L_809780C: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_809780E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8195(void)
{
    REGS();
    switch (pc) {
    case 0x8097814u: goto L_8097814;
    case 0x8097828u: goto L_8097828;
    case 0x8097838u: goto L_8097838;
    default: goto bad;
    }
L_8097814: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097828;
cyc -= 2; r14 = 0x805D828u;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x8097829u; pc = t & ~1u; goto out; }
L_8097828: cyc -= 2; r0 = 0x8122B58u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000838u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8097839u; pc = t & ~1u; goto out; }
L_8097838: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809783Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8196(void)
{
    REGS();
    switch (pc) {
    case 0x8097844u: goto L_8097844;
    case 0x8097882u: goto L_8097882;
    case 0x8097888u: goto L_8097888;
    case 0x809789Au: goto L_809789A;
    case 0x80978A2u: goto L_80978A2;
    default: goto bad;
    }
L_8097844: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; w32(r4 + 108, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x8122B64u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D882u;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8097883u; pc = t & ~1u; goto out; }
L_8097882: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80978A8u; goto out; }
L_8097888: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AC89Au;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x809789Bu; pc = t & ~1u; goto out; }
L_809789A: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038A2u;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x80978A3u; pc = t & ~1u; goto out; }
L_80978A2: cyc -= 2; { pc = 0x80978C2u; goto out; }
    pc = 0x80978A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8197(void)
{
    REGS();
    switch (pc) {
    case 0x80978A8u: goto L_80978A8;
    case 0x80978C2u: goto L_80978C2;
    case 0x80978C8u: goto L_80978C8;
    default: goto bad;
    }
L_80978A8: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; r2 = rd8(r2 + 30);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r4 + 30, r0);
L_80978C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80978C8u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x80978C9u; pc = t & ~1u; goto out; }
L_80978C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80978CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8198(void)
{
    REGS();
    switch (pc) {
    case 0x80978CCu: goto L_80978CC;
    case 0x80978D6u: goto L_80978D6;
    case 0x80978DAu: goto L_80978DA;
    case 0x80978E0u: goto L_80978E0;
    case 0x80978F2u: goto L_80978F2;
    case 0x80978FAu: goto L_80978FA;
    default: goto bad;
    }
L_80978CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097900u; goto out; }
L_80978D6: cyc -= 2; r14 = 0x80038DAu;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x80978DBu; pc = t & ~1u; goto out; }
L_80978DA: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8097912u; goto out; }
L_80978E0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w8(r0 + 15, r5);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80038F2u;
cyc -= 2; { u32 t = r14 + 2642; r14 = 0x80978F3u; pc = t & ~1u; goto out; }
L_80978F2: cyc -= 2; r0 = 0xBCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A28FAu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x80978FBu; pc = t & ~1u; goto out; }
L_80978FA: cyc -= 2; { pc = 0x8097912u; goto out; }
    pc = 0x80978FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8199(void)
{
    REGS();
    switch (pc) {
    case 0x8097900u: goto L_8097900;
    case 0x8097912u: goto L_8097912;
    case 0x8097914u: goto L_8097914;
    case 0x8097922u: goto L_8097922;
    case 0x8097930u: goto L_8097930;
    default: goto bad;
    }
L_8097900: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; r1 = rd8(r2 + 30);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; w8(r4 + 12, r0);
L_8097912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097914: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 108);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x8097938u; goto out; }
L_8097922: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; r14 = 0x805D930u;
cyc -= 2; { u32 t = r14 + 2264; r14 = 0x8097931u; pc = t & ~1u; goto out; }
L_8097930: cyc -= 2; { pc = 0x80979BEu; goto out; }
    pc = 0x8097932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8200(void)
{
    REGS();
    switch (pc) {
    case 0x8097938u: goto L_8097938;
    case 0x809793Eu: goto L_809793E;
    case 0x8097944u: goto L_8097944;
    case 0x8097956u: goto L_8097956;
    case 0x8097962u: goto L_8097962;
    default: goto bad;
    }
L_8097938: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097968u; goto out; }
L_809793E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003944u;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x8097945u; pc = t & ~1u; goto out; }
L_8097944: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8097976u; goto out; }
L_8097956: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0xBCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2962u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x8097963u; pc = t & ~1u; goto out; }
L_8097962: cyc -= 2; { pc = 0x8097976u; goto out; }
    pc = 0x8097964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8201(void)
{
    REGS();
    switch (pc) {
    case 0x8097968u: goto L_8097968;
    case 0x8097976u: goto L_8097976;
    case 0x80979BEu: goto L_80979BE;
    default: goto bad;
    }
L_8097968: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; r2 = rd8(r2 + 30);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r4 + 30, r0);
L_8097976: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x72u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80979B8;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80979B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80979BEu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80979BFu; pc = t & ~1u; goto out; }
L_80979BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80979C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8202(void)
{
    REGS();
    switch (pc) {
    case 0x80979C0u: goto L_80979C0;
    case 0x80979CCu: goto L_80979CC;
    case 0x80979E2u: goto L_80979E2;
    default: goto bad;
    }
L_80979C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9CCu;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x80979CDu; pc = t & ~1u; goto out; }
L_80979CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E9E2u;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x80979E3u; pc = t & ~1u; goto out; }
L_80979E2: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFFEC0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r4 + 108);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80979F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8203(void)
{
    REGS();
    switch (pc) {
    case 0x80979F8u: goto L_80979F8;
    case 0x8097A02u: goto L_8097A02;
    case 0x8097A28u: goto L_8097A28;
    case 0x8097A42u: goto L_8097A42;
    case 0x8097A56u: goto L_8097A56;
    default: goto bad;
    }
L_80979F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097A6Au; goto out; }
L_8097A02: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; w8(r4 + 14, r3);
cyc -= 2; r14 = 0x8000A28u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8097A29u; pc = t & ~1u; goto out; }
L_8097A28: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016A42u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x8097A43u; pc = t & ~1u; goto out; }
L_8097A42: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097A64u; goto out; }
L_8097A56: cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x60Au;
cyc -= 2; { pc = 0x8097A68u; goto out; }
    pc = 0x8097A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8204(void)
{
    REGS();
    switch (pc) {
    case 0x8097A64u: goto L_8097A64;
    case 0x8097A68u: goto L_8097A68;
    case 0x8097A6Au: goto L_8097A6A;
    case 0x8097A74u: goto L_8097A74;
    case 0x8097A88u: goto L_8097A88;
    case 0x8097A92u: goto L_8097A92;
    default: goto bad;
    }
L_8097A64: cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x808u;
L_8097A68: cyc -= 2; w16(r1 + 0, r0);
L_8097A6A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x68u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8097AB2u; goto out; }
L_8097A74: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8097AA4u; goto out; }
L_8097A88: cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8097AB2u; goto out; }
L_8097A92: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; { pc = 0x8097AB0u; goto out; }
    pc = 0x8097A96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8205(void)
{
    REGS();
    switch (pc) {
    case 0x8097AA4u: goto L_8097AA4;
    case 0x8097AB0u: goto L_8097AB0;
    case 0x8097AB2u: goto L_8097AB2;
    default: goto bad;
    }
L_8097AA4: cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8097AB2;
cyc -= 2; SUBS(r0, r1, 0x1u);
L_8097AB0: cyc -= 2; w8(r3 + 0, r0);
L_8097AB2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097ACC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8097ACC: cyc -= 2; r1 = 0x8122BCCu;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097AECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8206(void)
{
    REGS();
    switch (pc) {
    case 0x8097AF0u: goto L_8097AF0;
    case 0x8097B00u: goto L_8097B00;
    default: goto bad;
    }
L_8097AF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122BDCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B00u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8097B01u; pc = t & ~1u; goto out; }
L_8097B00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8207(void)
{
    REGS();
    switch (pc) {
    case 0x8097B08u: goto L_8097B08;
    case 0x8097B20u: goto L_8097B20;
    default: goto bad;
    }
L_8097B08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r14 = 0x8097B20u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x8097B21u; pc = t & ~1u; goto out; }
L_8097B20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097B22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8208(void)
{
    REGS();
    switch (pc) {
    case 0x8097B24u: goto L_8097B24;
    case 0x8097B2Cu: goto L_8097B2C;
    case 0x8097B54u: goto L_8097B54;
    case 0x8097B5Cu: goto L_8097B5C;
    case 0x8097B64u: goto L_8097B64;
    case 0x8097B68u: goto L_8097B68;
    default: goto bad;
    }
L_8097B24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8097B2Cu;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x8097B2Du; pc = t & ~1u; goto out; }
L_8097B2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097B8A;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFB54u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8097B55u; pc = t & ~1u; goto out; }
L_8097B54: cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003B5Cu;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8097B5Du; pc = t & ~1u; goto out; }
L_8097B5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805DB64u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8097B65u; pc = t & ~1u; goto out; }
L_8097B64: cyc -= 2; r14 = 0x8078B68u;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x8097B69u; pc = t & ~1u; goto out; }
L_8097B68: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097B8A;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w16(r1 + 44, r5);
cyc -= 2; w16(r1 + 48, r5);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
L_8097B8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8209(void)
{
    REGS();
    switch (pc) {
    case 0x8097B94u: goto L_8097B94;
    case 0x8097B9Cu: goto L_8097B9C;
    case 0x8097BBAu: goto L_8097BBA;
    case 0x8097BC6u: goto L_8097BC6;
    case 0x8097BCCu: goto L_8097BCC;
    default: goto bad;
    }
L_8097B94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B9Cu;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x8097B9Du; pc = t & ~1u; goto out; }
L_8097B9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097BCC;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097BBC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBBAu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x8097BBBu; pc = t & ~1u; goto out; }
L_8097BBA: cyc -= 2; goto L_8097BC6;
L_8097BBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBC6u;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8097BC7u; pc = t & ~1u; goto out; }
L_8097BC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097BCCu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8097BCDu; pc = t & ~1u; goto out; }
L_8097BCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097BCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8210(void)
{
    REGS();
    switch (pc) {
    case 0x8097BD0u: goto L_8097BD0;
    case 0x8097BE2u: goto L_8097BE2;
    case 0x8097BE4u: goto L_8097BE4;
    case 0x8097BF0u: goto L_8097BF0;
    case 0x8097BF4u: goto L_8097BF4;
    case 0x8097C2Au: goto L_8097C2A;
    case 0x8097C3Au: goto L_8097C3A;
    case 0x8097C42u: goto L_8097C42;
    default: goto bad;
    }
L_8097BD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r14 = 0x8097BE2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8097BE3u; pc = t & ~1u; goto out; }
L_8097BE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097BE4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBF0u;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x8097BF1u; pc = t & ~1u; goto out; }
L_8097BF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097C4Cu; goto out; }
L_8097BF4: cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; w16(r4 + 0, r2);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFC2Au;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8097C2Bu; pc = t & ~1u; goto out; }
L_8097C2A: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4053u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFC3Au;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8097C3Bu; pc = t & ~1u; goto out; }
L_8097C3A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003C42u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8097C43u; pc = t & ~1u; goto out; }
L_8097C42: cyc -= 2; { pc = 0x8097C9Cu; goto out; }
    pc = 0x8097C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8211(void)
{
    REGS();
    switch (pc) {
    case 0x8097C4Cu: goto L_8097C4C;
    case 0x8097C84u: goto L_8097C84;
    case 0x8097C94u: goto L_8097C94;
    case 0x8097C9Cu: goto L_8097C9C;
    default: goto bad;
    }
L_8097C4C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; w16(r4 + 0, r2);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFC84u;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x8097C85u; pc = t & ~1u; goto out; }
L_8097C84: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4052u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFC94u;
cyc -= 2; { u32 t = r14 + 1298; r14 = 0x8097C95u; pc = t & ~1u; goto out; }
L_8097C94: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003C9Cu;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8097C9Du; pc = t & ~1u; goto out; }
L_8097C9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097C9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8212(void)
{
    REGS();
    switch (pc) {
    case 0x8097CA8u: goto L_8097CA8;
    case 0x8097CBCu: goto L_8097CBC;
    case 0x8097CC2u: goto L_8097CC2;
    case 0x8097CD2u: goto L_8097CD2;
    default: goto bad;
    }
L_8097CA8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x70u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFCBCu;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x8097CBDu; pc = t & ~1u; goto out; }
L_8097CBC: cyc -= 2; r1 = 0x4054u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8097CFCu; goto out; }
L_8097CC2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8097CDCu; goto out; }
L_8097CD2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8097D12u; goto out; }
    pc = 0x8097CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8213(void)
{
    REGS();
    switch (pc) {
    case 0x8097CDCu: goto L_8097CDC;
    case 0x8097CE2u: goto L_8097CE2;
    case 0x8097CF4u: goto L_8097CF4;
    default: goto bad;
    }
L_8097CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097CE2u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x8097CE3u; pc = t & ~1u; goto out; }
L_8097CE2: cyc -= 2; r1 = 0x8122BE8u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFCF4u;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8097CF5u; pc = t & ~1u; goto out; }
L_8097CF4: cyc -= 2; { pc = 0x8097D10u; goto out; }
    pc = 0x8097CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8214(void)
{
    REGS();
    switch (pc) {
    case 0x8097CFCu: goto L_8097CFC;
    case 0x8097D10u: goto L_8097D10;
    case 0x8097D12u: goto L_8097D12;
    case 0x8097D14u: goto L_8097D14;
    case 0x8097D52u: goto L_8097D52;
    default: goto bad;
    }
L_8097CFC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
L_8097D10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097D12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097D14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r4 = 0x8122BF4u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097D22;
cyc -= 2; r4 = 0x8122BECu;
L_8097D22: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097D52;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003D52u;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8097D53u; pc = t & ~1u; goto out; }
L_8097D52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8215(void)
{
    REGS();
    switch (pc) {
    case 0x8097D5Cu: goto L_8097D5C;
    case 0x8097D70u: goto L_8097D70;
    case 0x8097D76u: goto L_8097D76;
    default: goto bad;
    }
L_8097D5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8122C4Cu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D70u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x8097D71u; pc = t & ~1u; goto out; }
L_8097D70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D76u;
cyc -= 2; { u32 t = r14 + 1918; r14 = 0x8097D77u; pc = t & ~1u; goto out; }
L_8097D76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8216(void)
{
    REGS();
    switch (pc) {
    case 0x8097D7Cu: goto L_8097D7C;
    case 0x8097DA0u: goto L_8097DA0;
    case 0x8097DAAu: goto L_8097DAA;
    case 0x8097DB4u: goto L_8097DB4;
    default: goto bad;
    }
L_8097D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = 0x8122C34u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8097DB4;
cyc -= 2; r0 = 0x4024u;
cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFDA0u;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8097DA1u; pc = t & ~1u; goto out; }
L_8097DA0: cyc -= 2; r0 = 0x4026u;
cyc -= 2; r1 = 0x411u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFDAAu;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x8097DABu; pc = t & ~1u; goto out; }
L_8097DAA: cyc -= 2; r0 = 0x4025u;
cyc -= 2; r1 = 0x412u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFDB4u;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8097DB5u; pc = t & ~1u; goto out; }
L_8097DB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097DB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8217(void)
{
    REGS();
    switch (pc) {
    case 0x8097DD0u: goto L_8097DD0;
    default: goto bad;
    }
L_8097DD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8218(void)
{
    REGS();
    switch (pc) {
    case 0x8097DD4u: goto L_8097DD4;
    case 0x8097DE4u: goto L_8097DE4;
    default: goto bad;
    }
L_8097DD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122C54u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DE4u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x8097DE5u; pc = t & ~1u; goto out; }
L_8097DE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8219(void)
{
    REGS();
    switch (pc) {
    case 0x8097DECu: goto L_8097DEC;
    case 0x8097E46u: goto L_8097E46;
    case 0x8097E4Cu: goto L_8097E4C;
    default: goto bad;
    }
L_8097DEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 22, r3);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8097E3C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; goto L_8097E3E;
L_8097E3C: cyc -= 2; w8(r4 + 28, r5);
L_8097E3E: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE46u;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8097E47u; pc = t & ~1u; goto out; }
L_8097E46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097E4Cu;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x8097E4Du; pc = t & ~1u; goto out; }
L_8097E4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8220(void)
{
    REGS();
    switch (pc) {
    case 0x8097E50u: goto L_8097E50;
    case 0x8097E58u: goto L_8097E58;
    case 0x8097E5Eu: goto L_8097E5E;
    case 0x8097E66u: goto L_8097E66;
    case 0x8097E76u: goto L_8097E76;
    case 0x8097E82u: goto L_8097E82;
    default: goto bad;
    }
L_8097E50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8097E58u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8097E59u; pc = t & ~1u; goto out; }
L_8097E58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097E5E;
cyc -= 2; { pc = 0x8097F8Cu; goto out; }
L_8097E5E: cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8097E66;
cyc -= 2; { pc = 0x8097F76u; goto out; }
L_8097E66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097E76;
cyc -= 2; { pc = 0x8097F7Eu; goto out; }
L_8097E76: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc || fz) goto L_8097E82;
cyc -= 2; { pc = 0x8097F92u; goto out; }
L_8097E82: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8097E90u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8097E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8221(void)
{
    REGS();
    switch (pc) {
    case 0x8097F04u: goto L_8097F04;
    case 0x8097F0Eu: goto L_8097F0E;
    case 0x8097F52u: goto L_8097F52;
    case 0x8097F54u: goto L_8097F54;
    case 0x8097F5Au: goto L_8097F5A;
    case 0x8097F68u: goto L_8097F68;
    default: goto bad;
    }
L_8097F04: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; { pc = 0x8097F92u; goto out; }
L_8097F0E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r0 + 84, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097F52u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x8097F53u; pc = t & ~1u; goto out; }
L_8097F52: cyc -= 2; { pc = 0x8097F92u; goto out; }
L_8097F54: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8097F76u; goto out; }
L_8097F5A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8097F92u; goto out; }
L_8097F68: cyc -= 2; { pc = 0x8097F76u; goto out; }
    pc = 0x8097F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8222(void)
{
    REGS();
    switch (pc) {
    case 0x8097F70u: goto L_8097F70;
    case 0x8097F76u: goto L_8097F76;
    case 0x8097F7Cu: goto L_8097F7C;
    case 0x8097F7Eu: goto L_8097F7E;
    case 0x8097F84u: goto L_8097F84;
    case 0x8097F8Au: goto L_8097F8A;
    case 0x8097F8Cu: goto L_8097F8C;
    case 0x8097F92u: goto L_8097F92;
    case 0x8097F94u: goto L_8097F94;
    case 0x8097FA4u: goto L_8097FA4;
    default: goto bad;
    }
L_8097F70: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8097F92;
L_8097F76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097F7Cu;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8097F7Du; pc = t & ~1u; goto out; }
L_8097F7C: cyc -= 2; goto L_8097F92;
L_8097F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097F84u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8097F85u; pc = t & ~1u; goto out; }
L_8097F84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077F8Au;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x8097F8Bu; pc = t & ~1u; goto out; }
L_8097F8A: cyc -= 2; goto L_8097F92;
L_8097F8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8097F92u;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x8097F93u; pc = t & ~1u; goto out; }
L_8097F92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097F94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122C6Cu;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFA4u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8097FA5u; pc = t & ~1u; goto out; }
L_8097FA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8223(void)
{
    REGS();
    switch (pc) {
    case 0x8097FACu: goto L_8097FAC;
    default: goto bad;
    }
L_8097FAC: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; w32(r0 + 84, r2);
cyc -= 2; r0 = rd8(r3 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097FE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8224(void)
{
    REGS();
    switch (pc) {
    case 0x8097FE8u: goto L_8097FE8;
    default: goto bad;
    }
L_8097FE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8225(void)
{
    REGS();
    switch (pc) {
    case 0x8097FECu: goto L_8097FEC;
    default: goto bad;
    }
L_8097FEC: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8226(void)
{
    REGS();
    switch (pc) {
    case 0x8098000u: goto L_8098000;
    case 0x8098008u: goto L_8098008;
    case 0x8098032u: goto L_8098032;
    case 0x809803Au: goto L_809803A;
    case 0x8098040u: goto L_8098040;
    default: goto bad;
    }
L_8098000: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004008u;
cyc -= 2; { u32 t = r14 + 1144; r14 = 0x8098009u; pc = t & ~1u; goto out; }
L_8098008: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809801C;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8098016;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8098022;
cyc -= 2; goto L_8098034;
L_8098016: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8098028;
cyc -= 2; goto L_8098034;
L_809801C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; goto L_809802C;
L_8098022: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_809802C;
L_8098028: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
L_809802C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2032u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8098033u; pc = t & ~1u; goto out; }
L_8098032: cyc -= 2; goto L_809803C;
L_8098034: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809803Au;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x809803Bu; pc = t & ~1u; goto out; }
L_809803A: cyc -= 2; goto L_8098040;
L_809803C: cyc -= 2; r14 = 0x805E040u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x8098041u; pc = t & ~1u; goto out; }
L_8098040: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8227(void)
{
    REGS();
    switch (pc) {
    case 0x8098044u: goto L_8098044;
    case 0x809804Au: goto L_809804A;
    case 0x809804Cu: goto L_809804C;
    case 0x809805Eu: goto L_809805E;
    default: goto bad;
    }
L_8098044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805E04Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x809804Bu; pc = t & ~1u; goto out; }
L_809804A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809804C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809805E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x809805Eu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x809805Fu; pc = t & ~1u; goto out; }
L_809805E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8228(void)
{
    REGS();
    switch (pc) {
    case 0x8098064u: goto L_8098064;
    default: goto bad;
    }
L_8098064: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809806Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8229(void)
{
    REGS();
    switch (pc) {
    case 0x8098070u: goto L_8098070;
    case 0x8098084u: goto L_8098084;
    case 0x8098090u: goto L_8098090;
    case 0x809809Au: goto L_809809A;
    default: goto bad;
    }
L_8098070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8122C88u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000084u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8098085u; pc = t & ~1u; goto out; }
L_8098084: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_809809A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098090u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x8098091u; pc = t & ~1u; goto out; }
L_8098090: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809809A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809809Au;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x809809Bu; pc = t & ~1u; goto out; }
L_809809A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809809Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8230(void)
{
    REGS();
    switch (pc) {
    case 0x80980A0u: goto L_80980A0;
    default: goto bad;
    }
L_80980A0: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; w8(r0 + 14, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80980AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8231(void)
{
    REGS();
    switch (pc) {
    case 0x80980B0u: goto L_80980B0;
    case 0x80980CEu: goto L_80980CE;
    default: goto bad;
    }
L_80980B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80980CE;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x80980E0u; goto out; }
L_80980CE: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; { pc = 0x80980E6u; goto out; }
    pc = 0x80980DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8232(void)
{
    REGS();
    switch (pc) {
    case 0x80980E0u: goto L_80980E0;
    case 0x80980E6u: goto L_80980E6;
    case 0x80980E8u: goto L_80980E8;
    case 0x8098110u: goto L_8098110;
    case 0x8098122u: goto L_8098122;
    case 0x8098128u: goto L_8098128;
    default: goto bad;
    }
L_80980E0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E0E6u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80980E7u; pc = t & ~1u; goto out; }
L_80980E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80980E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8098108;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r0 + 84, r1);
L_8098108: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8098110: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8098122;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x8098130u; goto out; }
L_8098122: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098128u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8098129u; pc = t & ~1u; goto out; }
L_8098128: cyc -= 2; { pc = 0x8098144u; goto out; }
    pc = 0x809812Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8233(void)
{
    REGS();
    switch (pc) {
    case 0x8098130u: goto L_8098130;
    case 0x8098136u: goto L_8098136;
    case 0x8098144u: goto L_8098144;
    default: goto bad;
    }
L_8098130: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E136u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x8098137u; pc = t & ~1u; goto out; }
L_8098136: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098144;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098144;
cyc -= 2; r14 = 0x805E144u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8098145u; pc = t & ~1u; goto out; }
L_8098144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8234(void)
{
    REGS();
    switch (pc) {
    case 0x8098148u: goto L_8098148;
    case 0x8098154u: goto L_8098154;
    case 0x809815Au: goto L_809815A;
    default: goto bad;
    }
L_8098148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8098160u; goto out; }
L_8098154: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x809815Au;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x809815Bu; pc = t & ~1u; goto out; }
L_809815A: cyc -= 2; { pc = 0x8098168u; goto out; }
    pc = 0x809815Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8235(void)
{
    REGS();
    switch (pc) {
    case 0x8098160u: goto L_8098160;
    case 0x8098168u: goto L_8098168;
    default: goto bad;
    }
L_8098160: cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_8098168: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809816Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8236(void)
{
    REGS();
    switch (pc) {
    case 0x809816Cu: goto L_809816C;
    default: goto bad;
    }
L_809816C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809816Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8237(void)
{
    REGS();
    switch (pc) {
    case 0x8098170u: goto L_8098170;
    case 0x8098176u: goto L_8098176;
    case 0x8098178u: goto L_8098178;
    case 0x8098194u: goto L_8098194;
    case 0x809819Eu: goto L_809819E;
    default: goto bad;
    }
L_8098170: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8098176u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x8098177u; pc = t & ~1u; goto out; }
L_8098176: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809818A;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809818A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003194u;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x8098195u; pc = t & ~1u; goto out; }
L_8098194: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809819E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809819Eu;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x809819Fu; pc = t & ~1u; goto out; }
L_809819E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80981A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8238(void)
{
    REGS();
    switch (pc) {
    case 0x80981A0u: goto L_80981A0;
    case 0x80981A6u: goto L_80981A6;
    case 0x80981A8u: goto L_80981A8;
    case 0x80981B0u: goto L_80981B0;
    case 0x80981BCu: goto L_80981BC;
    case 0x80981BEu: goto L_80981BE;
    case 0x80981C6u: goto L_80981C6;
    case 0x80981D4u: goto L_80981D4;
    case 0x80981F8u: goto L_80981F8;
    default: goto bad;
    }
L_80981A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80981A6u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80981A7u; pc = t & ~1u; goto out; }
L_80981A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80981A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80981B0u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80981B1u; pc = t & ~1u; goto out; }
L_80981B0: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80981BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80981BCu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80981BDu; pc = t & ~1u; goto out; }
L_80981BC: cyc -= 2; { pc = 0x809824Cu; goto out; }
L_80981BE: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1C6u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x80981C7u; pc = t & ~1u; goto out; }
L_80981C6: cyc -= 2; r1 = rd8(r6 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8098220u; goto out; }
L_80981D4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80981F8;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F1F8u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x80981F9u; pc = t & ~1u; goto out; }
L_80981F8: cyc -= 2; r2 = 0x8122CA0u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x809824Cu; goto out; }
    pc = 0x809821Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8239(void)
{
    REGS();
    switch (pc) {
    case 0x8098220u: goto L_8098220;
    case 0x8098242u: goto L_8098242;
    case 0x809824Cu: goto L_809824C;
    default: goto bad;
    }
L_8098220: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098242;
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F242u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8098243u; pc = t & ~1u; goto out; }
L_8098242: cyc -= 2; w16(r4 + 54, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809824C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809824Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8240(void)
{
    REGS();
    switch (pc) {
    case 0x8098250u: goto L_8098250;
    case 0x8098258u: goto L_8098258;
    case 0x809826Eu: goto L_809826E;
    case 0x8098272u: goto L_8098272;
    case 0x8098274u: goto L_8098274;
    default: goto bad;
    }
L_8098250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8098258u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8098259u; pc = t & ~1u; goto out; }
L_8098258: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098262;
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 84, r0);
L_8098262: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A126Eu;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x809826Fu; pc = t & ~1u; goto out; }
L_809826E: cyc -= 2; r14 = 0x805D272u;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8098273u; pc = t & ~1u; goto out; }
L_8098272: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098274: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8098284;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098284;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098284: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8241(void)
{
    REGS();
    switch (pc) {
    case 0x8098288u: goto L_8098288;
    case 0x8098298u: goto L_8098298;
    case 0x80982E2u: goto L_80982E2;
    default: goto bad;
    }
L_8098288: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098298;
cyc -= 2; r14 = 0x805D298u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x8098299u; pc = t & ~1u; goto out; }
L_8098298: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80982D4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80982C8;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; goto L_80982D4;
L_80982C8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80982D4;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80982D4: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F2E2u;
cyc -= 2; { u32 t = r14 + 422; r14 = 0x80982E3u; pc = t & ~1u; goto out; }
L_80982E2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098306;
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r3 + 30);
cyc -= 2; ADDS(r0, r0, 0x1Fu);
cyc -= 2; w8(r4 + 30, r0);
L_8098306: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8242(void)
{
    REGS();
    switch (pc) {
    case 0x8098308u: goto L_8098308;
    case 0x8098318u: goto L_8098318;
    default: goto bad;
    }
L_8098308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122CB0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000318u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8098319u; pc = t & ~1u; goto out; }
L_8098318: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809831Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8243(void)
{
    REGS();
    switch (pc) {
    case 0x8098320u: goto L_8098320;
    case 0x8098332u: goto L_8098332;
    case 0x8098348u: goto L_8098348;
    case 0x809835Au: goto L_809835A;
    default: goto bad;
    }
L_8098320: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809832C;
cyc -= 2; r0 = 0x2u; NZ(r0);
L_809832C: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000332u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8098333u; pc = t & ~1u; goto out; }
L_8098332: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016348u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8098349u; pc = t & ~1u; goto out; }
L_8098348: cyc -= 2; r1 = 0x8122CBCu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800335Au;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x809835Bu; pc = t & ~1u; goto out; }
L_809835A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809835Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8244(void)
{
    REGS();
    switch (pc) {
    case 0x8098360u: goto L_8098360;
    case 0x8098378u: goto L_8098378;
    case 0x8098380u: goto L_8098380;
    case 0x8098398u: goto L_8098398;
    default: goto bad;
    }
L_8098360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098376;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
L_8098376: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003380u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8098381u; pc = t & ~1u; goto out; }
L_8098380: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098398;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x21Bu;
cyc -= 2; r14 = 0x8004398u;
cyc -= 2; { u32 t = r14 + 392; r14 = 0x8098399u; pc = t & ~1u; goto out; }
L_8098398: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809839Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8245(void)
{
    REGS();
    switch (pc) {
    case 0x80983A0u: goto L_80983A0;
    case 0x80983B0u: goto L_80983B0;
    default: goto bad;
    }
L_80983A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122DACu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003B0u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80983B1u; pc = t & ~1u; goto out; }
L_80983B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80983B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8246(void)
{
    REGS();
    switch (pc) {
    case 0x80983B8u: goto L_80983B8;
    case 0x8098436u: goto L_8098436;
    case 0x809845Au: goto L_809845A;
    case 0x8098460u: goto L_8098460;
    default: goto bad;
    }
L_80983B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x8122DB4u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; SUBS(r2, r2, 0x9u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x80u);
cyc -= 2; w16(r6 + 0, r1);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x38u);
cyc -= 2; w8(r7 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016436u;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8098437u; pc = t & ~1u; goto out; }
L_8098436: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809845A;
cyc -= 2; r0 = 0x4074u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x7FFF45Au;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x809845Bu; pc = t & ~1u; goto out; }
L_809845A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8098460u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8098461u; pc = t & ~1u; goto out; }
L_8098460: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8247(void)
{
    REGS();
    switch (pc) {
    case 0x8098470u: goto L_8098470;
    case 0x8098476u: goto L_8098476;
    case 0x8098478u: goto L_8098478;
    case 0x8098492u: goto L_8098492;
    case 0x809849Au: goto L_809849A;
    case 0x80984B6u: goto L_80984B6;
    default: goto bad;
    }
L_8098470: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8098476u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8098477u; pc = t & ~1u; goto out; }
L_8098476: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098478: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80984B6;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8098492u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x8098493u; pc = t & ~1u; goto out; }
L_8098492: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80984B6;
cyc -= 2; r14 = 0x807949Au;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x809849Bu; pc = t & ~1u; goto out; }
L_809849A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80984B6;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80984B6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A4B6u;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x80984B7u; pc = t & ~1u; goto out; }
L_80984B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80984B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8248(void)
{
    REGS();
    switch (pc) {
    case 0x80984C0u: goto L_80984C0;
    default: goto bad;
    }
L_80984C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_80984F4;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_80984F4;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_80984F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80984F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8249(void)
{
    REGS();
    switch (pc) {
    case 0x80984F8u: goto L_80984F8;
    case 0x8098508u: goto L_8098508;
    default: goto bad;
    }
L_80984F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122DBCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000508u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8098509u; pc = t & ~1u; goto out; }
L_8098508: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809850Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8250(void)
{
    REGS();
    switch (pc) {
    case 0x8098510u: goto L_8098510;
    case 0x809854Eu: goto L_809854E;
    default: goto bad;
    }
L_8098510: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8098560u; goto out; }
L_809854E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8098566u; goto out; }
    pc = 0x8098558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8251(void)
{
    REGS();
    switch (pc) {
    case 0x8098560u: goto L_8098560;
    case 0x8098566u: goto L_8098566;
    case 0x809856Cu: goto L_809856C;
    case 0x809857Cu: goto L_809857C;
    default: goto bad;
    }
L_8098560: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r5);
L_8098566: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801656Cu;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x809856Du; pc = t & ~1u; goto out; }
L_809856C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF57Cu;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x809857Du; pc = t & ~1u; goto out; }
L_809857C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809857Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8252(void)
{
    REGS();
    switch (pc) {
    case 0x8098580u: goto L_8098580;
    default: goto bad;
    }
L_8098580: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8098582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8253(void)
{
    REGS();
    switch (pc) {
    case 0x8098584u: goto L_8098584;
    case 0x809858Eu: goto L_809858E;
    case 0x809859Eu: goto L_809859E;
    default: goto bad;
    }
L_8098584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80985A4u; goto out; }
L_809858E: cyc -= 2; r0 = 0x8122DC4u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800059Eu;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x809859Fu; pc = t & ~1u; goto out; }
L_809859E: cyc -= 2; { pc = 0x80985AAu; goto out; }
    pc = 0x80985A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8254(void)
{
    REGS();
    switch (pc) {
    case 0x80985A4u: goto L_80985A4;
    case 0x80985AAu: goto L_80985AA;
    case 0x80985ACu: goto L_80985AC;
    case 0x80985C2u: goto L_80985C2;
    case 0x80985C6u: goto L_80985C6;
    case 0x80985CAu: goto L_80985CA;
    default: goto bad;
    }
L_80985A4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80985AAu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80985ABu; pc = t & ~1u; goto out; }
L_80985AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80985AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80985D4u; goto out; }
L_80985C2: cyc -= 2; r14 = 0x807C5C6u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80985C7u; pc = t & ~1u; goto out; }
L_80985C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80985D4u; goto out; }
L_80985CA: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; { pc = 0x80985EAu; goto out; }
    pc = 0x80985CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8255(void)
{
    REGS();
    switch (pc) {
    case 0x80985D4u: goto L_80985D4;
    case 0x80985EAu: goto L_80985EA;
    case 0x80985F2u: goto L_80985F2;
    case 0x80985FAu: goto L_80985FA;
    case 0x80985FCu: goto L_80985FC;
    case 0x8098608u: goto L_8098608;
    case 0x809861Eu: goto L_809861E;
    default: goto bad;
    }
L_80985D4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80985EAu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80985EBu; pc = t & ~1u; goto out; }
L_80985EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D5F2u;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x80985F3u; pc = t & ~1u; goto out; }
L_80985F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035FAu;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80985FBu; pc = t & ~1u; goto out; }
L_80985FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80985FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C608u;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x8098609u; pc = t & ~1u; goto out; }
L_8098608: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809862A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A161Eu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x809861Fu; pc = t & ~1u; goto out; }
L_809861E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809862A;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 50, r0);
L_809862A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809862Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8256(void)
{
    REGS();
    switch (pc) {
    case 0x809862Cu: goto L_809862C;
    case 0x8098652u: goto L_8098652;
    case 0x8098654u: goto L_8098654;
    case 0x8098664u: goto L_8098664;
    case 0x8098670u: goto L_8098670;
    case 0x8098676u: goto L_8098676;
    case 0x809867Cu: goto L_809867C;
    case 0x809868Cu: goto L_809868C;
    case 0x80986B0u: goto L_80986B0;
    case 0x80986B4u: goto L_80986B4;
    case 0x80986BAu: goto L_80986BA;
    default: goto bad;
    }
L_809862C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098652;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8098652u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8098653u; pc = t & ~1u; goto out; }
L_8098652: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098654: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x8003664u;
cyc -= 2; { u32 t = r14 + 3024; r14 = 0x8098665u; pc = t & ~1u; goto out; }
L_8098664: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80986B4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806E670u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8098671u; pc = t & ~1u; goto out; }
L_8098670: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003676u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8098677u; pc = t & ~1u; goto out; }
L_8098676: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x800367Cu;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x809867Du; pc = t & ~1u; goto out; }
L_809867C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806E68Cu;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x809868Du; pc = t & ~1u; goto out; }
L_809868C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80986B0;
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x807C6B0u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x80986B1u; pc = t & ~1u; goto out; }
L_80986B0: cyc -= 2; r14 = 0x80766B4u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80986B5u; pc = t & ~1u; goto out; }
L_80986B4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036BAu;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80986BBu; pc = t & ~1u; goto out; }
L_80986BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80986BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8257(void)
{
    REGS();
    switch (pc) {
    case 0x80986C4u: goto L_80986C4;
    case 0x80986CAu: goto L_80986CA;
    case 0x80986CCu: goto L_80986CC;
    case 0x80986EEu: goto L_80986EE;
    case 0x809870Au: goto L_809870A;
    case 0x8098710u: goto L_8098710;
    default: goto bad;
    }
L_80986C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80036CAu;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80986CBu; pc = t & ~1u; goto out; }
L_80986CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80986CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80986EE;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036EEu;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x80986EFu; pc = t & ~1u; goto out; }
L_80986EE: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x8122DD8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E70Au;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x809870Bu; pc = t & ~1u; goto out; }
L_809870A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003710u;
cyc -= 2; { u32 t = r14 + 3136; r14 = 0x8098711u; pc = t & ~1u; goto out; }
L_8098710: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098712u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8258(void)
{
    REGS();
    switch (pc) {
    case 0x8098718u: goto L_8098718;
    case 0x8098726u: goto L_8098726;
    case 0x8098738u: goto L_8098738;
    case 0x809874Au: goto L_809874A;
    case 0x809875Cu: goto L_809875C;
    default: goto bad;
    }
L_8098718: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1726u;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8098727u; pc = t & ~1u; goto out; }
L_8098726: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8098740;
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E738u;
cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8098739u; pc = t & ~1u; goto out; }
L_8098738: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8098740: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A174Au;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x809874Bu; pc = t & ~1u; goto out; }
L_809874A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8098764;
cyc -= 2; r3 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E75Cu;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x809875Du; pc = t & ~1u; goto out; }
L_809875C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8098764: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8259(void)
{
    REGS();
    switch (pc) {
    case 0x8098770u: goto L_8098770;
    case 0x8098780u: goto L_8098780;
    default: goto bad;
    }
L_8098770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122E24u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000780u;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8098781u; pc = t & ~1u; goto out; }
L_8098780: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8260(void)
{
    REGS();
    switch (pc) {
    case 0x8098788u: goto L_8098788;
    case 0x80987A0u: goto L_80987A0;
    default: goto bad;
    }
L_8098788: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r14 = 0x80987A0u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x80987A1u; pc = t & ~1u; goto out; }
L_80987A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80987A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8261(void)
{
    REGS();
    switch (pc) {
    case 0x80987A4u: goto L_80987A4;
    case 0x80987ACu: goto L_80987AC;
    case 0x80987CCu: goto L_80987CC;
    case 0x80987DEu: goto L_80987DE;
    case 0x80987E6u: goto L_80987E6;
    case 0x80987EEu: goto L_80987EE;
    case 0x80987F2u: goto L_80987F2;
    case 0x8098800u: goto L_8098800;
    default: goto bad;
    }
L_80987A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80987ACu;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x80987ADu; pc = t & ~1u; goto out; }
L_80987AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098814;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF7CCu;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x80987CDu; pc = t & ~1u; goto out; }
L_80987CC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF7DEu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80987DFu; pc = t & ~1u; goto out; }
L_80987DE: cyc -= 2; r0 = 0x99u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80037E6u;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x80987E7u; pc = t & ~1u; goto out; }
L_80987E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D7EEu;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x80987EFu; pc = t & ~1u; goto out; }
L_80987EE: cyc -= 2; r14 = 0x80797F2u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x80987F3u; pc = t & ~1u; goto out; }
L_80987F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098814;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x98u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
L_8098800: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w16(r1 + 44, r6);
cyc -= 2; w16(r1 + 48, r6);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
L_8098814: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8262(void)
{
    REGS();
    switch (pc) {
    case 0x8098820u: goto L_8098820;
    case 0x8098828u: goto L_8098828;
    case 0x8098846u: goto L_8098846;
    case 0x8098852u: goto L_8098852;
    case 0x8098858u: goto L_8098858;
    default: goto bad;
    }
L_8098820: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003828u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x8098829u; pc = t & ~1u; goto out; }
L_8098828: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098858;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098848;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B846u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8098847u; pc = t & ~1u; goto out; }
L_8098846: cyc -= 2; goto L_8098852;
L_8098848: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B852u;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x8098853u; pc = t & ~1u; goto out; }
L_8098852: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098858u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8098859u; pc = t & ~1u; goto out; }
L_8098858: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809885Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8263(void)
{
    REGS();
    switch (pc) {
    case 0x809885Cu: goto L_809885C;
    case 0x809886Eu: goto L_809886E;
    case 0x8098870u: goto L_8098870;
    case 0x809887Cu: goto L_809887C;
    case 0x8098880u: goto L_8098880;
    case 0x80988BEu: goto L_80988BE;
    case 0x80988CCu: goto L_80988CC;
    case 0x80988DCu: goto L_80988DC;
    case 0x80988E6u: goto L_80988E6;
    case 0x80988EEu: goto L_80988EE;
    default: goto bad;
    }
L_809885C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r14 = 0x809886Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809886Fu; pc = t & ~1u; goto out; }
L_809886E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098870: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B87Cu;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x809887Du; pc = t & ~1u; goto out; }
L_809887C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80988FCu; goto out; }
L_8098880: cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; w16(r5 + 0, r2);
cyc -= 2; SUBS(r2, r2, 0x40u);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x72u);
cyc -= 2; w16(r7 + 0, r2);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF8BEu;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x80988BFu; pc = t & ~1u; goto out; }
L_80988BE: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF8CCu;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x80988CDu; pc = t & ~1u; goto out; }
L_80988CC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4057u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF8DCu;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80988DDu; pc = t & ~1u; goto out; }
L_80988DC: cyc -= 2; r0 = 0x4058u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF8E6u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x80988E7u; pc = t & ~1u; goto out; }
L_80988E6: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80038EEu;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x80988EFu; pc = t & ~1u; goto out; }
L_80988EE: cyc -= 2; { pc = 0x809896Cu; goto out; }
    pc = 0x80988F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8264(void)
{
    REGS();
    switch (pc) {
    case 0x80988FCu: goto L_80988FC;
    case 0x809893Cu: goto L_809893C;
    case 0x809894Au: goto L_809894A;
    case 0x809895Au: goto L_809895A;
    case 0x8098964u: goto L_8098964;
    case 0x809896Cu: goto L_809896C;
    default: goto bad;
    }
L_80988FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, 0x10u);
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
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x72u);
cyc -= 2; w16(r7 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF93Cu;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x809893Du; pc = t & ~1u; goto out; }
L_809893C: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF94Au;
cyc -= 2; { u32 t = r14 + 2264; r14 = 0x809894Bu; pc = t & ~1u; goto out; }
L_809894A: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4055u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF95Au;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x809895Bu; pc = t & ~1u; goto out; }
L_809895A: cyc -= 2; r0 = 0x4056u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF964u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8098965u; pc = t & ~1u; goto out; }
L_8098964: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800396Cu;
cyc -= 2; { u32 t = r14 + 2444; r14 = 0x809896Du; pc = t & ~1u; goto out; }
L_809896C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809896Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8265(void)
{
    REGS();
    switch (pc) {
    case 0x809897Cu: goto L_809897C;
    case 0x8098990u: goto L_8098990;
    case 0x8098996u: goto L_8098996;
    case 0x80989A6u: goto L_80989A6;
    default: goto bad;
    }
L_809897C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x72u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF990u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x8098991u; pc = t & ~1u; goto out; }
L_8098990: cyc -= 2; r1 = 0x4059u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x80989D0u; goto out; }
L_8098996: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80989B0u; goto out; }
L_80989A6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80989E6u; goto out; }
    pc = 0x80989AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8266(void)
{
    REGS();
    switch (pc) {
    case 0x80989B0u: goto L_80989B0;
    case 0x80989B6u: goto L_80989B6;
    case 0x80989C8u: goto L_80989C8;
    default: goto bad;
    }
L_80989B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80989B6u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80989B7u; pc = t & ~1u; goto out; }
L_80989B6: cyc -= 2; r1 = 0x8122E30u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF9C8u;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80989C9u; pc = t & ~1u; goto out; }
L_80989C8: cyc -= 2; { pc = 0x80989E4u; goto out; }
    pc = 0x80989CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8267(void)
{
    REGS();
    switch (pc) {
    case 0x80989D0u: goto L_80989D0;
    case 0x80989E4u: goto L_80989E4;
    case 0x80989E6u: goto L_80989E6;
    case 0x80989E8u: goto L_80989E8;
    case 0x8098A24u: goto L_8098A24;
    default: goto bad;
    }
L_80989D0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
L_80989E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80989E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80989E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; r4 = 0x8122E3Cu;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80989F6;
cyc -= 2; r4 = 0x8122E34u;
L_80989F6: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098A24;
cyc -= 2; r0 = 0x131u;
cyc -= 2; r14 = 0x8003A24u;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8098A25u; pc = t & ~1u; goto out; }
L_8098A24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8268(void)
{
    REGS();
    switch (pc) {
    case 0x8098A34u: goto L_8098A34;
    case 0x8098A3Eu: goto L_8098A3E;
    case 0x8098A4Eu: goto L_8098A4E;
    default: goto bad;
    }
L_8098A34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x8098A54u; goto out; }
L_8098A3E: cyc -= 2; r0 = 0x8122E7Cu;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000A4Eu;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x8098A4Fu; pc = t & ~1u; goto out; }
L_8098A4E: cyc -= 2; { pc = 0x8098A5Au; goto out; }
    pc = 0x8098A50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8269(void)
{
    REGS();
    switch (pc) {
    case 0x8098A54u: goto L_8098A54;
    case 0x8098A5Au: goto L_8098A5A;
    case 0x8098A5Cu: goto L_8098A5C;
    case 0x8098A74u: goto L_8098A74;
    case 0x8098A7Cu: goto L_8098A7C;
    case 0x8098ABAu: goto L_8098ABA;
    case 0x8098AC2u: goto L_8098AC2;
    case 0x8098ACCu: goto L_8098ACC;
    default: goto bad;
    }
L_8098A54: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8098A5Au;
cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8098A5Bu; pc = t & ~1u; goto out; }
L_8098A5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098A5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8098A7C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8098A7C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BA74u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8098A75u; pc = t & ~1u; goto out; }
L_8098A74: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098A7C;
cyc -= 2; r14 = 0x805DA7Cu;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8098A7Du; pc = t & ~1u; goto out; }
L_8098A7C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC94Cu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098ABAu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x8098ABBu; pc = t & ~1u; goto out; }
L_8098ABA: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AC2u;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8098AC3u; pc = t & ~1u; goto out; }
L_8098AC2: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ACCu;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8098ACDu; pc = t & ~1u; goto out; }
L_8098ACC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098AD2;
cyc -= 2; w32(r0 + 80, r4);
L_8098AD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8270(void)
{
    REGS();
    switch (pc) {
    case 0x8098AD8u: goto L_8098AD8;
    case 0x8098AE0u: goto L_8098AE0;
    case 0x8098AE4u: goto L_8098AE4;
    case 0x8098AF2u: goto L_8098AF2;
    case 0x8098AF8u: goto L_8098AF8;
    case 0x8098AFEu: goto L_8098AFE;
    case 0x8098B08u: goto L_8098B08;
    default: goto bad;
    }
L_8098AD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8098AE0u;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8098AE1u; pc = t & ~1u; goto out; }
L_8098AE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8098B10u; goto out; }
L_8098AE4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x1B3u;
cyc -= 2; r14 = 0x8003AF2u;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x8098AF3u; pc = t & ~1u; goto out; }
L_8098AF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098AF8u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x8098AF9u; pc = t & ~1u; goto out; }
L_8098AF8: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8098B9Eu; goto out; }
L_8098AFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BB08u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x8098B09u; pc = t & ~1u; goto out; }
L_8098B08: cyc -= 2; { pc = 0x8098B9Eu; goto out; }
    pc = 0x8098B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8271(void)
{
    REGS();
    switch (pc) {
    case 0x8098B10u: goto L_8098B10;
    case 0x8098B16u: goto L_8098B16;
    case 0x8098B1Au: goto L_8098B1A;
    case 0x8098B2Au: goto L_8098B2A;
    case 0x8098B32u: goto L_8098B32;
    case 0x8098B38u: goto L_8098B38;
    case 0x8098B3Cu: goto L_8098B3C;
    case 0x8098B40u: goto L_8098B40;
    case 0x8098B44u: goto L_8098B44;
    default: goto bad;
    }
L_8098B10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B16u;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x8098B17u; pc = t & ~1u; goto out; }
L_8098B16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8098B9Eu; goto out; }
L_8098B1A: cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x70u);
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFB2Au;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8098B2Bu; pc = t & ~1u; goto out; }
L_8098B2A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x405Au;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x8098B9Eu; goto out; }
L_8098B32: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8098B38u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8098B39u; pc = t & ~1u; goto out; }
L_8098B38: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8098B4Cu; goto out; }
L_8098B3C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8098B6Cu; goto out; }
L_8098B40: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8098B98u; goto out; }
L_8098B44: cyc -= 2; { pc = 0x8098B9Eu; goto out; }
    pc = 0x8098B46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8272(void)
{
    REGS();
    switch (pc) {
    case 0x8098B4Cu: goto L_8098B4C;
    case 0x8098B6Au: goto L_8098B6A;
    case 0x8098B6Cu: goto L_8098B6C;
    case 0x8098B76u: goto L_8098B76;
    case 0x8098B82u: goto L_8098B82;
    case 0x8098B90u: goto L_8098B90;
    case 0x8098B96u: goto L_8098B96;
    case 0x8098B98u: goto L_8098B98;
    case 0x8098B9Eu: goto L_8098B9E;
    default: goto bad;
    }
L_8098B4C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x5Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098B6Au;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x8098B6Bu; pc = t & ~1u; goto out; }
L_8098B6A: cyc -= 2; goto L_8098B9E;
L_8098B6C: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B76u;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8098B77u; pc = t & ~1u; goto out; }
L_8098B76: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8098B82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB82u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8098B83u; pc = t & ~1u; goto out; }
L_8098B82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFB90u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8098B91u; pc = t & ~1u; goto out; }
L_8098B90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DB96u;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8098B97u; pc = t & ~1u; goto out; }
L_8098B96: cyc -= 2; goto L_8098B9E;
L_8098B98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r5);
L_8098B9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8273(void)
{
    REGS();
    switch (pc) {
    case 0x8098BA0u: goto L_8098BA0;
    case 0x8098BA8u: goto L_8098BA8;
    case 0x8098BB6u: goto L_8098BB6;
    case 0x8098BBEu: goto L_8098BBE;
    case 0x8098BC0u: goto L_8098BC0;
    case 0x8098BC8u: goto L_8098BC8;
    case 0x8098BECu: goto L_8098BEC;
    case 0x8098BEEu: goto L_8098BEE;
    case 0x8098C0Cu: goto L_8098C0C;
    case 0x8098C12u: goto L_8098C12;
    case 0x8098C22u: goto L_8098C22;
    case 0x8098C28u: goto L_8098C28;
    default: goto bad;
    }
L_8098BA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8098BA8u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8098BA9u; pc = t & ~1u; goto out; }
L_8098BA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098BBE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098BB6u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x8098BB7u; pc = t & ~1u; goto out; }
L_8098BB6: cyc -= 2; r0 = 0xD9u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003BBEu;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x8098BBFu; pc = t & ~1u; goto out; }
L_8098BBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098BC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8098BC8u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x8098BC9u; pc = t & ~1u; goto out; }
L_8098BC8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8098BEE;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8098BDA;
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8098BDC;
L_8098BDA: cyc -= 2; w8(r4 + 14, r1);
L_8098BDC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098BF4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DBECu;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8098BEDu; pc = t & ~1u; goto out; }
L_8098BEC: cyc -= 2; { pc = 0x8098C5Au; goto out; }
L_8098BEE: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_8098BF4: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x8122E90u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DC0Cu;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8098C0Du; pc = t & ~1u; goto out; }
L_8098C0C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8098C30u; goto out; }
L_8098C12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C22u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x8098C23u; pc = t & ~1u; goto out; }
L_8098C22: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A1C28u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8098C29u; pc = t & ~1u; goto out; }
L_8098C28: cyc -= 2; { pc = 0x8098C4Au; goto out; }
    pc = 0x8098C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8274(void)
{
    REGS();
    switch (pc) {
    case 0x8098C30u: goto L_8098C30;
    case 0x8098C44u: goto L_8098C44;
    case 0x8098C4Au: goto L_8098C4A;
    case 0x8098C5Au: goto L_8098C5A;
    case 0x8098C5Cu: goto L_8098C5C;
    case 0x8098C70u: goto L_8098C70;
    case 0x8098C90u: goto L_8098C90;
    case 0x8098CA6u: goto L_8098CA6;
    case 0x8098CBAu: goto L_8098CBA;
    case 0x8098CC4u: goto L_8098CC4;
    case 0x8098CCEu: goto L_8098CCE;
    case 0x8098CF6u: goto L_8098CF6;
    default: goto bad;
    }
L_8098C30: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8098C4A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C44u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8098C45u; pc = t & ~1u; goto out; }
L_8098C44: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A1C4Au;
cyc -= 2; { u32 t = r14 + 3638; r14 = 0x8098C4Bu; pc = t & ~1u; goto out; }
L_8098C4A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8098C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098C5C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098C72;
cyc -= 2; r14 = 0x805DC70u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8098C71u; pc = t & ~1u; goto out; }
L_8098C70: cyc -= 2; goto L_8098CF6;
L_8098C72: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz) goto L_8098C90;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFC90u;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x8098C91u; pc = t & ~1u; goto out; }
L_8098C90: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r2 = 0x3Cu; NZ(r2);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DCA6u;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x8098CA7u; pc = t & ~1u; goto out; }
L_8098CA6: cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098CF6;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1CBAu;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x8098CBBu; pc = t & ~1u; goto out; }
L_8098CBA: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8098CF6;
cyc -= 2; r14 = 0x8000CC4u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x8098CC5u; pc = t & ~1u; goto out; }
L_8098CC4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8000CCEu;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x8098CCFu; pc = t & ~1u; goto out; }
L_8098CCE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806ECF6u;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8098CF7u; pc = t & ~1u; goto out; }
L_8098CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8275(void)
{
    REGS();
    switch (pc) {
    case 0x8098CF8u: goto L_8098CF8;
    case 0x8098D2Eu: goto L_8098D2E;
    case 0x8098D3Eu: goto L_8098D3E;
    default: goto bad;
    }
L_8098CF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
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
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFD2Eu;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x8098D2Fu; pc = t & ~1u; goto out; }
L_8098D2E: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x405Au;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFD3Eu;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8098D3Fu; pc = t & ~1u; goto out; }
L_8098D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8276(void)
{
    REGS();
    switch (pc) {
    case 0x8098D48u: goto L_8098D48;
    case 0x8098D52u: goto L_8098D52;
    case 0x8098D68u: goto L_8098D68;
    case 0x8098D76u: goto L_8098D76;
    case 0x8098D88u: goto L_8098D88;
    case 0x8098DA8u: goto L_8098DA8;
    default: goto bad;
    }
L_8098D48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1B1u;
cyc -= 2; r14 = 0x8003D52u;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8098D53u; pc = t & ~1u; goto out; }
L_8098D52: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x70u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFD68u;
cyc -= 2; { u32 t = r14 + 1086; r14 = 0x8098D69u; pc = t & ~1u; goto out; }
L_8098D68: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8098D88;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFD76u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8098D77u; pc = t & ~1u; goto out; }
L_8098D76: cyc -= 2; r1 = 0x405Au;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8098D88;
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFD88u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8098D89u; pc = t & ~1u; goto out; }
L_8098D88: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFDA8u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8098DA9u; pc = t & ~1u; goto out; }
L_8098DA8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x79u);
cyc -= 2; if (fz) goto L_8098DB4;
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (!fz) goto L_8098DBC;
L_8098DB4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8098DBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098DBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8277(void)
{
    REGS();
    switch (pc) {
    case 0x8098DCCu: goto L_8098DCC;
    case 0x8098DD4u: goto L_8098DD4;
    case 0x8098DDEu: goto L_8098DDE;
    case 0x8098DE4u: goto L_8098DE4;
    case 0x8098E74u: goto L_8098E74;
    case 0x8098EA2u: goto L_8098EA2;
    default: goto bad;
    }
L_8098DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DD4u;
cyc -= 2; { u32 t = r14 + 1778; r14 = 0x8098DD5u; pc = t & ~1u; goto out; }
L_8098DD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098EA2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADDDEu;
cyc -= 2; { u32 t = r14 + 1890; r14 = 0x8098DDFu; pc = t & ~1u; goto out; }
L_8098DDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DE4u;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x8098DE5u; pc = t & ~1u; goto out; }
L_8098DE4: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8098E00;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098E00;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_8098E00: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8098E30;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8098E12;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098E18;
cyc -= 2; goto L_8098E76;
L_8098E12: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8098E4A;
cyc -= 2; goto L_8098E76;
L_8098E18: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098EA2;
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_8098E60;
cyc -= 2; goto L_8098E6E;
L_8098E30: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098EA2;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_8098E8E;
cyc -= 2; goto L_8098E6E;
L_8098E4A: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098EA2;
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8098E6E;
L_8098E60: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8098EA4;
L_8098E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098E74u;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x8098E75u; pc = t & ~1u; goto out; }
L_8098E74: cyc -= 2; goto L_8098EA2;
L_8098E76: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098EA2;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8098E9C;
L_8098E8E: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8098EA4;
L_8098E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8098EA2u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x8098EA3u; pc = t & ~1u; goto out; }
L_8098EA2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098EA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098EA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8278(void)
{
    REGS();
    switch (pc) {
    case 0x8098EA8u: goto L_8098EA8;
    default: goto bad;
    }
L_8098EA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x8122E98u;
cyc -= 2; { pc = 0x8098EC0u; goto out; }
    pc = 0x8098EB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8279(void)
{
    REGS();
    switch (pc) {
    case 0x8098EB4u: goto L_8098EB4;
    case 0x8098EC0u: goto L_8098EC0;
    case 0x8098EC6u: goto L_8098EC6;
    default: goto bad;
    }
L_8098EB4: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_8098EBE;
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; goto L_8098EC8;
L_8098EBE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8098EC0: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8098EB4u; goto out; } goto L_8098EB4; }
L_8098EC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098EC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8280(void)
{
    REGS();
    switch (pc) {
    case 0x8098ECCu: goto L_8098ECC;
    case 0x8098EDAu: goto L_8098EDA;
    case 0x8098EE2u: goto L_8098EE2;
    case 0x8098F14u: goto L_8098F14;
    case 0x8098F1Eu: goto L_8098F1E;
    default: goto bad;
    }
L_8098ECC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098F14;
cyc -= 2; r14 = 0x8049EDAu;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8098EDBu; pc = t & ~1u; goto out; }
L_8098EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807BEE2u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8098EE3u; pc = t & ~1u; goto out; }
L_8098EE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098F14;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r2 = ldr16(r4 + 2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r6 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8098F14;
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) { pc = 0x8098F28u; goto out; }
L_8098F14: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x87u);
cyc -= 2; if (fz) { pc = 0x8098F28u; goto out; }
L_8098F1E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8098F2Au; goto out; }
    pc = 0x8098F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8281(void)
{
    REGS();
    switch (pc) {
    case 0x8098F28u: goto L_8098F28;
    case 0x8098F2Au: goto L_8098F2A;
    case 0x8098F2Cu: goto L_8098F2C;
    case 0x8098F36u: goto L_8098F36;
    case 0x8098F3Au: goto L_8098F3A;
    case 0x8098F3Cu: goto L_8098F3C;
    case 0x8098F4Cu: goto L_8098F4C;
    case 0x8098F5Eu: goto L_8098F5E;
    case 0x8098F8Au: goto L_8098F8A;
    case 0x8098F9Cu: goto L_8098F9C;
    case 0x8098FA4u: goto L_8098FA4;
    default: goto bad;
    }
L_8098F28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098F2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F36u;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x8098F37u; pc = t & ~1u; goto out; }
L_8098F36: cyc -= 2; r14 = 0x805DF3Au;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x8098F3Bu; pc = t & ~1u; goto out; }
L_8098F3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098F3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098F4C;
cyc -= 2; r14 = 0x805DF4Cu;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8098F4Du; pc = t & ~1u; goto out; }
L_8098F4C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8098F5E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003F5Eu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8098F5Fu; pc = t & ~1u; goto out; }
L_8098F5E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8098FB6;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8098F96;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x7FFFF8Au;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8098F8Bu; pc = t & ~1u; goto out; }
L_8098F8A: cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
L_8098F96: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F9Cu;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8098F9Du; pc = t & ~1u; goto out; }
L_8098F9C: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EFA4u;
cyc -= 2; { u32 t = r14 + 1288; r14 = 0x8098FA5u; pc = t & ~1u; goto out; }
L_8098FA4: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8098FC0;
L_8098FB6: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8098FC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8282(void)
{
    REGS();
    switch (pc) {
    case 0x8098FC4u: goto L_8098FC4;
    case 0x8098FCEu: goto L_8098FCE;
    case 0x8098FDEu: goto L_8098FDE;
    default: goto bad;
    }
L_8098FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x8098FE4u; goto out; }
L_8098FCE: cyc -= 2; r0 = 0x8122EE8u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x7FFFFDEu;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x8098FDFu; pc = t & ~1u; goto out; }
L_8098FDE: cyc -= 2; { pc = 0x8098FEAu; goto out; }
    pc = 0x8098FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8283(void)
{
    REGS();
    switch (pc) {
    case 0x8098FE4u: goto L_8098FE4;
    case 0x8098FEAu: goto L_8098FEA;
    case 0x8098FECu: goto L_8098FEC;
    case 0x8098FF8u: goto L_8098FF8;
    case 0x8098FFEu: goto L_8098FFE;
    case 0x8099000u: goto L_8099000;
    case 0x809900Au: goto L_809900A;
    case 0x809903Eu: goto L_809903E;
    case 0x8099046u: goto L_8099046;
    case 0x8099050u: goto L_8099050;
    default: goto bad;
    }
L_8098FE4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8098FEAu;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8098FEBu; pc = t & ~1u; goto out; }
L_8098FEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098FEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFF8u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8098FF9u; pc = t & ~1u; goto out; }
L_8098FF8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099000;
cyc -= 2; r14 = 0x805E000u;
L_8098FFE: cyc -= 2; { u32 t = r14 + 520; r14 = 0x8099001u; pc = t & ~1u; goto out; }
L_8099000: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_809900A: cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC6D4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809903Eu;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x809903Fu; pc = t & ~1u; goto out; }
L_809903E: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004046u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x8099047u; pc = t & ~1u; goto out; }
L_8099046: cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2050u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x8099051u; pc = t & ~1u; goto out; }
L_8099050: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099056;
cyc -= 2; w32(r0 + 80, r4);
L_8099056: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8284(void)
{
    REGS();
    switch (pc) {
    case 0x809905Cu: goto L_809905C;
    case 0x8099064u: goto L_8099064;
    case 0x8099076u: goto L_8099076;
    case 0x809907Cu: goto L_809907C;
    default: goto bad;
    }
L_809905C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8098064u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x8099065u; pc = t & ~1u; goto out; }
L_8099064: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809907C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1B3u;
cyc -= 2; r14 = 0x8004076u;
cyc -= 2; { u32 t = r14 + 1194; r14 = 0x8099077u; pc = t & ~1u; goto out; }
L_8099076: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809907Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x809907Du; pc = t & ~1u; goto out; }
L_809907C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809907Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8285(void)
{
    REGS();
    switch (pc) {
    case 0x8099084u: goto L_8099084;
    case 0x809908Cu: goto L_809908C;
    case 0x80990B0u: goto L_80990B0;
    case 0x80990B2u: goto L_80990B2;
    case 0x80990D0u: goto L_80990D0;
    case 0x80990D6u: goto L_80990D6;
    case 0x80990DAu: goto L_80990DA;
    case 0x80990E4u: goto L_80990E4;
    default: goto bad;
    }
L_8099084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809808Cu;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x809908Du; pc = t & ~1u; goto out; }
L_809908C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80990B2;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_809909E;
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80990A0;
L_809909E: cyc -= 2; w8(r4 + 14, r1);
L_80990A0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80990B8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E0B0u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x80990B1u; pc = t & ~1u; goto out; }
L_80990B0: cyc -= 2; { pc = 0x809910Cu; goto out; }
L_80990B2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_80990B8: cyc -= 2; r1 = 0x8122EF8u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E0D0u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80990D1u; pc = t & ~1u; goto out; }
L_80990D0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80990FCu; goto out; }
L_80990D6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80990ECu; goto out; }
L_80990DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C0E4u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x80990E5u; pc = t & ~1u; goto out; }
L_80990E4: cyc -= 2; { pc = 0x80990FCu; goto out; }
    pc = 0x80990E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8286(void)
{
    REGS();
    switch (pc) {
    case 0x80990ECu: goto L_80990EC;
    case 0x80990FCu: goto L_80990FC;
    case 0x809910Cu: goto L_809910C;
    default: goto bad;
    }
L_80990EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A20FCu;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x80990FDu; pc = t & ~1u; goto out; }
L_80990FC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_809910C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809910Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8287(void)
{
    REGS();
    switch (pc) {
    case 0x8099110u: goto L_8099110;
    case 0x8099124u: goto L_8099124;
    case 0x8099134u: goto L_8099134;
    case 0x809914Cu: goto L_809914C;
    case 0x8099158u: goto L_8099158;
    case 0x8099162u: goto L_8099162;
    case 0x809916Cu: goto L_809916C;
    case 0x8099176u: goto L_8099176;
    case 0x809919Eu: goto L_809919E;
    default: goto bad;
    }
L_8099110: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099126;
cyc -= 2; r14 = 0x805E124u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x8099125u; pc = t & ~1u; goto out; }
L_8099124: cyc -= 2; goto L_809919E;
L_8099126: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz) goto L_8099134;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8099134u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8099135u; pc = t & ~1u; goto out; }
L_8099134: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r4 = 0x3Cu; NZ(r4);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E14Cu;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x809914Du; pc = t & ~1u; goto out; }
L_809914C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F158u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x8099159u; pc = t & ~1u; goto out; }
L_8099158: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A2162u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x8099163u; pc = t & ~1u; goto out; }
L_8099162: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_809919E;
cyc -= 2; r14 = 0x800016Cu;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x809916Du; pc = t & ~1u; goto out; }
L_809916C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x21u; NZ(r1);
cyc -= 2; r14 = 0x8000176u;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x8099177u; pc = t & ~1u; goto out; }
L_8099176: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; SUBS(r4, r0, 0x4u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F19Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x809919Fu; pc = t & ~1u; goto out; }
L_809919E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80991A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8288(void)
{
    REGS();
    switch (pc) {
    case 0x80991A0u: goto L_80991A0;
    case 0x80991EEu: goto L_80991EE;
    case 0x80991F2u: goto L_80991F2;
    case 0x80991F6u: goto L_80991F6;
    default: goto bad;
    }
L_80991A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r6 &= r2; NZ(r6);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v >> 19; NZ(r1); }
cyc -= 2; r2 = ldr16(r4 + 50);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = (u32)((s32)v >> 18); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80992DCu; goto out; }
L_80991EE: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x80991FCu; goto out; }
L_80991F2: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8099238u; goto out; }
L_80991F6: cyc -= 2; { pc = 0x8099202u; goto out; }
    pc = 0x80991F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8289(void)
{
    REGS();
    switch (pc) {
    case 0x80991FCu: goto L_80991FC;
    case 0x8099202u: goto L_8099202;
    case 0x8099212u: goto L_8099212;
    case 0x809921Eu: goto L_809921E;
    case 0x8099228u: goto L_8099228;
    case 0x8099232u: goto L_8099232;
    default: goto bad;
    }
L_80991FC: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fz) goto L_8099202;
cyc -= 2; { pc = 0x8099380u; goto out; }
L_8099202: cyc -= 2; r5 = 0x4022u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF212u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8099213u; pc = t & ~1u; goto out; }
L_8099212: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF21Eu;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x809921Fu; pc = t & ~1u; goto out; }
L_809921E: cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF228u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8099229u; pc = t & ~1u; goto out; }
L_8099228: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF232u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8099233u; pc = t & ~1u; goto out; }
L_8099232: cyc -= 2; { pc = 0x8099480u; goto out; }
    pc = 0x8099234u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8290(void)
{
    REGS();
    switch (pc) {
    case 0x8099238u: goto L_8099238;
    case 0x8099248u: goto L_8099248;
    case 0x809925Au: goto L_809925A;
    case 0x8099268u: goto L_8099268;
    case 0x8099276u: goto L_8099276;
    case 0x8099288u: goto L_8099288;
    case 0x8099294u: goto L_8099294;
    case 0x80992A6u: goto L_80992A6;
    case 0x80992B0u: goto L_80992B0;
    case 0x80992BAu: goto L_80992BA;
    case 0x80992CCu: goto L_80992CC;
    default: goto bad;
    }
L_8099238: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x41u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x8000248u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x8099249u; pc = t & ~1u; goto out; }
L_8099248: cyc -= 2; r1 = 0x4024u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_8099250;
cyc -= 2; ADDS(r1, r1, 0x55u);
L_8099250: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF25Au;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x809925Bu; pc = t & ~1u; goto out; }
L_809925A: cyc -= 2; r7 = 0x4022u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF268u;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8099269u; pc = t & ~1u; goto out; }
L_8099268: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x3Fu);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x8000276u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x8099277u; pc = t & ~1u; goto out; }
L_8099276: cyc -= 2; r1 = 0x4025u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_809927E;
cyc -= 2; ADDS(r1, r1, 0x56u);
L_809927E: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF288u;
cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8099289u; pc = t & ~1u; goto out; }
L_8099288: cyc -= 2; SUBS(r5, r6, 0x1u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x8000294u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x8099295u; pc = t & ~1u; goto out; }
L_8099294: cyc -= 2; r1 = 0x4024u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_809929C;
cyc -= 2; ADDS(r1, r1, 0x55u);
L_809929C: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF2A6u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x80992A7u; pc = t & ~1u; goto out; }
L_80992A6: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF2B0u;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80992B1u; pc = t & ~1u; goto out; }
L_80992B0: cyc -= 2; ADDS(r5, r6, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x80002BAu;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x80992BBu; pc = t & ~1u; goto out; }
L_80992BA: cyc -= 2; r1 = 0x4025u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_80992C2;
cyc -= 2; ADDS(r1, r1, 0x56u);
L_80992C2: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF2CCu;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x80992CDu; pc = t & ~1u; goto out; }
L_80992CC: cyc -= 2; { pc = 0x8099480u; goto out; }
    pc = 0x80992CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8291(void)
{
    REGS();
    switch (pc) {
    case 0x80992DCu: goto L_80992DC;
    case 0x80992EEu: goto L_80992EE;
    case 0x8099300u: goto L_8099300;
    case 0x809930Eu: goto L_809930E;
    case 0x8099320u: goto L_8099320;
    case 0x809932Cu: goto L_809932C;
    case 0x8099336u: goto L_8099336;
    case 0x8099342u: goto L_8099342;
    case 0x8099354u: goto L_8099354;
    case 0x8099360u: goto L_8099360;
    case 0x8099372u: goto L_8099372;
    default: goto bad;
    }
L_80992DC: cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x41u);
cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x80002EEu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80992EFu; pc = t & ~1u; goto out; }
L_80992EE: cyc -= 2; r1 = 0x4023u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_80992F6;
cyc -= 2; ADDS(r1, r1, 0x54u);
L_80992F6: cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF300u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8099301u; pc = t & ~1u; goto out; }
L_8099300: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x800030Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809930Fu; pc = t & ~1u; goto out; }
L_809930E: cyc -= 2; r1 = 0x4023u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_8099316;
cyc -= 2; ADDS(r1, r1, 0x54u);
L_8099316: cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF320u;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x8099321u; pc = t & ~1u; goto out; }
L_8099320: cyc -= 2; r4 = 0x4022u;
cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF32Cu;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x809932Du; pc = t & ~1u; goto out; }
L_809932C: cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF336u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8099337u; pc = t & ~1u; goto out; }
L_8099336: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x3Fu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF342u;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x8099343u; pc = t & ~1u; goto out; }
L_8099342: cyc -= 2; r1 = 0x4026u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_809934A;
cyc -= 2; ADDS(r1, r1, 0x56u);
L_809934A: cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF354u;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8099355u; pc = t & ~1u; goto out; }
L_8099354: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF360u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8099361u; pc = t & ~1u; goto out; }
L_8099360: cyc -= 2; r1 = 0x4026u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_8099368;
cyc -= 2; ADDS(r1, r1, 0x56u);
L_8099368: cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF372u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8099373u; pc = t & ~1u; goto out; }
L_8099372: cyc -= 2; { pc = 0x8099480u; goto out; }
    pc = 0x8099374u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8292(void)
{
    REGS();
    switch (pc) {
    case 0x8099380u: goto L_8099380;
    case 0x8099390u: goto L_8099390;
    case 0x80993A2u: goto L_80993A2;
    case 0x80993B0u: goto L_80993B0;
    case 0x80993C2u: goto L_80993C2;
    case 0x80993D0u: goto L_80993D0;
    case 0x80993E2u: goto L_80993E2;
    case 0x80993EEu: goto L_80993EE;
    case 0x8099400u: goto L_8099400;
    case 0x809940Au: goto L_809940A;
    case 0x8099414u: goto L_8099414;
    case 0x8099426u: goto L_8099426;
    case 0x8099432u: goto L_8099432;
    case 0x8099444u: goto L_8099444;
    case 0x8099450u: goto L_8099450;
    case 0x8099462u: goto L_8099462;
    case 0x809946Eu: goto L_809946E;
    case 0x8099480u: goto L_8099480;
    default: goto bad;
    }
L_8099380: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x41u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF390u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x8099391u; pc = t & ~1u; goto out; }
L_8099390: cyc -= 2; r1 = 0x4027u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_8099398;
cyc -= 2; ADDS(r1, r1, 0x4Eu);
L_8099398: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF3A2u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x80993A3u; pc = t & ~1u; goto out; }
L_80993A2: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x40u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF3B0u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x80993B1u; pc = t & ~1u; goto out; }
L_80993B0: cyc -= 2; r1 = 0x4023u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_80993B8;
cyc -= 2; ADDS(r1, r1, 0x54u);
L_80993B8: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF3C2u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80993C3u; pc = t & ~1u; goto out; }
L_80993C2: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x3Fu);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF3D0u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x80993D1u; pc = t & ~1u; goto out; }
L_80993D0: cyc -= 2; r1 = 0x4028u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_80993D8;
cyc -= 2; ADDS(r1, r1, 0x4Eu);
L_80993D8: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF3E2u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x80993E3u; pc = t & ~1u; goto out; }
L_80993E2: cyc -= 2; SUBS(r5, r6, 0x1u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF3EEu;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x80993EFu; pc = t & ~1u; goto out; }
L_80993EE: cyc -= 2; r1 = 0x4024u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_80993F6;
cyc -= 2; ADDS(r1, r1, 0x55u);
L_80993F6: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF400u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8099401u; pc = t & ~1u; goto out; }
L_8099400: cyc -= 2; r0 = 0x4022u;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF40Au;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x809940Bu; pc = t & ~1u; goto out; }
L_809940A: cyc -= 2; ADDS(r5, r6, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF414u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8099415u; pc = t & ~1u; goto out; }
L_8099414: cyc -= 2; r1 = 0x4025u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_809941C;
cyc -= 2; ADDS(r1, r1, 0x56u);
L_809941C: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF426u;
cyc -= 2; { u32 t = r14 + 3456; r14 = 0x8099427u; pc = t & ~1u; goto out; }
L_8099426: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Fu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF432u;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x8099433u; pc = t & ~1u; goto out; }
L_8099432: cyc -= 2; r1 = 0x4029u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_809943A;
cyc -= 2; ADDS(r1, r1, 0x4Fu);
L_809943A: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF444u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8099445u; pc = t & ~1u; goto out; }
L_8099444: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF450u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x8099451u; pc = t & ~1u; goto out; }
L_8099450: cyc -= 2; r1 = 0x4026u;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_8099458;
cyc -= 2; ADDS(r1, r1, 0x56u);
L_8099458: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF462u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8099463u; pc = t & ~1u; goto out; }
L_8099462: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x41u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF46Eu;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x809946Fu; pc = t & ~1u; goto out; }
L_809946E: cyc -= 2; r1 = 0x402Au;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_8099476;
cyc -= 2; ADDS(r1, r1, 0x50u);
L_8099476: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF480u;
cyc -= 2; { u32 t = r14 + 3366; r14 = 0x8099481u; pc = t & ~1u; goto out; }
L_8099480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8293(void)
{
    REGS();
    switch (pc) {
    case 0x80994A8u: goto L_80994A8;
    case 0x80994D4u: goto L_80994D4;
    case 0x80994DEu: goto L_80994DE;
    case 0x80994E6u: goto L_80994E6;
    case 0x80994EEu: goto L_80994EE;
    case 0x80994FEu: goto L_80994FE;
    case 0x8099508u: goto L_8099508;
    case 0x8099512u: goto L_8099512;
    case 0x809951Au: goto L_809951A;
    case 0x8099522u: goto L_8099522;
    case 0x8099534u: goto L_8099534;
    case 0x809953Eu: goto L_809953E;
    case 0x8099546u: goto L_8099546;
    case 0x809954Eu: goto L_809954E;
    case 0x8099558u: goto L_8099558;
    case 0x8099562u: goto L_8099562;
    case 0x8099572u: goto L_8099572;
    case 0x809957Cu: goto L_809957C;
    case 0x8099586u: goto L_8099586;
    case 0x809958Eu: goto L_809958E;
    case 0x8099596u: goto L_8099596;
    case 0x809959Eu: goto L_809959E;
    case 0x80995A8u: goto L_80995A8;
    case 0x80995B2u: goto L_80995B2;
    case 0x80995BCu: goto L_80995BC;
    default: goto bad;
    }
L_80994A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8099526;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_80994C2;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80994F0;
cyc -= 2; goto L_80994C6;
L_80994C2: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8099564;
L_80994C6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A4D4u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80994D5u; pc = t & ~1u; goto out; }
L_80994D4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A4DEu;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80994DFu; pc = t & ~1u; goto out; }
L_80994DE: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A4E6u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80994E7u; pc = t & ~1u; goto out; }
L_80994E6: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A4EEu;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x80994EFu; pc = t & ~1u; goto out; }
L_80994EE: cyc -= 2; goto L_80995BC;
L_80994F0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A4FEu;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80994FFu; pc = t & ~1u; goto out; }
L_80994FE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A508u;
cyc -= 2; { u32 t = r14 + 4008; r14 = 0x8099509u; pc = t & ~1u; goto out; }
L_8099508: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A512u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x8099513u; pc = t & ~1u; goto out; }
L_8099512: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A51Au;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x809951Bu; pc = t & ~1u; goto out; }
L_809951A: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A522u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8099523u; pc = t & ~1u; goto out; }
L_8099522: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; goto L_809955C;
L_8099526: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A534u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8099535u; pc = t & ~1u; goto out; }
L_8099534: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A53Eu;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x809953Fu; pc = t & ~1u; goto out; }
L_809953E: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A546u;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8099547u; pc = t & ~1u; goto out; }
L_8099546: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A54Eu;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x809954Fu; pc = t & ~1u; goto out; }
L_809954E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A558u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x8099559u; pc = t & ~1u; goto out; }
L_8099558: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
L_809955C: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A562u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8099563u; pc = t & ~1u; goto out; }
L_8099562: cyc -= 2; goto L_80995BC;
L_8099564: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A572u;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8099573u; pc = t & ~1u; goto out; }
L_8099572: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A57Cu;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x809957Du; pc = t & ~1u; goto out; }
L_809957C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A586u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8099587u; pc = t & ~1u; goto out; }
L_8099586: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A58Eu;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x809958Fu; pc = t & ~1u; goto out; }
L_809958E: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A596u;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x8099597u; pc = t & ~1u; goto out; }
L_8099596: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A59Eu;
cyc -= 2; { u32 t = r14 + 3858; r14 = 0x809959Fu; pc = t & ~1u; goto out; }
L_809959E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A5A8u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x80995A9u; pc = t & ~1u; goto out; }
L_80995A8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A5B2u;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x80995B3u; pc = t & ~1u; goto out; }
L_80995B2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A5BCu;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x80995BDu; pc = t & ~1u; goto out; }
L_80995BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80995BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8294(void)
{
    REGS();
    switch (pc) {
    case 0x80995C0u: goto L_80995C0;
    case 0x80995D0u: goto L_80995D0;
    case 0x80995E2u: goto L_80995E2;
    case 0x80995EAu: goto L_80995EA;
    case 0x8099626u: goto L_8099626;
    case 0x8099638u: goto L_8099638;
    default: goto bad;
    }
L_80995C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80995D0;
cyc -= 2; r14 = 0x805D5D0u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80995D1u; pc = t & ~1u; goto out; }
L_80995D0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80995FA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80035E2u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80995E3u; pc = t & ~1u; goto out; }
L_80995E2: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5EAu;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80995EBu; pc = t & ~1u; goto out; }
L_80995EA: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80995FA: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_809963A;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099632;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x8000626u;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x8099627u; pc = t & ~1u; goto out; }
L_8099626: cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
L_8099632: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003638u;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x8099639u; pc = t & ~1u; goto out; }
L_8099638: cyc -= 2; goto L_8099644;
L_809963A: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8099644: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8295(void)
{
    REGS();
    switch (pc) {
    case 0x8099648u: goto L_8099648;
    case 0x8099658u: goto L_8099658;
    default: goto bad;
    }
L_8099648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122F40u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000658u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8099659u; pc = t & ~1u; goto out; }
L_8099658: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809965Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8296(void)
{
    REGS();
    switch (pc) {
    case 0x8099660u: goto L_8099660;
    case 0x8099688u: goto L_8099688;
    case 0x809969Eu: goto L_809969E;
    default: goto bad;
    }
L_8099660: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807B688u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8099689u; pc = t & ~1u; goto out; }
L_8099688: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099694;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r6);
cyc -= 2; goto L_809969E;
L_8099694: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800369Eu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x809969Fu; pc = t & ~1u; goto out; }
L_809969E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80996A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8297(void)
{
    REGS();
    switch (pc) {
    case 0x80996A0u: goto L_80996A0;
    case 0x80996AAu: goto L_80996AA;
    case 0x80996B4u: goto L_80996B4;
    case 0x80996CEu: goto L_80996CE;
    case 0x80996E4u: goto L_80996E4;
    default: goto bad;
    }
L_80996A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r14 = 0x807B6AAu;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80996ABu; pc = t & ~1u; goto out; }
L_80996AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80996E4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036B4u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80996B5u; pc = t & ~1u; goto out; }
L_80996B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80996CE;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80996CE;
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80996CEu;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x80996CFu; pc = t & ~1u; goto out; }
L_80996CE: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80996E4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80036E4u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x80996E5u; pc = t & ~1u; goto out; }
L_80996E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80996E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8298(void)
{
    REGS();
    switch (pc) {
    case 0x80996E8u: goto L_80996E8;
    case 0x80996F0u: goto L_80996F0;
    default: goto bad;
    }
L_80996E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036F0u;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x80996F1u; pc = t & ~1u; goto out; }
L_80996F0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099718;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8099718;
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_8099718: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809971Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8299(void)
{
    REGS();
    switch (pc) {
    case 0x809971Cu: goto L_809971C;
    case 0x809972Au: goto L_809972A;
    case 0x809973Au: goto L_809973A;
    case 0x8099742u: goto L_8099742;
    case 0x8099748u: goto L_8099748;
    case 0x8099752u: goto L_8099752;
    default: goto bad;
    }
L_809971C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x800372Au;
cyc -= 2; { u32 t = r14 + 2830; r14 = 0x809972Bu; pc = t & ~1u; goto out; }
L_809972A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099752;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099742;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809973Au;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x809973Bu; pc = t & ~1u; goto out; }
L_809973A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D742u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x8099743u; pc = t & ~1u; goto out; }
L_8099742: cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; r14 = 0x807B748u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x8099749u; pc = t & ~1u; goto out; }
L_8099748: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099752;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x805A752u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8099753u; pc = t & ~1u; goto out; }
L_8099752: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8300(void)
{
    REGS();
    switch (pc) {
    case 0x8099758u: goto L_8099758;
    default: goto bad;
    }
L_8099758: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809975Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8301(void)
{
    REGS();
    switch (pc) {
    case 0x809975Cu: goto L_809975C;
    case 0x809976Au: goto L_809976A;
    default: goto bad;
    }
L_809975C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x806E76Au;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x809976Bu; pc = t & ~1u; goto out; }
L_809976A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8302(void)
{
    REGS();
    switch (pc) {
    case 0x809978Cu: goto L_809978C;
    case 0x809979Cu: goto L_809979C;
    default: goto bad;
    }
L_809978C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122F88u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800079Cu;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x809979Du; pc = t & ~1u; goto out; }
L_809979C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809979Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8303(void)
{
    REGS();
    switch (pc) {
    case 0x80997A4u: goto L_80997A4;
    case 0x80997BAu: goto L_80997BA;
    default: goto bad;
    }
L_80997A4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) goto L_80997BA;
cyc -= 2; { pc = 0x8099A46u; goto out; }
L_80997BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80997C8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80997C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8304(void)
{
    REGS();
    switch (pc) {
    case 0x80997F0u: goto L_80997F0;
    case 0x8099800u: goto L_8099800;
    case 0x8099808u: goto L_8099808;
    case 0x8099810u: goto L_8099810;
    case 0x8099812u: goto L_8099812;
    case 0x8099822u: goto L_8099822;
    case 0x809982Eu: goto L_809982E;
    case 0x8099840u: goto L_8099840;
    case 0x8099862u: goto L_8099862;
    case 0x809987Au: goto L_809987A;
    case 0x809988Au: goto L_809988A;
    case 0x8099892u: goto L_8099892;
    case 0x809989Au: goto L_809989A;
    case 0x809989Cu: goto L_809989C;
    case 0x80998B4u: goto L_80998B4;
    case 0x80998B8u: goto L_80998B8;
    case 0x80998C4u: goto L_80998C4;
    case 0x80998D4u: goto L_80998D4;
    case 0x80998E6u: goto L_80998E6;
    case 0x80998E8u: goto L_80998E8;
    case 0x80998ECu: goto L_80998EC;
    case 0x80998FAu: goto L_80998FA;
    case 0x8099906u: goto L_8099906;
    case 0x809990Au: goto L_809990A;
    case 0x8099916u: goto L_8099916;
    case 0x8099926u: goto L_8099926;
    case 0x8099938u: goto L_8099938;
    case 0x809993Au: goto L_809993A;
    case 0x8099940u: goto L_8099940;
    case 0x8099992u: goto L_8099992;
    case 0x809999Eu: goto L_809999E;
    case 0x80999A6u: goto L_80999A6;
    default: goto bad;
    }
L_80997F0: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_8099800: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003808u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8099809u; pc = t & ~1u; goto out; }
L_8099808: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003810u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x8099811u; pc = t & ~1u; goto out; }
L_8099810: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_8099812: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r14 = 0x8000822u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8099823u; pc = t & ~1u; goto out; }
L_8099822: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809985E;
cyc -= 2; r14 = 0x800082Eu;
cyc -= 2; { u32 t = r14 + 1642; r14 = 0x809982Fu; pc = t & ~1u; goto out; }
L_809982E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_809984C;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc) goto L_8099846;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_8099852;
L_8099840: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_8099858;
cyc -= 2; goto L_809985E;
L_8099846: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; goto L_809985C;
L_809984C: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; goto L_809985C;
L_8099852: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; goto L_809985C;
L_8099858: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x8u);
L_809985C: cyc -= 2; w8(r5 + 21, r0);
L_809985E: cyc -= 2; r14 = 0x8000862u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x8099863u; pc = t & ~1u; goto out; }
L_8099862: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = (u32)((s32)v >> 17); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E87Au;
cyc -= 2; { u32 t = r14 + 2034; r14 = 0x809987Bu; pc = t & ~1u; goto out; }
L_809987A: cyc -= 2; r1 = ldr16(r5 + 36);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = (u32)((s32)v >> 17); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E88Au;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x809988Bu; pc = t & ~1u; goto out; }
L_809988A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003892u;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8099893u; pc = t & ~1u; goto out; }
L_8099892: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A289Au;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x809989Bu; pc = t & ~1u; goto out; }
L_809989A: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_809989C: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E8B4u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80998B5u; pc = t & ~1u; goto out; }
L_80998B4: cyc -= 2; r14 = 0x80008B8u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80998B9u; pc = t & ~1u; goto out; }
L_80998B8: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80998D0;
cyc -= 2; r14 = 0x80008C4u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x80998C5u; pc = t & ~1u; goto out; }
L_80998C4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; goto L_80998DE;
L_80998D0: cyc -= 2; r14 = 0x80008D4u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80998D5u; pc = t & ~1u; goto out; }
L_80998D4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r5 + 21, r1);
L_80998DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80038E6u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x80998E7u; pc = t & ~1u; goto out; }
L_80998E6: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_80998E8: cyc -= 2; r14 = 0x80008ECu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80998EDu; pc = t & ~1u; goto out; }
L_80998EC: cyc -= 2; r1 = 0x2Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r4 = 0x30u; NZ(r4);
cyc -= 2; SUBS(r4, r4, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; r14 = 0x80008FAu;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x80998FBu; pc = t & ~1u; goto out; }
L_80998FA: cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E906u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8099907u; pc = t & ~1u; goto out; }
L_8099906: cyc -= 2; r14 = 0x800090Au;
cyc -= 2; { u32 t = r14 + 1422; r14 = 0x809990Bu; pc = t & ~1u; goto out; }
L_809990A: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8099922;
cyc -= 2; r14 = 0x8000916u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8099917u; pc = t & ~1u; goto out; }
L_8099916: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; goto L_8099930;
L_8099922: cyc -= 2; r14 = 0x8000926u;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x8099927u; pc = t & ~1u; goto out; }
L_8099926: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r5 + 21, r1);
L_8099930: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003938u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8099939u; pc = t & ~1u; goto out; }
L_8099938: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_809993A: cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x8099A44u; goto out; }
L_8099940: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x76u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Au);
cyc -= 2; w16(r6 + 0, r1);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r3 = 0x8122FD4u;
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E992u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8099993u; pc = t & ~1u; goto out; }
L_8099992: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; r3 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D99Eu;
cyc -= 2; { u32 t = r14 + 3462; r14 = 0x809999Fu; pc = t & ~1u; goto out; }
L_809999E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80039A6u;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x80999A7u; pc = t & ~1u; goto out; }
L_80999A6: cyc -= 2; { pc = 0x8099A46u; goto out; }
    pc = 0x80999A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8305(void)
{
    REGS();
    switch (pc) {
    case 0x80999ACu: goto L_80999AC;
    case 0x80999B8u: goto L_80999B8;
    case 0x80999C0u: goto L_80999C0;
    case 0x80999C2u: goto L_80999C2;
    case 0x8099A1Au: goto L_8099A1A;
    case 0x8099A28u: goto L_8099A28;
    case 0x8099A2Eu: goto L_8099A2E;
    default: goto bad;
    }
L_80999AC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80039B8u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80999B9u; pc = t & ~1u; goto out; }
L_80999B8: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E9C0u;
cyc -= 2; { u32 t = r14 + 2724; r14 = 0x80999C1u; pc = t & ~1u; goto out; }
L_80999C0: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_80999C2: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r12 = r1;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = r12;
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w32(r4 + 0, r2);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r3 = rd8(r5 + 11);
cyc -= 2; r14 = 0x8099A1Au;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x8099A1Bu; pc = t & ~1u; goto out; }
L_8099A1A: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8099A38u; goto out; }
L_8099A28: cyc -= 2; r0 = 0x1A3u;
cyc -= 2; r14 = 0x80A2A2Eu;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8099A2Fu; pc = t & ~1u; goto out; }
L_8099A2E: cyc -= 2; { pc = 0x8099A46u; goto out; }
    pc = 0x8099A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8306(void)
{
    REGS();
    switch (pc) {
    case 0x8099A38u: goto L_8099A38;
    case 0x8099A3Eu: goto L_8099A3E;
    case 0x8099A40u: goto L_8099A40;
    case 0x8099A44u: goto L_8099A44;
    case 0x8099A46u: goto L_8099A46;
    case 0x8099A48u: goto L_8099A48;
    case 0x8099A5Au: goto L_8099A5A;
    case 0x8099A62u: goto L_8099A62;
    default: goto bad;
    }
L_8099A38: cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; r14 = 0x80A2A3Eu;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x8099A3Fu; pc = t & ~1u; goto out; }
L_8099A3E: cyc -= 2; goto L_8099A46;
L_8099A40: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099A44: cyc -= 2; w32(r5 + 120, r0);
L_8099A46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8099A48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 56;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r14 = 0x8003A5Au;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x8099A5Bu; pc = t & ~1u; goto out; }
L_8099A5A: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) goto L_8099A62;
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099A62: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8099A70u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8099A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8307(void)
{
    REGS();
    switch (pc) {
    case 0x8099A98u: goto L_8099A98;
    case 0x8099AC8u: goto L_8099AC8;
    case 0x8099AECu: goto L_8099AEC;
    case 0x8099B0Cu: goto L_8099B0C;
    case 0x8099B1Au: goto L_8099B1A;
    case 0x8099B30u: goto L_8099B30;
    case 0x8099B36u: goto L_8099B36;
    case 0x8099B68u: goto L_8099B68;
    case 0x8099B74u: goto L_8099B74;
    case 0x8099B90u: goto L_8099B90;
    case 0x8099BB0u: goto L_8099BB0;
    default: goto bad;
    }
L_8099A98: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099AEC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0xBu);
cyc -= 2; w32(r13 + 32, r1);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8099AE4;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A1AC8u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8099AC9u; pc = t & ~1u; goto out; }
L_8099AC8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r7 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8099ADE;
cyc -= 2; r0 = ldr32(r7 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r0 = ldr32(r7 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = ldr32(r13 + 32);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; w32(r0 + 0, r1);
L_8099ADE: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 11, r0);
L_8099AE4: cyc -= 2; r1 = ldr32(r13 + 32);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; { pc = 0x8099D04u; goto out; }
L_8099AEC: cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r7 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r7 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003B0Cu;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8099B0Du; pc = t & ~1u; goto out; }
L_8099B0C: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r2 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x806EB1Au;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8099B1Bu; pc = t & ~1u; goto out; }
L_8099B1A: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x8003B30u;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8099B31u; pc = t & ~1u; goto out; }
L_8099B30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099B36;
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099B36: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099B5C;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = ldr32(r1 + 0);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_8099B5C: cyc -= 2; r1 = rd8(r7 + 14);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8099BC8u; goto out; }
L_8099B68: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r14 = 0x8000B74u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x8099B75u; pc = t & ~1u; goto out; }
L_8099B74: cyc -= 2; r6 = 0x8122F94u;
cyc -= 2; r2 = rd8(r7 + 11);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r4 = 0xFu; NZ(r4);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r14 = 0x8000B90u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x8099B91u; pc = t & ~1u; goto out; }
L_8099B90: cyc -= 2; r1 = rd8(r7 + 11);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; r2 = 0x1FFu;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099BB0;
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099BB0: cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; { pc = 0x8099EC2u; goto out; }
    pc = 0x8099BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8308(void)
{
    REGS();
    switch (pc) {
    case 0x8099BC8u: goto L_8099BC8;
    case 0x8099BCEu: goto L_8099BCE;
    case 0x8099BEEu: goto L_8099BEE;
    case 0x8099BFCu: goto L_8099BFC;
    case 0x8099C06u: goto L_8099C06;
    case 0x8099C08u: goto L_8099C08;
    case 0x8099C12u: goto L_8099C12;
    case 0x8099C1Eu: goto L_8099C1E;
    case 0x8099C22u: goto L_8099C22;
    case 0x8099C24u: goto L_8099C24;
    case 0x8099C2Au: goto L_8099C2A;
    case 0x8099C38u: goto L_8099C38;
    case 0x8099C3Eu: goto L_8099C3E;
    default: goto bad;
    }
L_8099BC8: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099BCE: cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8099C1E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = ldr32(r0 + 8);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r7 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r7 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003BEEu;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x8099BEFu; pc = t & ~1u; goto out; }
L_8099BEE: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x806EBFCu;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8099BFDu; pc = t & ~1u; goto out; }
L_8099BFC: cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x806EC06u;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8099C07u; pc = t & ~1u; goto out; }
L_8099C06: cyc -= 2; goto L_8099C18;
L_8099C08: cyc -= 2; r2 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x806EC12u;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8099C13u; pc = t & ~1u; goto out; }
L_8099C12: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
L_8099C18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099C1E;
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C1E: cyc -= 2; r14 = 0x805DC22u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8099C23u; pc = t & ~1u; goto out; }
L_8099C22: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C24: cyc -= 2; r3 = ldr32(r7 + 120);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8099C44u; goto out; }
L_8099C2A: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8099C1Eu; goto out; } goto L_8099C1E; }
L_8099C38: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x8051C3Eu;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x8099C3Fu; pc = t & ~1u; goto out; }
L_8099C3E: cyc -= 2; { pc = 0x8099EC2u; goto out; }
    pc = 0x8099C40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8309(void)
{
    REGS();
    switch (pc) {
    case 0x8099C44u: goto L_8099C44;
    case 0x8099C58u: goto L_8099C58;
    case 0x8099C66u: goto L_8099C66;
    case 0x8099C70u: goto L_8099C70;
    case 0x8099C9Cu: goto L_8099C9C;
    case 0x8099CC0u: goto L_8099CC0;
    case 0x8099CCEu: goto L_8099CCE;
    case 0x8099CF6u: goto L_8099CF6;
    default: goto bad;
    }
L_8099C44: cyc -= 2; r2 = ldr32(r7 + 80);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8099C58;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 13, r0);
cyc -= 2; w32(r7 + 120, r1);
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C58: cyc -= 2; r0 = rd8(r7 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099C66;
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099C66;
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C66: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 13, r0);
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w32(r7 + 120, r0);
cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C70: cyc -= 2; r0 = ldr32(r7 + 120);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8099CC2;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz) goto L_8099C9E;
cyc -= 2; r0 = ldr32(r7 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8099CB0;
cyc -= 2; r14 = 0x805DC9Cu;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8099C9Du; pc = t & ~1u; goto out; }
L_8099C9C: cyc -= 2; goto L_8099CB0;
L_8099C9E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r4, r1, 0x0u);
L_8099CB0: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805DCC0u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x8099CC1u; pc = t & ~1u; goto out; }
L_8099CC0: cyc -= 2; goto L_8099CC6;
L_8099CC2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r7 + 120, r0);
L_8099CC6: cyc -= 2; r0 = ldr32(r7 + 80);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806ECCEu;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x8099CCFu; pc = t & ~1u; goto out; }
L_8099CCE: cyc -= 2; r4 = 0x8122FD4u;
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr32(r7 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x806ECF6u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x8099CF7u; pc = t & ~1u; goto out; }
L_8099CF6: cyc -= 2; { pc = 0x8099EC2u; goto out; }
    pc = 0x8099CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8310(void)
{
    REGS();
    switch (pc) {
    case 0x8099CFCu: goto L_8099CFC;
    case 0x8099D02u: goto L_8099D02;
    case 0x8099D04u: goto L_8099D04;
    case 0x8099D0Au: goto L_8099D0A;
    case 0x8099D0Cu: goto L_8099D0C;
    case 0x8099D80u: goto L_8099D80;
    case 0x8099DAEu: goto L_8099DAE;
    case 0x8099DD0u: goto L_8099DD0;
    case 0x8099DF0u: goto L_8099DF0;
    case 0x8099DF8u: goto L_8099DF8;
    case 0x8099E38u: goto L_8099E38;
    case 0x8099E50u: goto L_8099E50;
    case 0x8099E76u: goto L_8099E76;
    case 0x8099E98u: goto L_8099E98;
    case 0x8099EA0u: goto L_8099EA0;
    case 0x8099EA6u: goto L_8099EA6;
    case 0x8099EAAu: goto L_8099EAA;
    case 0x8099EC2u: goto L_8099EC2;
    default: goto bad;
    }
L_8099CFC: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8099C1Eu; goto out; }
L_8099D02: cyc -= 2; r0 = ldr32(r7 + 80);
L_8099D04: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806ED0Au;
cyc -= 2; { u32 t = r14 + 1882; r14 = 0x8099D0Bu; pc = t & ~1u; goto out; }
L_8099D0A: cyc -= 2; goto L_8099EC2;
L_8099D0C: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8099D1C;
cyc -= 2; goto L_8099EC2;
L_8099D1C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r1 = rd8(r7 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; r0 = r10;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w32(r13 + 8, r1);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; w32(r13 + 12, r2);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; w32(r13 + 16, r1);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r7);
cyc -= 2; r9 = r2;
cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r8_ = r0;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; r2 = r10;
cyc -= 2; r14 = 0x8099D80u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x8099D81u; pc = t & ~1u; goto out; }
L_8099D80: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = rd8(r7 + 15);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; w32(r13 + 32, r2);
cyc -= 2; r0 = ldr32(r13 + 16);
cyc -= 2; w32(r13 + 40, r0);
cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; w32(r13 + 28, r1);
cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; w32(r13 + 48, r2);
cyc -= 2; r0 = r9;
cyc -= 2; w32(r13 + 52, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r13 + 44, r1);
cyc -= 2; w32(r13 + 36, r4);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8099DF8;
cyc -= 2; r2 = ldr32(r13 + 40);
cyc -= 2; w32(r13 + 20, r2);
cyc -= 2; r9 = r4;
cyc -= 2; r0 = ldr32(r13 + 48);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
L_8099DAE: cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = r9;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r14 = 0x8099DD0u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x8099DD1u; pc = t & ~1u; goto out; }
L_8099DD0: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r10 = r10 + r2;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; r2 = r10;
cyc -= 2; r14 = 0x8099DF0u;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x8099DF1u; pc = t & ~1u; goto out; }
L_8099DF0: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8099DAEu; goto out; } goto L_8099DAE; }
L_8099DF8: cyc -= 2; r1 = rd8(r7 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r13 + 32);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; r0 = r10;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r1 = ldr32(r13 + 28);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = ldr32(r13 + 48);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr32(r13 + 40);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 52);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r13 + 44);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r13 + 36);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r13 + 40);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; r2 = r10;
cyc -= 2; r14 = 0x8099E38u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x8099E39u; pc = t & ~1u; goto out; }
L_8099E38: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; SUBS(r6, r0, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8099EA0;
cyc -= 2; r2 = ldr32(r13 + 40);
cyc -= 2; w32(r13 + 24, r2);
cyc -= 2; r0 = ldr32(r13 + 36);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = ldr32(r13 + 48);
cyc -= 2; r8_ = r1;
cyc -= 2; r4 = ldr32(r13 + 44);
L_8099E50: cyc -= 2; r2 = ldr32(r13 + 24);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; SUBS(r2, r2, 0x20u);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = r9;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r14 = 0x8099E76u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8099E77u; pc = t & ~1u; goto out; }
L_8099E76: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r10 = r10 + r2;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r3 = rd8(r7 + 11);
cyc -= 2; r2 = r10;
cyc -= 2; r14 = 0x8099E98u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x8099E99u; pc = t & ~1u; goto out; }
L_8099E98: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8099E50u; goto out; } goto L_8099E50; }
L_8099EA0: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8099EC2;
cyc -= 2; { pc = 0x8099C1Eu; goto out; }
L_8099EA6: cyc -= 2; r14 = 0x8077EAAu;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x8099EABu; pc = t & ~1u; goto out; }
L_8099EAA: cyc -= 2; r0 = ldr32(r7 + 120);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r7 + 120, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8099EC2;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r14 = 0x805DEC2u;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x8099EC3u; pc = t & ~1u; goto out; }
L_8099EC2: cyc -= 2; r13 += 56;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099ECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8311(void)
{
    REGS();
    switch (pc) {
    case 0x8099ED8u: goto L_8099ED8;
    case 0x8099EE4u: goto L_8099EE4;
    case 0x8099EF2u: goto L_8099EF2;
    case 0x8099F02u: goto L_8099F02;
    case 0x8099F30u: goto L_8099F30;
    case 0x8099F3Eu: goto L_8099F3E;
    case 0x8099F5Eu: goto L_8099F5E;
    case 0x8099F68u: goto L_8099F68;
    default: goto bad;
    }
L_8099ED8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r14 = 0x8003EE4u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8099EE5u; pc = t & ~1u; goto out; }
L_8099EE4: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8099F7Cu; goto out; }
L_8099EF2: cyc -= 2; r4 = ldr32(r7 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x8000F02u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x8099F03u; pc = t & ~1u; goto out; }
L_8099F02: cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
cyc -= 2; ADDS(r4, r4, 0x7Bu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x7Bu; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r8_ = r1;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r6 = 0x80C8888u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EF30u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8099F31u; pc = t & ~1u; goto out; }
L_8099F30: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF3Eu;
cyc -= 2; { u32 t = r14 + 1286; r14 = 0x8099F3Fu; pc = t & ~1u; goto out; }
L_8099F3E: cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r7 + 44, r1);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EF5Eu;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x8099F5Fu; pc = t & ~1u; goto out; }
L_8099F5E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF68u;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x8099F69u; pc = t & ~1u; goto out; }
L_8099F68: cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r7 + 48, r1);
cyc -= 2; { pc = 0x8099F80u; goto out; }
    pc = 0x8099F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8312(void)
{
    REGS();
    switch (pc) {
    case 0x8099F7Cu: goto L_8099F7C;
    case 0x8099F80u: goto L_8099F80;
    default: goto bad;
    }
L_8099F7C: cyc -= 2; r14 = 0x805DF80u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x8099F81u; pc = t & ~1u; goto out; }
L_8099F80: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8313(void)
{
    REGS();
    switch (pc) {
    case 0x8099F88u: goto L_8099F88;
    case 0x8099F96u: goto L_8099F96;
    case 0x8099F9Au: goto L_8099F9A;
    case 0x8099FA6u: goto L_8099FA6;
    case 0x8099FAEu: goto L_8099FAE;
    case 0x8099FC4u: goto L_8099FC4;
    default: goto bad;
    }
L_8099F88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r14 = 0x8099F96u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8099F97u; pc = t & ~1u; goto out; }
L_8099F96: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8099FE4u; goto out; }
L_8099F9A: cyc -= 2; r0 = 0x8122FE8u;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8099FE0u; goto out; }
L_8099FA6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8099FCCu; goto out; }
L_8099FAE: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AFC4u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8099FC5u; pc = t & ~1u; goto out; }
L_8099FC4: cyc -= 2; { pc = 0x8099FE0u; goto out; }
    pc = 0x8099FC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

