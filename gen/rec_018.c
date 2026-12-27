#include "rec.h"

void rec_5524(void)
{
    REGS();
    switch (pc) {
    case 0x806D1C4u: goto L_806D1C4;
    case 0x806D1C6u: goto L_806D1C6;
    case 0x806D1C8u: goto L_806D1C8;
    case 0x806D1CAu: goto L_806D1CA;
    case 0x806D1CCu: goto L_806D1CC;
    case 0x806D1CEu: goto L_806D1CE;
    case 0x806D1D0u: goto L_806D1D0;
    case 0x806D1D2u: goto L_806D1D2;
    case 0x806D1D4u: goto L_806D1D4;
    case 0x806D1D6u: goto L_806D1D6;
    case 0x806D1D8u: goto L_806D1D8;
    case 0x806D1DAu: goto L_806D1DA;
    case 0x806D1DCu: goto L_806D1DC;
    case 0x806D1DEu: goto L_806D1DE;
    case 0x806D1E0u: goto L_806D1E0;
    case 0x806D1E2u: goto L_806D1E2;
    case 0x806D1E4u: goto L_806D1E4;
    case 0x806D1E6u: goto L_806D1E6;
    case 0x806D1E8u: goto L_806D1E8;
    case 0x806D1EAu: goto L_806D1EA;
    case 0x806D1ECu: goto L_806D1EC;
    case 0x806D1EEu: goto L_806D1EE;
    case 0x806D1F0u: goto L_806D1F0;
    case 0x806D1F2u: goto L_806D1F2;
    case 0x806D1F4u: goto L_806D1F4;
    case 0x806D1F6u: goto L_806D1F6;
    case 0x806D1F8u: goto L_806D1F8;
    case 0x806D1FAu: goto L_806D1FA;
    case 0x806D1FCu: goto L_806D1FC;
    default: goto bad;
    }
L_806D1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D1C6: cyc -= 2; r13 -= 4;
L_806D1C8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806D1CA: cyc -= 2; w32(r13 + 0, r4);
L_806D1CC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D1CE: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D1D0: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D1D2: cyc -= 2; r3 = 0x2u; NZ(r3);
L_806D1D4: cyc -= 2; r14 = 0x805E1D8u;
L_806D1D6: cyc -= 2; { u32 t = r14 + 988; r14 = 0x806D1D9u; pc = t & ~1u; goto out; }
L_806D1D8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D1DA: cyc -= 2; CMP(r1, 0x0u);
L_806D1DC: cyc -= 2; if (fz) goto L_806D1E2;
L_806D1DE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806D1E0: cyc -= 2; w8(r1 + 13, r0);
L_806D1E2: cyc -= 2; w32(r13 + 0, r4);
L_806D1E4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D1E6: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D1E8: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D1EA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806D1EC: cyc -= 2; r14 = 0x805E1F0u;
L_806D1EE: cyc -= 2; { u32 t = r14 + 964; r14 = 0x806D1F1u; pc = t & ~1u; goto out; }
L_806D1F0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D1F2: cyc -= 2; CMP(r1, 0x0u);
L_806D1F4: cyc -= 2; if (fz) goto L_806D1FA;
L_806D1F6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806D1F8: cyc -= 2; w8(r1 + 13, r0);
L_806D1FA: cyc -= 2; r13 += 4;
L_806D1FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D1FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5525(void)
{
    REGS();
    switch (pc) {
    case 0x806D200u: goto L_806D200;
    case 0x806D202u: goto L_806D202;
    case 0x806D204u: goto L_806D204;
    case 0x806D206u: goto L_806D206;
    case 0x806D208u: goto L_806D208;
    case 0x806D20Au: goto L_806D20A;
    case 0x806D20Cu: goto L_806D20C;
    case 0x806D20Eu: goto L_806D20E;
    case 0x806D210u: goto L_806D210;
    case 0x806D212u: goto L_806D212;
    case 0x806D214u: goto L_806D214;
    case 0x806D216u: goto L_806D216;
    case 0x806D218u: goto L_806D218;
    case 0x806D21Au: goto L_806D21A;
    case 0x806D21Cu: goto L_806D21C;
    case 0x806D21Eu: goto L_806D21E;
    case 0x806D220u: goto L_806D220;
    case 0x806D222u: goto L_806D222;
    case 0x806D224u: goto L_806D224;
    case 0x806D226u: goto L_806D226;
    case 0x806D228u: goto L_806D228;
    case 0x806D22Au: goto L_806D22A;
    case 0x806D22Cu: goto L_806D22C;
    case 0x806D22Eu: goto L_806D22E;
    case 0x806D230u: goto L_806D230;
    case 0x806D232u: goto L_806D232;
    case 0x806D234u: goto L_806D234;
    case 0x806D236u: goto L_806D236;
    case 0x806D238u: goto L_806D238;
    default: goto bad;
    }
L_806D200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D202: cyc -= 2; r13 -= 4;
L_806D204: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806D206: cyc -= 2; w32(r13 + 0, r4);
L_806D208: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D20A: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D20C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D20E: cyc -= 2; r3 = 0x2u; NZ(r3);
L_806D210: cyc -= 2; r14 = 0x805E214u;
L_806D212: cyc -= 2; { u32 t = r14 + 928; r14 = 0x806D215u; pc = t & ~1u; goto out; }
L_806D214: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D216: cyc -= 2; CMP(r1, 0x0u);
L_806D218: cyc -= 2; if (fz) goto L_806D21E;
L_806D21A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806D21C: cyc -= 2; w8(r1 + 13, r0);
L_806D21E: cyc -= 2; w32(r13 + 0, r4);
L_806D220: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D222: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D224: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D226: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806D228: cyc -= 2; r14 = 0x805E22Cu;
L_806D22A: cyc -= 2; { u32 t = r14 + 904; r14 = 0x806D22Du; pc = t & ~1u; goto out; }
L_806D22C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D22E: cyc -= 2; CMP(r1, 0x0u);
L_806D230: cyc -= 2; if (fz) goto L_806D236;
L_806D232: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D234: cyc -= 2; w8(r1 + 13, r0);
L_806D236: cyc -= 2; r13 += 4;
L_806D238: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5526(void)
{
    REGS();
    switch (pc) {
    case 0x806D23Cu: goto L_806D23C;
    case 0x806D23Eu: goto L_806D23E;
    case 0x806D240u: goto L_806D240;
    case 0x806D242u: goto L_806D242;
    case 0x806D244u: goto L_806D244;
    case 0x806D246u: goto L_806D246;
    case 0x806D248u: goto L_806D248;
    case 0x806D24Au: goto L_806D24A;
    case 0x806D24Cu: goto L_806D24C;
    case 0x806D24Eu: goto L_806D24E;
    case 0x806D250u: goto L_806D250;
    case 0x806D252u: goto L_806D252;
    case 0x806D254u: goto L_806D254;
    case 0x806D256u: goto L_806D256;
    case 0x806D258u: goto L_806D258;
    case 0x806D25Au: goto L_806D25A;
    case 0x806D25Cu: goto L_806D25C;
    case 0x806D25Eu: goto L_806D25E;
    case 0x806D260u: goto L_806D260;
    case 0x806D262u: goto L_806D262;
    case 0x806D264u: goto L_806D264;
    case 0x806D266u: goto L_806D266;
    case 0x806D268u: goto L_806D268;
    case 0x806D26Au: goto L_806D26A;
    case 0x806D26Cu: goto L_806D26C;
    case 0x806D26Eu: goto L_806D26E;
    case 0x806D270u: goto L_806D270;
    case 0x806D272u: goto L_806D272;
    case 0x806D274u: goto L_806D274;
    case 0x806D276u: goto L_806D276;
    default: goto bad;
    }
L_806D23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806D23E: cyc -= 2; r13 -= 4;
L_806D240: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D242: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806D244: cyc -= 2; r1 = 0x3001160u;
L_806D246: cyc -= 2; r0 = ldr16(r1 + 46);
L_806D248: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D24A: cyc -= 2; w16(r4 + 46, r0);
L_806D24C: cyc -= 2; r0 = ldr16(r1 + 50);
L_806D24E: cyc -= 2; SUBS(r0, r0, 0x18u);
L_806D250: cyc -= 2; w16(r4 + 50, r0);
L_806D252: cyc -= 2; w32(r13 + 0, r2);
L_806D254: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D256: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D258: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D25A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_806D25C: cyc -= 2; r14 = 0x805E260u;
L_806D25E: cyc -= 2; { u32 t = r14 + 852; r14 = 0x806D261u; pc = t & ~1u; goto out; }
L_806D260: cyc -= 2; CMP(r0, 0x0u);
L_806D262: cyc -= 2; if (fz) goto L_806D274;
L_806D264: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806D266: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806D268: cyc -= 2; r1 = 0x32u; NZ(r1);
L_806D26A: cyc -= 2; r3 = ldrsh(r0 + r1);
L_806D26C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D26E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806D270: cyc -= 2; r14 = 0x807D274u;
L_806D272: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x806D275u; pc = t & ~1u; goto out; }
L_806D274: cyc -= 2; r13 += 4;
L_806D276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D278u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5527(void)
{
    REGS();
    switch (pc) {
    case 0x806D27Cu: goto L_806D27C;
    case 0x806D27Eu: goto L_806D27E;
    case 0x806D280u: goto L_806D280;
    case 0x806D282u: goto L_806D282;
    case 0x806D284u: goto L_806D284;
    case 0x806D286u: goto L_806D286;
    case 0x806D288u: goto L_806D288;
    case 0x806D28Au: goto L_806D28A;
    case 0x806D28Cu: goto L_806D28C;
    case 0x806D28Eu: goto L_806D28E;
    case 0x806D290u: goto L_806D290;
    case 0x806D292u: goto L_806D292;
    case 0x806D294u: goto L_806D294;
    case 0x806D296u: goto L_806D296;
    case 0x806D298u: goto L_806D298;
    case 0x806D29Au: goto L_806D29A;
    case 0x806D29Cu: goto L_806D29C;
    case 0x806D29Eu: goto L_806D29E;
    case 0x806D2A0u: goto L_806D2A0;
    case 0x806D2A2u: goto L_806D2A2;
    case 0x806D2A4u: goto L_806D2A4;
    case 0x806D2A6u: goto L_806D2A6;
    case 0x806D2A8u: goto L_806D2A8;
    case 0x806D2AAu: goto L_806D2AA;
    case 0x806D2ACu: goto L_806D2AC;
    case 0x806D2AEu: goto L_806D2AE;
    case 0x806D2B0u: goto L_806D2B0;
    case 0x806D2B2u: goto L_806D2B2;
    case 0x806D2B4u: goto L_806D2B4;
    case 0x806D2B6u: goto L_806D2B6;
    case 0x806D2B8u: goto L_806D2B8;
    case 0x806D2BAu: goto L_806D2BA;
    case 0x806D2BCu: goto L_806D2BC;
    case 0x806D2BEu: goto L_806D2BE;
    case 0x806D2C0u: goto L_806D2C0;
    case 0x806D2C2u: goto L_806D2C2;
    case 0x806D2C4u: goto L_806D2C4;
    case 0x806D2C6u: goto L_806D2C6;
    case 0x806D2C8u: goto L_806D2C8;
    default: goto bad;
    }
L_806D27C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806D27E: cyc -= 2; r13 -= 4;
L_806D280: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D282: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806D284: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806D286: cyc -= 2; w32(r13 + 0, r0);
L_806D288: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D28A: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D28C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D28E: cyc -= 2; r3 = 0x2u; NZ(r3);
L_806D290: cyc -= 2; r14 = 0x805E294u;
L_806D292: cyc -= 2; { u32 t = r14 + 800; r14 = 0x806D295u; pc = t & ~1u; goto out; }
L_806D294: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D296: cyc -= 2; CMP(r1, 0x0u);
L_806D298: cyc -= 2; if (fz) goto L_806D2B2;
L_806D29A: cyc -= 2; r0 = ldr16(r1 + 46);
L_806D29C: cyc -= 2; w16(r4 + 46, r0);
L_806D29E: cyc -= 2; r0 = ldr16(r1 + 50);
L_806D2A0: cyc -= 2; SUBS(r0, r0, 0x10u);
L_806D2A2: cyc -= 2; w16(r4 + 50, r0);
L_806D2A4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806D2A6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806D2A8: cyc -= 2; r1 = rd8(r2 + 0);
L_806D2AA: cyc -= 2; r0 = 0x39u; NZ(r0);
L_806D2AC: cyc -= 2; SUBS(r0, 0u, r0);
L_806D2AE: cyc -= 2; r0 &= r1; NZ(r0);
L_806D2B0: cyc -= 2; w8(r2 + 0, r0);
L_806D2B2: cyc -= 2; r0 = 0x3001160u;
L_806D2B4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806D2B6: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806D2B8: cyc -= 2; r1 = 0x32u; NZ(r1);
L_806D2BA: cyc -= 2; r3 = ldrsh(r0 + r1);
L_806D2BC: cyc -= 2; SUBS(r3, r3, 0x10u);
L_806D2BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D2C0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806D2C2: cyc -= 2; r14 = 0x807D2C6u;
L_806D2C4: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x806D2C7u; pc = t & ~1u; goto out; }
L_806D2C6: cyc -= 2; r13 += 4;
L_806D2C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5528(void)
{
    REGS();
    switch (pc) {
    case 0x806D2D0u: goto L_806D2D0;
    case 0x806D2D2u: goto L_806D2D2;
    case 0x806D2D4u: goto L_806D2D4;
    case 0x806D2D6u: goto L_806D2D6;
    case 0x806D2D8u: goto L_806D2D8;
    case 0x806D2DAu: goto L_806D2DA;
    case 0x806D2DCu: goto L_806D2DC;
    case 0x806D2DEu: goto L_806D2DE;
    case 0x806D2E0u: goto L_806D2E0;
    default: goto bad;
    }
L_806D2D0: cyc -= 2; ADDS(r0, r0, 0x29u);
L_806D2D2: cyc -= 2; r2 = rd8(r0 + 0);
L_806D2D4: cyc -= 2; r1 = 0x39u; NZ(r1);
L_806D2D6: cyc -= 2; SUBS(r1, 0u, r1);
L_806D2D8: cyc -= 2; r1 &= r2; NZ(r1);
L_806D2DA: cyc -= 2; r2 = 0x8u; NZ(r2);
L_806D2DC: cyc -= 2; r1 |= r2; NZ(r1);
L_806D2DE: cyc -= 2; w8(r0 + 0, r1);
L_806D2E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5529(void)
{
    REGS();
    switch (pc) {
    case 0x806D2E4u: goto L_806D2E4;
    case 0x806D2E6u: goto L_806D2E6;
    case 0x806D2E8u: goto L_806D2E8;
    case 0x806D2EAu: goto L_806D2EA;
    case 0x806D2ECu: goto L_806D2EC;
    case 0x806D2EEu: goto L_806D2EE;
    case 0x806D2F0u: goto L_806D2F0;
    case 0x806D2F2u: goto L_806D2F2;
    case 0x806D2F4u: goto L_806D2F4;
    case 0x806D2F6u: goto L_806D2F6;
    case 0x806D2F8u: goto L_806D2F8;
    case 0x806D2FAu: goto L_806D2FA;
    case 0x806D2FCu: goto L_806D2FC;
    case 0x806D2FEu: goto L_806D2FE;
    case 0x806D300u: goto L_806D300;
    case 0x806D302u: goto L_806D302;
    case 0x806D304u: goto L_806D304;
    case 0x806D306u: goto L_806D306;
    case 0x806D308u: goto L_806D308;
    case 0x806D30Au: goto L_806D30A;
    case 0x806D30Cu: goto L_806D30C;
    case 0x806D30Eu: goto L_806D30E;
    case 0x806D310u: goto L_806D310;
    case 0x806D312u: goto L_806D312;
    case 0x806D314u: goto L_806D314;
    default: goto bad;
    }
L_806D2E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D2E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D2E8: cyc -= 2; r0 = rd8(r4 + 12);
L_806D2EA: cyc -= 2; CMP(r0, 0x0u);
L_806D2EC: cyc -= 2; if (!fz) goto L_806D300;
L_806D2EE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806D2F0: cyc -= 2; w8(r4 + 12, r0);
L_806D2F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D2F4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806D2F6: cyc -= 2; r14 = 0x805D2FAu;
L_806D2F8: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x806D2FBu; pc = t & ~1u; goto out; }
L_806D2FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D2FC: cyc -= 2; r14 = 0x807D300u;
L_806D2FE: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x806D301u; pc = t & ~1u; goto out; }
L_806D300: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D302: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D304: cyc -= 2; r14 = 0x807D308u;
L_806D306: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x806D309u; pc = t & ~1u; goto out; }
L_806D308: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D30A: cyc -= 2; r14 = 0x807D30Eu;
L_806D30C: cyc -= 2; { u32 t = r14 + 1274; r14 = 0x806D30Fu; pc = t & ~1u; goto out; }
L_806D30E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D310: cyc -= 2; r14 = 0x8004314u;
L_806D312: cyc -= 2; { u32 t = r14 + 60; r14 = 0x806D315u; pc = t & ~1u; goto out; }
L_806D314: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5530(void)
{
    REGS();
    switch (pc) {
    case 0x806D318u: goto L_806D318;
    case 0x806D31Au: goto L_806D31A;
    case 0x806D31Cu: goto L_806D31C;
    case 0x806D31Eu: goto L_806D31E;
    case 0x806D320u: goto L_806D320;
    case 0x806D322u: goto L_806D322;
    case 0x806D324u: goto L_806D324;
    case 0x806D326u: goto L_806D326;
    case 0x806D328u: goto L_806D328;
    case 0x806D32Au: goto L_806D32A;
    case 0x806D32Cu: goto L_806D32C;
    case 0x806D32Eu: goto L_806D32E;
    case 0x806D330u: goto L_806D330;
    case 0x806D332u: goto L_806D332;
    case 0x806D334u: goto L_806D334;
    case 0x806D336u: goto L_806D336;
    case 0x806D338u: goto L_806D338;
    case 0x806D33Au: goto L_806D33A;
    case 0x806D33Cu: goto L_806D33C;
    case 0x806D33Eu: goto L_806D33E;
    case 0x806D340u: goto L_806D340;
    case 0x806D342u: goto L_806D342;
    case 0x806D344u: goto L_806D344;
    case 0x806D346u: goto L_806D346;
    case 0x806D348u: goto L_806D348;
    case 0x806D34Au: goto L_806D34A;
    case 0x806D34Cu: goto L_806D34C;
    case 0x806D34Eu: goto L_806D34E;
    case 0x806D350u: goto L_806D350;
    case 0x806D352u: goto L_806D352;
    case 0x806D354u: goto L_806D354;
    case 0x806D356u: goto L_806D356;
    case 0x806D358u: goto L_806D358;
    case 0x806D35Au: goto L_806D35A;
    case 0x806D35Cu: goto L_806D35C;
    case 0x806D35Eu: goto L_806D35E;
    case 0x806D360u: goto L_806D360;
    case 0x806D362u: goto L_806D362;
    case 0x806D364u: goto L_806D364;
    case 0x806D366u: goto L_806D366;
    case 0x806D368u: goto L_806D368;
    case 0x806D36Au: goto L_806D36A;
    case 0x806D36Cu: goto L_806D36C;
    case 0x806D36Eu: goto L_806D36E;
    case 0x806D370u: goto L_806D370;
    case 0x806D372u: goto L_806D372;
    case 0x806D374u: goto L_806D374;
    default: goto bad;
    }
L_806D318: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806D31A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D31C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_806D31E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D320: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806D322: cyc -= 2; w8(r3 + 25, r0);
L_806D324: cyc -= 2; r0 = ldr32(r3 + 8);
L_806D326: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806D328: cyc -= 2; r0 |= r1; NZ(r0);
L_806D32A: cyc -= 2; w32(r3 + 8, r0);
L_806D32C: cyc -= 2; w32(r3 + 20, r2);
L_806D32E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_806D330: cyc -= 2; r0 = rd8(r4 + 24);
L_806D332: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_806D334: cyc -= 2; CMP(r0, 0x0u);
L_806D336: cyc -= 2; if (fn == fv) goto L_806D33A;
L_806D338: cyc -= 2; SUBS(r2, 0u, r2);
L_806D33A: cyc -= 2; r1 = 0x3001160u;
L_806D33C: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_806D33E: cyc -= 2; r0 = ldrsh(r1 + r5);
L_806D340: cyc -= 2; ADDS(r2, r2, r0);
L_806D342: cyc -= 2; r0 = 0x32u; NZ(r0);
L_806D344: cyc -= 2; r1 = ldrsh(r1 + r0);
L_806D346: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806D348: cyc -= 2; w16(r3 + 30, r2);
L_806D34A: cyc -= 2; w16(r3 + 34, r1);
L_806D34C: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806D34E: cyc -= 2; r0 = ldrsh(r4 + r3);
L_806D350: cyc -= 2; SUBS(r2, r2, r0);
L_806D352: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806D354: cyc -= 2; r0 = ldrsh(r4 + r5);
L_806D356: cyc -= 2; SUBS(r1, r1, r0);
L_806D358: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806D35A: cyc -= 2; r14 = 0x800435Eu;
L_806D35C: cyc -= 2; { u32 t = r14 + 788; r14 = 0x806D35Fu; pc = t & ~1u; goto out; }
L_806D35E: cyc -= 2; w8(r4 + 21, r0);
L_806D360: cyc -= 2; r2 = rd8(r4 + 20);
L_806D362: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806D364: cyc -= 2; r1 &= r2; NZ(r1);
L_806D366: cyc -= 2; r2 = 0x8113884u;
L_806D368: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806D36A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_806D36C: cyc -= 2; ADDS(r0, r0, r2);
L_806D36E: cyc -= 2; r0 = rd8(r0 + 0);
L_806D370: cyc -= 2; r1 |= r0; NZ(r1);
L_806D372: cyc -= 2; w8(r4 + 20, r1);
L_806D374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5531(void)
{
    REGS();
    switch (pc) {
    case 0x806D380u: goto L_806D380;
    case 0x806D382u: goto L_806D382;
    case 0x806D384u: goto L_806D384;
    case 0x806D386u: goto L_806D386;
    case 0x806D388u: goto L_806D388;
    case 0x806D38Au: goto L_806D38A;
    case 0x806D38Cu: goto L_806D38C;
    case 0x806D38Eu: goto L_806D38E;
    case 0x806D390u: goto L_806D390;
    case 0x806D392u: goto L_806D392;
    case 0x806D394u: goto L_806D394;
    case 0x806D396u: goto L_806D396;
    case 0x806D398u: goto L_806D398;
    case 0x806D39Au: goto L_806D39A;
    case 0x806D39Cu: goto L_806D39C;
    case 0x806D39Eu: goto L_806D39E;
    case 0x806D3A0u: goto L_806D3A0;
    case 0x806D3A2u: goto L_806D3A2;
    case 0x806D3A4u: goto L_806D3A4;
    case 0x806D3A6u: goto L_806D3A6;
    case 0x806D3A8u: goto L_806D3A8;
    case 0x806D3AAu: goto L_806D3AA;
    case 0x806D3ACu: goto L_806D3AC;
    case 0x806D3AEu: goto L_806D3AE;
    case 0x806D3B0u: goto L_806D3B0;
    default: goto bad;
    }
L_806D380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806D382: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D384: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806D386: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806D388: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806D38A: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806D38C: cyc -= 2; r3 = 0x3001160u;
L_806D38E: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_806D390: cyc -= 2; r2 = ldrsh(r3 + r5);
L_806D392: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806D394: cyc -= 2; r3 = ldrsh(r3 + r5);
L_806D396: cyc -= 2; r14 = 0x800439Au;
L_806D398: cyc -= 2; { u32 t = r14 + 722; r14 = 0x806D39Bu; pc = t & ~1u; goto out; }
L_806D39A: cyc -= 2; w8(r4 + 21, r0);
L_806D39C: cyc -= 2; r2 = rd8(r4 + 20);
L_806D39E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806D3A0: cyc -= 2; r1 &= r2; NZ(r1);
L_806D3A2: cyc -= 2; r2 = 0x8113894u;
L_806D3A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806D3A6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_806D3A8: cyc -= 2; ADDS(r0, r0, r2);
L_806D3AA: cyc -= 2; r0 = rd8(r0 + 0);
L_806D3AC: cyc -= 2; r1 |= r0; NZ(r1);
L_806D3AE: cyc -= 2; w8(r4 + 20, r1);
L_806D3B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5532(void)
{
    REGS();
    switch (pc) {
    case 0x806D3BCu: goto L_806D3BC;
    case 0x806D3BEu: goto L_806D3BE;
    case 0x806D3C0u: goto L_806D3C0;
    case 0x806D3C2u: goto L_806D3C2;
    case 0x806D3C4u: goto L_806D3C4;
    case 0x806D3C6u: goto L_806D3C6;
    case 0x806D3C8u: goto L_806D3C8;
    case 0x806D3CAu: goto L_806D3CA;
    case 0x806D3CCu: goto L_806D3CC;
    case 0x806D3CEu: goto L_806D3CE;
    case 0x806D3D0u: goto L_806D3D0;
    case 0x806D3D2u: goto L_806D3D2;
    case 0x806D3D4u: goto L_806D3D4;
    case 0x806D3D6u: goto L_806D3D6;
    case 0x806D3D8u: goto L_806D3D8;
    case 0x806D3DAu: goto L_806D3DA;
    case 0x806D3DCu: goto L_806D3DC;
    default: goto bad;
    }
L_806D3BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D3BE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806D3C0: cyc -= 2; r0 = rd8(r2 + 24);
L_806D3C2: cyc -= 2; r3 = 0x41u; NZ(r3);
L_806D3C4: cyc -= 2; SUBS(r3, 0u, r3);
L_806D3C6: cyc -= 2; r3 &= r0; NZ(r3);
L_806D3C8: cyc -= 2; w8(r2 + 24, r3);
L_806D3CA: cyc -= 2; r0 = 0x3001160u;
L_806D3CC: cyc -= 2; r1 = ldr32(r2 + 44);
L_806D3CE: cyc -= 2; r0 = ldr32(r0 + 44);
L_806D3D0: cyc -= 2; CMP(r1, r0);
L_806D3D2: cyc -= 2; if (!fz && fn == fv) goto L_806D3DC;
L_806D3D4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_806D3D6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806D3D8: cyc -= 2; r0 |= r1; NZ(r0);
L_806D3DA: cyc -= 2; w8(r2 + 24, r0);
L_806D3DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D3DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5533(void)
{
    REGS();
    switch (pc) {
    case 0x806D3E4u: goto L_806D3E4;
    case 0x806D3E6u: goto L_806D3E6;
    case 0x806D3E8u: goto L_806D3E8;
    case 0x806D3EAu: goto L_806D3EA;
    case 0x806D3ECu: goto L_806D3EC;
    case 0x806D3EEu: goto L_806D3EE;
    case 0x806D3F0u: goto L_806D3F0;
    case 0x806D3F2u: goto L_806D3F2;
    case 0x806D3F4u: goto L_806D3F4;
    case 0x806D3F6u: goto L_806D3F6;
    case 0x806D3F8u: goto L_806D3F8;
    case 0x806D3FAu: goto L_806D3FA;
    case 0x806D3FCu: goto L_806D3FC;
    case 0x806D3FEu: goto L_806D3FE;
    case 0x806D400u: goto L_806D400;
    case 0x806D402u: goto L_806D402;
    case 0x806D404u: goto L_806D404;
    case 0x806D406u: goto L_806D406;
    case 0x806D408u: goto L_806D408;
    case 0x806D40Au: goto L_806D40A;
    case 0x806D40Cu: goto L_806D40C;
    case 0x806D40Eu: goto L_806D40E;
    case 0x806D410u: goto L_806D410;
    case 0x806D412u: goto L_806D412;
    case 0x806D414u: goto L_806D414;
    default: goto bad;
    }
L_806D3E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D3E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D3E8: cyc -= 2; r1 = 0x42u; NZ(r1);
L_806D3EA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D3EC: cyc -= 2; r14 = 0x80A13F0u;
L_806D3EE: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x806D3F1u; pc = t & ~1u; goto out; }
L_806D3F0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806D3F2: cyc -= 2; CMP(r2, 0x0u);
L_806D3F4: cyc -= 2; if (fz) goto L_806D414;
L_806D3F6: cyc -= 2; ADDS(r3, r2, 0x0u);
L_806D3F8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_806D3FA: cyc -= 2; r1 = rd8(r3 + 0);
L_806D3FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806D3FE: cyc -= 2; SUBS(r0, 0u, r0);
L_806D400: cyc -= 2; r0 &= r1; NZ(r0);
L_806D402: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D404: cyc -= 2; r0 |= r1; NZ(r0);
L_806D406: cyc -= 2; w8(r3 + 0, r0);
L_806D408: cyc -= 2; r3 = 0xFFE80000u;
L_806D40A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D40C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806D40E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D410: cyc -= 2; r14 = 0x806F414u;
L_806D412: cyc -= 2; { u32 t = r14 + 116; r14 = 0x806D415u; pc = t & ~1u; goto out; }
L_806D414: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5534(void)
{
    REGS();
    switch (pc) {
    case 0x806D41Cu: goto L_806D41C;
    case 0x806D41Eu: goto L_806D41E;
    case 0x806D420u: goto L_806D420;
    case 0x806D422u: goto L_806D422;
    case 0x806D424u: goto L_806D424;
    case 0x806D426u: goto L_806D426;
    case 0x806D428u: goto L_806D428;
    case 0x806D42Au: goto L_806D42A;
    case 0x806D42Cu: goto L_806D42C;
    case 0x806D42Eu: goto L_806D42E;
    case 0x806D430u: goto L_806D430;
    case 0x806D432u: goto L_806D432;
    default: goto bad;
    }
L_806D41C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D41E: cyc -= 2; r1 = 0x3001160u;
L_806D420: cyc -= 2; r2 = ldr32(r0 + 44);
L_806D422: cyc -= 2; r0 = ldr32(r1 + 44);
L_806D424: cyc -= 2; ADDS(r3, r1, 0x0u);
L_806D426: cyc -= 2; CMP(r2, r0);
L_806D428: cyc -= 2; if (!fz && fn == fv) { pc = 0x806D438u; goto out; }
L_806D42A: cyc -= 2; r1 = rd8(r3 + 24);
L_806D42C: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806D42E: cyc -= 2; SUBS(r0, 0u, r0);
L_806D430: cyc -= 2; r0 &= r1; NZ(r0);
L_806D432: cyc -= 2; { pc = 0x806D43Eu; goto out; }
    pc = 0x806D434u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5535(void)
{
    REGS();
    switch (pc) {
    case 0x806D438u: goto L_806D438;
    case 0x806D43Au: goto L_806D43A;
    case 0x806D43Cu: goto L_806D43C;
    case 0x806D43Eu: goto L_806D43E;
    case 0x806D440u: goto L_806D440;
    case 0x806D442u: goto L_806D442;
    case 0x806D444u: goto L_806D444;
    default: goto bad;
    }
L_806D438: cyc -= 2; r0 = rd8(r3 + 24);
L_806D43A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_806D43C: cyc -= 2; r0 |= r1; NZ(r0);
L_806D43E: cyc -= 2; w8(r3 + 24, r0);
L_806D440: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806D442: cyc -= 2; w8(r3 + 20, r0);
L_806D444: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5536(void)
{
    REGS();
    switch (pc) {
    case 0x806D448u: goto L_806D448;
    case 0x806D44Au: goto L_806D44A;
    case 0x806D44Cu: goto L_806D44C;
    case 0x806D44Eu: goto L_806D44E;
    case 0x806D450u: goto L_806D450;
    case 0x806D452u: goto L_806D452;
    case 0x806D454u: goto L_806D454;
    case 0x806D456u: goto L_806D456;
    case 0x806D458u: goto L_806D458;
    case 0x806D45Au: goto L_806D45A;
    case 0x806D45Cu: goto L_806D45C;
    case 0x806D45Eu: goto L_806D45E;
    case 0x806D460u: goto L_806D460;
    case 0x806D462u: goto L_806D462;
    case 0x806D464u: goto L_806D464;
    case 0x806D466u: goto L_806D466;
    case 0x806D468u: goto L_806D468;
    default: goto bad;
    }
L_806D448: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D44A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806D44C: cyc -= 2; r0 = rd8(r2 + 12);
L_806D44E: cyc -= 2; CMP(r0, 0x0u);
L_806D450: cyc -= 2; if (!fz) { pc = 0x806D470u; goto out; }
L_806D452: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D454: cyc -= 2; w8(r2 + 12, r0);
L_806D456: cyc -= 2; r1 = rd8(r2 + 24);
L_806D458: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806D45A: cyc -= 2; r0 &= r1; NZ(r0);
L_806D45C: cyc -= 2; w8(r2 + 24, r0);
L_806D45E: cyc -= 2; r0 = 0x80FC6B4u;
L_806D460: cyc -= 2; w32(r2 + 72, r0);
L_806D462: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806D464: cyc -= 2; r14 = 0x807D468u;
L_806D466: cyc -= 2; { u32 t = r14 + 780; r14 = 0x806D469u; pc = t & ~1u; goto out; }
L_806D468: cyc -= 2; { pc = 0x806D478u; goto out; }
    pc = 0x806D46Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5537(void)
{
    REGS();
    switch (pc) {
    case 0x806D470u: goto L_806D470;
    case 0x806D472u: goto L_806D472;
    case 0x806D474u: goto L_806D474;
    case 0x806D476u: goto L_806D476;
    case 0x806D478u: goto L_806D478;
    default: goto bad;
    }
L_806D470: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806D472: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D474: cyc -= 2; r14 = 0x807D478u;
L_806D476: cyc -= 2; { u32 t = r14 + 832; r14 = 0x806D479u; pc = t & ~1u; goto out; }
L_806D478: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D47Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5538(void)
{
    REGS();
    switch (pc) {
    case 0x806D47Cu: goto L_806D47C;
    case 0x806D47Eu: goto L_806D47E;
    case 0x806D480u: goto L_806D480;
    case 0x806D482u: goto L_806D482;
    case 0x806D484u: goto L_806D484;
    case 0x806D486u: goto L_806D486;
    case 0x806D488u: goto L_806D488;
    case 0x806D48Au: goto L_806D48A;
    case 0x806D48Cu: goto L_806D48C;
    case 0x806D48Eu: goto L_806D48E;
    default: goto bad;
    }
L_806D47C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D47E: cyc -= 2; r3 = ldr32(r1 + 4);
L_806D480: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_806D482: cyc -= 2; r1 = 0x81138ACu;
L_806D484: cyc -= 2; ADDS(r3, r3, r1);
L_806D486: cyc -= 2; r2 = rd8(r3 + 4);
L_806D488: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D48A: cyc -= 2; r14 = 0x807748Eu;
L_806D48C: cyc -= 2; { u32 t = r14 + 3566; r14 = 0x806D48Fu; pc = t & ~1u; goto out; }
L_806D48E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D490u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5539(void)
{
    REGS();
    switch (pc) {
    case 0x806D494u: goto L_806D494;
    case 0x806D496u: goto L_806D496;
    case 0x806D498u: goto L_806D498;
    case 0x806D49Au: goto L_806D49A;
    case 0x806D49Cu: goto L_806D49C;
    case 0x806D49Eu: goto L_806D49E;
    case 0x806D4A0u: goto L_806D4A0;
    case 0x806D4A2u: goto L_806D4A2;
    case 0x806D4A4u: goto L_806D4A4;
    case 0x806D4A6u: goto L_806D4A6;
    case 0x806D4A8u: goto L_806D4A8;
    case 0x806D4AAu: goto L_806D4AA;
    default: goto bad;
    }
L_806D494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D496: cyc -= 2; r3 = 0x81138ECu;
L_806D498: cyc -= 2; r2 = ldr32(r1 + 4);
L_806D49A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806D49C: cyc -= 2; ADDS(r0, r0, r3);
L_806D49E: cyc -= 2; r0 = ldr32(r0 + 0);
L_806D4A0: cyc -= 2; r1 = 0x811392Cu;
L_806D4A2: cyc -= 2; ADDS(r2, r2, r1);
L_806D4A4: cyc -= 2; r1 = rd8(r2 + 0);
L_806D4A6: cyc -= 2; r14 = 0x807F4AAu;
L_806D4A8: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x806D4ABu; pc = t & ~1u; goto out; }
L_806D4AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D4ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5540(void)
{
    REGS();
    switch (pc) {
    case 0x806D4B4u: goto L_806D4B4;
    case 0x806D4B6u: goto L_806D4B6;
    case 0x806D4B8u: goto L_806D4B8;
    case 0x806D4BAu: goto L_806D4BA;
    case 0x806D4BCu: goto L_806D4BC;
    case 0x806D4BEu: goto L_806D4BE;
    case 0x806D4C0u: goto L_806D4C0;
    case 0x806D4C2u: goto L_806D4C2;
    case 0x806D4C4u: goto L_806D4C4;
    case 0x806D4C6u: goto L_806D4C6;
    case 0x806D4C8u: goto L_806D4C8;
    default: goto bad;
    }
L_806D4B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D4B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806D4B8: cyc -= 2; r0 = rd8(r2 + 10);
L_806D4BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806D4BC: cyc -= 2; CMP(r0, 0xAu);
L_806D4BE: cyc -= 2; if (fc && !fz) { pc = 0x806D4FCu; goto out; }
L_806D4C0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806D4C2: cyc -= 2; r1 = 0x806D4D0u;
L_806D4C4: cyc -= 2; ADDS(r0, r0, r1);
L_806D4C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_806D4C8: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806D4CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5541(void)
{
    REGS();
    switch (pc) {
    case 0x806D4FCu: goto L_806D4FC;
    case 0x806D4FEu: goto L_806D4FE;
    case 0x806D500u: goto L_806D500;
    case 0x806D502u: goto L_806D502;
    case 0x806D504u: goto L_806D504;
    case 0x806D506u: goto L_806D506;
    case 0x806D508u: goto L_806D508;
    case 0x806D50Au: goto L_806D50A;
    case 0x806D50Cu: goto L_806D50C;
    case 0x806D50Eu: goto L_806D50E;
    case 0x806D510u: goto L_806D510;
    case 0x806D512u: goto L_806D512;
    case 0x806D514u: goto L_806D514;
    case 0x806D516u: goto L_806D516;
    case 0x806D518u: goto L_806D518;
    case 0x806D51Au: goto L_806D51A;
    case 0x806D51Cu: goto L_806D51C;
    case 0x806D51Eu: goto L_806D51E;
    case 0x806D520u: goto L_806D520;
    case 0x806D522u: goto L_806D522;
    case 0x806D524u: goto L_806D524;
    case 0x806D526u: goto L_806D526;
    case 0x806D528u: goto L_806D528;
    case 0x806D52Au: goto L_806D52A;
    case 0x806D52Cu: goto L_806D52C;
    case 0x806D52Eu: goto L_806D52E;
    case 0x806D530u: goto L_806D530;
    case 0x806D532u: goto L_806D532;
    case 0x806D534u: goto L_806D534;
    case 0x806D536u: goto L_806D536;
    case 0x806D538u: goto L_806D538;
    case 0x806D53Au: goto L_806D53A;
    case 0x806D53Cu: goto L_806D53C;
    case 0x806D53Eu: goto L_806D53E;
    case 0x806D540u: goto L_806D540;
    default: goto bad;
    }
L_806D4FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806D4FE: cyc -= 2; goto L_806D51E;
L_806D500: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D502: cyc -= 2; goto L_806D51E;
L_806D504: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806D506: cyc -= 2; goto L_806D51E;
L_806D508: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806D50A: cyc -= 2; goto L_806D51E;
L_806D50C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806D50E: cyc -= 2; goto L_806D51E;
L_806D510: cyc -= 2; r0 = 0x5u; NZ(r0);
L_806D512: cyc -= 2; goto L_806D51E;
L_806D514: cyc -= 2; r0 = 0x9u; NZ(r0);
L_806D516: cyc -= 2; goto L_806D51E;
L_806D518: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806D51A: cyc -= 2; r14 = 0x801E51Eu;
L_806D51C: cyc -= 2; { u32 t = r14 + 1150; r14 = 0x806D51Fu; pc = t & ~1u; goto out; }
L_806D51E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806D520: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806D522: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806D524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D526: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806D528: cyc -= 2; r14 = 0x806C52Cu;
L_806D52A: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x806D52Du; pc = t & ~1u; goto out; }
L_806D52C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806D52E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806D530: cyc -= 2; r14 = 0x801E534u;
L_806D532: cyc -= 2; { u32 t = r14 + 760; r14 = 0x806D535u; pc = t & ~1u; goto out; }
L_806D534: cyc -= 2; w32(r4 + 20, r0);
L_806D536: cyc -= 2; r2 = 0x2033280u;
L_806D538: cyc -= 2; r1 = rd8(r2 + 7);
L_806D53A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D53C: cyc -= 2; r0 |= r1; NZ(r0);
L_806D53E: cyc -= 2; w8(r2 + 7, r0);
L_806D540: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5542(void)
{
    REGS();
    switch (pc) {
    case 0x806D548u: goto L_806D548;
    case 0x806D54Au: goto L_806D54A;
    case 0x806D54Cu: goto L_806D54C;
    case 0x806D54Eu: goto L_806D54E;
    case 0x806D550u: goto L_806D550;
    case 0x806D552u: goto L_806D552;
    case 0x806D554u: goto L_806D554;
    case 0x806D556u: goto L_806D556;
    case 0x806D558u: goto L_806D558;
    case 0x806D55Au: goto L_806D55A;
    case 0x806D55Cu: goto L_806D55C;
    default: goto bad;
    }
L_806D548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D54A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D54C: cyc -= 2; r14 = 0x806C550u;
L_806D54E: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x806D551u; pc = t & ~1u; goto out; }
L_806D550: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D552: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_806D554: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_806D556: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D558: cyc -= 2; r14 = 0x807755Cu;
L_806D55A: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x806D55Du; pc = t & ~1u; goto out; }
L_806D55C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D55Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5543(void)
{
    REGS();
    switch (pc) {
    case 0x806D560u: goto L_806D560;
    case 0x806D562u: goto L_806D562;
    case 0x806D564u: goto L_806D564;
    case 0x806D566u: goto L_806D566;
    case 0x806D568u: goto L_806D568;
    case 0x806D56Au: goto L_806D56A;
    case 0x806D56Cu: goto L_806D56C;
    case 0x806D56Eu: goto L_806D56E;
    case 0x806D570u: goto L_806D570;
    case 0x806D572u: goto L_806D572;
    default: goto bad;
    }
L_806D560: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D562: cyc -= 2; r0 = rd8(r0 + 10);
L_806D564: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806D566: cyc -= 2; CMP(r0, 0x4u);
L_806D568: cyc -= 2; if (fc && !fz) { pc = 0x806D5B2u; goto out; }
L_806D56A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806D56C: cyc -= 2; r1 = 0x806D578u;
L_806D56E: cyc -= 2; ADDS(r0, r0, r1);
L_806D570: cyc -= 2; r0 = ldr32(r0 + 0);
L_806D572: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806D574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5544(void)
{
    REGS();
    switch (pc) {
    case 0x806D58Cu: goto L_806D58C;
    case 0x806D58Eu: goto L_806D58E;
    case 0x806D590u: goto L_806D590;
    case 0x806D592u: goto L_806D592;
    case 0x806D594u: goto L_806D594;
    case 0x806D596u: goto L_806D596;
    case 0x806D598u: goto L_806D598;
    case 0x806D59Au: goto L_806D59A;
    case 0x806D59Cu: goto L_806D59C;
    case 0x806D59Eu: goto L_806D59E;
    case 0x806D5A0u: goto L_806D5A0;
    case 0x806D5A2u: goto L_806D5A2;
    case 0x806D5A4u: goto L_806D5A4;
    case 0x806D5A6u: goto L_806D5A6;
    case 0x806D5A8u: goto L_806D5A8;
    case 0x806D5AAu: goto L_806D5AA;
    case 0x806D5ACu: goto L_806D5AC;
    case 0x806D5AEu: goto L_806D5AE;
    case 0x806D5B0u: goto L_806D5B0;
    case 0x806D5B2u: goto L_806D5B2;
    case 0x806D5B4u: goto L_806D5B4;
    case 0x806D5B6u: goto L_806D5B6;
    case 0x806D5B8u: goto L_806D5B8;
    default: goto bad;
    }
L_806D58C: cyc -= 2; r0 = 0xEBu; NZ(r0);
L_806D58E: cyc -= 2; r14 = 0x807C592u;
L_806D590: cyc -= 2; { u32 t = r14 + 326; r14 = 0x806D593u; pc = t & ~1u; goto out; }
L_806D592: cyc -= 2; goto L_806D5B2;
L_806D594: cyc -= 2; r0 = 0xECu; NZ(r0);
L_806D596: cyc -= 2; r14 = 0x807C59Au;
L_806D598: cyc -= 2; { u32 t = r14 + 318; r14 = 0x806D59Bu; pc = t & ~1u; goto out; }
L_806D59A: cyc -= 2; goto L_806D5B2;
L_806D59C: cyc -= 2; r0 = 0xEDu; NZ(r0);
L_806D59E: cyc -= 2; r14 = 0x807C5A2u;
L_806D5A0: cyc -= 2; { u32 t = r14 + 310; r14 = 0x806D5A3u; pc = t & ~1u; goto out; }
L_806D5A2: cyc -= 2; goto L_806D5B2;
L_806D5A4: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_806D5A6: cyc -= 2; r14 = 0x807C5AAu;
L_806D5A8: cyc -= 2; { u32 t = r14 + 302; r14 = 0x806D5ABu; pc = t & ~1u; goto out; }
L_806D5AA: cyc -= 2; goto L_806D5B2;
L_806D5AC: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_806D5AE: cyc -= 2; r14 = 0x807C5B2u;
L_806D5B0: cyc -= 2; { u32 t = r14 + 294; r14 = 0x806D5B3u; pc = t & ~1u; goto out; }
L_806D5B2: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_806D5B4: cyc -= 2; r14 = 0x80A25B8u;
L_806D5B6: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x806D5B9u; pc = t & ~1u; goto out; }
L_806D5B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D5BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5545(void)
{
    REGS();
    switch (pc) {
    case 0x806D5BCu: goto L_806D5BC;
    case 0x806D5BEu: goto L_806D5BE;
    case 0x806D5C0u: goto L_806D5C0;
    case 0x806D5C2u: goto L_806D5C2;
    case 0x806D5C4u: goto L_806D5C4;
    case 0x806D5C6u: goto L_806D5C6;
    case 0x806D5C8u: goto L_806D5C8;
    case 0x806D5CAu: goto L_806D5CA;
    case 0x806D5CCu: goto L_806D5CC;
    case 0x806D5CEu: goto L_806D5CE;
    case 0x806D5D0u: goto L_806D5D0;
    case 0x806D5D2u: goto L_806D5D2;
    case 0x806D5D4u: goto L_806D5D4;
    case 0x806D5D6u: goto L_806D5D6;
    case 0x806D5D8u: goto L_806D5D8;
    case 0x806D5DAu: goto L_806D5DA;
    case 0x806D5DCu: goto L_806D5DC;
    case 0x806D5DEu: goto L_806D5DE;
    case 0x806D5E0u: goto L_806D5E0;
    case 0x806D5E2u: goto L_806D5E2;
    case 0x806D5E4u: goto L_806D5E4;
    case 0x806D5E6u: goto L_806D5E6;
    case 0x806D5E8u: goto L_806D5E8;
    case 0x806D5EAu: goto L_806D5EA;
    case 0x806D5ECu: goto L_806D5EC;
    case 0x806D5EEu: goto L_806D5EE;
    case 0x806D5F0u: goto L_806D5F0;
    case 0x806D5F2u: goto L_806D5F2;
    case 0x806D5F4u: goto L_806D5F4;
    case 0x806D5F6u: goto L_806D5F6;
    case 0x806D5F8u: goto L_806D5F8;
    case 0x806D5FAu: goto L_806D5FA;
    default: goto bad;
    }
L_806D5BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D5BE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806D5C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806D5C2: cyc -= 2; w32(r4 + 20, r0);
L_806D5C4: cyc -= 2; r0 = 0xEBu; NZ(r0);
L_806D5C6: cyc -= 2; r14 = 0x807C5CAu;
L_806D5C8: cyc -= 2; { u32 t = r14 + 42; r14 = 0x806D5CBu; pc = t & ~1u; goto out; }
L_806D5CA: cyc -= 2; CMP(r0, 0x0u);
L_806D5CC: cyc -= 2; if (fz) goto L_806D5FA;
L_806D5CE: cyc -= 2; r0 = 0xECu; NZ(r0);
L_806D5D0: cyc -= 2; r14 = 0x807C5D4u;
L_806D5D2: cyc -= 2; { u32 t = r14 + 32; r14 = 0x806D5D5u; pc = t & ~1u; goto out; }
L_806D5D4: cyc -= 2; CMP(r0, 0x0u);
L_806D5D6: cyc -= 2; if (fz) goto L_806D5FA;
L_806D5D8: cyc -= 2; r0 = 0xEDu; NZ(r0);
L_806D5DA: cyc -= 2; r14 = 0x807C5DEu;
L_806D5DC: cyc -= 2; { u32 t = r14 + 22; r14 = 0x806D5DFu; pc = t & ~1u; goto out; }
L_806D5DE: cyc -= 2; CMP(r0, 0x0u);
L_806D5E0: cyc -= 2; if (fz) goto L_806D5FA;
L_806D5E2: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_806D5E4: cyc -= 2; r14 = 0x807C5E8u;
L_806D5E6: cyc -= 2; { u32 t = r14 + 12; r14 = 0x806D5E9u; pc = t & ~1u; goto out; }
L_806D5E8: cyc -= 2; CMP(r0, 0x0u);
L_806D5EA: cyc -= 2; if (fz) goto L_806D5FA;
L_806D5EC: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_806D5EE: cyc -= 2; r14 = 0x807C5F2u;
L_806D5F0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806D5F3u; pc = t & ~1u; goto out; }
L_806D5F2: cyc -= 2; CMP(r0, 0x0u);
L_806D5F4: cyc -= 2; if (fz) goto L_806D5FA;
L_806D5F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D5F8: cyc -= 2; w32(r4 + 20, r0);
L_806D5FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D5FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5546(void)
{
    REGS();
    switch (pc) {
    case 0x806D5FCu: goto L_806D5FC;
    case 0x806D5FEu: goto L_806D5FE;
    case 0x806D600u: goto L_806D600;
    case 0x806D602u: goto L_806D602;
    case 0x806D604u: goto L_806D604;
    case 0x806D606u: goto L_806D606;
    case 0x806D608u: goto L_806D608;
    case 0x806D60Au: goto L_806D60A;
    case 0x806D60Cu: goto L_806D60C;
    case 0x806D60Eu: goto L_806D60E;
    case 0x806D610u: goto L_806D610;
    case 0x806D612u: goto L_806D612;
    case 0x806D614u: goto L_806D614;
    case 0x806D616u: goto L_806D616;
    case 0x806D618u: goto L_806D618;
    case 0x806D61Au: goto L_806D61A;
    case 0x806D61Cu: goto L_806D61C;
    case 0x806D61Eu: goto L_806D61E;
    case 0x806D620u: goto L_806D620;
    case 0x806D622u: goto L_806D622;
    case 0x806D624u: goto L_806D624;
    case 0x806D626u: goto L_806D626;
    case 0x806D628u: goto L_806D628;
    case 0x806D62Au: goto L_806D62A;
    case 0x806D62Cu: goto L_806D62C;
    case 0x806D62Eu: goto L_806D62E;
    case 0x806D630u: goto L_806D630;
    case 0x806D632u: goto L_806D632;
    case 0x806D634u: goto L_806D634;
    case 0x806D636u: goto L_806D636;
    case 0x806D638u: goto L_806D638;
    case 0x806D63Au: goto L_806D63A;
    case 0x806D63Cu: goto L_806D63C;
    case 0x806D63Eu: goto L_806D63E;
    case 0x806D640u: goto L_806D640;
    case 0x806D642u: goto L_806D642;
    case 0x806D644u: goto L_806D644;
    case 0x806D646u: goto L_806D646;
    case 0x806D648u: goto L_806D648;
    case 0x806D64Au: goto L_806D64A;
    case 0x806D64Cu: goto L_806D64C;
    case 0x806D64Eu: goto L_806D64E;
    case 0x806D650u: goto L_806D650;
    case 0x806D652u: goto L_806D652;
    case 0x806D654u: goto L_806D654;
    case 0x806D656u: goto L_806D656;
    case 0x806D658u: goto L_806D658;
    case 0x806D65Au: goto L_806D65A;
    default: goto bad;
    }
L_806D5FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806D5FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806D600: cyc -= 2; r0 = 0x81138A4u;
L_806D602: cyc -= 2; w32(r5 + 72, r0);
L_806D604: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_806D606: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806D608: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D60A: cyc -= 2; r14 = 0x80A160Eu;
L_806D60C: cyc -= 2; { u32 t = r14 + 2926; r14 = 0x806D60Fu; pc = t & ~1u; goto out; }
L_806D60E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D610: cyc -= 2; CMP(r4, 0x0u);
L_806D612: cyc -= 2; if (fz) goto L_806D62E;
L_806D614: cyc -= 2; r2 = 0xFFF80000u;
L_806D616: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806D618: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806D61A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806D61C: cyc -= 2; r14 = 0x806E620u;
L_806D61E: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x806D621u; pc = t & ~1u; goto out; }
L_806D620: cyc -= 2; r1 = 0x8016078u;
L_806D622: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D624: cyc -= 2; r14 = 0x807C628u;
L_806D626: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x806D629u; pc = t & ~1u; goto out; }
L_806D628: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806D62A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_806D62C: cyc -= 2; w32(r1 + 0, r0);
L_806D62E: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_806D630: cyc -= 2; r1 = 0x5u; NZ(r1);
L_806D632: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D634: cyc -= 2; r14 = 0x80A1638u;
L_806D636: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x806D639u; pc = t & ~1u; goto out; }
L_806D638: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D63A: cyc -= 2; CMP(r4, 0x0u);
L_806D63C: cyc -= 2; if (fz) goto L_806D65A;
L_806D63E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806D640: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_806D642: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806D644: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806D646: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806D648: cyc -= 2; r14 = 0x806E64Cu;
L_806D64A: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x806D64Du; pc = t & ~1u; goto out; }
L_806D64C: cyc -= 2; r1 = 0x80160B4u;
L_806D64E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D650: cyc -= 2; r14 = 0x807C654u;
L_806D652: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x806D655u; pc = t & ~1u; goto out; }
L_806D654: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806D656: cyc -= 2; ADDS(r1, r1, 0x84u);
L_806D658: cyc -= 2; w32(r1 + 0, r0);
L_806D65A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D65Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5547(void)
{
    REGS();
    switch (pc) {
    case 0x806D66Cu: goto L_806D66C;
    case 0x806D66Eu: goto L_806D66E;
    case 0x806D670u: goto L_806D670;
    case 0x806D672u: goto L_806D672;
    case 0x806D674u: goto L_806D674;
    case 0x806D676u: goto L_806D676;
    case 0x806D678u: goto L_806D678;
    case 0x806D67Au: goto L_806D67A;
    case 0x806D67Cu: goto L_806D67C;
    case 0x806D67Eu: goto L_806D67E;
    case 0x806D680u: goto L_806D680;
    case 0x806D682u: goto L_806D682;
    case 0x806D684u: goto L_806D684;
    case 0x806D686u: goto L_806D686;
    case 0x806D688u: goto L_806D688;
    case 0x806D68Au: goto L_806D68A;
    case 0x806D68Cu: goto L_806D68C;
    case 0x806D68Eu: goto L_806D68E;
    case 0x806D690u: goto L_806D690;
    case 0x806D692u: goto L_806D692;
    case 0x806D694u: goto L_806D694;
    case 0x806D696u: goto L_806D696;
    case 0x806D698u: goto L_806D698;
    case 0x806D69Au: goto L_806D69A;
    case 0x806D69Cu: goto L_806D69C;
    case 0x806D69Eu: goto L_806D69E;
    case 0x806D6A0u: goto L_806D6A0;
    case 0x806D6A2u: goto L_806D6A2;
    case 0x806D6A4u: goto L_806D6A4;
    case 0x806D6A6u: goto L_806D6A6;
    case 0x806D6A8u: goto L_806D6A8;
    case 0x806D6AAu: goto L_806D6AA;
    case 0x806D6ACu: goto L_806D6AC;
    case 0x806D6AEu: goto L_806D6AE;
    case 0x806D6B0u: goto L_806D6B0;
    default: goto bad;
    }
L_806D66C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D66E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D670: cyc -= 2; CMP(r4, 0x1u);
L_806D672: cyc -= 2; if (!fc) goto L_806D6AE;
L_806D674: cyc -= 2; CMP(r4, 0x4u);
L_806D676: cyc -= 2; if (!fc || fz) goto L_806D67C;
L_806D678: cyc -= 2; CMP(r4, 0x6u);
L_806D67A: cyc -= 2; if (!fz) goto L_806D6AE;
L_806D67C: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806D67E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806D680: cyc -= 2; r14 = 0x807B684u;
L_806D682: cyc -= 2; { u32 t = r14 + 3620; r14 = 0x806D685u; pc = t & ~1u; goto out; }
L_806D684: cyc -= 2; CMP(r0, 0x0u);
L_806D686: cyc -= 2; if (fz) goto L_806D68A;
L_806D688: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806D68A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806D68C: cyc -= 2; r14 = 0x807B690u;
L_806D68E: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x806D691u; pc = t & ~1u; goto out; }
L_806D690: cyc -= 2; CMP(r0, 0x0u);
L_806D692: cyc -= 2; if (fz) goto L_806D696;
L_806D694: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806D696: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806D698: cyc -= 2; r14 = 0x807B69Cu;
L_806D69A: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x806D69Du; pc = t & ~1u; goto out; }
L_806D69C: cyc -= 2; CMP(r0, 0x0u);
L_806D69E: cyc -= 2; if (fz) goto L_806D6A2;
L_806D6A0: cyc -= 2; r4 = 0x4u; NZ(r4);
L_806D6A2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806D6A4: cyc -= 2; r14 = 0x807B6A8u;
L_806D6A6: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x806D6A9u; pc = t & ~1u; goto out; }
L_806D6A8: cyc -= 2; CMP(r0, 0x0u);
L_806D6AA: cyc -= 2; if (fz) goto L_806D6AE;
L_806D6AC: cyc -= 2; r4 = 0x6u; NZ(r4);
L_806D6AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D6B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5548(void)
{
    REGS();
    switch (pc) {
    case 0x806D6B4u: goto L_806D6B4;
    case 0x806D6B6u: goto L_806D6B6;
    case 0x806D6B8u: goto L_806D6B8;
    case 0x806D6BAu: goto L_806D6BA;
    case 0x806D6BCu: goto L_806D6BC;
    case 0x806D6BEu: goto L_806D6BE;
    case 0x806D6C0u: goto L_806D6C0;
    case 0x806D6C2u: goto L_806D6C2;
    case 0x806D6C4u: goto L_806D6C4;
    case 0x806D6C6u: goto L_806D6C6;
    case 0x806D6C8u: goto L_806D6C8;
    case 0x806D6CAu: goto L_806D6CA;
    default: goto bad;
    }
L_806D6B4: cyc -= 2; r2 = 0x2002A40u;
L_806D6B6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806D6B8: cyc -= 2; ADDS(r1, r1, 0xB4u);
L_806D6BA: cyc -= 2; r3 = rd8(r1 + 0);
L_806D6BC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D6BE: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806D6C0: cyc -= 2; w8(r1 + 0, r3);
L_806D6C2: cyc -= 2; ADDS(r2, r2, 0xB5u);
L_806D6C4: cyc -= 2; r1 = rd8(r2 + 0);
L_806D6C6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806D6C8: cyc -= 2; w8(r0 + 0, r1);
L_806D6CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D6CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5549(void)
{
    REGS();
    switch (pc) {
    case 0x806D6D0u: goto L_806D6D0;
    case 0x806D6D2u: goto L_806D6D2;
    case 0x806D6D4u: goto L_806D6D4;
    case 0x806D6D6u: goto L_806D6D6;
    case 0x806D6D8u: goto L_806D6D8;
    case 0x806D6DAu: goto L_806D6DA;
    case 0x806D6DCu: goto L_806D6DC;
    case 0x806D6DEu: goto L_806D6DE;
    case 0x806D6E0u: goto L_806D6E0;
    case 0x806D6E2u: goto L_806D6E2;
    case 0x806D6E4u: goto L_806D6E4;
    case 0x806D6E6u: goto L_806D6E6;
    case 0x806D6E8u: goto L_806D6E8;
    case 0x806D6EAu: goto L_806D6EA;
    case 0x806D6ECu: goto L_806D6EC;
    case 0x806D6EEu: goto L_806D6EE;
    case 0x806D6F0u: goto L_806D6F0;
    default: goto bad;
    }
L_806D6D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D6D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D6D4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806D6D6: cyc -= 2; r0 = rd8(r0 + 0);
L_806D6D8: cyc -= 2; r14 = 0x806C6DCu;
L_806D6DA: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x806D6DDu; pc = t & ~1u; goto out; }
L_806D6DC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D6DE: cyc -= 2; r14 = 0x80536E2u;
L_806D6E0: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x806D6E3u; pc = t & ~1u; goto out; }
L_806D6E2: cyc -= 2; ADDS(r4, r4, 0x69u);
L_806D6E4: cyc -= 2; r0 = rd8(r4 + 0);
L_806D6E6: cyc -= 2; r14 = 0x806C6EAu;
L_806D6E8: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x806D6EBu; pc = t & ~1u; goto out; }
L_806D6EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D6EC: cyc -= 2; r14 = 0x80536F0u;
L_806D6EE: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x806D6F1u; pc = t & ~1u; goto out; }
L_806D6F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D6F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5550(void)
{
    REGS();
    switch (pc) {
    case 0x806D6F4u: goto L_806D6F4;
    case 0x806D6F6u: goto L_806D6F6;
    case 0x806D6F8u: goto L_806D6F8;
    default: goto bad;
    }
L_806D6F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D6F6: cyc -= 2; r4 = 0x811393Cu;
L_806D6F8: cyc -= 2; { pc = 0x806D70Cu; goto out; }
    pc = 0x806D6FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5551(void)
{
    REGS();
    switch (pc) {
    case 0x806D700u: goto L_806D700;
    case 0x806D702u: goto L_806D702;
    case 0x806D704u: goto L_806D704;
    case 0x806D706u: goto L_806D706;
    case 0x806D708u: goto L_806D708;
    case 0x806D70Au: goto L_806D70A;
    case 0x806D70Cu: goto L_806D70C;
    case 0x806D70Eu: goto L_806D70E;
    case 0x806D710u: goto L_806D710;
    case 0x806D712u: goto L_806D712;
    default: goto bad;
    }
L_806D700: cyc -= 2; r1 = ldr16(r4 + 0);
L_806D702: cyc -= 2; ADDS(r4, r4, 0x2u);
L_806D704: cyc -= 2; r0 = 0x4072u;
L_806D706: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806D708: cyc -= 2; r14 = 0x807A70Cu;
L_806D70A: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x806D70Du; pc = t & ~1u; goto out; }
L_806D70C: cyc -= 2; r0 = ldr16(r4 + 0);
L_806D70E: cyc -= 2; CMP(r0, 0x0u);
L_806D710: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806D700u; goto out; } goto L_806D700; }
L_806D712: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5552(void)
{
    REGS();
    switch (pc) {
    case 0x806D718u: goto L_806D718;
    case 0x806D71Au: goto L_806D71A;
    case 0x806D71Cu: goto L_806D71C;
    default: goto bad;
    }
L_806D718: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D71A: cyc -= 2; r4 = 0x811393Cu;
L_806D71C: cyc -= 2; { pc = 0x806D72Eu; goto out; }
    pc = 0x806D71Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5553(void)
{
    REGS();
    switch (pc) {
    case 0x806D724u: goto L_806D724;
    case 0x806D726u: goto L_806D726;
    case 0x806D728u: goto L_806D728;
    case 0x806D72Au: goto L_806D72A;
    case 0x806D72Cu: goto L_806D72C;
    case 0x806D72Eu: goto L_806D72E;
    case 0x806D730u: goto L_806D730;
    case 0x806D732u: goto L_806D732;
    case 0x806D734u: goto L_806D734;
    default: goto bad;
    }
L_806D724: cyc -= 2; r0 = ldr16(r4 + 0);
L_806D726: cyc -= 2; ADDS(r4, r4, 0x2u);
L_806D728: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D72A: cyc -= 2; r14 = 0x807A72Eu;
L_806D72C: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x806D72Fu; pc = t & ~1u; goto out; }
L_806D72E: cyc -= 2; r0 = ldr16(r4 + 0);
L_806D730: cyc -= 2; CMP(r0, 0x0u);
L_806D732: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806D724u; goto out; } goto L_806D724; }
L_806D734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5554(void)
{
    REGS();
    switch (pc) {
    case 0x806D738u: goto L_806D738;
    case 0x806D73Au: goto L_806D73A;
    case 0x806D73Cu: goto L_806D73C;
    case 0x806D73Eu: goto L_806D73E;
    case 0x806D740u: goto L_806D740;
    case 0x806D742u: goto L_806D742;
    case 0x806D744u: goto L_806D744;
    default: goto bad;
    }
L_806D738: cyc -= 2; r0 = 0x30010A0u;
L_806D73A: cyc -= 2; r1 = 0xF9u; NZ(r1);
L_806D73C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806D73E: cyc -= 2; w16(r0 + 32, r1);
L_806D740: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_806D742: cyc -= 2; w16(r0 + 34, r1);
L_806D744: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5555(void)
{
    REGS();
    switch (pc) {
    case 0x806D74Cu: goto L_806D74C;
    case 0x806D74Eu: goto L_806D74E;
    case 0x806D750u: goto L_806D750;
    case 0x806D752u: goto L_806D752;
    case 0x806D754u: goto L_806D754;
    case 0x806D756u: goto L_806D756;
    case 0x806D758u: goto L_806D758;
    case 0x806D75Au: goto L_806D75A;
    case 0x806D75Cu: goto L_806D75C;
    case 0x806D75Eu: goto L_806D75E;
    case 0x806D760u: goto L_806D760;
    case 0x806D762u: goto L_806D762;
    case 0x806D764u: goto L_806D764;
    case 0x806D766u: goto L_806D766;
    case 0x806D768u: goto L_806D768;
    case 0x806D76Au: goto L_806D76A;
    default: goto bad;
    }
L_806D74C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D74E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D750: cyc -= 2; r0 = rd8(r4 + 12);
L_806D752: cyc -= 2; CMP(r0, 0x0u);
L_806D754: cyc -= 2; if (!fz) { pc = 0x806D7B8u; goto out; }
L_806D756: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806D758: cyc -= 2; w8(r4 + 12, r0);
L_806D75A: cyc -= 2; r0 = rd8(r4 + 10);
L_806D75C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806D75E: cyc -= 2; CMP(r0, 0xAu);
L_806D760: cyc -= 2; if (fc && !fz) { pc = 0x806D7B8u; goto out; }
L_806D762: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806D764: cyc -= 2; r1 = 0x806D770u;
L_806D766: cyc -= 2; ADDS(r0, r0, r1);
L_806D768: cyc -= 2; r0 = ldr32(r0 + 0);
L_806D76A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806D76Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5556(void)
{
    REGS();
    switch (pc) {
    case 0x806D79Cu: goto L_806D79C;
    case 0x806D79Eu: goto L_806D79E;
    case 0x806D7A0u: goto L_806D7A0;
    case 0x806D7A2u: goto L_806D7A2;
    case 0x806D7A4u: goto L_806D7A4;
    case 0x806D7A6u: goto L_806D7A6;
    case 0x806D7A8u: goto L_806D7A8;
    case 0x806D7AAu: goto L_806D7AA;
    case 0x806D7ACu: goto L_806D7AC;
    case 0x806D7AEu: goto L_806D7AE;
    case 0x806D7B0u: goto L_806D7B0;
    case 0x806D7B2u: goto L_806D7B2;
    case 0x806D7B4u: goto L_806D7B4;
    case 0x806D7B6u: goto L_806D7B6;
    case 0x806D7B8u: goto L_806D7B8;
    default: goto bad;
    }
L_806D79C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D79E: cyc -= 2; r14 = 0x80957A2u;
L_806D7A0: cyc -= 2; { u32 t = r14 + 810; r14 = 0x806D7A3u; pc = t & ~1u; goto out; }
L_806D7A2: cyc -= 2; goto L_806D7B8;
L_806D7A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D7A6: cyc -= 2; r14 = 0x80957AAu;
L_806D7A8: cyc -= 2; { u32 t = r14 + 838; r14 = 0x806D7ABu; pc = t & ~1u; goto out; }
L_806D7AA: cyc -= 2; goto L_806D7B8;
L_806D7AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D7AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D7B0: cyc -= 2; r14 = 0x806C7B4u;
L_806D7B2: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x806D7B5u; pc = t & ~1u; goto out; }
L_806D7B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806D7B6: cyc -= 2; w32(r4 + 72, r0);
L_806D7B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5557(void)
{
    REGS();
    switch (pc) {
    case 0x806D7BCu: goto L_806D7BC;
    case 0x806D7BEu: goto L_806D7BE;
    case 0x806D7C0u: goto L_806D7C0;
    case 0x806D7C2u: goto L_806D7C2;
    case 0x806D7C4u: goto L_806D7C4;
    case 0x806D7C6u: goto L_806D7C6;
    case 0x806D7C8u: goto L_806D7C8;
    case 0x806D7CAu: goto L_806D7CA;
    case 0x806D7CCu: goto L_806D7CC;
    case 0x806D7CEu: goto L_806D7CE;
    case 0x806D7D0u: goto L_806D7D0;
    case 0x806D7D2u: goto L_806D7D2;
    case 0x806D7D4u: goto L_806D7D4;
    case 0x806D7D6u: goto L_806D7D6;
    case 0x806D7D8u: goto L_806D7D8;
    case 0x806D7DAu: goto L_806D7DA;
    case 0x806D7DCu: goto L_806D7DC;
    case 0x806D7DEu: goto L_806D7DE;
    case 0x806D7E0u: goto L_806D7E0;
    case 0x806D7E2u: goto L_806D7E2;
    case 0x806D7E4u: goto L_806D7E4;
    case 0x806D7E6u: goto L_806D7E6;
    case 0x806D7E8u: goto L_806D7E8;
    case 0x806D7EAu: goto L_806D7EA;
    case 0x806D7ECu: goto L_806D7EC;
    default: goto bad;
    }
L_806D7BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D7BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D7C0: cyc -= 2; r0 = rd8(r4 + 12);
L_806D7C2: cyc -= 2; CMP(r0, 0x0u);
L_806D7C4: cyc -= 2; if (!fz) goto L_806D7D2;
L_806D7C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806D7C8: cyc -= 2; w8(r4 + 12, r0);
L_806D7CA: cyc -= 2; r1 = rd8(r4 + 10);
L_806D7CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D7CE: cyc -= 2; r14 = 0x80037D2u;
L_806D7D0: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x806D7D3u; pc = t & ~1u; goto out; }
L_806D7D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D7D4: cyc -= 2; r14 = 0x80037D8u;
L_806D7D6: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x806D7D9u; pc = t & ~1u; goto out; }
L_806D7D8: cyc -= 2; ADDS(r4, r4, 0x59u);
L_806D7DA: cyc -= 2; r0 = rd8(r4 + 0);
L_806D7DC: cyc -= 2; CMP(r0, 0xFEu);
L_806D7DE: cyc -= 2; if (!fz) goto L_806D7EC;
L_806D7E0: cyc -= 2; r14 = 0x80007E4u;
L_806D7E2: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x806D7E5u; pc = t & ~1u; goto out; }
L_806D7E4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806D7E6: cyc -= 2; r0 &= r1; NZ(r0);
L_806D7E8: cyc -= 2; ADDS(r0, r0, 0x14u);
L_806D7EA: cyc -= 2; w8(r4 + 0, r0);
L_806D7EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D7EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5558(void)
{
    REGS();
    switch (pc) {
    case 0x806D7F0u: goto L_806D7F0;
    case 0x806D7F2u: goto L_806D7F2;
    case 0x806D7F4u: goto L_806D7F4;
    case 0x806D7F6u: goto L_806D7F6;
    case 0x806D7F8u: goto L_806D7F8;
    case 0x806D7FAu: goto L_806D7FA;
    case 0x806D7FCu: goto L_806D7FC;
    case 0x806D7FEu: goto L_806D7FE;
    case 0x806D800u: goto L_806D800;
    default: goto bad;
    }
L_806D7F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D7F2: cyc -= 2; r2 = 0x8113984u;
L_806D7F4: cyc -= 2; r1 = rd8(r0 + 12);
L_806D7F6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806D7F8: cyc -= 2; ADDS(r1, r1, r2);
L_806D7FA: cyc -= 2; r1 = ldr32(r1 + 0);
L_806D7FC: cyc -= 2; r14 = 0x8000800u;
L_806D7FE: cyc -= 2; { u32 t = r14 + 1852; r14 = 0x806D801u; pc = t & ~1u; goto out; }
L_806D800: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5559(void)
{
    REGS();
    switch (pc) {
    case 0x806D808u: goto L_806D808;
    case 0x806D80Au: goto L_806D80A;
    case 0x806D80Cu: goto L_806D80C;
    case 0x806D80Eu: goto L_806D80E;
    case 0x806D810u: goto L_806D810;
    case 0x806D812u: goto L_806D812;
    case 0x806D814u: goto L_806D814;
    case 0x806D816u: goto L_806D816;
    case 0x806D818u: goto L_806D818;
    case 0x806D81Au: goto L_806D81A;
    case 0x806D81Cu: goto L_806D81C;
    case 0x806D81Eu: goto L_806D81E;
    case 0x806D820u: goto L_806D820;
    case 0x806D822u: goto L_806D822;
    case 0x806D824u: goto L_806D824;
    case 0x806D826u: goto L_806D826;
    case 0x806D828u: goto L_806D828;
    case 0x806D82Au: goto L_806D82A;
    case 0x806D82Cu: goto L_806D82C;
    case 0x806D82Eu: goto L_806D82E;
    case 0x806D830u: goto L_806D830;
    case 0x806D832u: goto L_806D832;
    case 0x806D834u: goto L_806D834;
    case 0x806D836u: goto L_806D836;
    case 0x806D838u: goto L_806D838;
    case 0x806D83Au: goto L_806D83A;
    case 0x806D83Cu: goto L_806D83C;
    case 0x806D83Eu: goto L_806D83E;
    case 0x806D840u: goto L_806D840;
    case 0x806D842u: goto L_806D842;
    case 0x806D844u: goto L_806D844;
    case 0x806D846u: goto L_806D846;
    case 0x806D848u: goto L_806D848;
    case 0x806D84Au: goto L_806D84A;
    case 0x806D84Cu: goto L_806D84C;
    case 0x806D84Eu: goto L_806D84E;
    case 0x806D850u: goto L_806D850;
    case 0x806D852u: goto L_806D852;
    case 0x806D854u: goto L_806D854;
    case 0x806D856u: goto L_806D856;
    case 0x806D858u: goto L_806D858;
    case 0x806D85Au: goto L_806D85A;
    case 0x806D85Cu: goto L_806D85C;
    case 0x806D85Eu: goto L_806D85E;
    case 0x806D860u: goto L_806D860;
    case 0x806D862u: goto L_806D862;
    case 0x806D864u: goto L_806D864;
    case 0x806D866u: goto L_806D866;
    case 0x806D868u: goto L_806D868;
    case 0x806D86Au: goto L_806D86A;
    case 0x806D86Cu: goto L_806D86C;
    case 0x806D86Eu: goto L_806D86E;
    case 0x806D870u: goto L_806D870;
    case 0x806D872u: goto L_806D872;
    case 0x806D874u: goto L_806D874;
    case 0x806D876u: goto L_806D876;
    case 0x806D878u: goto L_806D878;
    case 0x806D87Au: goto L_806D87A;
    case 0x806D87Cu: goto L_806D87C;
    case 0x806D87Eu: goto L_806D87E;
    case 0x806D880u: goto L_806D880;
    case 0x806D882u: goto L_806D882;
    case 0x806D884u: goto L_806D884;
    case 0x806D886u: goto L_806D886;
    case 0x806D888u: goto L_806D888;
    case 0x806D88Au: goto L_806D88A;
    case 0x806D88Cu: goto L_806D88C;
    case 0x806D88Eu: goto L_806D88E;
    case 0x806D890u: goto L_806D890;
    case 0x806D892u: goto L_806D892;
    case 0x806D894u: goto L_806D894;
    case 0x806D896u: goto L_806D896;
    case 0x806D898u: goto L_806D898;
    case 0x806D89Au: goto L_806D89A;
    case 0x806D89Cu: goto L_806D89C;
    case 0x806D89Eu: goto L_806D89E;
    case 0x806D8A0u: goto L_806D8A0;
    case 0x806D8A2u: goto L_806D8A2;
    case 0x806D8A4u: goto L_806D8A4;
    case 0x806D8A6u: goto L_806D8A6;
    case 0x806D8A8u: goto L_806D8A8;
    case 0x806D8AAu: goto L_806D8AA;
    case 0x806D8ACu: goto L_806D8AC;
    case 0x806D8AEu: goto L_806D8AE;
    case 0x806D8B0u: goto L_806D8B0;
    case 0x806D8B2u: goto L_806D8B2;
    case 0x806D8B4u: goto L_806D8B4;
    case 0x806D8B6u: goto L_806D8B6;
    case 0x806D8B8u: goto L_806D8B8;
    case 0x806D8BAu: goto L_806D8BA;
    case 0x806D8BCu: goto L_806D8BC;
    case 0x806D8BEu: goto L_806D8BE;
    case 0x806D8C0u: goto L_806D8C0;
    case 0x806D8C2u: goto L_806D8C2;
    case 0x806D8C4u: goto L_806D8C4;
    case 0x806D8C6u: goto L_806D8C6;
    case 0x806D8C8u: goto L_806D8C8;
    case 0x806D8CAu: goto L_806D8CA;
    case 0x806D8CCu: goto L_806D8CC;
    case 0x806D8CEu: goto L_806D8CE;
    case 0x806D8D0u: goto L_806D8D0;
    case 0x806D8D2u: goto L_806D8D2;
    case 0x806D8D4u: goto L_806D8D4;
    case 0x806D8D6u: goto L_806D8D6;
    case 0x806D8D8u: goto L_806D8D8;
    case 0x806D8DAu: goto L_806D8DA;
    case 0x806D8DCu: goto L_806D8DC;
    case 0x806D8DEu: goto L_806D8DE;
    case 0x806D8E0u: goto L_806D8E0;
    case 0x806D8E2u: goto L_806D8E2;
    case 0x806D8E4u: goto L_806D8E4;
    case 0x806D8E6u: goto L_806D8E6;
    case 0x806D8E8u: goto L_806D8E8;
    case 0x806D8EAu: goto L_806D8EA;
    case 0x806D8ECu: goto L_806D8EC;
    case 0x806D8EEu: goto L_806D8EE;
    case 0x806D8F0u: goto L_806D8F0;
    case 0x806D8F2u: goto L_806D8F2;
    case 0x806D8F4u: goto L_806D8F4;
    case 0x806D8F6u: goto L_806D8F6;
    case 0x806D8F8u: goto L_806D8F8;
    case 0x806D8FAu: goto L_806D8FA;
    case 0x806D8FCu: goto L_806D8FC;
    case 0x806D8FEu: goto L_806D8FE;
    case 0x806D900u: goto L_806D900;
    case 0x806D902u: goto L_806D902;
    case 0x806D904u: goto L_806D904;
    case 0x806D906u: goto L_806D906;
    case 0x806D908u: goto L_806D908;
    case 0x806D90Au: goto L_806D90A;
    case 0x806D90Cu: goto L_806D90C;
    case 0x806D90Eu: goto L_806D90E;
    case 0x806D910u: goto L_806D910;
    case 0x806D912u: goto L_806D912;
    case 0x806D914u: goto L_806D914;
    case 0x806D916u: goto L_806D916;
    case 0x806D918u: goto L_806D918;
    case 0x806D91Au: goto L_806D91A;
    case 0x806D91Cu: goto L_806D91C;
    case 0x806D91Eu: goto L_806D91E;
    case 0x806D920u: goto L_806D920;
    case 0x806D922u: goto L_806D922;
    case 0x806D924u: goto L_806D924;
    case 0x806D926u: goto L_806D926;
    case 0x806D928u: goto L_806D928;
    case 0x806D92Au: goto L_806D92A;
    case 0x806D92Cu: goto L_806D92C;
    case 0x806D92Eu: goto L_806D92E;
    case 0x806D930u: goto L_806D930;
    case 0x806D932u: goto L_806D932;
    case 0x806D934u: goto L_806D934;
    case 0x806D936u: goto L_806D936;
    default: goto bad;
    }
L_806D808: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806D80A: cyc -= 2; r7 = r10;
L_806D80C: cyc -= 2; r6 = r9;
L_806D80E: cyc -= 2; r5 = r8_;
L_806D810: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_806D812: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806D814: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D816: cyc -= 2; w8(r7 + 12, r0);
L_806D818: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806D81A: cyc -= 2; r14 = 0x807B81Eu;
L_806D81C: cyc -= 2; { u32 t = r14 + 3638; r14 = 0x806D81Fu; pc = t & ~1u; goto out; }
L_806D81E: cyc -= 2; SUBS(r1, 0u, r0);
L_806D820: cyc -= 2; r1 |= r0; NZ(r1);
L_806D822: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_806D824: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_806D826: cyc -= 2; r14 = 0x807B82Au;
L_806D828: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x806D82Bu; pc = t & ~1u; goto out; }
L_806D82A: cyc -= 2; CMP(r0, 0x0u);
L_806D82C: cyc -= 2; if (fz) goto L_806D830;
L_806D82E: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806D830: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_806D832: cyc -= 2; r14 = 0x807B836u;
L_806D834: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x806D837u; pc = t & ~1u; goto out; }
L_806D836: cyc -= 2; CMP(r0, 0x0u);
L_806D838: cyc -= 2; if (fz) goto L_806D83C;
L_806D83A: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806D83C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806D83E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806D840: cyc -= 2; r14 = 0x8003844u;
L_806D842: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x806D845u; pc = t & ~1u; goto out; }
L_806D844: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_806D846: cyc -= 2; r5 = ldrsh(r7 + r0);
L_806D848: cyc -= 2; r1 = 0x32u; NZ(r1);
L_806D84A: cyc -= 2; r4 = ldrsh(r7 + r1);
L_806D84C: cyc -= 2; r2 = 0x4072u;
L_806D84E: cyc -= 2; r10 = r2;
L_806D850: cyc -= 2; r0 = 0x3000BF0u;
L_806D852: cyc -= 2; r8_ = r0;
L_806D854: cyc -= 2; r1 = ldr16(r0 + 6);
L_806D856: cyc -= 2; ADDS(r1, r1, 0x18u);
L_806D858: cyc -= 2; SUBS(r1, r5, r1);
L_806D85A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806D85C: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_806D85E: cyc -= 2; r1 &= r6; NZ(r1);
L_806D860: cyc -= 2; r0 = ldr16(r0 + 8);
L_806D862: cyc -= 2; ADDS(r0, r0, 0x10u);
L_806D864: cyc -= 2; SUBS(r0, r4, r0);
L_806D866: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806D868: cyc -= 2; r0 &= r6; NZ(r0);
L_806D86A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806D86C: cyc -= 2; r1 |= r0; NZ(r1);
L_806D86E: cyc -= 2; ADDS(r7, r7, 0x38u);
L_806D870: cyc -= 2; r9 = r7;
L_806D872: cyc -= 2; r0 = r9;
L_806D874: cyc -= 2; r2 = rd8(r0 + 0);
L_806D876: cyc -= 2; r0 = r10;
L_806D878: cyc -= 2; r14 = 0x7FFF87Cu;
L_806D87A: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x806D87Du; pc = t & ~1u; goto out; }
L_806D87C: cyc -= 2; r2 = r8_;
L_806D87E: cyc -= 2; r1 = ldr16(r2 + 6);
L_806D880: cyc -= 2; ADDS(r1, r1, 0x18u);
L_806D882: cyc -= 2; SUBS(r1, r5, r1);
L_806D884: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806D886: cyc -= 2; r1 &= r6; NZ(r1);
L_806D888: cyc -= 2; r0 = ldr16(r2 + 8);
L_806D88A: cyc -= 2; SUBS(r0, r4, r0);
L_806D88C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806D88E: cyc -= 2; r0 &= r6; NZ(r0);
L_806D890: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806D892: cyc -= 2; r1 |= r0; NZ(r1);
L_806D894: cyc -= 2; r0 = r9;
L_806D896: cyc -= 2; r2 = rd8(r0 + 0);
L_806D898: cyc -= 2; r0 = r10;
L_806D89A: cyc -= 2; r14 = 0x7FFF89Eu;
L_806D89C: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x806D89Fu; pc = t & ~1u; goto out; }
L_806D89E: cyc -= 2; r2 = r8_;
L_806D8A0: cyc -= 2; r1 = ldr16(r2 + 6);
L_806D8A2: cyc -= 2; ADDS(r1, r1, 0x18u);
L_806D8A4: cyc -= 2; SUBS(r1, r5, r1);
L_806D8A6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806D8A8: cyc -= 2; r1 &= r6; NZ(r1);
L_806D8AA: cyc -= 2; r0 = ldr16(r2 + 8);
L_806D8AC: cyc -= 2; SUBS(r0, r0, 0x10u);
L_806D8AE: cyc -= 2; SUBS(r0, r4, r0);
L_806D8B0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806D8B2: cyc -= 2; r0 &= r6; NZ(r0);
L_806D8B4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806D8B6: cyc -= 2; r1 |= r0; NZ(r1);
L_806D8B8: cyc -= 2; r0 = r9;
L_806D8BA: cyc -= 2; r2 = rd8(r0 + 0);
L_806D8BC: cyc -= 2; r0 = r10;
L_806D8BE: cyc -= 2; r14 = 0x7FFF8C2u;
L_806D8C0: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x806D8C3u; pc = t & ~1u; goto out; }
L_806D8C2: cyc -= 2; r2 = r8_;
L_806D8C4: cyc -= 2; r1 = ldr16(r2 + 6);
L_806D8C6: cyc -= 2; SUBS(r1, r1, 0x18u);
L_806D8C8: cyc -= 2; SUBS(r1, r5, r1);
L_806D8CA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806D8CC: cyc -= 2; r1 &= r6; NZ(r1);
L_806D8CE: cyc -= 2; r0 = ldr16(r2 + 8);
L_806D8D0: cyc -= 2; ADDS(r0, r0, 0x10u);
L_806D8D2: cyc -= 2; SUBS(r0, r4, r0);
L_806D8D4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806D8D6: cyc -= 2; r0 &= r6; NZ(r0);
L_806D8D8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806D8DA: cyc -= 2; r1 |= r0; NZ(r1);
L_806D8DC: cyc -= 2; r0 = r9;
L_806D8DE: cyc -= 2; r2 = rd8(r0 + 0);
L_806D8E0: cyc -= 2; r0 = r10;
L_806D8E2: cyc -= 2; r14 = 0x7FFF8E6u;
L_806D8E4: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x806D8E7u; pc = t & ~1u; goto out; }
L_806D8E6: cyc -= 2; r2 = r8_;
L_806D8E8: cyc -= 2; r1 = ldr16(r2 + 6);
L_806D8EA: cyc -= 2; SUBS(r1, r1, 0x18u);
L_806D8EC: cyc -= 2; SUBS(r1, r5, r1);
L_806D8EE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806D8F0: cyc -= 2; r1 &= r6; NZ(r1);
L_806D8F2: cyc -= 2; r0 = ldr16(r2 + 8);
L_806D8F4: cyc -= 2; SUBS(r0, r4, r0);
L_806D8F6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806D8F8: cyc -= 2; r0 &= r6; NZ(r0);
L_806D8FA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806D8FC: cyc -= 2; r1 |= r0; NZ(r1);
L_806D8FE: cyc -= 2; r0 = r9;
L_806D900: cyc -= 2; r2 = rd8(r0 + 0);
L_806D902: cyc -= 2; r0 = r10;
L_806D904: cyc -= 2; r14 = 0x7FFF908u;
L_806D906: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x806D909u; pc = t & ~1u; goto out; }
L_806D908: cyc -= 2; r1 = r8_;
L_806D90A: cyc -= 2; r0 = ldr16(r1 + 6);
L_806D90C: cyc -= 2; SUBS(r0, r0, 0x18u);
L_806D90E: cyc -= 2; SUBS(r5, r5, r0);
L_806D910: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_806D912: cyc -= 2; r5 &= r6; NZ(r5);
L_806D914: cyc -= 2; r0 = ldr16(r1 + 8);
L_806D916: cyc -= 2; SUBS(r0, r0, 0x10u);
L_806D918: cyc -= 2; SUBS(r4, r4, r0);
L_806D91A: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_806D91C: cyc -= 2; r4 &= r6; NZ(r4);
L_806D91E: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_806D920: cyc -= 2; r5 |= r4; NZ(r5);
L_806D922: cyc -= 2; r0 = r9;
L_806D924: cyc -= 2; r2 = rd8(r0 + 0);
L_806D926: cyc -= 2; r0 = r10;
L_806D928: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806D92A: cyc -= 2; r14 = 0x7FFF92Eu;
L_806D92C: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x806D92Fu; pc = t & ~1u; goto out; }
L_806D92E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_806D930: cyc -= 2; r8_ = r3;
L_806D932: cyc -= 2; r9 = r4;
L_806D934: cyc -= 2; r10 = r5;
L_806D936: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D938u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5560(void)
{
    REGS();
    switch (pc) {
    case 0x806D940u: goto L_806D940;
    case 0x806D942u: goto L_806D942;
    case 0x806D944u: goto L_806D944;
    case 0x806D946u: goto L_806D946;
    case 0x806D948u: goto L_806D948;
    case 0x806D94Au: goto L_806D94A;
    case 0x806D94Cu: goto L_806D94C;
    case 0x806D94Eu: goto L_806D94E;
    case 0x806D950u: goto L_806D950;
    case 0x806D952u: goto L_806D952;
    case 0x806D954u: goto L_806D954;
    case 0x806D956u: goto L_806D956;
    case 0x806D958u: goto L_806D958;
    case 0x806D95Au: goto L_806D95A;
    case 0x806D95Cu: goto L_806D95C;
    case 0x806D95Eu: goto L_806D95E;
    case 0x806D960u: goto L_806D960;
    case 0x806D962u: goto L_806D962;
    case 0x806D964u: goto L_806D964;
    case 0x806D966u: goto L_806D966;
    case 0x806D968u: goto L_806D968;
    case 0x806D96Au: goto L_806D96A;
    case 0x806D96Cu: goto L_806D96C;
    default: goto bad;
    }
L_806D940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D942: cyc -= 2; r14 = 0x8003946u;
L_806D944: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x806D947u; pc = t & ~1u; goto out; }
L_806D946: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806D948: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D94A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D94C: cyc -= 2; r1 = 0x8113A04u;
L_806D94E: cyc -= 2; r0 = rd8(r4 + 12);
L_806D950: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806D952: cyc -= 2; ADDS(r0, r0, r1);
L_806D954: cyc -= 2; r1 = ldr32(r0 + 0);
L_806D956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D958: cyc -= 2; r14 = 0x800095Cu;
L_806D95A: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x806D95Du; pc = t & ~1u; goto out; }
L_806D95C: cyc -= 2; r0 = rd8(r4 + 10);
L_806D95E: cyc -= 2; CMP(r0, 0x0u);
L_806D960: cyc -= 2; if (!fz) goto L_806D96C;
L_806D962: cyc -= 2; r2 = 0x3003F80u;
L_806D964: cyc -= 2; r1 = rd8(r2 + 26);
L_806D966: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806D968: cyc -= 2; r0 |= r1; NZ(r0);
L_806D96A: cyc -= 2; w8(r2 + 26, r0);
L_806D96C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5561(void)
{
    REGS();
    switch (pc) {
    case 0x806D978u: goto L_806D978;
    case 0x806D97Au: goto L_806D97A;
    case 0x806D97Cu: goto L_806D97C;
    case 0x806D97Eu: goto L_806D97E;
    case 0x806D980u: goto L_806D980;
    case 0x806D982u: goto L_806D982;
    case 0x806D984u: goto L_806D984;
    case 0x806D986u: goto L_806D986;
    case 0x806D988u: goto L_806D988;
    case 0x806D98Au: goto L_806D98A;
    case 0x806D98Cu: goto L_806D98C;
    case 0x806D98Eu: goto L_806D98E;
    case 0x806D990u: goto L_806D990;
    case 0x806D992u: goto L_806D992;
    case 0x806D994u: goto L_806D994;
    case 0x806D996u: goto L_806D996;
    case 0x806D998u: goto L_806D998;
    case 0x806D99Au: goto L_806D99A;
    case 0x806D99Cu: goto L_806D99C;
    case 0x806D99Eu: goto L_806D99E;
    case 0x806D9A0u: goto L_806D9A0;
    case 0x806D9A2u: goto L_806D9A2;
    case 0x806D9A4u: goto L_806D9A4;
    case 0x806D9A6u: goto L_806D9A6;
    case 0x806D9A8u: goto L_806D9A8;
    case 0x806D9AAu: goto L_806D9AA;
    case 0x806D9ACu: goto L_806D9AC;
    case 0x806D9AEu: goto L_806D9AE;
    case 0x806D9B0u: goto L_806D9B0;
    case 0x806D9B2u: goto L_806D9B2;
    case 0x806D9B4u: goto L_806D9B4;
    case 0x806D9B6u: goto L_806D9B6;
    case 0x806D9B8u: goto L_806D9B8;
    case 0x806D9BAu: goto L_806D9BA;
    case 0x806D9BCu: goto L_806D9BC;
    case 0x806D9BEu: goto L_806D9BE;
    case 0x806D9C0u: goto L_806D9C0;
    case 0x806D9C2u: goto L_806D9C2;
    case 0x806D9C4u: goto L_806D9C4;
    case 0x806D9C6u: goto L_806D9C6;
    case 0x806D9C8u: goto L_806D9C8;
    case 0x806D9CAu: goto L_806D9CA;
    case 0x806D9CCu: goto L_806D9CC;
    default: goto bad;
    }
L_806D978: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806D97A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D97C: cyc -= 2; r5 = rd8(r4 + 10);
L_806D97E: cyc -= 2; CMP(r5, 0x0u);
L_806D980: cyc -= 2; if (!fz) { pc = 0x806D9D4u; goto out; }
L_806D982: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D984: cyc -= 2; w8(r4 + 12, r0);
L_806D986: cyc -= 2; r0 = 0x51u; NZ(r0);
L_806D988: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D98A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D98C: cyc -= 2; r14 = 0x806D990u;
L_806D98E: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x806D991u; pc = t & ~1u; goto out; }
L_806D990: cyc -= 2; w32(r4 + 104, r0);
L_806D992: cyc -= 2; w32(r0 + 80, r4);
L_806D994: cyc -= 2; r0 = 0x51u; NZ(r0);
L_806D996: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D998: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806D99A: cyc -= 2; r14 = 0x806D99Eu;
L_806D99C: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x806D99Fu; pc = t & ~1u; goto out; }
L_806D99E: cyc -= 2; w32(r4 + 108, r0);
L_806D9A0: cyc -= 2; w32(r0 + 80, r4);
L_806D9A2: cyc -= 2; r0 = 0x51u; NZ(r0);
L_806D9A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D9A6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_806D9A8: cyc -= 2; r14 = 0x806D9ACu;
L_806D9AA: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x806D9ADu; pc = t & ~1u; goto out; }
L_806D9AC: cyc -= 2; w32(r4 + 112, r0);
L_806D9AE: cyc -= 2; w32(r0 + 80, r4);
L_806D9B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D9B2: cyc -= 2; ADDS(r0, r0, 0x74u);
L_806D9B4: cyc -= 2; w16(r0 + 0, r5);
L_806D9B6: cyc -= 2; ADDS(r0, r0, 0x2u);
L_806D9B8: cyc -= 2; r1 = 0xAu; NZ(r1);
L_806D9BA: cyc -= 2; w16(r0 + 0, r1);
L_806D9BC: cyc -= 2; r0 = 0x30010A0u;
L_806D9BE: cyc -= 2; w16(r0 + 6, r1);
L_806D9C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D9C2: cyc -= 2; r14 = 0x806D9C6u;
L_806D9C4: cyc -= 2; { u32 t = r14 + 198; r14 = 0x806D9C7u; pc = t & ~1u; goto out; }
L_806D9C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D9C8: cyc -= 2; r14 = 0x807C9CCu;
L_806D9CA: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x806D9CDu; pc = t & ~1u; goto out; }
L_806D9CC: cyc -= 2; { pc = 0x806D9E6u; goto out; }
    pc = 0x806D9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5562(void)
{
    REGS();
    switch (pc) {
    case 0x806D9D4u: goto L_806D9D4;
    case 0x806D9D6u: goto L_806D9D6;
    case 0x806D9D8u: goto L_806D9D8;
    case 0x806D9DAu: goto L_806D9DA;
    case 0x806D9DCu: goto L_806D9DC;
    case 0x806D9DEu: goto L_806D9DE;
    case 0x806D9E0u: goto L_806D9E0;
    case 0x806D9E2u: goto L_806D9E2;
    case 0x806D9E4u: goto L_806D9E4;
    case 0x806D9E6u: goto L_806D9E6;
    default: goto bad;
    }
L_806D9D4: cyc -= 2; r0 = 0x80FC694u;
L_806D9D6: cyc -= 2; w32(r4 + 72, r0);
L_806D9D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806D9DA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_806D9DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D9DE: cyc -= 2; w8(r1 + 0, r0);
L_806D9E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D9E2: cyc -= 2; r14 = 0x806D9E6u;
L_806D9E4: cyc -= 2; { u32 t = r14 + 366; r14 = 0x806D9E7u; pc = t & ~1u; goto out; }
L_806D9E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D9E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5563(void)
{
    REGS();
    switch (pc) {
    case 0x806D9ECu: goto L_806D9EC;
    case 0x806D9EEu: goto L_806D9EE;
    case 0x806D9F0u: goto L_806D9F0;
    case 0x806D9F2u: goto L_806D9F2;
    case 0x806D9F4u: goto L_806D9F4;
    case 0x806D9F6u: goto L_806D9F6;
    case 0x806D9F8u: goto L_806D9F8;
    case 0x806D9FAu: goto L_806D9FA;
    case 0x806D9FCu: goto L_806D9FC;
    case 0x806D9FEu: goto L_806D9FE;
    case 0x806DA00u: goto L_806DA00;
    case 0x806DA02u: goto L_806DA02;
    case 0x806DA04u: goto L_806DA04;
    case 0x806DA06u: goto L_806DA06;
    case 0x806DA08u: goto L_806DA08;
    case 0x806DA0Au: goto L_806DA0A;
    case 0x806DA0Cu: goto L_806DA0C;
    case 0x806DA0Eu: goto L_806DA0E;
    case 0x806DA10u: goto L_806DA10;
    case 0x806DA12u: goto L_806DA12;
    case 0x806DA14u: goto L_806DA14;
    case 0x806DA16u: goto L_806DA16;
    case 0x806DA18u: goto L_806DA18;
    case 0x806DA1Au: goto L_806DA1A;
    case 0x806DA1Cu: goto L_806DA1C;
    case 0x806DA1Eu: goto L_806DA1E;
    case 0x806DA20u: goto L_806DA20;
    case 0x806DA22u: goto L_806DA22;
    case 0x806DA24u: goto L_806DA24;
    case 0x806DA26u: goto L_806DA26;
    case 0x806DA28u: goto L_806DA28;
    default: goto bad;
    }
L_806D9EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D9EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806D9F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D9F2: cyc -= 2; r14 = 0x807C9F6u;
L_806D9F4: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x806D9F7u; pc = t & ~1u; goto out; }
L_806D9F6: cyc -= 2; r0 = rd8(r4 + 14);
L_806D9F8: cyc -= 2; CMP(r0, 0xFFu);
L_806D9FA: cyc -= 2; if (fz) goto L_806DA28;
L_806D9FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806D9FE: cyc -= 2; ADDS(r0, r0, 0x44u);
L_806DA00: cyc -= 2; r0 = rd8(r0 + 0);
L_806DA02: cyc -= 2; CMP(r0, 0x0u);
L_806DA04: cyc -= 2; if (fz) goto L_806DA0E;
L_806DA06: cyc -= 2; r1 = ldr32(r4 + 112);
L_806DA08: cyc -= 2; r0 = rd8(r1 + 14);
L_806DA0A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DA0C: cyc -= 2; w8(r1 + 14, r0);
L_806DA0E: cyc -= 2; r1 = ldr32(r4 + 104);
L_806DA10: cyc -= 2; r0 = rd8(r1 + 14);
L_806DA12: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DA14: cyc -= 2; w8(r1 + 14, r0);
L_806DA16: cyc -= 2; r1 = ldr32(r4 + 108);
L_806DA18: cyc -= 2; r0 = rd8(r1 + 14);
L_806DA1A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DA1C: cyc -= 2; w8(r1 + 14, r0);
L_806DA1E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806DA20: cyc -= 2; w8(r4 + 14, r0);
L_806DA22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DA24: cyc -= 2; r14 = 0x807BA28u;
L_806DA26: cyc -= 2; { u32 t = r14 + 3340; r14 = 0x806DA29u; pc = t & ~1u; goto out; }
L_806DA28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DA2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5564(void)
{
    REGS();
    switch (pc) {
    case 0x806DA2Cu: goto L_806DA2C;
    case 0x806DA2Eu: goto L_806DA2E;
    case 0x806DA30u: goto L_806DA30;
    case 0x806DA32u: goto L_806DA32;
    case 0x806DA34u: goto L_806DA34;
    case 0x806DA36u: goto L_806DA36;
    case 0x806DA38u: goto L_806DA38;
    case 0x806DA3Au: goto L_806DA3A;
    case 0x806DA3Cu: goto L_806DA3C;
    case 0x806DA3Eu: goto L_806DA3E;
    case 0x806DA40u: goto L_806DA40;
    case 0x806DA42u: goto L_806DA42;
    case 0x806DA44u: goto L_806DA44;
    case 0x806DA46u: goto L_806DA46;
    case 0x806DA48u: goto L_806DA48;
    case 0x806DA4Au: goto L_806DA4A;
    case 0x806DA4Cu: goto L_806DA4C;
    case 0x806DA4Eu: goto L_806DA4E;
    case 0x806DA50u: goto L_806DA50;
    case 0x806DA52u: goto L_806DA52;
    case 0x806DA54u: goto L_806DA54;
    case 0x806DA56u: goto L_806DA56;
    case 0x806DA58u: goto L_806DA58;
    case 0x806DA5Au: goto L_806DA5A;
    case 0x806DA5Cu: goto L_806DA5C;
    case 0x806DA5Eu: goto L_806DA5E;
    case 0x806DA60u: goto L_806DA60;
    case 0x806DA62u: goto L_806DA62;
    case 0x806DA64u: goto L_806DA64;
    case 0x806DA66u: goto L_806DA66;
    case 0x806DA68u: goto L_806DA68;
    case 0x806DA6Au: goto L_806DA6A;
    case 0x806DA6Cu: goto L_806DA6C;
    case 0x806DA6Eu: goto L_806DA6E;
    case 0x806DA70u: goto L_806DA70;
    case 0x806DA72u: goto L_806DA72;
    case 0x806DA74u: goto L_806DA74;
    case 0x806DA76u: goto L_806DA76;
    case 0x806DA78u: goto L_806DA78;
    case 0x806DA7Au: goto L_806DA7A;
    case 0x806DA7Cu: goto L_806DA7C;
    case 0x806DA7Eu: goto L_806DA7E;
    case 0x806DA80u: goto L_806DA80;
    case 0x806DA82u: goto L_806DA82;
    case 0x806DA84u: goto L_806DA84;
    default: goto bad;
    }
L_806DA2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DA2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DA30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806DA32: cyc -= 2; ADDS(r1, r1, 0x39u);
L_806DA34: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806DA36: cyc -= 2; r2 = ldrsb(r1 + r2);
L_806DA38: cyc -= 2; CMP(r2, 0x0u);
L_806DA3A: cyc -= 2; if (fz) goto L_806DA4E;
L_806DA3C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DA3E: cyc -= 2; w8(r1 + 0, r0);
L_806DA40: cyc -= 2; r1 = ldr32(r4 + 80);
L_806DA42: cyc -= 2; r0 = rd8(r4 + 11);
L_806DA44: cyc -= 2; w8(r1 + 14, r0);
L_806DA46: cyc -= 2; r1 = ldr32(r4 + 80);
L_806DA48: cyc -= 2; r0 = rd8(r4 + 15);
L_806DA4A: cyc -= 2; w8(r1 + 11, r0);
L_806DA4C: cyc -= 2; goto L_806DA84;
L_806DA4E: cyc -= 2; r0 = rd8(r4 + 14);
L_806DA50: cyc -= 2; CMP(r0, 0x0u);
L_806DA52: cyc -= 2; if (fz) goto L_806DA84;
L_806DA54: cyc -= 2; w8(r4 + 14, r2);
L_806DA56: cyc -= 2; r2 = rd8(r4 + 15);
L_806DA58: cyc -= 2; r0 = 0x35u; NZ(r0);
L_806DA5A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806DA5C: cyc -= 2; r14 = 0x80A1A60u;
L_806DA5E: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x806DA61u; pc = t & ~1u; goto out; }
L_806DA60: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806DA62: cyc -= 2; CMP(r1, 0x0u);
L_806DA64: cyc -= 2; if (fz) goto L_806DA70;
L_806DA66: cyc -= 2; w32(r1 + 80, r4);
L_806DA68: cyc -= 2; w32(r4 + 84, r1);
L_806DA6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DA6C: cyc -= 2; r14 = 0x806EA70u;
L_806DA6E: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x806DA71u; pc = t & ~1u; goto out; }
L_806DA70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DA72: cyc -= 2; r14 = 0x8077A76u;
L_806DA74: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x806DA77u; pc = t & ~1u; goto out; }
L_806DA76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DA78: cyc -= 2; ADDS(r0, r0, 0x76u);
L_806DA7A: cyc -= 2; r1 = ldr16(r0 + 0);
L_806DA7C: cyc -= 2; r0 = 0x74u; NZ(r0);
L_806DA7E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_806DA80: cyc -= 2; r14 = 0x807AA84u;
L_806DA82: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x806DA85u; pc = t & ~1u; goto out; }
L_806DA84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5565(void)
{
    REGS();
    switch (pc) {
    case 0x806DA88u: goto L_806DA88;
    default: goto bad;
    }
L_806DA88: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806DA8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5566(void)
{
    REGS();
    switch (pc) {
    case 0x806DA8Cu: goto L_806DA8C;
    case 0x806DA8Eu: goto L_806DA8E;
    case 0x806DA90u: goto L_806DA90;
    case 0x806DA92u: goto L_806DA92;
    case 0x806DA94u: goto L_806DA94;
    case 0x806DA96u: goto L_806DA96;
    case 0x806DA98u: goto L_806DA98;
    case 0x806DA9Au: goto L_806DA9A;
    case 0x806DA9Cu: goto L_806DA9C;
    case 0x806DA9Eu: goto L_806DA9E;
    case 0x806DAA0u: goto L_806DAA0;
    case 0x806DAA2u: goto L_806DAA2;
    case 0x806DAA4u: goto L_806DAA4;
    case 0x806DAA6u: goto L_806DAA6;
    case 0x806DAA8u: goto L_806DAA8;
    case 0x806DAAAu: goto L_806DAAA;
    case 0x806DAACu: goto L_806DAAC;
    case 0x806DAAEu: goto L_806DAAE;
    case 0x806DAB0u: goto L_806DAB0;
    case 0x806DAB2u: goto L_806DAB2;
    case 0x806DAB4u: goto L_806DAB4;
    case 0x806DAB6u: goto L_806DAB6;
    case 0x806DAB8u: goto L_806DAB8;
    case 0x806DABAu: goto L_806DABA;
    case 0x806DABCu: goto L_806DABC;
    case 0x806DABEu: goto L_806DABE;
    case 0x806DAC0u: goto L_806DAC0;
    case 0x806DAC2u: goto L_806DAC2;
    case 0x806DAC4u: goto L_806DAC4;
    case 0x806DAC6u: goto L_806DAC6;
    case 0x806DAC8u: goto L_806DAC8;
    case 0x806DACAu: goto L_806DACA;
    case 0x806DACCu: goto L_806DACC;
    case 0x806DACEu: goto L_806DACE;
    case 0x806DAD0u: goto L_806DAD0;
    case 0x806DAD2u: goto L_806DAD2;
    case 0x806DAD4u: goto L_806DAD4;
    case 0x806DAD6u: goto L_806DAD6;
    case 0x806DAD8u: goto L_806DAD8;
    case 0x806DADAu: goto L_806DADA;
    case 0x806DADCu: goto L_806DADC;
    case 0x806DADEu: goto L_806DADE;
    case 0x806DAE0u: goto L_806DAE0;
    case 0x806DAE2u: goto L_806DAE2;
    case 0x806DAE4u: goto L_806DAE4;
    case 0x806DAE6u: goto L_806DAE6;
    case 0x806DAE8u: goto L_806DAE8;
    case 0x806DAEAu: goto L_806DAEA;
    case 0x806DAECu: goto L_806DAEC;
    case 0x806DAEEu: goto L_806DAEE;
    case 0x806DAF0u: goto L_806DAF0;
    case 0x806DAF2u: goto L_806DAF2;
    case 0x806DAF4u: goto L_806DAF4;
    case 0x806DAF6u: goto L_806DAF6;
    case 0x806DAF8u: goto L_806DAF8;
    default: goto bad;
    }
L_806DA8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806DA8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806DA90: cyc -= 2; r14 = 0x8000A94u;
L_806DA92: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x806DA95u; pc = t & ~1u; goto out; }
L_806DA94: cyc -= 2; r1 = 0x70u; NZ(r1);
L_806DA96: cyc -= 2; r1 &= r0; NZ(r1);
L_806DA98: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_806DA9A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806DA9C: cyc -= 2; w8(r5 + 11, r0);
L_806DA9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DAA0: cyc -= 2; SUBS(r0, 0u, r0);
L_806DAA2: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806DAA4: cyc -= 2; w8(r5 + 14, r0);
L_806DAA6: cyc -= 2; r0 = 0x93u; NZ(r0);
L_806DAA8: cyc -= 2; r14 = 0x807BAACu;
L_806DAAA: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x806DAADu; pc = t & ~1u; goto out; }
L_806DAAC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806DAAE: cyc -= 2; CMP(r1, 0x0u);
L_806DAB0: cyc -= 2; if (!fz) { pc = 0x806DB00u; goto out; }
L_806DAB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DAB4: cyc -= 2; ADDS(r0, r0, 0x44u);
L_806DAB6: cyc -= 2; w8(r0 + 0, r1);
L_806DAB8: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806DABA: cyc -= 2; r0 = 0x8113A14u;
L_806DABC: cyc -= 2; ADDS(r6, r1, r0);
L_806DABE: cyc -= 2; r1 = ldr32(r5 + 104);
L_806DAC0: cyc -= 2; r0 = rd8(r6 + 0);
L_806DAC2: cyc -= 2; w8(r1 + 15, r0);
L_806DAC4: cyc -= 2; r1 = ldr32(r5 + 104);
L_806DAC6: cyc -= 2; r4 = 0x90u; NZ(r4);
L_806DAC8: cyc -= 2; { u32 v = r4; fc = (v >> 17) & 1; r4 = v << 15; NZ(r4); }
L_806DACA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DACC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806DACE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806DAD0: cyc -= 2; r14 = 0x806EAD4u;
L_806DAD2: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x806DAD5u; pc = t & ~1u; goto out; }
L_806DAD4: cyc -= 2; r1 = ldr32(r5 + 108);
L_806DAD6: cyc -= 2; r0 = rd8(r6 + 1);
L_806DAD8: cyc -= 2; w8(r1 + 15, r0);
L_806DADA: cyc -= 2; r1 = ldr32(r5 + 108);
L_806DADC: cyc -= 2; r2 = 0xD0u; NZ(r2);
L_806DADE: cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r2 = v << 15; NZ(r2); }
L_806DAE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DAE2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806DAE4: cyc -= 2; r14 = 0x806EAE8u;
L_806DAE6: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x806DAE9u; pc = t & ~1u; goto out; }
L_806DAE8: cyc -= 2; r1 = ldr32(r5 + 112);
L_806DAEA: cyc -= 2; r0 = rd8(r1 + 15);
L_806DAEC: cyc -= 2; r0 |= r7; NZ(r0);
L_806DAEE: cyc -= 2; w8(r1 + 15, r0);
L_806DAF0: cyc -= 2; r1 = ldr32(r5 + 112);
L_806DAF2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DAF4: cyc -= 2; r14 = 0x806EAF8u;
L_806DAF6: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x806DAF9u; pc = t & ~1u; goto out; }
L_806DAF8: cyc -= 2; { pc = 0x806DB4Eu; goto out; }
    pc = 0x806DAFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5567(void)
{
    REGS();
    switch (pc) {
    case 0x806DB00u: goto L_806DB00;
    case 0x806DB02u: goto L_806DB02;
    case 0x806DB04u: goto L_806DB04;
    case 0x806DB06u: goto L_806DB06;
    case 0x806DB08u: goto L_806DB08;
    case 0x806DB0Au: goto L_806DB0A;
    case 0x806DB0Cu: goto L_806DB0C;
    case 0x806DB0Eu: goto L_806DB0E;
    case 0x806DB10u: goto L_806DB10;
    case 0x806DB12u: goto L_806DB12;
    case 0x806DB14u: goto L_806DB14;
    case 0x806DB16u: goto L_806DB16;
    case 0x806DB18u: goto L_806DB18;
    case 0x806DB1Au: goto L_806DB1A;
    case 0x806DB1Cu: goto L_806DB1C;
    case 0x806DB1Eu: goto L_806DB1E;
    case 0x806DB20u: goto L_806DB20;
    case 0x806DB22u: goto L_806DB22;
    case 0x806DB24u: goto L_806DB24;
    case 0x806DB26u: goto L_806DB26;
    case 0x806DB28u: goto L_806DB28;
    case 0x806DB2Au: goto L_806DB2A;
    case 0x806DB2Cu: goto L_806DB2C;
    case 0x806DB2Eu: goto L_806DB2E;
    case 0x806DB30u: goto L_806DB30;
    case 0x806DB32u: goto L_806DB32;
    case 0x806DB34u: goto L_806DB34;
    case 0x806DB36u: goto L_806DB36;
    case 0x806DB38u: goto L_806DB38;
    case 0x806DB3Au: goto L_806DB3A;
    case 0x806DB3Cu: goto L_806DB3C;
    case 0x806DB3Eu: goto L_806DB3E;
    case 0x806DB40u: goto L_806DB40;
    case 0x806DB42u: goto L_806DB42;
    case 0x806DB44u: goto L_806DB44;
    case 0x806DB46u: goto L_806DB46;
    case 0x806DB48u: goto L_806DB48;
    case 0x806DB4Au: goto L_806DB4A;
    case 0x806DB4Cu: goto L_806DB4C;
    case 0x806DB4Eu: goto L_806DB4E;
    default: goto bad;
    }
L_806DB00: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806DB02: cyc -= 2; ADDS(r1, r1, 0x44u);
L_806DB04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DB06: cyc -= 2; w8(r1 + 0, r0);
L_806DB08: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806DB0A: cyc -= 2; r0 = 0x8113A24u;
L_806DB0C: cyc -= 2; ADDS(r6, r1, r0);
L_806DB0E: cyc -= 2; r1 = ldr32(r5 + 104);
L_806DB10: cyc -= 2; r0 = rd8(r6 + 0);
L_806DB12: cyc -= 2; w8(r1 + 15, r0);
L_806DB14: cyc -= 2; r1 = ldr32(r5 + 104);
L_806DB16: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_806DB18: cyc -= 2; { u32 v = r2; fc = (v >> 18) & 1; r2 = v << 14; NZ(r2); }
L_806DB1A: cyc -= 2; r4 = 0x90u; NZ(r4);
L_806DB1C: cyc -= 2; { u32 v = r4; fc = (v >> 17) & 1; r4 = v << 15; NZ(r4); }
L_806DB1E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DB20: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806DB22: cyc -= 2; r14 = 0x806EB26u;
L_806DB24: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x806DB27u; pc = t & ~1u; goto out; }
L_806DB26: cyc -= 2; r1 = ldr32(r5 + 108);
L_806DB28: cyc -= 2; r0 = rd8(r6 + 1);
L_806DB2A: cyc -= 2; w8(r1 + 15, r0);
L_806DB2C: cyc -= 2; r1 = ldr32(r5 + 108);
L_806DB2E: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_806DB30: cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r2 = v << 15; NZ(r2); }
L_806DB32: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DB34: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806DB36: cyc -= 2; r14 = 0x806EB3Au;
L_806DB38: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x806DB3Bu; pc = t & ~1u; goto out; }
L_806DB3A: cyc -= 2; r1 = ldr32(r5 + 112);
L_806DB3C: cyc -= 2; r0 = rd8(r6 + 2);
L_806DB3E: cyc -= 2; w8(r1 + 15, r0);
L_806DB40: cyc -= 2; r1 = ldr32(r5 + 112);
L_806DB42: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_806DB44: cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r2 = v << 15; NZ(r2); }
L_806DB46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DB48: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806DB4A: cyc -= 2; r14 = 0x806EB4Eu;
L_806DB4C: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x806DB4Fu; pc = t & ~1u; goto out; }
L_806DB4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DB50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5568(void)
{
    REGS();
    switch (pc) {
    case 0x806DB54u: goto L_806DB54;
    case 0x806DB56u: goto L_806DB56;
    case 0x806DB58u: goto L_806DB58;
    case 0x806DB5Au: goto L_806DB5A;
    case 0x806DB5Cu: goto L_806DB5C;
    case 0x806DB5Eu: goto L_806DB5E;
    case 0x806DB60u: goto L_806DB60;
    case 0x806DB62u: goto L_806DB62;
    case 0x806DB64u: goto L_806DB64;
    case 0x806DB66u: goto L_806DB66;
    case 0x806DB68u: goto L_806DB68;
    case 0x806DB6Au: goto L_806DB6A;
    case 0x806DB6Cu: goto L_806DB6C;
    case 0x806DB6Eu: goto L_806DB6E;
    case 0x806DB70u: goto L_806DB70;
    case 0x806DB72u: goto L_806DB72;
    case 0x806DB74u: goto L_806DB74;
    case 0x806DB76u: goto L_806DB76;
    case 0x806DB78u: goto L_806DB78;
    case 0x806DB7Au: goto L_806DB7A;
    case 0x806DB7Cu: goto L_806DB7C;
    case 0x806DB7Eu: goto L_806DB7E;
    case 0x806DB80u: goto L_806DB80;
    case 0x806DB82u: goto L_806DB82;
    case 0x806DB84u: goto L_806DB84;
    case 0x806DB86u: goto L_806DB86;
    case 0x806DB88u: goto L_806DB88;
    case 0x806DB8Au: goto L_806DB8A;
    case 0x806DB8Cu: goto L_806DB8C;
    case 0x806DB8Eu: goto L_806DB8E;
    case 0x806DB90u: goto L_806DB90;
    case 0x806DB92u: goto L_806DB92;
    case 0x806DB94u: goto L_806DB94;
    case 0x806DB96u: goto L_806DB96;
    case 0x806DB98u: goto L_806DB98;
    case 0x806DB9Au: goto L_806DB9A;
    case 0x806DB9Cu: goto L_806DB9C;
    case 0x806DB9Eu: goto L_806DB9E;
    case 0x806DBA0u: goto L_806DBA0;
    case 0x806DBA2u: goto L_806DBA2;
    case 0x806DBA4u: goto L_806DBA4;
    case 0x806DBA6u: goto L_806DBA6;
    case 0x806DBA8u: goto L_806DBA8;
    default: goto bad;
    }
L_806DB54: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806DB56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DB58: cyc -= 2; r6 = 0x0u; NZ(r6);
L_806DB5A: cyc -= 2; w8(r4 + 14, r6);
L_806DB5C: cyc -= 2; r0 = rd8(r4 + 15);
L_806DB5E: cyc -= 2; CMP(r0, 0xFFu);
L_806DB60: cyc -= 2; if (fz) { pc = 0x806DBB0u; goto out; }
L_806DB62: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806DB64: cyc -= 2; w8(r4 + 12, r0);
L_806DB66: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_806DB68: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806DB6A: cyc -= 2; r2 = 0x3000BF0u;
L_806DB6C: cyc -= 2; r0 = ldr16(r2 + 6);
L_806DB6E: cyc -= 2; SUBS(r1, r1, r0);
L_806DB70: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806DB72: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_806DB74: cyc -= 2; r1 &= r3; NZ(r1);
L_806DB76: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806DB78: cyc -= 2; r0 = ldrsh(r4 + r5);
L_806DB7A: cyc -= 2; r2 = ldr16(r2 + 8);
L_806DB7C: cyc -= 2; SUBS(r0, r0, r2);
L_806DB7E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806DB80: cyc -= 2; r0 &= r3; NZ(r0);
L_806DB82: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806DB84: cyc -= 2; r1 |= r0; NZ(r1);
L_806DB86: cyc -= 2; ADDS(r5, r4, 0x0u);
L_806DB88: cyc -= 2; ADDS(r5, r5, 0x76u);
L_806DB8A: cyc -= 2; w16(r5 + 0, r1);
L_806DB8C: cyc -= 2; r0 = ldr32(r4 + 84);
L_806DB8E: cyc -= 2; CMP(r0, 0x0u);
L_806DB90: cyc -= 2; if (fz) goto L_806DB98;
L_806DB92: cyc -= 2; r14 = 0x805DB96u;
L_806DB94: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x806DB97u; pc = t & ~1u; goto out; }
L_806DB96: cyc -= 2; w32(r4 + 84, r6);
L_806DB98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DB9A: cyc -= 2; r14 = 0x8077B9Eu;
L_806DB9C: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x806DB9Fu; pc = t & ~1u; goto out; }
L_806DB9E: cyc -= 2; r1 = ldr16(r5 + 0);
L_806DBA0: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806DBA2: cyc -= 2; r2 = 0x2u; NZ(r2);
L_806DBA4: cyc -= 2; r14 = 0x807ABA8u;
L_806DBA6: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x806DBA9u; pc = t & ~1u; goto out; }
L_806DBA8: cyc -= 2; { pc = 0x806DBB4u; goto out; }
    pc = 0x806DBAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5569(void)
{
    REGS();
    switch (pc) {
    case 0x806DBB0u: goto L_806DBB0;
    case 0x806DBB2u: goto L_806DBB2;
    case 0x806DBB4u: goto L_806DBB4;
    default: goto bad;
    }
L_806DBB0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806DBB2: cyc -= 2; w8(r4 + 12, r0);
L_806DBB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5570(void)
{
    REGS();
    switch (pc) {
    case 0x806DBB8u: goto L_806DBB8;
    case 0x806DBBAu: goto L_806DBBA;
    case 0x806DBBCu: goto L_806DBBC;
    case 0x806DBBEu: goto L_806DBBE;
    case 0x806DBC0u: goto L_806DBC0;
    case 0x806DBC2u: goto L_806DBC2;
    case 0x806DBC4u: goto L_806DBC4;
    case 0x806DBC6u: goto L_806DBC6;
    case 0x806DBC8u: goto L_806DBC8;
    case 0x806DBCAu: goto L_806DBCA;
    case 0x806DBCCu: goto L_806DBCC;
    case 0x806DBCEu: goto L_806DBCE;
    case 0x806DBD0u: goto L_806DBD0;
    case 0x806DBD2u: goto L_806DBD2;
    case 0x806DBD4u: goto L_806DBD4;
    case 0x806DBD6u: goto L_806DBD6;
    case 0x806DBD8u: goto L_806DBD8;
    case 0x806DBDAu: goto L_806DBDA;
    case 0x806DBDCu: goto L_806DBDC;
    case 0x806DBDEu: goto L_806DBDE;
    case 0x806DBE0u: goto L_806DBE0;
    case 0x806DBE2u: goto L_806DBE2;
    case 0x806DBE4u: goto L_806DBE4;
    case 0x806DBE6u: goto L_806DBE6;
    case 0x806DBE8u: goto L_806DBE8;
    case 0x806DBEAu: goto L_806DBEA;
    case 0x806DBECu: goto L_806DBEC;
    case 0x806DBEEu: goto L_806DBEE;
    case 0x806DBF0u: goto L_806DBF0;
    case 0x806DBF2u: goto L_806DBF2;
    case 0x806DBF4u: goto L_806DBF4;
    case 0x806DBF6u: goto L_806DBF6;
    case 0x806DBF8u: goto L_806DBF8;
    case 0x806DBFAu: goto L_806DBFA;
    case 0x806DBFCu: goto L_806DBFC;
    case 0x806DBFEu: goto L_806DBFE;
    case 0x806DC00u: goto L_806DC00;
    case 0x806DC02u: goto L_806DC02;
    default: goto bad;
    }
L_806DBB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806DBBA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806DBBC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806DBBE: cyc -= 2; r1 = rd8(r3 + 11);
L_806DBC0: cyc -= 2; CMP(r1, 0x0u);
L_806DBC2: cyc -= 2; if (fz) { pc = 0x806DC24u; goto out; }
L_806DBC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DBC6: cyc -= 2; w32(r5 + 20, r0);
L_806DBC8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_806DBCA: cyc -= 2; ADDS(r1, r1, 0x74u);
L_806DBCC: cyc -= 2; r0 = ldr16(r1 + 0);
L_806DBCE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DBD0: cyc -= 2; w16(r1 + 0, r0);
L_806DBD2: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806DBD4: cyc -= 2; r2 = ldr16(r1 + 0);
L_806DBD6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806DBD8: cyc -= 2; ADDS(r0, r0, 0x44u);
L_806DBDA: cyc -= 2; r0 = rd8(r0 + 0);
L_806DBDC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806DBDE: cyc -= 2; CMP(r0, 0x0u);
L_806DBE0: cyc -= 2; if (!fz) goto L_806DBE6;
L_806DBE2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806DBE4: cyc -= 2; goto L_806DBEA;
L_806DBE6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806DBE8: cyc -= 2; ADDS(r0, r0, r2);
L_806DBEA: cyc -= 2; w16(r4 + 0, r0);
L_806DBEC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806DBEE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_806DBF0: cyc -= 2; r1 = 0x3E7u;
L_806DBF2: cyc -= 2; CMP(r0, r1);
L_806DBF4: cyc -= 2; if (!fc || fz) { pc = 0x806DC0Cu; goto out; }
L_806DBF6: cyc -= 2; w16(r4 + 0, r1);
L_806DBF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DBFA: cyc -= 2; w32(r5 + 20, r0);
L_806DBFC: cyc -= 2; r0 = 0x421Bu;
L_806DBFE: cyc -= 2; r14 = 0x8055C02u;
L_806DC00: cyc -= 2; { u32 t = r14 + 758; r14 = 0x806DC03u; pc = t & ~1u; goto out; }
L_806DC02: cyc -= 2; { pc = 0x806DC38u; goto out; }
    pc = 0x806DC04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5571(void)
{
    REGS();
    switch (pc) {
    case 0x806DC0Cu: goto L_806DC0C;
    case 0x806DC0Eu: goto L_806DC0E;
    case 0x806DC10u: goto L_806DC10;
    case 0x806DC12u: goto L_806DC12;
    case 0x806DC14u: goto L_806DC14;
    case 0x806DC16u: goto L_806DC16;
    case 0x806DC18u: goto L_806DC18;
    default: goto bad;
    }
L_806DC0C: cyc -= 2; r0 = 0x4218u;
L_806DC0E: cyc -= 2; r14 = 0x8055C12u;
L_806DC10: cyc -= 2; { u32 t = r14 + 742; r14 = 0x806DC13u; pc = t & ~1u; goto out; }
L_806DC12: cyc -= 2; r1 = 0x2000050u;
L_806DC14: cyc -= 2; r0 = ldr16(r4 + 0);
L_806DC16: cyc -= 2; w32(r1 + 16, r0);
L_806DC18: cyc -= 2; { pc = 0x806DC38u; goto out; }
    pc = 0x806DC1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5572(void)
{
    REGS();
    switch (pc) {
    case 0x806DC24u: goto L_806DC24;
    case 0x806DC26u: goto L_806DC26;
    case 0x806DC28u: goto L_806DC28;
    case 0x806DC2Au: goto L_806DC2A;
    case 0x806DC2Cu: goto L_806DC2C;
    case 0x806DC2Eu: goto L_806DC2E;
    case 0x806DC30u: goto L_806DC30;
    case 0x806DC32u: goto L_806DC32;
    case 0x806DC34u: goto L_806DC34;
    case 0x806DC36u: goto L_806DC36;
    case 0x806DC38u: goto L_806DC38;
    case 0x806DC3Au: goto L_806DC3A;
    case 0x806DC3Cu: goto L_806DC3C;
    case 0x806DC3Eu: goto L_806DC3E;
    case 0x806DC40u: goto L_806DC40;
    case 0x806DC42u: goto L_806DC42;
    case 0x806DC44u: goto L_806DC44;
    case 0x806DC46u: goto L_806DC46;
    case 0x806DC48u: goto L_806DC48;
    default: goto bad;
    }
L_806DC24: cyc -= 2; w32(r5 + 20, r1);
L_806DC26: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806DC28: cyc -= 2; ADDS(r0, r0, 0x74u);
L_806DC2A: cyc -= 2; w16(r0 + 0, r1);
L_806DC2C: cyc -= 2; ADDS(r4, r3, 0x0u);
L_806DC2E: cyc -= 2; ADDS(r4, r4, 0x76u);
L_806DC30: cyc -= 2; w16(r4 + 0, r1);
L_806DC32: cyc -= 2; r0 = 0x421Cu;
L_806DC34: cyc -= 2; r14 = 0x8055C38u;
L_806DC36: cyc -= 2; { u32 t = r14 + 704; r14 = 0x806DC39u; pc = t & ~1u; goto out; }
L_806DC38: cyc -= 2; r1 = 0x30010A0u;
L_806DC3A: cyc -= 2; r0 = ldr16(r4 + 0);
L_806DC3C: cyc -= 2; w16(r1 + 6, r0);
L_806DC3E: cyc -= 2; r2 = 0x2033280u;
L_806DC40: cyc -= 2; r1 = rd8(r2 + 7);
L_806DC42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DC44: cyc -= 2; r0 |= r1; NZ(r0);
L_806DC46: cyc -= 2; w8(r2 + 7, r0);
L_806DC48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5573(void)
{
    REGS();
    switch (pc) {
    case 0x806DC58u: goto L_806DC58;
    case 0x806DC5Au: goto L_806DC5A;
    case 0x806DC5Cu: goto L_806DC5C;
    case 0x806DC5Eu: goto L_806DC5E;
    case 0x806DC60u: goto L_806DC60;
    case 0x806DC62u: goto L_806DC62;
    case 0x806DC64u: goto L_806DC64;
    case 0x806DC66u: goto L_806DC66;
    case 0x806DC68u: goto L_806DC68;
    case 0x806DC6Au: goto L_806DC6A;
    case 0x806DC6Cu: goto L_806DC6C;
    case 0x806DC6Eu: goto L_806DC6E;
    case 0x806DC70u: goto L_806DC70;
    case 0x806DC72u: goto L_806DC72;
    case 0x806DC74u: goto L_806DC74;
    case 0x806DC76u: goto L_806DC76;
    case 0x806DC78u: goto L_806DC78;
    case 0x806DC7Au: goto L_806DC7A;
    case 0x806DC7Cu: goto L_806DC7C;
    default: goto bad;
    }
L_806DC58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DC5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DC5C: cyc -= 2; r14 = 0x806CC60u;
L_806DC5E: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x806DC61u; pc = t & ~1u; goto out; }
L_806DC60: cyc -= 2; r0 = ldr32(r4 + 104);
L_806DC62: cyc -= 2; r14 = 0x806CC66u;
L_806DC64: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x806DC67u; pc = t & ~1u; goto out; }
L_806DC66: cyc -= 2; r0 = ldr32(r4 + 108);
L_806DC68: cyc -= 2; r14 = 0x806CC6Cu;
L_806DC6A: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x806DC6Du; pc = t & ~1u; goto out; }
L_806DC6C: cyc -= 2; r0 = ldr32(r4 + 112);
L_806DC6E: cyc -= 2; r14 = 0x806CC72u;
L_806DC70: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x806DC73u; pc = t & ~1u; goto out; }
L_806DC72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DC74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806DC76: cyc -= 2; r0 = 0x813A438u;
L_806DC78: cyc -= 2; r14 = 0x807FC7Cu;
L_806DC7A: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x806DC7Du; pc = t & ~1u; goto out; }
L_806DC7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DC7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5574(void)
{
    REGS();
    switch (pc) {
    case 0x806DC84u: goto L_806DC84;
    case 0x806DC86u: goto L_806DC86;
    case 0x806DC88u: goto L_806DC88;
    case 0x806DC8Au: goto L_806DC8A;
    case 0x806DC8Cu: goto L_806DC8C;
    case 0x806DC8Eu: goto L_806DC8E;
    case 0x806DC90u: goto L_806DC90;
    case 0x806DC92u: goto L_806DC92;
    case 0x806DC94u: goto L_806DC94;
    case 0x806DC96u: goto L_806DC96;
    case 0x806DC98u: goto L_806DC98;
    case 0x806DC9Au: goto L_806DC9A;
    default: goto bad;
    }
L_806DC84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DC86: cyc -= 2; r4 = 0x30010A0u;
L_806DC88: cyc -= 2; r0 = ldr16(r4 + 6);
L_806DC8A: cyc -= 2; CMP(r0, 0x0u);
L_806DC8C: cyc -= 2; if (fz) { pc = 0x806DCA8u; goto out; }
L_806DC8E: cyc -= 2; r0 = 0x421Fu;
L_806DC90: cyc -= 2; r14 = 0x8055C94u;
L_806DC92: cyc -= 2; { u32 t = r14 + 612; r14 = 0x806DC95u; pc = t & ~1u; goto out; }
L_806DC94: cyc -= 2; r1 = 0x2000050u;
L_806DC96: cyc -= 2; r0 = ldr16(r4 + 6);
L_806DC98: cyc -= 2; w32(r1 + 16, r0);
L_806DC9A: cyc -= 2; { pc = 0x806DCAEu; goto out; }
    pc = 0x806DC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5575(void)
{
    REGS();
    switch (pc) {
    case 0x806DCA8u: goto L_806DCA8;
    case 0x806DCAAu: goto L_806DCAA;
    case 0x806DCACu: goto L_806DCAC;
    case 0x806DCAEu: goto L_806DCAE;
    default: goto bad;
    }
L_806DCA8: cyc -= 2; r0 = 0x4220u;
L_806DCAA: cyc -= 2; r14 = 0x8055CAEu;
L_806DCAC: cyc -= 2; { u32 t = r14 + 586; r14 = 0x806DCAFu; pc = t & ~1u; goto out; }
L_806DCAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DCB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5576(void)
{
    REGS();
    switch (pc) {
    case 0x806DCB4u: goto L_806DCB4;
    case 0x806DCB6u: goto L_806DCB6;
    case 0x806DCB8u: goto L_806DCB8;
    case 0x806DCBAu: goto L_806DCBA;
    case 0x806DCBCu: goto L_806DCBC;
    case 0x806DCBEu: goto L_806DCBE;
    case 0x806DCC0u: goto L_806DCC0;
    case 0x806DCC2u: goto L_806DCC2;
    default: goto bad;
    }
L_806DCB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806DCB6: cyc -= 2; r1 = 0x30010A0u;
L_806DCB8: cyc -= 2; r0 = ldr16(r1 + 6);
L_806DCBA: cyc -= 2; CMP(r0, 0x0u);
L_806DCBC: cyc -= 2; if (fz) goto L_806DCC2;
L_806DCBE: cyc -= 2; r14 = 0x8051CC2u;
L_806DCC0: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x806DCC3u; pc = t & ~1u; goto out; }
L_806DCC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DCC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5577(void)
{
    REGS();
    switch (pc) {
    case 0x806DCC8u: goto L_806DCC8;
    case 0x806DCCAu: goto L_806DCCA;
    case 0x806DCCCu: goto L_806DCCC;
    case 0x806DCCEu: goto L_806DCCE;
    case 0x806DCD0u: goto L_806DCD0;
    case 0x806DCD2u: goto L_806DCD2;
    case 0x806DCD4u: goto L_806DCD4;
    case 0x806DCD6u: goto L_806DCD6;
    case 0x806DCD8u: goto L_806DCD8;
    case 0x806DCDAu: goto L_806DCDA;
    case 0x806DCDCu: goto L_806DCDC;
    case 0x806DCDEu: goto L_806DCDE;
    case 0x806DCE0u: goto L_806DCE0;
    case 0x806DCE2u: goto L_806DCE2;
    case 0x806DCE4u: goto L_806DCE4;
    case 0x806DCE6u: goto L_806DCE6;
    case 0x806DCE8u: goto L_806DCE8;
    default: goto bad;
    }
L_806DCC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DCCA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806DCCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DCCE: cyc -= 2; w32(r4 + 20, r0);
L_806DCD0: cyc -= 2; r0 = 0x31u; NZ(r0);
L_806DCD2: cyc -= 2; r14 = 0x801DCD6u;
L_806DCD4: cyc -= 2; { u32 t = r14 + 2902; r14 = 0x806DCD7u; pc = t & ~1u; goto out; }
L_806DCD6: cyc -= 2; CMP(r0, 0x0u);
L_806DCD8: cyc -= 2; if (fz) goto L_806DCDE;
L_806DCDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DCDC: cyc -= 2; w32(r4 + 20, r0);
L_806DCDE: cyc -= 2; r2 = 0x2033280u;
L_806DCE0: cyc -= 2; r1 = rd8(r2 + 7);
L_806DCE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DCE4: cyc -= 2; r0 |= r1; NZ(r0);
L_806DCE6: cyc -= 2; w8(r2 + 7, r0);
L_806DCE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DCEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5578(void)
{
    REGS();
    switch (pc) {
    case 0x806DCF0u: goto L_806DCF0;
    case 0x806DCF2u: goto L_806DCF2;
    case 0x806DCF4u: goto L_806DCF4;
    case 0x806DCF6u: goto L_806DCF6;
    case 0x806DCF8u: goto L_806DCF8;
    case 0x806DCFAu: goto L_806DCFA;
    case 0x806DCFCu: goto L_806DCFC;
    case 0x806DCFEu: goto L_806DCFE;
    case 0x806DD00u: goto L_806DD00;
    case 0x806DD02u: goto L_806DD02;
    case 0x806DD04u: goto L_806DD04;
    case 0x806DD06u: goto L_806DD06;
    case 0x806DD08u: goto L_806DD08;
    case 0x806DD0Au: goto L_806DD0A;
    case 0x806DD0Cu: goto L_806DD0C;
    case 0x806DD0Eu: goto L_806DD0E;
    case 0x806DD10u: goto L_806DD10;
    case 0x806DD12u: goto L_806DD12;
    case 0x806DD14u: goto L_806DD14;
    default: goto bad;
    }
L_806DCF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DCF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DCF4: cyc -= 2; r0 = rd8(r4 + 12);
L_806DCF6: cyc -= 2; CMP(r0, 0x0u);
L_806DCF8: cyc -= 2; if (!fz) { pc = 0x806DD20u; goto out; }
L_806DCFA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DCFC: cyc -= 2; w8(r4 + 12, r0);
L_806DCFE: cyc -= 2; r0 = 0x8113A44u;
L_806DD00: cyc -= 2; w32(r4 + 72, r0);
L_806DD02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DD04: cyc -= 2; r14 = 0x807CD08u;
L_806DD06: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x806DD09u; pc = t & ~1u; goto out; }
L_806DD08: cyc -= 2; r3 = 0x8113A4Cu;
L_806DD0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DD0C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806DD0E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806DD10: cyc -= 2; r14 = 0x8077D14u;
L_806DD12: cyc -= 2; { u32 t = r14 + 1384; r14 = 0x806DD15u; pc = t & ~1u; goto out; }
L_806DD14: cyc -= 2; { pc = 0x806DD28u; goto out; }
    pc = 0x806DD16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5579(void)
{
    REGS();
    switch (pc) {
    case 0x806DD20u: goto L_806DD20;
    case 0x806DD22u: goto L_806DD22;
    case 0x806DD24u: goto L_806DD24;
    case 0x806DD26u: goto L_806DD26;
    case 0x806DD28u: goto L_806DD28;
    case 0x806DD2Au: goto L_806DD2A;
    case 0x806DD2Cu: goto L_806DD2C;
    case 0x806DD2Eu: goto L_806DD2E;
    case 0x806DD30u: goto L_806DD30;
    case 0x806DD32u: goto L_806DD32;
    case 0x806DD34u: goto L_806DD34;
    case 0x806DD36u: goto L_806DD36;
    case 0x806DD38u: goto L_806DD38;
    case 0x806DD3Au: goto L_806DD3A;
    case 0x806DD3Cu: goto L_806DD3C;
    case 0x806DD3Eu: goto L_806DD3E;
    case 0x806DD40u: goto L_806DD40;
    default: goto bad;
    }
L_806DD20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DD22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806DD24: cyc -= 2; r14 = 0x807CD28u;
L_806DD26: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x806DD29u; pc = t & ~1u; goto out; }
L_806DD28: cyc -= 2; r0 = 0x3003F80u;
L_806DD2A: cyc -= 2; r0 = ldr32(r0 + 48);
L_806DD2C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806DD2E: cyc -= 2; r0 &= r1; NZ(r0);
L_806DD30: cyc -= 2; CMP(r0, 0x0u);
L_806DD32: cyc -= 2; if (fz) { pc = 0x806DD48u; goto out; }
L_806DD34: cyc -= 2; r0 = rd8(r4 + 24);
L_806DD36: cyc -= 2; SUBS(r1, r1, 0x84u);
L_806DD38: cyc -= 2; r1 &= r0; NZ(r1);
L_806DD3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DD3C: cyc -= 2; r1 |= r0; NZ(r1);
L_806DD3E: cyc -= 2; w8(r4 + 24, r1);
L_806DD40: cyc -= 2; { pc = 0x806DD52u; goto out; }
    pc = 0x806DD42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5580(void)
{
    REGS();
    switch (pc) {
    case 0x806DD48u: goto L_806DD48;
    case 0x806DD4Au: goto L_806DD4A;
    case 0x806DD4Cu: goto L_806DD4C;
    case 0x806DD4Eu: goto L_806DD4E;
    case 0x806DD50u: goto L_806DD50;
    case 0x806DD52u: goto L_806DD52;
    case 0x806DD54u: goto L_806DD54;
    case 0x806DD56u: goto L_806DD56;
    case 0x806DD58u: goto L_806DD58;
    case 0x806DD5Au: goto L_806DD5A;
    case 0x806DD5Cu: goto L_806DD5C;
    case 0x806DD5Eu: goto L_806DD5E;
    case 0x806DD60u: goto L_806DD60;
    case 0x806DD62u: goto L_806DD62;
    case 0x806DD64u: goto L_806DD64;
    case 0x806DD66u: goto L_806DD66;
    case 0x806DD68u: goto L_806DD68;
    case 0x806DD6Au: goto L_806DD6A;
    case 0x806DD6Cu: goto L_806DD6C;
    case 0x806DD6Eu: goto L_806DD6E;
    case 0x806DD70u: goto L_806DD70;
    case 0x806DD72u: goto L_806DD72;
    case 0x806DD74u: goto L_806DD74;
    case 0x806DD76u: goto L_806DD76;
    default: goto bad;
    }
L_806DD48: cyc -= 2; r1 = rd8(r4 + 24);
L_806DD4A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806DD4C: cyc -= 2; SUBS(r0, 0u, r0);
L_806DD4E: cyc -= 2; r0 &= r1; NZ(r0);
L_806DD50: cyc -= 2; w8(r4 + 24, r0);
L_806DD52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DD54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806DD56: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806DD58: cyc -= 2; r0 = 0x2002A40u;
L_806DD5A: cyc -= 2; r0 = rd8(r0 + 8);
L_806DD5C: cyc -= 2; SUBS(r0, r0, 0x2u);
L_806DD5E: cyc -= 2; CMP(r0, 0x0u);
L_806DD60: cyc -= 2; if (fn == fv) goto L_806DD64;
L_806DD62: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DD64: cyc -= 2; r1 = rd8(r3 + 11);
L_806DD66: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806DD68: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806DD6A: cyc -= 2; r2 = 0x8113A50u;
L_806DD6C: cyc -= 2; ADDS(r0, r0, r2);
L_806DD6E: cyc -= 2; ADDS(r1, r1, r0);
L_806DD70: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806DD72: cyc -= 2; r14 = 0x806DD76u;
L_806DD74: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x806DD77u; pc = t & ~1u; goto out; }
L_806DD76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DD78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5581(void)
{
    REGS();
    switch (pc) {
    case 0x806DD80u: goto L_806DD80;
    case 0x806DD82u: goto L_806DD82;
    case 0x806DD84u: goto L_806DD84;
    case 0x806DD86u: goto L_806DD86;
    case 0x806DD88u: goto L_806DD88;
    case 0x806DD8Au: goto L_806DD8A;
    case 0x806DD8Cu: goto L_806DD8C;
    case 0x806DD8Eu: goto L_806DD8E;
    case 0x806DD90u: goto L_806DD90;
    case 0x806DD92u: goto L_806DD92;
    case 0x806DD94u: goto L_806DD94;
    case 0x806DD96u: goto L_806DD96;
    case 0x806DD98u: goto L_806DD98;
    case 0x806DD9Au: goto L_806DD9A;
    case 0x806DD9Cu: goto L_806DD9C;
    case 0x806DD9Eu: goto L_806DD9E;
    case 0x806DDA0u: goto L_806DDA0;
    case 0x806DDA2u: goto L_806DDA2;
    case 0x806DDA4u: goto L_806DDA4;
    case 0x806DDA6u: goto L_806DDA6;
    case 0x806DDA8u: goto L_806DDA8;
    case 0x806DDAAu: goto L_806DDAA;
    case 0x806DDACu: goto L_806DDAC;
    case 0x806DDAEu: goto L_806DDAE;
    case 0x806DDB0u: goto L_806DDB0;
    case 0x806DDB2u: goto L_806DDB2;
    case 0x806DDB4u: goto L_806DDB4;
    case 0x806DDB6u: goto L_806DDB6;
    case 0x806DDB8u: goto L_806DDB8;
    case 0x806DDBAu: goto L_806DDBA;
    case 0x806DDBCu: goto L_806DDBC;
    case 0x806DDBEu: goto L_806DDBE;
    default: goto bad;
    }
L_806DD80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806DD82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DD84: cyc -= 2; r5 = rd8(r4 + 12);
L_806DD86: cyc -= 2; CMP(r5, 0x1u);
L_806DD88: cyc -= 2; if (fz) { pc = 0x806DDC4u; goto out; }
L_806DD8A: cyc -= 2; CMP(r5, 0x1u);
L_806DD8C: cyc -= 2; if (!fz && fn == fv) goto L_806DD94;
L_806DD8E: cyc -= 2; CMP(r5, 0x0u);
L_806DD90: cyc -= 2; if (fz) goto L_806DD9A;
L_806DD92: cyc -= 2; { pc = 0x806DE58u; goto out; }
L_806DD94: cyc -= 2; CMP(r5, 0x2u);
L_806DD96: cyc -= 2; if (fz) { pc = 0x806DE3Eu; goto out; }
L_806DD98: cyc -= 2; { pc = 0x806DE58u; goto out; }
L_806DD9A: cyc -= 2; r1 = 0x8113C38u;
L_806DD9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DD9E: cyc -= 2; r14 = 0x806EDA2u;
L_806DDA0: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x806DDA3u; pc = t & ~1u; goto out; }
L_806DDA2: cyc -= 2; CMP(r0, 0x0u);
L_806DDA4: cyc -= 2; if (fz) { pc = 0x806DE58u; goto out; }
L_806DDA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DDA8: cyc -= 2; w8(r4 + 12, r0);
L_806DDAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDAC: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806DDAE: cyc -= 2; w8(r0 + 0, r5);
L_806DDB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDB2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806DDB4: cyc -= 2; r14 = 0x805DDB8u;
L_806DDB6: cyc -= 2; { u32 t = r14 + 112; r14 = 0x806DDB9u; pc = t & ~1u; goto out; }
L_806DDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDBA: cyc -= 2; r14 = 0x807CDBEu;
L_806DDBC: cyc -= 2; { u32 t = r14 + 2486; r14 = 0x806DDBFu; pc = t & ~1u; goto out; }
L_806DDBE: cyc -= 2; { pc = 0x806DE58u; goto out; }
    pc = 0x806DDC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5582(void)
{
    REGS();
    switch (pc) {
    case 0x806DDC4u: goto L_806DDC4;
    case 0x806DDC6u: goto L_806DDC6;
    case 0x806DDC8u: goto L_806DDC8;
    case 0x806DDCAu: goto L_806DDCA;
    case 0x806DDCCu: goto L_806DDCC;
    case 0x806DDCEu: goto L_806DDCE;
    case 0x806DDD0u: goto L_806DDD0;
    case 0x806DDD2u: goto L_806DDD2;
    case 0x806DDD4u: goto L_806DDD4;
    case 0x806DDD6u: goto L_806DDD6;
    case 0x806DDD8u: goto L_806DDD8;
    case 0x806DDDAu: goto L_806DDDA;
    case 0x806DDDCu: goto L_806DDDC;
    case 0x806DDDEu: goto L_806DDDE;
    case 0x806DDE0u: goto L_806DDE0;
    case 0x806DDE2u: goto L_806DDE2;
    case 0x806DDE4u: goto L_806DDE4;
    case 0x806DDE6u: goto L_806DDE6;
    case 0x806DDE8u: goto L_806DDE8;
    case 0x806DDEAu: goto L_806DDEA;
    case 0x806DDECu: goto L_806DDEC;
    case 0x806DDEEu: goto L_806DDEE;
    case 0x806DDF0u: goto L_806DDF0;
    case 0x806DDF2u: goto L_806DDF2;
    case 0x806DDF4u: goto L_806DDF4;
    case 0x806DDF6u: goto L_806DDF6;
    case 0x806DDF8u: goto L_806DDF8;
    case 0x806DDFAu: goto L_806DDFA;
    case 0x806DDFCu: goto L_806DDFC;
    case 0x806DDFEu: goto L_806DDFE;
    case 0x806DE00u: goto L_806DE00;
    case 0x806DE02u: goto L_806DE02;
    case 0x806DE04u: goto L_806DE04;
    case 0x806DE06u: goto L_806DE06;
    case 0x806DE08u: goto L_806DE08;
    case 0x806DE0Au: goto L_806DE0A;
    case 0x806DE0Cu: goto L_806DE0C;
    case 0x806DE0Eu: goto L_806DE0E;
    case 0x806DE10u: goto L_806DE10;
    case 0x806DE12u: goto L_806DE12;
    case 0x806DE14u: goto L_806DE14;
    case 0x806DE16u: goto L_806DE16;
    case 0x806DE18u: goto L_806DE18;
    case 0x806DE1Au: goto L_806DE1A;
    case 0x806DE1Cu: goto L_806DE1C;
    case 0x806DE1Eu: goto L_806DE1E;
    case 0x806DE20u: goto L_806DE20;
    case 0x806DE22u: goto L_806DE22;
    case 0x806DE24u: goto L_806DE24;
    default: goto bad;
    }
L_806DDC4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806DDC6: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806DDC8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806DDCA: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806DDCC: cyc -= 2; CMP(r1, 0x2u);
L_806DDCE: cyc -= 2; if (!fz) { pc = 0x806DE34u; goto out; }
L_806DDD0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DDD2: cyc -= 2; w8(r4 + 12, r1);
L_806DDD4: cyc -= 2; w8(r2 + 0, r0);
L_806DDD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDD8: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806DDDA: cyc -= 2; r0 = rd8(r0 + 0);
L_806DDDC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806DDDE: cyc -= 2; ADDS(r1, r1, 0x69u);
L_806DDE0: cyc -= 2; w8(r1 + 0, r0);
L_806DDE2: cyc -= 2; r1 = 0x3001160u;
L_806DDE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDE6: cyc -= 2; r14 = 0x8003DEAu;
L_806DDE8: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x806DDEBu; pc = t & ~1u; goto out; }
L_806DDEA: cyc -= 2; r14 = 0x806EDEEu;
L_806DDEC: cyc -= 2; { u32 t = r14 + 502; r14 = 0x806DDEFu; pc = t & ~1u; goto out; }
L_806DDEE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806DDF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDF2: cyc -= 2; r14 = 0x8003DF6u;
L_806DDF4: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x806DDF7u; pc = t & ~1u; goto out; }
L_806DDF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DDF8: cyc -= 2; r14 = 0x8001DFCu;
L_806DDFA: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x806DDFDu; pc = t & ~1u; goto out; }
L_806DDFC: cyc -= 2; r1 = 0x8001B24u;
L_806DDFE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806DE00: cyc -= 2; ADDS(r0, r0, r1);
L_806DE02: cyc -= 2; r3 = ldr32(r0 + 0);
L_806DE04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE06: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806DE08: cyc -= 2; r0 = rd8(r0 + 0);
L_806DE0A: cyc -= 2; CMP(r0, 0x32u);
L_806DE0C: cyc -= 2; if (!fz) goto L_806DE10;
L_806DE0E: cyc -= 2; ADDS(r3, r3, 0x6u);
L_806DE10: cyc -= 2; r1 = ldr16(r3 + 0);
L_806DE12: cyc -= 2; r2 = ldr16(r3 + 2);
L_806DE14: cyc -= 2; r3 = ldr16(r3 + 4);
L_806DE16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE18: cyc -= 2; r14 = 0x801DE1Cu;
L_806DE1A: cyc -= 2; { u32 t = r14 + 464; r14 = 0x806DE1Du; pc = t & ~1u; goto out; }
L_806DE1C: cyc -= 2; r0 = 0x3003F80u;
L_806DE1E: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_806DE20: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806DE22: cyc -= 2; w8(r0 + 0, r1);
L_806DE24: cyc -= 2; { pc = 0x806DE58u; goto out; }
    pc = 0x806DE26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5583(void)
{
    REGS();
    switch (pc) {
    case 0x806DE34u: goto L_806DE34;
    case 0x806DE36u: goto L_806DE36;
    case 0x806DE38u: goto L_806DE38;
    case 0x806DE3Au: goto L_806DE3A;
    case 0x806DE3Cu: goto L_806DE3C;
    case 0x806DE3Eu: goto L_806DE3E;
    case 0x806DE40u: goto L_806DE40;
    case 0x806DE42u: goto L_806DE42;
    case 0x806DE44u: goto L_806DE44;
    case 0x806DE46u: goto L_806DE46;
    case 0x806DE48u: goto L_806DE48;
    case 0x806DE4Au: goto L_806DE4A;
    case 0x806DE4Cu: goto L_806DE4C;
    case 0x806DE4Eu: goto L_806DE4E;
    case 0x806DE50u: goto L_806DE50;
    case 0x806DE52u: goto L_806DE52;
    case 0x806DE54u: goto L_806DE54;
    case 0x806DE56u: goto L_806DE56;
    case 0x806DE58u: goto L_806DE58;
    default: goto bad;
    }
L_806DE34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE36: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806DE38: cyc -= 2; r14 = 0x807CE3Cu;
L_806DE3A: cyc -= 2; { u32 t = r14 + 2428; r14 = 0x806DE3Du; pc = t & ~1u; goto out; }
L_806DE3C: cyc -= 2; goto L_806DE58;
L_806DE3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE40: cyc -= 2; r14 = 0x806DE44u;
L_806DE42: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x806DE45u; pc = t & ~1u; goto out; }
L_806DE44: cyc -= 2; CMP(r0, 0x0u);
L_806DE46: cyc -= 2; if (fz) goto L_806DE58;
L_806DE48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806DE4A: cyc -= 2; w8(r4 + 12, r0);
L_806DE4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE4E: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806DE50: cyc -= 2; r1 = rd8(r0 + 0);
L_806DE52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE54: cyc -= 2; r14 = 0x8003E58u;
L_806DE56: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x806DE59u; pc = t & ~1u; goto out; }
L_806DE58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DE5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5584(void)
{
    REGS();
    switch (pc) {
    case 0x806DE5Cu: goto L_806DE5C;
    case 0x806DE5Eu: goto L_806DE5E;
    case 0x806DE60u: goto L_806DE60;
    case 0x806DE62u: goto L_806DE62;
    case 0x806DE64u: goto L_806DE64;
    case 0x806DE66u: goto L_806DE66;
    case 0x806DE68u: goto L_806DE68;
    case 0x806DE6Au: goto L_806DE6A;
    case 0x806DE6Cu: goto L_806DE6C;
    case 0x806DE6Eu: goto L_806DE6E;
    case 0x806DE70u: goto L_806DE70;
    case 0x806DE72u: goto L_806DE72;
    case 0x806DE74u: goto L_806DE74;
    case 0x806DE76u: goto L_806DE76;
    case 0x806DE78u: goto L_806DE78;
    case 0x806DE7Au: goto L_806DE7A;
    case 0x806DE7Cu: goto L_806DE7C;
    case 0x806DE7Eu: goto L_806DE7E;
    case 0x806DE80u: goto L_806DE80;
    case 0x806DE82u: goto L_806DE82;
    case 0x806DE84u: goto L_806DE84;
    case 0x806DE86u: goto L_806DE86;
    case 0x806DE88u: goto L_806DE88;
    case 0x806DE8Au: goto L_806DE8A;
    case 0x806DE8Cu: goto L_806DE8C;
    case 0x806DE8Eu: goto L_806DE8E;
    default: goto bad;
    }
L_806DE5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DE5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DE60: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806DE62: cyc -= 2; r2 = rd8(r0 + 0);
L_806DE64: cyc -= 2; r0 = 0x81u; NZ(r0);
L_806DE66: cyc -= 2; SUBS(r0, 0u, r0);
L_806DE68: cyc -= 2; r2 &= r0; NZ(r2);
L_806DE6A: cyc -= 2; ADDS(r2, r2, 0x8u);
L_806DE6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE6E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806DE70: cyc -= 2; r14 = 0x806EE74u;
L_806DE72: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x806DE75u; pc = t & ~1u; goto out; }
L_806DE74: cyc -= 2; r2 = rd8(r4 + 30);
L_806DE76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE78: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806DE7A: cyc -= 2; r14 = 0x806EE7Eu;
L_806DE7C: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x806DE7Fu; pc = t & ~1u; goto out; }
L_806DE7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806DE82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806DE84: cyc -= 2; r14 = 0x806EE88u;
L_806DE86: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x806DE89u; pc = t & ~1u; goto out; }
L_806DE88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DE8A: cyc -= 2; r14 = 0x806EE8Eu;
L_806DE8C: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x806DE8Fu; pc = t & ~1u; goto out; }
L_806DE8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DE90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5585(void)
{
    REGS();
    switch (pc) {
    case 0x806DE90u: goto L_806DE90;
    case 0x806DE92u: goto L_806DE92;
    case 0x806DE94u: goto L_806DE94;
    case 0x806DE96u: goto L_806DE96;
    case 0x806DE98u: goto L_806DE98;
    case 0x806DE9Au: goto L_806DE9A;
    case 0x806DE9Cu: goto L_806DE9C;
    case 0x806DE9Eu: goto L_806DE9E;
    case 0x806DEA0u: goto L_806DEA0;
    case 0x806DEA2u: goto L_806DEA2;
    case 0x806DEA4u: goto L_806DEA4;
    case 0x806DEA6u: goto L_806DEA6;
    case 0x806DEA8u: goto L_806DEA8;
    case 0x806DEAAu: goto L_806DEAA;
    case 0x806DEACu: goto L_806DEAC;
    default: goto bad;
    }
L_806DE90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806DE92: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806DE94: cyc -= 2; r0 = 0x2002A40u;
L_806DE96: cyc -= 2; r0 = rd8(r0 + 8);
L_806DE98: cyc -= 2; SUBS(r0, r0, 0x2u);
L_806DE9A: cyc -= 2; CMP(r0, 0x0u);
L_806DE9C: cyc -= 2; if (fn == fv) goto L_806DEA0;
L_806DE9E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DEA0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806DEA2: cyc -= 2; r0 = 0x8113C44u;
L_806DEA4: cyc -= 2; ADDS(r1, r1, r0);
L_806DEA6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806DEA8: cyc -= 2; r14 = 0x806DEACu;
L_806DEAA: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x806DEADu; pc = t & ~1u; goto out; }
L_806DEAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DEAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5586(void)
{
    REGS();
    switch (pc) {
    case 0x806DEB8u: goto L_806DEB8;
    case 0x806DEBAu: goto L_806DEBA;
    case 0x806DEBCu: goto L_806DEBC;
    case 0x806DEBEu: goto L_806DEBE;
    case 0x806DEC0u: goto L_806DEC0;
    case 0x806DEC2u: goto L_806DEC2;
    case 0x806DEC4u: goto L_806DEC4;
    case 0x806DEC6u: goto L_806DEC6;
    case 0x806DEC8u: goto L_806DEC8;
    case 0x806DECAu: goto L_806DECA;
    case 0x806DECCu: goto L_806DECC;
    case 0x806DECEu: goto L_806DECE;
    case 0x806DED0u: goto L_806DED0;
    case 0x806DED2u: goto L_806DED2;
    case 0x806DED4u: goto L_806DED4;
    case 0x806DED6u: goto L_806DED6;
    case 0x806DED8u: goto L_806DED8;
    case 0x806DEDAu: goto L_806DEDA;
    case 0x806DEDCu: goto L_806DEDC;
    case 0x806DEDEu: goto L_806DEDE;
    case 0x806DEE0u: goto L_806DEE0;
    case 0x806DEE2u: goto L_806DEE2;
    case 0x806DEE4u: goto L_806DEE4;
    case 0x806DEE6u: goto L_806DEE6;
    case 0x806DEE8u: goto L_806DEE8;
    case 0x806DEEAu: goto L_806DEEA;
    case 0x806DEECu: goto L_806DEEC;
    case 0x806DEEEu: goto L_806DEEE;
    case 0x806DEF0u: goto L_806DEF0;
    case 0x806DEF2u: goto L_806DEF2;
    case 0x806DEF4u: goto L_806DEF4;
    case 0x806DEF6u: goto L_806DEF6;
    case 0x806DEF8u: goto L_806DEF8;
    case 0x806DEFAu: goto L_806DEFA;
    case 0x806DEFCu: goto L_806DEFC;
    case 0x806DEFEu: goto L_806DEFE;
    case 0x806DF00u: goto L_806DF00;
    case 0x806DF02u: goto L_806DF02;
    case 0x806DF04u: goto L_806DF04;
    case 0x806DF06u: goto L_806DF06;
    case 0x806DF08u: goto L_806DF08;
    case 0x806DF0Au: goto L_806DF0A;
    default: goto bad;
    }
L_806DEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DEBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DEBC: cyc -= 2; r14 = 0x801DEC0u;
L_806DEBE: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x806DEC1u; pc = t & ~1u; goto out; }
L_806DEC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806DEC2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806DEC4: cyc -= 2; w8(r1 + 0, r0);
L_806DEC6: cyc -= 2; r1 = rd8(r1 + 0);
L_806DEC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DECA: cyc -= 2; r14 = 0x8077ECEu;
L_806DECC: cyc -= 2; { u32 t = r14 + 738; r14 = 0x806DECFu; pc = t & ~1u; goto out; }
L_806DECE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DED2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DED4: cyc -= 2; r0 = rd8(r4 + 12);
L_806DED6: cyc -= 2; CMP(r0, 0x0u);
L_806DED8: cyc -= 2; if (!fz) { pc = 0x806DF10u; goto out; }
L_806DEDA: cyc -= 2; r1 = 0x8113C38u;
L_806DEDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DEDE: cyc -= 2; r14 = 0x806EEE2u;
L_806DEE0: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x806DEE3u; pc = t & ~1u; goto out; }
L_806DEE2: cyc -= 2; CMP(r0, 0x0u);
L_806DEE4: cyc -= 2; if (fz) { pc = 0x806DF16u; goto out; }
L_806DEE6: cyc -= 2; r0 = rd8(r4 + 12);
L_806DEE8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DEEA: cyc -= 2; w8(r4 + 12, r0);
L_806DEEC: cyc -= 2; r1 = rd8(r4 + 24);
L_806DEEE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806DEF0: cyc -= 2; SUBS(r0, 0u, r0);
L_806DEF2: cyc -= 2; r0 &= r1; NZ(r0);
L_806DEF4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806DEF6: cyc -= 2; r0 |= r1; NZ(r0);
L_806DEF8: cyc -= 2; w8(r4 + 24, r0);
L_806DEFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DEFC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806DEFE: cyc -= 2; r14 = 0x805CF02u;
L_806DF00: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x806DF03u; pc = t & ~1u; goto out; }
L_806DF02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DF04: cyc -= 2; r1 = 0xAu; NZ(r1);
L_806DF06: cyc -= 2; r14 = 0x8003F0Au;
L_806DF08: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x806DF0Bu; pc = t & ~1u; goto out; }
L_806DF0A: cyc -= 2; { pc = 0x806DF16u; goto out; }
    pc = 0x806DF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5587(void)
{
    REGS();
    switch (pc) {
    case 0x806DF10u: goto L_806DF10;
    case 0x806DF12u: goto L_806DF12;
    case 0x806DF14u: goto L_806DF14;
    case 0x806DF16u: goto L_806DF16;
    case 0x806DF18u: goto L_806DF18;
    case 0x806DF1Au: goto L_806DF1A;
    case 0x806DF1Cu: goto L_806DF1C;
    case 0x806DF1Eu: goto L_806DF1E;
    case 0x806DF20u: goto L_806DF20;
    case 0x806DF22u: goto L_806DF22;
    case 0x806DF24u: goto L_806DF24;
    case 0x806DF26u: goto L_806DF26;
    case 0x806DF28u: goto L_806DF28;
    default: goto bad;
    }
L_806DF10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DF12: cyc -= 2; r14 = 0x8003F16u;
L_806DF14: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x806DF17u; pc = t & ~1u; goto out; }
L_806DF16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806DF1A: cyc -= 2; r2 = 0x8113CFCu;
L_806DF1C: cyc -= 2; r1 = rd8(r0 + 12);
L_806DF1E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806DF20: cyc -= 2; ADDS(r1, r1, r2);
L_806DF22: cyc -= 2; r1 = ldr32(r1 + 0);
L_806DF24: cyc -= 2; r14 = 0x8000F28u;
L_806DF26: cyc -= 2; { u32 t = r14 + 20; r14 = 0x806DF29u; pc = t & ~1u; goto out; }
L_806DF28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DF2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5588(void)
{
    REGS();
    switch (pc) {
    case 0x806DF30u: goto L_806DF30;
    case 0x806DF32u: goto L_806DF32;
    case 0x806DF34u: goto L_806DF34;
    case 0x806DF36u: goto L_806DF36;
    case 0x806DF38u: goto L_806DF38;
    case 0x806DF3Au: goto L_806DF3A;
    case 0x806DF3Cu: goto L_806DF3C;
    case 0x806DF3Eu: goto L_806DF3E;
    case 0x806DF40u: goto L_806DF40;
    case 0x806DF42u: goto L_806DF42;
    case 0x806DF44u: goto L_806DF44;
    case 0x806DF46u: goto L_806DF46;
    case 0x806DF48u: goto L_806DF48;
    case 0x806DF4Au: goto L_806DF4A;
    case 0x806DF4Cu: goto L_806DF4C;
    case 0x806DF4Eu: goto L_806DF4E;
    case 0x806DF50u: goto L_806DF50;
    case 0x806DF52u: goto L_806DF52;
    case 0x806DF54u: goto L_806DF54;
    case 0x806DF56u: goto L_806DF56;
    case 0x806DF58u: goto L_806DF58;
    case 0x806DF5Au: goto L_806DF5A;
    case 0x806DF5Cu: goto L_806DF5C;
    case 0x806DF5Eu: goto L_806DF5E;
    case 0x806DF60u: goto L_806DF60;
    default: goto bad;
    }
L_806DF30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806DF32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DF34: cyc -= 2; r0 = rd8(r4 + 12);
L_806DF36: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DF38: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806DF3A: cyc -= 2; w8(r4 + 12, r0);
L_806DF3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DF3E: cyc -= 2; r14 = 0x801DF42u;
L_806DF40: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x806DF43u; pc = t & ~1u; goto out; }
L_806DF42: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806DF44: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806DF46: cyc -= 2; w8(r1 + 0, r0);
L_806DF48: cyc -= 2; r1 = rd8(r1 + 0);
L_806DF4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DF4C: cyc -= 2; r14 = 0x8077F50u;
L_806DF4E: cyc -= 2; { u32 t = r14 + 644; r14 = 0x806DF51u; pc = t & ~1u; goto out; }
L_806DF50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DF52: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806DF54: cyc -= 2; r14 = 0x805CF58u;
L_806DF56: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x806DF59u; pc = t & ~1u; goto out; }
L_806DF58: cyc -= 2; w8(r4 + 13, r5);
L_806DF5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806DF5C: cyc -= 2; r14 = 0x806DF60u;
L_806DF5E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806DF61u; pc = t & ~1u; goto out; }
L_806DF60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5589(void)
{
    REGS();
    switch (pc) {
    case 0x806DF64u: goto L_806DF64;
    case 0x806DF66u: goto L_806DF66;
    case 0x806DF68u: goto L_806DF68;
    case 0x806DF6Au: goto L_806DF6A;
    case 0x806DF6Cu: goto L_806DF6C;
    case 0x806DF6Eu: goto L_806DF6E;
    case 0x806DF70u: goto L_806DF70;
    case 0x806DF72u: goto L_806DF72;
    case 0x806DF74u: goto L_806DF74;
    case 0x806DF76u: goto L_806DF76;
    case 0x806DF78u: goto L_806DF78;
    case 0x806DF7Au: goto L_806DF7A;
    case 0x806DF7Cu: goto L_806DF7C;
    case 0x806DF7Eu: goto L_806DF7E;
    case 0x806DF80u: goto L_806DF80;
    case 0x806DF82u: goto L_806DF82;
    case 0x806DF84u: goto L_806DF84;
    case 0x806DF86u: goto L_806DF86;
    case 0x806DF88u: goto L_806DF88;
    case 0x806DF8Au: goto L_806DF8A;
    case 0x806DF8Cu: goto L_806DF8C;
    case 0x806DF8Eu: goto L_806DF8E;
    case 0x806DF90u: goto L_806DF90;
    case 0x806DF92u: goto L_806DF92;
    case 0x806DF94u: goto L_806DF94;
    case 0x806DF96u: goto L_806DF96;
    case 0x806DF98u: goto L_806DF98;
    case 0x806DF9Au: goto L_806DF9A;
    case 0x806DF9Cu: goto L_806DF9C;
    case 0x806DF9Eu: goto L_806DF9E;
    case 0x806DFA0u: goto L_806DFA0;
    case 0x806DFA2u: goto L_806DFA2;
    case 0x806DFA4u: goto L_806DFA4;
    case 0x806DFA6u: goto L_806DFA6;
    case 0x806DFA8u: goto L_806DFA8;
    case 0x806DFAAu: goto L_806DFAA;
    case 0x806DFACu: goto L_806DFAC;
    case 0x806DFAEu: goto L_806DFAE;
    case 0x806DFB0u: goto L_806DFB0;
    case 0x806DFB2u: goto L_806DFB2;
    case 0x806DFB4u: goto L_806DFB4;
    case 0x806DFB6u: goto L_806DFB6;
    case 0x806DFB8u: goto L_806DFB8;
    case 0x806DFBAu: goto L_806DFBA;
    case 0x806DFBCu: goto L_806DFBC;
    case 0x806DFBEu: goto L_806DFBE;
    case 0x806DFC0u: goto L_806DFC0;
    case 0x806DFC2u: goto L_806DFC2;
    case 0x806DFC4u: goto L_806DFC4;
    case 0x806DFC6u: goto L_806DFC6;
    case 0x806DFC8u: goto L_806DFC8;
    case 0x806DFCAu: goto L_806DFCA;
    case 0x806DFCCu: goto L_806DFCC;
    case 0x806DFCEu: goto L_806DFCE;
    case 0x806DFD0u: goto L_806DFD0;
    case 0x806DFD2u: goto L_806DFD2;
    case 0x806DFD4u: goto L_806DFD4;
    case 0x806DFD6u: goto L_806DFD6;
    default: goto bad;
    }
L_806DF64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806DF66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806DF68: cyc -= 2; r0 = rd8(r5 + 13);
L_806DF6A: cyc -= 2; CMP(r0, 0x0u);
L_806DF6C: cyc -= 2; if (!fz) goto L_806DF86;
L_806DF6E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DF70: cyc -= 2; w8(r5 + 13, r0);
L_806DF72: cyc -= 2; r14 = 0x7FFFF76u;
L_806DF74: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x806DF77u; pc = t & ~1u; goto out; }
L_806DF76: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806DF78: cyc -= 2; r0 &= r1; NZ(r0);
L_806DF7A: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_806DF7C: cyc -= 2; w8(r5 + 14, r0);
L_806DF7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DF80: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806DF82: cyc -= 2; r14 = 0x8003F86u;
L_806DF84: cyc -= 2; { u32 t = r14 + 958; r14 = 0x806DF87u; pc = t & ~1u; goto out; }
L_806DF86: cyc -= 2; r0 = rd8(r5 + 14);
L_806DF88: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806DF8A: cyc -= 2; w8(r5 + 14, r0);
L_806DF8C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806DF8E: cyc -= 2; CMP(r0, 0x0u);
L_806DF90: cyc -= 2; if (!fz) goto L_806DFCA;
L_806DF92: cyc -= 2; r14 = 0x7FFFF96u;
L_806DF94: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x806DF97u; pc = t & ~1u; goto out; }
L_806DF96: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806DF98: cyc -= 2; r1 &= r0; NZ(r1);
L_806DF9A: cyc -= 2; CMP(r1, 0x0u);
L_806DF9C: cyc -= 2; if (fz) goto L_806DFA2;
L_806DF9E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806DFA0: cyc -= 2; goto L_806DFA4;
L_806DFA2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806DFA4: cyc -= 2; w8(r5 + 12, r0);
L_806DFA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DFA8: cyc -= 2; w8(r5 + 13, r0);
L_806DFAA: cyc -= 2; r14 = 0x7FFFFAEu;
L_806DFAC: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x806DFAFu; pc = t & ~1u; goto out; }
L_806DFAE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806DFB0: cyc -= 2; r1 &= r0; NZ(r1);
L_806DFB2: cyc -= 2; CMP(r1, 0x0u);
L_806DFB4: cyc -= 2; if (fz) goto L_806DFCA;
L_806DFB6: cyc -= 2; r4 = 0x8113D10u;
L_806DFB8: cyc -= 2; r14 = 0x7FFFFBCu;
L_806DFBA: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x806DFBDu; pc = t & ~1u; goto out; }
L_806DFBC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806DFBE: cyc -= 2; r1 &= r0; NZ(r1);
L_806DFC0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806DFC2: cyc -= 2; ADDS(r1, r1, r4);
L_806DFC4: cyc -= 2; r0 = ldr16(r1 + 0);
L_806DFC6: cyc -= 2; r14 = 0x8003FCAu;
L_806DFC8: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x806DFCBu; pc = t & ~1u; goto out; }
L_806DFCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DFCC: cyc -= 2; r14 = 0x806DFD0u;
L_806DFCE: cyc -= 2; { u32 t = r14 + 260; r14 = 0x806DFD1u; pc = t & ~1u; goto out; }
L_806DFD0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806DFD2: cyc -= 2; r14 = 0x8003FD6u;
L_806DFD4: cyc -= 2; { u32 t = r14 + 890; r14 = 0x806DFD7u; pc = t & ~1u; goto out; }
L_806DFD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DFD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5590(void)
{
    REGS();
    switch (pc) {
    case 0x806DFDCu: goto L_806DFDC;
    case 0x806DFDEu: goto L_806DFDE;
    case 0x806DFE0u: goto L_806DFE0;
    case 0x806DFE2u: goto L_806DFE2;
    case 0x806DFE4u: goto L_806DFE4;
    case 0x806DFE6u: goto L_806DFE6;
    case 0x806DFE8u: goto L_806DFE8;
    case 0x806DFEAu: goto L_806DFEA;
    case 0x806DFECu: goto L_806DFEC;
    case 0x806DFEEu: goto L_806DFEE;
    case 0x806DFF0u: goto L_806DFF0;
    case 0x806DFF2u: goto L_806DFF2;
    case 0x806DFF4u: goto L_806DFF4;
    case 0x806DFF6u: goto L_806DFF6;
    case 0x806DFF8u: goto L_806DFF8;
    case 0x806DFFAu: goto L_806DFFA;
    case 0x806DFFCu: goto L_806DFFC;
    case 0x806DFFEu: goto L_806DFFE;
    case 0x806E000u: goto L_806E000;
    case 0x806E002u: goto L_806E002;
    case 0x806E004u: goto L_806E004;
    case 0x806E006u: goto L_806E006;
    case 0x806E008u: goto L_806E008;
    case 0x806E00Au: goto L_806E00A;
    case 0x806E00Cu: goto L_806E00C;
    case 0x806E00Eu: goto L_806E00E;
    case 0x806E010u: goto L_806E010;
    case 0x806E012u: goto L_806E012;
    case 0x806E014u: goto L_806E014;
    case 0x806E016u: goto L_806E016;
    case 0x806E018u: goto L_806E018;
    case 0x806E01Au: goto L_806E01A;
    case 0x806E01Cu: goto L_806E01C;
    case 0x806E01Eu: goto L_806E01E;
    case 0x806E020u: goto L_806E020;
    case 0x806E022u: goto L_806E022;
    case 0x806E024u: goto L_806E024;
    case 0x806E026u: goto L_806E026;
    case 0x806E028u: goto L_806E028;
    case 0x806E02Au: goto L_806E02A;
    case 0x806E02Cu: goto L_806E02C;
    case 0x806E02Eu: goto L_806E02E;
    case 0x806E030u: goto L_806E030;
    case 0x806E032u: goto L_806E032;
    case 0x806E034u: goto L_806E034;
    case 0x806E036u: goto L_806E036;
    case 0x806E038u: goto L_806E038;
    case 0x806E03Au: goto L_806E03A;
    case 0x806E03Cu: goto L_806E03C;
    case 0x806E03Eu: goto L_806E03E;
    case 0x806E040u: goto L_806E040;
    case 0x806E042u: goto L_806E042;
    case 0x806E044u: goto L_806E044;
    case 0x806E046u: goto L_806E046;
    case 0x806E048u: goto L_806E048;
    case 0x806E04Au: goto L_806E04A;
    case 0x806E04Cu: goto L_806E04C;
    case 0x806E04Eu: goto L_806E04E;
    case 0x806E050u: goto L_806E050;
    case 0x806E052u: goto L_806E052;
    case 0x806E054u: goto L_806E054;
    case 0x806E056u: goto L_806E056;
    case 0x806E058u: goto L_806E058;
    default: goto bad;
    }
L_806DFDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806DFDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806DFE0: cyc -= 2; r0 = rd8(r4 + 13);
L_806DFE2: cyc -= 2; CMP(r0, 0x0u);
L_806DFE4: cyc -= 2; if (!fz) goto L_806E022;
L_806DFE6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806DFE8: cyc -= 2; w8(r4 + 13, r0);
L_806DFEA: cyc -= 2; r14 = 0x7FFFFEEu;
L_806DFEC: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x806DFEFu; pc = t & ~1u; goto out; }
L_806DFEE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806DFF0: cyc -= 2; r0 &= r2; NZ(r0);
L_806DFF2: cyc -= 2; CMP(r0, 0x0u);
L_806DFF4: cyc -= 2; if (fz) goto L_806E008;
L_806DFF6: cyc -= 2; r0 = rd8(r4 + 24);
L_806DFF8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_806DFFA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_806DFFC: cyc -= 2; r1 ^= r2; NZ(r1);
L_806DFFE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806E000: cyc -= 2; SUBS(r2, r2, 0x42u);
L_806E002: cyc -= 2; r2 &= r0; NZ(r2);
L_806E004: cyc -= 2; r2 |= r1; NZ(r2);
L_806E006: cyc -= 2; w8(r4 + 24, r2);
L_806E008: cyc -= 2; r14 = 0x800000Cu;
L_806E00A: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x806E00Du; pc = t & ~1u; goto out; }
L_806E00C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E00E: cyc -= 2; r0 &= r1; NZ(r0);
L_806E010: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E012: cyc -= 2; w8(r4 + 14, r0);
L_806E014: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806E016: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806E018: cyc -= 2; w32(r4 + 32, r0);
L_806E01A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E01C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E01E: cyc -= 2; r14 = 0x8004022u;
L_806E020: cyc -= 2; { u32 t = r14 + 802; r14 = 0x806E023u; pc = t & ~1u; goto out; }
L_806E022: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_806E024: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806E026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E028: cyc -= 2; r14 = 0x800402Cu;
L_806E02A: cyc -= 2; { u32 t = r14 + 48; r14 = 0x806E02Du; pc = t & ~1u; goto out; }
L_806E02C: cyc -= 2; CMP(r0, 0x0u);
L_806E02E: cyc -= 2; if (!fz) goto L_806E04C;
L_806E030: cyc -= 2; r0 = rd8(r4 + 14);
L_806E032: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806E034: cyc -= 2; w8(r4 + 14, r0);
L_806E036: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806E038: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_806E03A: cyc -= 2; CMP(r1, 0x0u);
L_806E03C: cyc -= 2; if (!fz) goto L_806E046;
L_806E03E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E040: cyc -= 2; w8(r4 + 12, r0);
L_806E042: cyc -= 2; w8(r4 + 13, r1);
L_806E044: cyc -= 2; goto L_806E04C;
L_806E046: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806E048: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806E04A: cyc -= 2; w32(r4 + 32, r0);
L_806E04C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E04E: cyc -= 2; r14 = 0x806E052u;
L_806E050: cyc -= 2; { u32 t = r14 + 130; r14 = 0x806E053u; pc = t & ~1u; goto out; }
L_806E052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E054: cyc -= 2; r14 = 0x8004058u;
L_806E056: cyc -= 2; { u32 t = r14 + 760; r14 = 0x806E059u; pc = t & ~1u; goto out; }
L_806E058: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5591(void)
{
    REGS();
    switch (pc) {
    case 0x806E05Cu: goto L_806E05C;
    case 0x806E05Eu: goto L_806E05E;
    case 0x806E060u: goto L_806E060;
    case 0x806E062u: goto L_806E062;
    case 0x806E064u: goto L_806E064;
    case 0x806E066u: goto L_806E066;
    case 0x806E068u: goto L_806E068;
    case 0x806E06Au: goto L_806E06A;
    case 0x806E06Cu: goto L_806E06C;
    case 0x806E06Eu: goto L_806E06E;
    case 0x806E070u: goto L_806E070;
    case 0x806E072u: goto L_806E072;
    case 0x806E074u: goto L_806E074;
    case 0x806E076u: goto L_806E076;
    case 0x806E078u: goto L_806E078;
    case 0x806E07Au: goto L_806E07A;
    case 0x806E07Cu: goto L_806E07C;
    case 0x806E07Eu: goto L_806E07E;
    case 0x806E080u: goto L_806E080;
    case 0x806E082u: goto L_806E082;
    case 0x806E084u: goto L_806E084;
    case 0x806E086u: goto L_806E086;
    case 0x806E088u: goto L_806E088;
    case 0x806E08Au: goto L_806E08A;
    case 0x806E08Cu: goto L_806E08C;
    case 0x806E08Eu: goto L_806E08E;
    case 0x806E090u: goto L_806E090;
    case 0x806E092u: goto L_806E092;
    case 0x806E094u: goto L_806E094;
    case 0x806E096u: goto L_806E096;
    case 0x806E098u: goto L_806E098;
    case 0x806E09Au: goto L_806E09A;
    case 0x806E09Cu: goto L_806E09C;
    case 0x806E09Eu: goto L_806E09E;
    case 0x806E0A0u: goto L_806E0A0;
    case 0x806E0A2u: goto L_806E0A2;
    case 0x806E0A4u: goto L_806E0A4;
    case 0x806E0A6u: goto L_806E0A6;
    case 0x806E0A8u: goto L_806E0A8;
    case 0x806E0AAu: goto L_806E0AA;
    case 0x806E0ACu: goto L_806E0AC;
    case 0x806E0AEu: goto L_806E0AE;
    case 0x806E0B0u: goto L_806E0B0;
    case 0x806E0B2u: goto L_806E0B2;
    case 0x806E0B4u: goto L_806E0B4;
    case 0x806E0B6u: goto L_806E0B6;
    case 0x806E0B8u: goto L_806E0B8;
    case 0x806E0BAu: goto L_806E0BA;
    case 0x806E0BCu: goto L_806E0BC;
    default: goto bad;
    }
L_806E05C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E05E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E060: cyc -= 2; r0 = rd8(r4 + 13);
L_806E062: cyc -= 2; CMP(r0, 0x0u);
L_806E064: cyc -= 2; if (!fz) goto L_806E09A;
L_806E066: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E068: cyc -= 2; w8(r4 + 13, r0);
L_806E06A: cyc -= 2; r14 = 0x800006Eu;
L_806E06C: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x806E06Fu; pc = t & ~1u; goto out; }
L_806E06E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806E070: cyc -= 2; r0 &= r5; NZ(r0);
L_806E072: cyc -= 2; CMP(r0, 0x0u);
L_806E074: cyc -= 2; if (fz) goto L_806E08A;
L_806E076: cyc -= 2; r0 = rd8(r4 + 24);
L_806E078: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_806E07A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_806E07C: cyc -= 2; r1 ^= r5; NZ(r1);
L_806E07E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806E080: cyc -= 2; r2 = 0x41u; NZ(r2);
L_806E082: cyc -= 2; SUBS(r2, 0u, r2);
L_806E084: cyc -= 2; r2 &= r0; NZ(r2);
L_806E086: cyc -= 2; r2 |= r1; NZ(r2);
L_806E088: cyc -= 2; w8(r4 + 24, r2);
L_806E08A: cyc -= 2; r14 = 0x800008Eu;
L_806E08C: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x806E08Fu; pc = t & ~1u; goto out; }
L_806E08E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806E090: cyc -= 2; r1 &= r5; NZ(r1);
L_806E092: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806E094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E096: cyc -= 2; r14 = 0x800409Au;
L_806E098: cyc -= 2; { u32 t = r14 + 682; r14 = 0x806E09Bu; pc = t & ~1u; goto out; }
L_806E09A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E09C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806E09E: cyc -= 2; r1 = rd8(r0 + 0);
L_806E0A0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806E0A2: cyc -= 2; r0 &= r1; NZ(r0);
L_806E0A4: cyc -= 2; CMP(r0, 0x0u);
L_806E0A6: cyc -= 2; if (fz) goto L_806E0B0;
L_806E0A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E0AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E0AC: cyc -= 2; w8(r4 + 12, r0);
L_806E0AE: cyc -= 2; w8(r4 + 13, r1);
L_806E0B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E0B2: cyc -= 2; r14 = 0x806E0B6u;
L_806E0B4: cyc -= 2; { u32 t = r14 + 30; r14 = 0x806E0B7u; pc = t & ~1u; goto out; }
L_806E0B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E0B8: cyc -= 2; r14 = 0x80040BCu;
L_806E0BA: cyc -= 2; { u32 t = r14 + 660; r14 = 0x806E0BDu; pc = t & ~1u; goto out; }
L_806E0BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E0BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5592(void)
{
    REGS();
    switch (pc) {
    case 0x806E0C0u: goto L_806E0C0;
    case 0x806E0C2u: goto L_806E0C2;
    case 0x806E0C4u: goto L_806E0C4;
    case 0x806E0C6u: goto L_806E0C6;
    case 0x806E0C8u: goto L_806E0C8;
    case 0x806E0CAu: goto L_806E0CA;
    case 0x806E0CCu: goto L_806E0CC;
    case 0x806E0CEu: goto L_806E0CE;
    case 0x806E0D0u: goto L_806E0D0;
    default: goto bad;
    }
L_806E0C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E0C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E0C4: cyc -= 2; r14 = 0x806E0C8u;
L_806E0C6: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x806E0C9u; pc = t & ~1u; goto out; }
L_806E0C8: cyc -= 2; CMP(r0, 0x0u);
L_806E0CA: cyc -= 2; if (fz) goto L_806E0D0;
L_806E0CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E0CE: cyc -= 2; w8(r4 + 12, r0);
L_806E0D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5593(void)
{
    REGS();
    switch (pc) {
    case 0x806E0D4u: goto L_806E0D4;
    case 0x806E0D6u: goto L_806E0D6;
    case 0x806E0D8u: goto L_806E0D8;
    case 0x806E0DAu: goto L_806E0DA;
    case 0x806E0DCu: goto L_806E0DC;
    case 0x806E0DEu: goto L_806E0DE;
    case 0x806E0E0u: goto L_806E0E0;
    case 0x806E0E2u: goto L_806E0E2;
    case 0x806E0E4u: goto L_806E0E4;
    case 0x806E0E6u: goto L_806E0E6;
    case 0x806E0E8u: goto L_806E0E8;
    case 0x806E0EAu: goto L_806E0EA;
    case 0x806E0ECu: goto L_806E0EC;
    case 0x806E0EEu: goto L_806E0EE;
    case 0x806E0F0u: goto L_806E0F0;
    case 0x806E0F2u: goto L_806E0F2;
    case 0x806E0F4u: goto L_806E0F4;
    case 0x806E0F6u: goto L_806E0F6;
    case 0x806E0F8u: goto L_806E0F8;
    case 0x806E0FAu: goto L_806E0FA;
    case 0x806E0FCu: goto L_806E0FC;
    default: goto bad;
    }
L_806E0D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E0D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E0D8: cyc -= 2; ADDS(r0, r0, 0x39u);
L_806E0DA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E0DC: cyc -= 2; r2 = ldrsb(r0 + r2);
L_806E0DE: cyc -= 2; CMP(r2, 0x0u);
L_806E0E0: cyc -= 2; if (fz) { pc = 0x806E11Eu; goto out; }
L_806E0E2: cyc -= 2; r0 = 0x3003F80u;
L_806E0E4: cyc -= 2; r0 = ldr32(r0 + 48);
L_806E0E6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806E0E8: cyc -= 2; r0 &= r1; NZ(r0);
L_806E0EA: cyc -= 2; CMP(r0, 0x0u);
L_806E0EC: cyc -= 2; if (fz) { pc = 0x806E10Cu; goto out; }
L_806E0EE: cyc -= 2; CMP(r2, 0x2u);
L_806E0F0: cyc -= 2; if (!fz) { pc = 0x806E104u; goto out; }
L_806E0F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806E0F4: cyc -= 2; w8(r4 + 12, r0);
L_806E0F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E0F8: cyc -= 2; r14 = 0x806E0FCu;
L_806E0FA: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x806E0FDu; pc = t & ~1u; goto out; }
L_806E0FC: cyc -= 2; { pc = 0x806E110u; goto out; }
    pc = 0x806E0FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5594(void)
{
    REGS();
    switch (pc) {
    case 0x806E104u: goto L_806E104;
    case 0x806E106u: goto L_806E106;
    case 0x806E108u: goto L_806E108;
    case 0x806E10Au: goto L_806E10A;
    case 0x806E10Cu: goto L_806E10C;
    case 0x806E10Eu: goto L_806E10E;
    case 0x806E110u: goto L_806E110;
    case 0x806E112u: goto L_806E112;
    case 0x806E114u: goto L_806E114;
    case 0x806E116u: goto L_806E116;
    case 0x806E118u: goto L_806E118;
    case 0x806E11Au: goto L_806E11A;
    case 0x806E11Cu: goto L_806E11C;
    case 0x806E11Eu: goto L_806E11E;
    case 0x806E120u: goto L_806E120;
    case 0x806E122u: goto L_806E122;
    case 0x806E124u: goto L_806E124;
    case 0x806E126u: goto L_806E126;
    case 0x806E128u: goto L_806E128;
    case 0x806E12Au: goto L_806E12A;
    case 0x806E12Cu: goto L_806E12C;
    case 0x806E12Eu: goto L_806E12E;
    case 0x806E130u: goto L_806E130;
    case 0x806E132u: goto L_806E132;
    case 0x806E134u: goto L_806E134;
    case 0x806E136u: goto L_806E136;
    case 0x806E138u: goto L_806E138;
    case 0x806E13Au: goto L_806E13A;
    case 0x806E13Cu: goto L_806E13C;
    case 0x806E13Eu: goto L_806E13E;
    case 0x806E140u: goto L_806E140;
    case 0x806E142u: goto L_806E142;
    case 0x806E144u: goto L_806E144;
    case 0x806E146u: goto L_806E146;
    case 0x806E148u: goto L_806E148;
    default: goto bad;
    }
L_806E104: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E106: cyc -= 2; r14 = 0x806E10Au;
L_806E108: cyc -= 2; { u32 t = r14 + 22; r14 = 0x806E10Bu; pc = t & ~1u; goto out; }
L_806E10A: cyc -= 2; goto L_806E110;
L_806E10C: cyc -= 2; r14 = 0x8078110u;
L_806E10E: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x806E111u; pc = t & ~1u; goto out; }
L_806E110: cyc -= 2; r0 = 0xD5u; NZ(r0);
L_806E112: cyc -= 2; r14 = 0x80A2116u;
L_806E114: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x806E117u; pc = t & ~1u; goto out; }
L_806E116: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E118: cyc -= 2; ADDS(r1, r1, 0x39u);
L_806E11A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E11C: cyc -= 2; w8(r1 + 0, r0);
L_806E11E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E120: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E122: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E124: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806E126: cyc -= 2; r14 = 0x800212Au;
L_806E128: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x806E12Bu; pc = t & ~1u; goto out; }
L_806E12A: cyc -= 2; r1 = 0x2002A40u;
L_806E12C: cyc -= 2; r2 = 0x1C1u;
L_806E12E: cyc -= 2; ADDS(r1, r1, r2);
L_806E130: cyc -= 2; ADDS(r0, r0, r1);
L_806E132: cyc -= 2; r0 = rd8(r0 + 0);
L_806E134: cyc -= 2; CMP(r0, 0xF3u);
L_806E136: cyc -= 2; if (!fz) goto L_806E13A;
L_806E138: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806E13A: cyc -= 2; r0 = 0x8113D18u;
L_806E13C: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806E13E: cyc -= 2; ADDS(r1, r1, r0);
L_806E140: cyc -= 2; r0 = ldr16(r1 + 0);
L_806E142: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E144: cyc -= 2; r14 = 0x8055148u;
L_806E146: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x806E149u; pc = t & ~1u; goto out; }
L_806E148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5595(void)
{
    REGS();
    switch (pc) {
    case 0x806E158u: goto L_806E158;
    case 0x806E15Au: goto L_806E15A;
    case 0x806E15Cu: goto L_806E15C;
    case 0x806E15Eu: goto L_806E15E;
    case 0x806E160u: goto L_806E160;
    case 0x806E162u: goto L_806E162;
    case 0x806E164u: goto L_806E164;
    case 0x806E166u: goto L_806E166;
    case 0x806E168u: goto L_806E168;
    case 0x806E16Au: goto L_806E16A;
    case 0x806E16Cu: goto L_806E16C;
    case 0x806E16Eu: goto L_806E16E;
    case 0x806E170u: goto L_806E170;
    case 0x806E172u: goto L_806E172;
    case 0x806E174u: goto L_806E174;
    case 0x806E176u: goto L_806E176;
    case 0x806E178u: goto L_806E178;
    case 0x806E17Au: goto L_806E17A;
    case 0x806E17Cu: goto L_806E17C;
    case 0x806E17Eu: goto L_806E17E;
    case 0x806E180u: goto L_806E180;
    case 0x806E182u: goto L_806E182;
    case 0x806E184u: goto L_806E184;
    default: goto bad;
    }
L_806E158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E15A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806E15C: cyc -= 2; r0 = rd8(r2 + 12);
L_806E15E: cyc -= 2; CMP(r0, 0x0u);
L_806E160: cyc -= 2; if (!fz) goto L_806E17E;
L_806E162: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E164: cyc -= 2; w8(r2 + 12, r0);
L_806E166: cyc -= 2; r1 = rd8(r2 + 24);
L_806E168: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806E16A: cyc -= 2; SUBS(r0, 0u, r0);
L_806E16C: cyc -= 2; r0 &= r1; NZ(r0);
L_806E16E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E170: cyc -= 2; r0 |= r1; NZ(r0);
L_806E172: cyc -= 2; w8(r2 + 24, r0);
L_806E174: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806E176: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E178: cyc -= 2; r14 = 0x800417Cu;
L_806E17A: cyc -= 2; { u32 t = r14 + 456; r14 = 0x806E17Du; pc = t & ~1u; goto out; }
L_806E17C: cyc -= 2; goto L_806E184;
L_806E17E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806E180: cyc -= 2; r14 = 0x8004184u;
L_806E182: cyc -= 2; { u32 t = r14 + 460; r14 = 0x806E185u; pc = t & ~1u; goto out; }
L_806E184: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5596(void)
{
    REGS();
    switch (pc) {
    case 0x806E188u: goto L_806E188;
    case 0x806E18Au: goto L_806E18A;
    case 0x806E18Cu: goto L_806E18C;
    case 0x806E18Eu: goto L_806E18E;
    case 0x806E190u: goto L_806E190;
    case 0x806E192u: goto L_806E192;
    case 0x806E194u: goto L_806E194;
    case 0x806E196u: goto L_806E196;
    case 0x806E198u: goto L_806E198;
    case 0x806E19Au: goto L_806E19A;
    case 0x806E19Cu: goto L_806E19C;
    case 0x806E19Eu: goto L_806E19E;
    case 0x806E1A0u: goto L_806E1A0;
    case 0x806E1A2u: goto L_806E1A2;
    default: goto bad;
    }
L_806E188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E18A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E18C: cyc -= 2; r1 = 0x8113D1Cu;
L_806E18E: cyc -= 2; r0 = rd8(r4 + 12);
L_806E190: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E192: cyc -= 2; ADDS(r0, r0, r1);
L_806E194: cyc -= 2; r1 = ldr32(r0 + 0);
L_806E196: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E198: cyc -= 2; r14 = 0x800019Cu;
L_806E19A: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x806E19Du; pc = t & ~1u; goto out; }
L_806E19C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E19E: cyc -= 2; r14 = 0x806E1A2u;
L_806E1A0: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x806E1A3u; pc = t & ~1u; goto out; }
L_806E1A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5597(void)
{
    REGS();
    switch (pc) {
    case 0x806E1A8u: goto L_806E1A8;
    case 0x806E1AAu: goto L_806E1AA;
    case 0x806E1ACu: goto L_806E1AC;
    case 0x806E1AEu: goto L_806E1AE;
    case 0x806E1B0u: goto L_806E1B0;
    case 0x806E1B2u: goto L_806E1B2;
    case 0x806E1B4u: goto L_806E1B4;
    case 0x806E1B6u: goto L_806E1B6;
    case 0x806E1B8u: goto L_806E1B8;
    case 0x806E1BAu: goto L_806E1BA;
    case 0x806E1BCu: goto L_806E1BC;
    case 0x806E1BEu: goto L_806E1BE;
    case 0x806E1C0u: goto L_806E1C0;
    case 0x806E1C2u: goto L_806E1C2;
    case 0x806E1C4u: goto L_806E1C4;
    case 0x806E1C6u: goto L_806E1C6;
    case 0x806E1C8u: goto L_806E1C8;
    case 0x806E1CAu: goto L_806E1CA;
    case 0x806E1CCu: goto L_806E1CC;
    case 0x806E1CEu: goto L_806E1CE;
    case 0x806E1D0u: goto L_806E1D0;
    case 0x806E1D2u: goto L_806E1D2;
    case 0x806E1D4u: goto L_806E1D4;
    case 0x806E1D6u: goto L_806E1D6;
    case 0x806E1D8u: goto L_806E1D8;
    default: goto bad;
    }
L_806E1A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E1AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E1AC: cyc -= 2; r0 = rd8(r4 + 12);
L_806E1AE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E1B0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806E1B2: cyc -= 2; w8(r4 + 12, r0);
L_806E1B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E1B6: cyc -= 2; r14 = 0x801E1BAu;
L_806E1B8: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x806E1BBu; pc = t & ~1u; goto out; }
L_806E1BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E1BC: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806E1BE: cyc -= 2; w8(r1 + 0, r0);
L_806E1C0: cyc -= 2; r1 = rd8(r1 + 0);
L_806E1C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E1C4: cyc -= 2; r14 = 0x80781C8u;
L_806E1C6: cyc -= 2; { u32 t = r14 + 12; r14 = 0x806E1C9u; pc = t & ~1u; goto out; }
L_806E1C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E1CA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806E1CC: cyc -= 2; r14 = 0x805D1D0u;
L_806E1CE: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x806E1D1u; pc = t & ~1u; goto out; }
L_806E1D0: cyc -= 2; w8(r4 + 13, r5);
L_806E1D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E1D4: cyc -= 2; r14 = 0x806E1D8u;
L_806E1D6: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806E1D9u; pc = t & ~1u; goto out; }
L_806E1D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E1DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5598(void)
{
    REGS();
    switch (pc) {
    case 0x806E1DCu: goto L_806E1DC;
    case 0x806E1DEu: goto L_806E1DE;
    case 0x806E1E0u: goto L_806E1E0;
    case 0x806E1E2u: goto L_806E1E2;
    case 0x806E1E4u: goto L_806E1E4;
    case 0x806E1E6u: goto L_806E1E6;
    case 0x806E1E8u: goto L_806E1E8;
    case 0x806E1EAu: goto L_806E1EA;
    case 0x806E1ECu: goto L_806E1EC;
    case 0x806E1EEu: goto L_806E1EE;
    case 0x806E1F0u: goto L_806E1F0;
    case 0x806E1F2u: goto L_806E1F2;
    case 0x806E1F4u: goto L_806E1F4;
    case 0x806E1F6u: goto L_806E1F6;
    case 0x806E1F8u: goto L_806E1F8;
    case 0x806E1FAu: goto L_806E1FA;
    case 0x806E1FCu: goto L_806E1FC;
    case 0x806E1FEu: goto L_806E1FE;
    case 0x806E200u: goto L_806E200;
    case 0x806E202u: goto L_806E202;
    case 0x806E204u: goto L_806E204;
    case 0x806E206u: goto L_806E206;
    case 0x806E208u: goto L_806E208;
    case 0x806E20Au: goto L_806E20A;
    case 0x806E20Cu: goto L_806E20C;
    case 0x806E20Eu: goto L_806E20E;
    case 0x806E210u: goto L_806E210;
    case 0x806E212u: goto L_806E212;
    case 0x806E214u: goto L_806E214;
    case 0x806E216u: goto L_806E216;
    case 0x806E218u: goto L_806E218;
    case 0x806E21Au: goto L_806E21A;
    case 0x806E21Cu: goto L_806E21C;
    case 0x806E21Eu: goto L_806E21E;
    case 0x806E220u: goto L_806E220;
    case 0x806E222u: goto L_806E222;
    case 0x806E224u: goto L_806E224;
    case 0x806E226u: goto L_806E226;
    default: goto bad;
    }
L_806E1DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E1DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E1E0: cyc -= 2; r0 = rd8(r4 + 13);
L_806E1E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806E1E4: cyc -= 2; CMP(r5, 0x0u);
L_806E1E6: cyc -= 2; if (!fz) goto L_806E1FA;
L_806E1E8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E1EA: cyc -= 2; w8(r4 + 13, r0);
L_806E1EC: cyc -= 2; r14 = 0x80001F0u;
L_806E1EE: cyc -= 2; { u32 t = r14 + 3240; r14 = 0x806E1F1u; pc = t & ~1u; goto out; }
L_806E1F0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806E1F2: cyc -= 2; r0 &= r1; NZ(r0);
L_806E1F4: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_806E1F6: cyc -= 2; w8(r4 + 14, r0);
L_806E1F8: cyc -= 2; w8(r4 + 30, r5);
L_806E1FA: cyc -= 2; r0 = rd8(r4 + 14);
L_806E1FC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806E1FE: cyc -= 2; w8(r4 + 14, r0);
L_806E200: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806E202: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_806E204: cyc -= 2; CMP(r1, 0x0u);
L_806E206: cyc -= 2; if (!fz) goto L_806E220;
L_806E208: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806E20A: cyc -= 2; w8(r4 + 12, r0);
L_806E20C: cyc -= 2; w8(r4 + 13, r1);
L_806E20E: cyc -= 2; r14 = 0x8000212u;
L_806E210: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x806E213u; pc = t & ~1u; goto out; }
L_806E212: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E214: cyc -= 2; r1 &= r0; NZ(r1);
L_806E216: cyc -= 2; CMP(r1, 0x0u);
L_806E218: cyc -= 2; if (fz) goto L_806E220;
L_806E21A: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_806E21C: cyc -= 2; r14 = 0x8004220u;
L_806E21E: cyc -= 2; { u32 t = r14 + 768; r14 = 0x806E221u; pc = t & ~1u; goto out; }
L_806E220: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E222: cyc -= 2; r14 = 0x806E226u;
L_806E224: cyc -= 2; { u32 t = r14 + 138; r14 = 0x806E227u; pc = t & ~1u; goto out; }
L_806E226: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5599(void)
{
    REGS();
    switch (pc) {
    case 0x806E228u: goto L_806E228;
    case 0x806E22Au: goto L_806E22A;
    case 0x806E22Cu: goto L_806E22C;
    case 0x806E22Eu: goto L_806E22E;
    case 0x806E230u: goto L_806E230;
    case 0x806E232u: goto L_806E232;
    case 0x806E234u: goto L_806E234;
    case 0x806E236u: goto L_806E236;
    case 0x806E238u: goto L_806E238;
    case 0x806E23Au: goto L_806E23A;
    case 0x806E23Cu: goto L_806E23C;
    case 0x806E23Eu: goto L_806E23E;
    case 0x806E240u: goto L_806E240;
    case 0x806E242u: goto L_806E242;
    case 0x806E244u: goto L_806E244;
    case 0x806E246u: goto L_806E246;
    case 0x806E248u: goto L_806E248;
    case 0x806E24Au: goto L_806E24A;
    case 0x806E24Cu: goto L_806E24C;
    case 0x806E24Eu: goto L_806E24E;
    case 0x806E250u: goto L_806E250;
    case 0x806E252u: goto L_806E252;
    case 0x806E254u: goto L_806E254;
    case 0x806E256u: goto L_806E256;
    case 0x806E258u: goto L_806E258;
    case 0x806E25Au: goto L_806E25A;
    case 0x806E25Cu: goto L_806E25C;
    case 0x806E25Eu: goto L_806E25E;
    case 0x806E260u: goto L_806E260;
    case 0x806E262u: goto L_806E262;
    case 0x806E264u: goto L_806E264;
    case 0x806E266u: goto L_806E266;
    case 0x806E268u: goto L_806E268;
    case 0x806E26Au: goto L_806E26A;
    case 0x806E26Cu: goto L_806E26C;
    case 0x806E26Eu: goto L_806E26E;
    case 0x806E270u: goto L_806E270;
    case 0x806E272u: goto L_806E272;
    case 0x806E274u: goto L_806E274;
    case 0x806E276u: goto L_806E276;
    case 0x806E278u: goto L_806E278;
    case 0x806E27Au: goto L_806E27A;
    case 0x806E27Cu: goto L_806E27C;
    case 0x806E27Eu: goto L_806E27E;
    case 0x806E280u: goto L_806E280;
    case 0x806E282u: goto L_806E282;
    case 0x806E284u: goto L_806E284;
    case 0x806E286u: goto L_806E286;
    case 0x806E288u: goto L_806E288;
    case 0x806E28Au: goto L_806E28A;
    case 0x806E28Cu: goto L_806E28C;
    case 0x806E28Eu: goto L_806E28E;
    case 0x806E290u: goto L_806E290;
    case 0x806E292u: goto L_806E292;
    case 0x806E294u: goto L_806E294;
    case 0x806E296u: goto L_806E296;
    case 0x806E298u: goto L_806E298;
    case 0x806E29Au: goto L_806E29A;
    default: goto bad;
    }
L_806E228: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E22A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E22C: cyc -= 2; r0 = rd8(r4 + 13);
L_806E22E: cyc -= 2; CMP(r0, 0x0u);
L_806E230: cyc -= 2; if (!fz) goto L_806E26A;
L_806E232: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E234: cyc -= 2; w8(r4 + 13, r0);
L_806E236: cyc -= 2; r14 = 0x800023Au;
L_806E238: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x806E23Bu; pc = t & ~1u; goto out; }
L_806E23A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806E23C: cyc -= 2; r0 &= r5; NZ(r0);
L_806E23E: cyc -= 2; CMP(r0, 0x0u);
L_806E240: cyc -= 2; if (fz) goto L_806E256;
L_806E242: cyc -= 2; r0 = rd8(r4 + 24);
L_806E244: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_806E246: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_806E248: cyc -= 2; r1 ^= r5; NZ(r1);
L_806E24A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806E24C: cyc -= 2; r2 = 0x41u; NZ(r2);
L_806E24E: cyc -= 2; SUBS(r2, 0u, r2);
L_806E250: cyc -= 2; r2 &= r0; NZ(r2);
L_806E252: cyc -= 2; r2 |= r1; NZ(r2);
L_806E254: cyc -= 2; w8(r4 + 24, r2);
L_806E256: cyc -= 2; r14 = 0x800025Au;
L_806E258: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x806E25Bu; pc = t & ~1u; goto out; }
L_806E25A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806E25C: cyc -= 2; r0 &= r1; NZ(r0);
L_806E25E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E260: cyc -= 2; w8(r4 + 14, r0);
L_806E262: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806E264: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806E266: cyc -= 2; w32(r4 + 32, r0);
L_806E268: cyc -= 2; w8(r4 + 30, r5);
L_806E26A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806E26C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806E26E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E270: cyc -= 2; r14 = 0x8003274u;
L_806E272: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x806E275u; pc = t & ~1u; goto out; }
L_806E274: cyc -= 2; CMP(r0, 0x0u);
L_806E276: cyc -= 2; if (!fz) goto L_806E294;
L_806E278: cyc -= 2; r0 = rd8(r4 + 14);
L_806E27A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806E27C: cyc -= 2; w8(r4 + 14, r0);
L_806E27E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806E280: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_806E282: cyc -= 2; CMP(r1, 0x0u);
L_806E284: cyc -= 2; if (!fz) goto L_806E28E;
L_806E286: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E288: cyc -= 2; w8(r4 + 12, r0);
L_806E28A: cyc -= 2; w8(r4 + 13, r1);
L_806E28C: cyc -= 2; goto L_806E294;
L_806E28E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806E290: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806E292: cyc -= 2; w32(r4 + 32, r0);
L_806E294: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E296: cyc -= 2; r14 = 0x806E29Au;
L_806E298: cyc -= 2; { u32 t = r14 + 22; r14 = 0x806E29Bu; pc = t & ~1u; goto out; }
L_806E29A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E29Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5600(void)
{
    REGS();
    switch (pc) {
    case 0x806E29Cu: goto L_806E29C;
    case 0x806E29Eu: goto L_806E29E;
    case 0x806E2A0u: goto L_806E2A0;
    case 0x806E2A2u: goto L_806E2A2;
    case 0x806E2A4u: goto L_806E2A4;
    case 0x806E2A6u: goto L_806E2A6;
    case 0x806E2A8u: goto L_806E2A8;
    case 0x806E2AAu: goto L_806E2AA;
    case 0x806E2ACu: goto L_806E2AC;
    default: goto bad;
    }
L_806E29C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E29E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E2A0: cyc -= 2; r14 = 0x806E2A4u;
L_806E2A2: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x806E2A5u; pc = t & ~1u; goto out; }
L_806E2A4: cyc -= 2; CMP(r0, 0x0u);
L_806E2A6: cyc -= 2; if (fz) goto L_806E2AC;
L_806E2A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E2AA: cyc -= 2; w8(r4 + 12, r0);
L_806E2AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E2AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5601(void)
{
    REGS();
    switch (pc) {
    case 0x806E2B0u: goto L_806E2B0;
    case 0x806E2B2u: goto L_806E2B2;
    case 0x806E2B4u: goto L_806E2B4;
    case 0x806E2B6u: goto L_806E2B6;
    case 0x806E2B8u: goto L_806E2B8;
    case 0x806E2BAu: goto L_806E2BA;
    case 0x806E2BCu: goto L_806E2BC;
    case 0x806E2BEu: goto L_806E2BE;
    case 0x806E2C0u: goto L_806E2C0;
    case 0x806E2C2u: goto L_806E2C2;
    case 0x806E2C4u: goto L_806E2C4;
    case 0x806E2C6u: goto L_806E2C6;
    case 0x806E2C8u: goto L_806E2C8;
    case 0x806E2CAu: goto L_806E2CA;
    case 0x806E2CCu: goto L_806E2CC;
    case 0x806E2CEu: goto L_806E2CE;
    case 0x806E2D0u: goto L_806E2D0;
    case 0x806E2D2u: goto L_806E2D2;
    case 0x806E2D4u: goto L_806E2D4;
    case 0x806E2D6u: goto L_806E2D6;
    case 0x806E2D8u: goto L_806E2D8;
    default: goto bad;
    }
L_806E2B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E2B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E2B4: cyc -= 2; ADDS(r0, r0, 0x39u);
L_806E2B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E2B8: cyc -= 2; r2 = ldrsb(r0 + r2);
L_806E2BA: cyc -= 2; CMP(r2, 0x0u);
L_806E2BC: cyc -= 2; if (fz) { pc = 0x806E2FAu; goto out; }
L_806E2BE: cyc -= 2; r0 = 0x3003F80u;
L_806E2C0: cyc -= 2; r0 = ldr32(r0 + 48);
L_806E2C2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806E2C4: cyc -= 2; r0 &= r1; NZ(r0);
L_806E2C6: cyc -= 2; CMP(r0, 0x0u);
L_806E2C8: cyc -= 2; if (fz) { pc = 0x806E2E8u; goto out; }
L_806E2CA: cyc -= 2; CMP(r2, 0x2u);
L_806E2CC: cyc -= 2; if (!fz) { pc = 0x806E2E0u; goto out; }
L_806E2CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806E2D0: cyc -= 2; w8(r4 + 12, r0);
L_806E2D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E2D4: cyc -= 2; r14 = 0x806E2D8u;
L_806E2D6: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x806E2D9u; pc = t & ~1u; goto out; }
L_806E2D8: cyc -= 2; { pc = 0x806E2ECu; goto out; }
    pc = 0x806E2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5602(void)
{
    REGS();
    switch (pc) {
    case 0x806E2E0u: goto L_806E2E0;
    case 0x806E2E2u: goto L_806E2E2;
    case 0x806E2E4u: goto L_806E2E4;
    case 0x806E2E6u: goto L_806E2E6;
    case 0x806E2E8u: goto L_806E2E8;
    case 0x806E2EAu: goto L_806E2EA;
    case 0x806E2ECu: goto L_806E2EC;
    case 0x806E2EEu: goto L_806E2EE;
    case 0x806E2F0u: goto L_806E2F0;
    case 0x806E2F2u: goto L_806E2F2;
    case 0x806E2F4u: goto L_806E2F4;
    case 0x806E2F6u: goto L_806E2F6;
    case 0x806E2F8u: goto L_806E2F8;
    case 0x806E2FAu: goto L_806E2FA;
    case 0x806E2FCu: goto L_806E2FC;
    case 0x806E2FEu: goto L_806E2FE;
    case 0x806E300u: goto L_806E300;
    case 0x806E302u: goto L_806E302;
    case 0x806E304u: goto L_806E304;
    case 0x806E306u: goto L_806E306;
    default: goto bad;
    }
L_806E2E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E2E2: cyc -= 2; r14 = 0x806E2E6u;
L_806E2E4: cyc -= 2; { u32 t = r14 + 22; r14 = 0x806E2E7u; pc = t & ~1u; goto out; }
L_806E2E6: cyc -= 2; goto L_806E2EC;
L_806E2E8: cyc -= 2; r14 = 0x80782ECu;
L_806E2EA: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x806E2EDu; pc = t & ~1u; goto out; }
L_806E2EC: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_806E2EE: cyc -= 2; r14 = 0x80A22F2u;
L_806E2F0: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x806E2F3u; pc = t & ~1u; goto out; }
L_806E2F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E2F4: cyc -= 2; ADDS(r1, r1, 0x39u);
L_806E2F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E2F8: cyc -= 2; w8(r1 + 0, r0);
L_806E2FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E2FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E2FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806E300: cyc -= 2; r0 = 0xDB6u;
L_806E302: cyc -= 2; r14 = 0x8055306u;
L_806E304: cyc -= 2; { u32 t = r14 + 3090; r14 = 0x806E307u; pc = t & ~1u; goto out; }
L_806E306: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5603(void)
{
    REGS();
    switch (pc) {
    case 0x806E30Cu: goto L_806E30C;
    case 0x806E30Eu: goto L_806E30E;
    case 0x806E310u: goto L_806E310;
    case 0x806E312u: goto L_806E312;
    case 0x806E314u: goto L_806E314;
    case 0x806E316u: goto L_806E316;
    case 0x806E318u: goto L_806E318;
    case 0x806E31Au: goto L_806E31A;
    case 0x806E31Cu: goto L_806E31C;
    case 0x806E31Eu: goto L_806E31E;
    case 0x806E320u: goto L_806E320;
    case 0x806E322u: goto L_806E322;
    case 0x806E324u: goto L_806E324;
    case 0x806E326u: goto L_806E326;
    case 0x806E328u: goto L_806E328;
    case 0x806E32Au: goto L_806E32A;
    case 0x806E32Cu: goto L_806E32C;
    case 0x806E32Eu: goto L_806E32E;
    case 0x806E330u: goto L_806E330;
    case 0x806E332u: goto L_806E332;
    case 0x806E334u: goto L_806E334;
    case 0x806E336u: goto L_806E336;
    case 0x806E338u: goto L_806E338;
    case 0x806E33Au: goto L_806E33A;
    case 0x806E33Cu: goto L_806E33C;
    case 0x806E33Eu: goto L_806E33E;
    case 0x806E340u: goto L_806E340;
    case 0x806E342u: goto L_806E342;
    default: goto bad;
    }
L_806E30C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E30E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E310: cyc -= 2; r0 = rd8(r4 + 12);
L_806E312: cyc -= 2; CMP(r0, 0x0u);
L_806E314: cyc -= 2; if (!fz) goto L_806E32E;
L_806E316: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E318: cyc -= 2; w8(r4 + 12, r0);
L_806E31A: cyc -= 2; r1 = rd8(r4 + 24);
L_806E31C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806E31E: cyc -= 2; SUBS(r0, 0u, r0);
L_806E320: cyc -= 2; r0 &= r1; NZ(r0);
L_806E322: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E324: cyc -= 2; r0 |= r1; NZ(r0);
L_806E326: cyc -= 2; w8(r4 + 24, r0);
L_806E328: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E32A: cyc -= 2; w8(r4 + 30, r0);
L_806E32C: cyc -= 2; goto L_806E342;
L_806E32E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806E330: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806E332: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E334: cyc -= 2; r14 = 0x8003338u;
L_806E336: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x806E339u; pc = t & ~1u; goto out; }
L_806E338: cyc -= 2; CMP(r0, 0x0u);
L_806E33A: cyc -= 2; if (!fz) goto L_806E342;
L_806E33C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806E33E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806E340: cyc -= 2; w32(r4 + 32, r0);
L_806E342: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5604(void)
{
    REGS();
    switch (pc) {
    case 0x806E344u: goto L_806E344;
    case 0x806E346u: goto L_806E346;
    case 0x806E348u: goto L_806E348;
    case 0x806E34Au: goto L_806E34A;
    case 0x806E34Cu: goto L_806E34C;
    case 0x806E34Eu: goto L_806E34E;
    case 0x806E350u: goto L_806E350;
    case 0x806E352u: goto L_806E352;
    case 0x806E354u: goto L_806E354;
    case 0x806E356u: goto L_806E356;
    case 0x806E358u: goto L_806E358;
    case 0x806E35Au: goto L_806E35A;
    case 0x806E35Cu: goto L_806E35C;
    case 0x806E35Eu: goto L_806E35E;
    case 0x806E360u: goto L_806E360;
    case 0x806E362u: goto L_806E362;
    default: goto bad;
    }
L_806E344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E346: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806E348: cyc -= 2; r2 = 0x80B2864u;
L_806E34A: cyc -= 2; r1 = rd8(r3 + 15);
L_806E34C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806E34E: cyc -= 2; ADDS(r0, r0, r1);
L_806E350: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E352: cyc -= 2; ADDS(r2, r2, 0x8u);
L_806E354: cyc -= 2; ADDS(r0, r0, r2);
L_806E356: cyc -= 2; r1 = ldr32(r0 + 0);
L_806E358: cyc -= 2; CMP(r1, 0x0u);
L_806E35A: cyc -= 2; if (fz) { pc = 0x806E368u; goto out; }
L_806E35C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806E35E: cyc -= 2; r14 = 0x8000362u;
L_806E360: cyc -= 2; { u32 t = r14 + 3034; r14 = 0x806E363u; pc = t & ~1u; goto out; }
L_806E362: cyc -= 2; { pc = 0x806E36Cu; goto out; }
    pc = 0x806E364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5605(void)
{
    REGS();
    switch (pc) {
    case 0x806E368u: goto L_806E368;
    case 0x806E36Au: goto L_806E36A;
    case 0x806E36Cu: goto L_806E36C;
    default: goto bad;
    }
L_806E368: cyc -= 2; r14 = 0x805D36Cu;
L_806E36A: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x806E36Du; pc = t & ~1u; goto out; }
L_806E36C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E36Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5606(void)
{
    REGS();
    switch (pc) {
    case 0x806E370u: goto L_806E370;
    case 0x806E372u: goto L_806E372;
    case 0x806E374u: goto L_806E374;
    case 0x806E376u: goto L_806E376;
    case 0x806E378u: goto L_806E378;
    case 0x806E37Au: goto L_806E37A;
    case 0x806E37Cu: goto L_806E37C;
    case 0x806E37Eu: goto L_806E37E;
    case 0x806E380u: goto L_806E380;
    case 0x806E382u: goto L_806E382;
    case 0x806E384u: goto L_806E384;
    case 0x806E386u: goto L_806E386;
    case 0x806E388u: goto L_806E388;
    case 0x806E38Au: goto L_806E38A;
    case 0x806E38Cu: goto L_806E38C;
    case 0x806E38Eu: goto L_806E38E;
    default: goto bad;
    }
L_806E370: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E372: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806E374: cyc -= 2; r2 = 0x80B2864u;
L_806E376: cyc -= 2; r1 = rd8(r3 + 15);
L_806E378: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806E37A: cyc -= 2; ADDS(r0, r0, r1);
L_806E37C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E37E: cyc -= 2; ADDS(r2, r2, 0x4u);
L_806E380: cyc -= 2; ADDS(r0, r0, r2);
L_806E382: cyc -= 2; r1 = ldr32(r0 + 0);
L_806E384: cyc -= 2; CMP(r1, 0x0u);
L_806E386: cyc -= 2; if (fz) goto L_806E38E;
L_806E388: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806E38A: cyc -= 2; r14 = 0x800038Eu;
L_806E38C: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x806E38Fu; pc = t & ~1u; goto out; }
L_806E38E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5607(void)
{
    REGS();
    switch (pc) {
    case 0x806E394u: goto L_806E394;
    case 0x806E396u: goto L_806E396;
    case 0x806E398u: goto L_806E398;
    case 0x806E39Au: goto L_806E39A;
    case 0x806E39Cu: goto L_806E39C;
    case 0x806E39Eu: goto L_806E39E;
    case 0x806E3A0u: goto L_806E3A0;
    case 0x806E3A2u: goto L_806E3A2;
    case 0x806E3A4u: goto L_806E3A4;
    case 0x806E3A6u: goto L_806E3A6;
    case 0x806E3A8u: goto L_806E3A8;
    case 0x806E3AAu: goto L_806E3AA;
    case 0x806E3ACu: goto L_806E3AC;
    case 0x806E3AEu: goto L_806E3AE;
    case 0x806E3B0u: goto L_806E3B0;
    case 0x806E3B2u: goto L_806E3B2;
    case 0x806E3B4u: goto L_806E3B4;
    case 0x806E3B6u: goto L_806E3B6;
    case 0x806E3B8u: goto L_806E3B8;
    case 0x806E3BAu: goto L_806E3BA;
    case 0x806E3BCu: goto L_806E3BC;
    case 0x806E3BEu: goto L_806E3BE;
    case 0x806E3C0u: goto L_806E3C0;
    case 0x806E3C2u: goto L_806E3C2;
    case 0x806E3C4u: goto L_806E3C4;
    case 0x806E3C6u: goto L_806E3C6;
    case 0x806E3C8u: goto L_806E3C8;
    case 0x806E3CAu: goto L_806E3CA;
    case 0x806E3CCu: goto L_806E3CC;
    case 0x806E3CEu: goto L_806E3CE;
    case 0x806E3D0u: goto L_806E3D0;
    case 0x806E3D2u: goto L_806E3D2;
    case 0x806E3D4u: goto L_806E3D4;
    case 0x806E3D6u: goto L_806E3D6;
    default: goto bad;
    }
L_806E394: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E396: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806E398: cyc -= 2; r0 = rd8(r5 + 12);
L_806E39A: cyc -= 2; CMP(r0, 0x0u);
L_806E39C: cyc -= 2; if (!fz) goto L_806E3C8;
L_806E39E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E3A0: cyc -= 2; w8(r5 + 12, r0);
L_806E3A2: cyc -= 2; r1 = rd8(r5 + 24);
L_806E3A4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806E3A6: cyc -= 2; SUBS(r0, 0u, r0);
L_806E3A8: cyc -= 2; r0 &= r1; NZ(r0);
L_806E3AA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E3AC: cyc -= 2; r0 |= r1; NZ(r0);
L_806E3AE: cyc -= 2; w8(r5 + 24, r0);
L_806E3B0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806E3B2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806E3B4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806E3B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E3B8: cyc -= 2; w16(r1 + 0, r0);
L_806E3BA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806E3BC: cyc -= 2; r0 = 0xFFFFu;
L_806E3BE: cyc -= 2; w16(r1 + 0, r0);
L_806E3C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806E3C2: cyc -= 2; r14 = 0x807D3C6u;
L_806E3C4: cyc -= 2; { u32 t = r14 + 962; r14 = 0x806E3C7u; pc = t & ~1u; goto out; }
L_806E3C6: cyc -= 2; w8(r5 + 30, r4);
L_806E3C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806E3CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E3CC: cyc -= 2; r14 = 0x807D3D0u;
L_806E3CE: cyc -= 2; { u32 t = r14 + 1024; r14 = 0x806E3D1u; pc = t & ~1u; goto out; }
L_806E3D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806E3D2: cyc -= 2; r14 = 0x807D3D6u;
L_806E3D4: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x806E3D7u; pc = t & ~1u; goto out; }
L_806E3D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E3D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5608(void)
{
    REGS();
    switch (pc) {
    case 0x806E3DCu: goto L_806E3DC;
    case 0x806E3DEu: goto L_806E3DE;
    case 0x806E3E0u: goto L_806E3E0;
    case 0x806E3E2u: goto L_806E3E2;
    case 0x806E3E4u: goto L_806E3E4;
    case 0x806E3E6u: goto L_806E3E6;
    case 0x806E3E8u: goto L_806E3E8;
    case 0x806E3EAu: goto L_806E3EA;
    case 0x806E3ECu: goto L_806E3EC;
    case 0x806E3EEu: goto L_806E3EE;
    case 0x806E3F0u: goto L_806E3F0;
    case 0x806E3F2u: goto L_806E3F2;
    case 0x806E3F4u: goto L_806E3F4;
    case 0x806E3F6u: goto L_806E3F6;
    default: goto bad;
    }
L_806E3DC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806E3DE: cyc -= 2; r7 = r8_;
L_806E3E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_806E3E2: cyc -= 2; r8_ = r0;
L_806E3E4: cyc -= 2; ADDS(r2, r1, 0x0u);
L_806E3E6: cyc -= 2; r4 = 0x3000FF0u;
L_806E3E8: cyc -= 2; r1 = ldr16(r4 + 2);
L_806E3EA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806E3EC: cyc -= 2; r0 &= r1; NZ(r0);
L_806E3EE: cyc -= 2; CMP(r0, 0x0u);
L_806E3F0: cyc -= 2; if (fz) { pc = 0x806E3FCu; goto out; }
L_806E3F2: cyc -= 2; r14 = 0x804F3F6u;
L_806E3F4: cyc -= 2; { u32 t = r14 + 3018; r14 = 0x806E3F7u; pc = t & ~1u; goto out; }
L_806E3F6: cyc -= 2; { pc = 0x806E4EAu; goto out; }
    pc = 0x806E3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5609(void)
{
    REGS();
    switch (pc) {
    case 0x806E3FCu: goto L_806E3FC;
    case 0x806E3FEu: goto L_806E3FE;
    case 0x806E400u: goto L_806E400;
    case 0x806E402u: goto L_806E402;
    case 0x806E404u: goto L_806E404;
    case 0x806E406u: goto L_806E406;
    case 0x806E408u: goto L_806E408;
    case 0x806E40Au: goto L_806E40A;
    case 0x806E40Cu: goto L_806E40C;
    case 0x806E40Eu: goto L_806E40E;
    case 0x806E410u: goto L_806E410;
    case 0x806E412u: goto L_806E412;
    case 0x806E414u: goto L_806E414;
    case 0x806E416u: goto L_806E416;
    case 0x806E418u: goto L_806E418;
    case 0x806E41Au: goto L_806E41A;
    case 0x806E41Cu: goto L_806E41C;
    case 0x806E41Eu: goto L_806E41E;
    case 0x806E420u: goto L_806E420;
    case 0x806E422u: goto L_806E422;
    case 0x806E424u: goto L_806E424;
    case 0x806E426u: goto L_806E426;
    case 0x806E428u: goto L_806E428;
    case 0x806E42Au: goto L_806E42A;
    case 0x806E42Cu: goto L_806E42C;
    case 0x806E42Eu: goto L_806E42E;
    case 0x806E430u: goto L_806E430;
    case 0x806E432u: goto L_806E432;
    case 0x806E434u: goto L_806E434;
    case 0x806E436u: goto L_806E436;
    case 0x806E438u: goto L_806E438;
    case 0x806E43Au: goto L_806E43A;
    case 0x806E43Cu: goto L_806E43C;
    case 0x806E43Eu: goto L_806E43E;
    case 0x806E440u: goto L_806E440;
    case 0x806E442u: goto L_806E442;
    case 0x806E444u: goto L_806E444;
    case 0x806E446u: goto L_806E446;
    case 0x806E448u: goto L_806E448;
    case 0x806E44Au: goto L_806E44A;
    case 0x806E44Cu: goto L_806E44C;
    case 0x806E44Eu: goto L_806E44E;
    case 0x806E450u: goto L_806E450;
    case 0x806E452u: goto L_806E452;
    case 0x806E454u: goto L_806E454;
    case 0x806E456u: goto L_806E456;
    case 0x806E458u: goto L_806E458;
    case 0x806E45Au: goto L_806E45A;
    case 0x806E45Cu: goto L_806E45C;
    case 0x806E45Eu: goto L_806E45E;
    case 0x806E460u: goto L_806E460;
    case 0x806E462u: goto L_806E462;
    case 0x806E464u: goto L_806E464;
    case 0x806E466u: goto L_806E466;
    case 0x806E468u: goto L_806E468;
    case 0x806E46Au: goto L_806E46A;
    case 0x806E46Cu: goto L_806E46C;
    case 0x806E46Eu: goto L_806E46E;
    case 0x806E470u: goto L_806E470;
    case 0x806E472u: goto L_806E472;
    case 0x806E474u: goto L_806E474;
    case 0x806E476u: goto L_806E476;
    case 0x806E478u: goto L_806E478;
    case 0x806E47Au: goto L_806E47A;
    case 0x806E47Cu: goto L_806E47C;
    case 0x806E47Eu: goto L_806E47E;
    case 0x806E480u: goto L_806E480;
    case 0x806E482u: goto L_806E482;
    case 0x806E484u: goto L_806E484;
    case 0x806E486u: goto L_806E486;
    case 0x806E488u: goto L_806E488;
    case 0x806E48Au: goto L_806E48A;
    case 0x806E48Cu: goto L_806E48C;
    case 0x806E48Eu: goto L_806E48E;
    case 0x806E490u: goto L_806E490;
    case 0x806E492u: goto L_806E492;
    case 0x806E494u: goto L_806E494;
    case 0x806E496u: goto L_806E496;
    case 0x806E498u: goto L_806E498;
    case 0x806E49Au: goto L_806E49A;
    case 0x806E49Cu: goto L_806E49C;
    case 0x806E49Eu: goto L_806E49E;
    case 0x806E4A0u: goto L_806E4A0;
    case 0x806E4A2u: goto L_806E4A2;
    case 0x806E4A4u: goto L_806E4A4;
    case 0x806E4A6u: goto L_806E4A6;
    case 0x806E4A8u: goto L_806E4A8;
    case 0x806E4AAu: goto L_806E4AA;
    case 0x806E4ACu: goto L_806E4AC;
    case 0x806E4AEu: goto L_806E4AE;
    case 0x806E4B0u: goto L_806E4B0;
    case 0x806E4B2u: goto L_806E4B2;
    default: goto bad;
    }
L_806E3FC: cyc -= 2; r0 = rd8(r2 + 24);
L_806E3FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806E400: cyc -= 2; r6 = r8_;
L_806E402: cyc -= 2; ADDS(r6, r6, 0x6Cu);
L_806E404: cyc -= 2; CMP(r1, 0x0u);
L_806E406: cyc -= 2; if (!fz) goto L_806E414;
L_806E408: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E40A: cyc -= 2; w8(r2 + 24, r0);
L_806E40C: cyc -= 2; w16(r6 + 0, r1);
L_806E40E: cyc -= 2; r0 = r8_;
L_806E410: cyc -= 2; r14 = 0x806E414u;
L_806E412: cyc -= 2; { u32 t = r14 + 228; r14 = 0x806E415u; pc = t & ~1u; goto out; }
L_806E414: cyc -= 2; r2 = ldr16(r4 + 4);
L_806E416: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806E418: cyc -= 2; r0 &= r2; NZ(r0);
L_806E41A: cyc -= 2; CMP(r0, 0x0u);
L_806E41C: cyc -= 2; if (fz) goto L_806E466;
L_806E41E: cyc -= 2; r1 = r8_;
L_806E420: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806E422: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E424: cyc -= 2; r4 = ldrsh(r1 + r0);
L_806E426: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806E428: cyc -= 2; r0 &= r2; NZ(r0);
L_806E42A: cyc -= 2; ADDS(r7, r1, 0x0u);
L_806E42C: cyc -= 2; CMP(r0, 0x0u);
L_806E42E: cyc -= 2; if (fz) goto L_806E434;
L_806E430: cyc -= 2; ADDS(r4, r4, 0x1u);
L_806E432: cyc -= 2; goto L_806E436;
L_806E434: cyc -= 2; SUBS(r4, r4, 0x1u);
L_806E436: cyc -= 2; CMP(r4, 0x0u);
L_806E438: cyc -= 2; if (!fz && fn == fv) goto L_806E43C;
L_806E43A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806E43C: cyc -= 2; r5 = 0x1Cu; NZ(r5);
L_806E43E: cyc -= 2; r0 = 0x55u; NZ(r0);
L_806E440: cyc -= 2; r14 = 0x807C444u;
L_806E442: cyc -= 2; { u32 t = r14 + 528; r14 = 0x806E445u; pc = t & ~1u; goto out; }
L_806E444: cyc -= 2; CMP(r0, 0x0u);
L_806E446: cyc -= 2; if (fz) goto L_806E44A;
L_806E448: cyc -= 2; r5 = 0x34u; NZ(r5);
L_806E44A: cyc -= 2; CMP(r4, r5);
L_806E44C: cyc -= 2; if (fz || fn != fv) goto L_806E450;
L_806E44E: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806E450: cyc -= 2; w16(r7 + 0, r4);
L_806E452: cyc -= 2; r0 = r8_;
L_806E454: cyc -= 2; r14 = 0x806E458u;
L_806E456: cyc -= 2; { u32 t = r14 + 160; r14 = 0x806E459u; pc = t & ~1u; goto out; }
L_806E458: cyc -= 2; r1 = ldr16(r6 + 0);
L_806E45A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E45C: cyc -= 2; r0 = ldrsh(r6 + r2);
L_806E45E: cyc -= 2; CMP(r0, 0x0u);
L_806E460: cyc -= 2; if (fz || fn != fv) goto L_806E466;
L_806E462: cyc -= 2; SUBS(r0, r1, 0x1u);
L_806E464: cyc -= 2; w16(r6 + 0, r0);
L_806E466: cyc -= 2; r0 = 0x3000FF0u;
L_806E468: cyc -= 2; r1 = ldr16(r0 + 2);
L_806E46A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E46C: cyc -= 2; r0 &= r1; NZ(r0);
L_806E46E: cyc -= 2; CMP(r0, 0x0u);
L_806E470: cyc -= 2; if (fz) { pc = 0x806E4C6u; goto out; }
L_806E472: cyc -= 2; r5 = r8_;
L_806E474: cyc -= 2; ADDS(r5, r5, 0x68u);
L_806E476: cyc -= 2; r7 = r8_;
L_806E478: cyc -= 2; ADDS(r7, r7, 0x6Au);
L_806E47A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E47C: cyc -= 2; r1 = ldrsh(r5 + r0);
L_806E47E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E480: cyc -= 2; r0 = ldrsh(r7 + r2);
L_806E482: cyc -= 2; CMP(r1, r0);
L_806E484: cyc -= 2; if (!fz) goto L_806E48E;
L_806E486: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E488: cyc -= 2; r0 = ldrsh(r6 + r1);
L_806E48A: cyc -= 2; CMP(r0, 0x0u);
L_806E48C: cyc -= 2; if (!fz) { pc = 0x806E4BCu; goto out; }
L_806E48E: cyc -= 2; r4 = 0x8113D2Cu;
L_806E490: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E492: cyc -= 2; r0 = ldrsh(r5 + r2);
L_806E494: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E496: cyc -= 2; ADDS(r0, r0, r4);
L_806E498: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E49A: cyc -= 2; r0 = ldrsh(r0 + r1);
L_806E49C: cyc -= 2; r14 = 0x80A24A0u;
L_806E49E: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x806E4A1u; pc = t & ~1u; goto out; }
L_806E4A0: cyc -= 2; r0 = ldr16(r5 + 0);
L_806E4A2: cyc -= 2; w16(r7 + 0, r0);
L_806E4A4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E4A6: cyc -= 2; r0 = ldrsh(r5 + r2);
L_806E4A8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E4AA: cyc -= 2; ADDS(r4, r4, 0x2u);
L_806E4AC: cyc -= 2; ADDS(r0, r0, r4);
L_806E4AE: cyc -= 2; r0 = ldr16(r0 + 0);
L_806E4B0: cyc -= 2; w16(r6 + 0, r0);
L_806E4B2: cyc -= 2; { pc = 0x806E4C6u; goto out; }
    pc = 0x806E4B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5610(void)
{
    REGS();
    switch (pc) {
    case 0x806E4BCu: goto L_806E4BC;
    case 0x806E4BEu: goto L_806E4BE;
    case 0x806E4C0u: goto L_806E4C0;
    case 0x806E4C2u: goto L_806E4C2;
    case 0x806E4C4u: goto L_806E4C4;
    case 0x806E4C6u: goto L_806E4C6;
    case 0x806E4C8u: goto L_806E4C8;
    case 0x806E4CAu: goto L_806E4CA;
    case 0x806E4CCu: goto L_806E4CC;
    case 0x806E4CEu: goto L_806E4CE;
    case 0x806E4D0u: goto L_806E4D0;
    case 0x806E4D2u: goto L_806E4D2;
    case 0x806E4D4u: goto L_806E4D4;
    case 0x806E4D6u: goto L_806E4D6;
    case 0x806E4D8u: goto L_806E4D8;
    case 0x806E4DAu: goto L_806E4DA;
    case 0x806E4DCu: goto L_806E4DC;
    case 0x806E4DEu: goto L_806E4DE;
    case 0x806E4E0u: goto L_806E4E0;
    case 0x806E4E2u: goto L_806E4E2;
    case 0x806E4E4u: goto L_806E4E4;
    case 0x806E4E6u: goto L_806E4E6;
    case 0x806E4E8u: goto L_806E4E8;
    case 0x806E4EAu: goto L_806E4EA;
    case 0x806E4ECu: goto L_806E4EC;
    case 0x806E4EEu: goto L_806E4EE;
    default: goto bad;
    }
L_806E4BC: cyc -= 2; r0 = 0x80010000u;
L_806E4BE: cyc -= 2; r14 = 0x80A24C2u;
L_806E4C0: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x806E4C3u; pc = t & ~1u; goto out; }
L_806E4C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E4C4: cyc -= 2; w16(r7 + 0, r0);
L_806E4C6: cyc -= 2; r1 = ldr16(r6 + 0);
L_806E4C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E4CA: cyc -= 2; r0 = ldrsh(r6 + r2);
L_806E4CC: cyc -= 2; CMP(r0, 0x0u);
L_806E4CE: cyc -= 2; if (fz || fn != fv) goto L_806E4E4;
L_806E4D0: cyc -= 2; SUBS(r0, r1, 0x1u);
L_806E4D2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E4D4: cyc -= 2; w16(r6 + 0, r0);
L_806E4D6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806E4D8: cyc -= 2; CMP(r0, 0x0u);
L_806E4DA: cyc -= 2; if (!fz && fn == fv) goto L_806E4E4;
L_806E4DC: cyc -= 2; r0 = r8_;
L_806E4DE: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_806E4E0: cyc -= 2; w16(r0 + 0, r1);
L_806E4E2: cyc -= 2; w16(r6 + 0, r1);
L_806E4E4: cyc -= 2; r1 = 0x2033280u;
L_806E4E6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E4E8: cyc -= 2; w8(r1 + 6, r0);
L_806E4EA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806E4EC: cyc -= 2; r8_ = r3;
L_806E4EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E4F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5611(void)
{
    REGS();
    switch (pc) {
    case 0x806E4F8u: goto L_806E4F8;
    case 0x806E4FAu: goto L_806E4FA;
    case 0x806E4FCu: goto L_806E4FC;
    case 0x806E4FEu: goto L_806E4FE;
    case 0x806E500u: goto L_806E500;
    case 0x806E502u: goto L_806E502;
    case 0x806E504u: goto L_806E504;
    case 0x806E506u: goto L_806E506;
    case 0x806E508u: goto L_806E508;
    case 0x806E50Au: goto L_806E50A;
    case 0x806E50Cu: goto L_806E50C;
    case 0x806E50Eu: goto L_806E50E;
    case 0x806E510u: goto L_806E510;
    case 0x806E512u: goto L_806E512;
    case 0x806E514u: goto L_806E514;
    case 0x806E516u: goto L_806E516;
    case 0x806E518u: goto L_806E518;
    case 0x806E51Au: goto L_806E51A;
    case 0x806E51Cu: goto L_806E51C;
    default: goto bad;
    }
L_806E4F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E4FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E4FC: cyc -= 2; r14 = 0x804F500u;
L_806E4FE: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x806E501u; pc = t & ~1u; goto out; }
L_806E500: cyc -= 2; ADDS(r4, r4, 0x68u);
L_806E502: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E504: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806E506: cyc -= 2; r1 = 0x20227E8u;
L_806E508: cyc -= 2; r2 = 0x202020u;
L_806E50A: cyc -= 2; r14 = 0x805650Eu;
L_806E50C: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x806E50Fu; pc = t & ~1u; goto out; }
L_806E50E: cyc -= 2; r0 = 0x3302u;
L_806E510: cyc -= 2; r1 = 0x8113E00u;
L_806E512: cyc -= 2; r14 = 0x805E516u;
L_806E514: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x806E517u; pc = t & ~1u; goto out; }
L_806E516: cyc -= 2; r1 = 0x3000F50u;
L_806E518: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E51A: cyc -= 2; w16(r1 + 14, r0);
L_806E51C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E51Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5612(void)
{
    REGS();
    switch (pc) {
    case 0x806E534u: goto L_806E534;
    case 0x806E536u: goto L_806E536;
    case 0x806E538u: goto L_806E538;
    case 0x806E53Au: goto L_806E53A;
    case 0x806E53Cu: goto L_806E53C;
    case 0x806E53Eu: goto L_806E53E;
    case 0x806E540u: goto L_806E540;
    case 0x806E542u: goto L_806E542;
    case 0x806E544u: goto L_806E544;
    case 0x806E546u: goto L_806E546;
    case 0x806E548u: goto L_806E548;
    case 0x806E54Au: goto L_806E54A;
    case 0x806E54Cu: goto L_806E54C;
    case 0x806E54Eu: goto L_806E54E;
    case 0x806E550u: goto L_806E550;
    case 0x806E552u: goto L_806E552;
    case 0x806E554u: goto L_806E554;
    case 0x806E556u: goto L_806E556;
    case 0x806E558u: goto L_806E558;
    case 0x806E55Au: goto L_806E55A;
    case 0x806E55Cu: goto L_806E55C;
    case 0x806E55Eu: goto L_806E55E;
    case 0x806E560u: goto L_806E560;
    case 0x806E562u: goto L_806E562;
    case 0x806E564u: goto L_806E564;
    case 0x806E566u: goto L_806E566;
    case 0x806E568u: goto L_806E568;
    case 0x806E56Au: goto L_806E56A;
    case 0x806E56Cu: goto L_806E56C;
    case 0x806E56Eu: goto L_806E56E;
    case 0x806E570u: goto L_806E570;
    case 0x806E572u: goto L_806E572;
    case 0x806E574u: goto L_806E574;
    case 0x806E576u: goto L_806E576;
    case 0x806E578u: goto L_806E578;
    case 0x806E57Au: goto L_806E57A;
    case 0x806E57Cu: goto L_806E57C;
    case 0x806E57Eu: goto L_806E57E;
    case 0x806E580u: goto L_806E580;
    case 0x806E582u: goto L_806E582;
    case 0x806E584u: goto L_806E584;
    case 0x806E586u: goto L_806E586;
    case 0x806E588u: goto L_806E588;
    case 0x806E58Au: goto L_806E58A;
    case 0x806E58Cu: goto L_806E58C;
    case 0x806E58Eu: goto L_806E58E;
    case 0x806E590u: goto L_806E590;
    case 0x806E592u: goto L_806E592;
    case 0x806E594u: goto L_806E594;
    case 0x806E596u: goto L_806E596;
    case 0x806E598u: goto L_806E598;
    case 0x806E59Au: goto L_806E59A;
    case 0x806E59Cu: goto L_806E59C;
    case 0x806E59Eu: goto L_806E59E;
    case 0x806E5A0u: goto L_806E5A0;
    case 0x806E5A2u: goto L_806E5A2;
    case 0x806E5A4u: goto L_806E5A4;
    case 0x806E5A6u: goto L_806E5A6;
    case 0x806E5A8u: goto L_806E5A8;
    case 0x806E5AAu: goto L_806E5AA;
    case 0x806E5ACu: goto L_806E5AC;
    case 0x806E5AEu: goto L_806E5AE;
    case 0x806E5B0u: goto L_806E5B0;
    case 0x806E5B2u: goto L_806E5B2;
    case 0x806E5B4u: goto L_806E5B4;
    case 0x806E5B6u: goto L_806E5B6;
    case 0x806E5B8u: goto L_806E5B8;
    case 0x806E5BAu: goto L_806E5BA;
    case 0x806E5BCu: goto L_806E5BC;
    case 0x806E5BEu: goto L_806E5BE;
    case 0x806E5C0u: goto L_806E5C0;
    case 0x806E5C2u: goto L_806E5C2;
    case 0x806E5C4u: goto L_806E5C4;
    case 0x806E5C6u: goto L_806E5C6;
    case 0x806E5C8u: goto L_806E5C8;
    case 0x806E5CAu: goto L_806E5CA;
    case 0x806E5CCu: goto L_806E5CC;
    case 0x806E5CEu: goto L_806E5CE;
    case 0x806E5D0u: goto L_806E5D0;
    case 0x806E5D2u: goto L_806E5D2;
    case 0x806E5D4u: goto L_806E5D4;
    case 0x806E5D6u: goto L_806E5D6;
    case 0x806E5D8u: goto L_806E5D8;
    case 0x806E5DAu: goto L_806E5DA;
    case 0x806E5DCu: goto L_806E5DC;
    default: goto bad;
    }
L_806E534: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806E536: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806E538: cyc -= 2; r0 = rd8(r6 + 12);
L_806E53A: cyc -= 2; CMP(r0, 0x0u);
L_806E53C: cyc -= 2; if (!fz) goto L_806E588;
L_806E53E: cyc -= 2; r1 = 0x8113E18u;
L_806E540: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806E542: cyc -= 2; r14 = 0x806F546u;
L_806E544: cyc -= 2; { u32 t = r14 + 742; r14 = 0x806E547u; pc = t & ~1u; goto out; }
L_806E546: cyc -= 2; CMP(r0, 0x0u);
L_806E548: cyc -= 2; if (fz) { pc = 0x806E5E8u; goto out; }
L_806E54A: cyc -= 2; r0 = rd8(r6 + 12);
L_806E54C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E54E: cyc -= 2; w8(r6 + 12, r0);
L_806E550: cyc -= 2; r1 = rd8(r6 + 24);
L_806E552: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806E554: cyc -= 2; SUBS(r0, 0u, r0);
L_806E556: cyc -= 2; r0 &= r1; NZ(r0);
L_806E558: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806E55A: cyc -= 2; r0 |= r1; NZ(r0);
L_806E55C: cyc -= 2; w8(r6 + 24, r0);
L_806E55E: cyc -= 2; r2 = rd8(r6 + 25);
L_806E560: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806E562: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806E564: cyc -= 2; r0 &= r2; NZ(r0);
L_806E566: cyc -= 2; w8(r6 + 25, r0);
L_806E568: cyc -= 2; ADDS(r3, r6, 0x0u);
L_806E56A: cyc -= 2; ADDS(r3, r3, 0x29u);
L_806E56C: cyc -= 2; r2 = rd8(r3 + 0);
L_806E56E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806E570: cyc -= 2; SUBS(r0, 0u, r0);
L_806E572: cyc -= 2; r0 &= r2; NZ(r0);
L_806E574: cyc -= 2; w8(r3 + 0, r0);
L_806E576: cyc -= 2; r0 = rd8(r6 + 27);
L_806E578: cyc -= 2; r1 &= r0; NZ(r1);
L_806E57A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806E57C: cyc -= 2; r1 |= r0; NZ(r1);
L_806E57E: cyc -= 2; w8(r6 + 27, r1);
L_806E580: cyc -= 2; r0 = 0x78u; NZ(r0);
L_806E582: cyc -= 2; w16(r6 + 46, r0);
L_806E584: cyc -= 2; r0 = 0x10u; NZ(r0);
L_806E586: cyc -= 2; w16(r6 + 50, r0);
L_806E588: cyc -= 2; r7 = ldr32(r6 + 80);
L_806E58A: cyc -= 2; CMP(r7, 0x0u);
L_806E58C: cyc -= 2; if (fz) { pc = 0x806E5E4u; goto out; }
L_806E58E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806E590: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806E592: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E594: cyc -= 2; r4 = ldrsh(r0 + r1);
L_806E596: cyc -= 2; r5 = 0x96u; NZ(r5);
L_806E598: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_806E59A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E59C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806E59E: cyc -= 2; r14 = 0x80005A2u;
L_806E5A0: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x806E5A3u; pc = t & ~1u; goto out; }
L_806E5A2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806E5A4: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806E5A6: cyc -= 2; w16(r1 + 0, r0);
L_806E5A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E5AA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806E5AC: cyc -= 2; r14 = 0x80005B0u;
L_806E5AE: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x806E5B1u; pc = t & ~1u; goto out; }
L_806E5B0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E5B2: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_806E5B4: cyc -= 2; r14 = 0x80005B8u;
L_806E5B6: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x806E5B9u; pc = t & ~1u; goto out; }
L_806E5B8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806E5BA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_806E5BC: cyc -= 2; w16(r1 + 0, r0);
L_806E5BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E5C0: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_806E5C2: cyc -= 2; r14 = 0x80005C6u;
L_806E5C4: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x806E5C7u; pc = t & ~1u; goto out; }
L_806E5C6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806E5C8: cyc -= 2; r14 = 0x80005CCu;
L_806E5CA: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x806E5CDu; pc = t & ~1u; goto out; }
L_806E5CC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806E5CE: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_806E5D0: cyc -= 2; w16(r1 + 0, r0);
L_806E5D2: cyc -= 2; r0 = ldr32(r7 + 4);
L_806E5D4: cyc -= 2; CMP(r0, 0x0u);
L_806E5D6: cyc -= 2; if (!fz) { pc = 0x806E5E8u; goto out; }
L_806E5D8: cyc -= 2; r14 = 0x805D5DCu;
L_806E5DA: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x806E5DDu; pc = t & ~1u; goto out; }
L_806E5DC: cyc -= 2; { pc = 0x806E5E8u; goto out; }
    pc = 0x806E5DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5613(void)
{
    REGS();
    switch (pc) {
    case 0x806E5E4u: goto L_806E5E4;
    case 0x806E5E6u: goto L_806E5E6;
    case 0x806E5E8u: goto L_806E5E8;
    default: goto bad;
    }
L_806E5E4: cyc -= 2; r14 = 0x805D5E8u;
L_806E5E6: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x806E5E9u; pc = t & ~1u; goto out; }
L_806E5E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E5EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5614(void)
{
    REGS();
    switch (pc) {
    case 0x806E5ECu: goto L_806E5EC;
    case 0x806E5EEu: goto L_806E5EE;
    case 0x806E5F0u: goto L_806E5F0;
    case 0x806E5F2u: goto L_806E5F2;
    case 0x806E5F4u: goto L_806E5F4;
    case 0x806E5F6u: goto L_806E5F6;
    case 0x806E5F8u: goto L_806E5F8;
    case 0x806E5FAu: goto L_806E5FA;
    case 0x806E5FCu: goto L_806E5FC;
    case 0x806E5FEu: goto L_806E5FE;
    case 0x806E600u: goto L_806E600;
    case 0x806E602u: goto L_806E602;
    case 0x806E604u: goto L_806E604;
    case 0x806E606u: goto L_806E606;
    case 0x806E608u: goto L_806E608;
    case 0x806E60Au: goto L_806E60A;
    case 0x806E60Cu: goto L_806E60C;
    case 0x806E60Eu: goto L_806E60E;
    case 0x806E610u: goto L_806E610;
    case 0x806E612u: goto L_806E612;
    case 0x806E614u: goto L_806E614;
    case 0x806E616u: goto L_806E616;
    case 0x806E618u: goto L_806E618;
    case 0x806E61Au: goto L_806E61A;
    case 0x806E61Cu: goto L_806E61C;
    case 0x806E61Eu: goto L_806E61E;
    case 0x806E620u: goto L_806E620;
    case 0x806E622u: goto L_806E622;
    case 0x806E624u: goto L_806E624;
    case 0x806E626u: goto L_806E626;
    case 0x806E628u: goto L_806E628;
    case 0x806E62Au: goto L_806E62A;
    case 0x806E62Cu: goto L_806E62C;
    case 0x806E62Eu: goto L_806E62E;
    case 0x806E630u: goto L_806E630;
    case 0x806E632u: goto L_806E632;
    case 0x806E634u: goto L_806E634;
    case 0x806E636u: goto L_806E636;
    case 0x806E638u: goto L_806E638;
    case 0x806E63Au: goto L_806E63A;
    case 0x806E63Cu: goto L_806E63C;
    case 0x806E63Eu: goto L_806E63E;
    case 0x806E640u: goto L_806E640;
    case 0x806E642u: goto L_806E642;
    case 0x806E644u: goto L_806E644;
    case 0x806E646u: goto L_806E646;
    case 0x806E648u: goto L_806E648;
    case 0x806E64Au: goto L_806E64A;
    case 0x806E64Cu: goto L_806E64C;
    case 0x806E64Eu: goto L_806E64E;
    case 0x806E650u: goto L_806E650;
    case 0x806E652u: goto L_806E652;
    case 0x806E654u: goto L_806E654;
    case 0x806E656u: goto L_806E656;
    case 0x806E658u: goto L_806E658;
    case 0x806E65Au: goto L_806E65A;
    case 0x806E65Cu: goto L_806E65C;
    default: goto bad;
    }
L_806E5EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E5EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E5F0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806E5F2: cyc -= 2; w8(r4 + 30, r0);
L_806E5F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E5F6: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806E5F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E5FA: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806E5FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E5FE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E600: cyc -= 2; r14 = 0x806F604u;
L_806E602: cyc -= 2; { u32 t = r14 + 924; r14 = 0x806E605u; pc = t & ~1u; goto out; }
L_806E604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E606: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_806E608: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E60A: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806E60C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E60E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E610: cyc -= 2; r14 = 0x806F614u;
L_806E612: cyc -= 2; { u32 t = r14 + 908; r14 = 0x806E615u; pc = t & ~1u; goto out; }
L_806E614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E616: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_806E618: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E61A: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806E61C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E61E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806E620: cyc -= 2; r14 = 0x806F624u;
L_806E622: cyc -= 2; { u32 t = r14 + 892; r14 = 0x806E625u; pc = t & ~1u; goto out; }
L_806E624: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E626: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806E628: cyc -= 2; r2 = 0xAu; NZ(r2);
L_806E62A: cyc -= 2; r14 = 0x806F62Eu;
L_806E62C: cyc -= 2; { u32 t = r14 + 882; r14 = 0x806E62Fu; pc = t & ~1u; goto out; }
L_806E62E: cyc -= 2; r2 = 0xCu; NZ(r2);
L_806E630: cyc -= 2; SUBS(r2, 0u, r2);
L_806E632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E634: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E636: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806E638: cyc -= 2; r14 = 0x806F63Cu;
L_806E63A: cyc -= 2; { u32 t = r14 + 960; r14 = 0x806E63Du; pc = t & ~1u; goto out; }
L_806E63C: cyc -= 2; r2 = 0x4u; NZ(r2);
L_806E63E: cyc -= 2; SUBS(r2, 0u, r2);
L_806E640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E642: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E644: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806E646: cyc -= 2; r14 = 0x806F64Au;
L_806E648: cyc -= 2; { u32 t = r14 + 946; r14 = 0x806E64Bu; pc = t & ~1u; goto out; }
L_806E64A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E64C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806E64E: cyc -= 2; r2 = 0xCu; NZ(r2);
L_806E650: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806E652: cyc -= 2; r14 = 0x806F656u;
L_806E654: cyc -= 2; { u32 t = r14 + 934; r14 = 0x806E657u; pc = t & ~1u; goto out; }
L_806E656: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E658: cyc -= 2; r14 = 0x806F65Cu;
L_806E65A: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x806E65Du; pc = t & ~1u; goto out; }
L_806E65C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E65Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5615(void)
{
    REGS();
    switch (pc) {
    case 0x806E660u: goto L_806E660;
    case 0x806E662u: goto L_806E662;
    case 0x806E664u: goto L_806E664;
    case 0x806E666u: goto L_806E666;
    case 0x806E668u: goto L_806E668;
    case 0x806E66Au: goto L_806E66A;
    case 0x806E66Cu: goto L_806E66C;
    case 0x806E66Eu: goto L_806E66E;
    case 0x806E670u: goto L_806E670;
    case 0x806E672u: goto L_806E672;
    case 0x806E674u: goto L_806E674;
    default: goto bad;
    }
L_806E660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E662: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E664: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806E666: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E668: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E66A: cyc -= 2; r14 = 0x806E66Eu;
L_806E66C: cyc -= 2; { u32 t = r14 + 290; r14 = 0x806E66Fu; pc = t & ~1u; goto out; }
L_806E66E: cyc -= 2; CMP(r0, 0x0u);
L_806E670: cyc -= 2; if (fz) goto L_806E674;
L_806E672: cyc -= 2; w32(r0 + 80, r4);
L_806E674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5616(void)
{
    REGS();
    switch (pc) {
    case 0x806E678u: goto L_806E678;
    case 0x806E67Au: goto L_806E67A;
    case 0x806E67Cu: goto L_806E67C;
    case 0x806E67Eu: goto L_806E67E;
    case 0x806E680u: goto L_806E680;
    case 0x806E682u: goto L_806E682;
    case 0x806E684u: goto L_806E684;
    case 0x806E686u: goto L_806E686;
    case 0x806E688u: goto L_806E688;
    case 0x806E68Au: goto L_806E68A;
    case 0x806E68Cu: goto L_806E68C;
    default: goto bad;
    }
L_806E678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E67A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806E67C: cyc -= 2; r1 = 0x58u; NZ(r1);
L_806E67E: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806E680: cyc -= 2; r14 = 0x805D684u;
L_806E682: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x806E685u; pc = t & ~1u; goto out; }
L_806E684: cyc -= 2; CMP(r0, 0x0u);
L_806E686: cyc -= 2; if (fz) goto L_806E68C;
L_806E688: cyc -= 2; r14 = 0x805D68Cu;
L_806E68A: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x806E68Du; pc = t & ~1u; goto out; }
L_806E68C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E68Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5617(void)
{
    REGS();
    switch (pc) {
    case 0x806E690u: goto L_806E690;
    case 0x806E692u: goto L_806E692;
    case 0x806E694u: goto L_806E694;
    case 0x806E696u: goto L_806E696;
    case 0x806E698u: goto L_806E698;
    case 0x806E69Au: goto L_806E69A;
    case 0x806E69Cu: goto L_806E69C;
    case 0x806E69Eu: goto L_806E69E;
    case 0x806E6A0u: goto L_806E6A0;
    case 0x806E6A2u: goto L_806E6A2;
    case 0x806E6A4u: goto L_806E6A4;
    case 0x806E6A6u: goto L_806E6A6;
    case 0x806E6A8u: goto L_806E6A8;
    case 0x806E6AAu: goto L_806E6AA;
    case 0x806E6ACu: goto L_806E6AC;
    case 0x806E6AEu: goto L_806E6AE;
    case 0x806E6B0u: goto L_806E6B0;
    default: goto bad;
    }
L_806E690: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E692: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806E694: cyc -= 2; r0 = rd8(r3 + 9);
L_806E696: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806E698: cyc -= 2; r1 = 0x811422Cu;
L_806E69A: cyc -= 2; ADDS(r2, r0, r1);
L_806E69C: cyc -= 2; r1 = rd8(r2 + 0);
L_806E69E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806E6A0: cyc -= 2; r0 &= r1; NZ(r0);
L_806E6A2: cyc -= 2; CMP(r0, 0x2u);
L_806E6A4: cyc -= 2; if (!fz) goto L_806E6AE;
L_806E6A6: cyc -= 2; r0 = rd8(r3 + 10);
L_806E6A8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806E6AA: cyc -= 2; r1 = ldr32(r2 + 4);
L_806E6AC: cyc -= 2; ADDS(r2, r1, r0);
L_806E6AE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806E6B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5618(void)
{
    REGS();
    switch (pc) {
    case 0x806E6B8u: goto L_806E6B8;
    case 0x806E6BAu: goto L_806E6BA;
    case 0x806E6BCu: goto L_806E6BC;
    case 0x806E6BEu: goto L_806E6BE;
    case 0x806E6C0u: goto L_806E6C0;
    case 0x806E6C2u: goto L_806E6C2;
    case 0x806E6C4u: goto L_806E6C4;
    case 0x806E6C6u: goto L_806E6C6;
    case 0x806E6C8u: goto L_806E6C8;
    case 0x806E6CAu: goto L_806E6CA;
    case 0x806E6CCu: goto L_806E6CC;
    case 0x806E6CEu: goto L_806E6CE;
    case 0x806E6D0u: goto L_806E6D0;
    case 0x806E6D2u: goto L_806E6D2;
    case 0x806E6D4u: goto L_806E6D4;
    case 0x806E6D6u: goto L_806E6D6;
    case 0x806E6D8u: goto L_806E6D8;
    case 0x806E6DAu: goto L_806E6DA;
    case 0x806E6DCu: goto L_806E6DC;
    case 0x806E6DEu: goto L_806E6DE;
    case 0x806E6E0u: goto L_806E6E0;
    case 0x806E6E2u: goto L_806E6E2;
    case 0x806E6E4u: goto L_806E6E4;
    case 0x806E6E6u: goto L_806E6E6;
    case 0x806E6E8u: goto L_806E6E8;
    case 0x806E6EAu: goto L_806E6EA;
    case 0x806E6ECu: goto L_806E6EC;
    case 0x806E6EEu: goto L_806E6EE;
    case 0x806E6F0u: goto L_806E6F0;
    case 0x806E6F2u: goto L_806E6F2;
    case 0x806E6F4u: goto L_806E6F4;
    case 0x806E6F6u: goto L_806E6F6;
    case 0x806E6F8u: goto L_806E6F8;
    case 0x806E6FAu: goto L_806E6FA;
    case 0x806E6FCu: goto L_806E6FC;
    case 0x806E6FEu: goto L_806E6FE;
    case 0x806E700u: goto L_806E700;
    case 0x806E702u: goto L_806E702;
    case 0x806E704u: goto L_806E704;
    case 0x806E706u: goto L_806E706;
    case 0x806E708u: goto L_806E708;
    case 0x806E70Au: goto L_806E70A;
    case 0x806E70Cu: goto L_806E70C;
    case 0x806E70Eu: goto L_806E70E;
    case 0x806E710u: goto L_806E710;
    case 0x806E712u: goto L_806E712;
    case 0x806E714u: goto L_806E714;
    case 0x806E716u: goto L_806E716;
    case 0x806E718u: goto L_806E718;
    case 0x806E71Au: goto L_806E71A;
    case 0x806E71Cu: goto L_806E71C;
    case 0x806E71Eu: goto L_806E71E;
    case 0x806E720u: goto L_806E720;
    case 0x806E722u: goto L_806E722;
    case 0x806E724u: goto L_806E724;
    case 0x806E726u: goto L_806E726;
    case 0x806E728u: goto L_806E728;
    case 0x806E72Au: goto L_806E72A;
    case 0x806E72Cu: goto L_806E72C;
    case 0x806E72Eu: goto L_806E72E;
    case 0x806E730u: goto L_806E730;
    case 0x806E732u: goto L_806E732;
    case 0x806E734u: goto L_806E734;
    case 0x806E736u: goto L_806E736;
    case 0x806E738u: goto L_806E738;
    case 0x806E73Au: goto L_806E73A;
    case 0x806E73Cu: goto L_806E73C;
    case 0x806E73Eu: goto L_806E73E;
    case 0x806E740u: goto L_806E740;
    case 0x806E742u: goto L_806E742;
    case 0x806E744u: goto L_806E744;
    case 0x806E746u: goto L_806E746;
    case 0x806E748u: goto L_806E748;
    case 0x806E74Au: goto L_806E74A;
    case 0x806E74Cu: goto L_806E74C;
    case 0x806E74Eu: goto L_806E74E;
    case 0x806E750u: goto L_806E750;
    case 0x806E752u: goto L_806E752;
    case 0x806E754u: goto L_806E754;
    case 0x806E756u: goto L_806E756;
    case 0x806E758u: goto L_806E758;
    case 0x806E75Au: goto L_806E75A;
    case 0x806E75Cu: goto L_806E75C;
    case 0x806E75Eu: goto L_806E75E;
    case 0x806E760u: goto L_806E760;
    case 0x806E762u: goto L_806E762;
    case 0x806E764u: goto L_806E764;
    case 0x806E766u: goto L_806E766;
    case 0x806E768u: goto L_806E768;
    case 0x806E76Au: goto L_806E76A;
    case 0x806E76Cu: goto L_806E76C;
    case 0x806E76Eu: goto L_806E76E;
    case 0x806E770u: goto L_806E770;
    case 0x806E772u: goto L_806E772;
    case 0x806E774u: goto L_806E774;
    case 0x806E776u: goto L_806E776;
    case 0x806E778u: goto L_806E778;
    case 0x806E77Au: goto L_806E77A;
    case 0x806E77Cu: goto L_806E77C;
    case 0x806E77Eu: goto L_806E77E;
    case 0x806E780u: goto L_806E780;
    case 0x806E782u: goto L_806E782;
    case 0x806E784u: goto L_806E784;
    case 0x806E786u: goto L_806E786;
    case 0x806E788u: goto L_806E788;
    case 0x806E78Au: goto L_806E78A;
    default: goto bad;
    }
L_806E6B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806E6BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E6BC: cyc -= 2; r1 = rd8(r4 + 16);
L_806E6BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E6C0: cyc -= 2; r0 &= r1; NZ(r0);
L_806E6C2: cyc -= 2; CMP(r0, 0x0u);
L_806E6C4: cyc -= 2; if (!fz) goto L_806E78A;
L_806E6C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E6C8: cyc -= 2; r14 = 0x806D6CCu;
L_806E6CA: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x806E6CDu; pc = t & ~1u; goto out; }
L_806E6CC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806E6CE: cyc -= 2; r1 = rd8(r5 + 0);
L_806E6D0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806E6D2: cyc -= 2; r0 &= r1; NZ(r0);
L_806E6D4: cyc -= 2; CMP(r0, 0x0u);
L_806E6D6: cyc -= 2; if (!fz) goto L_806E6E2;
L_806E6D8: cyc -= 2; r1 = rd8(r4 + 16);
L_806E6DA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E6DC: cyc -= 2; r0 |= r1; NZ(r0);
L_806E6DE: cyc -= 2; w8(r4 + 16, r0);
L_806E6E0: cyc -= 2; goto L_806E78A;
L_806E6E2: cyc -= 2; r0 = ldr16(r5 + 2);
L_806E6E4: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_806E6E6: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r2 = v >> 22; NZ(r2); }
L_806E6E8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806E6EA: cyc -= 2; r0 = rd8(r5 + 3);
L_806E6EC: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_806E6EE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_806E6F0: cyc -= 2; CMP(r0, 0x1u);
L_806E6F2: cyc -= 2; if (fz) goto L_806E700;
L_806E6F4: cyc -= 2; CMP(r0, 0x2u);
L_806E6F6: cyc -= 2; if (!fz) goto L_806E70A;
L_806E6F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E6FA: cyc -= 2; ADDS(r0, r0, 0x60u);
L_806E6FC: cyc -= 2; w16(r0 + 0, r2);
L_806E6FE: cyc -= 2; goto L_806E710;
L_806E700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E702: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806E704: cyc -= 2; r14 = 0x80AD708u;
L_806E706: cyc -= 2; { u32 t = r14 + 124; r14 = 0x806E709u; pc = t & ~1u; goto out; }
L_806E708: cyc -= 2; goto L_806E710;
L_806E70A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E70C: cyc -= 2; r14 = 0x80AD710u;
L_806E70E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806E711u; pc = t & ~1u; goto out; }
L_806E710: cyc -= 2; r0 = ldr16(r5 + 4);
L_806E712: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_806E714: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
L_806E716: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E718: cyc -= 2; r14 = 0x801C71Cu;
L_806E71A: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x806E71Du; pc = t & ~1u; goto out; }
L_806E71C: cyc -= 2; r0 = ldr16(r5 + 6);
L_806E71E: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_806E720: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
L_806E722: cyc -= 2; w16(r4 + 18, r0);
L_806E724: cyc -= 2; r0 = rd8(r5 + 5);
L_806E726: cyc -= 2; r3 = 0x3u; NZ(r3);
L_806E728: cyc -= 2; r1 = 0x30u; NZ(r1);
L_806E72A: cyc -= 2; r1 &= r0; NZ(r1);
L_806E72C: cyc -= 2; r2 = rd8(r4 + 24);
L_806E72E: cyc -= 2; r0 = 0x31u; NZ(r0);
L_806E730: cyc -= 2; SUBS(r0, 0u, r0);
L_806E732: cyc -= 2; r0 &= r2; NZ(r0);
L_806E734: cyc -= 2; r0 |= r1; NZ(r0);
L_806E736: cyc -= 2; w8(r4 + 24, r0);
L_806E738: cyc -= 2; r1 = rd8(r5 + 7);
L_806E73A: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
L_806E73C: cyc -= 2; r0 = 0x29u; NZ(r0);
L_806E73E: cyc -= 2; ADDS(r0, r0, r4);
L_806E740: cyc -= 2; r12 = r0;
L_806E742: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_806E744: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806E746: cyc -= 2; r2 = rd8(r0 + 0);
L_806E748: cyc -= 2; r0 = 0x39u; NZ(r0);
L_806E74A: cyc -= 2; SUBS(r0, 0u, r0);
L_806E74C: cyc -= 2; r0 &= r2; NZ(r0);
L_806E74E: cyc -= 2; r0 |= r1; NZ(r0);
L_806E750: cyc -= 2; r1 = r12;
L_806E752: cyc -= 2; w8(r1 + 0, r0);
L_806E754: cyc -= 2; r1 = rd8(r5 + 7);
L_806E756: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_806E758: cyc -= 2; r1 &= r3; NZ(r1);
L_806E75A: cyc -= 2; r2 = rd8(r4 + 24);
L_806E75C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806E75E: cyc -= 2; SUBS(r0, 0u, r0);
L_806E760: cyc -= 2; r0 &= r2; NZ(r0);
L_806E762: cyc -= 2; r0 |= r1; NZ(r0);
L_806E764: cyc -= 2; w8(r4 + 24, r0);
L_806E766: cyc -= 2; r1 = 0x811462Cu;
L_806E768: cyc -= 2; r0 = rd8(r5 + 1);
L_806E76A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E76C: cyc -= 2; ADDS(r0, r0, r1);
L_806E76E: cyc -= 2; r0 = ldr32(r0 + 0);
L_806E770: cyc -= 2; w32(r4 + 72, r0);
L_806E772: cyc -= 2; r1 = rd8(r4 + 16);
L_806E774: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E776: cyc -= 2; r0 |= r1; NZ(r0);
L_806E778: cyc -= 2; w8(r4 + 16, r0);
L_806E77A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_806E77C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E77E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806E780: cyc -= 2; w8(r0 + 0, r1);
L_806E782: cyc -= 2; w8(r4 + 30, r1);
L_806E784: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E786: cyc -= 2; r14 = 0x801678Au;
L_806E788: cyc -= 2; { u32 t = r14 + 702; r14 = 0x806E78Bu; pc = t & ~1u; goto out; }
L_806E78A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E78Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5619(void)
{
    REGS();
    switch (pc) {
    case 0x806E790u: goto L_806E790;
    case 0x806E792u: goto L_806E792;
    case 0x806E794u: goto L_806E794;
    case 0x806E796u: goto L_806E796;
    case 0x806E798u: goto L_806E798;
    case 0x806E79Au: goto L_806E79A;
    case 0x806E79Cu: goto L_806E79C;
    case 0x806E79Eu: goto L_806E79E;
    case 0x806E7A0u: goto L_806E7A0;
    case 0x806E7A2u: goto L_806E7A2;
    case 0x806E7A4u: goto L_806E7A4;
    case 0x806E7A6u: goto L_806E7A6;
    case 0x806E7A8u: goto L_806E7A8;
    case 0x806E7AAu: goto L_806E7AA;
    case 0x806E7ACu: goto L_806E7AC;
    case 0x806E7AEu: goto L_806E7AE;
    case 0x806E7B0u: goto L_806E7B0;
    case 0x806E7B2u: goto L_806E7B2;
    case 0x806E7B4u: goto L_806E7B4;
    case 0x806E7B6u: goto L_806E7B6;
    case 0x806E7B8u: goto L_806E7B8;
    case 0x806E7BAu: goto L_806E7BA;
    case 0x806E7BCu: goto L_806E7BC;
    case 0x806E7BEu: goto L_806E7BE;
    case 0x806E7C0u: goto L_806E7C0;
    case 0x806E7C2u: goto L_806E7C2;
    case 0x806E7C4u: goto L_806E7C4;
    case 0x806E7C6u: goto L_806E7C6;
    case 0x806E7C8u: goto L_806E7C8;
    case 0x806E7CAu: goto L_806E7CA;
    case 0x806E7CCu: goto L_806E7CC;
    case 0x806E7CEu: goto L_806E7CE;
    case 0x806E7D0u: goto L_806E7D0;
    case 0x806E7D2u: goto L_806E7D2;
    case 0x806E7D4u: goto L_806E7D4;
    case 0x806E7D6u: goto L_806E7D6;
    default: goto bad;
    }
L_806E790: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806E792: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806E794: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806E796: cyc -= 2; ADDS(r7, r2, 0x0u);
L_806E798: cyc -= 2; r14 = 0x805D79Cu;
L_806E79A: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x806E79Du; pc = t & ~1u; goto out; }
L_806E79C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E79E: cyc -= 2; CMP(r4, 0x0u);
L_806E7A0: cyc -= 2; if (fz) goto L_806E7B4;
L_806E7A2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806E7A4: cyc -= 2; w8(r4 + 8, r0);
L_806E7A6: cyc -= 2; w8(r4 + 9, r5);
L_806E7A8: cyc -= 2; w8(r4 + 10, r6);
L_806E7AA: cyc -= 2; w8(r4 + 11, r7);
L_806E7AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E7AE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806E7B0: cyc -= 2; r14 = 0x805D7B4u;
L_806E7B2: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x806E7B5u; pc = t & ~1u; goto out; }
L_806E7B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E7B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E7BA: cyc -= 2; r14 = 0x80037BEu;
L_806E7BC: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x806E7BFu; pc = t & ~1u; goto out; }
L_806E7BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E7C0: cyc -= 2; CMP(r4, 0x0u);
L_806E7C2: cyc -= 2; if (fz) goto L_806E7D4;
L_806E7C4: cyc -= 2; r0 = 0x3003F80u;
L_806E7C6: cyc -= 2; r1 = rd8(r0 + 30);
L_806E7C8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806E7CA: cyc -= 2; r0 &= r1; NZ(r0);
L_806E7CC: cyc -= 2; CMP(r0, 0x0u);
L_806E7CE: cyc -= 2; if (fz) goto L_806E7D4;
L_806E7D0: cyc -= 2; r14 = 0x80767D4u;
L_806E7D2: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x806E7D5u; pc = t & ~1u; goto out; }
L_806E7D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E7D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E7D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5620(void)
{
    REGS();
    switch (pc) {
    case 0x806E7DCu: goto L_806E7DC;
    case 0x806E7DEu: goto L_806E7DE;
    case 0x806E7E0u: goto L_806E7E0;
    case 0x806E7E2u: goto L_806E7E2;
    case 0x806E7E4u: goto L_806E7E4;
    case 0x806E7E6u: goto L_806E7E6;
    case 0x806E7E8u: goto L_806E7E8;
    case 0x806E7EAu: goto L_806E7EA;
    case 0x806E7ECu: goto L_806E7EC;
    case 0x806E7EEu: goto L_806E7EE;
    case 0x806E7F0u: goto L_806E7F0;
    case 0x806E7F2u: goto L_806E7F2;
    case 0x806E7F4u: goto L_806E7F4;
    case 0x806E7F6u: goto L_806E7F6;
    case 0x806E7F8u: goto L_806E7F8;
    case 0x806E7FAu: goto L_806E7FA;
    case 0x806E7FCu: goto L_806E7FC;
    case 0x806E7FEu: goto L_806E7FE;
    default: goto bad;
    }
L_806E7DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806E7DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806E7E0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806E7E2: cyc -= 2; ADDS(r3, r2, 0x0u);
L_806E7E4: cyc -= 2; r6 = 0x1u; NZ(r6);
L_806E7E6: cyc -= 2; SUBS(r6, 0u, r6);
L_806E7E8: cyc -= 2; r1 = 0x3001160u;
L_806E7EA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806E7EC: cyc -= 2; r14 = 0x80037F0u;
L_806E7EE: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x806E7F1u; pc = t & ~1u; goto out; }
L_806E7F0: cyc -= 2; CMP(r0, 0x0u);
L_806E7F2: cyc -= 2; if (fz) goto L_806E7FC;
L_806E7F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806E7F6: cyc -= 2; r14 = 0x806E7FAu;
L_806E7F8: cyc -= 2; { u32 t = r14 + 10; r14 = 0x806E7FBu; pc = t & ~1u; goto out; }
L_806E7FA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806E7FC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806E7FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E800u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5621(void)
{
    REGS();
    switch (pc) {
    case 0x806E804u: goto L_806E804;
    case 0x806E806u: goto L_806E806;
    case 0x806E808u: goto L_806E808;
    case 0x806E80Au: goto L_806E80A;
    case 0x806E80Cu: goto L_806E80C;
    case 0x806E80Eu: goto L_806E80E;
    case 0x806E810u: goto L_806E810;
    default: goto bad;
    }
L_806E804: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E806: cyc -= 2; r1 = 0x3001160u;
L_806E808: cyc -= 2; r14 = 0x800380Cu;
L_806E80A: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x806E80Du; pc = t & ~1u; goto out; }
L_806E80C: cyc -= 2; r14 = 0x806E810u;
L_806E80E: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x806E811u; pc = t & ~1u; goto out; }
L_806E810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5622(void)
{
    REGS();
    switch (pc) {
    case 0x806E818u: goto L_806E818;
    case 0x806E81Au: goto L_806E81A;
    case 0x806E81Cu: goto L_806E81C;
    case 0x806E81Eu: goto L_806E81E;
    case 0x806E820u: goto L_806E820;
    case 0x806E822u: goto L_806E822;
    case 0x806E824u: goto L_806E824;
    case 0x806E826u: goto L_806E826;
    case 0x806E828u: goto L_806E828;
    case 0x806E82Au: goto L_806E82A;
    case 0x806E82Cu: goto L_806E82C;
    case 0x806E82Eu: goto L_806E82E;
    case 0x806E830u: goto L_806E830;
    case 0x806E832u: goto L_806E832;
    case 0x806E834u: goto L_806E834;
    case 0x806E836u: goto L_806E836;
    case 0x806E838u: goto L_806E838;
    case 0x806E83Au: goto L_806E83A;
    case 0x806E83Cu: goto L_806E83C;
    case 0x806E83Eu: goto L_806E83E;
    default: goto bad;
    }
L_806E818: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806E81A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806E81C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806E81E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_806E820: cyc -= 2; r7 = 0x1u; NZ(r7);
L_806E822: cyc -= 2; SUBS(r7, 0u, r7);
L_806E824: cyc -= 2; r6 = 0x3001160u;
L_806E826: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806E828: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806E82A: cyc -= 2; r14 = 0x800382Eu;
L_806E82C: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x806E82Fu; pc = t & ~1u; goto out; }
L_806E82E: cyc -= 2; CMP(r0, 0x0u);
L_806E830: cyc -= 2; if (fz) goto L_806E83C;
L_806E832: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806E834: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806E836: cyc -= 2; r14 = 0x800383Au;
L_806E838: cyc -= 2; { u32 t = r14 + 3618; r14 = 0x806E83Bu; pc = t & ~1u; goto out; }
L_806E83A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806E83C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806E83E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5623(void)
{
    REGS();
    switch (pc) {
    case 0x806E844u: goto L_806E844;
    case 0x806E846u: goto L_806E846;
    case 0x806E848u: goto L_806E848;
    case 0x806E84Au: goto L_806E84A;
    case 0x806E84Cu: goto L_806E84C;
    case 0x806E84Eu: goto L_806E84E;
    case 0x806E850u: goto L_806E850;
    case 0x806E852u: goto L_806E852;
    case 0x806E854u: goto L_806E854;
    case 0x806E856u: goto L_806E856;
    case 0x806E858u: goto L_806E858;
    case 0x806E85Au: goto L_806E85A;
    case 0x806E85Cu: goto L_806E85C;
    default: goto bad;
    }
L_806E844: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806E846: cyc -= 2; w32(r3 + 84, r1);
L_806E848: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_806E84A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E84C: cyc -= 2; w8(r0 + 0, r2);
L_806E84E: cyc -= 2; ADDS(r0, r0, 0x3u);
L_806E850: cyc -= 2; w8(r0 + 0, r1);
L_806E852: cyc -= 2; ADDS(r2, r3, 0x0u);
L_806E854: cyc -= 2; ADDS(r2, r2, 0x46u);
L_806E856: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E858: cyc -= 2; w16(r2 + 0, r1);
L_806E85A: cyc -= 2; w8(r3 + 22, r0);
L_806E85C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806E85Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5624(void)
{
    REGS();
    switch (pc) {
    case 0x806E860u: goto L_806E860;
    case 0x806E862u: goto L_806E862;
    case 0x806E864u: goto L_806E864;
    case 0x806E866u: goto L_806E866;
    case 0x806E868u: goto L_806E868;
    case 0x806E86Au: goto L_806E86A;
    case 0x806E86Cu: goto L_806E86C;
    case 0x806E86Eu: goto L_806E86E;
    case 0x806E870u: goto L_806E870;
    case 0x806E872u: goto L_806E872;
    case 0x806E874u: goto L_806E874;
    case 0x806E876u: goto L_806E876;
    case 0x806E878u: goto L_806E878;
    case 0x806E87Au: goto L_806E87A;
    case 0x806E87Cu: goto L_806E87C;
    case 0x806E87Eu: goto L_806E87E;
    case 0x806E880u: goto L_806E880;
    case 0x806E882u: goto L_806E882;
    case 0x806E884u: goto L_806E884;
    case 0x806E886u: goto L_806E886;
    default: goto bad;
    }
L_806E860: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E862: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E864: cyc -= 2; ADDS(r0, r0, 0x39u);
L_806E866: cyc -= 2; r0 = rd8(r0 + 0);
L_806E868: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806E86A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_806E86C: cyc -= 2; CMP(r0, 0x0u);
L_806E86E: cyc -= 2; if (!fz) { pc = 0x806E88Cu; goto out; }
L_806E870: cyc -= 2; r0 = ldr32(r4 + 84);
L_806E872: cyc -= 2; CMP(r0, 0x0u);
L_806E874: cyc -= 2; if (fz) { pc = 0x806E8A6u; goto out; }
L_806E876: cyc -= 2; r1 = 0x8114644u;
L_806E878: cyc -= 2; r0 = rd8(r4 + 22);
L_806E87A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806E87C: cyc -= 2; ADDS(r0, r0, r1);
L_806E87E: cyc -= 2; r1 = ldr32(r0 + 0);
L_806E880: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E882: cyc -= 2; r14 = 0x8000886u;
L_806E884: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x806E887u; pc = t & ~1u; goto out; }
L_806E886: cyc -= 2; { pc = 0x806E8A8u; goto out; }
    pc = 0x806E888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5625(void)
{
    REGS();
    switch (pc) {
    case 0x806E88Cu: goto L_806E88C;
    case 0x806E88Eu: goto L_806E88E;
    case 0x806E890u: goto L_806E890;
    case 0x806E892u: goto L_806E892;
    case 0x806E894u: goto L_806E894;
    case 0x806E896u: goto L_806E896;
    case 0x806E898u: goto L_806E898;
    case 0x806E89Au: goto L_806E89A;
    case 0x806E89Cu: goto L_806E89C;
    case 0x806E89Eu: goto L_806E89E;
    case 0x806E8A0u: goto L_806E8A0;
    case 0x806E8A2u: goto L_806E8A2;
    case 0x806E8A4u: goto L_806E8A4;
    case 0x806E8A6u: goto L_806E8A6;
    case 0x806E8A8u: goto L_806E8A8;
    default: goto bad;
    }
L_806E88C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E88E: cyc -= 2; ADDS(r1, r1, 0x46u);
L_806E890: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806E892: cyc -= 2; w16(r1 + 0, r0);
L_806E894: cyc -= 2; r1 = 0x3001160u;
L_806E896: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E898: cyc -= 2; r14 = 0x800389Cu;
L_806E89A: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x806E89Du; pc = t & ~1u; goto out; }
L_806E89C: cyc -= 2; r14 = 0x806E8A0u;
L_806E89E: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x806E8A1u; pc = t & ~1u; goto out; }
L_806E8A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E8A2: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_806E8A4: cyc -= 2; w8(r1 + 0, r0);
L_806E8A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E8A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E8AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5626(void)
{
    REGS();
    switch (pc) {
    case 0x806E8B0u: goto L_806E8B0;
    case 0x806E8B2u: goto L_806E8B2;
    case 0x806E8B4u: goto L_806E8B4;
    case 0x806E8B6u: goto L_806E8B6;
    case 0x806E8B8u: goto L_806E8B8;
    case 0x806E8BAu: goto L_806E8BA;
    case 0x806E8BCu: goto L_806E8BC;
    case 0x806E8BEu: goto L_806E8BE;
    case 0x806E8C0u: goto L_806E8C0;
    case 0x806E8C2u: goto L_806E8C2;
    case 0x806E8C4u: goto L_806E8C4;
    case 0x806E8C6u: goto L_806E8C6;
    case 0x806E8C8u: goto L_806E8C8;
    case 0x806E8CAu: goto L_806E8CA;
    case 0x806E8CCu: goto L_806E8CC;
    case 0x806E8CEu: goto L_806E8CE;
    case 0x806E8D0u: goto L_806E8D0;
    case 0x806E8D2u: goto L_806E8D2;
    case 0x806E8D4u: goto L_806E8D4;
    case 0x806E8D6u: goto L_806E8D6;
    case 0x806E8D8u: goto L_806E8D8;
    case 0x806E8DAu: goto L_806E8DA;
    case 0x806E8DCu: goto L_806E8DC;
    case 0x806E8DEu: goto L_806E8DE;
    case 0x806E8E0u: goto L_806E8E0;
    case 0x806E8E2u: goto L_806E8E2;
    case 0x806E8E4u: goto L_806E8E4;
    case 0x806E8E6u: goto L_806E8E6;
    case 0x806E8E8u: goto L_806E8E8;
    case 0x806E8EAu: goto L_806E8EA;
    case 0x806E8ECu: goto L_806E8EC;
    case 0x806E8EEu: goto L_806E8EE;
    case 0x806E8F0u: goto L_806E8F0;
    case 0x806E8F2u: goto L_806E8F2;
    case 0x806E8F4u: goto L_806E8F4;
    case 0x806E8F6u: goto L_806E8F6;
    case 0x806E8F8u: goto L_806E8F8;
    case 0x806E8FAu: goto L_806E8FA;
    case 0x806E8FCu: goto L_806E8FC;
    case 0x806E8FEu: goto L_806E8FE;
    case 0x806E900u: goto L_806E900;
    case 0x806E902u: goto L_806E902;
    case 0x806E904u: goto L_806E904;
    case 0x806E906u: goto L_806E906;
    case 0x806E908u: goto L_806E908;
    case 0x806E90Au: goto L_806E90A;
    case 0x806E90Cu: goto L_806E90C;
    default: goto bad;
    }
L_806E8B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E8B2: cyc -= 2; r13 -= 4;
L_806E8B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E8B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E8B8: cyc -= 2; ADDS(r1, r1, 0x46u);
L_806E8BA: cyc -= 2; r0 = ldr16(r1 + 0);
L_806E8BC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806E8BE: cyc -= 2; w16(r1 + 0, r0);
L_806E8C0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806E8C2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_806E8C4: cyc -= 2; CMP(r0, 0x8u);
L_806E8C6: cyc -= 2; if (!fc || fz) goto L_806E8D2;
L_806E8C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E8CA: cyc -= 2; w16(r1 + 0, r0);
L_806E8CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E8CE: cyc -= 2; r14 = 0x806E8D2u;
L_806E8D0: cyc -= 2; { u32 t = r14 + 130; r14 = 0x806E8D3u; pc = t & ~1u; goto out; }
L_806E8D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E8D4: cyc -= 2; r14 = 0x806E8D8u;
L_806E8D6: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x806E8D9u; pc = t & ~1u; goto out; }
L_806E8D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E8DA: cyc -= 2; r1 = r13;
L_806E8DC: cyc -= 2; r14 = 0x806E8E0u;
L_806E8DE: cyc -= 2; { u32 t = r14 + 172; r14 = 0x806E8E1u; pc = t & ~1u; goto out; }
L_806E8E0: cyc -= 2; r0 = r13;
L_806E8E2: cyc -= 2; r1 = ldr16(r0 + 0);
L_806E8E4: cyc -= 2; r2 = ldr16(r0 + 2);
L_806E8E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E8E8: cyc -= 2; r14 = 0x80038ECu;
L_806E8EA: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x806E8EDu; pc = t & ~1u; goto out; }
L_806E8EC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806E8EE: cyc -= 2; r2 = 0x24u; NZ(r2);
L_806E8F0: cyc -= 2; r0 = ldrsh(r4 + r2);
L_806E8F2: cyc -= 2; CMP(r0, 0x0u);
L_806E8F4: cyc -= 2; if (fn == fv) goto L_806E8F8;
L_806E8F6: cyc -= 2; SUBS(r0, 0u, r0);
L_806E8F8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_806E8FA: cyc -= 2; CMP(r0, r1);
L_806E8FC: cyc -= 2; if (fc && !fz) goto L_806E902;
L_806E8FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E900: cyc -= 2; goto L_806E90A;
L_806E902: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E904: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806E906: cyc -= 2; r14 = 0x806E90Au;
L_806E908: cyc -= 2; { u32 t = r14 + 170; r14 = 0x806E90Bu; pc = t & ~1u; goto out; }
L_806E90A: cyc -= 2; r13 += 4;
L_806E90C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5627(void)
{
    REGS();
    switch (pc) {
    case 0x806E910u: goto L_806E910;
    case 0x806E912u: goto L_806E912;
    case 0x806E914u: goto L_806E914;
    case 0x806E916u: goto L_806E916;
    case 0x806E918u: goto L_806E918;
    case 0x806E91Au: goto L_806E91A;
    case 0x806E91Cu: goto L_806E91C;
    case 0x806E91Eu: goto L_806E91E;
    case 0x806E920u: goto L_806E920;
    case 0x806E922u: goto L_806E922;
    case 0x806E924u: goto L_806E924;
    case 0x806E926u: goto L_806E926;
    case 0x806E928u: goto L_806E928;
    case 0x806E92Au: goto L_806E92A;
    case 0x806E92Cu: goto L_806E92C;
    case 0x806E92Eu: goto L_806E92E;
    case 0x806E930u: goto L_806E930;
    default: goto bad;
    }
L_806E910: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E912: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806E914: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806E916: cyc -= 2; ADDS(r1, r1, 0x46u);
L_806E918: cyc -= 2; r0 = ldr16(r1 + 0);
L_806E91A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806E91C: cyc -= 2; w16(r1 + 0, r0);
L_806E91E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806E920: cyc -= 2; CMP(r0, 0x0u);
L_806E922: cyc -= 2; if (fz) goto L_806E928;
L_806E924: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E926: cyc -= 2; goto L_806E930;
L_806E928: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806E92A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806E92C: cyc -= 2; r14 = 0x806E930u;
L_806E92E: cyc -= 2; { u32 t = r14 + 132; r14 = 0x806E931u; pc = t & ~1u; goto out; }
L_806E930: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5628(void)
{
    REGS();
    switch (pc) {
    case 0x806E934u: goto L_806E934;
    case 0x806E936u: goto L_806E936;
    case 0x806E938u: goto L_806E938;
    case 0x806E93Au: goto L_806E93A;
    case 0x806E93Cu: goto L_806E93C;
    case 0x806E93Eu: goto L_806E93E;
    case 0x806E940u: goto L_806E940;
    case 0x806E942u: goto L_806E942;
    case 0x806E944u: goto L_806E944;
    case 0x806E946u: goto L_806E946;
    case 0x806E948u: goto L_806E948;
    case 0x806E94Au: goto L_806E94A;
    case 0x806E94Cu: goto L_806E94C;
    case 0x806E94Eu: goto L_806E94E;
    case 0x806E950u: goto L_806E950;
    default: goto bad;
    }
L_806E934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E936: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806E938: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806E93A: cyc -= 2; r1 = rd8(r0 + 0);
L_806E93C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806E93E: cyc -= 2; r0 &= r1; NZ(r0);
L_806E940: cyc -= 2; CMP(r0, 0x0u);
L_806E942: cyc -= 2; if (!fz) goto L_806E948;
L_806E944: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E946: cyc -= 2; goto L_806E950;
L_806E948: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806E94A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E94C: cyc -= 2; r14 = 0x806E950u;
L_806E94E: cyc -= 2; { u32 t = r14 + 100; r14 = 0x806E951u; pc = t & ~1u; goto out; }
L_806E950: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5629(void)
{
    REGS();
    switch (pc) {
    case 0x806E954u: goto L_806E954;
    case 0x806E956u: goto L_806E956;
    case 0x806E958u: goto L_806E958;
    case 0x806E95Au: goto L_806E95A;
    case 0x806E95Cu: goto L_806E95C;
    case 0x806E95Eu: goto L_806E95E;
    case 0x806E960u: goto L_806E960;
    case 0x806E962u: goto L_806E962;
    case 0x806E964u: goto L_806E964;
    case 0x806E966u: goto L_806E966;
    case 0x806E968u: goto L_806E968;
    case 0x806E96Au: goto L_806E96A;
    case 0x806E96Cu: goto L_806E96C;
    case 0x806E96Eu: goto L_806E96E;
    case 0x806E970u: goto L_806E970;
    case 0x806E972u: goto L_806E972;
    case 0x806E974u: goto L_806E974;
    case 0x806E976u: goto L_806E976;
    case 0x806E978u: goto L_806E978;
    case 0x806E97Au: goto L_806E97A;
    case 0x806E97Cu: goto L_806E97C;
    case 0x806E97Eu: goto L_806E97E;
    case 0x806E980u: goto L_806E980;
    case 0x806E982u: goto L_806E982;
    case 0x806E984u: goto L_806E984;
    case 0x806E986u: goto L_806E986;
    case 0x806E988u: goto L_806E988;
    case 0x806E98Au: goto L_806E98A;
    default: goto bad;
    }
L_806E954: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E956: cyc -= 2; r13 -= 4;
L_806E958: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806E95A: cyc -= 2; r1 = r13;
L_806E95C: cyc -= 2; r14 = 0x806E960u;
L_806E95E: cyc -= 2; { u32 t = r14 + 44; r14 = 0x806E961u; pc = t & ~1u; goto out; }
L_806E960: cyc -= 2; r0 = r13;
L_806E962: cyc -= 2; r1 = ldr16(r0 + 0);
L_806E964: cyc -= 2; r2 = ldr16(r0 + 2);
L_806E966: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E968: cyc -= 2; r14 = 0x800396Cu;
L_806E96A: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x806E96Du; pc = t & ~1u; goto out; }
L_806E96C: cyc -= 2; w8(r4 + 21, r0);
L_806E96E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806E970: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_806E972: cyc -= 2; r1 = rd8(r0 + 0);
L_806E974: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806E976: cyc -= 2; r0 &= r1; NZ(r0);
L_806E978: cyc -= 2; CMP(r0, 0x0u);
L_806E97A: cyc -= 2; if (!fz) goto L_806E988;
L_806E97C: cyc -= 2; r0 = rd8(r4 + 21);
L_806E97E: cyc -= 2; r14 = 0x806E982u;
L_806E980: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x806E983u; pc = t & ~1u; goto out; }
L_806E982: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806E984: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_806E986: cyc -= 2; w8(r1 + 0, r0);
L_806E988: cyc -= 2; r13 += 4;
L_806E98A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E98Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5630(void)
{
    REGS();
    switch (pc) {
    case 0x806E98Cu: goto L_806E98C;
    case 0x806E98Eu: goto L_806E98E;
    case 0x806E990u: goto L_806E990;
    case 0x806E992u: goto L_806E992;
    case 0x806E994u: goto L_806E994;
    case 0x806E996u: goto L_806E996;
    case 0x806E998u: goto L_806E998;
    case 0x806E99Au: goto L_806E99A;
    case 0x806E99Cu: goto L_806E99C;
    case 0x806E99Eu: goto L_806E99E;
    case 0x806E9A0u: goto L_806E9A0;
    case 0x806E9A2u: goto L_806E9A2;
    case 0x806E9A4u: goto L_806E9A4;
    case 0x806E9A6u: goto L_806E9A6;
    case 0x806E9A8u: goto L_806E9A8;
    case 0x806E9AAu: goto L_806E9AA;
    case 0x806E9ACu: goto L_806E9AC;
    default: goto bad;
    }
L_806E98C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806E98E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806E990: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_806E992: cyc -= 2; r2 = rd8(r2 + 0);
L_806E994: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_806E996: cyc -= 2; r3 = ldr32(r0 + 84);
L_806E998: cyc -= 2; ADDS(r3, r3, r2);
L_806E99A: cyc -= 2; r2 = 0x3000BF0u;
L_806E99C: cyc -= 2; r0 = ldr16(r3 + 2);
L_806E99E: cyc -= 2; r4 = ldr16(r2 + 6);
L_806E9A0: cyc -= 2; ADDS(r0, r0, r4);
L_806E9A2: cyc -= 2; w16(r1 + 0, r0);
L_806E9A4: cyc -= 2; r0 = ldr16(r3 + 4);
L_806E9A6: cyc -= 2; r2 = ldr16(r2 + 8);
L_806E9A8: cyc -= 2; ADDS(r0, r0, r2);
L_806E9AA: cyc -= 2; w16(r1 + 2, r0);
L_806E9AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5631(void)
{
    REGS();
    switch (pc) {
    case 0x806E9B4u: goto L_806E9B4;
    case 0x806E9B6u: goto L_806E9B6;
    case 0x806E9B8u: goto L_806E9B8;
    case 0x806E9BAu: goto L_806E9BA;
    case 0x806E9BCu: goto L_806E9BC;
    case 0x806E9BEu: goto L_806E9BE;
    case 0x806E9C0u: goto L_806E9C0;
    case 0x806E9C2u: goto L_806E9C2;
    case 0x806E9C4u: goto L_806E9C4;
    default: goto bad;
    }
L_806E9B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E9B6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806E9B8: cyc -= 2; ADDS(r3, r3, 0x3Fu);
L_806E9BA: cyc -= 2; r2 = rd8(r3 + 0);
L_806E9BC: cyc -= 2; ADDS(r2, r2, r1);
L_806E9BE: cyc -= 2; w8(r3 + 0, r2);
L_806E9C0: cyc -= 2; r14 = 0x806E9C4u;
L_806E9C2: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806E9C5u; pc = t & ~1u; goto out; }
L_806E9C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5632(void)
{
    REGS();
    switch (pc) {
    case 0x806E9C8u: goto L_806E9C8;
    case 0x806E9CAu: goto L_806E9CA;
    case 0x806E9CCu: goto L_806E9CC;
    case 0x806E9CEu: goto L_806E9CE;
    case 0x806E9D0u: goto L_806E9D0;
    case 0x806E9D2u: goto L_806E9D2;
    case 0x806E9D4u: goto L_806E9D4;
    case 0x806E9D6u: goto L_806E9D6;
    case 0x806E9D8u: goto L_806E9D8;
    case 0x806E9DAu: goto L_806E9DA;
    case 0x806E9DCu: goto L_806E9DC;
    case 0x806E9DEu: goto L_806E9DE;
    case 0x806E9E0u: goto L_806E9E0;
    case 0x806E9E2u: goto L_806E9E2;
    case 0x806E9E4u: goto L_806E9E4;
    default: goto bad;
    }
L_806E9C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E9CA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806E9CC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_806E9CE: cyc -= 2; r2 = rd8(r1 + 0);
L_806E9D0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_806E9D2: cyc -= 2; r1 = ldr32(r0 + 84);
L_806E9D4: cyc -= 2; ADDS(r1, r1, r2);
L_806E9D6: cyc -= 2; r3 = 0x8114654u;
L_806E9D8: cyc -= 2; r2 = rd8(r1 + 0);
L_806E9DA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806E9DC: cyc -= 2; ADDS(r2, r2, r3);
L_806E9DE: cyc -= 2; r2 = ldr32(r2 + 0);
L_806E9E0: cyc -= 2; r14 = 0x80009E4u;
L_806E9E2: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x806E9E5u; pc = t & ~1u; goto out; }
L_806E9E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5633(void)
{
    REGS();
    switch (pc) {
    case 0x806E9ECu: goto L_806E9EC;
    case 0x806E9EEu: goto L_806E9EE;
    case 0x806E9F0u: goto L_806E9F0;
    case 0x806E9F2u: goto L_806E9F2;
    case 0x806E9F4u: goto L_806E9F4;
    case 0x806E9F6u: goto L_806E9F6;
    case 0x806E9F8u: goto L_806E9F8;
    case 0x806E9FAu: goto L_806E9FA;
    case 0x806E9FCu: goto L_806E9FC;
    case 0x806E9FEu: goto L_806E9FE;
    case 0x806EA00u: goto L_806EA00;
    case 0x806EA02u: goto L_806EA02;
    case 0x806EA04u: goto L_806EA04;
    case 0x806EA06u: goto L_806EA06;
    case 0x806EA08u: goto L_806EA08;
    default: goto bad;
    }
L_806E9EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806E9EE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806E9F0: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_806E9F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806E9F4: cyc -= 2; w8(r2 + 0, r1);
L_806E9F6: cyc -= 2; r14 = 0x806D9FAu;
L_806E9F8: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x806E9FBu; pc = t & ~1u; goto out; }
L_806E9FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E9FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806E9FE: cyc -= 2; w8(r0 + 22, r1);
L_806EA00: cyc -= 2; ADDS(r0, r0, 0x46u);
L_806EA02: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806EA04: cyc -= 2; w16(r0 + 0, r1);
L_806EA06: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EA08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5634(void)
{
    REGS();
    switch (pc) {
    case 0x806EA0Cu: goto L_806EA0C;
    case 0x806EA0Eu: goto L_806EA0E;
    case 0x806EA10u: goto L_806EA10;
    case 0x806EA12u: goto L_806EA12;
    case 0x806EA14u: goto L_806EA14;
    case 0x806EA16u: goto L_806EA16;
    case 0x806EA18u: goto L_806EA18;
    default: goto bad;
    }
L_806EA0C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_806EA0E: cyc -= 2; w8(r0 + 22, r2);
L_806EA10: cyc -= 2; r1 = ldr16(r1 + 2);
L_806EA12: cyc -= 2; ADDS(r0, r0, 0x46u);
L_806EA14: cyc -= 2; w16(r0 + 0, r1);
L_806EA16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EA18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5635(void)
{
    REGS();
    switch (pc) {
    case 0x806EA1Cu: goto L_806EA1C;
    case 0x806EA1Eu: goto L_806EA1E;
    case 0x806EA20u: goto L_806EA20;
    case 0x806EA22u: goto L_806EA22;
    case 0x806EA24u: goto L_806EA24;
    case 0x806EA26u: goto L_806EA26;
    case 0x806EA28u: goto L_806EA28;
    case 0x806EA2Au: goto L_806EA2A;
    case 0x806EA2Cu: goto L_806EA2C;
    case 0x806EA2Eu: goto L_806EA2E;
    case 0x806EA30u: goto L_806EA30;
    case 0x806EA32u: goto L_806EA32;
    case 0x806EA34u: goto L_806EA34;
    case 0x806EA36u: goto L_806EA36;
    case 0x806EA38u: goto L_806EA38;
    case 0x806EA3Au: goto L_806EA3A;
    case 0x806EA3Cu: goto L_806EA3C;
    case 0x806EA3Eu: goto L_806EA3E;
    case 0x806EA40u: goto L_806EA40;
    case 0x806EA42u: goto L_806EA42;
    case 0x806EA44u: goto L_806EA44;
    case 0x806EA46u: goto L_806EA46;
    case 0x806EA48u: goto L_806EA48;
    case 0x806EA4Au: goto L_806EA4A;
    case 0x806EA4Cu: goto L_806EA4C;
    case 0x806EA4Eu: goto L_806EA4E;
    case 0x806EA50u: goto L_806EA50;
    default: goto bad;
    }
L_806EA1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EA1E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806EA20: cyc -= 2; r0 = ldr16(r1 + 0);
L_806EA22: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_806EA24: cyc -= 2; CMP(r0, 0x0u);
L_806EA26: cyc -= 2; if (fz) goto L_806EA34;
L_806EA28: cyc -= 2; ADDS(r2, r3, 0x0u);
L_806EA2A: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_806EA2C: cyc -= 2; r1 = rd8(r2 + 0);
L_806EA2E: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_806EA30: cyc -= 2; r0 &= r1; NZ(r0);
L_806EA32: cyc -= 2; goto L_806EA3E;
L_806EA34: cyc -= 2; ADDS(r2, r3, 0x0u);
L_806EA36: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_806EA38: cyc -= 2; r1 = rd8(r2 + 0);
L_806EA3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EA3C: cyc -= 2; r0 |= r1; NZ(r0);
L_806EA3E: cyc -= 2; w8(r2 + 0, r0);
L_806EA40: cyc -= 2; ADDS(r1, r3, 0x0u);
L_806EA42: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_806EA44: cyc -= 2; r0 = rd8(r1 + 0);
L_806EA46: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806EA48: cyc -= 2; w8(r1 + 0, r0);
L_806EA4A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806EA4C: cyc -= 2; r14 = 0x806DA50u;
L_806EA4E: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x806EA51u; pc = t & ~1u; goto out; }
L_806EA50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5636(void)
{
    REGS();
    switch (pc) {
    case 0x806EA54u: goto L_806EA54;
    case 0x806EA56u: goto L_806EA56;
    case 0x806EA58u: goto L_806EA58;
    case 0x806EA5Au: goto L_806EA5A;
    case 0x806EA5Cu: goto L_806EA5C;
    case 0x806EA5Eu: goto L_806EA5E;
    case 0x806EA60u: goto L_806EA60;
    case 0x806EA62u: goto L_806EA62;
    case 0x806EA64u: goto L_806EA64;
    case 0x806EA66u: goto L_806EA66;
    case 0x806EA68u: goto L_806EA68;
    default: goto bad;
    }
L_806EA54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EA56: cyc -= 2; r1 = ldr16(r1 + 2);
L_806EA58: cyc -= 2; w16(r0 + 36, r1);
L_806EA5A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806EA5C: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_806EA5E: cyc -= 2; r1 = rd8(r2 + 0);
L_806EA60: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806EA62: cyc -= 2; w8(r2 + 0, r1);
L_806EA64: cyc -= 2; r14 = 0x806DA68u;
L_806EA66: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x806EA69u; pc = t & ~1u; goto out; }
L_806EA68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EA6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5637(void)
{
    REGS();
    switch (pc) {
    case 0x806EA6Cu: goto L_806EA6C;
    case 0x806EA6Eu: goto L_806EA6E;
    case 0x806EA70u: goto L_806EA70;
    case 0x806EA72u: goto L_806EA72;
    case 0x806EA74u: goto L_806EA74;
    case 0x806EA76u: goto L_806EA76;
    case 0x806EA78u: goto L_806EA78;
    case 0x806EA7Au: goto L_806EA7A;
    case 0x806EA7Cu: goto L_806EA7C;
    case 0x806EA7Eu: goto L_806EA7E;
    case 0x806EA80u: goto L_806EA80;
    case 0x806EA82u: goto L_806EA82;
    case 0x806EA84u: goto L_806EA84;
    default: goto bad;
    }
L_806EA6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EA6E: cyc -= 2; r1 = ldr16(r1 + 0);
L_806EA70: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_806EA72: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806EA74: cyc -= 2; ADDS(r2, r2, 0x3Eu);
L_806EA76: cyc -= 2; w8(r2 + 0, r1);
L_806EA78: cyc -= 2; ADDS(r2, r2, 0x1u);
L_806EA7A: cyc -= 2; r1 = rd8(r2 + 0);
L_806EA7C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_806EA7E: cyc -= 2; w8(r2 + 0, r1);
L_806EA80: cyc -= 2; r14 = 0x806DA84u;
L_806EA82: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x806EA85u; pc = t & ~1u; goto out; }
L_806EA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5638(void)
{
    REGS();
    switch (pc) {
    case 0x806EA88u: goto L_806EA88;
    case 0x806EA8Au: goto L_806EA8A;
    case 0x806EA8Cu: goto L_806EA8C;
    case 0x806EA8Eu: goto L_806EA8E;
    case 0x806EA90u: goto L_806EA90;
    case 0x806EA92u: goto L_806EA92;
    case 0x806EA94u: goto L_806EA94;
    case 0x806EA96u: goto L_806EA96;
    case 0x806EA98u: goto L_806EA98;
    case 0x806EA9Au: goto L_806EA9A;
    case 0x806EA9Cu: goto L_806EA9C;
    case 0x806EA9Eu: goto L_806EA9E;
    case 0x806EAA0u: goto L_806EAA0;
    case 0x806EAA2u: goto L_806EAA2;
    case 0x806EAA4u: goto L_806EAA4;
    case 0x806EAA6u: goto L_806EAA6;
    case 0x806EAA8u: goto L_806EAA8;
    case 0x806EAAAu: goto L_806EAAA;
    case 0x806EAACu: goto L_806EAAC;
    case 0x806EAAEu: goto L_806EAAE;
    case 0x806EAB0u: goto L_806EAB0;
    case 0x806EAB2u: goto L_806EAB2;
    case 0x806EAB4u: goto L_806EAB4;
    default: goto bad;
    }
L_806EA88: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806EA8A: cyc -= 2; w8(r0 + 22, r1);
L_806EA8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EA8E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806EA90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EA92: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806EA94: cyc -= 2; w32(r0 + 84, r1);
L_806EA96: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806EA98: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_806EA9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806EA9C: cyc -= 2; w8(r2 + 0, r1);
L_806EA9E: cyc -= 2; r14 = 0x806DAA2u;
L_806EAA0: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x806EAA3u; pc = t & ~1u; goto out; }
L_806EAA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EAA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806EAA6: cyc -= 2; w8(r0 + 22, r2);
L_806EAA8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_806EAAA: cyc -= 2; r2 = rd8(r0 + 0);
L_806EAAC: cyc -= 2; ADDS(r2, r2, 0x1u);
L_806EAAE: cyc -= 2; w8(r0 + 0, r2);
L_806EAB0: cyc -= 2; r0 = ldr16(r1 + 0);
L_806EAB2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_806EAB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EAB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5639(void)
{
    REGS();
    switch (pc) {
    case 0x806EAB8u: goto L_806EAB8;
    case 0x806EABAu: goto L_806EABA;
    case 0x806EABCu: goto L_806EABC;
    case 0x806EABEu: goto L_806EABE;
    case 0x806EAC0u: goto L_806EAC0;
    case 0x806EAC2u: goto L_806EAC2;
    case 0x806EAC4u: goto L_806EAC4;
    case 0x806EAC6u: goto L_806EAC6;
    case 0x806EAC8u: goto L_806EAC8;
    case 0x806EACAu: goto L_806EACA;
    case 0x806EACCu: goto L_806EACC;
    case 0x806EACEu: goto L_806EACE;
    case 0x806EAD0u: goto L_806EAD0;
    case 0x806EAD2u: goto L_806EAD2;
    case 0x806EAD4u: goto L_806EAD4;
    case 0x806EAD6u: goto L_806EAD6;
    case 0x806EAD8u: goto L_806EAD8;
    case 0x806EADAu: goto L_806EADA;
    case 0x806EADCu: goto L_806EADC;
    case 0x806EADEu: goto L_806EADE;
    case 0x806EAE0u: goto L_806EAE0;
    case 0x806EAE2u: goto L_806EAE2;
    case 0x806EAE4u: goto L_806EAE4;
    case 0x806EAE6u: goto L_806EAE6;
    case 0x806EAE8u: goto L_806EAE8;
    case 0x806EAEAu: goto L_806EAEA;
    case 0x806EAECu: goto L_806EAEC;
    case 0x806EAEEu: goto L_806EAEE;
    case 0x806EAF0u: goto L_806EAF0;
    case 0x806EAF2u: goto L_806EAF2;
    case 0x806EAF4u: goto L_806EAF4;
    case 0x806EAF6u: goto L_806EAF6;
    case 0x806EAF8u: goto L_806EAF8;
    case 0x806EAFAu: goto L_806EAFA;
    case 0x806EAFCu: goto L_806EAFC;
    case 0x806EAFEu: goto L_806EAFE;
    case 0x806EB00u: goto L_806EB00;
    case 0x806EB02u: goto L_806EB02;
    case 0x806EB04u: goto L_806EB04;
    case 0x806EB06u: goto L_806EB06;
    case 0x806EB08u: goto L_806EB08;
    case 0x806EB0Au: goto L_806EB0A;
    case 0x806EB0Cu: goto L_806EB0C;
    case 0x806EB0Eu: goto L_806EB0E;
    case 0x806EB10u: goto L_806EB10;
    case 0x806EB12u: goto L_806EB12;
    case 0x806EB14u: goto L_806EB14;
    case 0x806EB16u: goto L_806EB16;
    case 0x806EB18u: goto L_806EB18;
    case 0x806EB1Au: goto L_806EB1A;
    case 0x806EB1Cu: goto L_806EB1C;
    case 0x806EB1Eu: goto L_806EB1E;
    case 0x806EB20u: goto L_806EB20;
    case 0x806EB22u: goto L_806EB22;
    case 0x806EB24u: goto L_806EB24;
    case 0x806EB26u: goto L_806EB26;
    case 0x806EB28u: goto L_806EB28;
    case 0x806EB2Au: goto L_806EB2A;
    case 0x806EB2Cu: goto L_806EB2C;
    case 0x806EB2Eu: goto L_806EB2E;
    case 0x806EB30u: goto L_806EB30;
    case 0x806EB32u: goto L_806EB32;
    case 0x806EB34u: goto L_806EB34;
    case 0x806EB36u: goto L_806EB36;
    case 0x806EB38u: goto L_806EB38;
    case 0x806EB3Au: goto L_806EB3A;
    case 0x806EB3Cu: goto L_806EB3C;
    case 0x806EB3Eu: goto L_806EB3E;
    case 0x806EB40u: goto L_806EB40;
    case 0x806EB42u: goto L_806EB42;
    case 0x806EB44u: goto L_806EB44;
    case 0x806EB46u: goto L_806EB46;
    case 0x806EB48u: goto L_806EB48;
    case 0x806EB4Au: goto L_806EB4A;
    case 0x806EB4Cu: goto L_806EB4C;
    case 0x806EB4Eu: goto L_806EB4E;
    case 0x806EB50u: goto L_806EB50;
    default: goto bad;
    }
L_806EAB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EABA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806EABC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806EABE: cyc -= 2; r0 = rd8(r0 + 0);
L_806EAC0: cyc -= 2; CMP(r1, r0);
L_806EAC2: cyc -= 2; if (fz) goto L_806EAE0;
L_806EAC4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EAC6: cyc -= 2; ADDS(r0, r0, 0x26u);
L_806EAC8: cyc -= 2; r0 = rd8(r0 + 0);
L_806EACA: cyc -= 2; CMP(r0, 0x0u);
L_806EACC: cyc -= 2; if (fz) goto L_806EAD6;
L_806EACE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EAD0: cyc -= 2; r14 = 0x8003AD4u;
L_806EAD2: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x806EAD5u; pc = t & ~1u; goto out; }
L_806EAD4: cyc -= 2; goto L_806EADC;
L_806EAD6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EAD8: cyc -= 2; r14 = 0x8003ADCu;
L_806EADA: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x806EADDu; pc = t & ~1u; goto out; }
L_806EADC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EADE: cyc -= 2; goto L_806EAE2;
L_806EAE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EAE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EAE4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806EAE6: cyc -= 2; r13 -= 4;
L_806EAE8: cyc -= 2; r7 = 0x3003DA8u;
L_806EAEA: cyc -= 2; r5 = ldr32(r7 + 4);
L_806EAEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EAEE: cyc -= 2; CMP(r5, r7);
L_806EAF0: cyc -= 2; if (fz) goto L_806EAFA;
L_806EAF2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806EAF4: cyc -= 2; r5 = ldr32(r5 + 4);
L_806EAF6: cyc -= 2; CMP(r5, r7);
L_806EAF8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806EAF2u; goto out; } goto L_806EAF2; }
L_806EAFA: cyc -= 2; CMP(r0, 0x1u);
L_806EAFC: cyc -= 2; if (!fc || fz) goto L_806EB4E;
L_806EAFE: cyc -= 2; r5 = ldr32(r7 + 4);
L_806EB00: cyc -= 2; CMP(r5, r7);
L_806EB02: cyc -= 2; if (fz) goto L_806EB4E;
L_806EB04: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806EB06: cyc -= 2; r1 = rd8(r5 + 16);
L_806EB08: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EB0A: cyc -= 2; r0 &= r1; NZ(r0);
L_806EB0C: cyc -= 2; CMP(r0, 0x0u);
L_806EB0E: cyc -= 2; if (fz) goto L_806EB48;
L_806EB10: cyc -= 2; r1 = rd8(r5 + 23);
L_806EB12: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EB14: cyc -= 2; r0 &= r1; NZ(r0);
L_806EB16: cyc -= 2; CMP(r0, 0x0u);
L_806EB18: cyc -= 2; if (fz) goto L_806EB48;
L_806EB1A: cyc -= 2; r4 = ldr32(r5 + 4);
L_806EB1C: cyc -= 2; CMP(r4, r7);
L_806EB1E: cyc -= 2; if (fz) goto L_806EB48;
L_806EB20: cyc -= 2; r6 = 0x1u; NZ(r6);
L_806EB22: cyc -= 2; r1 = rd8(r4 + 16);
L_806EB24: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806EB26: cyc -= 2; r0 &= r1; NZ(r0);
L_806EB28: cyc -= 2; CMP(r0, 0x0u);
L_806EB2A: cyc -= 2; if (fz) goto L_806EB42;
L_806EB2C: cyc -= 2; r1 = rd8(r4 + 23);
L_806EB2E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806EB30: cyc -= 2; r0 &= r1; NZ(r0);
L_806EB32: cyc -= 2; CMP(r0, 0x0u);
L_806EB34: cyc -= 2; if (fz) goto L_806EB42;
L_806EB36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806EB38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806EB3A: cyc -= 2; w32(r13 + 0, r2);
L_806EB3C: cyc -= 2; r14 = 0x8003B40u;
L_806EB3E: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x806EB41u; pc = t & ~1u; goto out; }
L_806EB40: cyc -= 2; r2 = ldr32(r13 + 0);
L_806EB42: cyc -= 2; r4 = ldr32(r4 + 4);
L_806EB44: cyc -= 2; CMP(r4, r7);
L_806EB46: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806EB22u; goto out; } goto L_806EB22; }
L_806EB48: cyc -= 2; r5 = ldr32(r5 + 4);
L_806EB4A: cyc -= 2; CMP(r5, r7);
L_806EB4C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806EB06u; goto out; } goto L_806EB06; }
L_806EB4E: cyc -= 2; r13 += 4;
L_806EB50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EB52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5640(void)
{
    REGS();
    switch (pc) {
    case 0x806EB58u: goto L_806EB58;
    case 0x806EB5Au: goto L_806EB5A;
    case 0x806EB5Cu: goto L_806EB5C;
    case 0x806EB5Eu: goto L_806EB5E;
    case 0x806EB60u: goto L_806EB60;
    case 0x806EB62u: goto L_806EB62;
    case 0x806EB64u: goto L_806EB64;
    case 0x806EB66u: goto L_806EB66;
    case 0x806EB68u: goto L_806EB68;
    case 0x806EB6Au: goto L_806EB6A;
    case 0x806EB6Cu: goto L_806EB6C;
    case 0x806EB6Eu: goto L_806EB6E;
    case 0x806EB70u: goto L_806EB70;
    case 0x806EB72u: goto L_806EB72;
    case 0x806EB74u: goto L_806EB74;
    case 0x806EB76u: goto L_806EB76;
    case 0x806EB78u: goto L_806EB78;
    case 0x806EB7Au: goto L_806EB7A;
    case 0x806EB7Cu: goto L_806EB7C;
    default: goto bad;
    }
L_806EB58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806EB5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806EB5C: cyc -= 2; r14 = 0x8001B60u;
L_806EB5E: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x806EB61u; pc = t & ~1u; goto out; }
L_806EB60: cyc -= 2; r1 = 0x8001B24u;
L_806EB62: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806EB64: cyc -= 2; ADDS(r0, r0, r1);
L_806EB66: cyc -= 2; r0 = ldr32(r0 + 0);
L_806EB68: cyc -= 2; r1 = ldr16(r0 + 0);
L_806EB6A: cyc -= 2; r2 = ldr16(r0 + 2);
L_806EB6C: cyc -= 2; r3 = ldr16(r0 + 4);
L_806EB6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EB70: cyc -= 2; r14 = 0x801DB74u;
L_806EB72: cyc -= 2; { u32 t = r14 + 1144; r14 = 0x806EB75u; pc = t & ~1u; goto out; }
L_806EB74: cyc -= 2; r0 = 0x3003F80u;
L_806EB76: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_806EB78: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806EB7A: cyc -= 2; w8(r0 + 0, r1);
L_806EB7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5641(void)
{
    REGS();
    switch (pc) {
    case 0x806EB88u: goto L_806EB88;
    case 0x806EB8Au: goto L_806EB8A;
    case 0x806EB8Cu: goto L_806EB8C;
    case 0x806EB8Eu: goto L_806EB8E;
    case 0x806EB90u: goto L_806EB90;
    case 0x806EB92u: goto L_806EB92;
    case 0x806EB94u: goto L_806EB94;
    case 0x806EB96u: goto L_806EB96;
    case 0x806EB98u: goto L_806EB98;
    case 0x806EB9Au: goto L_806EB9A;
    case 0x806EB9Cu: goto L_806EB9C;
    case 0x806EB9Eu: goto L_806EB9E;
    case 0x806EBA0u: goto L_806EBA0;
    default: goto bad;
    }
L_806EB88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806EB8A: cyc -= 2; r14 = 0x801DB8Eu;
L_806EB8C: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x806EB8Fu; pc = t & ~1u; goto out; }
L_806EB8E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806EB90: cyc -= 2; SUBS(r4, 0u, r4);
L_806EB92: cyc -= 2; r0 = 0x2022740u;
L_806EB94: cyc -= 2; r0 = rd8(r0 + 0);
L_806EB96: cyc -= 2; CMP(r0, 0x1u);
L_806EB98: cyc -= 2; if (fz) { pc = 0x806EBB2u; goto out; }
L_806EB9A: cyc -= 2; CMP(r0, 0x2u);
L_806EB9C: cyc -= 2; if (fz) { pc = 0x806EBA8u; goto out; }
L_806EB9E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806EBA0: cyc -= 2; { pc = 0x806EBBEu; goto out; }
    pc = 0x806EBA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5642(void)
{
    REGS();
    switch (pc) {
    case 0x806EBA8u: goto L_806EBA8;
    case 0x806EBAAu: goto L_806EBAA;
    case 0x806EBACu: goto L_806EBAC;
    case 0x806EBAEu: goto L_806EBAE;
    case 0x806EBB0u: goto L_806EBB0;
    case 0x806EBB2u: goto L_806EBB2;
    case 0x806EBB4u: goto L_806EBB4;
    case 0x806EBB6u: goto L_806EBB6;
    case 0x806EBB8u: goto L_806EBB8;
    case 0x806EBBAu: goto L_806EBBA;
    case 0x806EBBCu: goto L_806EBBC;
    case 0x806EBBEu: goto L_806EBBE;
    case 0x806EBC0u: goto L_806EBC0;
    default: goto bad;
    }
L_806EBA8: cyc -= 2; r0 = 0x3003F80u;
L_806EBAA: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_806EBAC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806EBAE: cyc -= 2; w8(r0 + 0, r1);
L_806EBB0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806EBB2: cyc -= 2; r14 = 0x8078BB6u;
L_806EBB4: cyc -= 2; { u32 t = r14 + 18; r14 = 0x806EBB7u; pc = t & ~1u; goto out; }
L_806EBB6: cyc -= 2; r0 = 0x3003F80u;
L_806EBB8: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_806EBBA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806EBBC: cyc -= 2; w8(r0 + 0, r1);
L_806EBBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EBC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EBC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5643(void)
{
    REGS();
    switch (pc) {
    case 0x806EBC8u: goto L_806EBC8;
    case 0x806EBCAu: goto L_806EBCA;
    case 0x806EBCCu: goto L_806EBCC;
    case 0x806EBCEu: goto L_806EBCE;
    case 0x806EBD0u: goto L_806EBD0;
    case 0x806EBD2u: goto L_806EBD2;
    case 0x806EBD4u: goto L_806EBD4;
    case 0x806EBD6u: goto L_806EBD6;
    case 0x806EBD8u: goto L_806EBD8;
    case 0x806EBDAu: goto L_806EBDA;
    case 0x806EBDCu: goto L_806EBDC;
    case 0x806EBDEu: goto L_806EBDE;
    case 0x806EBE0u: goto L_806EBE0;
    default: goto bad;
    }
L_806EBC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EBCA: cyc -= 2; r14 = 0x8001BCEu;
L_806EBCC: cyc -= 2; { u32 t = r14 + 2828; r14 = 0x806EBCFu; pc = t & ~1u; goto out; }
L_806EBCE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806EBD0: cyc -= 2; CMP(r1, 0x0u);
L_806EBD2: cyc -= 2; if (fz) goto L_806EBE0;
L_806EBD4: cyc -= 2; r0 = 0x2002A40u;
L_806EBD6: cyc -= 2; r2 = 0x1C1u;
L_806EBD8: cyc -= 2; ADDS(r0, r0, r2);
L_806EBDA: cyc -= 2; ADDS(r0, r1, r0);
L_806EBDC: cyc -= 2; r1 = 0xF3u; NZ(r1);
L_806EBDE: cyc -= 2; w8(r0 + 0, r1);
L_806EBE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EBE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5644(void)
{
    REGS();
    switch (pc) {
    case 0x806EBECu: goto L_806EBEC;
    case 0x806EBEEu: goto L_806EBEE;
    case 0x806EBF0u: goto L_806EBF0;
    case 0x806EBF2u: goto L_806EBF2;
    case 0x806EBF4u: goto L_806EBF4;
    case 0x806EBF6u: goto L_806EBF6;
    case 0x806EBF8u: goto L_806EBF8;
    case 0x806EBFAu: goto L_806EBFA;
    case 0x806EBFCu: goto L_806EBFC;
    case 0x806EBFEu: goto L_806EBFE;
    case 0x806EC00u: goto L_806EC00;
    case 0x806EC02u: goto L_806EC02;
    case 0x806EC04u: goto L_806EC04;
    case 0x806EC06u: goto L_806EC06;
    case 0x806EC08u: goto L_806EC08;
    case 0x806EC0Au: goto L_806EC0A;
    case 0x806EC0Cu: goto L_806EC0C;
    case 0x806EC0Eu: goto L_806EC0E;
    case 0x806EC10u: goto L_806EC10;
    default: goto bad;
    }
L_806EBEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806EBEE: cyc -= 2; r7 = r8_;
L_806EBF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_806EBF2: cyc -= 2; r8_ = r0;
L_806EBF4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806EBF6: cyc -= 2; r1 = ldr16(r6 + 2);
L_806EBF8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
L_806EBFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EBFC: cyc -= 2; r7 &= r0; NZ(r7);
L_806EBFE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_806EC00: cyc -= 2; r1 &= r0; NZ(r1);
L_806EC02: cyc -= 2; CMP(r1, 0x6u);
L_806EC04: cyc -= 2; if (!fc || fz) goto L_806EC08;
L_806EC06: cyc -= 2; { pc = 0x806ED72u; goto out; }
L_806EC08: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806EC0A: cyc -= 2; r1 = 0x806EC18u;
L_806EC0C: cyc -= 2; ADDS(r0, r0, r1);
L_806EC0E: cyc -= 2; r0 = ldr32(r0 + 0);
L_806EC10: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806EC12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5645(void)
{
    REGS();
    switch (pc) {
    case 0x806EC34u: goto L_806EC34;
    case 0x806EC36u: goto L_806EC36;
    case 0x806EC38u: goto L_806EC38;
    case 0x806EC3Au: goto L_806EC3A;
    case 0x806EC3Cu: goto L_806EC3C;
    case 0x806EC3Eu: goto L_806EC3E;
    case 0x806EC40u: goto L_806EC40;
    case 0x806EC42u: goto L_806EC42;
    case 0x806EC44u: goto L_806EC44;
    case 0x806EC46u: goto L_806EC46;
    case 0x806EC48u: goto L_806EC48;
    case 0x806EC4Au: goto L_806EC4A;
    case 0x806EC4Cu: goto L_806EC4C;
    case 0x806EC4Eu: goto L_806EC4E;
    default: goto bad;
    }
L_806EC34: cyc -= 2; r4 = ldr32(r6 + 0);
L_806EC36: cyc -= 2; { u32 v = r4; fc = (v >> 11) & 1; r1 = (u32)((s32)v >> 12); NZ(r1); }
L_806EC38: cyc -= 2; r0 = 0xFu; NZ(r0);
L_806EC3A: cyc -= 2; r1 &= r0; NZ(r1);
L_806EC3C: cyc -= 2; r0 = 0xFFFu;
L_806EC3E: cyc -= 2; r4 &= r0; NZ(r4);
L_806EC40: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806EC42: cyc -= 2; CMP(r1, 0x1u);
L_806EC44: cyc -= 2; if (fz) { pc = 0x806EC6Au; goto out; }
L_806EC46: cyc -= 2; CMP(r1, 0x1u);
L_806EC48: cyc -= 2; if (!fz && fn == fv) { pc = 0x806EC54u; goto out; }
L_806EC4A: cyc -= 2; CMP(r1, 0x0u);
L_806EC4C: cyc -= 2; if (fz) { pc = 0x806EC5Au; goto out; }
L_806EC4E: cyc -= 2; { pc = 0x806EC88u; goto out; }
    pc = 0x806EC50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5646(void)
{
    REGS();
    switch (pc) {
    case 0x806EC54u: goto L_806EC54;
    case 0x806EC56u: goto L_806EC56;
    case 0x806EC58u: goto L_806EC58;
    case 0x806EC5Au: goto L_806EC5A;
    case 0x806EC5Cu: goto L_806EC5C;
    case 0x806EC5Eu: goto L_806EC5E;
    case 0x806EC60u: goto L_806EC60;
    case 0x806EC62u: goto L_806EC62;
    case 0x806EC64u: goto L_806EC64;
    case 0x806EC66u: goto L_806EC66;
    case 0x806EC68u: goto L_806EC68;
    case 0x806EC6Au: goto L_806EC6A;
    case 0x806EC6Cu: goto L_806EC6C;
    case 0x806EC6Eu: goto L_806EC6E;
    case 0x806EC70u: goto L_806EC70;
    case 0x806EC72u: goto L_806EC72;
    case 0x806EC74u: goto L_806EC74;
    case 0x806EC76u: goto L_806EC76;
    case 0x806EC78u: goto L_806EC78;
    case 0x806EC7Au: goto L_806EC7A;
    case 0x806EC7Cu: goto L_806EC7C;
    case 0x806EC7Eu: goto L_806EC7E;
    case 0x806EC80u: goto L_806EC80;
    case 0x806EC82u: goto L_806EC82;
    case 0x806EC84u: goto L_806EC84;
    case 0x806EC86u: goto L_806EC86;
    case 0x806EC88u: goto L_806EC88;
    case 0x806EC8Au: goto L_806EC8A;
    case 0x806EC8Cu: goto L_806EC8C;
    case 0x806EC8Eu: goto L_806EC8E;
    case 0x806EC90u: goto L_806EC90;
    case 0x806EC92u: goto L_806EC92;
    case 0x806EC94u: goto L_806EC94;
    case 0x806EC96u: goto L_806EC96;
    case 0x806EC98u: goto L_806EC98;
    case 0x806EC9Au: goto L_806EC9A;
    case 0x806EC9Cu: goto L_806EC9C;
    case 0x806EC9Eu: goto L_806EC9E;
    case 0x806ECA0u: goto L_806ECA0;
    case 0x806ECA2u: goto L_806ECA2;
    case 0x806ECA4u: goto L_806ECA4;
    case 0x806ECA6u: goto L_806ECA6;
    case 0x806ECA8u: goto L_806ECA8;
    default: goto bad;
    }
L_806EC54: cyc -= 2; CMP(r1, 0x2u);
L_806EC56: cyc -= 2; if (fz) goto L_806EC7A;
L_806EC58: cyc -= 2; goto L_806EC88;
L_806EC5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EC5C: cyc -= 2; r14 = 0x807BC60u;
L_806EC5E: cyc -= 2; { u32 t = r14 + 2560; r14 = 0x806EC61u; pc = t & ~1u; goto out; }
L_806EC60: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806EC62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EC64: cyc -= 2; r14 = 0x807BC68u;
L_806EC66: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x806EC69u; pc = t & ~1u; goto out; }
L_806EC68: cyc -= 2; goto L_806EC88;
L_806EC6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EC6C: cyc -= 2; r14 = 0x807BC70u;
L_806EC6E: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x806EC71u; pc = t & ~1u; goto out; }
L_806EC70: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806EC72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EC74: cyc -= 2; r14 = 0x807BC78u;
L_806EC76: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x806EC79u; pc = t & ~1u; goto out; }
L_806EC78: cyc -= 2; goto L_806EC88;
L_806EC7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EC7C: cyc -= 2; r14 = 0x807BC80u;
L_806EC7E: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x806EC81u; pc = t & ~1u; goto out; }
L_806EC80: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806EC82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EC84: cyc -= 2; r14 = 0x807BC88u;
L_806EC86: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x806EC89u; pc = t & ~1u; goto out; }
L_806EC88: cyc -= 2; CMP(r5, 0x0u);
L_806EC8A: cyc -= 2; if (fz) { pc = 0x806ED82u; goto out; }
L_806EC8C: cyc -= 2; { pc = 0x806ED8Cu; goto out; }
L_806EC8E: cyc -= 2; r4 = ldr32(r6 + 0);
L_806EC90: cyc -= 2; { u32 v = r4; fc = (v >> 11) & 1; r1 = (u32)((s32)v >> 12); NZ(r1); }
L_806EC92: cyc -= 2; r0 = 0xFu; NZ(r0);
L_806EC94: cyc -= 2; r1 &= r0; NZ(r1);
L_806EC96: cyc -= 2; r0 = 0xFFFu;
L_806EC98: cyc -= 2; r4 &= r0; NZ(r4);
L_806EC9A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806EC9C: cyc -= 2; CMP(r1, 0x1u);
L_806EC9E: cyc -= 2; if (fz) { pc = 0x806ECCAu; goto out; }
L_806ECA0: cyc -= 2; CMP(r1, 0x1u);
L_806ECA2: cyc -= 2; if (!fz && fn == fv) { pc = 0x806ECB0u; goto out; }
L_806ECA4: cyc -= 2; CMP(r1, 0x0u);
L_806ECA6: cyc -= 2; if (fz) { pc = 0x806ECB6u; goto out; }
L_806ECA8: cyc -= 2; { if (cyc <= 0) { pc = 0x806EC88u; goto out; } goto L_806EC88; }
    pc = 0x806ECAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5647(void)
{
    REGS();
    switch (pc) {
    case 0x806ECB0u: goto L_806ECB0;
    case 0x806ECB2u: goto L_806ECB2;
    case 0x806ECB4u: goto L_806ECB4;
    case 0x806ECB6u: goto L_806ECB6;
    case 0x806ECB8u: goto L_806ECB8;
    case 0x806ECBAu: goto L_806ECBA;
    case 0x806ECBCu: goto L_806ECBC;
    case 0x806ECBEu: goto L_806ECBE;
    case 0x806ECC0u: goto L_806ECC0;
    case 0x806ECC2u: goto L_806ECC2;
    case 0x806ECC4u: goto L_806ECC4;
    case 0x806ECC6u: goto L_806ECC6;
    case 0x806ECC8u: goto L_806ECC8;
    case 0x806ECCAu: goto L_806ECCA;
    case 0x806ECCCu: goto L_806ECCC;
    case 0x806ECCEu: goto L_806ECCE;
    case 0x806ECD0u: goto L_806ECD0;
    case 0x806ECD2u: goto L_806ECD2;
    case 0x806ECD4u: goto L_806ECD4;
    case 0x806ECD6u: goto L_806ECD6;
    case 0x806ECD8u: goto L_806ECD8;
    case 0x806ECDAu: goto L_806ECDA;
    case 0x806ECDCu: goto L_806ECDC;
    case 0x806ECDEu: goto L_806ECDE;
    case 0x806ECE0u: goto L_806ECE0;
    case 0x806ECE2u: goto L_806ECE2;
    case 0x806ECE4u: goto L_806ECE4;
    case 0x806ECE6u: goto L_806ECE6;
    case 0x806ECE8u: goto L_806ECE8;
    case 0x806ECEAu: goto L_806ECEA;
    case 0x806ECECu: goto L_806ECEC;
    case 0x806ECEEu: goto L_806ECEE;
    case 0x806ECF0u: goto L_806ECF0;
    case 0x806ECF2u: goto L_806ECF2;
    case 0x806ECF4u: goto L_806ECF4;
    case 0x806ECF6u: goto L_806ECF6;
    case 0x806ECF8u: goto L_806ECF8;
    case 0x806ECFAu: goto L_806ECFA;
    case 0x806ECFCu: goto L_806ECFC;
    case 0x806ECFEu: goto L_806ECFE;
    case 0x806ED00u: goto L_806ED00;
    case 0x806ED02u: goto L_806ED02;
    case 0x806ED04u: goto L_806ED04;
    case 0x806ED06u: goto L_806ED06;
    case 0x806ED08u: goto L_806ED08;
    case 0x806ED0Au: goto L_806ED0A;
    case 0x806ED0Cu: goto L_806ED0C;
    case 0x806ED0Eu: goto L_806ED0E;
    case 0x806ED10u: goto L_806ED10;
    case 0x806ED12u: goto L_806ED12;
    case 0x806ED14u: goto L_806ED14;
    default: goto bad;
    }
L_806ECB0: cyc -= 2; CMP(r1, 0x2u);
L_806ECB2: cyc -= 2; if (fz) goto L_806ECDE;
L_806ECB4: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECB8: cyc -= 2; r14 = 0x807BCBCu;
L_806ECBA: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x806ECBDu; pc = t & ~1u; goto out; }
L_806ECBC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806ECBE: cyc -= 2; CMP(r5, 0x0u);
L_806ECC0: cyc -= 2; if (fz) { pc = 0x806EC62u; goto out; }
L_806ECC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECC4: cyc -= 2; r14 = 0x807BCC8u;
L_806ECC6: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x806ECC9u; pc = t & ~1u; goto out; }
L_806ECC8: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECCC: cyc -= 2; r14 = 0x807BCD0u;
L_806ECCE: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x806ECD1u; pc = t & ~1u; goto out; }
L_806ECD0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806ECD2: cyc -= 2; CMP(r5, 0x0u);
L_806ECD4: cyc -= 2; if (fz) { pc = 0x806EC72u; goto out; }
L_806ECD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECD8: cyc -= 2; r14 = 0x807BCDCu;
L_806ECDA: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x806ECDDu; pc = t & ~1u; goto out; }
L_806ECDC: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECE0: cyc -= 2; r14 = 0x807BCE4u;
L_806ECE2: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x806ECE5u; pc = t & ~1u; goto out; }
L_806ECE4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806ECE6: cyc -= 2; CMP(r5, 0x0u);
L_806ECE8: cyc -= 2; if (!fz) goto L_806ECF2;
L_806ECEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECEC: cyc -= 2; r14 = 0x807BCF0u;
L_806ECEE: cyc -= 2; { u32 t = r14 + 2616; r14 = 0x806ECF1u; pc = t & ~1u; goto out; }
L_806ECF0: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ECF4: cyc -= 2; r14 = 0x807BCF8u;
L_806ECF6: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x806ECF9u; pc = t & ~1u; goto out; }
L_806ECF8: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECFA: cyc -= 2; r4 = ldr32(r6 + 0);
L_806ECFC: cyc -= 2; { u32 v = r4; fc = (v >> 11) & 1; r1 = (u32)((s32)v >> 12); NZ(r1); }
L_806ECFE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_806ED00: cyc -= 2; r1 &= r0; NZ(r1);
L_806ED02: cyc -= 2; r0 = 0xFFFu;
L_806ED04: cyc -= 2; r4 &= r0; NZ(r4);
L_806ED06: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806ED08: cyc -= 2; CMP(r1, 0x4u);
L_806ED0A: cyc -= 2; if (fc && !fz) { pc = 0x806EC88u; goto out; }
L_806ED0C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806ED0E: cyc -= 2; r1 = 0x806ED20u;
L_806ED10: cyc -= 2; ADDS(r0, r0, r1);
L_806ED12: cyc -= 2; r0 = ldr32(r0 + 0);
L_806ED14: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806ED16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5648(void)
{
    REGS();
    switch (pc) {
    case 0x806ED34u: goto L_806ED34;
    case 0x806ED36u: goto L_806ED36;
    case 0x806ED38u: goto L_806ED38;
    case 0x806ED3Au: goto L_806ED3A;
    case 0x806ED3Cu: goto L_806ED3C;
    case 0x806ED3Eu: goto L_806ED3E;
    case 0x806ED40u: goto L_806ED40;
    case 0x806ED42u: goto L_806ED42;
    case 0x806ED44u: goto L_806ED44;
    case 0x806ED46u: goto L_806ED46;
    case 0x806ED48u: goto L_806ED48;
    case 0x806ED4Au: goto L_806ED4A;
    case 0x806ED4Cu: goto L_806ED4C;
    case 0x806ED4Eu: goto L_806ED4E;
    case 0x806ED50u: goto L_806ED50;
    case 0x806ED52u: goto L_806ED52;
    case 0x806ED54u: goto L_806ED54;
    case 0x806ED56u: goto L_806ED56;
    case 0x806ED58u: goto L_806ED58;
    case 0x806ED5Au: goto L_806ED5A;
    case 0x806ED5Cu: goto L_806ED5C;
    case 0x806ED5Eu: goto L_806ED5E;
    case 0x806ED60u: goto L_806ED60;
    case 0x806ED62u: goto L_806ED62;
    case 0x806ED64u: goto L_806ED64;
    case 0x806ED66u: goto L_806ED66;
    case 0x806ED68u: goto L_806ED68;
    case 0x806ED6Au: goto L_806ED6A;
    case 0x806ED6Cu: goto L_806ED6C;
    case 0x806ED6Eu: goto L_806ED6E;
    case 0x806ED70u: goto L_806ED70;
    case 0x806ED72u: goto L_806ED72;
    case 0x806ED74u: goto L_806ED74;
    case 0x806ED76u: goto L_806ED76;
    case 0x806ED78u: goto L_806ED78;
    case 0x806ED7Au: goto L_806ED7A;
    case 0x806ED7Cu: goto L_806ED7C;
    case 0x806ED7Eu: goto L_806ED7E;
    case 0x806ED80u: goto L_806ED80;
    case 0x806ED82u: goto L_806ED82;
    case 0x806ED84u: goto L_806ED84;
    default: goto bad;
    }
L_806ED34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ED36: cyc -= 2; r14 = 0x807BD3Au;
L_806ED38: cyc -= 2; { u32 t = r14 + 2342; r14 = 0x806ED3Bu; pc = t & ~1u; goto out; }
L_806ED3A: cyc -= 2; goto L_806ED60;
L_806ED3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ED3E: cyc -= 2; r14 = 0x807BD42u;
L_806ED40: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x806ED43u; pc = t & ~1u; goto out; }
L_806ED42: cyc -= 2; goto L_806ED60;
L_806ED44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ED46: cyc -= 2; r14 = 0x807BD4Au;
L_806ED48: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x806ED4Bu; pc = t & ~1u; goto out; }
L_806ED4A: cyc -= 2; goto L_806ED60;
L_806ED4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ED4E: cyc -= 2; r14 = 0x801DD52u;
L_806ED50: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x806ED53u; pc = t & ~1u; goto out; }
L_806ED52: cyc -= 2; goto L_806ED60;
L_806ED54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ED56: cyc -= 2; r14 = 0x807BD5Au;
L_806ED58: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x806ED5Bu; pc = t & ~1u; goto out; }
L_806ED5A: cyc -= 2; CMP(r0, 0x0u);
L_806ED5C: cyc -= 2; if (fz) goto L_806ED60;
L_806ED5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806ED60: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806ED62: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ED64: cyc -= 2; r1 = ldr32(r6 + 4);
L_806ED66: cyc -= 2; CMP(r1, 0x0u);
L_806ED68: cyc -= 2; if (fz) goto L_806ED72;
L_806ED6A: cyc -= 2; r0 = r8_;
L_806ED6C: cyc -= 2; r14 = 0x8000D70u;
L_806ED6E: cyc -= 2; { u32 t = r14 + 460; r14 = 0x806ED71u; pc = t & ~1u; goto out; }
L_806ED70: cyc -= 2; { pc = 0x806ED9Eu; goto out; }
L_806ED72: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806ED74: cyc -= 2; { pc = 0x806ED8Eu; goto out; }
L_806ED76: cyc -= 2; r0 = 0x3003F80u;
L_806ED78: cyc -= 2; r0 = ldr32(r0 + 48);
L_806ED7A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806ED7C: cyc -= 2; r0 &= r1; NZ(r0);
L_806ED7E: cyc -= 2; CMP(r0, 0x0u);
L_806ED80: cyc -= 2; if (fz) { pc = 0x806ED8Cu; goto out; }
L_806ED82: cyc -= 2; r0 = ldr16(r6 + 6);
L_806ED84: cyc -= 2; { pc = 0x806ED8Eu; goto out; }
    pc = 0x806ED86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5649(void)
{
    REGS();
    switch (pc) {
    case 0x806ED8Cu: goto L_806ED8C;
    case 0x806ED8Eu: goto L_806ED8E;
    case 0x806ED90u: goto L_806ED90;
    case 0x806ED92u: goto L_806ED92;
    case 0x806ED94u: goto L_806ED94;
    case 0x806ED96u: goto L_806ED96;
    case 0x806ED98u: goto L_806ED98;
    case 0x806ED9Au: goto L_806ED9A;
    case 0x806ED9Cu: goto L_806ED9C;
    case 0x806ED9Eu: goto L_806ED9E;
    case 0x806EDA0u: goto L_806EDA0;
    case 0x806EDA2u: goto L_806EDA2;
    case 0x806EDA4u: goto L_806EDA4;
    case 0x806EDA6u: goto L_806EDA6;
    case 0x806EDA8u: goto L_806EDA8;
    case 0x806EDAAu: goto L_806EDAA;
    case 0x806EDACu: goto L_806EDAC;
    case 0x806EDAEu: goto L_806EDAE;
    case 0x806EDB0u: goto L_806EDB0;
    case 0x806EDB2u: goto L_806EDB2;
    case 0x806EDB4u: goto L_806EDB4;
    case 0x806EDB6u: goto L_806EDB6;
    case 0x806EDB8u: goto L_806EDB8;
    case 0x806EDBAu: goto L_806EDBA;
    case 0x806EDBCu: goto L_806EDBC;
    case 0x806EDBEu: goto L_806EDBE;
    case 0x806EDC0u: goto L_806EDC0;
    case 0x806EDC2u: goto L_806EDC2;
    default: goto bad;
    }
L_806ED8C: cyc -= 2; r0 = ldr16(r6 + 4);
L_806ED8E: cyc -= 2; CMP(r7, 0x0u);
L_806ED90: cyc -= 2; if (fz) goto L_806ED9A;
L_806ED92: cyc -= 2; r1 = r8_;
L_806ED94: cyc -= 2; r14 = 0x8055D98u;
L_806ED96: cyc -= 2; { u32 t = r14 + 384; r14 = 0x806ED99u; pc = t & ~1u; goto out; }
L_806ED98: cyc -= 2; goto L_806ED9E;
L_806ED9A: cyc -= 2; r14 = 0x8055D9Eu;
L_806ED9C: cyc -= 2; { u32 t = r14 + 346; r14 = 0x806ED9Fu; pc = t & ~1u; goto out; }
L_806ED9E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806EDA0: cyc -= 2; r8_ = r3;
L_806EDA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EDA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EDA6: cyc -= 2; r2 = 0x2033A90u;
L_806EDA8: cyc -= 2; r0 = rd8(r2 + 8);
L_806EDAA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806EDAC: cyc -= 2; r0 ^= r1; NZ(r0);
L_806EDAE: cyc -= 2; w8(r2 + 8, r0);
L_806EDB0: cyc -= 2; r1 = rd8(r2 + 8);
L_806EDB2: cyc -= 2; ADDS(r0, r1, 0x7u);
L_806EDB4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_806EDB6: cyc -= 2; r3 = 0x868u;
L_806EDB8: cyc -= 2; ADDS(r1, r2, r3);
L_806EDBA: cyc -= 2; ADDS(r0, r0, r1);
L_806EDBC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_806EDBE: cyc -= 2; r14 = 0x801CDC2u;
L_806EDC0: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x806EDC3u; pc = t & ~1u; goto out; }
L_806EDC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EDC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5650(void)
{
    REGS();
    switch (pc) {
    case 0x806EDCCu: goto L_806EDCC;
    case 0x806EDCEu: goto L_806EDCE;
    case 0x806EDD0u: goto L_806EDD0;
    case 0x806EDD2u: goto L_806EDD2;
    case 0x806EDD4u: goto L_806EDD4;
    case 0x806EDD6u: goto L_806EDD6;
    default: goto bad;
    }
L_806EDCC: cyc -= 2; r0 = 0x2033A90u;
L_806EDCE: cyc -= 2; r1 = rd8(r0 + 8);
L_806EDD0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806EDD2: cyc -= 2; r1 ^= r2; NZ(r1);
L_806EDD4: cyc -= 2; w8(r0 + 8, r1);
L_806EDD6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EDD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5651(void)
{
    REGS();
    switch (pc) {
    case 0x806EDDCu: goto L_806EDDC;
    case 0x806EDDEu: goto L_806EDDE;
    case 0x806EDE0u: goto L_806EDE0;
    case 0x806EDE2u: goto L_806EDE2;
    case 0x806EDE4u: goto L_806EDE4;
    case 0x806EDE6u: goto L_806EDE6;
    case 0x806EDE8u: goto L_806EDE8;
    case 0x806EDEAu: goto L_806EDEA;
    case 0x806EDECu: goto L_806EDEC;
    case 0x806EDEEu: goto L_806EDEE;
    case 0x806EDF0u: goto L_806EDF0;
    case 0x806EDF2u: goto L_806EDF2;
    case 0x806EDF4u: goto L_806EDF4;
    case 0x806EDF6u: goto L_806EDF6;
    default: goto bad;
    }
L_806EDDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806EDDE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806EDE0: cyc -= 2; r2 = 0x3001160u;
L_806EDE2: cyc -= 2; r1 = rd8(r2 + 20);
L_806EDE4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806EDE6: cyc -= 2; r0 &= r1; NZ(r0);
L_806EDE8: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806EDEA: cyc -= 2; CMP(r0, 0x0u);
L_806EDEC: cyc -= 2; if (fz) { pc = 0x806EDFCu; goto out; }
L_806EDEE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_806EDF0: cyc -= 2; r1 = ldrsh(r3 + r0);
L_806EDF2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_806EDF4: cyc -= 2; r0 = ldrsh(r4 + r2);
L_806EDF6: cyc -= 2; { pc = 0x806EE04u; goto out; }
    pc = 0x806EDF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5652(void)
{
    REGS();
    switch (pc) {
    case 0x806EDFCu: goto L_806EDFC;
    case 0x806EDFEu: goto L_806EDFE;
    case 0x806EE00u: goto L_806EE00;
    case 0x806EE02u: goto L_806EE02;
    case 0x806EE04u: goto L_806EE04;
    case 0x806EE06u: goto L_806EE06;
    case 0x806EE08u: goto L_806EE08;
    case 0x806EE0Au: goto L_806EE0A;
    case 0x806EE0Cu: goto L_806EE0C;
    case 0x806EE0Eu: goto L_806EE0E;
    case 0x806EE10u: goto L_806EE10;
    case 0x806EE12u: goto L_806EE12;
    case 0x806EE14u: goto L_806EE14;
    case 0x806EE16u: goto L_806EE16;
    case 0x806EE18u: goto L_806EE18;
    case 0x806EE1Au: goto L_806EE1A;
    case 0x806EE1Cu: goto L_806EE1C;
    case 0x806EE1Eu: goto L_806EE1E;
    case 0x806EE20u: goto L_806EE20;
    case 0x806EE22u: goto L_806EE22;
    case 0x806EE24u: goto L_806EE24;
    case 0x806EE26u: goto L_806EE26;
    case 0x806EE28u: goto L_806EE28;
    case 0x806EE2Au: goto L_806EE2A;
    case 0x806EE2Cu: goto L_806EE2C;
    case 0x806EE2Eu: goto L_806EE2E;
    case 0x806EE30u: goto L_806EE30;
    case 0x806EE32u: goto L_806EE32;
    case 0x806EE34u: goto L_806EE34;
    case 0x806EE36u: goto L_806EE36;
    case 0x806EE38u: goto L_806EE38;
    case 0x806EE3Au: goto L_806EE3A;
    case 0x806EE3Cu: goto L_806EE3C;
    case 0x806EE3Eu: goto L_806EE3E;
    case 0x806EE40u: goto L_806EE40;
    case 0x806EE42u: goto L_806EE42;
    case 0x806EE44u: goto L_806EE44;
    default: goto bad;
    }
L_806EDFC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_806EDFE: cyc -= 2; r1 = ldrsh(r3 + r0);
L_806EE00: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806EE02: cyc -= 2; r0 = ldrsh(r4 + r2);
L_806EE04: cyc -= 2; SUBS(r1, r1, r0);
L_806EE06: cyc -= 2; CMP(r1, 0x0u);
L_806EE08: cyc -= 2; if (fn == fv) goto L_806EE0C;
L_806EE0A: cyc -= 2; SUBS(r1, 0u, r1);
L_806EE0C: cyc -= 2; CMP(r1, 0x40u);
L_806EE0E: cyc -= 2; if (!fz && fn == fv) goto L_806EE14;
L_806EE10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EE12: cyc -= 2; goto L_806EE22;
L_806EE14: cyc -= 2; r0 = 0x24u; NZ(r0);
L_806EE16: cyc -= 2; r1 = ldrsh(r3 + r0);
L_806EE18: cyc -= 2; r2 = rd8(r3 + 21);
L_806EE1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EE1C: cyc -= 2; r14 = 0x8001E20u;
L_806EE1E: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x806EE21u; pc = t & ~1u; goto out; }
L_806EE20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EE22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EE24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806EE26: cyc -= 2; r13 -= 136;
L_806EE28: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806EE2A: cyc -= 2; r2 = 0x3003F80u;
L_806EE2C: cyc -= 2; r1 = rd8(r2 + 28);
L_806EE2E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806EE30: cyc -= 2; r0 &= r1; NZ(r0);
L_806EE32: cyc -= 2; CMP(r0, 0x1u);
L_806EE34: cyc -= 2; if (!fz) { pc = 0x806EF20u; goto out; }
L_806EE36: cyc -= 2; r0 = rd8(r2 + 29);
L_806EE38: cyc -= 2; CMP(r0, 0x2u);
L_806EE3A: cyc -= 2; if (fz) { pc = 0x806EE60u; goto out; }
L_806EE3C: cyc -= 2; CMP(r0, 0x2u);
L_806EE3E: cyc -= 2; if (!fz && fn == fv) { pc = 0x806EE4Cu; goto out; }
L_806EE40: cyc -= 2; CMP(r0, 0x1u);
L_806EE42: cyc -= 2; if (fz) { pc = 0x806EE56u; goto out; }
L_806EE44: cyc -= 2; { pc = 0x806EE50u; goto out; }
    pc = 0x806EE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5653(void)
{
    REGS();
    switch (pc) {
    case 0x806EE4Cu: goto L_806EE4C;
    case 0x806EE4Eu: goto L_806EE4E;
    case 0x806EE50u: goto L_806EE50;
    case 0x806EE52u: goto L_806EE52;
    case 0x806EE54u: goto L_806EE54;
    case 0x806EE56u: goto L_806EE56;
    case 0x806EE58u: goto L_806EE58;
    case 0x806EE5Au: goto L_806EE5A;
    case 0x806EE5Cu: goto L_806EE5C;
    case 0x806EE5Eu: goto L_806EE5E;
    case 0x806EE60u: goto L_806EE60;
    case 0x806EE62u: goto L_806EE62;
    case 0x806EE64u: goto L_806EE64;
    case 0x806EE66u: goto L_806EE66;
    case 0x806EE68u: goto L_806EE68;
    case 0x806EE6Au: goto L_806EE6A;
    case 0x806EE6Cu: goto L_806EE6C;
    case 0x806EE6Eu: goto L_806EE6E;
    case 0x806EE70u: goto L_806EE70;
    case 0x806EE72u: goto L_806EE72;
    case 0x806EE74u: goto L_806EE74;
    case 0x806EE76u: goto L_806EE76;
    case 0x806EE78u: goto L_806EE78;
    case 0x806EE7Au: goto L_806EE7A;
    case 0x806EE7Cu: goto L_806EE7C;
    case 0x806EE7Eu: goto L_806EE7E;
    case 0x806EE80u: goto L_806EE80;
    case 0x806EE82u: goto L_806EE82;
    case 0x806EE84u: goto L_806EE84;
    case 0x806EE86u: goto L_806EE86;
    case 0x806EE88u: goto L_806EE88;
    case 0x806EE8Au: goto L_806EE8A;
    case 0x806EE8Cu: goto L_806EE8C;
    case 0x806EE8Eu: goto L_806EE8E;
    case 0x806EE90u: goto L_806EE90;
    case 0x806EE92u: goto L_806EE92;
    case 0x806EE94u: goto L_806EE94;
    case 0x806EE96u: goto L_806EE96;
    case 0x806EE98u: goto L_806EE98;
    case 0x806EE9Au: goto L_806EE9A;
    case 0x806EE9Cu: goto L_806EE9C;
    case 0x806EE9Eu: goto L_806EE9E;
    case 0x806EEA0u: goto L_806EEA0;
    case 0x806EEA2u: goto L_806EEA2;
    case 0x806EEA4u: goto L_806EEA4;
    case 0x806EEA6u: goto L_806EEA6;
    case 0x806EEA8u: goto L_806EEA8;
    case 0x806EEAAu: goto L_806EEAA;
    case 0x806EEACu: goto L_806EEAC;
    case 0x806EEAEu: goto L_806EEAE;
    case 0x806EEB0u: goto L_806EEB0;
    case 0x806EEB2u: goto L_806EEB2;
    case 0x806EEB4u: goto L_806EEB4;
    case 0x806EEB6u: goto L_806EEB6;
    case 0x806EEB8u: goto L_806EEB8;
    case 0x806EEBAu: goto L_806EEBA;
    case 0x806EEBCu: goto L_806EEBC;
    case 0x806EEBEu: goto L_806EEBE;
    case 0x806EEC0u: goto L_806EEC0;
    case 0x806EEC2u: goto L_806EEC2;
    case 0x806EEC4u: goto L_806EEC4;
    case 0x806EEC6u: goto L_806EEC6;
    case 0x806EEC8u: goto L_806EEC8;
    case 0x806EECAu: goto L_806EECA;
    case 0x806EECCu: goto L_806EECC;
    case 0x806EECEu: goto L_806EECE;
    case 0x806EED0u: goto L_806EED0;
    case 0x806EED2u: goto L_806EED2;
    case 0x806EED4u: goto L_806EED4;
    case 0x806EED6u: goto L_806EED6;
    case 0x806EED8u: goto L_806EED8;
    case 0x806EEDAu: goto L_806EEDA;
    case 0x806EEDCu: goto L_806EEDC;
    case 0x806EEDEu: goto L_806EEDE;
    case 0x806EEE0u: goto L_806EEE0;
    case 0x806EEE2u: goto L_806EEE2;
    case 0x806EEE4u: goto L_806EEE4;
    case 0x806EEE6u: goto L_806EEE6;
    case 0x806EEE8u: goto L_806EEE8;
    case 0x806EEEAu: goto L_806EEEA;
    case 0x806EEECu: goto L_806EEEC;
    case 0x806EEEEu: goto L_806EEEE;
    case 0x806EEF0u: goto L_806EEF0;
    case 0x806EEF2u: goto L_806EEF2;
    case 0x806EEF4u: goto L_806EEF4;
    case 0x806EEF6u: goto L_806EEF6;
    case 0x806EEF8u: goto L_806EEF8;
    case 0x806EEFAu: goto L_806EEFA;
    default: goto bad;
    }
L_806EE4C: cyc -= 2; CMP(r0, 0x3u);
L_806EE4E: cyc -= 2; if (fz) goto L_806EE6A;
L_806EE50: cyc -= 2; ADDS(r3, r5, 0x0u);
L_806EE52: cyc -= 2; ADDS(r3, r3, 0x46u);
L_806EE54: cyc -= 2; goto L_806EE76;
L_806EE56: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806EE58: cyc -= 2; ADDS(r1, r1, 0x46u);
L_806EE5A: cyc -= 2; r0 = ldr16(r1 + 0);
L_806EE5C: cyc -= 2; ADDS(r0, r0, 0x40u);
L_806EE5E: cyc -= 2; goto L_806EE72;
L_806EE60: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806EE62: cyc -= 2; ADDS(r1, r1, 0x46u);
L_806EE64: cyc -= 2; r0 = ldr16(r1 + 0);
L_806EE66: cyc -= 2; ADDS(r0, r0, 0x80u);
L_806EE68: cyc -= 2; goto L_806EE72;
L_806EE6A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806EE6C: cyc -= 2; ADDS(r1, r1, 0x46u);
L_806EE6E: cyc -= 2; r0 = ldr16(r1 + 0);
L_806EE70: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_806EE72: cyc -= 2; w16(r1 + 0, r0);
L_806EE74: cyc -= 2; ADDS(r3, r1, 0x0u);
L_806EE76: cyc -= 2; ADDS(r2, r3, 0x0u);
L_806EE78: cyc -= 2; r0 = ldr16(r2 + 0);
L_806EE7A: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_806EE7C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806EE7E: cyc -= 2; CMP(r0, r1);
L_806EE80: cyc -= 2; if (!fc || fz) goto L_806EE84;
L_806EE82: cyc -= 2; w16(r2 + 0, r1);
L_806EE84: cyc -= 2; r6 = 0x3001160u;
L_806EE86: cyc -= 2; r0 = rd8(r6 + 20);
L_806EE88: cyc -= 2; r1 = 0xEu; NZ(r1);
L_806EE8A: cyc -= 2; r1 &= r0; NZ(r1);
L_806EE8C: cyc -= 2; r0 = 0x812661Cu;
L_806EE8E: cyc -= 2; ADDS(r1, r1, r0);
L_806EE90: cyc -= 2; r2 = r13;
L_806EE92: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EE94: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806EE96: cyc -= 2; r4 = ldr16(r6 + 46);
L_806EE98: cyc -= 2; ADDS(r0, r0, r4);
L_806EE9A: cyc -= 2; w16(r2 + 46, r0);
L_806EE9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EE9E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806EEA0: cyc -= 2; r1 = ldr16(r6 + 50);
L_806EEA2: cyc -= 2; ADDS(r0, r0, r1);
L_806EEA4: cyc -= 2; w16(r2 + 50, r0);
L_806EEA6: cyc -= 2; r4 = ldr16(r3 + 0);
L_806EEA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806EEAA: cyc -= 2; r1 = r13;
L_806EEAC: cyc -= 2; r14 = 0x8003EB0u;
L_806EEAE: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x806EEB1u; pc = t & ~1u; goto out; }
L_806EEB0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806EEB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806EEB4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806EEB6: cyc -= 2; r14 = 0x806EEBAu;
L_806EEB8: cyc -= 2; { u32 t = r14 + 322; r14 = 0x806EEBBu; pc = t & ~1u; goto out; }
L_806EEBA: cyc -= 2; r0 = r13;
L_806EEBC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806EEBE: cyc -= 2; r2 = 0x4u; NZ(r2);
L_806EEC0: cyc -= 2; r3 = 0x4u; NZ(r3);
L_806EEC2: cyc -= 2; r14 = 0x8003EC6u;
L_806EEC4: cyc -= 2; { u32 t = r14 + 878; r14 = 0x806EEC7u; pc = t & ~1u; goto out; }
L_806EEC6: cyc -= 2; CMP(r0, 0x0u);
L_806EEC8: cyc -= 2; if (fz) { pc = 0x806EF20u; goto out; }
L_806EECA: cyc -= 2; r0 = rd8(r5 + 28);
L_806EECC: cyc -= 2; r1 = 0xFu; NZ(r1);
L_806EECE: cyc -= 2; r1 &= r0; NZ(r1);
L_806EED0: cyc -= 2; CMP(r1, 0x2u);
L_806EED2: cyc -= 2; if (!fz) { pc = 0x806EF08u; goto out; }
L_806EED4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806EED6: cyc -= 2; w8(r5 + 13, r0);
L_806EED8: cyc -= 2; w32(r6 + 112, r5);
L_806EEDA: cyc -= 2; r1 = 0x3003F80u;
L_806EEDC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806EEDE: cyc -= 2; w8(r1 + 28, r0);
L_806EEE0: cyc -= 2; r0 = 0x11u; NZ(r0);
L_806EEE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806EEE4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806EEE6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806EEE8: cyc -= 2; r14 = 0x8076EECu;
L_806EEEA: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x806EEEDu; pc = t & ~1u; goto out; }
L_806EEEC: cyc -= 2; CMP(r0, 0x0u);
L_806EEEE: cyc -= 2; if (fz) goto L_806EEF4;
L_806EEF0: cyc -= 2; w32(r0 + 84, r5);
L_806EEF2: cyc -= 2; w32(r5 + 80, r0);
L_806EEF4: cyc -= 2; r0 = 0xEDu; NZ(r0);
L_806EEF6: cyc -= 2; r14 = 0x80A1EFAu;
L_806EEF8: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x806EEFBu; pc = t & ~1u; goto out; }
L_806EEFA: cyc -= 2; { pc = 0x806EF18u; goto out; }
    pc = 0x806EEFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5654(void)
{
    REGS();
    switch (pc) {
    case 0x806EF08u: goto L_806EF08;
    case 0x806EF0Au: goto L_806EF0A;
    case 0x806EF0Cu: goto L_806EF0C;
    case 0x806EF0Eu: goto L_806EF0E;
    case 0x806EF10u: goto L_806EF10;
    case 0x806EF12u: goto L_806EF12;
    case 0x806EF14u: goto L_806EF14;
    case 0x806EF16u: goto L_806EF16;
    case 0x806EF18u: goto L_806EF18;
    case 0x806EF1Au: goto L_806EF1A;
    default: goto bad;
    }
L_806EF08: cyc -= 2; CMP(r1, 0x1u);
L_806EF0A: cyc -= 2; if (!fz) goto L_806EF18;
L_806EF0C: cyc -= 2; r0 = 0x3003F80u;
L_806EF0E: cyc -= 2; r0 = ldr32(r0 + 44);
L_806EF10: cyc -= 2; w8(r0 + 10, r1);
L_806EF12: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_806EF14: cyc -= 2; r14 = 0x80A1F18u;
L_806EF16: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x806EF19u; pc = t & ~1u; goto out; }
L_806EF18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EF1A: cyc -= 2; { pc = 0x806EF22u; goto out; }
    pc = 0x806EF1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5655(void)
{
    REGS();
    switch (pc) {
    case 0x806EF20u: goto L_806EF20;
    case 0x806EF22u: goto L_806EF22;
    case 0x806EF24u: goto L_806EF24;
    default: goto bad;
    }
L_806EF20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EF22: cyc -= 2; r13 += 136;
L_806EF24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EF26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5656(void)
{
    REGS();
    switch (pc) {
    case 0x806EF28u: goto L_806EF28;
    case 0x806EF2Au: goto L_806EF2A;
    case 0x806EF2Cu: goto L_806EF2C;
    case 0x806EF2Eu: goto L_806EF2E;
    case 0x806EF30u: goto L_806EF30;
    case 0x806EF32u: goto L_806EF32;
    case 0x806EF34u: goto L_806EF34;
    case 0x806EF36u: goto L_806EF36;
    case 0x806EF38u: goto L_806EF38;
    case 0x806EF3Au: goto L_806EF3A;
    case 0x806EF3Cu: goto L_806EF3C;
    case 0x806EF3Eu: goto L_806EF3E;
    case 0x806EF40u: goto L_806EF40;
    case 0x806EF42u: goto L_806EF42;
    case 0x806EF44u: goto L_806EF44;
    case 0x806EF46u: goto L_806EF46;
    case 0x806EF48u: goto L_806EF48;
    case 0x806EF4Au: goto L_806EF4A;
    case 0x806EF4Cu: goto L_806EF4C;
    case 0x806EF4Eu: goto L_806EF4E;
    case 0x806EF50u: goto L_806EF50;
    case 0x806EF52u: goto L_806EF52;
    case 0x806EF54u: goto L_806EF54;
    case 0x806EF56u: goto L_806EF56;
    case 0x806EF58u: goto L_806EF58;
    case 0x806EF5Au: goto L_806EF5A;
    case 0x806EF5Cu: goto L_806EF5C;
    default: goto bad;
    }
L_806EF28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EF2A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806EF2C: cyc -= 2; r0 = rd8(r1 + 29);
L_806EF2E: cyc -= 2; r2 = 0x3u; NZ(r2);
L_806EF30: cyc -= 2; r2 &= r0; NZ(r2);
L_806EF32: cyc -= 2; CMP(r2, 0x1u);
L_806EF34: cyc -= 2; if (fz) goto L_806EF56;
L_806EF36: cyc -= 2; CMP(r2, 0x1u);
L_806EF38: cyc -= 2; if (!fz && fn == fv) goto L_806EF40;
L_806EF3A: cyc -= 2; CMP(r2, 0x0u);
L_806EF3C: cyc -= 2; if (fz) goto L_806EF50;
L_806EF3E: cyc -= 2; goto L_806EF5C;
L_806EF40: cyc -= 2; CMP(r2, 0x2u);
L_806EF42: cyc -= 2; if (fz) goto L_806EF4A;
L_806EF44: cyc -= 2; CMP(r2, 0x3u);
L_806EF46: cyc -= 2; if (fz) goto L_806EF56;
L_806EF48: cyc -= 2; goto L_806EF5C;
L_806EF4A: cyc -= 2; ADDS(r1, r1, 0x62u);
L_806EF4C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_806EF4E: cyc -= 2; goto L_806EF5A;
L_806EF50: cyc -= 2; ADDS(r1, r1, 0x62u);
L_806EF52: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806EF54: cyc -= 2; goto L_806EF5A;
L_806EF56: cyc -= 2; ADDS(r1, r1, 0x62u);
L_806EF58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EF5A: cyc -= 2; w8(r1 + 0, r0);
L_806EF5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EF5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5657(void)
{
    REGS();
    switch (pc) {
    case 0x806EF60u: goto L_806EF60;
    case 0x806EF62u: goto L_806EF62;
    case 0x806EF64u: goto L_806EF64;
    case 0x806EF66u: goto L_806EF66;
    case 0x806EF68u: goto L_806EF68;
    case 0x806EF6Au: goto L_806EF6A;
    case 0x806EF6Cu: goto L_806EF6C;
    case 0x806EF6Eu: goto L_806EF6E;
    case 0x806EF70u: goto L_806EF70;
    case 0x806EF72u: goto L_806EF72;
    case 0x806EF74u: goto L_806EF74;
    case 0x806EF76u: goto L_806EF76;
    case 0x806EF78u: goto L_806EF78;
    case 0x806EF7Au: goto L_806EF7A;
    case 0x806EF7Cu: goto L_806EF7C;
    case 0x806EF7Eu: goto L_806EF7E;
    case 0x806EF80u: goto L_806EF80;
    case 0x806EF82u: goto L_806EF82;
    case 0x806EF84u: goto L_806EF84;
    case 0x806EF86u: goto L_806EF86;
    case 0x806EF88u: goto L_806EF88;
    case 0x806EF8Au: goto L_806EF8A;
    case 0x806EF8Cu: goto L_806EF8C;
    case 0x806EF8Eu: goto L_806EF8E;
    case 0x806EF90u: goto L_806EF90;
    case 0x806EF92u: goto L_806EF92;
    case 0x806EF94u: goto L_806EF94;
    case 0x806EF96u: goto L_806EF96;
    case 0x806EF98u: goto L_806EF98;
    case 0x806EF9Au: goto L_806EF9A;
    case 0x806EF9Cu: goto L_806EF9C;
    case 0x806EF9Eu: goto L_806EF9E;
    case 0x806EFA0u: goto L_806EFA0;
    case 0x806EFA2u: goto L_806EFA2;
    default: goto bad;
    }
L_806EF60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806EF62: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806EF64: cyc -= 2; ADDS(r0, r0, 0x41u);
L_806EF66: cyc -= 2; r0 = rd8(r0 + 0);
L_806EF68: cyc -= 2; CMP(r0, 0x93u);
L_806EF6A: cyc -= 2; if (fz) goto L_806EF84;
L_806EF6C: cyc -= 2; ADDS(r3, r2, 0x0u);
L_806EF6E: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_806EF70: cyc -= 2; r1 = rd8(r3 + 0);
L_806EF72: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_806EF74: cyc -= 2; r0 &= r1; NZ(r0);
L_806EF76: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806EF78: cyc -= 2; w8(r3 + 0, r0);
L_806EF7A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EF7C: cyc -= 2; ADDS(r0, r0, 0x63u);
L_806EF7E: cyc -= 2; w8(r0 + 0, r1);
L_806EF80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EF82: cyc -= 2; goto L_806EF86;
L_806EF84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EF86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EF88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806EF8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806EF8C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806EF8E: cyc -= 2; r14 = 0x8003F92u;
L_806EF90: cyc -= 2; { u32 t = r14 + 678; r14 = 0x806EF93u; pc = t & ~1u; goto out; }
L_806EF92: cyc -= 2; CMP(r0, 0x0u);
L_806EF94: cyc -= 2; if (!fz) goto L_806EF9A;
L_806EF96: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EF98: cyc -= 2; goto L_806EFA2;
L_806EF9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806EF9C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806EF9E: cyc -= 2; r14 = 0x806EFA2u;
L_806EFA0: cyc -= 2; { u32 t = r14 + 42; r14 = 0x806EFA3u; pc = t & ~1u; goto out; }
L_806EFA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EFA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5658(void)
{
    REGS();
    switch (pc) {
    case 0x806EFA4u: goto L_806EFA4;
    case 0x806EFA6u: goto L_806EFA6;
    case 0x806EFA8u: goto L_806EFA8;
    case 0x806EFAAu: goto L_806EFAA;
    case 0x806EFACu: goto L_806EFAC;
    case 0x806EFAEu: goto L_806EFAE;
    case 0x806EFB0u: goto L_806EFB0;
    case 0x806EFB2u: goto L_806EFB2;
    case 0x806EFB4u: goto L_806EFB4;
    case 0x806EFB6u: goto L_806EFB6;
    case 0x806EFB8u: goto L_806EFB8;
    case 0x806EFBAu: goto L_806EFBA;
    case 0x806EFBCu: goto L_806EFBC;
    case 0x806EFBEu: goto L_806EFBE;
    case 0x806EFC0u: goto L_806EFC0;
    case 0x806EFC2u: goto L_806EFC2;
    case 0x806EFC4u: goto L_806EFC4;
    case 0x806EFC6u: goto L_806EFC6;
    case 0x806EFC8u: goto L_806EFC8;
    case 0x806EFCAu: goto L_806EFCA;
    case 0x806EFCCu: goto L_806EFCC;
    case 0x806EFCEu: goto L_806EFCE;
    case 0x806EFD0u: goto L_806EFD0;
    case 0x806EFD2u: goto L_806EFD2;
    case 0x806EFD4u: goto L_806EFD4;
    case 0x806EFD6u: goto L_806EFD6;
    case 0x806EFD8u: goto L_806EFD8;
    case 0x806EFDAu: goto L_806EFDA;
    case 0x806EFDCu: goto L_806EFDC;
    case 0x806EFDEu: goto L_806EFDE;
    case 0x806EFE0u: goto L_806EFE0;
    case 0x806EFE2u: goto L_806EFE2;
    default: goto bad;
    }
L_806EFA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806EFA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806EFA8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806EFAA: cyc -= 2; ADDS(r3, r2, 0x0u);
L_806EFAC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806EFAE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806EFB0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806EFB2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806EFB4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_806EFB6: cyc -= 2; r14 = 0x8003FBAu;
L_806EFB8: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x806EFBBu; pc = t & ~1u; goto out; }
L_806EFBA: cyc -= 2; r14 = 0x806EFBEu;
L_806EFBC: cyc -= 2; { u32 t = r14 + 38; r14 = 0x806EFBFu; pc = t & ~1u; goto out; }
L_806EFBE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806EFC0: cyc -= 2; r1 = rd8(r4 + 20);
L_806EFC2: cyc -= 2; CMP(r1, r0);
L_806EFC4: cyc -= 2; if (!fz) goto L_806EFC8;
L_806EFC6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806EFC8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EFCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EFCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806EFCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806EFD0: cyc -= 2; r14 = 0x806EFD4u;
L_806EFD2: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x806EFD5u; pc = t & ~1u; goto out; }
L_806EFD4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806EFD6: cyc -= 2; r1 = rd8(r4 + 20);
L_806EFD8: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806EFDA: cyc -= 2; CMP(r1, r0);
L_806EFDC: cyc -= 2; if (!fz) goto L_806EFE0;
L_806EFDE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806EFE0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806EFE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EFE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5659(void)
{
    REGS();
    switch (pc) {
    case 0x806EFE4u: goto L_806EFE4;
    case 0x806EFE6u: goto L_806EFE6;
    case 0x806EFE8u: goto L_806EFE8;
    case 0x806EFEAu: goto L_806EFEA;
    default: goto bad;
    }
L_806EFE4: cyc -= 2; r1 = 0x8114680u;
L_806EFE6: cyc -= 2; ADDS(r0, r0, r1);
L_806EFE8: cyc -= 2; r0 = rd8(r0 + 0);
L_806EFEA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EFECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5660(void)
{
    REGS();
    switch (pc) {
    case 0x806EFF0u: goto L_806EFF0;
    case 0x806EFF2u: goto L_806EFF2;
    case 0x806EFF4u: goto L_806EFF4;
    case 0x806EFF6u: goto L_806EFF6;
    default: goto bad;
    }
L_806EFF0: cyc -= 2; r1 = 0x81146A0u;
L_806EFF2: cyc -= 2; ADDS(r0, r0, r1);
L_806EFF4: cyc -= 2; r0 = rd8(r0 + 0);
L_806EFF6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EFF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5661(void)
{
    REGS();
    switch (pc) {
    case 0x806EFFCu: goto L_806EFFC;
    case 0x806EFFEu: goto L_806EFFE;
    case 0x806F000u: goto L_806F000;
    case 0x806F002u: goto L_806F002;
    case 0x806F004u: goto L_806F004;
    case 0x806F006u: goto L_806F006;
    case 0x806F008u: goto L_806F008;
    case 0x806F00Au: goto L_806F00A;
    case 0x806F00Cu: goto L_806F00C;
    case 0x806F00Eu: goto L_806F00E;
    case 0x806F010u: goto L_806F010;
    case 0x806F012u: goto L_806F012;
    case 0x806F014u: goto L_806F014;
    case 0x806F016u: goto L_806F016;
    case 0x806F018u: goto L_806F018;
    case 0x806F01Au: goto L_806F01A;
    case 0x806F01Cu: goto L_806F01C;
    case 0x806F01Eu: goto L_806F01E;
    case 0x806F020u: goto L_806F020;
    case 0x806F022u: goto L_806F022;
    case 0x806F024u: goto L_806F024;
    case 0x806F026u: goto L_806F026;
    case 0x806F028u: goto L_806F028;
    case 0x806F02Au: goto L_806F02A;
    case 0x806F02Cu: goto L_806F02C;
    case 0x806F02Eu: goto L_806F02E;
    case 0x806F030u: goto L_806F030;
    case 0x806F032u: goto L_806F032;
    case 0x806F034u: goto L_806F034;
    case 0x806F036u: goto L_806F036;
    case 0x806F038u: goto L_806F038;
    case 0x806F03Au: goto L_806F03A;
    case 0x806F03Cu: goto L_806F03C;
    case 0x806F03Eu: goto L_806F03E;
    case 0x806F040u: goto L_806F040;
    case 0x806F042u: goto L_806F042;
    case 0x806F044u: goto L_806F044;
    case 0x806F046u: goto L_806F046;
    case 0x806F048u: goto L_806F048;
    case 0x806F04Au: goto L_806F04A;
    case 0x806F04Cu: goto L_806F04C;
    case 0x806F04Eu: goto L_806F04E;
    case 0x806F050u: goto L_806F050;
    case 0x806F052u: goto L_806F052;
    case 0x806F054u: goto L_806F054;
    case 0x806F056u: goto L_806F056;
    case 0x806F058u: goto L_806F058;
    case 0x806F05Au: goto L_806F05A;
    case 0x806F05Cu: goto L_806F05C;
    case 0x806F05Eu: goto L_806F05E;
    case 0x806F060u: goto L_806F060;
    case 0x806F062u: goto L_806F062;
    case 0x806F064u: goto L_806F064;
    default: goto bad;
    }
L_806EFFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806EFFE: cyc -= 2; r7 = r8_;
L_806F000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_806F002: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806F004: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806F006: cyc -= 2; r0 &= r2; NZ(r0);
L_806F008: cyc -= 2; CMP(r0, 0x0u);
L_806F00A: cyc -= 2; if (!fz) goto L_806F060;
L_806F00C: cyc -= 2; r0 = 0x80C8888u;
L_806F00E: cyc -= 2; r8_ = r0;
L_806F010: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_806F012: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_806F014: cyc -= 2; r0 = r0 + r8_;
L_806F016: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F018: cyc -= 2; r0 = ldrsh(r0 + r2);
L_806F01A: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_806F01C: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_806F01E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806F020: cyc -= 2; r14 = 0x806F024u;
L_806F022: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x806F025u; pc = t & ~1u; goto out; }
L_806F024: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F026: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F028: cyc -= 2; r6 = 0x80u; NZ(r6);
L_806F02A: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_806F02C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806F02E: cyc -= 2; r14 = 0x806F032u;
L_806F030: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x806F033u; pc = t & ~1u; goto out; }
L_806F032: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F034: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F036: cyc -= 2; r1 = ldr32(r7 + 44);
L_806F038: cyc -= 2; ADDS(r1, r1, r0);
L_806F03A: cyc -= 2; w32(r7 + 44, r1);
L_806F03C: cyc -= 2; ADDS(r4, r4, 0x40u);
L_806F03E: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_806F040: cyc -= 2; r4 = r4 + r8_;
L_806F042: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F044: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806F046: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806F048: cyc -= 2; r14 = 0x806F04Cu;
L_806F04A: cyc -= 2; { u32 t = r14 + 992; r14 = 0x806F04Du; pc = t & ~1u; goto out; }
L_806F04C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F04E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F050: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806F052: cyc -= 2; r14 = 0x806F056u;
L_806F054: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x806F057u; pc = t & ~1u; goto out; }
L_806F056: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F058: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F05A: cyc -= 2; r1 = ldr32(r7 + 48);
L_806F05C: cyc -= 2; SUBS(r1, r1, r0);
L_806F05E: cyc -= 2; w32(r7 + 48, r1);
L_806F060: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806F062: cyc -= 2; r8_ = r3;
L_806F064: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5662(void)
{
    REGS();
    switch (pc) {
    case 0x806F06Cu: goto L_806F06C;
    case 0x806F06Eu: goto L_806F06E;
    case 0x806F070u: goto L_806F070;
    case 0x806F072u: goto L_806F072;
    case 0x806F074u: goto L_806F074;
    case 0x806F076u: goto L_806F076;
    case 0x806F078u: goto L_806F078;
    case 0x806F07Au: goto L_806F07A;
    case 0x806F07Cu: goto L_806F07C;
    case 0x806F07Eu: goto L_806F07E;
    case 0x806F080u: goto L_806F080;
    case 0x806F082u: goto L_806F082;
    case 0x806F084u: goto L_806F084;
    case 0x806F086u: goto L_806F086;
    case 0x806F088u: goto L_806F088;
    case 0x806F08Au: goto L_806F08A;
    case 0x806F08Cu: goto L_806F08C;
    case 0x806F08Eu: goto L_806F08E;
    case 0x806F090u: goto L_806F090;
    case 0x806F092u: goto L_806F092;
    case 0x806F094u: goto L_806F094;
    case 0x806F096u: goto L_806F096;
    case 0x806F098u: goto L_806F098;
    case 0x806F09Au: goto L_806F09A;
    case 0x806F09Cu: goto L_806F09C;
    case 0x806F09Eu: goto L_806F09E;
    case 0x806F0A0u: goto L_806F0A0;
    case 0x806F0A2u: goto L_806F0A2;
    case 0x806F0A4u: goto L_806F0A4;
    case 0x806F0A6u: goto L_806F0A6;
    case 0x806F0A8u: goto L_806F0A8;
    case 0x806F0AAu: goto L_806F0AA;
    case 0x806F0ACu: goto L_806F0AC;
    case 0x806F0AEu: goto L_806F0AE;
    case 0x806F0B0u: goto L_806F0B0;
    case 0x806F0B2u: goto L_806F0B2;
    case 0x806F0B4u: goto L_806F0B4;
    case 0x806F0B6u: goto L_806F0B6;
    case 0x806F0B8u: goto L_806F0B8;
    case 0x806F0BAu: goto L_806F0BA;
    case 0x806F0BCu: goto L_806F0BC;
    case 0x806F0BEu: goto L_806F0BE;
    case 0x806F0C0u: goto L_806F0C0;
    case 0x806F0C2u: goto L_806F0C2;
    case 0x806F0C4u: goto L_806F0C4;
    case 0x806F0C6u: goto L_806F0C6;
    case 0x806F0C8u: goto L_806F0C8;
    case 0x806F0CAu: goto L_806F0CA;
    case 0x806F0CCu: goto L_806F0CC;
    case 0x806F0CEu: goto L_806F0CE;
    case 0x806F0D0u: goto L_806F0D0;
    case 0x806F0D2u: goto L_806F0D2;
    case 0x806F0D4u: goto L_806F0D4;
    case 0x806F0D6u: goto L_806F0D6;
    default: goto bad;
    }
L_806F06C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F06E: cyc -= 2; r6 = r9;
L_806F070: cyc -= 2; r5 = r8_;
L_806F072: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_806F074: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806F076: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806F078: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806F07A: cyc -= 2; r0 = 0x80C8888u;
L_806F07C: cyc -= 2; r9 = r0;
L_806F07E: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_806F080: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_806F082: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806F084: cyc -= 2; r0 = r0 + r9;
L_806F086: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F088: cyc -= 2; r0 = ldrsh(r0 + r1);
L_806F08A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_806F08C: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_806F08E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806F090: cyc -= 2; r14 = 0x806F094u;
L_806F092: cyc -= 2; { u32 t = r14 + 920; r14 = 0x806F095u; pc = t & ~1u; goto out; }
L_806F094: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F096: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F098: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806F09A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806F09C: cyc -= 2; r8_ = r1;
L_806F09E: cyc -= 2; r14 = 0x806F0A2u;
L_806F0A0: cyc -= 2; { u32 t = r14 + 930; r14 = 0x806F0A3u; pc = t & ~1u; goto out; }
L_806F0A2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F0A4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F0A6: cyc -= 2; r1 = ldr32(r6 + 44);
L_806F0A8: cyc -= 2; ADDS(r1, r1, r0);
L_806F0AA: cyc -= 2; w32(r6 + 44, r1);
L_806F0AC: cyc -= 2; ADDS(r4, r4, 0x40u);
L_806F0AE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_806F0B0: cyc -= 2; r4 = r4 + r9;
L_806F0B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F0B4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806F0B6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806F0B8: cyc -= 2; r14 = 0x806F0BCu;
L_806F0BA: cyc -= 2; { u32 t = r14 + 880; r14 = 0x806F0BDu; pc = t & ~1u; goto out; }
L_806F0BC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F0BE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F0C0: cyc -= 2; r1 = r8_;
L_806F0C2: cyc -= 2; r14 = 0x806F0C6u;
L_806F0C4: cyc -= 2; { u32 t = r14 + 894; r14 = 0x806F0C7u; pc = t & ~1u; goto out; }
L_806F0C6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F0C8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F0CA: cyc -= 2; r1 = ldr32(r6 + 48);
L_806F0CC: cyc -= 2; SUBS(r1, r1, r0);
L_806F0CE: cyc -= 2; w32(r6 + 48, r1);
L_806F0D0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_806F0D2: cyc -= 2; r8_ = r3;
L_806F0D4: cyc -= 2; r9 = r4;
L_806F0D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F0D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5663(void)
{
    REGS();
    switch (pc) {
    case 0x806F0DCu: goto L_806F0DC;
    case 0x806F0DEu: goto L_806F0DE;
    case 0x806F0E0u: goto L_806F0E0;
    case 0x806F0E2u: goto L_806F0E2;
    case 0x806F0E4u: goto L_806F0E4;
    case 0x806F0E6u: goto L_806F0E6;
    case 0x806F0E8u: goto L_806F0E8;
    case 0x806F0EAu: goto L_806F0EA;
    case 0x806F0ECu: goto L_806F0EC;
    case 0x806F0EEu: goto L_806F0EE;
    case 0x806F0F0u: goto L_806F0F0;
    case 0x806F0F2u: goto L_806F0F2;
    case 0x806F0F4u: goto L_806F0F4;
    case 0x806F0F6u: goto L_806F0F6;
    case 0x806F0F8u: goto L_806F0F8;
    case 0x806F0FAu: goto L_806F0FA;
    case 0x806F0FCu: goto L_806F0FC;
    case 0x806F0FEu: goto L_806F0FE;
    case 0x806F100u: goto L_806F100;
    case 0x806F102u: goto L_806F102;
    case 0x806F104u: goto L_806F104;
    case 0x806F106u: goto L_806F106;
    case 0x806F108u: goto L_806F108;
    case 0x806F10Au: goto L_806F10A;
    case 0x806F10Cu: goto L_806F10C;
    case 0x806F10Eu: goto L_806F10E;
    case 0x806F110u: goto L_806F110;
    case 0x806F112u: goto L_806F112;
    case 0x806F114u: goto L_806F114;
    case 0x806F116u: goto L_806F116;
    case 0x806F118u: goto L_806F118;
    case 0x806F11Au: goto L_806F11A;
    case 0x806F11Cu: goto L_806F11C;
    case 0x806F11Eu: goto L_806F11E;
    case 0x806F120u: goto L_806F120;
    case 0x806F122u: goto L_806F122;
    case 0x806F124u: goto L_806F124;
    case 0x806F126u: goto L_806F126;
    case 0x806F128u: goto L_806F128;
    case 0x806F12Au: goto L_806F12A;
    case 0x806F12Cu: goto L_806F12C;
    case 0x806F12Eu: goto L_806F12E;
    case 0x806F130u: goto L_806F130;
    case 0x806F132u: goto L_806F132;
    case 0x806F134u: goto L_806F134;
    case 0x806F136u: goto L_806F136;
    case 0x806F138u: goto L_806F138;
    case 0x806F13Au: goto L_806F13A;
    case 0x806F13Cu: goto L_806F13C;
    case 0x806F13Eu: goto L_806F13E;
    default: goto bad;
    }
L_806F0DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F0DE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806F0E0: cyc -= 2; r1 = rd8(r6 + 21);
L_806F0E2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806F0E4: cyc -= 2; r0 &= r1; NZ(r0);
L_806F0E6: cyc -= 2; CMP(r0, 0x0u);
L_806F0E8: cyc -= 2; if (!fz) goto L_806F13E;
L_806F0EA: cyc -= 2; r5 = 0x80C8888u;
L_806F0EC: cyc -= 2; r0 = rd8(r6 + 21);
L_806F0EE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_806F0F0: cyc -= 2; ADDS(r0, r0, r5);
L_806F0F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F0F4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_806F0F6: cyc -= 2; r2 = 0x24u; NZ(r2);
L_806F0F8: cyc -= 2; r1 = ldrsh(r6 + r2);
L_806F0FA: cyc -= 2; r14 = 0x806F0FEu;
L_806F0FC: cyc -= 2; { u32 t = r14 + 814; r14 = 0x806F0FFu; pc = t & ~1u; goto out; }
L_806F0FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F100: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F102: cyc -= 2; r4 = 0x80u; NZ(r4);
L_806F104: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_806F106: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806F108: cyc -= 2; r14 = 0x806F10Cu;
L_806F10A: cyc -= 2; { u32 t = r14 + 824; r14 = 0x806F10Du; pc = t & ~1u; goto out; }
L_806F10C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F10E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F110: cyc -= 2; r1 = ldr32(r6 + 44);
L_806F112: cyc -= 2; ADDS(r1, r1, r0);
L_806F114: cyc -= 2; w32(r6 + 44, r1);
L_806F116: cyc -= 2; r0 = rd8(r6 + 21);
L_806F118: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_806F11A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_806F11C: cyc -= 2; ADDS(r0, r0, r5);
L_806F11E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F120: cyc -= 2; r0 = ldrsh(r0 + r1);
L_806F122: cyc -= 2; r2 = 0x24u; NZ(r2);
L_806F124: cyc -= 2; r1 = ldrsh(r6 + r2);
L_806F126: cyc -= 2; r14 = 0x806F12Au;
L_806F128: cyc -= 2; { u32 t = r14 + 770; r14 = 0x806F12Bu; pc = t & ~1u; goto out; }
L_806F12A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F12C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F12E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806F130: cyc -= 2; r14 = 0x806F134u;
L_806F132: cyc -= 2; { u32 t = r14 + 784; r14 = 0x806F135u; pc = t & ~1u; goto out; }
L_806F134: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F136: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F138: cyc -= 2; r1 = ldr32(r6 + 48);
L_806F13A: cyc -= 2; SUBS(r1, r1, r0);
L_806F13C: cyc -= 2; w32(r6 + 48, r1);
L_806F13E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5664(void)
{
    REGS();
    switch (pc) {
    case 0x806F144u: goto L_806F144;
    case 0x806F146u: goto L_806F146;
    case 0x806F148u: goto L_806F148;
    case 0x806F14Au: goto L_806F14A;
    case 0x806F14Cu: goto L_806F14C;
    case 0x806F14Eu: goto L_806F14E;
    case 0x806F150u: goto L_806F150;
    case 0x806F152u: goto L_806F152;
    case 0x806F154u: goto L_806F154;
    case 0x806F156u: goto L_806F156;
    case 0x806F158u: goto L_806F158;
    case 0x806F15Au: goto L_806F15A;
    case 0x806F15Cu: goto L_806F15C;
    case 0x806F15Eu: goto L_806F15E;
    case 0x806F160u: goto L_806F160;
    case 0x806F162u: goto L_806F162;
    case 0x806F164u: goto L_806F164;
    case 0x806F166u: goto L_806F166;
    case 0x806F168u: goto L_806F168;
    default: goto bad;
    }
L_806F144: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F146: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_806F148: cyc -= 2; r2 = 0xFCu; NZ(r2);
L_806F14A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806F14C: cyc -= 2; ADDS(r6, r2, 0x0u);
L_806F14E: cyc -= 2; r3 &= r6; NZ(r3);
L_806F150: cyc -= 2; r5 = 0x8u; NZ(r5);
L_806F152: cyc -= 2; r3 |= r5; NZ(r3);
L_806F154: cyc -= 2; r4 = 0x3000BF0u;
L_806F156: cyc -= 2; r2 = ldr16(r4 + 6);
L_806F158: cyc -= 2; ADDS(r2, r2, r3);
L_806F15A: cyc -= 2; w16(r0 + 46, r2);
L_806F15C: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_806F15E: cyc -= 2; r1 &= r6; NZ(r1);
L_806F160: cyc -= 2; r1 |= r5; NZ(r1);
L_806F162: cyc -= 2; r2 = ldr16(r4 + 8);
L_806F164: cyc -= 2; ADDS(r2, r2, r1);
L_806F166: cyc -= 2; w16(r0 + 50, r2);
L_806F168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5665(void)
{
    REGS();
    switch (pc) {
    case 0x806F170u: goto L_806F170;
    case 0x806F172u: goto L_806F172;
    case 0x806F174u: goto L_806F174;
    case 0x806F176u: goto L_806F176;
    case 0x806F178u: goto L_806F178;
    case 0x806F17Au: goto L_806F17A;
    case 0x806F17Cu: goto L_806F17C;
    case 0x806F17Eu: goto L_806F17E;
    case 0x806F180u: goto L_806F180;
    case 0x806F182u: goto L_806F182;
    case 0x806F184u: goto L_806F184;
    case 0x806F186u: goto L_806F186;
    case 0x806F188u: goto L_806F188;
    case 0x806F18Au: goto L_806F18A;
    case 0x806F18Cu: goto L_806F18C;
    case 0x806F18Eu: goto L_806F18E;
    case 0x806F190u: goto L_806F190;
    case 0x806F192u: goto L_806F192;
    case 0x806F194u: goto L_806F194;
    case 0x806F196u: goto L_806F196;
    case 0x806F198u: goto L_806F198;
    case 0x806F19Au: goto L_806F19A;
    case 0x806F19Cu: goto L_806F19C;
    case 0x806F19Eu: goto L_806F19E;
    case 0x806F1A0u: goto L_806F1A0;
    case 0x806F1A2u: goto L_806F1A2;
    default: goto bad;
    }
L_806F170: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F172: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_806F174: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806F176: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806F178: cyc -= 2; r4 = ldr32(r0 + 72);
L_806F17A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F17C: cyc -= 2; r1 = ldrsb(r4 + r1);
L_806F17E: cyc -= 2; ADDS(r2, r2, r1);
L_806F180: cyc -= 2; r3 = 0x3000BF0u;
L_806F182: cyc -= 2; r1 = ldr16(r3 + 6);
L_806F184: cyc -= 2; SUBS(r5, r2, r1);
L_806F186: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806F188: cyc -= 2; r1 = ldrsh(r0 + r2);
L_806F18A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806F18C: cyc -= 2; r2 = ldrsb(r4 + r2);
L_806F18E: cyc -= 2; ADDS(r1, r1, r2);
L_806F190: cyc -= 2; r2 = ldr16(r3 + 8);
L_806F192: cyc -= 2; SUBS(r1, r1, r2);
L_806F194: cyc -= 2; r0 = rd8(r0 + 20);
L_806F196: cyc -= 2; CMP(r0, 0x2u);
L_806F198: cyc -= 2; if (fz) { pc = 0x806F1BEu; goto out; }
L_806F19A: cyc -= 2; CMP(r0, 0x2u);
L_806F19C: cyc -= 2; if (!fz && fn == fv) { pc = 0x806F1A8u; goto out; }
L_806F19E: cyc -= 2; CMP(r0, 0x0u);
L_806F1A0: cyc -= 2; if (fz) { pc = 0x806F1B2u; goto out; }
L_806F1A2: cyc -= 2; { pc = 0x806F1C8u; goto out; }
    pc = 0x806F1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5666(void)
{
    REGS();
    switch (pc) {
    case 0x806F1A8u: goto L_806F1A8;
    case 0x806F1AAu: goto L_806F1AA;
    case 0x806F1ACu: goto L_806F1AC;
    case 0x806F1AEu: goto L_806F1AE;
    case 0x806F1B0u: goto L_806F1B0;
    case 0x806F1B2u: goto L_806F1B2;
    case 0x806F1B4u: goto L_806F1B4;
    case 0x806F1B6u: goto L_806F1B6;
    case 0x806F1B8u: goto L_806F1B8;
    case 0x806F1BAu: goto L_806F1BA;
    case 0x806F1BCu: goto L_806F1BC;
    case 0x806F1BEu: goto L_806F1BE;
    case 0x806F1C0u: goto L_806F1C0;
    case 0x806F1C2u: goto L_806F1C2;
    case 0x806F1C4u: goto L_806F1C4;
    case 0x806F1C6u: goto L_806F1C6;
    case 0x806F1C8u: goto L_806F1C8;
    case 0x806F1CAu: goto L_806F1CA;
    case 0x806F1CCu: goto L_806F1CC;
    case 0x806F1CEu: goto L_806F1CE;
    case 0x806F1D0u: goto L_806F1D0;
    case 0x806F1D2u: goto L_806F1D2;
    case 0x806F1D4u: goto L_806F1D4;
    default: goto bad;
    }
L_806F1A8: cyc -= 2; CMP(r0, 0x4u);
L_806F1AA: cyc -= 2; if (fz) goto L_806F1B8;
L_806F1AC: cyc -= 2; CMP(r0, 0x6u);
L_806F1AE: cyc -= 2; if (fz) goto L_806F1C4;
L_806F1B0: cyc -= 2; goto L_806F1C8;
L_806F1B2: cyc -= 2; r0 = rd8(r4 + 5);
L_806F1B4: cyc -= 2; SUBS(r1, r1, r0);
L_806F1B6: cyc -= 2; goto L_806F1C8;
L_806F1B8: cyc -= 2; r0 = rd8(r4 + 5);
L_806F1BA: cyc -= 2; ADDS(r1, r1, r0);
L_806F1BC: cyc -= 2; goto L_806F1C8;
L_806F1BE: cyc -= 2; r0 = rd8(r4 + 2);
L_806F1C0: cyc -= 2; ADDS(r5, r5, r0);
L_806F1C2: cyc -= 2; goto L_806F1C8;
L_806F1C4: cyc -= 2; r0 = rd8(r4 + 2);
L_806F1C6: cyc -= 2; SUBS(r5, r5, r0);
L_806F1C8: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806F1CA: cyc -= 2; r0 &= r6; NZ(r0);
L_806F1CC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806F1CE: cyc -= 2; r1 &= r6; NZ(r1);
L_806F1D0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806F1D2: cyc -= 2; ADDS(r0, r0, r1);
L_806F1D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F1D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5667(void)
{
    REGS();
    switch (pc) {
    case 0x806F1D8u: goto L_806F1D8;
    case 0x806F1DAu: goto L_806F1DA;
    case 0x806F1DCu: goto L_806F1DC;
    case 0x806F1DEu: goto L_806F1DE;
    case 0x806F1E0u: goto L_806F1E0;
    case 0x806F1E2u: goto L_806F1E2;
    case 0x806F1E4u: goto L_806F1E4;
    case 0x806F1E6u: goto L_806F1E6;
    case 0x806F1E8u: goto L_806F1E8;
    case 0x806F1EAu: goto L_806F1EA;
    case 0x806F1ECu: goto L_806F1EC;
    case 0x806F1EEu: goto L_806F1EE;
    case 0x806F1F0u: goto L_806F1F0;
    case 0x806F1F2u: goto L_806F1F2;
    case 0x806F1F4u: goto L_806F1F4;
    case 0x806F1F6u: goto L_806F1F6;
    case 0x806F1F8u: goto L_806F1F8;
    case 0x806F1FAu: goto L_806F1FA;
    case 0x806F1FCu: goto L_806F1FC;
    case 0x806F1FEu: goto L_806F1FE;
    case 0x806F200u: goto L_806F200;
    case 0x806F202u: goto L_806F202;
    case 0x806F204u: goto L_806F204;
    case 0x806F206u: goto L_806F206;
    case 0x806F208u: goto L_806F208;
    case 0x806F20Au: goto L_806F20A;
    default: goto bad;
    }
L_806F1D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F1DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806F1DC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806F1DE: cyc -= 2; r0 = ldrsh(r2 + r1);
L_806F1E0: cyc -= 2; r4 = ldr32(r2 + 72);
L_806F1E2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F1E4: cyc -= 2; r1 = ldrsb(r4 + r1);
L_806F1E6: cyc -= 2; ADDS(r0, r0, r1);
L_806F1E8: cyc -= 2; r3 = 0x3000BF0u;
L_806F1EA: cyc -= 2; r1 = ldr16(r3 + 6);
L_806F1EC: cyc -= 2; SUBS(r0, r0, r1);
L_806F1EE: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806F1F0: cyc -= 2; r1 = ldrsh(r2 + r5);
L_806F1F2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806F1F4: cyc -= 2; r2 = ldrsb(r4 + r2);
L_806F1F6: cyc -= 2; ADDS(r1, r1, r2);
L_806F1F8: cyc -= 2; r2 = ldr16(r3 + 8);
L_806F1FA: cyc -= 2; SUBS(r1, r1, r2);
L_806F1FC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_806F1FE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806F200: cyc -= 2; r0 &= r2; NZ(r0);
L_806F202: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806F204: cyc -= 2; r1 &= r2; NZ(r1);
L_806F206: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806F208: cyc -= 2; ADDS(r0, r0, r1);
L_806F20A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F20Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5668(void)
{
    REGS();
    switch (pc) {
    case 0x806F210u: goto L_806F210;
    case 0x806F212u: goto L_806F212;
    case 0x806F214u: goto L_806F214;
    case 0x806F216u: goto L_806F216;
    case 0x806F218u: goto L_806F218;
    case 0x806F21Au: goto L_806F21A;
    case 0x806F21Cu: goto L_806F21C;
    case 0x806F21Eu: goto L_806F21E;
    case 0x806F220u: goto L_806F220;
    default: goto bad;
    }
L_806F210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F212: cyc -= 2; r4 = 0x2025EB0u;
L_806F214: cyc -= 2; r14 = 0x806E218u;
L_806F216: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x806F219u; pc = t & ~1u; goto out; }
L_806F218: cyc -= 2; r1 = 0x2004u;
L_806F21A: cyc -= 2; ADDS(r4, r4, r1);
L_806F21C: cyc -= 2; ADDS(r0, r0, r4);
L_806F21E: cyc -= 2; r0 = rd8(r0 + 0);
L_806F220: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5669(void)
{
    REGS();
    switch (pc) {
    case 0x806F22Cu: goto L_806F22C;
    case 0x806F22Eu: goto L_806F22E;
    case 0x806F230u: goto L_806F230;
    case 0x806F232u: goto L_806F232;
    case 0x806F234u: goto L_806F234;
    case 0x806F236u: goto L_806F236;
    case 0x806F238u: goto L_806F238;
    case 0x806F23Au: goto L_806F23A;
    case 0x806F23Cu: goto L_806F23C;
    default: goto bad;
    }
L_806F22C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F22E: cyc -= 2; r4 = 0x2025EB0u;
L_806F230: cyc -= 2; r14 = 0x806E234u;
L_806F232: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x806F235u; pc = t & ~1u; goto out; }
L_806F234: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806F236: cyc -= 2; ADDS(r4, r4, 0x4u);
L_806F238: cyc -= 2; ADDS(r0, r0, r4);
L_806F23A: cyc -= 2; r0 = ldr16(r0 + 0);
L_806F23C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5670(void)
{
    REGS();
    switch (pc) {
    case 0x806F244u: goto L_806F244;
    case 0x806F246u: goto L_806F246;
    case 0x806F248u: goto L_806F248;
    case 0x806F24Au: goto L_806F24A;
    case 0x806F24Cu: goto L_806F24C;
    case 0x806F24Eu: goto L_806F24E;
    case 0x806F250u: goto L_806F250;
    case 0x806F252u: goto L_806F252;
    case 0x806F254u: goto L_806F254;
    case 0x806F256u: goto L_806F256;
    case 0x806F258u: goto L_806F258;
    case 0x806F25Au: goto L_806F25A;
    case 0x806F25Cu: goto L_806F25C;
    case 0x806F25Eu: goto L_806F25E;
    default: goto bad;
    }
L_806F244: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806F246: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_806F248: cyc -= 2; r0 &= r2; NZ(r0);
L_806F24A: cyc -= 2; r2 = 0xFCu; NZ(r2);
L_806F24C: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806F24E: cyc -= 2; r2 &= r1; NZ(r2);
L_806F250: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806F252: cyc -= 2; ADDS(r0, r0, r2);
L_806F254: cyc -= 2; r1 = 0x2025EB0u;
L_806F256: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806F258: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806F25A: cyc -= 2; ADDS(r0, r0, r1);
L_806F25C: cyc -= 2; r0 = ldr16(r0 + 0);
L_806F25E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5671(void)
{
    REGS();
    switch (pc) {
    case 0x806F264u: goto L_806F264;
    case 0x806F266u: goto L_806F266;
    case 0x806F268u: goto L_806F268;
    case 0x806F26Au: goto L_806F26A;
    case 0x806F26Cu: goto L_806F26C;
    case 0x806F26Eu: goto L_806F26E;
    case 0x806F270u: goto L_806F270;
    case 0x806F272u: goto L_806F272;
    case 0x806F274u: goto L_806F274;
    case 0x806F276u: goto L_806F276;
    case 0x806F278u: goto L_806F278;
    case 0x806F27Au: goto L_806F27A;
    case 0x806F27Cu: goto L_806F27C;
    case 0x806F27Eu: goto L_806F27E;
    case 0x806F280u: goto L_806F280;
    case 0x806F282u: goto L_806F282;
    case 0x806F284u: goto L_806F284;
    case 0x806F286u: goto L_806F286;
    case 0x806F288u: goto L_806F288;
    case 0x806F28Au: goto L_806F28A;
    case 0x806F28Cu: goto L_806F28C;
    case 0x806F28Eu: goto L_806F28E;
    case 0x806F290u: goto L_806F290;
    default: goto bad;
    }
L_806F264: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F266: cyc -= 2; r6 = r8_;
L_806F268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_806F26A: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806F26C: cyc -= 2; ADDS(r5, r3, 0x0u);
L_806F26E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_806F270: cyc -= 2; r6 = ldrsh(r0 + r2);
L_806F272: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806F274: cyc -= 2; r3 = ldrsh(r0 + r2);
L_806F276: cyc -= 2; r8_ = r3;
L_806F278: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806F27A: cyc -= 2; r2 = ldrsh(r1 + r3);
L_806F27C: cyc -= 2; ADDS(r2, r2, r4);
L_806F27E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_806F280: cyc -= 2; r3 = ldrsh(r1 + r0);
L_806F282: cyc -= 2; ADDS(r3, r3, r5);
L_806F284: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F286: cyc -= 2; r1 = r8_;
L_806F288: cyc -= 2; r14 = 0x800428Cu;
L_806F28A: cyc -= 2; { u32 t = r14 + 992; r14 = 0x806F28Du; pc = t & ~1u; goto out; }
L_806F28C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806F28E: cyc -= 2; r8_ = r3;
L_806F290: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F292u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5672(void)
{
    REGS();
    switch (pc) {
    case 0x806F294u: goto L_806F294;
    case 0x806F296u: goto L_806F296;
    case 0x806F298u: goto L_806F298;
    case 0x806F29Au: goto L_806F29A;
    case 0x806F29Cu: goto L_806F29C;
    case 0x806F29Eu: goto L_806F29E;
    case 0x806F2A0u: goto L_806F2A0;
    case 0x806F2A2u: goto L_806F2A2;
    case 0x806F2A4u: goto L_806F2A4;
    case 0x806F2A6u: goto L_806F2A6;
    case 0x806F2A8u: goto L_806F2A8;
    case 0x806F2AAu: goto L_806F2AA;
    case 0x806F2ACu: goto L_806F2AC;
    case 0x806F2AEu: goto L_806F2AE;
    case 0x806F2B0u: goto L_806F2B0;
    case 0x806F2B2u: goto L_806F2B2;
    case 0x806F2B4u: goto L_806F2B4;
    case 0x806F2B6u: goto L_806F2B6;
    case 0x806F2B8u: goto L_806F2B8;
    case 0x806F2BAu: goto L_806F2BA;
    case 0x806F2BCu: goto L_806F2BC;
    case 0x806F2BEu: goto L_806F2BE;
    case 0x806F2C0u: goto L_806F2C0;
    case 0x806F2C2u: goto L_806F2C2;
    case 0x806F2C4u: goto L_806F2C4;
    case 0x806F2C6u: goto L_806F2C6;
    case 0x806F2C8u: goto L_806F2C8;
    case 0x806F2CAu: goto L_806F2CA;
    case 0x806F2CCu: goto L_806F2CC;
    case 0x806F2CEu: goto L_806F2CE;
    case 0x806F2D0u: goto L_806F2D0;
    case 0x806F2D2u: goto L_806F2D2;
    case 0x806F2D4u: goto L_806F2D4;
    case 0x806F2D6u: goto L_806F2D6;
    case 0x806F2D8u: goto L_806F2D8;
    case 0x806F2DAu: goto L_806F2DA;
    case 0x806F2DCu: goto L_806F2DC;
    case 0x806F2DEu: goto L_806F2DE;
    case 0x806F2E0u: goto L_806F2E0;
    case 0x806F2E2u: goto L_806F2E2;
    case 0x806F2E4u: goto L_806F2E4;
    case 0x806F2E6u: goto L_806F2E6;
    case 0x806F2E8u: goto L_806F2E8;
    case 0x806F2EAu: goto L_806F2EA;
    case 0x806F2ECu: goto L_806F2EC;
    case 0x806F2EEu: goto L_806F2EE;
    case 0x806F2F0u: goto L_806F2F0;
    case 0x806F2F2u: goto L_806F2F2;
    case 0x806F2F4u: goto L_806F2F4;
    case 0x806F2F6u: goto L_806F2F6;
    case 0x806F2F8u: goto L_806F2F8;
    default: goto bad;
    }
L_806F294: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F296: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F298: cyc -= 2; ADDS(r3, r1, 0x0u);
L_806F29A: cyc -= 2; ADDS(r6, r2, 0x0u);
L_806F29C: cyc -= 2; r0 = ldr32(r4 + 52);
L_806F29E: cyc -= 2; CMP(r0, 0x0u);
L_806F2A0: cyc -= 2; if (fz) { pc = 0x806F316u; goto out; }
L_806F2A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806F2A4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806F2A6: cyc -= 2; r1 = rd8(r0 + 0);
L_806F2A8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806F2AA: cyc -= 2; r0 &= r1; NZ(r0);
L_806F2AC: cyc -= 2; CMP(r0, 0x0u);
L_806F2AE: cyc -= 2; if (!fz) { pc = 0x806F316u; goto out; }
L_806F2B0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806F2B2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806F2B4: cyc -= 2; ADDS(r0, r0, r3);
L_806F2B6: cyc -= 2; r2 = 0x3000BF0u;
L_806F2B8: cyc -= 2; r1 = ldr16(r2 + 6);
L_806F2BA: cyc -= 2; SUBS(r0, r0, r1);
L_806F2BC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806F2BE: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_806F2C0: cyc -= 2; r0 &= r5; NZ(r0);
L_806F2C2: cyc -= 2; r3 = 0x32u; NZ(r3);
L_806F2C4: cyc -= 2; r1 = ldrsh(r4 + r3);
L_806F2C6: cyc -= 2; ADDS(r1, r1, r6);
L_806F2C8: cyc -= 2; r2 = ldr16(r2 + 8);
L_806F2CA: cyc -= 2; SUBS(r1, r1, r2);
L_806F2CC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806F2CE: cyc -= 2; r1 &= r5; NZ(r1);
L_806F2D0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806F2D2: cyc -= 2; r0 |= r1; NZ(r0);
L_806F2D4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806F2D6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_806F2D8: cyc -= 2; r14 = 0x80002DCu;
L_806F2DA: cyc -= 2; { u32 t = r14 + 92; r14 = 0x806F2DDu; pc = t & ~1u; goto out; }
L_806F2DC: cyc -= 2; CMP(r0, 0x0u);
L_806F2DE: cyc -= 2; if (fz) { pc = 0x806F300u; goto out; }
L_806F2E0: cyc -= 2; r1 = rd8(r4 + 25);
L_806F2E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F2E4: cyc -= 2; r0 &= r1; NZ(r0);
L_806F2E6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806F2E8: cyc -= 2; r0 |= r2; NZ(r0);
L_806F2EA: cyc -= 2; w8(r4 + 25, r0);
L_806F2EC: cyc -= 2; r1 = rd8(r4 + 27);
L_806F2EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F2F0: cyc -= 2; r0 &= r1; NZ(r0);
L_806F2F2: cyc -= 2; r0 |= r2; NZ(r0);
L_806F2F4: cyc -= 2; w8(r4 + 27, r0);
L_806F2F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F2F8: cyc -= 2; { pc = 0x806F318u; goto out; }
    pc = 0x806F2FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5673(void)
{
    REGS();
    switch (pc) {
    case 0x806F300u: goto L_806F300;
    case 0x806F302u: goto L_806F302;
    case 0x806F304u: goto L_806F304;
    case 0x806F306u: goto L_806F306;
    case 0x806F308u: goto L_806F308;
    case 0x806F30Au: goto L_806F30A;
    case 0x806F30Cu: goto L_806F30C;
    case 0x806F30Eu: goto L_806F30E;
    case 0x806F310u: goto L_806F310;
    case 0x806F312u: goto L_806F312;
    case 0x806F314u: goto L_806F314;
    case 0x806F316u: goto L_806F316;
    case 0x806F318u: goto L_806F318;
    default: goto bad;
    }
L_806F300: cyc -= 2; r1 = rd8(r4 + 25);
L_806F302: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F304: cyc -= 2; r0 &= r1; NZ(r0);
L_806F306: cyc -= 2; r2 = 0x40u; NZ(r2);
L_806F308: cyc -= 2; r0 |= r2; NZ(r0);
L_806F30A: cyc -= 2; w8(r4 + 25, r0);
L_806F30C: cyc -= 2; r1 = rd8(r4 + 27);
L_806F30E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F310: cyc -= 2; r0 &= r1; NZ(r0);
L_806F312: cyc -= 2; r0 |= r2; NZ(r0);
L_806F314: cyc -= 2; w8(r4 + 27, r0);
L_806F316: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F31Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5674(void)
{
    REGS();
    switch (pc) {
    case 0x806F31Cu: goto L_806F31C;
    case 0x806F31Eu: goto L_806F31E;
    case 0x806F320u: goto L_806F320;
    case 0x806F322u: goto L_806F322;
    case 0x806F324u: goto L_806F324;
    case 0x806F326u: goto L_806F326;
    case 0x806F328u: goto L_806F328;
    case 0x806F32Au: goto L_806F32A;
    case 0x806F32Cu: goto L_806F32C;
    case 0x806F32Eu: goto L_806F32E;
    case 0x806F330u: goto L_806F330;
    case 0x806F332u: goto L_806F332;
    case 0x806F334u: goto L_806F334;
    case 0x806F336u: goto L_806F336;
    case 0x806F338u: goto L_806F338;
    case 0x806F33Au: goto L_806F33A;
    case 0x806F33Cu: goto L_806F33C;
    case 0x806F33Eu: goto L_806F33E;
    case 0x806F340u: goto L_806F340;
    case 0x806F342u: goto L_806F342;
    case 0x806F344u: goto L_806F344;
    case 0x806F346u: goto L_806F346;
    case 0x806F348u: goto L_806F348;
    case 0x806F34Au: goto L_806F34A;
    case 0x806F34Cu: goto L_806F34C;
    case 0x806F34Eu: goto L_806F34E;
    case 0x806F350u: goto L_806F350;
    case 0x806F352u: goto L_806F352;
    case 0x806F354u: goto L_806F354;
    case 0x806F356u: goto L_806F356;
    case 0x806F358u: goto L_806F358;
    case 0x806F35Au: goto L_806F35A;
    case 0x806F35Cu: goto L_806F35C;
    case 0x806F35Eu: goto L_806F35E;
    case 0x806F360u: goto L_806F360;
    case 0x806F362u: goto L_806F362;
    case 0x806F364u: goto L_806F364;
    case 0x806F366u: goto L_806F366;
    case 0x806F368u: goto L_806F368;
    case 0x806F36Au: goto L_806F36A;
    case 0x806F36Cu: goto L_806F36C;
    case 0x806F36Eu: goto L_806F36E;
    case 0x806F370u: goto L_806F370;
    case 0x806F372u: goto L_806F372;
    case 0x806F374u: goto L_806F374;
    case 0x806F376u: goto L_806F376;
    case 0x806F378u: goto L_806F378;
    case 0x806F37Au: goto L_806F37A;
    case 0x806F37Cu: goto L_806F37C;
    case 0x806F37Eu: goto L_806F37E;
    case 0x806F380u: goto L_806F380;
    case 0x806F382u: goto L_806F382;
    case 0x806F384u: goto L_806F384;
    default: goto bad;
    }
L_806F31C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F31E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F320: cyc -= 2; ADDS(r5, r4, 0x0u);
L_806F322: cyc -= 2; ADDS(r5, r5, 0x38u);
L_806F324: cyc -= 2; r1 = rd8(r5 + 0);
L_806F326: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806F328: cyc -= 2; r0 &= r1; NZ(r0);
L_806F32A: cyc -= 2; CMP(r0, 0x0u);
L_806F32C: cyc -= 2; if (!fz) goto L_806F382;
L_806F32E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806F330: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806F332: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806F334: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806F336: cyc -= 2; SUBS(r1, r1, 0x4u);
L_806F338: cyc -= 2; r2 = 0x2u; NZ(r2);
L_806F33A: cyc -= 2; r14 = 0x7FFF33Eu;
L_806F33C: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x806F33Fu; pc = t & ~1u; goto out; }
L_806F33E: cyc -= 2; CMP(r0, 0x0u);
L_806F340: cyc -= 2; if (fz) goto L_806F35C;
L_806F342: cyc -= 2; r2 = rd8(r4 + 25);
L_806F344: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806F346: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806F348: cyc -= 2; r0 &= r2; NZ(r0);
L_806F34A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806F34C: cyc -= 2; r0 |= r2; NZ(r0);
L_806F34E: cyc -= 2; w8(r4 + 25, r0);
L_806F350: cyc -= 2; r0 = rd8(r4 + 27);
L_806F352: cyc -= 2; r1 &= r0; NZ(r1);
L_806F354: cyc -= 2; r1 |= r2; NZ(r1);
L_806F356: cyc -= 2; w8(r4 + 27, r1);
L_806F358: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F35A: cyc -= 2; goto L_806F384;
L_806F35C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806F35E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806F360: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806F362: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806F364: cyc -= 2; SUBS(r1, r1, 0x4u);
L_806F366: cyc -= 2; r2 = rd8(r5 + 0);
L_806F368: cyc -= 2; r14 = 0x7FFF36Cu;
L_806F36A: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x806F36Du; pc = t & ~1u; goto out; }
L_806F36C: cyc -= 2; r2 = rd8(r4 + 25);
L_806F36E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806F370: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806F372: cyc -= 2; r0 &= r2; NZ(r0);
L_806F374: cyc -= 2; r2 = 0x40u; NZ(r2);
L_806F376: cyc -= 2; r0 |= r2; NZ(r0);
L_806F378: cyc -= 2; w8(r4 + 25, r0);
L_806F37A: cyc -= 2; r0 = rd8(r4 + 27);
L_806F37C: cyc -= 2; r1 &= r0; NZ(r1);
L_806F37E: cyc -= 2; r1 |= r2; NZ(r1);
L_806F380: cyc -= 2; w8(r4 + 27, r1);
L_806F382: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5675(void)
{
    REGS();
    switch (pc) {
    case 0x806F388u: goto L_806F388;
    case 0x806F38Au: goto L_806F38A;
    case 0x806F38Cu: goto L_806F38C;
    case 0x806F38Eu: goto L_806F38E;
    case 0x806F390u: goto L_806F390;
    case 0x806F392u: goto L_806F392;
    case 0x806F394u: goto L_806F394;
    case 0x806F396u: goto L_806F396;
    case 0x806F398u: goto L_806F398;
    case 0x806F39Au: goto L_806F39A;
    case 0x806F39Cu: goto L_806F39C;
    case 0x806F39Eu: goto L_806F39E;
    case 0x806F3A0u: goto L_806F3A0;
    case 0x806F3A2u: goto L_806F3A2;
    case 0x806F3A4u: goto L_806F3A4;
    case 0x806F3A6u: goto L_806F3A6;
    case 0x806F3A8u: goto L_806F3A8;
    case 0x806F3AAu: goto L_806F3AA;
    case 0x806F3ACu: goto L_806F3AC;
    case 0x806F3AEu: goto L_806F3AE;
    case 0x806F3B0u: goto L_806F3B0;
    default: goto bad;
    }
L_806F388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F38A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F38C: cyc -= 2; r1 = 0x3003F80u;
L_806F38E: cyc -= 2; r0 = rd8(r1 + 13);
L_806F390: cyc -= 2; CMP(r0, 0xFFu);
L_806F392: cyc -= 2; if (fz) { pc = 0x806F3D4u; goto out; }
L_806F394: cyc -= 2; r0 = rd8(r1 + 13);
L_806F396: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_806F398: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F39A: cyc -= 2; r0 &= r3; NZ(r0);
L_806F39C: cyc -= 2; CMP(r0, 0x0u);
L_806F39E: cyc -= 2; if (fz) { pc = 0x806F3B8u; goto out; }
L_806F3A0: cyc -= 2; r2 = rd8(r4 + 20);
L_806F3A2: cyc -= 2; SUBS(r0, r2, 0x1u);
L_806F3A4: cyc -= 2; SUBS(r0, r3, r0);
L_806F3A6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806F3A8: cyc -= 2; r0 &= r1; NZ(r0);
L_806F3AA: cyc -= 2; CMP(r0, 0x0u);
L_806F3AC: cyc -= 2; if (!fz) { pc = 0x806F3B8u; goto out; }
L_806F3AE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806F3B0: cyc -= 2; { pc = 0x806F3D6u; goto out; }
    pc = 0x806F3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5676(void)
{
    REGS();
    switch (pc) {
    case 0x806F3B8u: goto L_806F3B8;
    case 0x806F3BAu: goto L_806F3BA;
    case 0x806F3BCu: goto L_806F3BC;
    case 0x806F3BEu: goto L_806F3BE;
    case 0x806F3C0u: goto L_806F3C0;
    case 0x806F3C2u: goto L_806F3C2;
    case 0x806F3C4u: goto L_806F3C4;
    case 0x806F3C6u: goto L_806F3C6;
    case 0x806F3C8u: goto L_806F3C8;
    case 0x806F3CAu: goto L_806F3CA;
    case 0x806F3CCu: goto L_806F3CC;
    case 0x806F3CEu: goto L_806F3CE;
    case 0x806F3D0u: goto L_806F3D0;
    case 0x806F3D2u: goto L_806F3D2;
    case 0x806F3D4u: goto L_806F3D4;
    case 0x806F3D6u: goto L_806F3D6;
    case 0x806F3D8u: goto L_806F3D8;
    case 0x806F3DAu: goto L_806F3DA;
    case 0x806F3DCu: goto L_806F3DC;
    case 0x806F3DEu: goto L_806F3DE;
    case 0x806F3E0u: goto L_806F3E0;
    case 0x806F3E2u: goto L_806F3E2;
    case 0x806F3E4u: goto L_806F3E4;
    case 0x806F3E6u: goto L_806F3E6;
    case 0x806F3E8u: goto L_806F3E8;
    case 0x806F3EAu: goto L_806F3EA;
    case 0x806F3ECu: goto L_806F3EC;
    case 0x806F3EEu: goto L_806F3EE;
    case 0x806F3F0u: goto L_806F3F0;
    case 0x806F3F2u: goto L_806F3F2;
    case 0x806F3F4u: goto L_806F3F4;
    case 0x806F3F6u: goto L_806F3F6;
    case 0x806F3F8u: goto L_806F3F8;
    case 0x806F3FAu: goto L_806F3FA;
    case 0x806F3FCu: goto L_806F3FC;
    case 0x806F3FEu: goto L_806F3FE;
    case 0x806F400u: goto L_806F400;
    case 0x806F402u: goto L_806F402;
    case 0x806F404u: goto L_806F404;
    case 0x806F406u: goto L_806F406;
    case 0x806F408u: goto L_806F408;
    case 0x806F40Au: goto L_806F40A;
    case 0x806F40Cu: goto L_806F40C;
    case 0x806F40Eu: goto L_806F40E;
    case 0x806F410u: goto L_806F410;
    case 0x806F412u: goto L_806F412;
    case 0x806F414u: goto L_806F414;
    case 0x806F416u: goto L_806F416;
    case 0x806F418u: goto L_806F418;
    case 0x806F41Au: goto L_806F41A;
    case 0x806F41Cu: goto L_806F41C;
    case 0x806F41Eu: goto L_806F41E;
    case 0x806F420u: goto L_806F420;
    case 0x806F422u: goto L_806F422;
    case 0x806F424u: goto L_806F424;
    case 0x806F426u: goto L_806F426;
    case 0x806F428u: goto L_806F428;
    default: goto bad;
    }
L_806F3B8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F3BA: cyc -= 2; CMP(r3, 0x4u);
L_806F3BC: cyc -= 2; if (!fc || fz) goto L_806F3C0;
L_806F3BE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806F3C0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_806F3C2: cyc -= 2; r1 = rd8(r4 + 24);
L_806F3C4: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806F3C6: cyc -= 2; SUBS(r0, 0u, r0);
L_806F3C8: cyc -= 2; r0 &= r1; NZ(r0);
L_806F3CA: cyc -= 2; r0 |= r2; NZ(r0);
L_806F3CC: cyc -= 2; w8(r4 + 24, r0);
L_806F3CE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806F3D0: cyc -= 2; r3 &= r0; NZ(r3);
L_806F3D2: cyc -= 2; w8(r4 + 20, r3);
L_806F3D4: cyc -= 2; r0 = rd8(r4 + 20);
L_806F3D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F3D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F3DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806F3DC: cyc -= 2; r4 = rd8(r2 + 20);
L_806F3DE: cyc -= 2; r1 = rd8(r2 + 21);
L_806F3E0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806F3E2: cyc -= 2; r0 &= r1; NZ(r0);
L_806F3E4: cyc -= 2; CMP(r0, 0x0u);
L_806F3E6: cyc -= 2; if (!fz) goto L_806F426;
L_806F3E8: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_806F3EA: cyc -= 2; r0 &= r1; NZ(r0);
L_806F3EC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_806F3EE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F3F0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806F3F2: cyc -= 2; r0 &= r1; NZ(r0);
L_806F3F4: cyc -= 2; CMP(r0, 0x0u);
L_806F3F6: cyc -= 2; if (fz) goto L_806F404;
L_806F3F8: cyc -= 2; SUBS(r0, r3, r4);
L_806F3FA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806F3FC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806F3FE: cyc -= 2; r0 &= r1; NZ(r0);
L_806F400: cyc -= 2; CMP(r0, 0x0u);
L_806F402: cyc -= 2; if (fz) goto L_806F426;
L_806F404: cyc -= 2; r0 = rd8(r2 + 21);
L_806F406: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_806F408: cyc -= 2; r1 = 0x7Eu; NZ(r1);
L_806F40A: cyc -= 2; r0 &= r1; NZ(r0);
L_806F40C: cyc -= 2; w8(r2 + 20, r0);
L_806F40E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F410: cyc -= 2; CMP(r4, 0x4u);
L_806F412: cyc -= 2; if (fc && !fz) goto L_806F41E;
L_806F414: cyc -= 2; r1 = rd8(r2 + 24);
L_806F416: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806F418: cyc -= 2; SUBS(r0, 0u, r0);
L_806F41A: cyc -= 2; r0 &= r1; NZ(r0);
L_806F41C: cyc -= 2; goto L_806F424;
L_806F41E: cyc -= 2; r0 = rd8(r2 + 24);
L_806F420: cyc -= 2; r1 = 0x40u; NZ(r1);
L_806F422: cyc -= 2; r0 |= r1; NZ(r0);
L_806F424: cyc -= 2; w8(r2 + 24, r0);
L_806F426: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806F428: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F42Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5677(void)
{
    REGS();
    switch (pc) {
    case 0x806F42Cu: goto L_806F42C;
    case 0x806F42Eu: goto L_806F42E;
    case 0x806F430u: goto L_806F430;
    case 0x806F432u: goto L_806F432;
    case 0x806F434u: goto L_806F434;
    case 0x806F436u: goto L_806F436;
    case 0x806F438u: goto L_806F438;
    case 0x806F43Au: goto L_806F43A;
    case 0x806F43Cu: goto L_806F43C;
    case 0x806F43Eu: goto L_806F43E;
    case 0x806F440u: goto L_806F440;
    case 0x806F442u: goto L_806F442;
    case 0x806F444u: goto L_806F444;
    case 0x806F446u: goto L_806F446;
    case 0x806F448u: goto L_806F448;
    case 0x806F44Au: goto L_806F44A;
    case 0x806F44Cu: goto L_806F44C;
    case 0x806F44Eu: goto L_806F44E;
    case 0x806F450u: goto L_806F450;
    case 0x806F452u: goto L_806F452;
    case 0x806F454u: goto L_806F454;
    case 0x806F456u: goto L_806F456;
    case 0x806F458u: goto L_806F458;
    case 0x806F45Au: goto L_806F45A;
    case 0x806F45Cu: goto L_806F45C;
    case 0x806F45Eu: goto L_806F45E;
    case 0x806F460u: goto L_806F460;
    case 0x806F462u: goto L_806F462;
    default: goto bad;
    }
L_806F42C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F42E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F430: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F432: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_806F434: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_806F436: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_806F438: cyc -= 2; CMP(r0, 0x0u);
L_806F43A: cyc -= 2; if (fn == fv) goto L_806F43E;
L_806F43C: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_806F43E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_806F440: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F442: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F446: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F448: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_806F44A: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_806F44C: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_806F44E: cyc -= 2; CMP(r1, 0x0u);
L_806F450: cyc -= 2; if (fz) goto L_806F460;
L_806F452: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F454: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F456: cyc -= 2; r14 = 0x800045Au;
L_806F458: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x806F45Bu; pc = t & ~1u; goto out; }
L_806F45A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F45C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806F45E: cyc -= 2; goto L_806F462;
L_806F460: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F462: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5678(void)
{
    REGS();
    switch (pc) {
    case 0x806F464u: goto L_806F464;
    case 0x806F466u: goto L_806F466;
    case 0x806F468u: goto L_806F468;
    case 0x806F46Au: goto L_806F46A;
    case 0x806F46Cu: goto L_806F46C;
    case 0x806F46Eu: goto L_806F46E;
    case 0x806F470u: goto L_806F470;
    case 0x806F472u: goto L_806F472;
    case 0x806F474u: goto L_806F474;
    case 0x806F476u: goto L_806F476;
    case 0x806F478u: goto L_806F478;
    case 0x806F47Au: goto L_806F47A;
    case 0x806F47Cu: goto L_806F47C;
    case 0x806F47Eu: goto L_806F47E;
    case 0x806F480u: goto L_806F480;
    case 0x806F482u: goto L_806F482;
    case 0x806F484u: goto L_806F484;
    case 0x806F486u: goto L_806F486;
    case 0x806F488u: goto L_806F488;
    case 0x806F48Au: goto L_806F48A;
    case 0x806F48Cu: goto L_806F48C;
    case 0x806F48Eu: goto L_806F48E;
    case 0x806F490u: goto L_806F490;
    case 0x806F492u: goto L_806F492;
    case 0x806F494u: goto L_806F494;
    case 0x806F496u: goto L_806F496;
    case 0x806F498u: goto L_806F498;
    case 0x806F49Au: goto L_806F49A;
    case 0x806F49Cu: goto L_806F49C;
    case 0x806F49Eu: goto L_806F49E;
    case 0x806F4A0u: goto L_806F4A0;
    case 0x806F4A2u: goto L_806F4A2;
    case 0x806F4A4u: goto L_806F4A4;
    case 0x806F4A6u: goto L_806F4A6;
    case 0x806F4A8u: goto L_806F4A8;
    case 0x806F4AAu: goto L_806F4AA;
    default: goto bad;
    }
L_806F464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F466: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F468: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806F46A: cyc -= 2; r14 = 0x806F46Eu;
L_806F46C: cyc -= 2; { u32 t = r14 + 26; r14 = 0x806F46Fu; pc = t & ~1u; goto out; }
L_806F46E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F470: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F474: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806F476: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F478: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806F47A: cyc -= 2; r14 = 0x806F47Eu;
L_806F47C: cyc -= 2; { u32 t = r14 + 10; r14 = 0x806F47Fu; pc = t & ~1u; goto out; }
L_806F47E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806F480: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806F482: cyc -= 2; r14 = 0x806F486u;
L_806F484: cyc -= 2; { u32 t = r14 + 106; r14 = 0x806F487u; pc = t & ~1u; goto out; }
L_806F486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F48A: cyc -= 2; r4 = ldr32(r0 + 44);
L_806F48C: cyc -= 2; ADDS(r4, r4, r2);
L_806F48E: cyc -= 2; w32(r1 + 44, r4);
L_806F490: cyc -= 2; r2 = ldr32(r0 + 48);
L_806F492: cyc -= 2; ADDS(r2, r2, r3);
L_806F494: cyc -= 2; w32(r1 + 48, r2);
L_806F496: cyc -= 2; r2 = ldr32(r0 + 52);
L_806F498: cyc -= 2; w32(r1 + 52, r2);
L_806F49A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806F49C: cyc -= 2; r2 = rd8(r0 + 0);
L_806F49E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806F4A0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806F4A2: cyc -= 2; w8(r0 + 0, r2);
L_806F4A4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806F4A6: cyc -= 2; r14 = 0x80164AAu;
L_806F4A8: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x806F4ABu; pc = t & ~1u; goto out; }
L_806F4AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F4ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5679(void)
{
    REGS();
    switch (pc) {
    case 0x806F4ACu: goto L_806F4AC;
    case 0x806F4AEu: goto L_806F4AE;
    case 0x806F4B0u: goto L_806F4B0;
    case 0x806F4B2u: goto L_806F4B2;
    case 0x806F4B4u: goto L_806F4B4;
    case 0x806F4B6u: goto L_806F4B6;
    case 0x806F4B8u: goto L_806F4B8;
    case 0x806F4BAu: goto L_806F4BA;
    case 0x806F4BCu: goto L_806F4BC;
    case 0x806F4BEu: goto L_806F4BE;
    case 0x806F4C0u: goto L_806F4C0;
    case 0x806F4C2u: goto L_806F4C2;
    case 0x806F4C4u: goto L_806F4C4;
    case 0x806F4C6u: goto L_806F4C6;
    case 0x806F4C8u: goto L_806F4C8;
    case 0x806F4CAu: goto L_806F4CA;
    case 0x806F4CCu: goto L_806F4CC;
    default: goto bad;
    }
L_806F4AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F4AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806F4B0: cyc -= 2; ADDS(r2, r2, 0x62u);
L_806F4B2: cyc -= 2; r2 = rd8(r2 + 0);
L_806F4B4: cyc -= 2; ADDS(r3, r1, 0x0u);
L_806F4B6: cyc -= 2; ADDS(r3, r3, 0x62u);
L_806F4B8: cyc -= 2; w8(r3 + 0, r2);
L_806F4BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806F4BC: cyc -= 2; ADDS(r2, r2, 0x63u);
L_806F4BE: cyc -= 2; r2 = rd8(r2 + 0);
L_806F4C0: cyc -= 2; ADDS(r3, r3, 0x1u);
L_806F4C2: cyc -= 2; w8(r3 + 0, r2);
L_806F4C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F4C6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806F4C8: cyc -= 2; r14 = 0x806E4CCu;
L_806F4CA: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x806F4CDu; pc = t & ~1u; goto out; }
L_806F4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5680(void)
{
    REGS();
    switch (pc) {
    case 0x806F4D0u: goto L_806F4D0;
    case 0x806F4D2u: goto L_806F4D2;
    case 0x806F4D4u: goto L_806F4D4;
    case 0x806F4D6u: goto L_806F4D6;
    case 0x806F4D8u: goto L_806F4D8;
    case 0x806F4DAu: goto L_806F4DA;
    case 0x806F4DCu: goto L_806F4DC;
    case 0x806F4DEu: goto L_806F4DE;
    case 0x806F4E0u: goto L_806F4E0;
    case 0x806F4E2u: goto L_806F4E2;
    case 0x806F4E4u: goto L_806F4E4;
    case 0x806F4E6u: goto L_806F4E6;
    case 0x806F4E8u: goto L_806F4E8;
    case 0x806F4EAu: goto L_806F4EA;
    case 0x806F4ECu: goto L_806F4EC;
    case 0x806F4EEu: goto L_806F4EE;
    case 0x806F4F0u: goto L_806F4F0;
    case 0x806F4F2u: goto L_806F4F2;
    case 0x806F4F4u: goto L_806F4F4;
    case 0x806F4F6u: goto L_806F4F6;
    case 0x806F4F8u: goto L_806F4F8;
    case 0x806F4FAu: goto L_806F4FA;
    case 0x806F4FCu: goto L_806F4FC;
    case 0x806F4FEu: goto L_806F4FE;
    case 0x806F500u: goto L_806F500;
    case 0x806F502u: goto L_806F502;
    case 0x806F504u: goto L_806F504;
    case 0x806F506u: goto L_806F506;
    case 0x806F508u: goto L_806F508;
    case 0x806F50Au: goto L_806F50A;
    case 0x806F50Cu: goto L_806F50C;
    case 0x806F50Eu: goto L_806F50E;
    case 0x806F510u: goto L_806F510;
    default: goto bad;
    }
L_806F4D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F4D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F4D4: cyc -= 2; ADDS(r4, r4, 0x62u);
L_806F4D6: cyc -= 2; r4 = rd8(r4 + 0);
L_806F4D8: cyc -= 2; r5 = 0x62u; NZ(r5);
L_806F4DA: cyc -= 2; w8(r5 + r1, r4);
L_806F4DC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F4DE: cyc -= 2; ADDS(r4, r4, 0x63u);
L_806F4E0: cyc -= 2; r4 = rd8(r4 + 0);
L_806F4E2: cyc -= 2; r5 = 0x63u; NZ(r5);
L_806F4E4: cyc -= 2; w8(r5 + r1, r4);
L_806F4E6: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_806F4E8: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_806F4EA: cyc -= 2; r14 = 0x806E4EEu;
L_806F4EC: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x806F4EFu; pc = t & ~1u; goto out; }
L_806F4EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F4F0: cyc -= 2; r2 = 0x81146C0u;
L_806F4F2: cyc -= 2; ADDS(r0, r0, 0x29u);
L_806F4F4: cyc -= 2; r0 = rd8(r0 + 0);
L_806F4F6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_806F4F8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_806F4FA: cyc -= 2; ADDS(r0, r0, r2);
L_806F4FC: cyc -= 2; r0 = rd8(r0 + 0);
L_806F4FE: cyc -= 2; ADDS(r1, r1, 0x29u);
L_806F500: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806F502: cyc -= 2; r2 &= r0; NZ(r2);
L_806F504: cyc -= 2; r3 = rd8(r1 + 0);
L_806F506: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806F508: cyc -= 2; SUBS(r0, 0u, r0);
L_806F50A: cyc -= 2; r0 &= r3; NZ(r0);
L_806F50C: cyc -= 2; r0 |= r2; NZ(r0);
L_806F50E: cyc -= 2; w8(r1 + 0, r0);
L_806F510: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5681(void)
{
    REGS();
    switch (pc) {
    case 0x806F518u: goto L_806F518;
    case 0x806F51Au: goto L_806F51A;
    case 0x806F51Cu: goto L_806F51C;
    case 0x806F51Eu: goto L_806F51E;
    case 0x806F520u: goto L_806F520;
    case 0x806F522u: goto L_806F522;
    case 0x806F524u: goto L_806F524;
    case 0x806F526u: goto L_806F526;
    case 0x806F528u: goto L_806F528;
    case 0x806F52Au: goto L_806F52A;
    case 0x806F52Cu: goto L_806F52C;
    case 0x806F52Eu: goto L_806F52E;
    case 0x806F530u: goto L_806F530;
    case 0x806F532u: goto L_806F532;
    case 0x806F534u: goto L_806F534;
    case 0x806F536u: goto L_806F536;
    case 0x806F538u: goto L_806F538;
    default: goto bad;
    }
L_806F518: cyc -= 2; r2 = 0x81146C8u;
L_806F51A: cyc -= 2; ADDS(r0, r0, 0x29u);
L_806F51C: cyc -= 2; r0 = rd8(r0 + 0);
L_806F51E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_806F520: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_806F522: cyc -= 2; ADDS(r0, r0, r2);
L_806F524: cyc -= 2; r0 = rd8(r0 + 0);
L_806F526: cyc -= 2; ADDS(r1, r1, 0x29u);
L_806F528: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806F52A: cyc -= 2; r2 &= r0; NZ(r2);
L_806F52C: cyc -= 2; r3 = rd8(r1 + 0);
L_806F52E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806F530: cyc -= 2; SUBS(r0, 0u, r0);
L_806F532: cyc -= 2; r0 &= r3; NZ(r0);
L_806F534: cyc -= 2; r0 |= r2; NZ(r0);
L_806F536: cyc -= 2; w8(r1 + 0, r0);
L_806F538: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F53Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5682(void)
{
    REGS();
    switch (pc) {
    case 0x806F540u: goto L_806F540;
    case 0x806F542u: goto L_806F542;
    case 0x806F544u: goto L_806F544;
    case 0x806F546u: goto L_806F546;
    case 0x806F548u: goto L_806F548;
    case 0x806F54Au: goto L_806F54A;
    case 0x806F54Cu: goto L_806F54C;
    case 0x806F54Eu: goto L_806F54E;
    case 0x806F550u: goto L_806F550;
    case 0x806F552u: goto L_806F552;
    case 0x806F554u: goto L_806F554;
    case 0x806F556u: goto L_806F556;
    case 0x806F558u: goto L_806F558;
    case 0x806F55Au: goto L_806F55A;
    case 0x806F55Cu: goto L_806F55C;
    case 0x806F55Eu: goto L_806F55E;
    case 0x806F560u: goto L_806F560;
    case 0x806F562u: goto L_806F562;
    case 0x806F564u: goto L_806F564;
    case 0x806F566u: goto L_806F566;
    case 0x806F568u: goto L_806F568;
    case 0x806F56Au: goto L_806F56A;
    case 0x806F56Cu: goto L_806F56C;
    case 0x806F56Eu: goto L_806F56E;
    case 0x806F570u: goto L_806F570;
    case 0x806F572u: goto L_806F572;
    case 0x806F574u: goto L_806F574;
    default: goto bad;
    }
L_806F540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F542: cyc -= 2; r12 = r0;
L_806F544: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806F546: cyc -= 2; CMP(r3, 0x0u);
L_806F548: cyc -= 2; if (!fz) goto L_806F54C;
L_806F54A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806F54C: cyc -= 2; r1 = r12;
L_806F54E: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_806F550: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F552: cyc -= 2; w8(r1 + 0, r0);
L_806F554: cyc -= 2; r0 = r12;
L_806F556: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_806F558: cyc -= 2; w8(r0 + 0, r3);
L_806F55A: cyc -= 2; r0 = r12;
L_806F55C: cyc -= 2; r1 = ldr16(r0 + 46);
L_806F55E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_806F560: cyc -= 2; w16(r0 + 0, r1);
L_806F562: cyc -= 2; r1 = r12;
L_806F564: cyc -= 2; r0 = ldr16(r1 + 50);
L_806F566: cyc -= 2; ADDS(r1, r1, 0x82u);
L_806F568: cyc -= 2; w16(r1 + 0, r0);
L_806F56A: cyc -= 2; r0 = r12;
L_806F56C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_806F56E: cyc -= 2; w16(r0 + 0, r4);
L_806F570: cyc -= 2; ADDS(r0, r0, 0x2u);
L_806F572: cyc -= 2; w16(r0 + 0, r2);
L_806F574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5683(void)
{
    REGS();
    switch (pc) {
    case 0x806F578u: goto L_806F578;
    case 0x806F57Au: goto L_806F57A;
    case 0x806F57Cu: goto L_806F57C;
    case 0x806F57Eu: goto L_806F57E;
    case 0x806F580u: goto L_806F580;
    case 0x806F582u: goto L_806F582;
    case 0x806F584u: goto L_806F584;
    case 0x806F586u: goto L_806F586;
    case 0x806F588u: goto L_806F588;
    case 0x806F58Au: goto L_806F58A;
    case 0x806F58Cu: goto L_806F58C;
    case 0x806F58Eu: goto L_806F58E;
    case 0x806F590u: goto L_806F590;
    case 0x806F592u: goto L_806F592;
    case 0x806F594u: goto L_806F594;
    case 0x806F596u: goto L_806F596;
    case 0x806F598u: goto L_806F598;
    case 0x806F59Au: goto L_806F59A;
    case 0x806F59Cu: goto L_806F59C;
    case 0x806F59Eu: goto L_806F59E;
    case 0x806F5A0u: goto L_806F5A0;
    case 0x806F5A2u: goto L_806F5A2;
    case 0x806F5A4u: goto L_806F5A4;
    case 0x806F5A6u: goto L_806F5A6;
    case 0x806F5A8u: goto L_806F5A8;
    case 0x806F5AAu: goto L_806F5AA;
    case 0x806F5ACu: goto L_806F5AC;
    case 0x806F5AEu: goto L_806F5AE;
    case 0x806F5B0u: goto L_806F5B0;
    case 0x806F5B2u: goto L_806F5B2;
    case 0x806F5B4u: goto L_806F5B4;
    case 0x806F5B6u: goto L_806F5B6;
    case 0x806F5B8u: goto L_806F5B8;
    case 0x806F5BAu: goto L_806F5BA;
    case 0x806F5BCu: goto L_806F5BC;
    case 0x806F5BEu: goto L_806F5BE;
    case 0x806F5C0u: goto L_806F5C0;
    case 0x806F5C2u: goto L_806F5C2;
    case 0x806F5C4u: goto L_806F5C4;
    case 0x806F5C6u: goto L_806F5C6;
    case 0x806F5C8u: goto L_806F5C8;
    case 0x806F5CAu: goto L_806F5CA;
    case 0x806F5CCu: goto L_806F5CC;
    case 0x806F5CEu: goto L_806F5CE;
    case 0x806F5D0u: goto L_806F5D0;
    case 0x806F5D2u: goto L_806F5D2;
    case 0x806F5D4u: goto L_806F5D4;
    case 0x806F5D6u: goto L_806F5D6;
    case 0x806F5D8u: goto L_806F5D8;
    case 0x806F5DAu: goto L_806F5DA;
    case 0x806F5DCu: goto L_806F5DC;
    case 0x806F5DEu: goto L_806F5DE;
    case 0x806F5E0u: goto L_806F5E0;
    case 0x806F5E2u: goto L_806F5E2;
    case 0x806F5E4u: goto L_806F5E4;
    case 0x806F5E6u: goto L_806F5E6;
    case 0x806F5E8u: goto L_806F5E8;
    case 0x806F5EAu: goto L_806F5EA;
    case 0x806F5ECu: goto L_806F5EC;
    case 0x806F5EEu: goto L_806F5EE;
    case 0x806F5F0u: goto L_806F5F0;
    case 0x806F5F2u: goto L_806F5F2;
    default: goto bad;
    }
L_806F578: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806F57A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806F57C: cyc -= 2; ADDS(r6, r5, 0x0u);
L_806F57E: cyc -= 2; ADDS(r6, r6, 0x7Eu);
L_806F580: cyc -= 2; ADDS(r7, r5, 0x0u);
L_806F582: cyc -= 2; ADDS(r7, r7, 0x7Fu);
L_806F584: cyc -= 2; r0 = rd8(r6 + 0);
L_806F586: cyc -= 2; r1 = rd8(r7 + 0);
L_806F588: cyc -= 2; CMP(r0, r1);
L_806F58A: cyc -= 2; if (fc) goto L_806F5E0;
L_806F58C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806F58E: cyc -= 2; w8(r6 + 0, r0);
L_806F590: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F592: cyc -= 2; ADDS(r0, r0, 0x84u);
L_806F594: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F596: cyc -= 2; r1 = ldrsh(r0 + r2);
L_806F598: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806F59A: cyc -= 2; ADDS(r4, r4, 0x80u);
L_806F59C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F59E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_806F5A0: cyc -= 2; SUBS(r1, r1, r0);
L_806F5A2: cyc -= 2; r0 = rd8(r6 + 0);
L_806F5A4: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_806F5A6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_806F5A8: cyc -= 2; r1 = rd8(r7 + 0);
L_806F5AA: cyc -= 2; r14 = 0x80005AEu;
L_806F5AC: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x806F5AFu; pc = t & ~1u; goto out; }
L_806F5AE: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F5B0: cyc -= 2; r4 = ldr16(r4 + 0);
L_806F5B2: cyc -= 2; ADDS(r0, r0, r4);
L_806F5B4: cyc -= 2; w16(r5 + 46, r0);
L_806F5B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F5B8: cyc -= 2; ADDS(r0, r0, 0x86u);
L_806F5BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F5BC: cyc -= 2; r1 = ldrsh(r0 + r2);
L_806F5BE: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806F5C0: cyc -= 2; ADDS(r4, r4, 0x82u);
L_806F5C2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F5C4: cyc -= 2; r0 = ldrsh(r4 + r2);
L_806F5C6: cyc -= 2; SUBS(r1, r1, r0);
L_806F5C8: cyc -= 2; r0 = rd8(r6 + 0);
L_806F5CA: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_806F5CC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_806F5CE: cyc -= 2; r1 = rd8(r7 + 0);
L_806F5D0: cyc -= 2; r14 = 0x80005D4u;
L_806F5D2: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x806F5D5u; pc = t & ~1u; goto out; }
L_806F5D4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_806F5D6: cyc -= 2; r4 = ldr16(r4 + 0);
L_806F5D8: cyc -= 2; ADDS(r0, r0, r4);
L_806F5DA: cyc -= 2; w16(r5 + 50, r0);
L_806F5DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F5DE: cyc -= 2; goto L_806F5F2;
L_806F5E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F5E2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_806F5E4: cyc -= 2; r0 = ldr16(r0 + 0);
L_806F5E6: cyc -= 2; w16(r5 + 46, r0);
L_806F5E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F5EA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_806F5EC: cyc -= 2; r0 = ldr16(r0 + 0);
L_806F5EE: cyc -= 2; w16(r5 + 50, r0);
L_806F5F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F5F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F5F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5684(void)
{
    REGS();
    switch (pc) {
    case 0x806F5F4u: goto L_806F5F4;
    case 0x806F5F6u: goto L_806F5F6;
    case 0x806F5F8u: goto L_806F5F8;
    case 0x806F5FAu: goto L_806F5FA;
    case 0x806F5FCu: goto L_806F5FC;
    case 0x806F5FEu: goto L_806F5FE;
    case 0x806F600u: goto L_806F600;
    case 0x806F602u: goto L_806F602;
    case 0x806F604u: goto L_806F604;
    case 0x806F606u: goto L_806F606;
    case 0x806F608u: goto L_806F608;
    case 0x806F60Au: goto L_806F60A;
    case 0x806F60Cu: goto L_806F60C;
    default: goto bad;
    }
L_806F5F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F5F6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806F5F8: cyc -= 2; r0 = 0x30010A0u;
L_806F5FA: cyc -= 2; r0 = rd8(r0 + 5);
L_806F5FC: cyc -= 2; CMP(r0, 0x0u);
L_806F5FE: cyc -= 2; if (!fz) goto L_806F608;
L_806F600: cyc -= 2; r0 = 0x3003F80u;
L_806F602: cyc -= 2; r0 = rd8(r0 + 5);
L_806F604: cyc -= 2; CMP(r0, 0x0u);
L_806F606: cyc -= 2; if (!fz) goto L_806F60C;
L_806F608: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806F60A: cyc -= 2; w8(r1 + 13, r0);
L_806F60C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F60Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5685(void)
{
    REGS();
    switch (pc) {
    case 0x806F618u: goto L_806F618;
    case 0x806F61Au: goto L_806F61A;
    case 0x806F61Cu: goto L_806F61C;
    case 0x806F61Eu: goto L_806F61E;
    case 0x806F620u: goto L_806F620;
    case 0x806F622u: goto L_806F622;
    case 0x806F624u: goto L_806F624;
    case 0x806F626u: goto L_806F626;
    case 0x806F628u: goto L_806F628;
    default: goto bad;
    }
L_806F618: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F61A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F61C: cyc -= 2; r14 = 0x806F620u;
L_806F61E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x806F621u; pc = t & ~1u; goto out; }
L_806F620: cyc -= 2; r0 = 0xCu; NZ(r0);
L_806F622: cyc -= 2; r14 = 0x801D626u;
L_806F624: cyc -= 2; { u32 t = r14 + 754; r14 = 0x806F627u; pc = t & ~1u; goto out; }
L_806F626: cyc -= 2; w32(r4 + 72, r0);
L_806F628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5686(void)
{
    REGS();
    switch (pc) {
    case 0x806F62Cu: goto L_806F62C;
    case 0x806F62Eu: goto L_806F62E;
    case 0x806F630u: goto L_806F630;
    case 0x806F632u: goto L_806F632;
    case 0x806F634u: goto L_806F634;
    case 0x806F636u: goto L_806F636;
    case 0x806F638u: goto L_806F638;
    case 0x806F63Au: goto L_806F63A;
    case 0x806F63Cu: goto L_806F63C;
    case 0x806F63Eu: goto L_806F63E;
    case 0x806F640u: goto L_806F640;
    case 0x806F642u: goto L_806F642;
    case 0x806F644u: goto L_806F644;
    case 0x806F646u: goto L_806F646;
    case 0x806F648u: goto L_806F648;
    case 0x806F64Au: goto L_806F64A;
    case 0x806F64Cu: goto L_806F64C;
    case 0x806F64Eu: goto L_806F64E;
    case 0x806F650u: goto L_806F650;
    case 0x806F652u: goto L_806F652;
    case 0x806F654u: goto L_806F654;
    case 0x806F656u: goto L_806F656;
    case 0x806F658u: goto L_806F658;
    case 0x806F65Au: goto L_806F65A;
    case 0x806F65Cu: goto L_806F65C;
    default: goto bad;
    }
L_806F62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F62E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F630: cyc -= 2; r0 = ldr32(r4 + 72);
L_806F632: cyc -= 2; r14 = 0x801D636u;
L_806F634: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x806F637u; pc = t & ~1u; goto out; }
L_806F636: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F638: cyc -= 2; w32(r4 + 72, r0);
L_806F63A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F63C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F63E: cyc -= 2; ADDS(r5, r3, 0x0u);
L_806F640: cyc -= 2; r4 = 0x3001160u;
L_806F642: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_806F644: cyc -= 2; r3 = ldrsh(r4 + r6);
L_806F646: cyc -= 2; SUBS(r3, r3, r0);
L_806F648: cyc -= 2; r6 = 0x32u; NZ(r6);
L_806F64A: cyc -= 2; r0 = ldrsh(r4 + r6);
L_806F64C: cyc -= 2; SUBS(r0, r0, r1);
L_806F64E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F650: cyc -= 2; CMP(r3, r2);
L_806F652: cyc -= 2; if (fc) goto L_806F65A;
L_806F654: cyc -= 2; CMP(r0, r5);
L_806F656: cyc -= 2; if (fc) goto L_806F65A;
L_806F658: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F65A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806F65C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F65Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5687(void)
{
    REGS();
    switch (pc) {
    case 0x806F664u: goto L_806F664;
    case 0x806F666u: goto L_806F666;
    case 0x806F668u: goto L_806F668;
    case 0x806F66Au: goto L_806F66A;
    case 0x806F66Cu: goto L_806F66C;
    case 0x806F66Eu: goto L_806F66E;
    case 0x806F670u: goto L_806F670;
    case 0x806F672u: goto L_806F672;
    case 0x806F674u: goto L_806F674;
    case 0x806F676u: goto L_806F676;
    case 0x806F678u: goto L_806F678;
    case 0x806F67Au: goto L_806F67A;
    case 0x806F67Cu: goto L_806F67C;
    case 0x806F67Eu: goto L_806F67E;
    case 0x806F680u: goto L_806F680;
    default: goto bad;
    }
L_806F664: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F666: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806F668: cyc -= 2; r1 = 0x800473Cu;
L_806F66A: cyc -= 2; r14 = 0x800766Eu;
L_806F66C: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x806F66Fu; pc = t & ~1u; goto out; }
L_806F66E: cyc -= 2; CMP(r0, 0x0u);
L_806F670: cyc -= 2; if (fz) { pc = 0x806F68Cu; goto out; }
L_806F672: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806F674: cyc -= 2; r1 = 0x800488Eu;
L_806F676: cyc -= 2; ADDS(r0, r0, r1);
L_806F678: cyc -= 2; r0 = ldr16(r0 + 0);
L_806F67A: cyc -= 2; r0 = asr_r(r0, r4 & 255, &fc); NZ(r0);
L_806F67C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F67E: cyc -= 2; r0 &= r1; NZ(r0);
L_806F680: cyc -= 2; { pc = 0x806F68Eu; goto out; }
    pc = 0x806F682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5688(void)
{
    REGS();
    switch (pc) {
    case 0x806F68Cu: goto L_806F68C;
    case 0x806F68Eu: goto L_806F68E;
    case 0x806F690u: goto L_806F690;
    case 0x806F692u: goto L_806F692;
    case 0x806F694u: goto L_806F694;
    case 0x806F696u: goto L_806F696;
    case 0x806F698u: goto L_806F698;
    case 0x806F69Au: goto L_806F69A;
    case 0x806F69Cu: goto L_806F69C;
    case 0x806F69Eu: goto L_806F69E;
    case 0x806F6A0u: goto L_806F6A0;
    case 0x806F6A2u: goto L_806F6A2;
    case 0x806F6A4u: goto L_806F6A4;
    case 0x806F6A6u: goto L_806F6A6;
    case 0x806F6A8u: goto L_806F6A8;
    case 0x806F6AAu: goto L_806F6AA;
    case 0x806F6ACu: goto L_806F6AC;
    case 0x806F6AEu: goto L_806F6AE;
    case 0x806F6B0u: goto L_806F6B0;
    case 0x806F6B2u: goto L_806F6B2;
    default: goto bad;
    }
L_806F68C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F68E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F690: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F692: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806F694: cyc -= 2; r1 = 0x800473Cu;
L_806F696: cyc -= 2; r14 = 0x800769Au;
L_806F698: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x806F69Bu; pc = t & ~1u; goto out; }
L_806F69A: cyc -= 2; CMP(r0, 0x0u);
L_806F69C: cyc -= 2; if (fz) goto L_806F6B0;
L_806F69E: cyc -= 2; r1 = 0x800488Eu;
L_806F6A0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806F6A2: cyc -= 2; ADDS(r2, r0, r1);
L_806F6A4: cyc -= 2; r0 = ldr16(r2 + 0);
L_806F6A6: cyc -= 2; r0 = asr_r(r0, r4 & 255, &fc); NZ(r0);
L_806F6A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F6AA: cyc -= 2; r0 &= r1; NZ(r0);
L_806F6AC: cyc -= 2; CMP(r0, 0x0u);
L_806F6AE: cyc -= 2; if (!fz) { pc = 0x806F6BCu; goto out; }
L_806F6B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F6B2: cyc -= 2; { pc = 0x806F6BEu; goto out; }
    pc = 0x806F6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5689(void)
{
    REGS();
    switch (pc) {
    case 0x806F6BCu: goto L_806F6BC;
    case 0x806F6BEu: goto L_806F6BE;
    case 0x806F6C0u: goto L_806F6C0;
    case 0x806F6C2u: goto L_806F6C2;
    case 0x806F6C4u: goto L_806F6C4;
    case 0x806F6C6u: goto L_806F6C6;
    case 0x806F6C8u: goto L_806F6C8;
    case 0x806F6CAu: goto L_806F6CA;
    case 0x806F6CCu: goto L_806F6CC;
    case 0x806F6CEu: goto L_806F6CE;
    case 0x806F6D0u: goto L_806F6D0;
    case 0x806F6D2u: goto L_806F6D2;
    case 0x806F6D4u: goto L_806F6D4;
    case 0x806F6D6u: goto L_806F6D6;
    case 0x806F6D8u: goto L_806F6D8;
    case 0x806F6DAu: goto L_806F6DA;
    case 0x806F6DCu: goto L_806F6DC;
    default: goto bad;
    }
L_806F6BC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806F6BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F6C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F6C2: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_806F6C4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_806F6C6: cyc -= 2; r3 = ldrsh(r1 + r2);
L_806F6C8: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806F6CA: cyc -= 2; r2 = ldrsh(r1 + r5);
L_806F6CC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_806F6CE: cyc -= 2; r14 = 0x80036D2u;
L_806F6D0: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x806F6D3u; pc = t & ~1u; goto out; }
L_806F6D2: cyc -= 2; CMP(r4, r0);
L_806F6D4: cyc -= 2; if (fc) goto L_806F6DA;
L_806F6D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F6D8: cyc -= 2; goto L_806F6DC;
L_806F6DA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F6DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5690(void)
{
    REGS();
    switch (pc) {
    case 0x806F6E0u: goto L_806F6E0;
    case 0x806F6E2u: goto L_806F6E2;
    case 0x806F6E4u: goto L_806F6E4;
    case 0x806F6E6u: goto L_806F6E6;
    case 0x806F6E8u: goto L_806F6E8;
    case 0x806F6EAu: goto L_806F6EA;
    case 0x806F6ECu: goto L_806F6EC;
    case 0x806F6EEu: goto L_806F6EE;
    case 0x806F6F0u: goto L_806F6F0;
    case 0x806F6F2u: goto L_806F6F2;
    case 0x806F6F4u: goto L_806F6F4;
    case 0x806F6F6u: goto L_806F6F6;
    case 0x806F6F8u: goto L_806F6F8;
    case 0x806F6FAu: goto L_806F6FA;
    case 0x806F6FCu: goto L_806F6FC;
    case 0x806F6FEu: goto L_806F6FE;
    case 0x806F700u: goto L_806F700;
    case 0x806F702u: goto L_806F702;
    case 0x806F704u: goto L_806F704;
    case 0x806F706u: goto L_806F706;
    case 0x806F708u: goto L_806F708;
    case 0x806F70Au: goto L_806F70A;
    case 0x806F70Cu: goto L_806F70C;
    case 0x806F70Eu: goto L_806F70E;
    default: goto bad;
    }
L_806F6E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F6E2: cyc -= 2; r14 = 0x80036E6u;
L_806F6E4: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x806F6E7u; pc = t & ~1u; goto out; }
L_806F6E6: cyc -= 2; r14 = 0x806E6EAu;
L_806F6E8: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x806F6EBu; pc = t & ~1u; goto out; }
L_806F6EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F6EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F6EE: cyc -= 2; r14 = 0x80036F2u;
L_806F6F0: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x806F6F3u; pc = t & ~1u; goto out; }
L_806F6F2: cyc -= 2; r14 = 0x806E6F6u;
L_806F6F4: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x806F6F7u; pc = t & ~1u; goto out; }
L_806F6F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F6F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F6FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F6FC: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_806F6FE: cyc -= 2; r0 = ldrsh(r4 + r5);
L_806F700: cyc -= 2; SUBS(r0, r0, r1);
L_806F702: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806F704: cyc -= 2; r1 = ldrsh(r4 + r5);
L_806F706: cyc -= 2; SUBS(r1, r1, r2);
L_806F708: cyc -= 2; ADDS(r2, r3, 0x0u);
L_806F70A: cyc -= 2; r14 = 0x806F70Eu;
L_806F70C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806F70Fu; pc = t & ~1u; goto out; }
L_806F70E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5691(void)
{
    REGS();
    switch (pc) {
    case 0x806F710u: goto L_806F710;
    case 0x806F712u: goto L_806F712;
    case 0x806F714u: goto L_806F714;
    case 0x806F716u: goto L_806F716;
    case 0x806F718u: goto L_806F718;
    case 0x806F71Au: goto L_806F71A;
    case 0x806F71Cu: goto L_806F71C;
    case 0x806F71Eu: goto L_806F71E;
    case 0x806F720u: goto L_806F720;
    case 0x806F722u: goto L_806F722;
    case 0x806F724u: goto L_806F724;
    case 0x806F726u: goto L_806F726;
    case 0x806F728u: goto L_806F728;
    case 0x806F72Au: goto L_806F72A;
    case 0x806F72Cu: goto L_806F72C;
    case 0x806F72Eu: goto L_806F72E;
    case 0x806F730u: goto L_806F730;
    default: goto bad;
    }
L_806F710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F712: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806F714: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806F716: cyc -= 2; r4 *= r2; NZ(r4); cyc -= 3;
L_806F718: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806F71A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806F71C: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_806F71E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806F720: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806F722: cyc -= 2; r4 *= r1; NZ(r4); cyc -= 3;
L_806F724: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806F726: cyc -= 2; ADDS(r0, r0, r1);
L_806F728: cyc -= 2; CMP(r2, r0);
L_806F72A: cyc -= 2; if (fn != fv) goto L_806F72E;
L_806F72C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806F72E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806F730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5692(void)
{
    REGS();
    switch (pc) {
    case 0x806F734u: goto L_806F734;
    case 0x806F736u: goto L_806F736;
    case 0x806F738u: goto L_806F738;
    case 0x806F73Au: goto L_806F73A;
    case 0x806F73Cu: goto L_806F73C;
    case 0x806F73Eu: goto L_806F73E;
    case 0x806F740u: goto L_806F740;
    case 0x806F742u: goto L_806F742;
    case 0x806F744u: goto L_806F744;
    case 0x806F746u: goto L_806F746;
    case 0x806F748u: goto L_806F748;
    case 0x806F74Au: goto L_806F74A;
    case 0x806F74Cu: goto L_806F74C;
    case 0x806F74Eu: goto L_806F74E;
    case 0x806F750u: goto L_806F750;
    case 0x806F752u: goto L_806F752;
    case 0x806F754u: goto L_806F754;
    case 0x806F756u: goto L_806F756;
    case 0x806F758u: goto L_806F758;
    case 0x806F75Au: goto L_806F75A;
    case 0x806F75Cu: goto L_806F75C;
    case 0x806F75Eu: goto L_806F75E;
    case 0x806F760u: goto L_806F760;
    case 0x806F762u: goto L_806F762;
    case 0x806F764u: goto L_806F764;
    case 0x806F766u: goto L_806F766;
    case 0x806F768u: goto L_806F768;
    case 0x806F76Au: goto L_806F76A;
    case 0x806F76Cu: goto L_806F76C;
    case 0x806F76Eu: goto L_806F76E;
    case 0x806F770u: goto L_806F770;
    case 0x806F772u: goto L_806F772;
    case 0x806F774u: goto L_806F774;
    case 0x806F776u: goto L_806F776;
    case 0x806F778u: goto L_806F778;
    default: goto bad;
    }
L_806F734: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F736: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806F738: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806F73A: cyc -= 2; ADDS(r5, r3, 0x0u);
L_806F73C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806F73E: cyc -= 2; CMP(r1, 0x0u);
L_806F740: cyc -= 2; if (fn == fv) goto L_806F744;
L_806F742: cyc -= 2; SUBS(r1, 0u, r1);
L_806F744: cyc -= 2; CMP(r4, 0x0u);
L_806F746: cyc -= 2; if (fz) goto L_806F75A;
L_806F748: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806F74A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806F74C: cyc -= 2; r14 = 0x8000750u;
L_806F74E: cyc -= 2; { u32 t = r14 + 2008; r14 = 0x806F751u; pc = t & ~1u; goto out; }
L_806F750: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806F752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806F754: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_806F756: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_806F758: cyc -= 2; SUBS(r2, r4, r1);
L_806F75A: cyc -= 2; CMP(r5, 0x0u);
L_806F75C: cyc -= 2; if (fz) goto L_806F762;
L_806F75E: cyc -= 2; CMP(r5, 0x3u);
L_806F760: cyc -= 2; if (!fz) goto L_806F764;
L_806F762: cyc -= 2; SUBS(r2, 0u, r2);
L_806F764: cyc -= 2; CMP(r5, 0x0u);
L_806F766: cyc -= 2; if (fz) goto L_806F76C;
L_806F768: cyc -= 2; CMP(r5, 0x2u);
L_806F76A: cyc -= 2; if (!fz) goto L_806F772;
L_806F76C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F76E: cyc -= 2; ADDS(r0, r0, 0x63u);
L_806F770: cyc -= 2; goto L_806F776;
L_806F772: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F774: cyc -= 2; ADDS(r0, r0, 0x62u);
L_806F776: cyc -= 2; w8(r0 + 0, r2);
L_806F778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5693(void)
{
    REGS();
    switch (pc) {
    case 0x806F77Cu: goto L_806F77C;
    case 0x806F77Eu: goto L_806F77E;
    case 0x806F780u: goto L_806F780;
    case 0x806F782u: goto L_806F782;
    case 0x806F784u: goto L_806F784;
    case 0x806F786u: goto L_806F786;
    case 0x806F788u: goto L_806F788;
    case 0x806F78Au: goto L_806F78A;
    case 0x806F78Cu: goto L_806F78C;
    case 0x806F78Eu: goto L_806F78E;
    case 0x806F790u: goto L_806F790;
    case 0x806F792u: goto L_806F792;
    case 0x806F794u: goto L_806F794;
    case 0x806F796u: goto L_806F796;
    case 0x806F798u: goto L_806F798;
    case 0x806F79Au: goto L_806F79A;
    case 0x806F79Cu: goto L_806F79C;
    case 0x806F79Eu: goto L_806F79E;
    case 0x806F7A0u: goto L_806F7A0;
    case 0x806F7A2u: goto L_806F7A2;
    case 0x806F7A4u: goto L_806F7A4;
    case 0x806F7A6u: goto L_806F7A6;
    case 0x806F7A8u: goto L_806F7A8;
    default: goto bad;
    }
L_806F77C: cyc -= 2; r2 = rd8(r0 + 24);
L_806F77E: cyc -= 2; r1 = 0x31u; NZ(r1);
L_806F780: cyc -= 2; SUBS(r1, 0u, r1);
L_806F782: cyc -= 2; r1 &= r2; NZ(r1);
L_806F784: cyc -= 2; w8(r0 + 24, r1);
L_806F786: cyc -= 2; ADDS(r0, r0, 0x29u);
L_806F788: cyc -= 2; r2 = rd8(r0 + 0);
L_806F78A: cyc -= 2; r1 = 0x39u; NZ(r1);
L_806F78C: cyc -= 2; SUBS(r1, 0u, r1);
L_806F78E: cyc -= 2; r1 &= r2; NZ(r1);
L_806F790: cyc -= 2; w8(r0 + 0, r1);
L_806F792: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806F794: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F796: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806F798: cyc -= 2; r0 = 0x3003F80u;
L_806F79A: cyc -= 2; r0 = ldr32(r0 + 48);
L_806F79C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806F79E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_806F7A0: cyc -= 2; r0 &= r1; NZ(r0);
L_806F7A2: cyc -= 2; CMP(r0, 0x0u);
L_806F7A4: cyc -= 2; if (!fz) { pc = 0x806F7B0u; goto out; }
L_806F7A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F7A8: cyc -= 2; { pc = 0x806F7C4u; goto out; }
    pc = 0x806F7AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5694(void)
{
    REGS();
    switch (pc) {
    case 0x806F7B0u: goto L_806F7B0;
    case 0x806F7B2u: goto L_806F7B2;
    case 0x806F7B4u: goto L_806F7B4;
    case 0x806F7B6u: goto L_806F7B6;
    case 0x806F7B8u: goto L_806F7B8;
    case 0x806F7BAu: goto L_806F7BA;
    case 0x806F7BCu: goto L_806F7BC;
    case 0x806F7BEu: goto L_806F7BE;
    case 0x806F7C0u: goto L_806F7C0;
    case 0x806F7C2u: goto L_806F7C2;
    case 0x806F7C4u: goto L_806F7C4;
    default: goto bad;
    }
L_806F7B0: cyc -= 2; r0 = 0x3001160u;
L_806F7B2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_806F7B4: cyc -= 2; r1 = ldrsh(r0 + r2);
L_806F7B6: cyc -= 2; r4 = 0x32u; NZ(r4);
L_806F7B8: cyc -= 2; r2 = ldrsh(r0 + r4);
L_806F7BA: cyc -= 2; SUBS(r2, r2, 0x9u);
L_806F7BC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806F7BE: cyc -= 2; r3 = 0x48u; NZ(r3);
L_806F7C0: cyc -= 2; r14 = 0x806E7C4u;
L_806F7C2: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x806F7C5u; pc = t & ~1u; goto out; }
L_806F7C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F7C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5695(void)
{
    REGS();
    switch (pc) {
    case 0x806F7CCu: goto L_806F7CC;
    case 0x806F7CEu: goto L_806F7CE;
    case 0x806F7D0u: goto L_806F7D0;
    case 0x806F7D2u: goto L_806F7D2;
    case 0x806F7D4u: goto L_806F7D4;
    case 0x806F7D6u: goto L_806F7D6;
    case 0x806F7D8u: goto L_806F7D8;
    default: goto bad;
    }
L_806F7CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F7CE: cyc -= 2; r0 = 0x20000C0u;
L_806F7D0: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806F7D2: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806F7D4: cyc -= 2; r14 = 0x801C7D8u;
L_806F7D6: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x806F7D9u; pc = t & ~1u; goto out; }
L_806F7D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5696(void)
{
    REGS();
    switch (pc) {
    case 0x806F7E0u: goto L_806F7E0;
    case 0x806F7E2u: goto L_806F7E2;
    case 0x806F7E4u: goto L_806F7E4;
    case 0x806F7E6u: goto L_806F7E6;
    case 0x806F7E8u: goto L_806F7E8;
    case 0x806F7EAu: goto L_806F7EA;
    case 0x806F7ECu: goto L_806F7EC;
    case 0x806F7EEu: goto L_806F7EE;
    case 0x806F7F0u: goto L_806F7F0;
    case 0x806F7F2u: goto L_806F7F2;
    case 0x806F7F4u: goto L_806F7F4;
    case 0x806F7F6u: goto L_806F7F6;
    case 0x806F7F8u: goto L_806F7F8;
    case 0x806F7FAu: goto L_806F7FA;
    case 0x806F7FCu: goto L_806F7FC;
    case 0x806F7FEu: goto L_806F7FE;
    case 0x806F800u: goto L_806F800;
    case 0x806F802u: goto L_806F802;
    case 0x806F804u: goto L_806F804;
    case 0x806F806u: goto L_806F806;
    case 0x806F808u: goto L_806F808;
    case 0x806F80Au: goto L_806F80A;
    case 0x806F80Cu: goto L_806F80C;
    case 0x806F80Eu: goto L_806F80E;
    case 0x806F810u: goto L_806F810;
    case 0x806F812u: goto L_806F812;
    case 0x806F814u: goto L_806F814;
    default: goto bad;
    }
L_806F7E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F7E2: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806F7E4: cyc -= 2; r1 = 0x20000C0u;
L_806F7E6: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_806F7E8: cyc -= 2; r2 = 0x61u; NZ(r2);
L_806F7EA: cyc -= 2; ADDS(r2, r2, r1);
L_806F7EC: cyc -= 2; r12 = r2;
L_806F7EE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_806F7F0: cyc -= 2; ADDS(r2, r2, 0x40u);
L_806F7F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806F7F4: cyc -= 2; ADDS(r1, r1, 0x28u);
L_806F7F6: cyc -= 2; r0 = rd8(r2 + 0);
L_806F7F8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v << 31; NZ(r0); }
L_806F7FA: cyc -= 2; CMP(r0, 0x0u);
L_806F7FC: cyc -= 2; if (!fz) { pc = 0x806F81Cu; goto out; }
L_806F7FE: cyc -= 2; w8(r1 + 0, r3);
L_806F800: cyc -= 2; r0 = rd8(r2 + 0);
L_806F802: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F804: cyc -= 2; r0 |= r1; NZ(r0);
L_806F806: cyc -= 2; w8(r2 + 0, r0);
L_806F808: cyc -= 2; w8(r2 + 1, r4);
L_806F80A: cyc -= 2; w8(r2 + 17, r4);
L_806F80C: cyc -= 2; r0 = r12;
L_806F80E: cyc -= 2; w8(r0 + 0, r4);
L_806F810: cyc -= 2; w8(r0 + 16, r4);
L_806F812: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F814: cyc -= 2; { pc = 0x806F82Au; goto out; }
    pc = 0x806F816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5697(void)
{
    REGS();
    switch (pc) {
    case 0x806F81Cu: goto L_806F81C;
    case 0x806F81Eu: goto L_806F81E;
    case 0x806F820u: goto L_806F820;
    case 0x806F822u: goto L_806F822;
    case 0x806F824u: goto L_806F824;
    case 0x806F826u: goto L_806F826;
    case 0x806F828u: goto L_806F828;
    case 0x806F82Au: goto L_806F82A;
    case 0x806F82Cu: goto L_806F82C;
    case 0x806F82Eu: goto L_806F82E;
    case 0x806F830u: goto L_806F830;
    case 0x806F832u: goto L_806F832;
    case 0x806F834u: goto L_806F834;
    case 0x806F836u: goto L_806F836;
    case 0x806F838u: goto L_806F838;
    case 0x806F83Au: goto L_806F83A;
    case 0x806F83Cu: goto L_806F83C;
    case 0x806F83Eu: goto L_806F83E;
    case 0x806F840u: goto L_806F840;
    case 0x806F842u: goto L_806F842;
    case 0x806F844u: goto L_806F844;
    case 0x806F846u: goto L_806F846;
    case 0x806F848u: goto L_806F848;
    case 0x806F84Au: goto L_806F84A;
    case 0x806F84Cu: goto L_806F84C;
    case 0x806F84Eu: goto L_806F84E;
    case 0x806F850u: goto L_806F850;
    case 0x806F852u: goto L_806F852;
    case 0x806F854u: goto L_806F854;
    case 0x806F856u: goto L_806F856;
    case 0x806F858u: goto L_806F858;
    case 0x806F85Au: goto L_806F85A;
    case 0x806F85Cu: goto L_806F85C;
    case 0x806F85Eu: goto L_806F85E;
    case 0x806F860u: goto L_806F860;
    case 0x806F862u: goto L_806F862;
    case 0x806F864u: goto L_806F864;
    case 0x806F866u: goto L_806F866;
    case 0x806F868u: goto L_806F868;
    case 0x806F86Au: goto L_806F86A;
    case 0x806F86Cu: goto L_806F86C;
    case 0x806F86Eu: goto L_806F86E;
    case 0x806F870u: goto L_806F870;
    case 0x806F872u: goto L_806F872;
    case 0x806F874u: goto L_806F874;
    case 0x806F876u: goto L_806F876;
    case 0x806F878u: goto L_806F878;
    case 0x806F87Au: goto L_806F87A;
    case 0x806F87Cu: goto L_806F87C;
    case 0x806F87Eu: goto L_806F87E;
    case 0x806F880u: goto L_806F880;
    case 0x806F882u: goto L_806F882;
    case 0x806F884u: goto L_806F884;
    case 0x806F886u: goto L_806F886;
    case 0x806F888u: goto L_806F888;
    case 0x806F88Au: goto L_806F88A;
    case 0x806F88Cu: goto L_806F88C;
    case 0x806F88Eu: goto L_806F88E;
    case 0x806F890u: goto L_806F890;
    case 0x806F892u: goto L_806F892;
    case 0x806F894u: goto L_806F894;
    case 0x806F896u: goto L_806F896;
    case 0x806F898u: goto L_806F898;
    case 0x806F89Au: goto L_806F89A;
    case 0x806F89Cu: goto L_806F89C;
    case 0x806F89Eu: goto L_806F89E;
    case 0x806F8A0u: goto L_806F8A0;
    case 0x806F8A2u: goto L_806F8A2;
    case 0x806F8A4u: goto L_806F8A4;
    case 0x806F8A6u: goto L_806F8A6;
    case 0x806F8A8u: goto L_806F8A8;
    case 0x806F8AAu: goto L_806F8AA;
    case 0x806F8ACu: goto L_806F8AC;
    case 0x806F8AEu: goto L_806F8AE;
    case 0x806F8B0u: goto L_806F8B0;
    case 0x806F8B2u: goto L_806F8B2;
    case 0x806F8B4u: goto L_806F8B4;
    case 0x806F8B6u: goto L_806F8B6;
    case 0x806F8B8u: goto L_806F8B8;
    default: goto bad;
    }
L_806F81C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806F81E: cyc -= 2; r12 = r12 + r0;
L_806F820: cyc -= 2; ADDS(r2, r2, 0x40u);
L_806F822: cyc -= 2; ADDS(r3, r3, 0x1u);
L_806F824: cyc -= 2; CMP(r3, 0x2Fu);
L_806F826: cyc -= 2; if (!fc || fz) { pc = 0x806F7F6u; goto out; }
L_806F828: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F82A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F82C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806F82E: cyc -= 2; r7 = r8_;
L_806F830: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_806F832: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806F834: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806F836: cyc -= 2; r14 = 0x806E83Au;
L_806F838: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x806F83Bu; pc = t & ~1u; goto out; }
L_806F83A: cyc -= 2; CMP(r0, 0x0u);
L_806F83C: cyc -= 2; if (!fz) goto L_806F842;
L_806F83E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F840: cyc -= 2; goto L_806F8B4;
L_806F842: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F844: cyc -= 2; r14 = 0x801C848u;
L_806F846: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x806F849u; pc = t & ~1u; goto out; }
L_806F848: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F84A: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F84C: cyc -= 2; r0 = rd8(r0 + 0);
L_806F84E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806F850: cyc -= 2; r1 = 0x20000C0u;
L_806F852: cyc -= 2; ADDS(r5, r0, r1);
L_806F854: cyc -= 2; r7 = 0x0u; NZ(r7);
L_806F856: cyc -= 2; r1 = ldr16(r4 + 2);
L_806F858: cyc -= 2; r0 = 0x3FFu;
L_806F85A: cyc -= 2; r0 &= r1; NZ(r0);
L_806F85C: cyc -= 2; r1 = 0x27u; NZ(r1);
L_806F85E: cyc -= 2; ADDS(r1, r1, r6);
L_806F860: cyc -= 2; r8_ = r1;
L_806F862: cyc -= 2; CMP(r0, 0x0u);
L_806F864: cyc -= 2; if (fz) goto L_806F8AC;
L_806F866: cyc -= 2; r1 = ldr32(r4 + 0);
L_806F868: cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
L_806F86A: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
L_806F86C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F86E: cyc -= 2; r14 = 0x801C872u;
L_806F870: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x806F873u; pc = t & ~1u; goto out; }
L_806F872: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806F874: cyc -= 2; r3 = ldr32(r4 + 0);
L_806F876: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806F878: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
L_806F87A: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_806F87C: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v >> 26; NZ(r3); }
L_806F87E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F880: cyc -= 2; r14 = 0x806F884u;
L_806F882: cyc -= 2; { u32 t = r14 + 164; r14 = 0x806F885u; pc = t & ~1u; goto out; }
L_806F884: cyc -= 2; r1 = rd8(r4 + 3);
L_806F886: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806F888: cyc -= 2; r0 &= r1; NZ(r0);
L_806F88A: cyc -= 2; CMP(r0, 0x0u);
L_806F88C: cyc -= 2; if (fz) goto L_806F896;
L_806F88E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F890: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806F892: cyc -= 2; r14 = 0x806F896u;
L_806F894: cyc -= 2; { u32 t = r14 + 166; r14 = 0x806F897u; pc = t & ~1u; goto out; }
L_806F896: cyc -= 2; ADDS(r5, r5, 0x10u);
L_806F898: cyc -= 2; ADDS(r4, r4, 0x4u);
L_806F89A: cyc -= 2; ADDS(r7, r7, 0x1u);
L_806F89C: cyc -= 2; CMP(r7, 0x3u);
L_806F89E: cyc -= 2; if (fc && !fz) goto L_806F8AC;
L_806F8A0: cyc -= 2; r1 = ldr16(r4 + 2);
L_806F8A2: cyc -= 2; r2 = 0x3FFu;
L_806F8A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806F8A6: cyc -= 2; r0 &= r1; NZ(r0);
L_806F8A8: cyc -= 2; CMP(r0, 0x0u);
L_806F8AA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806F866u; goto out; } goto L_806F866; }
L_806F8AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F8AE: cyc -= 2; r1 = r8_;
L_806F8B0: cyc -= 2; w8(r1 + 0, r0);
L_806F8B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F8B4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806F8B6: cyc -= 2; r8_ = r3;
L_806F8B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5698(void)
{
    REGS();
    switch (pc) {
    case 0x806F8C4u: goto L_806F8C4;
    case 0x806F8C6u: goto L_806F8C6;
    case 0x806F8C8u: goto L_806F8C8;
    case 0x806F8CAu: goto L_806F8CA;
    case 0x806F8CCu: goto L_806F8CC;
    case 0x806F8CEu: goto L_806F8CE;
    case 0x806F8D0u: goto L_806F8D0;
    case 0x806F8D2u: goto L_806F8D2;
    case 0x806F8D4u: goto L_806F8D4;
    case 0x806F8D6u: goto L_806F8D6;
    case 0x806F8D8u: goto L_806F8D8;
    case 0x806F8DAu: goto L_806F8DA;
    case 0x806F8DCu: goto L_806F8DC;
    case 0x806F8DEu: goto L_806F8DE;
    case 0x806F8E0u: goto L_806F8E0;
    case 0x806F8E2u: goto L_806F8E2;
    case 0x806F8E4u: goto L_806F8E4;
    case 0x806F8E6u: goto L_806F8E6;
    case 0x806F8E8u: goto L_806F8E8;
    case 0x806F8EAu: goto L_806F8EA;
    case 0x806F8ECu: goto L_806F8EC;
    case 0x806F8EEu: goto L_806F8EE;
    case 0x806F8F0u: goto L_806F8F0;
    case 0x806F8F2u: goto L_806F8F2;
    case 0x806F8F4u: goto L_806F8F4;
    default: goto bad;
    }
L_806F8C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F8C6: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F8C8: cyc -= 2; r2 = rd8(r0 + 0);
L_806F8CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F8CC: cyc -= 2; w8(r0 + 0, r1);
L_806F8CE: cyc -= 2; SUBS(r0, r2, 0x1u);
L_806F8D0: cyc -= 2; CMP(r0, 0x7Eu);
L_806F8D2: cyc -= 2; if (fc && !fz) goto L_806F8F4;
L_806F8D4: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806F8D6: cyc -= 2; r0 = 0x20000C0u;
L_806F8D8: cyc -= 2; ADDS(r6, r1, r0);
L_806F8DA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806F8DC: cyc -= 2; ADDS(r4, r6, 0x0u);
L_806F8DE: cyc -= 2; r0 = rd8(r4 + 5);
L_806F8E0: cyc -= 2; r14 = 0x801C8E4u;
L_806F8E2: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x806F8E5u; pc = t & ~1u; goto out; }
L_806F8E4: cyc -= 2; ADDS(r4, r4, 0x10u);
L_806F8E6: cyc -= 2; ADDS(r5, r5, 0x1u);
L_806F8E8: cyc -= 2; CMP(r5, 0x3u);
L_806F8EA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x806F8DEu; goto out; } goto L_806F8DE; }
L_806F8EC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F8EE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_806F8F0: cyc -= 2; r14 = 0x801C8F4u;
L_806F8F2: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x806F8F5u; pc = t & ~1u; goto out; }
L_806F8F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F8F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5699(void)
{
    REGS();
    switch (pc) {
    case 0x806F8FCu: goto L_806F8FC;
    case 0x806F8FEu: goto L_806F8FE;
    case 0x806F900u: goto L_806F900;
    case 0x806F902u: goto L_806F902;
    case 0x806F904u: goto L_806F904;
    case 0x806F906u: goto L_806F906;
    case 0x806F908u: goto L_806F908;
    case 0x806F90Au: goto L_806F90A;
    case 0x806F90Cu: goto L_806F90C;
    case 0x806F90Eu: goto L_806F90E;
    case 0x806F910u: goto L_806F910;
    case 0x806F912u: goto L_806F912;
    case 0x806F914u: goto L_806F914;
    case 0x806F916u: goto L_806F916;
    case 0x806F918u: goto L_806F918;
    case 0x806F91Au: goto L_806F91A;
    case 0x806F91Cu: goto L_806F91C;
    case 0x806F91Eu: goto L_806F91E;
    case 0x806F920u: goto L_806F920;
    default: goto bad;
    }
L_806F8FC: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F8FE: cyc -= 2; r3 = rd8(r0 + 0);
L_806F900: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_806F902: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806F904: cyc -= 2; r0 = 0x20000C0u;
L_806F906: cyc -= 2; ADDS(r1, r1, r0);
L_806F908: cyc -= 2; ADDS(r3, r3, r1);
L_806F90A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F90C: cyc -= 2; w32(r3 + 0, r0);
L_806F90E: cyc -= 2; w32(r3 + 4, r0);
L_806F910: cyc -= 2; w32(r3 + 8, r0);
L_806F912: cyc -= 2; w32(r3 + 12, r2);
L_806F914: cyc -= 2; r0 = rd8(r3 + 0);
L_806F916: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F918: cyc -= 2; r0 |= r1; NZ(r0);
L_806F91A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806F91C: cyc -= 2; r0 |= r1; NZ(r0);
L_806F91E: cyc -= 2; w8(r3 + 0, r0);
L_806F920: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F922u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5700(void)
{
    REGS();
    switch (pc) {
    case 0x806F928u: goto L_806F928;
    case 0x806F92Au: goto L_806F92A;
    case 0x806F92Cu: goto L_806F92C;
    case 0x806F92Eu: goto L_806F92E;
    case 0x806F930u: goto L_806F930;
    case 0x806F932u: goto L_806F932;
    case 0x806F934u: goto L_806F934;
    case 0x806F936u: goto L_806F936;
    case 0x806F938u: goto L_806F938;
    case 0x806F93Au: goto L_806F93A;
    case 0x806F93Cu: goto L_806F93C;
    case 0x806F93Eu: goto L_806F93E;
    case 0x806F940u: goto L_806F940;
    case 0x806F942u: goto L_806F942;
    case 0x806F944u: goto L_806F944;
    case 0x806F946u: goto L_806F946;
    case 0x806F948u: goto L_806F948;
    case 0x806F94Au: goto L_806F94A;
    case 0x806F94Cu: goto L_806F94C;
    case 0x806F94Eu: goto L_806F94E;
    case 0x806F950u: goto L_806F950;
    case 0x806F952u: goto L_806F952;
    case 0x806F954u: goto L_806F954;
    case 0x806F956u: goto L_806F956;
    case 0x806F958u: goto L_806F958;
    case 0x806F95Au: goto L_806F95A;
    case 0x806F95Cu: goto L_806F95C;
    case 0x806F95Eu: goto L_806F95E;
    case 0x806F960u: goto L_806F960;
    case 0x806F962u: goto L_806F962;
    case 0x806F964u: goto L_806F964;
    case 0x806F966u: goto L_806F966;
    case 0x806F968u: goto L_806F968;
    case 0x806F96Au: goto L_806F96A;
    case 0x806F96Cu: goto L_806F96C;
    case 0x806F96Eu: goto L_806F96E;
    case 0x806F970u: goto L_806F970;
    case 0x806F972u: goto L_806F972;
    case 0x806F974u: goto L_806F974;
    case 0x806F976u: goto L_806F976;
    case 0x806F978u: goto L_806F978;
    case 0x806F97Au: goto L_806F97A;
    case 0x806F97Cu: goto L_806F97C;
    case 0x806F97Eu: goto L_806F97E;
    case 0x806F980u: goto L_806F980;
    default: goto bad;
    }
L_806F928: cyc -= 2; w8(r0 + 8, r3);
L_806F92A: cyc -= 2; w16(r0 + 2, r1);
L_806F92C: cyc -= 2; w8(r0 + 5, r2);
L_806F92E: cyc -= 2; r1 = rd8(r0 + 0);
L_806F930: cyc -= 2; r2 = 0x8u; NZ(r2);
L_806F932: cyc -= 2; r1 |= r2; NZ(r1);
L_806F934: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806F936: cyc -= 2; r1 |= r2; NZ(r1);
L_806F938: cyc -= 2; w8(r0 + 0, r1);
L_806F93A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806F93C: cyc -= 2; ADDS(r1, r1, 0x60u);
L_806F93E: cyc -= 2; r1 = ldr16(r1 + 0);
L_806F940: cyc -= 2; r2 = rd8(r0 + 8);
L_806F942: cyc -= 2; ADDS(r1, r1, r2);
L_806F944: cyc -= 2; w16(r0 + 10, r1);
L_806F946: cyc -= 2; r1 = rd8(r0 + 0);
L_806F948: cyc -= 2; r2 = 0x4u; NZ(r2);
L_806F94A: cyc -= 2; r1 |= r2; NZ(r1);
L_806F94C: cyc -= 2; w8(r0 + 0, r1);
L_806F94E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806F950: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806F952: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806F954: cyc -= 2; ADDS(r5, r2, 0x0u);
L_806F956: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F958: cyc -= 2; r2 = rd8(r0 + 0);
L_806F95A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_806F95C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806F95E: cyc -= 2; r0 = 0x20000C0u;
L_806F960: cyc -= 2; ADDS(r1, r1, r0);
L_806F962: cyc -= 2; ADDS(r4, r2, r1);
L_806F964: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806F966: cyc -= 2; r14 = 0x801C96Au;
L_806F968: cyc -= 2; { u32 t = r14 + 2006; r14 = 0x806F96Bu; pc = t & ~1u; goto out; }
L_806F96A: cyc -= 2; r1 = rd8(r4 + 5);
L_806F96C: cyc -= 2; CMP(r1, r0);
L_806F96E: cyc -= 2; if (fz) goto L_806F980;
L_806F970: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806F972: cyc -= 2; r14 = 0x801C976u;
L_806F974: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x806F977u; pc = t & ~1u; goto out; }
L_806F976: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806F978: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806F97A: cyc -= 2; r14 = 0x801C97Eu;
L_806F97C: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x806F97Fu; pc = t & ~1u; goto out; }
L_806F97E: cyc -= 2; w8(r4 + 5, r0);
L_806F980: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5701(void)
{
    REGS();
    switch (pc) {
    case 0x806F988u: goto L_806F988;
    case 0x806F98Au: goto L_806F98A;
    case 0x806F98Cu: goto L_806F98C;
    case 0x806F98Eu: goto L_806F98E;
    case 0x806F990u: goto L_806F990;
    case 0x806F992u: goto L_806F992;
    case 0x806F994u: goto L_806F994;
    case 0x806F996u: goto L_806F996;
    case 0x806F998u: goto L_806F998;
    default: goto bad;
    }
L_806F988: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F98A: cyc -= 2; r0 = rd8(r0 + 0);
L_806F98C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806F98E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806F990: cyc -= 2; r3 = 0x20000C0u;
L_806F992: cyc -= 2; ADDS(r1, r1, r3);
L_806F994: cyc -= 2; ADDS(r0, r0, r1);
L_806F996: cyc -= 2; w8(r0 + 4, r2);
L_806F998: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F99Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5702(void)
{
    REGS();
    switch (pc) {
    case 0x806F9A0u: goto L_806F9A0;
    case 0x806F9A2u: goto L_806F9A2;
    case 0x806F9A4u: goto L_806F9A4;
    case 0x806F9A6u: goto L_806F9A6;
    case 0x806F9A8u: goto L_806F9A8;
    case 0x806F9AAu: goto L_806F9AA;
    case 0x806F9ACu: goto L_806F9AC;
    case 0x806F9AEu: goto L_806F9AE;
    case 0x806F9B0u: goto L_806F9B0;
    case 0x806F9B2u: goto L_806F9B2;
    case 0x806F9B4u: goto L_806F9B4;
    case 0x806F9B6u: goto L_806F9B6;
    case 0x806F9B8u: goto L_806F9B8;
    case 0x806F9BAu: goto L_806F9BA;
    case 0x806F9BCu: goto L_806F9BC;
    case 0x806F9BEu: goto L_806F9BE;
    case 0x806F9C0u: goto L_806F9C0;
    case 0x806F9C2u: goto L_806F9C2;
    default: goto bad;
    }
L_806F9A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806F9A2: cyc -= 2; ADDS(r3, r2, 0x0u);
L_806F9A4: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F9A6: cyc -= 2; r0 = rd8(r0 + 0);
L_806F9A8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806F9AA: cyc -= 2; r2 = 0x20000C0u;
L_806F9AC: cyc -= 2; ADDS(r0, r0, r2);
L_806F9AE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806F9B0: cyc -= 2; ADDS(r2, r0, r1);
L_806F9B2: cyc -= 2; r0 = rd8(r2 + 1);
L_806F9B4: cyc -= 2; CMP(r0, r3);
L_806F9B6: cyc -= 2; if (fz) goto L_806F9C2;
L_806F9B8: cyc -= 2; w8(r2 + 1, r3);
L_806F9BA: cyc -= 2; r0 = rd8(r2 + 0);
L_806F9BC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806F9BE: cyc -= 2; r0 |= r1; NZ(r0);
L_806F9C0: cyc -= 2; w8(r2 + 0, r0);
L_806F9C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F9C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5703(void)
{
    REGS();
    switch (pc) {
    case 0x806F9C8u: goto L_806F9C8;
    case 0x806F9CAu: goto L_806F9CA;
    case 0x806F9CCu: goto L_806F9CC;
    case 0x806F9CEu: goto L_806F9CE;
    case 0x806F9D0u: goto L_806F9D0;
    case 0x806F9D2u: goto L_806F9D2;
    case 0x806F9D4u: goto L_806F9D4;
    case 0x806F9D6u: goto L_806F9D6;
    case 0x806F9D8u: goto L_806F9D8;
    case 0x806F9DAu: goto L_806F9DA;
    case 0x806F9DCu: goto L_806F9DC;
    case 0x806F9DEu: goto L_806F9DE;
    case 0x806F9E0u: goto L_806F9E0;
    case 0x806F9E2u: goto L_806F9E2;
    case 0x806F9E4u: goto L_806F9E4;
    case 0x806F9E6u: goto L_806F9E6;
    case 0x806F9E8u: goto L_806F9E8;
    case 0x806F9EAu: goto L_806F9EA;
    case 0x806F9ECu: goto L_806F9EC;
    case 0x806F9EEu: goto L_806F9EE;
    case 0x806F9F0u: goto L_806F9F0;
    case 0x806F9F2u: goto L_806F9F2;
    case 0x806F9F4u: goto L_806F9F4;
    case 0x806F9F6u: goto L_806F9F6;
    default: goto bad;
    }
L_806F9C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806F9CA: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806F9CC: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806F9CE: cyc -= 2; r4 = rd8(r0 + 0);
L_806F9D0: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_806F9D2: cyc -= 2; r0 = 0x20000C0u;
L_806F9D4: cyc -= 2; ADDS(r4, r4, r0);
L_806F9D6: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_806F9D8: cyc -= 2; ADDS(r5, r4, r5);
L_806F9DA: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_806F9DC: cyc -= 2; ADDS(r4, r4, r2);
L_806F9DE: cyc -= 2; r0 = ldr16(r5 + 2);
L_806F9E0: cyc -= 2; r1 = rd8(r5 + 1);
L_806F9E2: cyc -= 2; r14 = 0x806F9E6u;
L_806F9E4: cyc -= 2; { u32 t = r14 + 290; r14 = 0x806F9E7u; pc = t & ~1u; goto out; }
L_806F9E6: cyc -= 2; r1 = rd8(r5 + 6);
L_806F9E8: cyc -= 2; r2 = rd8(r0 + 0);
L_806F9EA: cyc -= 2; ADDS(r1, r1, r2);
L_806F9EC: cyc -= 2; w8(r4 + 6, r1);
L_806F9EE: cyc -= 2; r1 = rd8(r5 + 7);
L_806F9F0: cyc -= 2; r0 = rd8(r0 + 1);
L_806F9F2: cyc -= 2; ADDS(r1, r1, r0);
L_806F9F4: cyc -= 2; w8(r4 + 7, r1);
L_806F9F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5704(void)
{
    REGS();
    switch (pc) {
    case 0x806F9FCu: goto L_806F9FC;
    case 0x806F9FEu: goto L_806F9FE;
    case 0x806FA00u: goto L_806FA00;
    case 0x806FA02u: goto L_806FA02;
    case 0x806FA04u: goto L_806FA04;
    case 0x806FA06u: goto L_806FA06;
    case 0x806FA08u: goto L_806FA08;
    case 0x806FA0Au: goto L_806FA0A;
    case 0x806FA0Cu: goto L_806FA0C;
    case 0x806FA0Eu: goto L_806FA0E;
    case 0x806FA10u: goto L_806FA10;
    default: goto bad;
    }
L_806F9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F9FE: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806FA00: cyc -= 2; r0 = rd8(r0 + 0);
L_806FA02: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806FA04: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806FA06: cyc -= 2; r4 = 0x20000C0u;
L_806FA08: cyc -= 2; ADDS(r1, r1, r4);
L_806FA0A: cyc -= 2; ADDS(r0, r0, r1);
L_806FA0C: cyc -= 2; w8(r0 + 6, r2);
L_806FA0E: cyc -= 2; w8(r0 + 7, r3);
L_806FA10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5705(void)
{
    REGS();
    switch (pc) {
    case 0x806FA18u: goto L_806FA18;
    case 0x806FA1Au: goto L_806FA1A;
    case 0x806FA1Cu: goto L_806FA1C;
    case 0x806FA1Eu: goto L_806FA1E;
    case 0x806FA20u: goto L_806FA20;
    case 0x806FA22u: goto L_806FA22;
    case 0x806FA24u: goto L_806FA24;
    case 0x806FA26u: goto L_806FA26;
    case 0x806FA28u: goto L_806FA28;
    case 0x806FA2Au: goto L_806FA2A;
    case 0x806FA2Cu: goto L_806FA2C;
    case 0x806FA2Eu: goto L_806FA2E;
    case 0x806FA30u: goto L_806FA30;
    case 0x806FA32u: goto L_806FA32;
    case 0x806FA34u: goto L_806FA34;
    case 0x806FA36u: goto L_806FA36;
    case 0x806FA38u: goto L_806FA38;
    case 0x806FA3Au: goto L_806FA3A;
    case 0x806FA3Cu: goto L_806FA3C;
    case 0x806FA3Eu: goto L_806FA3E;
    case 0x806FA40u: goto L_806FA40;
    case 0x806FA42u: goto L_806FA42;
    case 0x806FA44u: goto L_806FA44;
    case 0x806FA46u: goto L_806FA46;
    default: goto bad;
    }
L_806FA18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806FA1A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806FA1C: cyc -= 2; ADDS(r0, r0, 0x28u);
L_806FA1E: cyc -= 2; r4 = rd8(r0 + 0);
L_806FA20: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_806FA22: cyc -= 2; r0 = 0x20000C0u;
L_806FA24: cyc -= 2; ADDS(r4, r4, r0);
L_806FA26: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_806FA28: cyc -= 2; ADDS(r5, r4, r5);
L_806FA2A: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_806FA2C: cyc -= 2; ADDS(r4, r4, r2);
L_806FA2E: cyc -= 2; r0 = ldr16(r5 + 2);
L_806FA30: cyc -= 2; r1 = rd8(r5 + 1);
L_806FA32: cyc -= 2; r14 = 0x806FA36u;
L_806FA34: cyc -= 2; { u32 t = r14 + 210; r14 = 0x806FA37u; pc = t & ~1u; goto out; }
L_806FA36: cyc -= 2; r1 = rd8(r5 + 6);
L_806FA38: cyc -= 2; r2 = rd8(r0 + 2);
L_806FA3A: cyc -= 2; ADDS(r1, r1, r2);
L_806FA3C: cyc -= 2; w8(r4 + 6, r1);
L_806FA3E: cyc -= 2; r1 = rd8(r5 + 7);
L_806FA40: cyc -= 2; r0 = rd8(r0 + 3);
L_806FA42: cyc -= 2; ADDS(r1, r1, r0);
L_806FA44: cyc -= 2; w8(r4 + 7, r1);
L_806FA46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FA48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5706(void)
{
    REGS();
    switch (pc) {
    case 0x806FA4Cu: goto L_806FA4C;
    case 0x806FA4Eu: goto L_806FA4E;
    case 0x806FA50u: goto L_806FA50;
    case 0x806FA52u: goto L_806FA52;
    case 0x806FA54u: goto L_806FA54;
    case 0x806FA56u: goto L_806FA56;
    case 0x806FA58u: goto L_806FA58;
    case 0x806FA5Au: goto L_806FA5A;
    case 0x806FA5Cu: goto L_806FA5C;
    case 0x806FA5Eu: goto L_806FA5E;
    case 0x806FA60u: goto L_806FA60;
    case 0x806FA62u: goto L_806FA62;
    case 0x806FA64u: goto L_806FA64;
    case 0x806FA66u: goto L_806FA66;
    case 0x806FA68u: goto L_806FA68;
    case 0x806FA6Au: goto L_806FA6A;
    case 0x806FA6Cu: goto L_806FA6C;
    case 0x806FA6Eu: goto L_806FA6E;
    case 0x806FA70u: goto L_806FA70;
    case 0x806FA72u: goto L_806FA72;
    case 0x806FA74u: goto L_806FA74;
    case 0x806FA76u: goto L_806FA76;
    case 0x806FA78u: goto L_806FA78;
    case 0x806FA7Au: goto L_806FA7A;
    case 0x806FA7Cu: goto L_806FA7C;
    case 0x806FA7Eu: goto L_806FA7E;
    case 0x806FA80u: goto L_806FA80;
    case 0x806FA82u: goto L_806FA82;
    case 0x806FA84u: goto L_806FA84;
    case 0x806FA86u: goto L_806FA86;
    case 0x806FA88u: goto L_806FA88;
    case 0x806FA8Au: goto L_806FA8A;
    case 0x806FA8Cu: goto L_806FA8C;
    case 0x806FA8Eu: goto L_806FA8E;
    case 0x806FA90u: goto L_806FA90;
    case 0x806FA92u: goto L_806FA92;
    case 0x806FA94u: goto L_806FA94;
    case 0x806FA96u: goto L_806FA96;
    case 0x806FA98u: goto L_806FA98;
    case 0x806FA9Au: goto L_806FA9A;
    case 0x806FA9Cu: goto L_806FA9C;
    case 0x806FA9Eu: goto L_806FA9E;
    case 0x806FAA0u: goto L_806FAA0;
    case 0x806FAA2u: goto L_806FAA2;
    case 0x806FAA4u: goto L_806FAA4;
    case 0x806FAA6u: goto L_806FAA6;
    case 0x806FAA8u: goto L_806FAA8;
    case 0x806FAAAu: goto L_806FAAA;
    case 0x806FAACu: goto L_806FAAC;
    case 0x806FAAEu: goto L_806FAAE;
    case 0x806FAB0u: goto L_806FAB0;
    case 0x806FAB2u: goto L_806FAB2;
    default: goto bad;
    }
L_806FA4C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806FA4E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806FA50: cyc -= 2; ADDS(r7, r6, 0x0u);
L_806FA52: cyc -= 2; ADDS(r7, r7, 0x28u);
L_806FA54: cyc -= 2; r4 = rd8(r7 + 0);
L_806FA56: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_806FA58: cyc -= 2; r0 = 0x20000C0u;
L_806FA5A: cyc -= 2; ADDS(r4, r4, r0);
L_806FA5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FA5E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806FA60: cyc -= 2; r14 = 0x806FA64u;
L_806FA62: cyc -= 2; { u32 t = r14 + 88; r14 = 0x806FA65u; pc = t & ~1u; goto out; }
L_806FA64: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806FA66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FA68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806FA6A: cyc -= 2; r14 = 0x806FA6Eu;
L_806FA6C: cyc -= 2; { u32 t = r14 + 78; r14 = 0x806FA6Fu; pc = t & ~1u; goto out; }
L_806FA6E: cyc -= 2; r5 |= r0; NZ(r5);
L_806FA70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FA72: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806FA74: cyc -= 2; r14 = 0x806FA78u;
L_806FA76: cyc -= 2; { u32 t = r14 + 68; r14 = 0x806FA79u; pc = t & ~1u; goto out; }
L_806FA78: cyc -= 2; r5 |= r0; NZ(r5);
L_806FA7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FA7C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806FA7E: cyc -= 2; r14 = 0x806FA82u;
L_806FA80: cyc -= 2; { u32 t = r14 + 58; r14 = 0x806FA83u; pc = t & ~1u; goto out; }
L_806FA82: cyc -= 2; r5 |= r0; NZ(r5);
L_806FA84: cyc -= 2; CMP(r5, 0x0u);
L_806FA86: cyc -= 2; if (fz) goto L_806FAB2;
L_806FA88: cyc -= 2; r3 = 0x2024490u;
L_806FA8A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806FA8C: cyc -= 2; ADDS(r2, r2, 0x26u);
L_806FA8E: cyc -= 2; r1 = rd8(r2 + 0);
L_806FA90: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806FA92: cyc -= 2; ADDS(r0, r0, r1);
L_806FA94: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806FA96: cyc -= 2; ADDS(r0, r0, r3);
L_806FA98: cyc -= 2; r1 = rd8(r7 + 0);
L_806FA9A: cyc -= 2; w8(r0 + 7, r1);
L_806FA9C: cyc -= 2; r1 = rd8(r2 + 0);
L_806FA9E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806FAA0: cyc -= 2; ADDS(r0, r0, r1);
L_806FAA2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806FAA4: cyc -= 2; ADDS(r0, r0, r3);
L_806FAA6: cyc -= 2; r2 = rd8(r0 + 4);
L_806FAA8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_806FAAA: cyc -= 2; r1 &= r2; NZ(r1);
L_806FAAC: cyc -= 2; r2 = 0x30u; NZ(r2);
L_806FAAE: cyc -= 2; r1 |= r2; NZ(r1);
L_806FAB0: cyc -= 2; w8(r0 + 4, r1);
L_806FAB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FAB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5707(void)
{
    REGS();
    switch (pc) {
    case 0x806FABCu: goto L_806FABC;
    case 0x806FABEu: goto L_806FABE;
    case 0x806FAC0u: goto L_806FAC0;
    case 0x806FAC2u: goto L_806FAC2;
    case 0x806FAC4u: goto L_806FAC4;
    case 0x806FAC6u: goto L_806FAC6;
    case 0x806FAC8u: goto L_806FAC8;
    case 0x806FACAu: goto L_806FACA;
    case 0x806FACCu: goto L_806FACC;
    case 0x806FACEu: goto L_806FACE;
    case 0x806FAD0u: goto L_806FAD0;
    case 0x806FAD2u: goto L_806FAD2;
    case 0x806FAD4u: goto L_806FAD4;
    case 0x806FAD6u: goto L_806FAD6;
    case 0x806FAD8u: goto L_806FAD8;
    case 0x806FADAu: goto L_806FADA;
    case 0x806FADCu: goto L_806FADC;
    case 0x806FADEu: goto L_806FADE;
    case 0x806FAE0u: goto L_806FAE0;
    case 0x806FAE2u: goto L_806FAE2;
    case 0x806FAE4u: goto L_806FAE4;
    case 0x806FAE6u: goto L_806FAE6;
    case 0x806FAE8u: goto L_806FAE8;
    case 0x806FAEAu: goto L_806FAEA;
    case 0x806FAECu: goto L_806FAEC;
    case 0x806FAEEu: goto L_806FAEE;
    case 0x806FAF0u: goto L_806FAF0;
    case 0x806FAF2u: goto L_806FAF2;
    case 0x806FAF4u: goto L_806FAF4;
    case 0x806FAF6u: goto L_806FAF6;
    case 0x806FAF8u: goto L_806FAF8;
    case 0x806FAFAu: goto L_806FAFA;
    case 0x806FAFCu: goto L_806FAFC;
    case 0x806FAFEu: goto L_806FAFE;
    default: goto bad;
    }
L_806FABC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806FABE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806FAC0: cyc -= 2; ADDS(r2, r0, r1);
L_806FAC2: cyc -= 2; r1 = rd8(r2 + 0);
L_806FAC4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806FAC6: cyc -= 2; r0 &= r1; NZ(r0);
L_806FAC8: cyc -= 2; CMP(r0, 0x0u);
L_806FACA: cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FACC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806FACE: cyc -= 2; r0 &= r1; NZ(r0);
L_806FAD0: cyc -= 2; CMP(r0, 0x0u);
L_806FAD2: cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FAD4: cyc -= 2; r0 = rd8(r2 + 1);
L_806FAD6: cyc -= 2; CMP(r0, 0xFFu);
L_806FAD8: cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FADA: cyc -= 2; r0 = ldr16(r2 + 2);
L_806FADC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_806FADE: cyc -= 2; r1 = 0x8002A5Cu;
L_806FAE0: cyc -= 2; ADDS(r3, r0, r1);
L_806FAE2: cyc -= 2; r1 = ldr32(r3 + 4);
L_806FAE4: cyc -= 2; CMP(r1, 0x0u);
L_806FAE6: cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FAE8: cyc -= 2; r0 = rd8(r2 + 1);
L_806FAEA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806FAEC: cyc -= 2; ADDS(r0, r1, r0);
L_806FAEE: cyc -= 2; r1 = rd8(r0 + 0);
L_806FAF0: cyc -= 2; w8(r2 + 9, r1);
L_806FAF2: cyc -= 2; r1 = ldr16(r0 + 2);
L_806FAF4: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_806FAF6: cyc -= 2; r0 = ldr32(r3 + 8);
L_806FAF8: cyc -= 2; ADDS(r0, r0, r1);
L_806FAFA: cyc -= 2; w32(r2 + 12, r0);
L_806FAFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806FAFE: cyc -= 2; { pc = 0x806FB06u; goto out; }
    pc = 0x806FB00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5708(void)
{
    REGS();
    switch (pc) {
    case 0x806FB04u: goto L_806FB04;
    case 0x806FB06u: goto L_806FB06;
    case 0x806FB08u: goto L_806FB08;
    case 0x806FB0Au: goto L_806FB0A;
    case 0x806FB0Cu: goto L_806FB0C;
    case 0x806FB0Eu: goto L_806FB0E;
    case 0x806FB10u: goto L_806FB10;
    case 0x806FB12u: goto L_806FB12;
    case 0x806FB14u: goto L_806FB14;
    case 0x806FB16u: goto L_806FB16;
    case 0x806FB18u: goto L_806FB18;
    case 0x806FB1Au: goto L_806FB1A;
    case 0x806FB1Cu: goto L_806FB1C;
    case 0x806FB1Eu: goto L_806FB1E;
    case 0x806FB20u: goto L_806FB20;
    default: goto bad;
    }
L_806FB04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806FB06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806FB08: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806FB0A: cyc -= 2; r2 = 0x8B07090u;
L_806FB0C: cyc -= 2; ADDS(r0, r0, r2);
L_806FB0E: cyc -= 2; r0 = ldr16(r0 + 0);
L_806FB10: cyc -= 2; SUBS(r2, r2, 0x10u);
L_806FB12: cyc -= 2; ADDS(r0, r0, r2);
L_806FB14: cyc -= 2; ADDS(r1, r0, r1);
L_806FB16: cyc -= 2; r0 = rd8(r1 + 0);
L_806FB18: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806FB1A: cyc -= 2; ADDS(r0, r0, r2);
L_806FB1C: cyc -= 2; r1 = ldr32(r2 + 0);
L_806FB1E: cyc -= 2; ADDS(r0, r1, r0);
L_806FB20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806FB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5709(void)
{
    REGS();
    switch (pc) {
    case 0x806FB28u: goto L_806FB28;
    case 0x806FB2Au: goto L_806FB2A;
    case 0x806FB2Cu: goto L_806FB2C;
    case 0x806FB2Eu: goto L_806FB2E;
    case 0x806FB30u: goto L_806FB30;
    case 0x806FB32u: goto L_806FB32;
    case 0x806FB34u: goto L_806FB34;
    case 0x806FB36u: goto L_806FB36;
    case 0x806FB38u: goto L_806FB38;
    default: goto bad;
    }
L_806FB28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806FB2A: cyc -= 2; r2 = 0x811B0D4u;
L_806FB2C: cyc -= 2; r1 = rd8(r0 + 12);
L_806FB2E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806FB30: cyc -= 2; ADDS(r1, r1, r2);
L_806FB32: cyc -= 2; r1 = ldr32(r1 + 0);
L_806FB34: cyc -= 2; r14 = 0x8000B38u;
L_806FB36: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x806FB39u; pc = t & ~1u; goto out; }
L_806FB38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FB3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5710(void)
{
    REGS();
    switch (pc) {
    case 0x806FB40u: goto L_806FB40;
    case 0x806FB42u: goto L_806FB42;
    case 0x806FB44u: goto L_806FB44;
    case 0x806FB46u: goto L_806FB46;
    case 0x806FB48u: goto L_806FB48;
    case 0x806FB4Au: goto L_806FB4A;
    case 0x806FB4Cu: goto L_806FB4C;
    case 0x806FB4Eu: goto L_806FB4E;
    case 0x806FB50u: goto L_806FB50;
    case 0x806FB52u: goto L_806FB52;
    case 0x806FB54u: goto L_806FB54;
    case 0x806FB56u: goto L_806FB56;
    case 0x806FB58u: goto L_806FB58;
    case 0x806FB5Au: goto L_806FB5A;
    case 0x806FB5Cu: goto L_806FB5C;
    case 0x806FB5Eu: goto L_806FB5E;
    case 0x806FB60u: goto L_806FB60;
    case 0x806FB62u: goto L_806FB62;
    case 0x806FB64u: goto L_806FB64;
    case 0x806FB66u: goto L_806FB66;
    case 0x806FB68u: goto L_806FB68;
    case 0x806FB6Au: goto L_806FB6A;
    case 0x806FB6Cu: goto L_806FB6C;
    case 0x806FB6Eu: goto L_806FB6E;
    case 0x806FB70u: goto L_806FB70;
    case 0x806FB72u: goto L_806FB72;
    case 0x806FB74u: goto L_806FB74;
    case 0x806FB76u: goto L_806FB76;
    case 0x806FB78u: goto L_806FB78;
    case 0x806FB7Au: goto L_806FB7A;
    case 0x806FB7Cu: goto L_806FB7C;
    case 0x806FB7Eu: goto L_806FB7E;
    case 0x806FB80u: goto L_806FB80;
    case 0x806FB82u: goto L_806FB82;
    case 0x806FB84u: goto L_806FB84;
    case 0x806FB86u: goto L_806FB86;
    case 0x806FB88u: goto L_806FB88;
    case 0x806FB8Au: goto L_806FB8A;
    case 0x806FB8Cu: goto L_806FB8C;
    case 0x806FB8Eu: goto L_806FB8E;
    case 0x806FB90u: goto L_806FB90;
    case 0x806FB92u: goto L_806FB92;
    case 0x806FB94u: goto L_806FB94;
    case 0x806FB96u: goto L_806FB96;
    case 0x806FB98u: goto L_806FB98;
    case 0x806FB9Au: goto L_806FB9A;
    case 0x806FB9Cu: goto L_806FB9C;
    case 0x806FB9Eu: goto L_806FB9E;
    case 0x806FBA0u: goto L_806FBA0;
    case 0x806FBA2u: goto L_806FBA2;
    case 0x806FBA4u: goto L_806FBA4;
    case 0x806FBA6u: goto L_806FBA6;
    case 0x806FBA8u: goto L_806FBA8;
    case 0x806FBAAu: goto L_806FBAA;
    case 0x806FBACu: goto L_806FBAC;
    case 0x806FBAEu: goto L_806FBAE;
    case 0x806FBB0u: goto L_806FBB0;
    case 0x806FBB2u: goto L_806FBB2;
    case 0x806FBB4u: goto L_806FBB4;
    case 0x806FBB6u: goto L_806FBB6;
    case 0x806FBB8u: goto L_806FBB8;
    default: goto bad;
    }
L_806FB40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806FB42: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806FB44: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806FB46: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806FB48: cyc -= 2; w8(r5 + 12, r3);
L_806FB4A: cyc -= 2; r1 = rd8(r5 + 24);
L_806FB4C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806FB4E: cyc -= 2; SUBS(r0, 0u, r0);
L_806FB50: cyc -= 2; r0 &= r1; NZ(r0);
L_806FB52: cyc -= 2; r0 |= r2; NZ(r0);
L_806FB54: cyc -= 2; w8(r5 + 24, r0);
L_806FB56: cyc -= 2; r1 = rd8(r5 + 16);
L_806FB58: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806FB5A: cyc -= 2; r0 |= r1; NZ(r0);
L_806FB5C: cyc -= 2; w8(r5 + 16, r0);
L_806FB5E: cyc -= 2; r0 = rd8(r5 + 20);
L_806FB60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806FB62: cyc -= 2; w8(r5 + 21, r0);
L_806FB64: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806FB66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806FB68: cyc -= 2; w16(r5 + 36, r0);
L_806FB6A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806FB6C: cyc -= 2; w32(r5 + 116, r0);
L_806FB6E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_806FB70: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806FB72: cyc -= 2; w32(r5 + 120, r0);
L_806FB74: cyc -= 2; r2 = 0x3001160u;
L_806FB76: cyc -= 2; r1 = 0x811B0E8u;
L_806FB78: cyc -= 2; r0 = rd8(r5 + 20);
L_806FB7A: cyc -= 2; ADDS(r0, r0, r1);
L_806FB7C: cyc -= 2; r0 = rd8(r0 + 0);
L_806FB7E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806FB80: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_806FB82: cyc -= 2; r4 = ldr16(r2 + 46);
L_806FB84: cyc -= 2; ADDS(r0, r0, r4);
L_806FB86: cyc -= 2; w16(r5 + 46, r0);
L_806FB88: cyc -= 2; r0 = rd8(r5 + 20);
L_806FB8A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806FB8C: cyc -= 2; ADDS(r0, r0, r1);
L_806FB8E: cyc -= 2; r0 = rd8(r0 + 0);
L_806FB90: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806FB92: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_806FB94: cyc -= 2; r1 = ldr16(r2 + 50);
L_806FB96: cyc -= 2; ADDS(r0, r0, r1);
L_806FB98: cyc -= 2; w16(r5 + 50, r0);
L_806FB9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806FB9C: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_806FB9E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806FBA0: cyc -= 2; w8(r1 + 0, r0);
L_806FBA2: cyc -= 2; SUBS(r1, r1, 0x1u);
L_806FBA4: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_806FBA6: cyc -= 2; w8(r1 + 0, r0);
L_806FBA8: cyc -= 2; r0 = 0x811B118u;
L_806FBAA: cyc -= 2; w32(r5 + 72, r0);
L_806FBAC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FBAE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806FBB0: cyc -= 2; r0 = rd8(r0 + 0);
L_806FBB2: cyc -= 2; CMP(r0, 0x2u);
L_806FBB4: cyc -= 2; if (!fz) { pc = 0x806FBC8u; goto out; }
L_806FBB6: cyc -= 2; w8(r5 + 10, r3);
L_806FBB8: cyc -= 2; { pc = 0x806FBCCu; goto out; }
    pc = 0x806FBBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5711(void)
{
    REGS();
    switch (pc) {
    case 0x806FBC8u: goto L_806FBC8;
    case 0x806FBCAu: goto L_806FBCA;
    case 0x806FBCCu: goto L_806FBCC;
    case 0x806FBCEu: goto L_806FBCE;
    case 0x806FBD0u: goto L_806FBD0;
    case 0x806FBD2u: goto L_806FBD2;
    case 0x806FBD4u: goto L_806FBD4;
    case 0x806FBD6u: goto L_806FBD6;
    case 0x806FBD8u: goto L_806FBD8;
    case 0x806FBDAu: goto L_806FBDA;
    case 0x806FBDCu: goto L_806FBDC;
    case 0x806FBDEu: goto L_806FBDE;
    case 0x806FBE0u: goto L_806FBE0;
    case 0x806FBE2u: goto L_806FBE2;
    case 0x806FBE4u: goto L_806FBE4;
    case 0x806FBE6u: goto L_806FBE6;
    case 0x806FBE8u: goto L_806FBE8;
    case 0x806FBEAu: goto L_806FBEA;
    case 0x806FBECu: goto L_806FBEC;
    case 0x806FBEEu: goto L_806FBEE;
    case 0x806FBF0u: goto L_806FBF0;
    case 0x806FBF2u: goto L_806FBF2;
    case 0x806FBF4u: goto L_806FBF4;
    case 0x806FBF6u: goto L_806FBF6;
    case 0x806FBF8u: goto L_806FBF8;
    case 0x806FBFAu: goto L_806FBFA;
    case 0x806FBFCu: goto L_806FBFC;
    case 0x806FBFEu: goto L_806FBFE;
    case 0x806FC00u: goto L_806FC00;
    case 0x806FC02u: goto L_806FC02;
    case 0x806FC04u: goto L_806FC04;
    case 0x806FC06u: goto L_806FC06;
    case 0x806FC08u: goto L_806FC08;
    case 0x806FC0Au: goto L_806FC0A;
    case 0x806FC0Cu: goto L_806FC0C;
    case 0x806FC0Eu: goto L_806FC0E;
    case 0x806FC10u: goto L_806FC10;
    case 0x806FC12u: goto L_806FC12;
    case 0x806FC14u: goto L_806FC14;
    case 0x806FC16u: goto L_806FC16;
    case 0x806FC18u: goto L_806FC18;
    case 0x806FC1Au: goto L_806FC1A;
    case 0x806FC1Cu: goto L_806FC1C;
    case 0x806FC1Eu: goto L_806FC1E;
    case 0x806FC20u: goto L_806FC20;
    case 0x806FC22u: goto L_806FC22;
    case 0x806FC24u: goto L_806FC24;
    case 0x806FC26u: goto L_806FC26;
    case 0x806FC28u: goto L_806FC28;
    case 0x806FC2Au: goto L_806FC2A;
    case 0x806FC2Cu: goto L_806FC2C;
    case 0x806FC2Eu: goto L_806FC2E;
    default: goto bad;
    }
L_806FBC8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806FBCA: cyc -= 2; w8(r5 + 10, r0);
L_806FBCC: cyc -= 2; r1 = rd8(r2 + 27);
L_806FBCE: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_806FBD0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FBD2: cyc -= 2; r2 = rd8(r5 + 27);
L_806FBD4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806FBD6: cyc -= 2; r0 &= r2; NZ(r0);
L_806FBD8: cyc -= 2; r0 |= r1; NZ(r0);
L_806FBDA: cyc -= 2; w8(r5 + 27, r0);
L_806FBDC: cyc -= 2; r3 = rd8(r5 + 20);
L_806FBDE: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_806FBE0: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_806FBE2: cyc -= 2; r0 = 0x811B0F0u;
L_806FBE4: cyc -= 2; ADDS(r3, r3, r0);
L_806FBE6: cyc -= 2; r1 = rd8(r3 + 0);
L_806FBE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806FBEA: cyc -= 2; r1 &= r0; NZ(r1);
L_806FBEC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FBEE: cyc -= 2; r2 = rd8(r5 + 24);
L_806FBF0: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806FBF2: cyc -= 2; SUBS(r0, 0u, r0);
L_806FBF4: cyc -= 2; r0 &= r2; NZ(r0);
L_806FBF6: cyc -= 2; r0 |= r1; NZ(r0);
L_806FBF8: cyc -= 2; w8(r5 + 24, r0);
L_806FBFA: cyc -= 2; r1 = rd8(r3 + 1);
L_806FBFC: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_806FBFE: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_806FC00: cyc -= 2; r0 &= r2; NZ(r0);
L_806FC02: cyc -= 2; r0 |= r1; NZ(r0);
L_806FC04: cyc -= 2; w8(r5 + 24, r0);
L_806FC06: cyc -= 2; r0 = rd8(r3 + 4);
L_806FC08: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806FC0A: cyc -= 2; ADDS(r4, r4, 0x58u);
L_806FC0C: cyc -= 2; w8(r4 + 0, r0);
L_806FC0E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806FC10: cyc -= 2; r0 = ldrsb(r3 + r0);
L_806FC12: cyc -= 2; w32(r5 + 108, r0);
L_806FC14: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806FC16: cyc -= 2; r0 = ldrsb(r3 + r0);
L_806FC18: cyc -= 2; w32(r5 + 112, r0);
L_806FC1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FC1C: cyc -= 2; r14 = 0x8016C20u;
L_806FC1E: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x806FC21u; pc = t & ~1u; goto out; }
L_806FC20: cyc -= 2; r1 = rd8(r4 + 0);
L_806FC22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FC24: cyc -= 2; r14 = 0x8003C28u;
L_806FC26: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x806FC29u; pc = t & ~1u; goto out; }
L_806FC28: cyc -= 2; r0 = 0x1DDu;
L_806FC2A: cyc -= 2; r14 = 0x80A1C2Eu;
L_806FC2C: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x806FC2Fu; pc = t & ~1u; goto out; }
L_806FC2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5712(void)
{
    REGS();
    switch (pc) {
    case 0x806FC38u: goto L_806FC38;
    case 0x806FC3Au: goto L_806FC3A;
    case 0x806FC3Cu: goto L_806FC3C;
    case 0x806FC3Eu: goto L_806FC3E;
    case 0x806FC40u: goto L_806FC40;
    case 0x806FC42u: goto L_806FC42;
    case 0x806FC44u: goto L_806FC44;
    case 0x806FC46u: goto L_806FC46;
    case 0x806FC48u: goto L_806FC48;
    case 0x806FC4Au: goto L_806FC4A;
    case 0x806FC4Cu: goto L_806FC4C;
    case 0x806FC4Eu: goto L_806FC4E;
    case 0x806FC50u: goto L_806FC50;
    case 0x806FC52u: goto L_806FC52;
    case 0x806FC54u: goto L_806FC54;
    case 0x806FC56u: goto L_806FC56;
    case 0x806FC58u: goto L_806FC58;
    case 0x806FC5Au: goto L_806FC5A;
    case 0x806FC5Cu: goto L_806FC5C;
    case 0x806FC5Eu: goto L_806FC5E;
    case 0x806FC60u: goto L_806FC60;
    case 0x806FC62u: goto L_806FC62;
    case 0x806FC64u: goto L_806FC64;
    case 0x806FC66u: goto L_806FC66;
    case 0x806FC68u: goto L_806FC68;
    case 0x806FC6Au: goto L_806FC6A;
    case 0x806FC6Cu: goto L_806FC6C;
    case 0x806FC6Eu: goto L_806FC6E;
    case 0x806FC70u: goto L_806FC70;
    case 0x806FC72u: goto L_806FC72;
    case 0x806FC74u: goto L_806FC74;
    case 0x806FC76u: goto L_806FC76;
    case 0x806FC78u: goto L_806FC78;
    case 0x806FC7Au: goto L_806FC7A;
    case 0x806FC7Cu: goto L_806FC7C;
    case 0x806FC7Eu: goto L_806FC7E;
    case 0x806FC80u: goto L_806FC80;
    default: goto bad;
    }
L_806FC38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806FC3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806FC3C: cyc -= 2; r0 = 0x811B110u;
L_806FC3E: cyc -= 2; r1 = rd8(r5 + 20);
L_806FC40: cyc -= 2; ADDS(r2, r1, r0);
L_806FC42: cyc -= 2; r6 = 0x0u; NZ(r6);
L_806FC44: cyc -= 2; r6 = ldrsb(r2 + r6);
L_806FC46: cyc -= 2; ADDS(r1, r1, 0x1u);
L_806FC48: cyc -= 2; ADDS(r1, r1, r0);
L_806FC4A: cyc -= 2; r7 = 0x0u; NZ(r7);
L_806FC4C: cyc -= 2; r7 = ldrsb(r1 + r7);
L_806FC4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FC50: cyc -= 2; r1 = 0xAu; NZ(r1);
L_806FC52: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806FC54: cyc -= 2; ADDS(r3, r7, 0x0u);
L_806FC56: cyc -= 2; r14 = 0x8007C5Au;
L_806FC58: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x806FC5Bu; pc = t & ~1u; goto out; }
L_806FC5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FC5C: cyc -= 2; CMP(r4, 0x0u);
L_806FC5E: cyc -= 2; if (fz) { pc = 0x806FC88u; goto out; }
L_806FC60: cyc -= 2; r1 = rd8(r4 + 5);
L_806FC62: cyc -= 2; r2 = rd8(r4 + 2);
L_806FC64: cyc -= 2; r0 = 0x53u; NZ(r0);
L_806FC66: cyc -= 2; r14 = 0x80A1C6Au;
L_806FC68: cyc -= 2; { u32 t = r14 + 1298; r14 = 0x806FC6Bu; pc = t & ~1u; goto out; }
L_806FC6A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806FC6C: cyc -= 2; CMP(r1, 0x0u);
L_806FC6E: cyc -= 2; if (fz) { pc = 0x806FCA0u; goto out; }
L_806FC70: cyc -= 2; r0 = rd8(r4 + 3);
L_806FC72: cyc -= 2; w8(r1 + 14, r0);
L_806FC74: cyc -= 2; r0 = ldr16(r5 + 46);
L_806FC76: cyc -= 2; ADDS(r0, r0, r6);
L_806FC78: cyc -= 2; w16(r1 + 46, r0);
L_806FC7A: cyc -= 2; r0 = ldr16(r5 + 50);
L_806FC7C: cyc -= 2; ADDS(r0, r0, r7);
L_806FC7E: cyc -= 2; w16(r1 + 50, r0);
L_806FC80: cyc -= 2; { pc = 0x806FCA0u; goto out; }
    pc = 0x806FC82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5713(void)
{
    REGS();
    switch (pc) {
    case 0x806FC88u: goto L_806FC88;
    case 0x806FC8Au: goto L_806FC8A;
    case 0x806FC8Cu: goto L_806FC8C;
    case 0x806FC8Eu: goto L_806FC8E;
    case 0x806FC90u: goto L_806FC90;
    case 0x806FC92u: goto L_806FC92;
    case 0x806FC94u: goto L_806FC94;
    case 0x806FC96u: goto L_806FC96;
    case 0x806FC98u: goto L_806FC98;
    case 0x806FC9Au: goto L_806FC9A;
    case 0x806FC9Cu: goto L_806FC9C;
    case 0x806FC9Eu: goto L_806FC9E;
    case 0x806FCA0u: goto L_806FCA0;
    case 0x806FCA2u: goto L_806FCA2;
    case 0x806FCA4u: goto L_806FCA4;
    case 0x806FCA6u: goto L_806FCA6;
    case 0x806FCA8u: goto L_806FCA8;
    case 0x806FCAAu: goto L_806FCAA;
    case 0x806FCACu: goto L_806FCAC;
    case 0x806FCAEu: goto L_806FCAE;
    case 0x806FCB0u: goto L_806FCB0;
    case 0x806FCB2u: goto L_806FCB2;
    case 0x806FCB4u: goto L_806FCB4;
    case 0x806FCB6u: goto L_806FCB6;
    case 0x806FCB8u: goto L_806FCB8;
    case 0x806FCBAu: goto L_806FCBA;
    case 0x806FCBCu: goto L_806FCBC;
    case 0x806FCBEu: goto L_806FCBE;
    case 0x806FCC0u: goto L_806FCC0;
    case 0x806FCC2u: goto L_806FCC2;
    case 0x806FCC4u: goto L_806FCC4;
    case 0x806FCC6u: goto L_806FCC6;
    case 0x806FCC8u: goto L_806FCC8;
    case 0x806FCCAu: goto L_806FCCA;
    case 0x806FCCCu: goto L_806FCCC;
    case 0x806FCCEu: goto L_806FCCE;
    case 0x806FCD0u: goto L_806FCD0;
    case 0x806FCD2u: goto L_806FCD2;
    case 0x806FCD4u: goto L_806FCD4;
    case 0x806FCD6u: goto L_806FCD6;
    case 0x806FCD8u: goto L_806FCD8;
    case 0x806FCDAu: goto L_806FCDA;
    case 0x806FCDCu: goto L_806FCDC;
    case 0x806FCDEu: goto L_806FCDE;
    case 0x806FCE0u: goto L_806FCE0;
    case 0x806FCE2u: goto L_806FCE2;
    case 0x806FCE4u: goto L_806FCE4;
    case 0x806FCE6u: goto L_806FCE6;
    case 0x806FCE8u: goto L_806FCE8;
    case 0x806FCEAu: goto L_806FCEA;
    case 0x806FCECu: goto L_806FCEC;
    case 0x806FCEEu: goto L_806FCEE;
    case 0x806FCF0u: goto L_806FCF0;
    case 0x806FCF2u: goto L_806FCF2;
    case 0x806FCF4u: goto L_806FCF4;
    case 0x806FCF6u: goto L_806FCF6;
    case 0x806FCF8u: goto L_806FCF8;
    case 0x806FCFAu: goto L_806FCFA;
    case 0x806FCFCu: goto L_806FCFC;
    case 0x806FCFEu: goto L_806FCFE;
    case 0x806FD00u: goto L_806FD00;
    case 0x806FD02u: goto L_806FD02;
    case 0x806FD04u: goto L_806FD04;
    case 0x806FD06u: goto L_806FD06;
    case 0x806FD08u: goto L_806FD08;
    case 0x806FD0Au: goto L_806FD0A;
    case 0x806FD0Cu: goto L_806FD0C;
    case 0x806FD0Eu: goto L_806FD0E;
    case 0x806FD10u: goto L_806FD10;
    case 0x806FD12u: goto L_806FD12;
    case 0x806FD14u: goto L_806FD14;
    case 0x806FD16u: goto L_806FD16;
    case 0x806FD18u: goto L_806FD18;
    case 0x806FD1Au: goto L_806FD1A;
    case 0x806FD1Cu: goto L_806FD1C;
    case 0x806FD1Eu: goto L_806FD1E;
    case 0x806FD20u: goto L_806FD20;
    case 0x806FD22u: goto L_806FD22;
    case 0x806FD24u: goto L_806FD24;
    case 0x806FD26u: goto L_806FD26;
    case 0x806FD28u: goto L_806FD28;
    case 0x806FD2Au: goto L_806FD2A;
    case 0x806FD2Cu: goto L_806FD2C;
    case 0x806FD2Eu: goto L_806FD2E;
    case 0x806FD30u: goto L_806FD30;
    case 0x806FD32u: goto L_806FD32;
    case 0x806FD34u: goto L_806FD34;
    case 0x806FD36u: goto L_806FD36;
    case 0x806FD38u: goto L_806FD38;
    case 0x806FD3Au: goto L_806FD3A;
    case 0x806FD3Cu: goto L_806FD3C;
    case 0x806FD3Eu: goto L_806FD3E;
    case 0x806FD40u: goto L_806FD40;
    case 0x806FD42u: goto L_806FD42;
    case 0x806FD44u: goto L_806FD44;
    case 0x806FD46u: goto L_806FD46;
    case 0x806FD48u: goto L_806FD48;
    case 0x806FD4Au: goto L_806FD4A;
    case 0x806FD4Cu: goto L_806FD4C;
    case 0x806FD4Eu: goto L_806FD4E;
    case 0x806FD50u: goto L_806FD50;
    case 0x806FD52u: goto L_806FD52;
    case 0x806FD54u: goto L_806FD54;
    case 0x806FD56u: goto L_806FD56;
    case 0x806FD58u: goto L_806FD58;
    case 0x806FD5Au: goto L_806FD5A;
    case 0x806FD5Cu: goto L_806FD5C;
    case 0x806FD5Eu: goto L_806FD5E;
    case 0x806FD60u: goto L_806FD60;
    case 0x806FD62u: goto L_806FD62;
    case 0x806FD64u: goto L_806FD64;
    case 0x806FD66u: goto L_806FD66;
    case 0x806FD68u: goto L_806FD68;
    case 0x806FD6Au: goto L_806FD6A;
    case 0x806FD6Cu: goto L_806FD6C;
    case 0x806FD6Eu: goto L_806FD6E;
    case 0x806FD70u: goto L_806FD70;
    case 0x806FD72u: goto L_806FD72;
    case 0x806FD74u: goto L_806FD74;
    case 0x806FD76u: goto L_806FD76;
    case 0x806FD78u: goto L_806FD78;
    case 0x806FD7Au: goto L_806FD7A;
    case 0x806FD7Cu: goto L_806FD7C;
    case 0x806FD7Eu: goto L_806FD7E;
    case 0x806FD80u: goto L_806FD80;
    case 0x806FD82u: goto L_806FD82;
    case 0x806FD84u: goto L_806FD84;
    case 0x806FD86u: goto L_806FD86;
    case 0x806FD88u: goto L_806FD88;
    case 0x806FD8Au: goto L_806FD8A;
    case 0x806FD8Cu: goto L_806FD8C;
    case 0x806FD8Eu: goto L_806FD8E;
    case 0x806FD90u: goto L_806FD90;
    case 0x806FD92u: goto L_806FD92;
    default: goto bad;
    }
L_806FC88: cyc -= 2; r0 = ldr32(r5 + 116);
L_806FC8A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806FC8C: cyc -= 2; w32(r5 + 116, r0);
L_806FC8E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806FC90: cyc -= 2; SUBS(r1, 0u, r1);
L_806FC92: cyc -= 2; CMP(r0, r1);
L_806FC94: cyc -= 2; if (fz) goto L_806FCA0;
L_806FC96: cyc -= 2; r0 = ldr32(r5 + 120);
L_806FC98: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806FC9A: cyc -= 2; w32(r5 + 120, r0);
L_806FC9C: cyc -= 2; CMP(r0, r1);
L_806FC9E: cyc -= 2; if (!fz) goto L_806FCA8;
L_806FCA0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FCA2: cyc -= 2; r14 = 0x806FCA6u;
L_806FCA4: cyc -= 2; { u32 t = r14 + 498; r14 = 0x806FCA7u; pc = t & ~1u; goto out; }
L_806FCA6: cyc -= 2; { pc = 0x806FDBAu; goto out; }
L_806FCA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FCAA: cyc -= 2; r14 = 0x8003CAEu;
L_806FCAC: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x806FCAFu; pc = t & ~1u; goto out; }
L_806FCAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FCB0: cyc -= 2; r14 = 0x806ECB4u;
L_806FCB2: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x806FCB5u; pc = t & ~1u; goto out; }
L_806FCB4: cyc -= 2; r0 = rd8(r5 + 10);
L_806FCB6: cyc -= 2; CMP(r0, 0x0u);
L_806FCB8: cyc -= 2; if (!fz) goto L_806FCC0;
L_806FCBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FCBC: cyc -= 2; r14 = 0x8003CC0u;
L_806FCBE: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x806FCC1u; pc = t & ~1u; goto out; }
L_806FCC0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806FCC2: cyc -= 2; r0 = ldrsh(r5 + r1);
L_806FCC4: cyc -= 2; r7 = 0x3000BF0u;
L_806FCC6: cyc -= 2; r1 = ldr16(r7 + 6);
L_806FCC8: cyc -= 2; SUBS(r0, r0, r1);
L_806FCCA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806FCCC: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_806FCCE: cyc -= 2; r0 &= r6; NZ(r0);
L_806FCD0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806FCD2: cyc -= 2; r1 = ldrsh(r5 + r2);
L_806FCD4: cyc -= 2; r2 = ldr16(r7 + 8);
L_806FCD6: cyc -= 2; SUBS(r1, r1, r2);
L_806FCD8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806FCDA: cyc -= 2; r1 &= r6; NZ(r1);
L_806FCDC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FCDE: cyc -= 2; r0 |= r1; NZ(r0);
L_806FCE0: cyc -= 2; r1 = 0x3001160u;
L_806FCE2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_806FCE4: cyc -= 2; r1 = rd8(r1 + 0);
L_806FCE6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806FCE8: cyc -= 2; r14 = 0x7FFFCECu;
L_806FCEA: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x806FCEDu; pc = t & ~1u; goto out; }
L_806FCEC: cyc -= 2; CMP(r0, 0x0u);
L_806FCEE: cyc -= 2; if (!fz) { pc = 0x806FDAAu; goto out; }
L_806FCF0: cyc -= 2; r1 = 0x8003EDCu;
L_806FCF2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806FCF4: cyc -= 2; r2 = ldrsh(r5 + r3);
L_806FCF6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_806FCF8: cyc -= 2; r3 = ldrsh(r5 + r0);
L_806FCFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FCFC: cyc -= 2; r14 = 0x8003D00u;
L_806FCFE: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x806FD01u; pc = t & ~1u; goto out; }
L_806FD00: cyc -= 2; CMP(r0, 0x0u);
L_806FD02: cyc -= 2; if (!fz) { pc = 0x806FDA4u; goto out; }
L_806FD04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FD06: cyc -= 2; r14 = 0x7FFFD0Au;
L_806FD08: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x806FD0Bu; pc = t & ~1u; goto out; }
L_806FD0A: cyc -= 2; CMP(r0, 0x19u);
L_806FD0C: cyc -= 2; if (!fz) { pc = 0x806FDAAu; goto out; }
L_806FD0E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806FD10: cyc -= 2; w8(r5 + 12, r0);
L_806FD12: cyc -= 2; r1 = rd8(r5 + 16);
L_806FD14: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806FD16: cyc -= 2; r0 &= r1; NZ(r0);
L_806FD18: cyc -= 2; w8(r5 + 16, r0);
L_806FD1A: cyc -= 2; r2 = ldr16(r5 + 46);
L_806FD1C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_806FD1E: cyc -= 2; SUBS(r1, 0u, r1);
L_806FD20: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806FD22: cyc -= 2; r0 &= r2; NZ(r0);
L_806FD24: cyc -= 2; r2 = 0x8u; NZ(r2);
L_806FD26: cyc -= 2; r0 |= r2; NZ(r0);
L_806FD28: cyc -= 2; w16(r5 + 46, r0);
L_806FD2A: cyc -= 2; r0 = ldr16(r5 + 50);
L_806FD2C: cyc -= 2; r1 &= r0; NZ(r1);
L_806FD2E: cyc -= 2; r1 |= r2; NZ(r1);
L_806FD30: cyc -= 2; w16(r5 + 50, r1);
L_806FD32: cyc -= 2; ADDS(r2, r5, 0x0u);
L_806FD34: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806FD36: cyc -= 2; r0 = rd8(r2 + 0);
L_806FD38: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806FD3A: cyc -= 2; r0 |= r1; NZ(r0);
L_806FD3C: cyc -= 2; w8(r2 + 0, r0);
L_806FD3E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806FD40: cyc -= 2; r0 = ldrsh(r5 + r1);
L_806FD42: cyc -= 2; r1 = ldr16(r7 + 6);
L_806FD44: cyc -= 2; SUBS(r0, r0, r1);
L_806FD46: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806FD48: cyc -= 2; r0 &= r6; NZ(r0);
L_806FD4A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806FD4C: cyc -= 2; r1 = ldrsh(r5 + r2);
L_806FD4E: cyc -= 2; r2 = ldr16(r7 + 8);
L_806FD50: cyc -= 2; SUBS(r1, r1, r2);
L_806FD52: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806FD54: cyc -= 2; r1 &= r6; NZ(r1);
L_806FD56: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FD58: cyc -= 2; r0 |= r1; NZ(r0);
L_806FD5A: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806FD5C: cyc -= 2; ADDS(r4, r4, 0x38u);
L_806FD5E: cyc -= 2; r1 = rd8(r4 + 0);
L_806FD60: cyc -= 2; r14 = 0x7FFFD64u;
L_806FD62: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x806FD65u; pc = t & ~1u; goto out; }
L_806FD64: cyc -= 2; w32(r5 + 124, r0);
L_806FD66: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FD68: cyc -= 2; r1 = 0x14u; NZ(r1);
L_806FD6A: cyc -= 2; r14 = 0x8003D6Eu;
L_806FD6C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x806FD6Fu; pc = t & ~1u; goto out; }
L_806FD6E: cyc -= 2; r0 = 0x4020u;
L_806FD70: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806FD72: cyc -= 2; r1 = ldrsh(r5 + r3);
L_806FD74: cyc -= 2; r2 = ldr16(r7 + 6);
L_806FD76: cyc -= 2; SUBS(r1, r1, r2);
L_806FD78: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806FD7A: cyc -= 2; r1 &= r6; NZ(r1);
L_806FD7C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_806FD7E: cyc -= 2; r2 = ldrsh(r5 + r3);
L_806FD80: cyc -= 2; r3 = ldr16(r7 + 8);
L_806FD82: cyc -= 2; SUBS(r2, r2, r3);
L_806FD84: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_806FD86: cyc -= 2; r2 &= r6; NZ(r2);
L_806FD88: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_806FD8A: cyc -= 2; r1 |= r2; NZ(r1);
L_806FD8C: cyc -= 2; r2 = rd8(r4 + 0);
L_806FD8E: cyc -= 2; r14 = 0x7FFFD92u;
L_806FD90: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x806FD93u; pc = t & ~1u; goto out; }
L_806FD92: cyc -= 2; { pc = 0x806FDBAu; goto out; }
    pc = 0x806FD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5714(void)
{
    REGS();
    switch (pc) {
    case 0x806FDA4u: goto L_806FDA4;
    case 0x806FDA6u: goto L_806FDA6;
    case 0x806FDA8u: goto L_806FDA8;
    case 0x806FDAAu: goto L_806FDAA;
    case 0x806FDACu: goto L_806FDAC;
    case 0x806FDAEu: goto L_806FDAE;
    case 0x806FDB0u: goto L_806FDB0;
    case 0x806FDB2u: goto L_806FDB2;
    case 0x806FDB4u: goto L_806FDB4;
    case 0x806FDB6u: goto L_806FDB6;
    case 0x806FDB8u: goto L_806FDB8;
    case 0x806FDBAu: goto L_806FDBA;
    case 0x806FDBCu: goto L_806FDBC;
    case 0x806FDBEu: goto L_806FDBE;
    case 0x806FDC0u: goto L_806FDC0;
    case 0x806FDC2u: goto L_806FDC2;
    case 0x806FDC4u: goto L_806FDC4;
    case 0x806FDC6u: goto L_806FDC6;
    case 0x806FDC8u: goto L_806FDC8;
    case 0x806FDCAu: goto L_806FDCA;
    case 0x806FDCCu: goto L_806FDCC;
    case 0x806FDCEu: goto L_806FDCE;
    case 0x806FDD0u: goto L_806FDD0;
    case 0x806FDD2u: goto L_806FDD2;
    case 0x806FDD4u: goto L_806FDD4;
    default: goto bad;
    }
L_806FDA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FDA6: cyc -= 2; r14 = 0x806FDAAu;
L_806FDA8: cyc -= 2; { u32 t = r14 + 238; r14 = 0x806FDABu; pc = t & ~1u; goto out; }
L_806FDAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FDAC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_806FDAE: cyc -= 2; r0 = rd8(r0 + 0);
L_806FDB0: cyc -= 2; CMP(r0, 0x0u);
L_806FDB2: cyc -= 2; if (fz) goto L_806FDBA;
L_806FDB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FDB6: cyc -= 2; r14 = 0x806FDBAu;
L_806FDB8: cyc -= 2; { u32 t = r14 + 222; r14 = 0x806FDBBu; pc = t & ~1u; goto out; }
L_806FDBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806FDBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806FDBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FDC0: cyc -= 2; r14 = 0x8003DC4u;
L_806FDC2: cyc -= 2; { u32 t = r14 + 1352; r14 = 0x806FDC5u; pc = t & ~1u; goto out; }
L_806FDC4: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_806FDC6: cyc -= 2; r1 = rd8(r4 + 0);
L_806FDC8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806FDCA: cyc -= 2; r0 &= r1; NZ(r0);
L_806FDCC: cyc -= 2; CMP(r0, 0x0u);
L_806FDCE: cyc -= 2; if (fz) goto L_806FDD4;
L_806FDD0: cyc -= 2; r14 = 0x805DDD4u;
L_806FDD2: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x806FDD5u; pc = t & ~1u; goto out; }
L_806FDD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5715(void)
{
    REGS();
    switch (pc) {
    case 0x806FDD8u: goto L_806FDD8;
    case 0x806FDDAu: goto L_806FDDA;
    case 0x806FDDCu: goto L_806FDDC;
    case 0x806FDDEu: goto L_806FDDE;
    case 0x806FDE0u: goto L_806FDE0;
    case 0x806FDE2u: goto L_806FDE2;
    case 0x806FDE4u: goto L_806FDE4;
    case 0x806FDE6u: goto L_806FDE6;
    case 0x806FDE8u: goto L_806FDE8;
    case 0x806FDEAu: goto L_806FDEA;
    case 0x806FDECu: goto L_806FDEC;
    case 0x806FDEEu: goto L_806FDEE;
    case 0x806FDF0u: goto L_806FDF0;
    case 0x806FDF2u: goto L_806FDF2;
    case 0x806FDF4u: goto L_806FDF4;
    case 0x806FDF6u: goto L_806FDF6;
    case 0x806FDF8u: goto L_806FDF8;
    default: goto bad;
    }
L_806FDD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806FDDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FDDC: cyc -= 2; r14 = 0x8003DE0u;
L_806FDDE: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x806FDE1u; pc = t & ~1u; goto out; }
L_806FDE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FDE2: cyc -= 2; r14 = 0x806EDE6u;
L_806FDE4: cyc -= 2; { u32 t = r14 + 758; r14 = 0x806FDE7u; pc = t & ~1u; goto out; }
L_806FDE6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806FDE8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FDEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FDEC: cyc -= 2; r14 = 0x8003DF0u;
L_806FDEE: cyc -= 2; { u32 t = r14 + 620; r14 = 0x806FDF1u; pc = t & ~1u; goto out; }
L_806FDF0: cyc -= 2; CMP(r0, 0x0u);
L_806FDF2: cyc -= 2; if (!fz) goto L_806FDF8;
L_806FDF4: cyc -= 2; r14 = 0x805DDF8u;
L_806FDF6: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x806FDF9u; pc = t & ~1u; goto out; }
L_806FDF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FDFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5716(void)
{
    REGS();
    switch (pc) {
    case 0x806FDFCu: goto L_806FDFC;
    case 0x806FDFEu: goto L_806FDFE;
    case 0x806FE00u: goto L_806FE00;
    case 0x806FE02u: goto L_806FE02;
    case 0x806FE04u: goto L_806FE04;
    case 0x806FE06u: goto L_806FE06;
    case 0x806FE08u: goto L_806FE08;
    case 0x806FE0Au: goto L_806FE0A;
    case 0x806FE0Cu: goto L_806FE0C;
    case 0x806FE0Eu: goto L_806FE0E;
    case 0x806FE10u: goto L_806FE10;
    case 0x806FE12u: goto L_806FE12;
    case 0x806FE14u: goto L_806FE14;
    case 0x806FE16u: goto L_806FE16;
    case 0x806FE18u: goto L_806FE18;
    case 0x806FE1Au: goto L_806FE1A;
    case 0x806FE1Cu: goto L_806FE1C;
    case 0x806FE1Eu: goto L_806FE1E;
    case 0x806FE20u: goto L_806FE20;
    case 0x806FE22u: goto L_806FE22;
    case 0x806FE24u: goto L_806FE24;
    case 0x806FE26u: goto L_806FE26;
    case 0x806FE28u: goto L_806FE28;
    case 0x806FE2Au: goto L_806FE2A;
    case 0x806FE2Cu: goto L_806FE2C;
    case 0x806FE2Eu: goto L_806FE2E;
    case 0x806FE30u: goto L_806FE30;
    case 0x806FE32u: goto L_806FE32;
    case 0x806FE34u: goto L_806FE34;
    case 0x806FE36u: goto L_806FE36;
    case 0x806FE38u: goto L_806FE38;
    case 0x806FE3Au: goto L_806FE3A;
    case 0x806FE3Cu: goto L_806FE3C;
    case 0x806FE3Eu: goto L_806FE3E;
    case 0x806FE40u: goto L_806FE40;
    default: goto bad;
    }
L_806FDFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806FDFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FE00: cyc -= 2; r14 = 0x8003E04u;
L_806FE02: cyc -= 2; { u32 t = r14 + 1288; r14 = 0x806FE05u; pc = t & ~1u; goto out; }
L_806FE04: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806FE06: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806FE08: cyc -= 2; r2 = 0x3000BF0u;
L_806FE0A: cyc -= 2; r1 = ldr16(r2 + 6);
L_806FE0C: cyc -= 2; SUBS(r0, r0, r1);
L_806FE0E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806FE10: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_806FE12: cyc -= 2; r0 &= r3; NZ(r0);
L_806FE14: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806FE16: cyc -= 2; r1 = ldrsh(r4 + r5);
L_806FE18: cyc -= 2; r2 = ldr16(r2 + 8);
L_806FE1A: cyc -= 2; SUBS(r1, r1, r2);
L_806FE1C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806FE1E: cyc -= 2; r1 &= r3; NZ(r1);
L_806FE20: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FE22: cyc -= 2; r0 |= r1; NZ(r0);
L_806FE24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806FE26: cyc -= 2; ADDS(r1, r1, 0x38u);
L_806FE28: cyc -= 2; r1 = rd8(r1 + 0);
L_806FE2A: cyc -= 2; r14 = 0x7FFFE2Eu;
L_806FE2C: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x806FE2Fu; pc = t & ~1u; goto out; }
L_806FE2E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806FE30: cyc -= 2; r0 = 0x4021u;
L_806FE32: cyc -= 2; CMP(r1, r0);
L_806FE34: cyc -= 2; if (fz) { pc = 0x806FE6Eu; goto out; }
L_806FE36: cyc -= 2; CMP(r1, r0);
L_806FE38: cyc -= 2; if (fc && !fz) { pc = 0x806FE4Cu; goto out; }
L_806FE3A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806FE3C: cyc -= 2; CMP(r1, r0);
L_806FE3E: cyc -= 2; if (fz) { pc = 0x806FE60u; goto out; }
L_806FE40: cyc -= 2; { pc = 0x806FE52u; goto out; }
    pc = 0x806FE42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5717(void)
{
    REGS();
    switch (pc) {
    case 0x806FE4Cu: goto L_806FE4C;
    case 0x806FE4Eu: goto L_806FE4E;
    case 0x806FE50u: goto L_806FE50;
    case 0x806FE52u: goto L_806FE52;
    case 0x806FE54u: goto L_806FE54;
    case 0x806FE56u: goto L_806FE56;
    default: goto bad;
    }
L_806FE4C: cyc -= 2; r0 = 0x4070u;
L_806FE4E: cyc -= 2; CMP(r1, r0);
L_806FE50: cyc -= 2; if (fz) { pc = 0x806FE5Cu; goto out; }
L_806FE52: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806FE54: cyc -= 2; w32(r4 + 124, r0);
L_806FE56: cyc -= 2; { pc = 0x806FE6Eu; goto out; }
    pc = 0x806FE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5718(void)
{
    REGS();
    switch (pc) {
    case 0x806FE5Cu: goto L_806FE5C;
    case 0x806FE5Eu: goto L_806FE5E;
    case 0x806FE60u: goto L_806FE60;
    case 0x806FE62u: goto L_806FE62;
    case 0x806FE64u: goto L_806FE64;
    case 0x806FE66u: goto L_806FE66;
    case 0x806FE68u: goto L_806FE68;
    case 0x806FE6Au: goto L_806FE6A;
    case 0x806FE6Cu: goto L_806FE6C;
    case 0x806FE6Eu: goto L_806FE6E;
    case 0x806FE70u: goto L_806FE70;
    case 0x806FE72u: goto L_806FE72;
    case 0x806FE74u: goto L_806FE74;
    case 0x806FE76u: goto L_806FE76;
    case 0x806FE78u: goto L_806FE78;
    case 0x806FE7Au: goto L_806FE7A;
    case 0x806FE7Cu: goto L_806FE7C;
    case 0x806FE7Eu: goto L_806FE7E;
    case 0x806FE80u: goto L_806FE80;
    case 0x806FE82u: goto L_806FE82;
    case 0x806FE84u: goto L_806FE84;
    case 0x806FE86u: goto L_806FE86;
    case 0x806FE88u: goto L_806FE88;
    case 0x806FE8Au: goto L_806FE8A;
    case 0x806FE8Cu: goto L_806FE8C;
    case 0x806FE8Eu: goto L_806FE8E;
    case 0x806FE90u: goto L_806FE90;
    case 0x806FE92u: goto L_806FE92;
    case 0x806FE94u: goto L_806FE94;
    default: goto bad;
    }
L_806FE5C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806FE5E: cyc -= 2; w32(r4 + 120, r0);
L_806FE60: cyc -= 2; r0 = ldr32(r4 + 120);
L_806FE62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806FE64: cyc -= 2; w32(r4 + 120, r0);
L_806FE66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806FE68: cyc -= 2; SUBS(r1, 0u, r1);
L_806FE6A: cyc -= 2; CMP(r0, r1);
L_806FE6C: cyc -= 2; if (!fz) goto L_806FE76;
L_806FE6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FE70: cyc -= 2; r14 = 0x806FE74u;
L_806FE72: cyc -= 2; { u32 t = r14 + 36; r14 = 0x806FE75u; pc = t & ~1u; goto out; }
L_806FE74: cyc -= 2; goto L_806FE94;
L_806FE76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FE78: cyc -= 2; ADDS(r0, r0, 0x41u);
L_806FE7A: cyc -= 2; r1 = rd8(r0 + 0);
L_806FE7C: cyc -= 2; CMP(r1, 0x0u);
L_806FE7E: cyc -= 2; if (fz) goto L_806FE94;
L_806FE80: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806FE82: cyc -= 2; r0 &= r1; NZ(r0);
L_806FE84: cyc -= 2; CMP(r0, 0x0u);
L_806FE86: cyc -= 2; if (!fz) goto L_806FE8E;
L_806FE88: cyc -= 2; r0 = rd8(r4 + 12);
L_806FE8A: cyc -= 2; CMP(r0, 0x1Au);
L_806FE8C: cyc -= 2; if (!fz) goto L_806FE94;
L_806FE8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FE90: cyc -= 2; r14 = 0x806FE94u;
L_806FE92: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806FE95u; pc = t & ~1u; goto out; }
L_806FE94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FE96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5719(void)
{
    REGS();
    switch (pc) {
    case 0x806FE98u: goto L_806FE98;
    case 0x806FE9Au: goto L_806FE9A;
    case 0x806FE9Cu: goto L_806FE9C;
    case 0x806FE9Eu: goto L_806FE9E;
    case 0x806FEA0u: goto L_806FEA0;
    case 0x806FEA2u: goto L_806FEA2;
    case 0x806FEA4u: goto L_806FEA4;
    case 0x806FEA6u: goto L_806FEA6;
    case 0x806FEA8u: goto L_806FEA8;
    case 0x806FEAAu: goto L_806FEAA;
    case 0x806FEACu: goto L_806FEAC;
    case 0x806FEAEu: goto L_806FEAE;
    case 0x806FEB0u: goto L_806FEB0;
    case 0x806FEB2u: goto L_806FEB2;
    case 0x806FEB4u: goto L_806FEB4;
    case 0x806FEB6u: goto L_806FEB6;
    case 0x806FEB8u: goto L_806FEB8;
    case 0x806FEBAu: goto L_806FEBA;
    case 0x806FEBCu: goto L_806FEBC;
    case 0x806FEBEu: goto L_806FEBE;
    case 0x806FEC0u: goto L_806FEC0;
    case 0x806FEC2u: goto L_806FEC2;
    case 0x806FEC4u: goto L_806FEC4;
    case 0x806FEC6u: goto L_806FEC6;
    case 0x806FEC8u: goto L_806FEC8;
    case 0x806FECAu: goto L_806FECA;
    case 0x806FECCu: goto L_806FECC;
    case 0x806FECEu: goto L_806FECE;
    case 0x806FED0u: goto L_806FED0;
    case 0x806FED2u: goto L_806FED2;
    case 0x806FED4u: goto L_806FED4;
    case 0x806FED6u: goto L_806FED6;
    case 0x806FED8u: goto L_806FED8;
    case 0x806FEDAu: goto L_806FEDA;
    case 0x806FEDCu: goto L_806FEDC;
    case 0x806FEDEu: goto L_806FEDE;
    case 0x806FEE0u: goto L_806FEE0;
    case 0x806FEE2u: goto L_806FEE2;
    case 0x806FEE4u: goto L_806FEE4;
    case 0x806FEE6u: goto L_806FEE6;
    case 0x806FEE8u: goto L_806FEE8;
    case 0x806FEEAu: goto L_806FEEA;
    case 0x806FEECu: goto L_806FEEC;
    case 0x806FEEEu: goto L_806FEEE;
    case 0x806FEF0u: goto L_806FEF0;
    case 0x806FEF2u: goto L_806FEF2;
    default: goto bad;
    }
L_806FE98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806FE9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FE9C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806FE9E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806FEA0: cyc -= 2; w8(r4 + 12, r0);
L_806FEA2: cyc -= 2; r1 = rd8(r4 + 16);
L_806FEA4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806FEA6: cyc -= 2; r0 &= r1; NZ(r0);
L_806FEA8: cyc -= 2; w8(r4 + 16, r0);
L_806FEAA: cyc -= 2; w16(r4 + 36, r2);
L_806FEAC: cyc -= 2; r5 = ldr32(r4 + 124);
L_806FEAE: cyc -= 2; CMP(r5, 0x0u);
L_806FEB0: cyc -= 2; if (fz) goto L_806FEDE;
L_806FEB2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_806FEB4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806FEB6: cyc -= 2; r2 = 0x3000BF0u;
L_806FEB8: cyc -= 2; r0 = ldr16(r2 + 6);
L_806FEBA: cyc -= 2; SUBS(r1, r1, r0);
L_806FEBC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806FEBE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_806FEC0: cyc -= 2; r1 &= r3; NZ(r1);
L_806FEC2: cyc -= 2; r6 = 0x32u; NZ(r6);
L_806FEC4: cyc -= 2; r0 = ldrsh(r4 + r6);
L_806FEC6: cyc -= 2; r2 = ldr16(r2 + 8);
L_806FEC8: cyc -= 2; SUBS(r0, r0, r2);
L_806FECA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806FECC: cyc -= 2; r0 &= r3; NZ(r0);
L_806FECE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806FED0: cyc -= 2; r1 |= r0; NZ(r1);
L_806FED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FED4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806FED6: cyc -= 2; r2 = rd8(r0 + 0);
L_806FED8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FEDA: cyc -= 2; r14 = 0x7FFFEDEu;
L_806FEDC: cyc -= 2; { u32 t = r14 + 712; r14 = 0x806FEDFu; pc = t & ~1u; goto out; }
L_806FEDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FEE0: cyc -= 2; r1 = 0x13u; NZ(r1);
L_806FEE2: cyc -= 2; r14 = 0x8003EE6u;
L_806FEE4: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x806FEE7u; pc = t & ~1u; goto out; }
L_806FEE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FEE8: cyc -= 2; r14 = 0x8016EECu;
L_806FEEA: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x806FEEDu; pc = t & ~1u; goto out; }
L_806FEEC: cyc -= 2; r0 = 0x199u;
L_806FEEE: cyc -= 2; r14 = 0x80A1EF2u;
L_806FEF0: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x806FEF3u; pc = t & ~1u; goto out; }
L_806FEF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FEF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5720(void)
{
    REGS();
    switch (pc) {
    case 0x806FEFCu: goto L_806FEFC;
    case 0x806FEFEu: goto L_806FEFE;
    case 0x806FF00u: goto L_806FF00;
    case 0x806FF02u: goto L_806FF02;
    case 0x806FF04u: goto L_806FF04;
    case 0x806FF06u: goto L_806FF06;
    case 0x806FF08u: goto L_806FF08;
    case 0x806FF0Au: goto L_806FF0A;
    case 0x806FF0Cu: goto L_806FF0C;
    default: goto bad;
    }
L_806FEFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806FEFE: cyc -= 2; r2 = 0x811B120u;
L_806FF00: cyc -= 2; r1 = rd8(r0 + 12);
L_806FF02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806FF04: cyc -= 2; ADDS(r1, r1, r2);
L_806FF06: cyc -= 2; r1 = ldr32(r1 + 0);
L_806FF08: cyc -= 2; r14 = 0x8000F0Cu;
L_806FF0A: cyc -= 2; { u32 t = r14 + 48; r14 = 0x806FF0Du; pc = t & ~1u; goto out; }
L_806FF0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5721(void)
{
    REGS();
    switch (pc) {
    case 0x806FF14u: goto L_806FF14;
    case 0x806FF16u: goto L_806FF16;
    case 0x806FF18u: goto L_806FF18;
    case 0x806FF1Au: goto L_806FF1A;
    case 0x806FF1Cu: goto L_806FF1C;
    case 0x806FF1Eu: goto L_806FF1E;
    case 0x806FF20u: goto L_806FF20;
    case 0x806FF22u: goto L_806FF22;
    case 0x806FF24u: goto L_806FF24;
    case 0x806FF26u: goto L_806FF26;
    case 0x806FF28u: goto L_806FF28;
    case 0x806FF2Au: goto L_806FF2A;
    case 0x806FF2Cu: goto L_806FF2C;
    case 0x806FF2Eu: goto L_806FF2E;
    case 0x806FF30u: goto L_806FF30;
    case 0x806FF32u: goto L_806FF32;
    case 0x806FF34u: goto L_806FF34;
    case 0x806FF36u: goto L_806FF36;
    case 0x806FF38u: goto L_806FF38;
    default: goto bad;
    }
L_806FF14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806FF16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FF18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806FF1A: cyc -= 2; w8(r4 + 12, r0);
L_806FF1C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806FF1E: cyc -= 2; w8(r4 + 30, r0);
L_806FF20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FF22: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806FF24: cyc -= 2; r2 = 0x3u; NZ(r2);
L_806FF26: cyc -= 2; r14 = 0x80ACF2Au;
L_806FF28: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x806FF2Bu; pc = t & ~1u; goto out; }
L_806FF2A: cyc -= 2; r0 = 0x87u; NZ(r0);
L_806FF2C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806FF2E: cyc -= 2; r14 = 0x80A1F32u;
L_806FF30: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x806FF33u; pc = t & ~1u; goto out; }
L_806FF32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FF34: cyc -= 2; r14 = 0x806FF38u;
L_806FF36: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806FF39u; pc = t & ~1u; goto out; }
L_806FF38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5722(void)
{
    REGS();
    switch (pc) {
    case 0x806FF3Cu: goto L_806FF3C;
    case 0x806FF3Eu: goto L_806FF3E;
    case 0x806FF40u: goto L_806FF40;
    case 0x806FF42u: goto L_806FF42;
    case 0x806FF44u: goto L_806FF44;
    case 0x806FF46u: goto L_806FF46;
    case 0x806FF48u: goto L_806FF48;
    case 0x806FF4Au: goto L_806FF4A;
    case 0x806FF4Cu: goto L_806FF4C;
    case 0x806FF4Eu: goto L_806FF4E;
    case 0x806FF50u: goto L_806FF50;
    case 0x806FF52u: goto L_806FF52;
    case 0x806FF54u: goto L_806FF54;
    case 0x806FF56u: goto L_806FF56;
    case 0x806FF58u: goto L_806FF58;
    case 0x806FF5Au: goto L_806FF5A;
    case 0x806FF5Cu: goto L_806FF5C;
    case 0x806FF5Eu: goto L_806FF5E;
    case 0x806FF60u: goto L_806FF60;
    case 0x806FF62u: goto L_806FF62;
    case 0x806FF64u: goto L_806FF64;
    case 0x806FF66u: goto L_806FF66;
    case 0x806FF68u: goto L_806FF68;
    default: goto bad;
    }
L_806FF3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806FF3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FF40: cyc -= 2; r5 = 0x3001160u;
L_806FF42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806FF44: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806FF46: cyc -= 2; r2 = rd8(r0 + 0);
L_806FF48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806FF4A: cyc -= 2; r0 &= r2; NZ(r0);
L_806FF4C: cyc -= 2; r1 = 0x3003F80u;
L_806FF4E: cyc -= 2; CMP(r0, 0x0u);
L_806FF50: cyc -= 2; if (!fz) goto L_806FF58;
L_806FF52: cyc -= 2; r0 = ldr32(r1 + 44);
L_806FF54: cyc -= 2; CMP(r4, r0);
L_806FF56: cyc -= 2; if (fz) { pc = 0x806FF74u; goto out; }
L_806FF58: cyc -= 2; r0 = ldr32(r1 + 44);
L_806FF5A: cyc -= 2; CMP(r4, r0);
L_806FF5C: cyc -= 2; if (!fz) goto L_806FF62;
L_806FF5E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806FF60: cyc -= 2; w32(r1 + 44, r0);
L_806FF62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FF64: cyc -= 2; r14 = 0x805DF68u;
L_806FF66: cyc -= 2; { u32 t = r14 + 732; r14 = 0x806FF69u; pc = t & ~1u; goto out; }
L_806FF68: cyc -= 2; { pc = 0x806FFA6u; goto out; }
    pc = 0x806FF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5723(void)
{
    REGS();
    switch (pc) {
    case 0x806FF74u: goto L_806FF74;
    case 0x806FF76u: goto L_806FF76;
    case 0x806FF78u: goto L_806FF78;
    case 0x806FF7Au: goto L_806FF7A;
    case 0x806FF7Cu: goto L_806FF7C;
    case 0x806FF7Eu: goto L_806FF7E;
    case 0x806FF80u: goto L_806FF80;
    case 0x806FF82u: goto L_806FF82;
    case 0x806FF84u: goto L_806FF84;
    case 0x806FF86u: goto L_806FF86;
    case 0x806FF88u: goto L_806FF88;
    case 0x806FF8Au: goto L_806FF8A;
    case 0x806FF8Cu: goto L_806FF8C;
    case 0x806FF8Eu: goto L_806FF8E;
    case 0x806FF90u: goto L_806FF90;
    case 0x806FF92u: goto L_806FF92;
    case 0x806FF94u: goto L_806FF94;
    case 0x806FF96u: goto L_806FF96;
    case 0x806FF98u: goto L_806FF98;
    case 0x806FF9Au: goto L_806FF9A;
    case 0x806FF9Cu: goto L_806FF9C;
    case 0x806FF9Eu: goto L_806FF9E;
    case 0x806FFA0u: goto L_806FFA0;
    case 0x806FFA2u: goto L_806FFA2;
    case 0x806FFA4u: goto L_806FFA4;
    case 0x806FFA6u: goto L_806FFA6;
    case 0x806FFA8u: goto L_806FFA8;
    case 0x806FFAAu: goto L_806FFAA;
    case 0x806FFACu: goto L_806FFAC;
    case 0x806FFAEu: goto L_806FFAE;
    case 0x806FFB0u: goto L_806FFB0;
    case 0x806FFB2u: goto L_806FFB2;
    case 0x806FFB4u: goto L_806FFB4;
    case 0x806FFB6u: goto L_806FFB6;
    case 0x806FFB8u: goto L_806FFB8;
    case 0x806FFBAu: goto L_806FFBA;
    case 0x806FFBCu: goto L_806FFBC;
    default: goto bad;
    }
L_806FF74: cyc -= 2; r0 = 0xFu; NZ(r0);
L_806FF76: cyc -= 2; r0 &= r2; NZ(r0);
L_806FF78: cyc -= 2; CMP(r0, 0xFu);
L_806FF7A: cyc -= 2; if (fz) goto L_806FFA2;
L_806FF7C: cyc -= 2; r1 = rd8(r5 + 30);
L_806FF7E: cyc -= 2; ADDS(r0, r0, 0x91u);
L_806FF80: cyc -= 2; SUBS(r0, r1, r0);
L_806FF82: cyc -= 2; r2 = rd8(r4 + 30);
L_806FF84: cyc -= 2; CMP(r0, r2);
L_806FF86: cyc -= 2; if (fz) goto L_806FF98;
L_806FF88: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806FF8A: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_806FF8C: cyc -= 2; w8(r4 + 30, r0);
L_806FF8E: cyc -= 2; r1 = rd8(r4 + 30);
L_806FF90: cyc -= 2; r2 = ldr16(r4 + 18);
L_806FF92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FF94: cyc -= 2; r14 = 0x8003F98u;
L_806FF96: cyc -= 2; { u32 t = r14 + 976; r14 = 0x806FF99u; pc = t & ~1u; goto out; }
L_806FF98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806FF9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806FF9C: cyc -= 2; r14 = 0x8077FA0u;
L_806FF9E: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x806FFA1u; pc = t & ~1u; goto out; }
L_806FFA0: cyc -= 2; goto L_806FFA6;
L_806FFA2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806FFA4: cyc -= 2; w8(r4 + 30, r0);
L_806FFA6: cyc -= 2; r2 = 0x3001160u;
L_806FFA8: cyc -= 2; r1 = rd8(r2 + 20);
L_806FFAA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806FFAC: cyc -= 2; r0 &= r1; NZ(r0);
L_806FFAE: cyc -= 2; CMP(r0, 0x0u);
L_806FFB0: cyc -= 2; if (fz) { pc = 0x806FFC4u; goto out; }
L_806FFB2: cyc -= 2; r0 = rd8(r2 + 24);
L_806FFB4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_806FFB6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_806FFB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806FFBA: cyc -= 2; r2 ^= r0; NZ(r2);
L_806FFBC: cyc -= 2; { pc = 0x806FFCAu; goto out; }
    pc = 0x806FFBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5724(void)
{
    REGS();
    switch (pc) {
    case 0x806FFC4u: goto L_806FFC4;
    case 0x806FFC6u: goto L_806FFC6;
    case 0x806FFC8u: goto L_806FFC8;
    case 0x806FFCAu: goto L_806FFCA;
    case 0x806FFCCu: goto L_806FFCC;
    case 0x806FFCEu: goto L_806FFCE;
    case 0x806FFD0u: goto L_806FFD0;
    case 0x806FFD2u: goto L_806FFD2;
    case 0x806FFD4u: goto L_806FFD4;
    case 0x806FFD6u: goto L_806FFD6;
    case 0x806FFD8u: goto L_806FFD8;
    default: goto bad;
    }
L_806FFC4: cyc -= 2; r0 = rd8(r2 + 24);
L_806FFC6: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_806FFC8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_806FFCA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_806FFCC: cyc -= 2; r1 = rd8(r4 + 24);
L_806FFCE: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806FFD0: cyc -= 2; SUBS(r0, 0u, r0);
L_806FFD2: cyc -= 2; r0 &= r1; NZ(r0);
L_806FFD4: cyc -= 2; r0 |= r2; NZ(r0);
L_806FFD6: cyc -= 2; w8(r4 + 24, r0);
L_806FFD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FFDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5725(void)
{
    REGS();
    switch (pc) {
    case 0x806FFDCu: goto L_806FFDC;
    case 0x806FFDEu: goto L_806FFDE;
    case 0x806FFE0u: goto L_806FFE0;
    case 0x806FFE2u: goto L_806FFE2;
    case 0x806FFE4u: goto L_806FFE4;
    case 0x806FFE6u: goto L_806FFE6;
    default: goto bad;
    }
L_806FFDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806FFDE: cyc -= 2; r0 = 0x2034490u;
L_806FFE0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_806FFE2: cyc -= 2; r14 = 0x801CFE6u;
L_806FFE4: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x806FFE7u; pc = t & ~1u; goto out; }
L_806FFE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FFE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5726(void)
{
    REGS();
    switch (pc) {
    case 0x806FFECu: goto L_806FFEC;
    case 0x806FFEEu: goto L_806FFEE;
    case 0x806FFF0u: goto L_806FFF0;
    case 0x806FFF2u: goto L_806FFF2;
    case 0x806FFF4u: goto L_806FFF4;
    case 0x806FFF6u: goto L_806FFF6;
    case 0x806FFF8u: goto L_806FFF8;
    case 0x806FFFAu: goto L_806FFFA;
    case 0x806FFFCu: goto L_806FFFC;
    case 0x806FFFEu: goto L_806FFFE;
    case 0x8070000u: goto L_8070000;
    case 0x8070002u: goto L_8070002;
    case 0x8070004u: goto L_8070004;
    case 0x8070006u: goto L_8070006;
    case 0x8070008u: goto L_8070008;
    case 0x807000Au: goto L_807000A;
    case 0x807000Cu: goto L_807000C;
    case 0x807000Eu: goto L_807000E;
    case 0x8070010u: goto L_8070010;
    case 0x8070012u: goto L_8070012;
    case 0x8070014u: goto L_8070014;
    case 0x8070016u: goto L_8070016;
    case 0x8070018u: goto L_8070018;
    case 0x807001Au: goto L_807001A;
    case 0x807001Cu: goto L_807001C;
    case 0x807001Eu: goto L_807001E;
    case 0x8070020u: goto L_8070020;
    case 0x8070022u: goto L_8070022;
    case 0x8070024u: goto L_8070024;
    case 0x8070026u: goto L_8070026;
    case 0x8070028u: goto L_8070028;
    case 0x807002Au: goto L_807002A;
    case 0x807002Cu: goto L_807002C;
    case 0x807002Eu: goto L_807002E;
    case 0x8070030u: goto L_8070030;
    case 0x8070032u: goto L_8070032;
    case 0x8070034u: goto L_8070034;
    case 0x8070036u: goto L_8070036;
    case 0x8070038u: goto L_8070038;
    case 0x807003Au: goto L_807003A;
    case 0x807003Cu: goto L_807003C;
    case 0x807003Eu: goto L_807003E;
    case 0x8070040u: goto L_8070040;
    case 0x8070042u: goto L_8070042;
    case 0x8070044u: goto L_8070044;
    case 0x8070046u: goto L_8070046;
    case 0x8070048u: goto L_8070048;
    case 0x807004Au: goto L_807004A;
    case 0x807004Cu: goto L_807004C;
    case 0x807004Eu: goto L_807004E;
    case 0x8070050u: goto L_8070050;
    default: goto bad;
    }
L_806FFEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806FFEE: cyc -= 2; r0 = 0x3000FF0u;
L_806FFF0: cyc -= 2; r1 = ldr16(r0 + 2);
L_806FFF2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806FFF4: cyc -= 2; r0 &= r1; NZ(r0);
L_806FFF6: cyc -= 2; CMP(r0, 0x0u);
L_806FFF8: cyc -= 2; if (fz) { pc = 0x80700B4u; goto out; }
L_806FFFA: cyc -= 2; r0 = 0x3000FD0u;
L_806FFFC: cyc -= 2; r0 = rd8(r0 + 0);
L_806FFFE: cyc -= 2; CMP(r0, 0x0u);
L_8070000: cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070002: cyc -= 2; r0 = 0x2034490u;
L_8070004: cyc -= 2; r0 = rd8(r0 + 0);
L_8070006: cyc -= 2; CMP(r0, 0x0u);
L_8070008: cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_807000A: cyc -= 2; r0 = 0x2000050u;
L_807000C: cyc -= 2; r1 = rd8(r0 + 0);
L_807000E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8070010: cyc -= 2; r0 &= r1; NZ(r0);
L_8070012: cyc -= 2; CMP(r0, 0x0u);
L_8070014: cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070016: cyc -= 2; r1 = 0x2002A40u;
L_8070018: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807001A: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807001C: cyc -= 2; r0 = rd8(r0 + 0);
L_807001E: cyc -= 2; CMP(r0, 0x0u);
L_8070020: cyc -= 2; if (fz) { pc = 0x80700B4u; goto out; }
L_8070022: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8070024: cyc -= 2; ADDS(r0, r0, 0xF2u);
L_8070026: cyc -= 2; r0 = rd8(r0 + 0);
L_8070028: cyc -= 2; CMP(r0, 0x0u);
L_807002A: cyc -= 2; if (fz) { pc = 0x80700B4u; goto out; }
L_807002C: cyc -= 2; r1 = 0x3003F80u;
L_807002E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8070030: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_8070032: cyc -= 2; r0 = rd8(r0 + 0);
L_8070034: cyc -= 2; CMP(r0, 0x0u);
L_8070036: cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070038: cyc -= 2; r0 = 0x3003DC0u;
L_807003A: cyc -= 2; r0 = ldr16(r0 + 8);
L_807003C: cyc -= 2; CMP(r0, 0x0u);
L_807003E: cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070040: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8070042: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8070044: cyc -= 2; r0 = rd8(r2 + 0);
L_8070046: cyc -= 2; CMP(r0, 0x0u);
L_8070048: cyc -= 2; if (!fz) { pc = 0x8070070u; goto out; }
L_807004A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807004C: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_807004E: cyc -= 2; r0 = rd8(r0 + 0);
L_8070050: cyc -= 2; { pc = 0x8070072u; goto out; }
    pc = 0x8070052u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5727(void)
{
    REGS();
    switch (pc) {
    case 0x8070070u: goto L_8070070;
    case 0x8070072u: goto L_8070072;
    case 0x8070074u: goto L_8070074;
    case 0x8070076u: goto L_8070076;
    case 0x8070078u: goto L_8070078;
    case 0x807007Au: goto L_807007A;
    case 0x807007Cu: goto L_807007C;
    case 0x807007Eu: goto L_807007E;
    case 0x8070080u: goto L_8070080;
    default: goto bad;
    }
L_8070070: cyc -= 2; r0 = rd8(r2 + 0);
L_8070072: cyc -= 2; SUBS(r0, r0, 0x12u);
L_8070074: cyc -= 2; CMP(r0, 0xAu);
L_8070076: cyc -= 2; if (fc && !fz) { pc = 0x80700B8u; goto out; }
L_8070078: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807007A: cyc -= 2; r1 = 0x8070088u;
L_807007C: cyc -= 2; ADDS(r0, r0, r1);
L_807007E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8070080: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8070082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5728(void)
{
    REGS();
    switch (pc) {
    case 0x80700B4u: goto L_80700B4;
    case 0x80700B6u: goto L_80700B6;
    case 0x80700B8u: goto L_80700B8;
    case 0x80700BAu: goto L_80700BA;
    case 0x80700BCu: goto L_80700BC;
    case 0x80700BEu: goto L_80700BE;
    case 0x80700C0u: goto L_80700C0;
    case 0x80700C2u: goto L_80700C2;
    case 0x80700C4u: goto L_80700C4;
    case 0x80700C6u: goto L_80700C6;
    case 0x80700C8u: goto L_80700C8;
    case 0x80700CAu: goto L_80700CA;
    case 0x80700CCu: goto L_80700CC;
    case 0x80700CEu: goto L_80700CE;
    case 0x80700D0u: goto L_80700D0;
    default: goto bad;
    }
L_80700B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80700B6: cyc -= 2; goto L_80700BE;
L_80700B8: cyc -= 2; r14 = 0x80A40BCu;
L_80700BA: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x80700BDu; pc = t & ~1u; goto out; }
L_80700BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80700BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80700C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80700C2: cyc -= 2; r2 = 0x811B128u;
L_80700C4: cyc -= 2; r1 = rd8(r0 + 12);
L_80700C6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80700C8: cyc -= 2; ADDS(r1, r1, r2);
L_80700CA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80700CC: cyc -= 2; r14 = 0x80000D0u;
L_80700CE: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80700D1u; pc = t & ~1u; goto out; }
L_80700D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80700D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5729(void)
{
    REGS();
    switch (pc) {
    case 0x80700D8u: goto L_80700D8;
    case 0x80700DAu: goto L_80700DA;
    case 0x80700DCu: goto L_80700DC;
    case 0x80700DEu: goto L_80700DE;
    case 0x80700E0u: goto L_80700E0;
    case 0x80700E2u: goto L_80700E2;
    case 0x80700E4u: goto L_80700E4;
    case 0x80700E6u: goto L_80700E6;
    case 0x80700E8u: goto L_80700E8;
    case 0x80700EAu: goto L_80700EA;
    case 0x80700ECu: goto L_80700EC;
    case 0x80700EEu: goto L_80700EE;
    case 0x80700F0u: goto L_80700F0;
    case 0x80700F2u: goto L_80700F2;
    case 0x80700F4u: goto L_80700F4;
    case 0x80700F6u: goto L_80700F6;
    case 0x80700F8u: goto L_80700F8;
    case 0x80700FAu: goto L_80700FA;
    case 0x80700FCu: goto L_80700FC;
    case 0x80700FEu: goto L_80700FE;
    case 0x8070100u: goto L_8070100;
    case 0x8070102u: goto L_8070102;
    case 0x8070104u: goto L_8070104;
    case 0x8070106u: goto L_8070106;
    case 0x8070108u: goto L_8070108;
    case 0x807010Au: goto L_807010A;
    case 0x807010Cu: goto L_807010C;
    case 0x807010Eu: goto L_807010E;
    case 0x8070110u: goto L_8070110;
    case 0x8070112u: goto L_8070112;
    case 0x8070114u: goto L_8070114;
    case 0x8070116u: goto L_8070116;
    case 0x8070118u: goto L_8070118;
    case 0x807011Au: goto L_807011A;
    case 0x807011Cu: goto L_807011C;
    case 0x807011Eu: goto L_807011E;
    case 0x8070120u: goto L_8070120;
    case 0x8070122u: goto L_8070122;
    case 0x8070124u: goto L_8070124;
    case 0x8070126u: goto L_8070126;
    case 0x8070128u: goto L_8070128;
    case 0x807012Au: goto L_807012A;
    case 0x807012Cu: goto L_807012C;
    case 0x807012Eu: goto L_807012E;
    case 0x8070130u: goto L_8070130;
    case 0x8070132u: goto L_8070132;
    case 0x8070134u: goto L_8070134;
    case 0x8070136u: goto L_8070136;
    case 0x8070138u: goto L_8070138;
    case 0x807013Au: goto L_807013A;
    case 0x807013Cu: goto L_807013C;
    case 0x807013Eu: goto L_807013E;
    case 0x8070140u: goto L_8070140;
    case 0x8070142u: goto L_8070142;
    case 0x8070144u: goto L_8070144;
    case 0x8070146u: goto L_8070146;
    case 0x8070148u: goto L_8070148;
    case 0x807014Au: goto L_807014A;
    case 0x807014Cu: goto L_807014C;
    case 0x807014Eu: goto L_807014E;
    case 0x8070150u: goto L_8070150;
    case 0x8070152u: goto L_8070152;
    case 0x8070154u: goto L_8070154;
    case 0x8070156u: goto L_8070156;
    case 0x8070158u: goto L_8070158;
    case 0x807015Au: goto L_807015A;
    case 0x807015Cu: goto L_807015C;
    case 0x807015Eu: goto L_807015E;
    case 0x8070160u: goto L_8070160;
    case 0x8070162u: goto L_8070162;
    case 0x8070164u: goto L_8070164;
    case 0x8070166u: goto L_8070166;
    case 0x8070168u: goto L_8070168;
    case 0x807016Au: goto L_807016A;
    case 0x807016Cu: goto L_807016C;
    case 0x807016Eu: goto L_807016E;
    case 0x8070170u: goto L_8070170;
    case 0x8070172u: goto L_8070172;
    case 0x8070174u: goto L_8070174;
    case 0x8070176u: goto L_8070176;
    case 0x8070178u: goto L_8070178;
    case 0x807017Au: goto L_807017A;
    case 0x807017Cu: goto L_807017C;
    case 0x807017Eu: goto L_807017E;
    case 0x8070180u: goto L_8070180;
    case 0x8070182u: goto L_8070182;
    case 0x8070184u: goto L_8070184;
    case 0x8070186u: goto L_8070186;
    case 0x8070188u: goto L_8070188;
    case 0x807018Au: goto L_807018A;
    case 0x807018Cu: goto L_807018C;
    case 0x807018Eu: goto L_807018E;
    case 0x8070190u: goto L_8070190;
    case 0x8070192u: goto L_8070192;
    case 0x8070194u: goto L_8070194;
    case 0x8070196u: goto L_8070196;
    case 0x8070198u: goto L_8070198;
    case 0x807019Au: goto L_807019A;
    case 0x807019Cu: goto L_807019C;
    case 0x807019Eu: goto L_807019E;
    case 0x80701A0u: goto L_80701A0;
    case 0x80701A2u: goto L_80701A2;
    case 0x80701A4u: goto L_80701A4;
    case 0x80701A6u: goto L_80701A6;
    case 0x80701A8u: goto L_80701A8;
    case 0x80701AAu: goto L_80701AA;
    case 0x80701ACu: goto L_80701AC;
    case 0x80701AEu: goto L_80701AE;
    case 0x80701B0u: goto L_80701B0;
    case 0x80701B2u: goto L_80701B2;
    case 0x80701B4u: goto L_80701B4;
    case 0x80701B6u: goto L_80701B6;
    case 0x80701B8u: goto L_80701B8;
    case 0x80701BAu: goto L_80701BA;
    case 0x80701BCu: goto L_80701BC;
    case 0x80701BEu: goto L_80701BE;
    case 0x80701C0u: goto L_80701C0;
    case 0x80701C2u: goto L_80701C2;
    default: goto bad;
    }
L_80700D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80700DA: cyc -= 2; r13 -= 4;
L_80700DC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80700DE: cyc -= 2; r6 = 0x3003F80u;
L_80700E0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80700E2: cyc -= 2; w8(r6 + 0, r0);
L_80700E4: cyc -= 2; r1 = 0x3001160u;
L_80700E6: cyc -= 2; r0 = ldr16(r1 + 46);
L_80700E8: cyc -= 2; w16(r6 + 22, r0);
L_80700EA: cyc -= 2; r0 = ldr16(r1 + 50);
L_80700EC: cyc -= 2; w16(r6 + 24, r0);
L_80700EE: cyc -= 2; r1 = rd8(r4 + 16);
L_80700F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80700F2: cyc -= 2; r0 |= r1; NZ(r0);
L_80700F4: cyc -= 2; w8(r4 + 16, r0);
L_80700F6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80700F8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80700FA: cyc -= 2; r1 = rd8(r2 + 0);
L_80700FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80700FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8070100: cyc -= 2; r0 &= r1; NZ(r0);
L_8070102: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8070104: cyc -= 2; r0 |= r1; NZ(r0);
L_8070106: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8070108: cyc -= 2; SUBS(r1, 0u, r1);
L_807010A: cyc -= 2; r0 &= r1; NZ(r0);
L_807010C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807010E: cyc -= 2; r0 |= r1; NZ(r0);
L_8070110: cyc -= 2; w8(r2 + 0, r0);
L_8070112: cyc -= 2; r1 = rd8(r4 + 24);
L_8070114: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8070116: cyc -= 2; SUBS(r0, 0u, r0);
L_8070118: cyc -= 2; r0 &= r1; NZ(r0);
L_807011A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807011C: cyc -= 2; r0 |= r1; NZ(r0);
L_807011E: cyc -= 2; w8(r4 + 24, r0);
L_8070120: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8070122: cyc -= 2; w8(r4 + 22, r0);
L_8070124: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8070126: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8070128: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807012A: cyc -= 2; w8(r1 + 0, r0);
L_807012C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_807012E: cyc -= 2; r0 = 0x79u; NZ(r0);
L_8070130: cyc -= 2; w8(r1 + 0, r0);
L_8070132: cyc -= 2; r0 = 0x81146D0u;
L_8070134: cyc -= 2; w32(r4 + 72, r0);
L_8070136: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070138: cyc -= 2; w16(r4 + 18, r0);
L_807013A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807013C: cyc -= 2; r14 = 0x806F140u;
L_807013E: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8070141u; pc = t & ~1u; goto out; }
L_8070140: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070142: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8070144: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8070146: cyc -= 2; r14 = 0x80AD14Au;
L_8070148: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x807014Bu; pc = t & ~1u; goto out; }
L_807014A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807014C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807014E: cyc -= 2; r14 = 0x8004152u;
L_8070150: cyc -= 2; { u32 t = r14 + 498; r14 = 0x8070153u; pc = t & ~1u; goto out; }
L_8070152: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070154: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8070156: cyc -= 2; r0 = rd8(r0 + 0);
L_8070158: cyc -= 2; CMP(r0, 0x0u);
L_807015A: cyc -= 2; if (!fz) goto L_8070162;
L_807015C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807015E: cyc -= 2; r14 = 0x8016162u;
L_8070160: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8070163u; pc = t & ~1u; goto out; }
L_8070162: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8070164: cyc -= 2; r14 = 0x8053168u;
L_8070166: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8070169u; pc = t & ~1u; goto out; }
L_8070168: cyc -= 2; CMP(r0, 0x2u);
L_807016A: cyc -= 2; if (fz) goto L_8070170;
L_807016C: cyc -= 2; r14 = 0x8076170u;
L_807016E: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8070171u; pc = t & ~1u; goto out; }
L_8070170: cyc -= 2; r14 = 0x8079174u;
L_8070172: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8070175u; pc = t & ~1u; goto out; }
L_8070174: cyc -= 2; r14 = 0x807A178u;
L_8070176: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8070179u; pc = t & ~1u; goto out; }
L_8070178: cyc -= 2; r14 = 0x807817Cu;
L_807017A: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x807017Du; pc = t & ~1u; goto out; }
L_807017C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807017E: cyc -= 2; CMP(r5, 0x0u);
L_8070180: cyc -= 2; if (!fz) goto L_80701C0;
L_8070182: cyc -= 2; r14 = 0x8078186u;
L_8070184: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8070187u; pc = t & ~1u; goto out; }
L_8070186: cyc -= 2; r14 = 0x807918Au;
L_8070188: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x807018Bu; pc = t & ~1u; goto out; }
L_807018A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807018C: cyc -= 2; ADDS(r1, r1, 0x26u);
L_807018E: cyc -= 2; r0 = rd8(r1 + 0);
L_8070190: cyc -= 2; CMP(r0, 0x0u);
L_8070192: cyc -= 2; if (fz) goto L_80701C0;
L_8070194: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070196: cyc -= 2; w8(r1 + 0, r0);
L_8070198: cyc -= 2; r14 = 0x807919Cu;
L_807019A: cyc -= 2; { u32 t = r14 + 456; r14 = 0x807019Du; pc = t & ~1u; goto out; }
L_807019C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807019E: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80701A0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80701A2: cyc -= 2; w8(r1 + 0, r0);
L_80701A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80701A6: cyc -= 2; r14 = 0x807A1AAu;
L_80701A8: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x80701ABu; pc = t & ~1u; goto out; }
L_80701AA: cyc -= 2; w32(r13 + 0, r5);
L_80701AC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80701AE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80701B0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80701B2: cyc -= 2; r3 = 0xBu; NZ(r3);
L_80701B4: cyc -= 2; r14 = 0x805E1B8u;
L_80701B6: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x80701B9u; pc = t & ~1u; goto out; }
L_80701B8: cyc -= 2; CMP(r0, 0x0u);
L_80701BA: cyc -= 2; if (fz) goto L_80701C0;
L_80701BC: cyc -= 2; r14 = 0x805E1C0u;
L_80701BE: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80701C1u; pc = t & ~1u; goto out; }
L_80701C0: cyc -= 2; r13 += 4;
L_80701C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80701C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5730(void)
{
    REGS();
    switch (pc) {
    case 0x80701D0u: goto L_80701D0;
    case 0x80701D2u: goto L_80701D2;
    case 0x80701D4u: goto L_80701D4;
    case 0x80701D6u: goto L_80701D6;
    case 0x80701D8u: goto L_80701D8;
    case 0x80701DAu: goto L_80701DA;
    case 0x80701DCu: goto L_80701DC;
    case 0x80701DEu: goto L_80701DE;
    case 0x80701E0u: goto L_80701E0;
    case 0x80701E2u: goto L_80701E2;
    case 0x80701E4u: goto L_80701E4;
    case 0x80701E6u: goto L_80701E6;
    case 0x80701E8u: goto L_80701E8;
    case 0x80701EAu: goto L_80701EA;
    case 0x80701ECu: goto L_80701EC;
    case 0x80701EEu: goto L_80701EE;
    case 0x80701F0u: goto L_80701F0;
    case 0x80701F2u: goto L_80701F2;
    case 0x80701F4u: goto L_80701F4;
    case 0x80701F6u: goto L_80701F6;
    case 0x80701F8u: goto L_80701F8;
    case 0x80701FAu: goto L_80701FA;
    case 0x80701FCu: goto L_80701FC;
    case 0x80701FEu: goto L_80701FE;
    case 0x8070200u: goto L_8070200;
    case 0x8070202u: goto L_8070202;
    case 0x8070204u: goto L_8070204;
    case 0x8070206u: goto L_8070206;
    case 0x8070208u: goto L_8070208;
    case 0x807020Au: goto L_807020A;
    case 0x807020Cu: goto L_807020C;
    case 0x807020Eu: goto L_807020E;
    case 0x8070210u: goto L_8070210;
    case 0x8070212u: goto L_8070212;
    case 0x8070214u: goto L_8070214;
    case 0x8070216u: goto L_8070216;
    case 0x8070218u: goto L_8070218;
    case 0x807021Au: goto L_807021A;
    case 0x807021Cu: goto L_807021C;
    case 0x807021Eu: goto L_807021E;
    case 0x8070220u: goto L_8070220;
    case 0x8070222u: goto L_8070222;
    case 0x8070224u: goto L_8070224;
    case 0x8070226u: goto L_8070226;
    case 0x8070228u: goto L_8070228;
    default: goto bad;
    }
L_80701D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80701D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80701D4: cyc -= 2; r6 = 0x3003F80u;
L_80701D6: cyc -= 2; ADDS(r3, r6, 0x0u);
L_80701D8: cyc -= 2; ADDS(r3, r3, 0xA8u);
L_80701DA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80701DC: cyc -= 2; w8(r3 + 0, r4);
L_80701DE: cyc -= 2; r1 = ldr32(r6 + 48);
L_80701E0: cyc -= 2; r7 = 0x10u; NZ(r7);
L_80701E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80701E4: cyc -= 2; r0 &= r7; NZ(r0);
L_80701E6: cyc -= 2; r12 = r6;
L_80701E8: cyc -= 2; CMP(r0, 0x0u);
L_80701EA: cyc -= 2; if (fz) { pc = 0x8070254u; goto out; }
L_80701EC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80701EE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80701F0: cyc -= 2; r1 = rd8(r2 + 0);
L_80701F2: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80701F4: cyc -= 2; SUBS(r0, 0u, r0);
L_80701F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80701F8: cyc -= 2; w8(r2 + 0, r0);
L_80701FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80701FC: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80701FE: cyc -= 2; w8(r0 + 0, r4);
L_8070200: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8070202: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070204: cyc -= 2; w16(r5 + 36, r0);
L_8070206: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070208: cyc -= 2; w8(r6 + 6, r0);
L_807020A: cyc -= 2; w8(r3 + 0, r7);
L_807020C: cyc -= 2; r0 = rd8(r5 + 20);
L_807020E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8070210: cyc -= 2; ADDS(r0, r0, 0x5Cu);
L_8070212: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8070214: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8070216: cyc -= 2; r1 = rd8(r1 + 0);
L_8070218: cyc -= 2; CMP(r0, r1);
L_807021A: cyc -= 2; if (!fz) { pc = 0x8070234u; goto out; }
L_807021C: cyc -= 2; r0 = ldr16(r5 + 18);
L_807021E: cyc -= 2; CMP(r0, 0x2u);
L_8070220: cyc -= 2; if (!fz) { pc = 0x8070234u; goto out; }
L_8070222: cyc -= 2; r0 = 0x3001160u;
L_8070224: cyc -= 2; r14 = 0x8004228u;
L_8070226: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8070229u; pc = t & ~1u; goto out; }
L_8070228: cyc -= 2; { pc = 0x807023Cu; goto out; }
    pc = 0x807022Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5731(void)
{
    REGS();
    switch (pc) {
    case 0x8070234u: goto L_8070234;
    case 0x8070236u: goto L_8070236;
    case 0x8070238u: goto L_8070238;
    case 0x807023Au: goto L_807023A;
    case 0x807023Cu: goto L_807023C;
    case 0x807023Eu: goto L_807023E;
    case 0x8070240u: goto L_8070240;
    case 0x8070242u: goto L_8070242;
    case 0x8070244u: goto L_8070244;
    case 0x8070246u: goto L_8070246;
    case 0x8070248u: goto L_8070248;
    case 0x807024Au: goto L_807024A;
    case 0x807024Cu: goto L_807024C;
    default: goto bad;
    }
L_8070234: cyc -= 2; r0 = 0x97u; NZ(r0);
L_8070236: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8070238: cyc -= 2; r1 = r12;
L_807023A: cyc -= 2; w16(r1 + 8, r0);
L_807023C: cyc -= 2; r0 = 0x3001160u;
L_807023E: cyc -= 2; r14 = 0x806F242u;
L_8070240: cyc -= 2; { u32 t = r14 + 326; r14 = 0x8070243u; pc = t & ~1u; goto out; }
L_8070242: cyc -= 2; r14 = 0x8077246u;
L_8070244: cyc -= 2; { u32 t = r14 + 786; r14 = 0x8070247u; pc = t & ~1u; goto out; }
L_8070246: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070248: cyc -= 2; r14 = 0x807624Cu;
L_807024A: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x807024Du; pc = t & ~1u; goto out; }
L_807024C: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x807024Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5732(void)
{
    REGS();
    switch (pc) {
    case 0x8070254u: goto L_8070254;
    case 0x8070256u: goto L_8070256;
    case 0x8070258u: goto L_8070258;
    case 0x807025Au: goto L_807025A;
    case 0x807025Cu: goto L_807025C;
    case 0x807025Eu: goto L_807025E;
    case 0x8070260u: goto L_8070260;
    case 0x8070262u: goto L_8070262;
    case 0x8070264u: goto L_8070264;
    case 0x8070266u: goto L_8070266;
    case 0x8070268u: goto L_8070268;
    case 0x807026Au: goto L_807026A;
    case 0x807026Cu: goto L_807026C;
    case 0x807026Eu: goto L_807026E;
    case 0x8070270u: goto L_8070270;
    case 0x8070272u: goto L_8070272;
    case 0x8070274u: goto L_8070274;
    case 0x8070276u: goto L_8070276;
    case 0x8070278u: goto L_8070278;
    case 0x807027Au: goto L_807027A;
    case 0x807027Cu: goto L_807027C;
    case 0x807027Eu: goto L_807027E;
    case 0x8070280u: goto L_8070280;
    case 0x8070282u: goto L_8070282;
    case 0x8070284u: goto L_8070284;
    case 0x8070286u: goto L_8070286;
    case 0x8070288u: goto L_8070288;
    case 0x807028Au: goto L_807028A;
    case 0x807028Cu: goto L_807028C;
    case 0x807028Eu: goto L_807028E;
    case 0x8070290u: goto L_8070290;
    case 0x8070292u: goto L_8070292;
    case 0x8070294u: goto L_8070294;
    case 0x8070296u: goto L_8070296;
    case 0x8070298u: goto L_8070298;
    case 0x807029Au: goto L_807029A;
    case 0x807029Cu: goto L_807029C;
    case 0x807029Eu: goto L_807029E;
    case 0x80702A0u: goto L_80702A0;
    case 0x80702A2u: goto L_80702A2;
    case 0x80702A4u: goto L_80702A4;
    case 0x80702A6u: goto L_80702A6;
    case 0x80702A8u: goto L_80702A8;
    case 0x80702AAu: goto L_80702AA;
    case 0x80702ACu: goto L_80702AC;
    case 0x80702AEu: goto L_80702AE;
    case 0x80702B0u: goto L_80702B0;
    case 0x80702B2u: goto L_80702B2;
    case 0x80702B4u: goto L_80702B4;
    case 0x80702B6u: goto L_80702B6;
    case 0x80702B8u: goto L_80702B8;
    case 0x80702BAu: goto L_80702BA;
    case 0x80702BCu: goto L_80702BC;
    case 0x80702BEu: goto L_80702BE;
    case 0x80702C0u: goto L_80702C0;
    case 0x80702C2u: goto L_80702C2;
    case 0x80702C4u: goto L_80702C4;
    case 0x80702C6u: goto L_80702C6;
    case 0x80702C8u: goto L_80702C8;
    case 0x80702CAu: goto L_80702CA;
    case 0x80702CCu: goto L_80702CC;
    case 0x80702CEu: goto L_80702CE;
    case 0x80702D0u: goto L_80702D0;
    case 0x80702D2u: goto L_80702D2;
    case 0x80702D4u: goto L_80702D4;
    case 0x80702D6u: goto L_80702D6;
    case 0x80702D8u: goto L_80702D8;
    case 0x80702DAu: goto L_80702DA;
    case 0x80702DCu: goto L_80702DC;
    case 0x80702DEu: goto L_80702DE;
    case 0x80702E0u: goto L_80702E0;
    case 0x80702E2u: goto L_80702E2;
    case 0x80702E4u: goto L_80702E4;
    case 0x80702E6u: goto L_80702E6;
    case 0x80702E8u: goto L_80702E8;
    case 0x80702EAu: goto L_80702EA;
    case 0x80702ECu: goto L_80702EC;
    case 0x80702EEu: goto L_80702EE;
    case 0x80702F0u: goto L_80702F0;
    case 0x80702F2u: goto L_80702F2;
    case 0x80702F4u: goto L_80702F4;
    case 0x80702F6u: goto L_80702F6;
    case 0x80702F8u: goto L_80702F8;
    case 0x80702FAu: goto L_80702FA;
    case 0x80702FCu: goto L_80702FC;
    case 0x80702FEu: goto L_80702FE;
    case 0x8070300u: goto L_8070300;
    case 0x8070302u: goto L_8070302;
    case 0x8070304u: goto L_8070304;
    case 0x8070306u: goto L_8070306;
    case 0x8070308u: goto L_8070308;
    case 0x807030Au: goto L_807030A;
    case 0x807030Cu: goto L_807030C;
    case 0x807030Eu: goto L_807030E;
    case 0x8070310u: goto L_8070310;
    case 0x8070312u: goto L_8070312;
    case 0x8070314u: goto L_8070314;
    case 0x8070316u: goto L_8070316;
    case 0x8070318u: goto L_8070318;
    case 0x807031Au: goto L_807031A;
    case 0x807031Cu: goto L_807031C;
    case 0x807031Eu: goto L_807031E;
    case 0x8070320u: goto L_8070320;
    case 0x8070322u: goto L_8070322;
    case 0x8070324u: goto L_8070324;
    case 0x8070326u: goto L_8070326;
    case 0x8070328u: goto L_8070328;
    case 0x807032Au: goto L_807032A;
    case 0x807032Cu: goto L_807032C;
    case 0x807032Eu: goto L_807032E;
    case 0x8070330u: goto L_8070330;
    case 0x8070332u: goto L_8070332;
    case 0x8070334u: goto L_8070334;
    case 0x8070336u: goto L_8070336;
    case 0x8070338u: goto L_8070338;
    case 0x807033Au: goto L_807033A;
    case 0x807033Cu: goto L_807033C;
    case 0x807033Eu: goto L_807033E;
    case 0x8070340u: goto L_8070340;
    case 0x8070342u: goto L_8070342;
    case 0x8070344u: goto L_8070344;
    case 0x8070346u: goto L_8070346;
    case 0x8070348u: goto L_8070348;
    case 0x807034Au: goto L_807034A;
    case 0x807034Cu: goto L_807034C;
    case 0x807034Eu: goto L_807034E;
    case 0x8070350u: goto L_8070350;
    default: goto bad;
    }
L_8070254: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070256: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8070258: cyc -= 2; r0 &= r1; NZ(r0);
L_807025A: cyc -= 2; CMP(r0, 0x0u);
L_807025C: cyc -= 2; if (fz) goto L_807027E;
L_807025E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8070260: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8070262: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8070264: cyc -= 2; w8(r1 + 0, r0);
L_8070266: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8070268: cyc -= 2; w8(r3 + 0, r0);
L_807026A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807026C: cyc -= 2; r2 = 0x24u; NZ(r2);
L_807026E: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8070270: cyc -= 2; CMP(r0, 0x0u);
L_8070272: cyc -= 2; if (!fz) goto L_8070276;
L_8070274: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8070276: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070278: cyc -= 2; r14 = 0x807027Cu;
L_807027A: cyc -= 2; { u32 t = r14 + 940; r14 = 0x807027Du; pc = t & ~1u; goto out; }
L_807027C: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807027E: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8070280: cyc -= 2; { u32 v = r4; fc = (v >> 20) & 1; r4 = v << 12; NZ(r4); }
L_8070282: cyc -= 2; r4 &= r1; NZ(r4);
L_8070284: cyc -= 2; CMP(r4, 0x0u);
L_8070286: cyc -= 2; if (fz) goto L_807028E;
L_8070288: cyc -= 2; r14 = 0x807928Cu;
L_807028A: cyc -= 2; { u32 t = r14 + 216; r14 = 0x807028Du; pc = t & ~1u; goto out; }
L_807028C: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807028E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070290: cyc -= 2; r14 = 0x8008294u;
L_8070292: cyc -= 2; { u32 t = r14 + 948; r14 = 0x8070295u; pc = t & ~1u; goto out; }
L_8070294: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070296: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8070298: cyc -= 2; w8(r0 + 0, r4);
L_807029A: cyc -= 2; r14 = 0x807829Eu;
L_807029C: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x807029Fu; pc = t & ~1u; goto out; }
L_807029E: cyc -= 2; CMP(r0, 0x0u);
L_80702A0: cyc -= 2; if (fz) goto L_80702A4;
L_80702A2: cyc -= 2; { pc = 0x8070620u; goto out; }
L_80702A4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80702A6: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80702A8: cyc -= 2; r0 = rd8(r0 + 0);
L_80702AA: cyc -= 2; CMP(r0, 0x0u);
L_80702AC: cyc -= 2; if (!fz) goto L_80702E8;
L_80702AE: cyc -= 2; r1 = rd8(r6 + 2);
L_80702B0: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80702B2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80702B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80702B6: cyc -= 2; CMP(r0, 0x0u);
L_80702B8: cyc -= 2; if (!fz) goto L_80702E8;
L_80702BA: cyc -= 2; r0 = rd8(r6 + 3);
L_80702BC: cyc -= 2; CMP(r0, 0x0u);
L_80702BE: cyc -= 2; if (!fz) goto L_80702CA;
L_80702C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80702C2: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80702C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80702C6: cyc -= 2; CMP(r0, 0x0u);
L_80702C8: cyc -= 2; if (fz) goto L_80702CE;
L_80702CA: cyc -= 2; w16(r5 + 36, r2);
L_80702CC: cyc -= 2; goto L_80702E8;
L_80702CE: cyc -= 2; r0 = rd8(r6 + 27);
L_80702D0: cyc -= 2; CMP(r0, 0x0u);
L_80702D2: cyc -= 2; if (fz) goto L_80702D8;
L_80702D4: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80702D6: cyc -= 2; goto L_80702E6;
L_80702D8: cyc -= 2; r0 = rd8(r6 + 28);
L_80702DA: cyc -= 2; CMP(r0, 0x0u);
L_80702DC: cyc -= 2; if (fz) goto L_80702E2;
L_80702DE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80702E0: cyc -= 2; goto L_80702E6;
L_80702E2: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80702E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80702E6: cyc -= 2; w16(r5 + 36, r0);
L_80702E8: cyc -= 2; r4 = 0x3003F80u;
L_80702EA: cyc -= 2; r0 = rd8(r4 + 6);
L_80702EC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80702EE: cyc -= 2; r1 |= r0; NZ(r1);
L_80702F0: cyc -= 2; w8(r4 + 6, r1);
L_80702F2: cyc -= 2; r0 = ldr32(r4 + 48);
L_80702F4: cyc -= 2; r6 = 0x10000002u;
L_80702F6: cyc -= 2; r0 &= r6; NZ(r0);
L_80702F8: cyc -= 2; CMP(r0, 0x0u);
L_80702FA: cyc -= 2; if (!fz) goto L_8070300;
L_80702FC: cyc -= 2; r14 = 0x8079300u;
L_80702FE: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8070301u; pc = t & ~1u; goto out; }
L_8070300: cyc -= 2; r14 = 0x8078304u;
L_8070302: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8070305u; pc = t & ~1u; goto out; }
L_8070304: cyc -= 2; CMP(r0, 0x0u);
L_8070306: cyc -= 2; if (fz) goto L_807030A;
L_8070308: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807030A: cyc -= 2; r0 = rd8(r4 + 2);
L_807030C: cyc -= 2; CMP(r0, 0x0u);
L_807030E: cyc -= 2; if (fz) goto L_8070312;
L_8070310: cyc -= 2; { pc = 0x8070414u; goto out; }
L_8070312: cyc -= 2; r0 = ldr32(r4 + 48);
L_8070314: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070316: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8070318: cyc -= 2; r0 &= r1; NZ(r0);
L_807031A: cyc -= 2; CMP(r0, 0x0u);
L_807031C: cyc -= 2; if (fz) goto L_8070320;
L_807031E: cyc -= 2; { pc = 0x8070414u; goto out; }
L_8070320: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070322: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8070324: cyc -= 2; r0 = rd8(r0 + 0);
L_8070326: cyc -= 2; CMP(r0, 0x0u);
L_8070328: cyc -= 2; if (!fz) { pc = 0x8070360u; goto out; }
L_807032A: cyc -= 2; r14 = 0x807732Eu;
L_807032C: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x807032Fu; pc = t & ~1u; goto out; }
L_807032E: cyc -= 2; CMP(r0, 0x0u);
L_8070330: cyc -= 2; if (fz) { pc = 0x8070360u; goto out; }
L_8070332: cyc -= 2; r0 = 0x2034350u;
L_8070334: cyc -= 2; r0 = rd8(r0 + 6);
L_8070336: cyc -= 2; CMP(r0, 0x0u);
L_8070338: cyc -= 2; if (!fz) goto L_807033E;
L_807033A: cyc -= 2; r14 = 0x807733Eu;
L_807033C: cyc -= 2; { u32 t = r14 + 538; r14 = 0x807033Fu; pc = t & ~1u; goto out; }
L_807033E: cyc -= 2; r0 = ldr32(r4 + 48);
L_8070340: cyc -= 2; r0 &= r6; NZ(r0);
L_8070342: cyc -= 2; CMP(r0, 0x0u);
L_8070344: cyc -= 2; if (fz) goto L_8070348;
L_8070346: cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070348: cyc -= 2; r14 = 0x807934Cu;
L_807034A: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x807034Du; pc = t & ~1u; goto out; }
L_807034C: cyc -= 2; r14 = 0x8078350u;
L_807034E: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8070351u; pc = t & ~1u; goto out; }
L_8070350: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x8070352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5733(void)
{
    REGS();
    switch (pc) {
    case 0x8070360u: goto L_8070360;
    case 0x8070362u: goto L_8070362;
    case 0x8070364u: goto L_8070364;
    case 0x8070366u: goto L_8070366;
    case 0x8070368u: goto L_8070368;
    case 0x807036Au: goto L_807036A;
    case 0x807036Cu: goto L_807036C;
    case 0x807036Eu: goto L_807036E;
    case 0x8070370u: goto L_8070370;
    case 0x8070372u: goto L_8070372;
    case 0x8070374u: goto L_8070374;
    case 0x8070376u: goto L_8070376;
    case 0x8070378u: goto L_8070378;
    case 0x807037Au: goto L_807037A;
    case 0x807037Cu: goto L_807037C;
    case 0x807037Eu: goto L_807037E;
    case 0x8070380u: goto L_8070380;
    case 0x8070382u: goto L_8070382;
    case 0x8070384u: goto L_8070384;
    default: goto bad;
    }
L_8070360: cyc -= 2; r0 = 0x3003F80u;
L_8070362: cyc -= 2; r1 = ldr32(r0 + 48);
L_8070364: cyc -= 2; r2 = 0x41635u;
L_8070366: cyc -= 2; r1 &= r2; NZ(r1);
L_8070368: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807036A: cyc -= 2; r0 = rd8(r0 + 0);
L_807036C: cyc -= 2; r1 |= r0; NZ(r1);
L_807036E: cyc -= 2; CMP(r1, 0x0u);
L_8070370: cyc -= 2; if (!fz) { pc = 0x8070414u; goto out; }
L_8070372: cyc -= 2; r14 = 0x8019376u;
L_8070374: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8070377u; pc = t & ~1u; goto out; }
L_8070376: cyc -= 2; CMP(r0, 0xFu);
L_8070378: cyc -= 2; if (!fc || fz) goto L_807037C;
L_807037A: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807037C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807037E: cyc -= 2; r1 = 0x8070394u;
L_8070380: cyc -= 2; ADDS(r0, r0, r1);
L_8070382: cyc -= 2; r0 = ldr32(r0 + 0);
L_8070384: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8070386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5734(void)
{
    REGS();
    switch (pc) {
    case 0x80703D4u: goto L_80703D4;
    case 0x80703D6u: goto L_80703D6;
    case 0x80703D8u: goto L_80703D8;
    case 0x80703DAu: goto L_80703DA;
    case 0x80703DCu: goto L_80703DC;
    case 0x80703DEu: goto L_80703DE;
    default: goto bad;
    }
L_80703D4: cyc -= 2; r0 = 0x3003F80u;
L_80703D6: cyc -= 2; r1 = rd8(r0 + 6);
L_80703D8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80703DA: cyc -= 2; r1 ^= r2; NZ(r1);
L_80703DC: cyc -= 2; w8(r0 + 6, r1);
L_80703DE: cyc -= 2; { pc = 0x8070414u; goto out; }
    pc = 0x80703E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5735(void)
{
    REGS();
    switch (pc) {
    case 0x80703E4u: goto L_80703E4;
    case 0x80703E6u: goto L_80703E6;
    case 0x80703E8u: goto L_80703E8;
    case 0x80703EAu: goto L_80703EA;
    default: goto bad;
    }
L_80703E4: cyc -= 2; r1 = 0x3003F80u;
L_80703E6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80703E8: cyc -= 2; w8(r1 + 6, r0);
L_80703EA: cyc -= 2; { pc = 0x8070414u; goto out; }
    pc = 0x80703ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5736(void)
{
    REGS();
    switch (pc) {
    case 0x80703F0u: goto L_80703F0;
    case 0x80703F2u: goto L_80703F2;
    case 0x80703F4u: goto L_80703F4;
    case 0x80703F6u: goto L_80703F6;
    case 0x80703F8u: goto L_80703F8;
    case 0x80703FAu: goto L_80703FA;
    case 0x80703FCu: goto L_80703FC;
    case 0x80703FEu: goto L_80703FE;
    case 0x8070400u: goto L_8070400;
    case 0x8070402u: goto L_8070402;
    case 0x8070404u: goto L_8070404;
    case 0x8070406u: goto L_8070406;
    case 0x8070408u: goto L_8070408;
    case 0x807040Au: goto L_807040A;
    case 0x807040Cu: goto L_807040C;
    default: goto bad;
    }
L_80703F0: cyc -= 2; r1 = rd8(r5 + 16);
L_80703F2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80703F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80703F6: cyc -= 2; w8(r5 + 16, r0);
L_80703F8: cyc -= 2; r14 = 0x80783FCu;
L_80703FA: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x80703FDu; pc = t & ~1u; goto out; }
L_80703FC: cyc -= 2; { pc = 0x8070620u; goto out; }
L_80703FE: cyc -= 2; r0 = 0x3003F80u;
L_8070400: cyc -= 2; r1 = rd8(r0 + 6);
L_8070402: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8070404: cyc -= 2; r1 ^= r2; NZ(r1);
L_8070406: cyc -= 2; w8(r0 + 6, r1);
L_8070408: cyc -= 2; r14 = 0x807840Cu;
L_807040A: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x807040Du; pc = t & ~1u; goto out; }
L_807040C: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x807040Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5737(void)
{
    REGS();
    switch (pc) {
    case 0x8070414u: goto L_8070414;
    case 0x8070416u: goto L_8070416;
    case 0x8070418u: goto L_8070418;
    case 0x807041Au: goto L_807041A;
    case 0x807041Cu: goto L_807041C;
    case 0x807041Eu: goto L_807041E;
    case 0x8070420u: goto L_8070420;
    case 0x8070422u: goto L_8070422;
    case 0x8070424u: goto L_8070424;
    case 0x8070426u: goto L_8070426;
    case 0x8070428u: goto L_8070428;
    case 0x807042Au: goto L_807042A;
    case 0x807042Cu: goto L_807042C;
    case 0x807042Eu: goto L_807042E;
    case 0x8070430u: goto L_8070430;
    case 0x8070432u: goto L_8070432;
    case 0x8070434u: goto L_8070434;
    case 0x8070436u: goto L_8070436;
    case 0x8070438u: goto L_8070438;
    case 0x807043Au: goto L_807043A;
    case 0x807043Cu: goto L_807043C;
    case 0x807043Eu: goto L_807043E;
    case 0x8070440u: goto L_8070440;
    case 0x8070442u: goto L_8070442;
    case 0x8070444u: goto L_8070444;
    case 0x8070446u: goto L_8070446;
    case 0x8070448u: goto L_8070448;
    case 0x807044Au: goto L_807044A;
    case 0x807044Cu: goto L_807044C;
    case 0x807044Eu: goto L_807044E;
    case 0x8070450u: goto L_8070450;
    case 0x8070452u: goto L_8070452;
    case 0x8070454u: goto L_8070454;
    case 0x8070456u: goto L_8070456;
    case 0x8070458u: goto L_8070458;
    case 0x807045Au: goto L_807045A;
    case 0x807045Cu: goto L_807045C;
    case 0x807045Eu: goto L_807045E;
    case 0x8070460u: goto L_8070460;
    case 0x8070462u: goto L_8070462;
    case 0x8070464u: goto L_8070464;
    case 0x8070466u: goto L_8070466;
    case 0x8070468u: goto L_8070468;
    case 0x807046Au: goto L_807046A;
    case 0x807046Cu: goto L_807046C;
    case 0x807046Eu: goto L_807046E;
    case 0x8070470u: goto L_8070470;
    case 0x8070472u: goto L_8070472;
    case 0x8070474u: goto L_8070474;
    case 0x8070476u: goto L_8070476;
    case 0x8070478u: goto L_8070478;
    case 0x807047Au: goto L_807047A;
    case 0x807047Cu: goto L_807047C;
    case 0x807047Eu: goto L_807047E;
    case 0x8070480u: goto L_8070480;
    case 0x8070482u: goto L_8070482;
    case 0x8070484u: goto L_8070484;
    case 0x8070486u: goto L_8070486;
    case 0x8070488u: goto L_8070488;
    case 0x807048Au: goto L_807048A;
    case 0x807048Cu: goto L_807048C;
    case 0x807048Eu: goto L_807048E;
    case 0x8070490u: goto L_8070490;
    case 0x8070492u: goto L_8070492;
    case 0x8070494u: goto L_8070494;
    case 0x8070496u: goto L_8070496;
    case 0x8070498u: goto L_8070498;
    case 0x807049Au: goto L_807049A;
    case 0x807049Cu: goto L_807049C;
    case 0x807049Eu: goto L_807049E;
    case 0x80704A0u: goto L_80704A0;
    case 0x80704A2u: goto L_80704A2;
    case 0x80704A4u: goto L_80704A4;
    case 0x80704A6u: goto L_80704A6;
    case 0x80704A8u: goto L_80704A8;
    case 0x80704AAu: goto L_80704AA;
    case 0x80704ACu: goto L_80704AC;
    case 0x80704AEu: goto L_80704AE;
    case 0x80704B0u: goto L_80704B0;
    default: goto bad;
    }
L_8070414: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8070416: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8070418: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807041A: cyc -= 2; w8(r1 + 0, r0);
L_807041C: cyc -= 2; ADDS(r6, r5, 0x0u);
L_807041E: cyc -= 2; ADDS(r6, r6, 0x29u);
L_8070420: cyc -= 2; r1 = rd8(r6 + 0);
L_8070422: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8070424: cyc -= 2; r0 &= r1; NZ(r0);
L_8070426: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8070428: cyc -= 2; r0 |= r1; NZ(r0);
L_807042A: cyc -= 2; w8(r6 + 0, r0);
L_807042C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807042E: cyc -= 2; r14 = 0x807A432u;
L_8070430: cyc -= 2; { u32 t = r14 + 590; r14 = 0x8070433u; pc = t & ~1u; goto out; }
L_8070432: cyc -= 2; CMP(r0, 0x0u);
L_8070434: cyc -= 2; if (fz) goto L_8070438;
L_8070436: cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070438: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807043A: cyc -= 2; r14 = 0x807643Eu;
L_807043C: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x807043Fu; pc = t & ~1u; goto out; }
L_807043E: cyc -= 2; r14 = 0x8078442u;
L_8070440: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8070443u; pc = t & ~1u; goto out; }
L_8070442: cyc -= 2; CMP(r0, 0x0u);
L_8070444: cyc -= 2; if (fz) goto L_8070448;
L_8070446: cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070448: cyc -= 2; r14 = 0x807844Cu;
L_807044A: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x807044Du; pc = t & ~1u; goto out; }
L_807044C: cyc -= 2; r4 = 0x3003F80u;
L_807044E: cyc -= 2; r1 = rd8(r4 + 2);
L_8070450: cyc -= 2; r0 = rd8(r4 + 10);
L_8070452: cyc -= 2; r0 |= r1; NZ(r0);
L_8070454: cyc -= 2; CMP(r0, 0x0u);
L_8070456: cyc -= 2; if (!fz) goto L_807046E;
L_8070458: cyc -= 2; r14 = 0x807845Cu;
L_807045A: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x807045Du; pc = t & ~1u; goto out; }
L_807045C: cyc -= 2; CMP(r0, 0x0u);
L_807045E: cyc -= 2; if (fz) goto L_8070462;
L_8070460: cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070462: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070464: cyc -= 2; r14 = 0x8078468u;
L_8070466: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8070469u; pc = t & ~1u; goto out; }
L_8070468: cyc -= 2; CMP(r0, 0x0u);
L_807046A: cyc -= 2; if (fz) goto L_807046E;
L_807046C: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807046E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070470: cyc -= 2; r14 = 0x8072474u;
L_8070472: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8070475u; pc = t & ~1u; goto out; }
L_8070474: cyc -= 2; r14 = 0x8078478u;
L_8070476: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8070479u; pc = t & ~1u; goto out; }
L_8070478: cyc -= 2; CMP(r0, 0x0u);
L_807047A: cyc -= 2; if (fz) goto L_807047E;
L_807047C: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807047E: cyc -= 2; r2 = rd8(r4 + 2);
L_8070480: cyc -= 2; CMP(r2, 0x0u);
L_8070482: cyc -= 2; if (fz) { pc = 0x80704E8u; goto out; }
L_8070484: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8070486: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8070488: cyc -= 2; r0 = 0x14u; NZ(r0);
L_807048A: cyc -= 2; w8(r1 + 0, r0);
L_807048C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807048E: cyc -= 2; r0 &= r2; NZ(r0);
L_8070490: cyc -= 2; CMP(r0, 0x0u);
L_8070492: cyc -= 2; if (!fz) { pc = 0x80704BCu; goto out; }
L_8070494: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070496: cyc -= 2; r0 &= r2; NZ(r0);
L_8070498: cyc -= 2; CMP(r0, 0x3u);
L_807049A: cyc -= 2; if (fz) { pc = 0x80704B8u; goto out; }
L_807049C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807049E: cyc -= 2; r0 &= r2; NZ(r0);
L_80704A0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80704A2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80704A4: cyc -= 2; CMP(r0, 0x0u);
L_80704A6: cyc -= 2; if (!fz) { pc = 0x80704B8u; goto out; }
L_80704A8: cyc -= 2; w16(r5 + 36, r0);
L_80704AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80704AC: cyc -= 2; r14 = 0x80084B0u;
L_80704AE: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x80704B1u; pc = t & ~1u; goto out; }
L_80704B0: cyc -= 2; { pc = 0x80704BCu; goto out; }
    pc = 0x80704B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5738(void)
{
    REGS();
    switch (pc) {
    case 0x80704B8u: goto L_80704B8;
    case 0x80704BAu: goto L_80704BA;
    case 0x80704BCu: goto L_80704BC;
    case 0x80704BEu: goto L_80704BE;
    case 0x80704C0u: goto L_80704C0;
    case 0x80704C2u: goto L_80704C2;
    case 0x80704C4u: goto L_80704C4;
    case 0x80704C6u: goto L_80704C6;
    case 0x80704C8u: goto L_80704C8;
    case 0x80704CAu: goto L_80704CA;
    case 0x80704CCu: goto L_80704CC;
    case 0x80704CEu: goto L_80704CE;
    case 0x80704D0u: goto L_80704D0;
    case 0x80704D2u: goto L_80704D2;
    case 0x80704D4u: goto L_80704D4;
    case 0x80704D6u: goto L_80704D6;
    case 0x80704D8u: goto L_80704D8;
    case 0x80704DAu: goto L_80704DA;
    case 0x80704DCu: goto L_80704DC;
    case 0x80704DEu: goto L_80704DE;
    case 0x80704E0u: goto L_80704E0;
    default: goto bad;
    }
L_80704B8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80704BA: cyc -= 2; w8(r5 + 21, r0);
L_80704BC: cyc -= 2; r14 = 0x80794C0u;
L_80704BE: cyc -= 2; { u32 t = r14 + 884; r14 = 0x80704C1u; pc = t & ~1u; goto out; }
L_80704C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80704C2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80704C4: cyc -= 2; r1 = rd8(r0 + 0);
L_80704C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80704C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80704CA: cyc -= 2; CMP(r0, 0x0u);
L_80704CC: cyc -= 2; if (fz) goto L_80704D0;
L_80704CE: cyc -= 2; { pc = 0x8070620u; goto out; }
L_80704D0: cyc -= 2; r0 = 0x3003F80u;
L_80704D2: cyc -= 2; r0 = rd8(r0 + 4);
L_80704D4: cyc -= 2; CMP(r0, 0x0u);
L_80704D6: cyc -= 2; if (fz) goto L_80704DA;
L_80704D8: cyc -= 2; { pc = 0x8070620u; goto out; }
L_80704DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80704DC: cyc -= 2; r14 = 0x80034E0u;
L_80704DE: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x80704E1u; pc = t & ~1u; goto out; }
L_80704E0: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x80704E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5739(void)
{
    REGS();
    switch (pc) {
    case 0x80704E8u: goto L_80704E8;
    case 0x80704EAu: goto L_80704EA;
    case 0x80704ECu: goto L_80704EC;
    case 0x80704EEu: goto L_80704EE;
    case 0x80704F0u: goto L_80704F0;
    case 0x80704F2u: goto L_80704F2;
    case 0x80704F4u: goto L_80704F4;
    case 0x80704F6u: goto L_80704F6;
    case 0x80704F8u: goto L_80704F8;
    case 0x80704FAu: goto L_80704FA;
    case 0x80704FCu: goto L_80704FC;
    case 0x80704FEu: goto L_80704FE;
    case 0x8070500u: goto L_8070500;
    case 0x8070502u: goto L_8070502;
    case 0x8070504u: goto L_8070504;
    case 0x8070506u: goto L_8070506;
    case 0x8070508u: goto L_8070508;
    case 0x807050Au: goto L_807050A;
    case 0x807050Cu: goto L_807050C;
    case 0x807050Eu: goto L_807050E;
    case 0x8070510u: goto L_8070510;
    case 0x8070512u: goto L_8070512;
    case 0x8070514u: goto L_8070514;
    case 0x8070516u: goto L_8070516;
    case 0x8070518u: goto L_8070518;
    case 0x807051Au: goto L_807051A;
    case 0x807051Cu: goto L_807051C;
    case 0x807051Eu: goto L_807051E;
    case 0x8070520u: goto L_8070520;
    case 0x8070522u: goto L_8070522;
    case 0x8070524u: goto L_8070524;
    case 0x8070526u: goto L_8070526;
    case 0x8070528u: goto L_8070528;
    case 0x807052Au: goto L_807052A;
    case 0x807052Cu: goto L_807052C;
    case 0x807052Eu: goto L_807052E;
    case 0x8070530u: goto L_8070530;
    case 0x8070532u: goto L_8070532;
    case 0x8070534u: goto L_8070534;
    case 0x8070536u: goto L_8070536;
    case 0x8070538u: goto L_8070538;
    case 0x807053Au: goto L_807053A;
    case 0x807053Cu: goto L_807053C;
    case 0x807053Eu: goto L_807053E;
    case 0x8070540u: goto L_8070540;
    case 0x8070542u: goto L_8070542;
    case 0x8070544u: goto L_8070544;
    case 0x8070546u: goto L_8070546;
    case 0x8070548u: goto L_8070548;
    case 0x807054Au: goto L_807054A;
    case 0x807054Cu: goto L_807054C;
    case 0x807054Eu: goto L_807054E;
    case 0x8070550u: goto L_8070550;
    case 0x8070552u: goto L_8070552;
    case 0x8070554u: goto L_8070554;
    case 0x8070556u: goto L_8070556;
    case 0x8070558u: goto L_8070558;
    case 0x807055Au: goto L_807055A;
    case 0x807055Cu: goto L_807055C;
    case 0x807055Eu: goto L_807055E;
    case 0x8070560u: goto L_8070560;
    case 0x8070562u: goto L_8070562;
    case 0x8070564u: goto L_8070564;
    case 0x8070566u: goto L_8070566;
    case 0x8070568u: goto L_8070568;
    case 0x807056Au: goto L_807056A;
    case 0x807056Cu: goto L_807056C;
    case 0x807056Eu: goto L_807056E;
    case 0x8070570u: goto L_8070570;
    case 0x8070572u: goto L_8070572;
    case 0x8070574u: goto L_8070574;
    case 0x8070576u: goto L_8070576;
    case 0x8070578u: goto L_8070578;
    case 0x807057Au: goto L_807057A;
    case 0x807057Cu: goto L_807057C;
    case 0x807057Eu: goto L_807057E;
    case 0x8070580u: goto L_8070580;
    case 0x8070582u: goto L_8070582;
    case 0x8070584u: goto L_8070584;
    case 0x8070586u: goto L_8070586;
    case 0x8070588u: goto L_8070588;
    case 0x807058Au: goto L_807058A;
    case 0x807058Cu: goto L_807058C;
    case 0x807058Eu: goto L_807058E;
    case 0x8070590u: goto L_8070590;
    case 0x8070592u: goto L_8070592;
    case 0x8070594u: goto L_8070594;
    case 0x8070596u: goto L_8070596;
    case 0x8070598u: goto L_8070598;
    case 0x807059Au: goto L_807059A;
    case 0x807059Cu: goto L_807059C;
    case 0x807059Eu: goto L_807059E;
    case 0x80705A0u: goto L_80705A0;
    case 0x80705A2u: goto L_80705A2;
    case 0x80705A4u: goto L_80705A4;
    case 0x80705A6u: goto L_80705A6;
    case 0x80705A8u: goto L_80705A8;
    case 0x80705AAu: goto L_80705AA;
    case 0x80705ACu: goto L_80705AC;
    case 0x80705AEu: goto L_80705AE;
    case 0x80705B0u: goto L_80705B0;
    case 0x80705B2u: goto L_80705B2;
    case 0x80705B4u: goto L_80705B4;
    case 0x80705B6u: goto L_80705B6;
    case 0x80705B8u: goto L_80705B8;
    case 0x80705BAu: goto L_80705BA;
    case 0x80705BCu: goto L_80705BC;
    case 0x80705BEu: goto L_80705BE;
    case 0x80705C0u: goto L_80705C0;
    case 0x80705C2u: goto L_80705C2;
    case 0x80705C4u: goto L_80705C4;
    case 0x80705C6u: goto L_80705C6;
    case 0x80705C8u: goto L_80705C8;
    case 0x80705CAu: goto L_80705CA;
    case 0x80705CCu: goto L_80705CC;
    case 0x80705CEu: goto L_80705CE;
    case 0x80705D0u: goto L_80705D0;
    case 0x80705D2u: goto L_80705D2;
    case 0x80705D4u: goto L_80705D4;
    case 0x80705D6u: goto L_80705D6;
    case 0x80705D8u: goto L_80705D8;
    case 0x80705DAu: goto L_80705DA;
    case 0x80705DCu: goto L_80705DC;
    case 0x80705DEu: goto L_80705DE;
    case 0x80705E0u: goto L_80705E0;
    case 0x80705E2u: goto L_80705E2;
    case 0x80705E4u: goto L_80705E4;
    case 0x80705E6u: goto L_80705E6;
    case 0x80705E8u: goto L_80705E8;
    case 0x80705EAu: goto L_80705EA;
    case 0x80705ECu: goto L_80705EC;
    case 0x80705EEu: goto L_80705EE;
    case 0x80705F0u: goto L_80705F0;
    case 0x80705F2u: goto L_80705F2;
    default: goto bad;
    }
L_80704E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80704EA: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80704EC: cyc -= 2; r1 = rd8(r0 + 0);
L_80704EE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80704F0: cyc -= 2; CMP(r1, 0x0u);
L_80704F2: cyc -= 2; if (fz) goto L_80704F6;
L_80704F4: cyc -= 2; { pc = 0x80705F8u; goto out; }
L_80704F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80704F8: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80704FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80704FC: cyc -= 2; CMP(r0, 0x0u);
L_80704FE: cyc -= 2; if (fz) goto L_8070510;
L_8070500: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8070502: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8070504: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070506: cyc -= 2; w8(r1 + 0, r0);
L_8070508: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807050A: cyc -= 2; r14 = 0x807A50Eu;
L_807050C: cyc -= 2; { u32 t = r14 + 490; r14 = 0x807050Fu; pc = t & ~1u; goto out; }
L_807050E: cyc -= 2; goto L_8070592;
L_8070510: cyc -= 2; r0 = ldr32(r4 + 48);
L_8070512: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070514: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_8070516: cyc -= 2; r0 &= r1; NZ(r0);
L_8070518: cyc -= 2; CMP(r0, 0x0u);
L_807051A: cyc -= 2; if (!fz) goto L_807052A;
L_807051C: cyc -= 2; r0 = rd8(r6 + 0);
L_807051E: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8070520: cyc -= 2; SUBS(r1, 0u, r1);
L_8070522: cyc -= 2; r1 &= r0; NZ(r1);
L_8070524: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070526: cyc -= 2; r1 |= r0; NZ(r1);
L_8070528: cyc -= 2; w8(r6 + 0, r1);
L_807052A: cyc -= 2; r1 = rd8(r4 + 30);
L_807052C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807052E: cyc -= 2; r0 &= r1; NZ(r0);
L_8070530: cyc -= 2; CMP(r0, 0x0u);
L_8070532: cyc -= 2; if (fz) goto L_807053C;
L_8070534: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070536: cyc -= 2; r14 = 0x800853Au;
L_8070538: cyc -= 2; { u32 t = r14 + 1534; r14 = 0x807053Bu; pc = t & ~1u; goto out; }
L_807053A: cyc -= 2; goto L_807055A;
L_807053C: cyc -= 2; r0 = rd8(r4 + 18);
L_807053E: cyc -= 2; CMP(r0, 0x17u);
L_8070540: cyc -= 2; if (!fz) goto L_807054A;
L_8070542: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070544: cyc -= 2; r14 = 0x8008548u;
L_8070546: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x8070549u; pc = t & ~1u; goto out; }
L_8070548: cyc -= 2; goto L_807055A;
L_807054A: cyc -= 2; CMP(r0, 0x1u);
L_807054C: cyc -= 2; if (!fz) goto L_8070554;
L_807054E: cyc -= 2; r14 = 0x8078552u;
L_8070550: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8070553u; pc = t & ~1u; goto out; }
L_8070552: cyc -= 2; goto L_807055A;
L_8070554: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070556: cyc -= 2; r14 = 0x800855Au;
L_8070558: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x807055Bu; pc = t & ~1u; goto out; }
L_807055A: cyc -= 2; r2 = 0x3003F80u;
L_807055C: cyc -= 2; r1 = rd8(r2 + 27);
L_807055E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8070560: cyc -= 2; r0 &= r1; NZ(r0);
L_8070562: cyc -= 2; CMP(r0, 0x0u);
L_8070564: cyc -= 2; if (!fz) goto L_8070592;
L_8070566: cyc -= 2; r3 = rd8(r2 + 13);
L_8070568: cyc -= 2; w8(r5 + 21, r3);
L_807056A: cyc -= 2; r0 = ldr32(r2 + 48);
L_807056C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807056E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8070570: cyc -= 2; r0 &= r1; NZ(r0);
L_8070572: cyc -= 2; CMP(r0, 0x0u);
L_8070574: cyc -= 2; if (fz) goto L_8070592;
L_8070576: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8070578: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807057A: cyc -= 2; w16(r5 + 36, r0);
L_807057C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807057E: cyc -= 2; r0 &= r3; NZ(r0);
L_8070580: cyc -= 2; CMP(r0, 0x0u);
L_8070582: cyc -= 2; if (fz) goto L_807058E;
L_8070584: cyc -= 2; r1 = rd8(r5 + 20);
L_8070586: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8070588: cyc -= 2; r0 &= r1; NZ(r0);
L_807058A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807058C: cyc -= 2; w8(r5 + 21, r0);
L_807058E: cyc -= 2; r14 = 0x8079592u;
L_8070590: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x8070593u; pc = t & ~1u; goto out; }
L_8070592: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8070594: cyc -= 2; r3 = 0x3003F80u;
L_8070596: cyc -= 2; r2 = rd8(r3 + 7);
L_8070598: cyc -= 2; r0 = rd8(r5 + 21);
L_807059A: cyc -= 2; r0 |= r2; NZ(r0);
L_807059C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807059E: cyc -= 2; r0 &= r1; NZ(r0);
L_80705A0: cyc -= 2; r1 = rd8(r3 + 10);
L_80705A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80705A4: cyc -= 2; CMP(r0, 0x0u);
L_80705A6: cyc -= 2; if (!fz) goto L_80705CA;
L_80705A8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80705AA: cyc -= 2; r0 &= r2; NZ(r0);
L_80705AC: cyc -= 2; CMP(r0, 0x0u);
L_80705AE: cyc -= 2; if (!fz) goto L_80705CA;
L_80705B0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80705B2: cyc -= 2; r0 = rd8(r7 + 0);
L_80705B4: cyc -= 2; CMP(r0, 0x0u);
L_80705B6: cyc -= 2; if (!fz) goto L_80705CA;
L_80705B8: cyc -= 2; r1 = rd8(r3 + 30);
L_80705BA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80705BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80705BE: cyc -= 2; CMP(r0, 0x0u);
L_80705C0: cyc -= 2; if (!fz) goto L_80705C8;
L_80705C2: cyc -= 2; r0 = rd8(r3 + 18);
L_80705C4: cyc -= 2; CMP(r0, 0x17u);
L_80705C6: cyc -= 2; if (fz) goto L_80705CA;
L_80705C8: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80705CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80705CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80705CE: cyc -= 2; r14 = 0x80705D2u;
L_80705D0: cyc -= 2; { u32 t = r14 + 86; r14 = 0x80705D3u; pc = t & ~1u; goto out; }
L_80705D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80705D4: cyc -= 2; r14 = 0x80085D8u;
L_80705D6: cyc -= 2; { u32 t = r14 + 1414; r14 = 0x80705D9u; pc = t & ~1u; goto out; }
L_80705D8: cyc -= 2; r0 = rd8(r7 + 0);
L_80705DA: cyc -= 2; CMP(r0, 0x0u);
L_80705DC: cyc -= 2; if (!fz) { pc = 0x8070620u; goto out; }
L_80705DE: cyc -= 2; r1 = 0x3003F80u;
L_80705E0: cyc -= 2; r0 = rd8(r1 + 11);
L_80705E2: cyc -= 2; CMP(r0, 0x0u);
L_80705E4: cyc -= 2; if (!fz) { pc = 0x8070620u; goto out; }
L_80705E6: cyc -= 2; r0 = rd8(r1 + 18);
L_80705E8: cyc -= 2; CMP(r0, 0x1Eu);
L_80705EA: cyc -= 2; if (fz) { pc = 0x8070620u; goto out; }
L_80705EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80705EE: cyc -= 2; r14 = 0x806E5F2u;
L_80705F0: cyc -= 2; { u32 t = r14 + 3478; r14 = 0x80705F3u; pc = t & ~1u; goto out; }
L_80705F2: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x80705F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5740(void)
{
    REGS();
    switch (pc) {
    case 0x80705F8u: goto L_80705F8;
    case 0x80705FAu: goto L_80705FA;
    case 0x80705FCu: goto L_80705FC;
    case 0x80705FEu: goto L_80705FE;
    case 0x8070600u: goto L_8070600;
    case 0x8070602u: goto L_8070602;
    case 0x8070604u: goto L_8070604;
    case 0x8070606u: goto L_8070606;
    case 0x8070608u: goto L_8070608;
    case 0x807060Au: goto L_807060A;
    case 0x807060Cu: goto L_807060C;
    case 0x807060Eu: goto L_807060E;
    case 0x8070610u: goto L_8070610;
    case 0x8070612u: goto L_8070612;
    case 0x8070614u: goto L_8070614;
    case 0x8070616u: goto L_8070616;
    case 0x8070618u: goto L_8070618;
    case 0x807061Au: goto L_807061A;
    case 0x807061Cu: goto L_807061C;
    case 0x807061Eu: goto L_807061E;
    case 0x8070620u: goto L_8070620;
    default: goto bad;
    }
L_80705F8: cyc -= 2; r0 = ldr32(r4 + 44);
L_80705FA: cyc -= 2; CMP(r0, 0x0u);
L_80705FC: cyc -= 2; if (!fz) goto L_8070604;
L_80705FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070600: cyc -= 2; r14 = 0x8003604u;
L_8070602: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8070605u; pc = t & ~1u; goto out; }
L_8070604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070606: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8070608: cyc -= 2; r0 = rd8(r0 + 0);
L_807060A: cyc -= 2; CMP(r0, 0x0u);
L_807060C: cyc -= 2; if (fz) goto L_8070620;
L_807060E: cyc -= 2; r0 = 0x30010A0u;
L_8070610: cyc -= 2; r0 = ldr32(r0 + 0);
L_8070612: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8070614: cyc -= 2; r0 &= r1; NZ(r0);
L_8070616: cyc -= 2; CMP(r0, 0x0u);
L_8070618: cyc -= 2; if (!fz) goto L_8070620;
L_807061A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807061C: cyc -= 2; r14 = 0x80A1620u;
L_807061E: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8070621u; pc = t & ~1u; goto out; }
L_8070620: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5741(void)
{
    REGS();
    switch (pc) {
    case 0x8070628u: goto L_8070628;
    case 0x807062Au: goto L_807062A;
    case 0x807062Cu: goto L_807062C;
    case 0x807062Eu: goto L_807062E;
    case 0x8070630u: goto L_8070630;
    case 0x8070632u: goto L_8070632;
    case 0x8070634u: goto L_8070634;
    case 0x8070636u: goto L_8070636;
    case 0x8070638u: goto L_8070638;
    case 0x807063Au: goto L_807063A;
    case 0x807063Cu: goto L_807063C;
    case 0x807063Eu: goto L_807063E;
    case 0x8070640u: goto L_8070640;
    case 0x8070642u: goto L_8070642;
    case 0x8070644u: goto L_8070644;
    case 0x8070646u: goto L_8070646;
    case 0x8070648u: goto L_8070648;
    case 0x807064Au: goto L_807064A;
    case 0x807064Cu: goto L_807064C;
    case 0x807064Eu: goto L_807064E;
    case 0x8070650u: goto L_8070650;
    case 0x8070652u: goto L_8070652;
    case 0x8070654u: goto L_8070654;
    case 0x8070656u: goto L_8070656;
    case 0x8070658u: goto L_8070658;
    case 0x807065Au: goto L_807065A;
    case 0x807065Cu: goto L_807065C;
    case 0x807065Eu: goto L_807065E;
    case 0x8070660u: goto L_8070660;
    case 0x8070662u: goto L_8070662;
    case 0x8070664u: goto L_8070664;
    case 0x8070666u: goto L_8070666;
    case 0x8070668u: goto L_8070668;
    case 0x807066Au: goto L_807066A;
    case 0x807066Cu: goto L_807066C;
    default: goto bad;
    }
L_8070628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807062A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807062C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807062E: cyc -= 2; r0 &= r4; NZ(r0);
L_8070630: cyc -= 2; CMP(r0, 0x0u);
L_8070632: cyc -= 2; if (fz) goto L_807063A;
L_8070634: cyc -= 2; r14 = 0x8078638u;
L_8070636: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x8070639u; pc = t & ~1u; goto out; }
L_8070638: cyc -= 2; goto L_807063E;
L_807063A: cyc -= 2; r14 = 0x807863Eu;
L_807063C: cyc -= 2; { u32 t = r14 + 3366; r14 = 0x807063Fu; pc = t & ~1u; goto out; }
L_807063E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8070640: cyc -= 2; r0 &= r4; NZ(r0);
L_8070642: cyc -= 2; CMP(r0, 0x0u);
L_8070644: cyc -= 2; if (fz) goto L_807064A;
L_8070646: cyc -= 2; r14 = 0x807964Au;
L_8070648: cyc -= 2; { u32 t = r14 + 490; r14 = 0x807064Bu; pc = t & ~1u; goto out; }
L_807064A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807064C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807064E: cyc -= 2; r2 = 0x3003F80u;
L_8070650: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8070652: cyc -= 2; w8(r2 + 13, r1);
L_8070654: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070656: cyc -= 2; w8(r2 + 6, r1);
L_8070658: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_807065A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_807065C: cyc -= 2; w8(r2 + 0, r1);
L_807065E: cyc -= 2; r2 = 0x811B1A8u;
L_8070660: cyc -= 2; r1 = rd8(r0 + 13);
L_8070662: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8070664: cyc -= 2; ADDS(r1, r1, r2);
L_8070666: cyc -= 2; r1 = ldr32(r1 + 0);
L_8070668: cyc -= 2; r14 = 0x800066Cu;
L_807066A: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x807066Du; pc = t & ~1u; goto out; }
L_807066C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807066Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5742(void)
{
    REGS();
    switch (pc) {
    case 0x8070678u: goto L_8070678;
    case 0x807067Au: goto L_807067A;
    case 0x807067Cu: goto L_807067C;
    case 0x807067Eu: goto L_807067E;
    case 0x8070680u: goto L_8070680;
    case 0x8070682u: goto L_8070682;
    case 0x8070684u: goto L_8070684;
    case 0x8070686u: goto L_8070686;
    case 0x8070688u: goto L_8070688;
    case 0x807068Au: goto L_807068A;
    case 0x807068Cu: goto L_807068C;
    case 0x807068Eu: goto L_807068E;
    case 0x8070690u: goto L_8070690;
    case 0x8070692u: goto L_8070692;
    case 0x8070694u: goto L_8070694;
    case 0x8070696u: goto L_8070696;
    case 0x8070698u: goto L_8070698;
    case 0x807069Au: goto L_807069A;
    case 0x807069Cu: goto L_807069C;
    case 0x807069Eu: goto L_807069E;
    default: goto bad;
    }
L_8070678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807067A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807067C: cyc -= 2; r14 = 0x8003680u;
L_807067E: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x8070681u; pc = t & ~1u; goto out; }
L_8070680: cyc -= 2; r2 = 0x3003F80u;
L_8070682: cyc -= 2; r1 = ldr32(r2 + 48);
L_8070684: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8070686: cyc -= 2; r1 |= r0; NZ(r1);
L_8070688: cyc -= 2; r0 = 0xFFFFFBFFu;
L_807068A: cyc -= 2; r1 &= r0; NZ(r1);
L_807068C: cyc -= 2; w32(r2 + 48, r1);
L_807068E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8070690: cyc -= 2; w8(r2 + 2, r0);
L_8070692: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070694: cyc -= 2; r0 &= r1; NZ(r0);
L_8070696: cyc -= 2; CMP(r0, 0x0u);
L_8070698: cyc -= 2; if (fz) { pc = 0x80706A8u; goto out; }
L_807069A: cyc -= 2; r0 = 0xDDu; NZ(r0);
L_807069C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807069E: cyc -= 2; { pc = 0x80706BAu; goto out; }
    pc = 0x80706A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5743(void)
{
    REGS();
    switch (pc) {
    case 0x80706A8u: goto L_80706A8;
    case 0x80706AAu: goto L_80706AA;
    case 0x80706ACu: goto L_80706AC;
    case 0x80706AEu: goto L_80706AE;
    case 0x80706B0u: goto L_80706B0;
    case 0x80706B2u: goto L_80706B2;
    case 0x80706B4u: goto L_80706B4;
    case 0x80706B6u: goto L_80706B6;
    case 0x80706B8u: goto L_80706B8;
    case 0x80706BAu: goto L_80706BA;
    case 0x80706BCu: goto L_80706BC;
    case 0x80706BEu: goto L_80706BE;
    case 0x80706C0u: goto L_80706C0;
    case 0x80706C2u: goto L_80706C2;
    case 0x80706C4u: goto L_80706C4;
    case 0x80706C6u: goto L_80706C6;
    case 0x80706C8u: goto L_80706C8;
    case 0x80706CAu: goto L_80706CA;
    case 0x80706CCu: goto L_80706CC;
    case 0x80706CEu: goto L_80706CE;
    case 0x80706D0u: goto L_80706D0;
    case 0x80706D2u: goto L_80706D2;
    case 0x80706D4u: goto L_80706D4;
    case 0x80706D6u: goto L_80706D6;
    case 0x80706D8u: goto L_80706D8;
    case 0x80706DAu: goto L_80706DA;
    case 0x80706DCu: goto L_80706DC;
    case 0x80706DEu: goto L_80706DE;
    case 0x80706E0u: goto L_80706E0;
    case 0x80706E2u: goto L_80706E2;
    case 0x80706E4u: goto L_80706E4;
    case 0x80706E6u: goto L_80706E6;
    case 0x80706E8u: goto L_80706E8;
    case 0x80706EAu: goto L_80706EA;
    case 0x80706ECu: goto L_80706EC;
    default: goto bad;
    }
L_80706A8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80706AA: cyc -= 2; r1 &= r0; NZ(r1);
L_80706AC: cyc -= 2; CMP(r1, 0x0u);
L_80706AE: cyc -= 2; if (fz) goto L_80706B6;
L_80706B0: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_80706B2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80706B4: cyc -= 2; goto L_80706BA;
L_80706B6: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_80706B8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80706BA: cyc -= 2; w16(r2 + 8, r0);
L_80706BC: cyc -= 2; r0 = rd8(r4 + 13);
L_80706BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80706C0: cyc -= 2; w8(r4 + 13, r0);
L_80706C2: cyc -= 2; r1 = rd8(r4 + 16);
L_80706C4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80706C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80706C8: cyc -= 2; w8(r4 + 16, r0);
L_80706CA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80706CC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80706CE: cyc -= 2; r1 = rd8(r2 + 0);
L_80706D0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80706D2: cyc -= 2; SUBS(r0, 0u, r0);
L_80706D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80706D6: cyc -= 2; w8(r2 + 0, r0);
L_80706D8: cyc -= 2; r14 = 0x80766DCu;
L_80706DA: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x80706DDu; pc = t & ~1u; goto out; }
L_80706DC: cyc -= 2; r14 = 0x80796E0u;
L_80706DE: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80706E1u; pc = t & ~1u; goto out; }
L_80706E0: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_80706E2: cyc -= 2; r14 = 0x80A26E6u;
L_80706E4: cyc -= 2; { u32 t = r14 + 922; r14 = 0x80706E7u; pc = t & ~1u; goto out; }
L_80706E6: cyc -= 2; r0 = 0x85u; NZ(r0);
L_80706E8: cyc -= 2; r14 = 0x80A26ECu;
L_80706EA: cyc -= 2; { u32 t = r14 + 916; r14 = 0x80706EDu; pc = t & ~1u; goto out; }
L_80706EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80706EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5744(void)
{
    REGS();
    switch (pc) {
    case 0x80706F0u: goto L_80706F0;
    case 0x80706F2u: goto L_80706F2;
    case 0x80706F4u: goto L_80706F4;
    case 0x80706F6u: goto L_80706F6;
    case 0x80706F8u: goto L_80706F8;
    case 0x80706FAu: goto L_80706FA;
    case 0x80706FCu: goto L_80706FC;
    case 0x80706FEu: goto L_80706FE;
    case 0x8070700u: goto L_8070700;
    case 0x8070702u: goto L_8070702;
    case 0x8070704u: goto L_8070704;
    case 0x8070706u: goto L_8070706;
    case 0x8070708u: goto L_8070708;
    case 0x807070Au: goto L_807070A;
    case 0x807070Cu: goto L_807070C;
    case 0x807070Eu: goto L_807070E;
    case 0x8070710u: goto L_8070710;
    case 0x8070712u: goto L_8070712;
    case 0x8070714u: goto L_8070714;
    case 0x8070716u: goto L_8070716;
    case 0x8070718u: goto L_8070718;
    case 0x807071Au: goto L_807071A;
    case 0x807071Cu: goto L_807071C;
    case 0x807071Eu: goto L_807071E;
    case 0x8070720u: goto L_8070720;
    case 0x8070722u: goto L_8070722;
    case 0x8070724u: goto L_8070724;
    case 0x8070726u: goto L_8070726;
    case 0x8070728u: goto L_8070728;
    case 0x807072Au: goto L_807072A;
    case 0x807072Cu: goto L_807072C;
    case 0x807072Eu: goto L_807072E;
    default: goto bad;
    }
L_80706F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80706F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80706F4: cyc -= 2; r14 = 0x80036F8u;
L_80706F6: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80706F9u; pc = t & ~1u; goto out; }
L_80706F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80706FA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80706FC: cyc -= 2; r1 = rd8(r0 + 0);
L_80706FE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070700: cyc -= 2; r0 &= r1; NZ(r0);
L_8070702: cyc -= 2; CMP(r0, 0x0u);
L_8070704: cyc -= 2; if (fz) { pc = 0x8070756u; goto out; }
L_8070706: cyc -= 2; r0 = 0x2002A40u;
L_8070708: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807070A: cyc -= 2; r0 = rd8(r0 + 0);
L_807070C: cyc -= 2; r4 = 0x3003F80u;
L_807070E: cyc -= 2; CMP(r0, 0x0u);
L_8070710: cyc -= 2; if (fz) { pc = 0x8070738u; goto out; }
L_8070712: cyc -= 2; r1 = ldr32(r4 + 48);
L_8070714: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070716: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8070718: cyc -= 2; r0 &= r1; NZ(r0);
L_807071A: cyc -= 2; CMP(r0, 0x0u);
L_807071C: cyc -= 2; if (fz) { pc = 0x8070738u; goto out; }
L_807071E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8070720: cyc -= 2; SUBS(r0, 0u, r0);
L_8070722: cyc -= 2; r1 &= r0; NZ(r1);
L_8070724: cyc -= 2; w32(r4 + 48, r1);
L_8070726: cyc -= 2; r1 = rd8(r5 + 24);
L_8070728: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807072A: cyc -= 2; r0 &= r1; NZ(r0);
L_807072C: cyc -= 2; w8(r5 + 24, r0);
L_807072E: cyc -= 2; { pc = 0x8070756u; goto out; }
    pc = 0x8070730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5745(void)
{
    REGS();
    switch (pc) {
    case 0x8070738u: goto L_8070738;
    case 0x807073Au: goto L_807073A;
    case 0x807073Cu: goto L_807073C;
    case 0x807073Eu: goto L_807073E;
    case 0x8070740u: goto L_8070740;
    case 0x8070742u: goto L_8070742;
    case 0x8070744u: goto L_8070744;
    case 0x8070746u: goto L_8070746;
    case 0x8070748u: goto L_8070748;
    case 0x807074Au: goto L_807074A;
    case 0x807074Cu: goto L_807074C;
    case 0x807074Eu: goto L_807074E;
    case 0x8070750u: goto L_8070750;
    case 0x8070752u: goto L_8070752;
    case 0x8070754u: goto L_8070754;
    case 0x8070756u: goto L_8070756;
    default: goto bad;
    }
L_8070738: cyc -= 2; r0 = ldr32(r4 + 48);
L_807073A: cyc -= 2; r1 = 0xFFFF7FFBu;
L_807073C: cyc -= 2; r0 &= r1; NZ(r0);
L_807073E: cyc -= 2; w32(r4 + 48, r0);
L_8070740: cyc -= 2; r14 = 0x8078744u;
L_8070742: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x8070745u; pc = t & ~1u; goto out; }
L_8070744: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8070746: cyc -= 2; w8(r4 + 10, r0);
L_8070748: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807074A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_807074C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807074E: cyc -= 2; w8(r1 + 0, r0);
L_8070750: cyc -= 2; SUBS(r0, r0, 0x22u);
L_8070752: cyc -= 2; r14 = 0x8051756u;
L_8070754: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8070757u; pc = t & ~1u; goto out; }
L_8070756: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5746(void)
{
    REGS();
    switch (pc) {
    case 0x807075Cu: goto L_807075C;
    case 0x807075Eu: goto L_807075E;
    case 0x8070760u: goto L_8070760;
    case 0x8070762u: goto L_8070762;
    case 0x8070764u: goto L_8070764;
    case 0x8070766u: goto L_8070766;
    case 0x8070768u: goto L_8070768;
    case 0x807076Au: goto L_807076A;
    case 0x807076Cu: goto L_807076C;
    default: goto bad;
    }
L_807075C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807075E: cyc -= 2; r2 = 0x811B1B0u;
L_8070760: cyc -= 2; r1 = rd8(r0 + 13);
L_8070762: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8070764: cyc -= 2; ADDS(r1, r1, r2);
L_8070766: cyc -= 2; r1 = ldr32(r1 + 0);
L_8070768: cyc -= 2; r14 = 0x800076Cu;
L_807076A: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x807076Du; pc = t & ~1u; goto out; }
L_807076C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807076Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5747(void)
{
    REGS();
    switch (pc) {
    case 0x8070774u: goto L_8070774;
    case 0x8070776u: goto L_8070776;
    case 0x8070778u: goto L_8070778;
    case 0x807077Au: goto L_807077A;
    case 0x807077Cu: goto L_807077C;
    case 0x807077Eu: goto L_807077E;
    case 0x8070780u: goto L_8070780;
    case 0x8070782u: goto L_8070782;
    case 0x8070784u: goto L_8070784;
    case 0x8070786u: goto L_8070786;
    case 0x8070788u: goto L_8070788;
    case 0x807078Au: goto L_807078A;
    case 0x807078Cu: goto L_807078C;
    case 0x807078Eu: goto L_807078E;
    case 0x8070790u: goto L_8070790;
    case 0x8070792u: goto L_8070792;
    case 0x8070794u: goto L_8070794;
    case 0x8070796u: goto L_8070796;
    case 0x8070798u: goto L_8070798;
    case 0x807079Au: goto L_807079A;
    case 0x807079Cu: goto L_807079C;
    case 0x807079Eu: goto L_807079E;
    case 0x80707A0u: goto L_80707A0;
    case 0x80707A2u: goto L_80707A2;
    case 0x80707A4u: goto L_80707A4;
    case 0x80707A6u: goto L_80707A6;
    case 0x80707A8u: goto L_80707A8;
    case 0x80707AAu: goto L_80707AA;
    case 0x80707ACu: goto L_80707AC;
    case 0x80707AEu: goto L_80707AE;
    case 0x80707B0u: goto L_80707B0;
    case 0x80707B2u: goto L_80707B2;
    case 0x80707B4u: goto L_80707B4;
    case 0x80707B6u: goto L_80707B6;
    case 0x80707B8u: goto L_80707B8;
    case 0x80707BAu: goto L_80707BA;
    case 0x80707BCu: goto L_80707BC;
    case 0x80707BEu: goto L_80707BE;
    case 0x80707C0u: goto L_80707C0;
    case 0x80707C2u: goto L_80707C2;
    case 0x80707C4u: goto L_80707C4;
    case 0x80707C6u: goto L_80707C6;
    case 0x80707C8u: goto L_80707C8;
    case 0x80707CAu: goto L_80707CA;
    case 0x80707CCu: goto L_80707CC;
    case 0x80707CEu: goto L_80707CE;
    default: goto bad;
    }
L_8070774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070776: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8070778: cyc -= 2; r1 = rd8(r2 + 16);
L_807077A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807077C: cyc -= 2; r0 &= r1; NZ(r0);
L_807077E: cyc -= 2; w8(r2 + 16, r0);
L_8070780: cyc -= 2; r1 = rd8(r2 + 20);
L_8070782: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8070784: cyc -= 2; r0 &= r1; NZ(r0);
L_8070786: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8070788: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807078A: cyc -= 2; r0 ^= r1; NZ(r0);
L_807078C: cyc -= 2; w8(r2 + 21, r0);
L_807078E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8070790: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070792: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070794: cyc -= 2; w16(r2 + 36, r0);
L_8070796: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8070798: cyc -= 2; ADDS(r0, r0, 0x42u);
L_807079A: cyc -= 2; w8(r0 + 0, r4);
L_807079C: cyc -= 2; r0 = rd8(r2 + 13);
L_807079E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80707A0: cyc -= 2; w8(r2 + 13, r0);
L_80707A2: cyc -= 2; r3 = 0x3003F80u;
L_80707A4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80707A6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80707A8: cyc -= 2; r0 = rd8(r0 + 0);
L_80707AA: cyc -= 2; w8(r2 + 14, r0);
L_80707AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80707AE: cyc -= 2; w16(r2 + 18, r0);
L_80707B0: cyc -= 2; r0 = ldr32(r3 + 48);
L_80707B2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80707B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80707B6: cyc -= 2; CMP(r0, 0x0u);
L_80707B8: cyc -= 2; if (!fz) { pc = 0x80707D4u; goto out; }
L_80707BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80707BC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80707BE: cyc -= 2; w32(r2 + 32, r0);
L_80707C0: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_80707C2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80707C4: cyc -= 2; w16(r3 + 8, r0);
L_80707C6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80707C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80707CA: cyc -= 2; r14 = 0x807F7CEu;
L_80707CC: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x80707CFu; pc = t & ~1u; goto out; }
L_80707CE: cyc -= 2; { pc = 0x80707DEu; goto out; }
    pc = 0x80707D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5748(void)
{
    REGS();
    switch (pc) {
    case 0x80707D4u: goto L_80707D4;
    case 0x80707D6u: goto L_80707D6;
    case 0x80707D8u: goto L_80707D8;
    case 0x80707DAu: goto L_80707DA;
    case 0x80707DCu: goto L_80707DC;
    case 0x80707DEu: goto L_80707DE;
    case 0x80707E0u: goto L_80707E0;
    case 0x80707E2u: goto L_80707E2;
    case 0x80707E4u: goto L_80707E4;
    case 0x80707E6u: goto L_80707E6;
    case 0x80707E8u: goto L_80707E8;
    case 0x80707EAu: goto L_80707EA;
    case 0x80707ECu: goto L_80707EC;
    case 0x80707EEu: goto L_80707EE;
    case 0x80707F0u: goto L_80707F0;
    case 0x80707F2u: goto L_80707F2;
    case 0x80707F4u: goto L_80707F4;
    default: goto bad;
    }
L_80707D4: cyc -= 2; r0 = 0xC18u;
L_80707D6: cyc -= 2; w16(r3 + 8, r0);
L_80707D8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80707DA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80707DC: cyc -= 2; w32(r2 + 32, r0);
L_80707DE: cyc -= 2; r0 = 0x3003F80u;
L_80707E0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80707E2: cyc -= 2; w8(r0 + 2, r1);
L_80707E4: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_80707E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80707E8: cyc -= 2; r14 = 0x80A27ECu;
L_80707EA: cyc -= 2; { u32 t = r14 + 660; r14 = 0x80707EDu; pc = t & ~1u; goto out; }
L_80707EC: cyc -= 2; r14 = 0x80767F0u;
L_80707EE: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80707F1u; pc = t & ~1u; goto out; }
L_80707F0: cyc -= 2; r14 = 0x80787F4u;
L_80707F2: cyc -= 2; { u32 t = r14 + 408; r14 = 0x80707F5u; pc = t & ~1u; goto out; }
L_80707F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80707F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5749(void)
{
    REGS();
    switch (pc) {
    case 0x8070800u: goto L_8070800;
    case 0x8070802u: goto L_8070802;
    case 0x8070804u: goto L_8070804;
    case 0x8070806u: goto L_8070806;
    case 0x8070808u: goto L_8070808;
    case 0x807080Au: goto L_807080A;
    case 0x807080Cu: goto L_807080C;
    case 0x807080Eu: goto L_807080E;
    case 0x8070810u: goto L_8070810;
    case 0x8070812u: goto L_8070812;
    case 0x8070814u: goto L_8070814;
    case 0x8070816u: goto L_8070816;
    case 0x8070818u: goto L_8070818;
    case 0x807081Au: goto L_807081A;
    case 0x807081Cu: goto L_807081C;
    case 0x807081Eu: goto L_807081E;
    case 0x8070820u: goto L_8070820;
    case 0x8070822u: goto L_8070822;
    case 0x8070824u: goto L_8070824;
    case 0x8070826u: goto L_8070826;
    case 0x8070828u: goto L_8070828;
    case 0x807082Au: goto L_807082A;
    case 0x807082Cu: goto L_807082C;
    case 0x807082Eu: goto L_807082E;
    case 0x8070830u: goto L_8070830;
    case 0x8070832u: goto L_8070832;
    case 0x8070834u: goto L_8070834;
    case 0x8070836u: goto L_8070836;
    case 0x8070838u: goto L_8070838;
    case 0x807083Au: goto L_807083A;
    case 0x807083Cu: goto L_807083C;
    case 0x807083Eu: goto L_807083E;
    case 0x8070840u: goto L_8070840;
    case 0x8070842u: goto L_8070842;
    case 0x8070844u: goto L_8070844;
    case 0x8070846u: goto L_8070846;
    case 0x8070848u: goto L_8070848;
    case 0x807084Au: goto L_807084A;
    case 0x807084Cu: goto L_807084C;
    case 0x807084Eu: goto L_807084E;
    case 0x8070850u: goto L_8070850;
    case 0x8070852u: goto L_8070852;
    default: goto bad;
    }
L_8070800: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8070802: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070804: cyc -= 2; r14 = 0x8003808u;
L_8070806: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x8070809u; pc = t & ~1u; goto out; }
L_8070808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807080A: cyc -= 2; r14 = 0x800780Eu;
L_807080C: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x807080Fu; pc = t & ~1u; goto out; }
L_807080E: cyc -= 2; r14 = 0x8079812u;
L_8070810: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8070813u; pc = t & ~1u; goto out; }
L_8070812: cyc -= 2; r14 = 0x8079816u;
L_8070814: cyc -= 2; { u32 t = r14 + 974; r14 = 0x8070817u; pc = t & ~1u; goto out; }
L_8070816: cyc -= 2; r14 = 0x807881Au;
L_8070818: cyc -= 2; { u32 t = r14 + 270; r14 = 0x807081Bu; pc = t & ~1u; goto out; }
L_807081A: cyc -= 2; CMP(r0, 0x0u);
L_807081C: cyc -= 2; if (!fz) { pc = 0x80708B2u; goto out; }
L_807081E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070820: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8070822: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070824: cyc -= 2; r14 = 0x8003828u;
L_8070826: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8070829u; pc = t & ~1u; goto out; }
L_8070828: cyc -= 2; CMP(r0, 0x0u);
L_807082A: cyc -= 2; if (!fz) { pc = 0x80708B2u; goto out; }
L_807082C: cyc -= 2; r6 = 0x3003F80u;
L_807082E: cyc -= 2; w8(r6 + 2, r0);
L_8070830: cyc -= 2; r14 = 0x8078834u;
L_8070832: cyc -= 2; { u32 t = r14 + 244; r14 = 0x8070835u; pc = t & ~1u; goto out; }
L_8070834: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8070836: cyc -= 2; CMP(r5, 0x0u);
L_8070838: cyc -= 2; if (!fz) { pc = 0x80708B2u; goto out; }
L_807083A: cyc -= 2; r14 = 0x807883Eu;
L_807083C: cyc -= 2; { u32 t = r14 + 3894; r14 = 0x807083Fu; pc = t & ~1u; goto out; }
L_807083E: cyc -= 2; CMP(r0, 0x0u);
L_8070840: cyc -= 2; if (!fz) goto L_807084C;
L_8070842: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8070844: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8070846: cyc -= 2; r0 = rd8(r0 + 0);
L_8070848: cyc -= 2; CMP(r0, 0x0u);
L_807084A: cyc -= 2; if (fz) { pc = 0x8070858u; goto out; }
L_807084C: cyc -= 2; w8(r6 + 2, r5);
L_807084E: cyc -= 2; r14 = 0x8078852u;
L_8070850: cyc -= 2; { u32 t = r14 + 938; r14 = 0x8070853u; pc = t & ~1u; goto out; }
L_8070852: cyc -= 2; { pc = 0x80708B2u; goto out; }
    pc = 0x8070854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5750(void)
{
    REGS();
    switch (pc) {
    case 0x8070858u: goto L_8070858;
    case 0x807085Au: goto L_807085A;
    case 0x807085Cu: goto L_807085C;
    case 0x807085Eu: goto L_807085E;
    case 0x8070860u: goto L_8070860;
    case 0x8070862u: goto L_8070862;
    case 0x8070864u: goto L_8070864;
    case 0x8070866u: goto L_8070866;
    case 0x8070868u: goto L_8070868;
    case 0x807086Au: goto L_807086A;
    case 0x807086Cu: goto L_807086C;
    case 0x807086Eu: goto L_807086E;
    case 0x8070870u: goto L_8070870;
    case 0x8070872u: goto L_8070872;
    case 0x8070874u: goto L_8070874;
    case 0x8070876u: goto L_8070876;
    case 0x8070878u: goto L_8070878;
    case 0x807087Au: goto L_807087A;
    case 0x807087Cu: goto L_807087C;
    case 0x807087Eu: goto L_807087E;
    case 0x8070880u: goto L_8070880;
    case 0x8070882u: goto L_8070882;
    case 0x8070884u: goto L_8070884;
    case 0x8070886u: goto L_8070886;
    case 0x8070888u: goto L_8070888;
    case 0x807088Au: goto L_807088A;
    case 0x807088Cu: goto L_807088C;
    case 0x807088Eu: goto L_807088E;
    case 0x8070890u: goto L_8070890;
    case 0x8070892u: goto L_8070892;
    case 0x8070894u: goto L_8070894;
    case 0x8070896u: goto L_8070896;
    case 0x8070898u: goto L_8070898;
    case 0x807089Au: goto L_807089A;
    case 0x807089Cu: goto L_807089C;
    case 0x807089Eu: goto L_807089E;
    case 0x80708A0u: goto L_80708A0;
    case 0x80708A2u: goto L_80708A2;
    case 0x80708A4u: goto L_80708A4;
    case 0x80708A6u: goto L_80708A6;
    case 0x80708A8u: goto L_80708A8;
    case 0x80708AAu: goto L_80708AA;
    case 0x80708ACu: goto L_80708AC;
    case 0x80708AEu: goto L_80708AE;
    case 0x80708B0u: goto L_80708B0;
    case 0x80708B2u: goto L_80708B2;
    default: goto bad;
    }
L_8070858: cyc -= 2; r0 = rd8(r4 + 14);
L_807085A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807085C: cyc -= 2; w8(r4 + 14, r0);
L_807085E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8070860: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8070862: cyc -= 2; CMP(r0, 0xFFu);
L_8070864: cyc -= 2; if (fz) goto L_807086E;
L_8070866: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070868: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_807086A: cyc -= 2; w32(r4 + 32, r0);
L_807086C: cyc -= 2; goto L_80708B2;
L_807086E: cyc -= 2; r0 = rd8(r4 + 16);
L_8070870: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070872: cyc -= 2; r0 |= r1; NZ(r0);
L_8070874: cyc -= 2; w8(r4 + 16, r0);
L_8070876: cyc -= 2; r0 = rd8(r6 + 20);
L_8070878: cyc -= 2; CMP(r0, 0x0u);
L_807087A: cyc -= 2; if (!fz) goto L_8070892;
L_807087C: cyc -= 2; r14 = 0x8008880u;
L_807087E: cyc -= 2; { u32 t = r14 + 826; r14 = 0x8070881u; pc = t & ~1u; goto out; }
L_8070880: cyc -= 2; CMP(r0, 0x0u);
L_8070882: cyc -= 2; if (fz) goto L_8070892;
L_8070884: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070886: cyc -= 2; w8(r6 + 17, r0);
L_8070888: cyc -= 2; r14 = 0x807888Cu;
L_807088A: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x807088Du; pc = t & ~1u; goto out; }
L_807088C: cyc -= 2; r14 = 0x8078890u;
L_807088E: cyc -= 2; { u32 t = r14 + 856; r14 = 0x8070891u; pc = t & ~1u; goto out; }
L_8070890: cyc -= 2; goto L_80708B2;
L_8070892: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070894: cyc -= 2; w16(r4 + 18, r0);
L_8070896: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070898: cyc -= 2; w8(r4 + 14, r0);
L_807089A: cyc -= 2; r0 = rd8(r4 + 13);
L_807089C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807089E: cyc -= 2; w8(r4 + 13, r0);
L_80708A0: cyc -= 2; r2 = 0x3003F80u;
L_80708A2: cyc -= 2; r0 = ldr32(r2 + 48);
L_80708A4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80708A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80708A8: cyc -= 2; CMP(r0, 0x0u);
L_80708AA: cyc -= 2; if (!fz) goto L_80708B2;
L_80708AC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80708AE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80708B0: cyc -= 2; w16(r2 + 8, r0);
L_80708B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80708B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5751(void)
{
    REGS();
    switch (pc) {
    case 0x80708B8u: goto L_80708B8;
    case 0x80708BAu: goto L_80708BA;
    case 0x80708BCu: goto L_80708BC;
    case 0x80708BEu: goto L_80708BE;
    case 0x80708C0u: goto L_80708C0;
    case 0x80708C2u: goto L_80708C2;
    case 0x80708C4u: goto L_80708C4;
    case 0x80708C6u: goto L_80708C6;
    case 0x80708C8u: goto L_80708C8;
    case 0x80708CAu: goto L_80708CA;
    case 0x80708CCu: goto L_80708CC;
    case 0x80708CEu: goto L_80708CE;
    case 0x80708D0u: goto L_80708D0;
    default: goto bad;
    }
L_80708B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80708BA: cyc -= 2; r1 = rd8(r0 + 14);
L_80708BC: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80708BE: cyc -= 2; w8(r0 + 14, r1);
L_80708C0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80708C2: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80708C4: cyc -= 2; CMP(r1, 0x0u);
L_80708C6: cyc -= 2; if (!fz) goto L_80708D0;
L_80708C8: cyc -= 2; r0 = 0x3003F80u;
L_80708CA: cyc -= 2; w8(r0 + 2, r1);
L_80708CC: cyc -= 2; r14 = 0x80788D0u;
L_80708CE: cyc -= 2; { u32 t = r14 + 812; r14 = 0x80708D1u; pc = t & ~1u; goto out; }
L_80708D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80708D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5752(void)
{
    REGS();
    switch (pc) {
    case 0x80708D8u: goto L_80708D8;
    case 0x80708DAu: goto L_80708DA;
    case 0x80708DCu: goto L_80708DC;
    case 0x80708DEu: goto L_80708DE;
    case 0x80708E0u: goto L_80708E0;
    case 0x80708E2u: goto L_80708E2;
    case 0x80708E4u: goto L_80708E4;
    case 0x80708E6u: goto L_80708E6;
    case 0x80708E8u: goto L_80708E8;
    case 0x80708EAu: goto L_80708EA;
    case 0x80708ECu: goto L_80708EC;
    case 0x80708EEu: goto L_80708EE;
    case 0x80708F0u: goto L_80708F0;
    case 0x80708F2u: goto L_80708F2;
    case 0x80708F4u: goto L_80708F4;
    case 0x80708F6u: goto L_80708F6;
    case 0x80708F8u: goto L_80708F8;
    case 0x80708FAu: goto L_80708FA;
    case 0x80708FCu: goto L_80708FC;
    case 0x80708FEu: goto L_80708FE;
    case 0x8070900u: goto L_8070900;
    case 0x8070902u: goto L_8070902;
    case 0x8070904u: goto L_8070904;
    case 0x8070906u: goto L_8070906;
    case 0x8070908u: goto L_8070908;
    case 0x807090Au: goto L_807090A;
    case 0x807090Cu: goto L_807090C;
    case 0x807090Eu: goto L_807090E;
    default: goto bad;
    }
L_80708D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80708DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80708DC: cyc -= 2; r14 = 0x80788E0u;
L_80708DE: cyc -= 2; { u32 t = r14 + 72; r14 = 0x80708E1u; pc = t & ~1u; goto out; }
L_80708E0: cyc -= 2; CMP(r0, 0x0u);
L_80708E2: cyc -= 2; if (fz) goto L_80708EA;
L_80708E4: cyc -= 2; r14 = 0x80558E8u;
L_80708E6: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x80708E9u; pc = t & ~1u; goto out; }
L_80708E8: cyc -= 2; goto L_807090E;
L_80708EA: cyc -= 2; r1 = 0x3003F80u;
L_80708EC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80708EE: cyc -= 2; ADDS(r2, r2, 0x27u);
L_80708F0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80708F2: cyc -= 2; w8(r2 + 0, r0);
L_80708F4: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80708F6: cyc -= 2; r0 = 0x13u; NZ(r0);
L_80708F8: cyc -= 2; w8(r1 + 0, r0);
L_80708FA: cyc -= 2; r14 = 0x80798FEu;
L_80708FC: cyc -= 2; { u32 t = r14 + 742; r14 = 0x80708FFu; pc = t & ~1u; goto out; }
L_80708FE: cyc -= 2; r1 = 0x811B1BCu;
L_8070900: cyc -= 2; r0 = rd8(r4 + 13);
L_8070902: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8070904: cyc -= 2; ADDS(r0, r0, r1);
L_8070906: cyc -= 2; r1 = ldr32(r0 + 0);
L_8070908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807090A: cyc -= 2; r14 = 0x800090Eu;
L_807090C: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x807090Fu; pc = t & ~1u; goto out; }
L_807090E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5753(void)
{
    REGS();
    switch (pc) {
    case 0x8070918u: goto L_8070918;
    case 0x807091Au: goto L_807091A;
    case 0x807091Cu: goto L_807091C;
    case 0x807091Eu: goto L_807091E;
    case 0x8070920u: goto L_8070920;
    case 0x8070922u: goto L_8070922;
    case 0x8070924u: goto L_8070924;
    case 0x8070926u: goto L_8070926;
    case 0x8070928u: goto L_8070928;
    case 0x807092Au: goto L_807092A;
    case 0x807092Cu: goto L_807092C;
    case 0x807092Eu: goto L_807092E;
    case 0x8070930u: goto L_8070930;
    case 0x8070932u: goto L_8070932;
    case 0x8070934u: goto L_8070934;
    case 0x8070936u: goto L_8070936;
    case 0x8070938u: goto L_8070938;
    case 0x807093Au: goto L_807093A;
    case 0x807093Cu: goto L_807093C;
    case 0x807093Eu: goto L_807093E;
    case 0x8070940u: goto L_8070940;
    case 0x8070942u: goto L_8070942;
    case 0x8070944u: goto L_8070944;
    case 0x8070946u: goto L_8070946;
    case 0x8070948u: goto L_8070948;
    case 0x807094Au: goto L_807094A;
    default: goto bad;
    }
L_8070918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807091A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807091C: cyc -= 2; r1 = rd8(r2 + 17);
L_807091E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8070920: cyc -= 2; SUBS(r0, 0u, r0);
L_8070922: cyc -= 2; r0 &= r1; NZ(r0);
L_8070924: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8070926: cyc -= 2; r0 |= r1; NZ(r0);
L_8070928: cyc -= 2; w8(r2 + 17, r0);
L_807092A: cyc -= 2; r0 = 0x2000050u;
L_807092C: cyc -= 2; r1 = rd8(r0 + 0);
L_807092E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8070930: cyc -= 2; r0 &= r1; NZ(r0);
L_8070932: cyc -= 2; CMP(r0, 0x0u);
L_8070934: cyc -= 2; if (fz) goto L_807093A;
L_8070936: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070938: cyc -= 2; w8(r2 + 13, r0);
L_807093A: cyc -= 2; r2 = 0x3003F80u;
L_807093C: cyc -= 2; r0 = ldr32(r2 + 48);
L_807093E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070940: cyc -= 2; r0 &= r1; NZ(r0);
L_8070942: cyc -= 2; CMP(r0, 0x0u);
L_8070944: cyc -= 2; if (!fz) { pc = 0x8070954u; goto out; }
L_8070946: cyc -= 2; r14 = 0x807894Au;
L_8070948: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x807094Bu; pc = t & ~1u; goto out; }
L_807094A: cyc -= 2; { pc = 0x8070958u; goto out; }
    pc = 0x807094Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5754(void)
{
    REGS();
    switch (pc) {
    case 0x8070954u: goto L_8070954;
    case 0x8070956u: goto L_8070956;
    case 0x8070958u: goto L_8070958;
    default: goto bad;
    }
L_8070954: cyc -= 2; r0 = 0xC18u;
L_8070956: cyc -= 2; w16(r2 + 8, r0);
L_8070958: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807095Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5755(void)
{
    REGS();
    switch (pc) {
    case 0x8070960u: goto L_8070960;
    case 0x8070962u: goto L_8070962;
    case 0x8070964u: goto L_8070964;
    case 0x8070966u: goto L_8070966;
    case 0x8070968u: goto L_8070968;
    case 0x807096Au: goto L_807096A;
    case 0x807096Cu: goto L_807096C;
    case 0x807096Eu: goto L_807096E;
    case 0x8070970u: goto L_8070970;
    case 0x8070972u: goto L_8070972;
    case 0x8070974u: goto L_8070974;
    case 0x8070976u: goto L_8070976;
    case 0x8070978u: goto L_8070978;
    case 0x807097Au: goto L_807097A;
    case 0x807097Cu: goto L_807097C;
    case 0x807097Eu: goto L_807097E;
    case 0x8070980u: goto L_8070980;
    case 0x8070982u: goto L_8070982;
    case 0x8070984u: goto L_8070984;
    case 0x8070986u: goto L_8070986;
    default: goto bad;
    }
L_8070960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070962: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070964: cyc -= 2; r14 = 0x8003968u;
L_8070966: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8070969u; pc = t & ~1u; goto out; }
L_8070968: cyc -= 2; r0 = 0x2000050u;
L_807096A: cyc -= 2; r1 = rd8(r0 + 0);
L_807096C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807096E: cyc -= 2; r0 &= r1; NZ(r0);
L_8070970: cyc -= 2; CMP(r0, 0x0u);
L_8070972: cyc -= 2; if (!fz) goto L_8070986;
L_8070974: cyc -= 2; r0 = rd8(r4 + 17);
L_8070976: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8070978: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807097A: cyc -= 2; SUBS(r1, 0u, r1);
L_807097C: cyc -= 2; r1 &= r0; NZ(r1);
L_807097E: cyc -= 2; r1 |= r2; NZ(r1);
L_8070980: cyc -= 2; w8(r4 + 17, r1);
L_8070982: cyc -= 2; r14 = 0x8078986u;
L_8070984: cyc -= 2; { u32 t = r14 + 630; r14 = 0x8070987u; pc = t & ~1u; goto out; }
L_8070986: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5756(void)
{
    REGS();
    switch (pc) {
    case 0x807098Cu: goto L_807098C;
    case 0x807098Eu: goto L_807098E;
    case 0x8070990u: goto L_8070990;
    case 0x8070992u: goto L_8070992;
    case 0x8070994u: goto L_8070994;
    case 0x8070996u: goto L_8070996;
    case 0x8070998u: goto L_8070998;
    case 0x807099Au: goto L_807099A;
    case 0x807099Cu: goto L_807099C;
    case 0x807099Eu: goto L_807099E;
    case 0x80709A0u: goto L_80709A0;
    case 0x80709A2u: goto L_80709A2;
    case 0x80709A4u: goto L_80709A4;
    case 0x80709A6u: goto L_80709A6;
    case 0x80709A8u: goto L_80709A8;
    case 0x80709AAu: goto L_80709AA;
    case 0x80709ACu: goto L_80709AC;
    case 0x80709AEu: goto L_80709AE;
    case 0x80709B0u: goto L_80709B0;
    case 0x80709B2u: goto L_80709B2;
    case 0x80709B4u: goto L_80709B4;
    case 0x80709B6u: goto L_80709B6;
    case 0x80709B8u: goto L_80709B8;
    case 0x80709BAu: goto L_80709BA;
    case 0x80709BCu: goto L_80709BC;
    case 0x80709BEu: goto L_80709BE;
    case 0x80709C0u: goto L_80709C0;
    case 0x80709C2u: goto L_80709C2;
    case 0x80709C4u: goto L_80709C4;
    case 0x80709C6u: goto L_80709C6;
    case 0x80709C8u: goto L_80709C8;
    case 0x80709CAu: goto L_80709CA;
    case 0x80709CCu: goto L_80709CC;
    case 0x80709CEu: goto L_80709CE;
    case 0x80709D0u: goto L_80709D0;
    case 0x80709D2u: goto L_80709D2;
    case 0x80709D4u: goto L_80709D4;
    case 0x80709D6u: goto L_80709D6;
    default: goto bad;
    }
L_807098C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807098E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070990: cyc -= 2; r0 = 0x3003F80u;
L_8070992: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8070994: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8070996: cyc -= 2; w8(r0 + 0, r1);
L_8070998: cyc -= 2; r1 = rd8(r4 + 16);
L_807099A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807099C: cyc -= 2; r0 &= r1; NZ(r0);
L_807099E: cyc -= 2; w8(r4 + 16, r0);
L_80709A0: cyc -= 2; r1 = 0x811B1C4u;
L_80709A2: cyc -= 2; r0 = rd8(r4 + 13);
L_80709A4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80709A6: cyc -= 2; ADDS(r0, r0, r1);
L_80709A8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80709AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80709AC: cyc -= 2; r14 = 0x80009B0u;
L_80709AE: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80709B1u; pc = t & ~1u; goto out; }
L_80709B0: cyc -= 2; r5 = ldr32(r4 + 84);
L_80709B2: cyc -= 2; CMP(r5, 0x0u);
L_80709B4: cyc -= 2; if (fz) goto L_80709D6;
L_80709B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80709B8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80709BA: cyc -= 2; r14 = 0x806E9BEu;
L_80709BC: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x80709BFu; pc = t & ~1u; goto out; }
L_80709BE: cyc -= 2; r0 = ldr16(r4 + 18);
L_80709C0: cyc -= 2; r1 = rd8(r4 + 30);
L_80709C2: cyc -= 2; r14 = 0x806F9C6u;
L_80709C4: cyc -= 2; { u32 t = r14 + 322; r14 = 0x80709C7u; pc = t & ~1u; goto out; }
L_80709C6: cyc -= 2; r1 = rd8(r0 + 0);
L_80709C8: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80709CA: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80709CC: cyc -= 2; w8(r2 + 0, r1);
L_80709CE: cyc -= 2; r1 = rd8(r0 + 1);
L_80709D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80709D2: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80709D4: cyc -= 2; w8(r0 + 0, r1);
L_80709D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80709D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5757(void)
{
    REGS();
    switch (pc) {
    case 0x80709E0u: goto L_80709E0;
    case 0x80709E2u: goto L_80709E2;
    case 0x80709E4u: goto L_80709E4;
    case 0x80709E6u: goto L_80709E6;
    case 0x80709E8u: goto L_80709E8;
    case 0x80709EAu: goto L_80709EA;
    case 0x80709ECu: goto L_80709EC;
    case 0x80709EEu: goto L_80709EE;
    case 0x80709F0u: goto L_80709F0;
    case 0x80709F2u: goto L_80709F2;
    case 0x80709F4u: goto L_80709F4;
    case 0x80709F6u: goto L_80709F6;
    case 0x80709F8u: goto L_80709F8;
    case 0x80709FAu: goto L_80709FA;
    case 0x80709FCu: goto L_80709FC;
    case 0x80709FEu: goto L_80709FE;
    case 0x8070A00u: goto L_8070A00;
    case 0x8070A02u: goto L_8070A02;
    case 0x8070A04u: goto L_8070A04;
    case 0x8070A06u: goto L_8070A06;
    case 0x8070A08u: goto L_8070A08;
    case 0x8070A0Au: goto L_8070A0A;
    case 0x8070A0Cu: goto L_8070A0C;
    case 0x8070A0Eu: goto L_8070A0E;
    case 0x8070A10u: goto L_8070A10;
    case 0x8070A12u: goto L_8070A12;
    case 0x8070A14u: goto L_8070A14;
    case 0x8070A16u: goto L_8070A16;
    case 0x8070A18u: goto L_8070A18;
    case 0x8070A1Au: goto L_8070A1A;
    case 0x8070A1Cu: goto L_8070A1C;
    case 0x8070A1Eu: goto L_8070A1E;
    case 0x8070A20u: goto L_8070A20;
    case 0x8070A22u: goto L_8070A22;
    default: goto bad;
    }
L_80709E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80709E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80709E4: cyc -= 2; r1 = rd8(r4 + 24);
L_80709E6: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80709E8: cyc -= 2; SUBS(r0, 0u, r0);
L_80709EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80709EC: cyc -= 2; w8(r4 + 24, r0);
L_80709EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80709F0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80709F2: cyc -= 2; w8(r4 + 20, r0);
L_80709F4: cyc -= 2; r3 = 0x3003F80u;
L_80709F6: cyc -= 2; r2 = ldr32(r3 + 48);
L_80709F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80709FA: cyc -= 2; r2 |= r0; NZ(r2);
L_80709FC: cyc -= 2; w32(r3 + 48, r2);
L_80709FE: cyc -= 2; w8(r3 + 2, r1);
L_8070A00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070A02: cyc -= 2; r0 &= r2; NZ(r0);
L_8070A04: cyc -= 2; CMP(r0, 0x0u);
L_8070A06: cyc -= 2; if (!fz) { pc = 0x8070A44u; goto out; }
L_8070A08: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070A0A: cyc -= 2; r2 &= r0; NZ(r2);
L_8070A0C: cyc -= 2; CMP(r2, 0x0u);
L_8070A0E: cyc -= 2; if (fz) { pc = 0x8070A2Cu; goto out; }
L_8070A10: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8070A12: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8070A14: cyc -= 2; r0 = rd8(r0 + 0);
L_8070A16: cyc -= 2; r14 = 0x8053A1Au;
L_8070A18: cyc -= 2; { u32 t = r14 + 1066; r14 = 0x8070A1Bu; pc = t & ~1u; goto out; }
L_8070A1A: cyc -= 2; r1 = 0x45Bu;
L_8070A1C: cyc -= 2; CMP(r0, 0x0u);
L_8070A1E: cyc -= 2; if (fz) { pc = 0x8070A40u; goto out; }
L_8070A20: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8070A22: cyc -= 2; { pc = 0x8070A40u; goto out; }
    pc = 0x8070A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5758(void)
{
    REGS();
    switch (pc) {
    case 0x8070A2Cu: goto L_8070A2C;
    case 0x8070A2Eu: goto L_8070A2E;
    case 0x8070A30u: goto L_8070A30;
    case 0x8070A32u: goto L_8070A32;
    case 0x8070A34u: goto L_8070A34;
    case 0x8070A36u: goto L_8070A36;
    case 0x8070A38u: goto L_8070A38;
    case 0x8070A3Au: goto L_8070A3A;
    case 0x8070A3Cu: goto L_8070A3C;
    case 0x8070A3Eu: goto L_8070A3E;
    case 0x8070A40u: goto L_8070A40;
    case 0x8070A42u: goto L_8070A42;
    case 0x8070A44u: goto L_8070A44;
    case 0x8070A46u: goto L_8070A46;
    case 0x8070A48u: goto L_8070A48;
    case 0x8070A4Au: goto L_8070A4A;
    case 0x8070A4Cu: goto L_8070A4C;
    case 0x8070A4Eu: goto L_8070A4E;
    case 0x8070A50u: goto L_8070A50;
    default: goto bad;
    }
L_8070A2C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8070A2E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8070A30: cyc -= 2; r0 = rd8(r0 + 0);
L_8070A32: cyc -= 2; r14 = 0x8053A36u;
L_8070A34: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8070A37u; pc = t & ~1u; goto out; }
L_8070A36: cyc -= 2; r1 = 0x1B9u;
L_8070A38: cyc -= 2; CMP(r0, 0x0u);
L_8070A3A: cyc -= 2; if (fz) goto L_8070A40;
L_8070A3C: cyc -= 2; r1 = 0xB8u; NZ(r1);
L_8070A3E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8070A40: cyc -= 2; r0 = 0x3003F80u;
L_8070A42: cyc -= 2; w16(r0 + 8, r1);
L_8070A44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070A46: cyc -= 2; w8(r4 + 13, r0);
L_8070A48: cyc -= 2; r14 = 0x8076A4Cu;
L_8070A4A: cyc -= 2; { u32 t = r14 + 2828; r14 = 0x8070A4Du; pc = t & ~1u; goto out; }
L_8070A4C: cyc -= 2; r14 = 0x8077A50u;
L_8070A4E: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8070A51u; pc = t & ~1u; goto out; }
L_8070A50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070A52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5759(void)
{
    REGS();
    switch (pc) {
    case 0x8070A5Cu: goto L_8070A5C;
    case 0x8070A5Eu: goto L_8070A5E;
    case 0x8070A60u: goto L_8070A60;
    case 0x8070A62u: goto L_8070A62;
    case 0x8070A64u: goto L_8070A64;
    case 0x8070A66u: goto L_8070A66;
    case 0x8070A68u: goto L_8070A68;
    case 0x8070A6Au: goto L_8070A6A;
    case 0x8070A6Cu: goto L_8070A6C;
    case 0x8070A6Eu: goto L_8070A6E;
    case 0x8070A70u: goto L_8070A70;
    case 0x8070A72u: goto L_8070A72;
    case 0x8070A74u: goto L_8070A74;
    case 0x8070A76u: goto L_8070A76;
    case 0x8070A78u: goto L_8070A78;
    case 0x8070A7Au: goto L_8070A7A;
    case 0x8070A7Cu: goto L_8070A7C;
    case 0x8070A7Eu: goto L_8070A7E;
    case 0x8070A80u: goto L_8070A80;
    case 0x8070A82u: goto L_8070A82;
    case 0x8070A84u: goto L_8070A84;
    case 0x8070A86u: goto L_8070A86;
    case 0x8070A88u: goto L_8070A88;
    case 0x8070A8Au: goto L_8070A8A;
    case 0x8070A8Cu: goto L_8070A8C;
    case 0x8070A8Eu: goto L_8070A8E;
    case 0x8070A90u: goto L_8070A90;
    case 0x8070A92u: goto L_8070A92;
    case 0x8070A94u: goto L_8070A94;
    case 0x8070A96u: goto L_8070A96;
    case 0x8070A98u: goto L_8070A98;
    case 0x8070A9Au: goto L_8070A9A;
    case 0x8070A9Cu: goto L_8070A9C;
    case 0x8070A9Eu: goto L_8070A9E;
    case 0x8070AA0u: goto L_8070AA0;
    case 0x8070AA2u: goto L_8070AA2;
    case 0x8070AA4u: goto L_8070AA4;
    case 0x8070AA6u: goto L_8070AA6;
    case 0x8070AA8u: goto L_8070AA8;
    case 0x8070AAAu: goto L_8070AAA;
    case 0x8070AACu: goto L_8070AAC;
    case 0x8070AAEu: goto L_8070AAE;
    case 0x8070AB0u: goto L_8070AB0;
    case 0x8070AB2u: goto L_8070AB2;
    case 0x8070AB4u: goto L_8070AB4;
    default: goto bad;
    }
L_8070A5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070A5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070A60: cyc -= 2; r14 = 0x8003A64u;
L_8070A62: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8070A65u; pc = t & ~1u; goto out; }
L_8070A64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070A66: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8070A68: cyc -= 2; r0 = rd8(r0 + 0);
L_8070A6A: cyc -= 2; CMP(r0, 0x0u);
L_8070A6C: cyc -= 2; if (fz) goto L_8070A72;
L_8070A6E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8070A70: cyc -= 2; w8(r4 + 13, r0);
L_8070A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8070A74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070A76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070A78: cyc -= 2; r14 = 0x8003A7Cu;
L_8070A7A: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x8070A7Du; pc = t & ~1u; goto out; }
L_8070A7C: cyc -= 2; r14 = 0x8077A80u;
L_8070A7E: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x8070A81u; pc = t & ~1u; goto out; }
L_8070A80: cyc -= 2; CMP(r0, 0x0u);
L_8070A82: cyc -= 2; if (!fz) goto L_8070AB4;
L_8070A84: cyc -= 2; r0 = 0x2000050u;
L_8070A86: cyc -= 2; r0 = rd8(r0 + 0);
L_8070A88: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_8070A8A: cyc -= 2; r2 &= r0; NZ(r2);
L_8070A8C: cyc -= 2; CMP(r2, 0x0u);
L_8070A8E: cyc -= 2; if (!fz) goto L_8070AB4;
L_8070A90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070A92: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8070A94: cyc -= 2; r1 = rd8(r0 + 0);
L_8070A96: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070A98: cyc -= 2; r0 &= r1; NZ(r0);
L_8070A9A: cyc -= 2; CMP(r0, 0x0u);
L_8070A9C: cyc -= 2; if (fz) goto L_8070AB4;
L_8070A9E: cyc -= 2; w32(r4 + 84, r2);
L_8070AA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070AA2: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8070AA4: cyc -= 2; w8(r0 + 0, r2);
L_8070AA6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8070AA8: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_8070AAA: cyc -= 2; w8(r0 + 0, r1);
L_8070AAC: cyc -= 2; r0 = 0x3003F80u;
L_8070AAE: cyc -= 2; w8(r0 + 2, r2);
L_8070AB0: cyc -= 2; r14 = 0x8078AB4u;
L_8070AB2: cyc -= 2; { u32 t = r14 + 328; r14 = 0x8070AB5u; pc = t & ~1u; goto out; }
L_8070AB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070AB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5760(void)
{
    REGS();
    switch (pc) {
    case 0x8070AC0u: goto L_8070AC0;
    case 0x8070AC2u: goto L_8070AC2;
    case 0x8070AC4u: goto L_8070AC4;
    case 0x8070AC6u: goto L_8070AC6;
    case 0x8070AC8u: goto L_8070AC8;
    case 0x8070ACAu: goto L_8070ACA;
    case 0x8070ACCu: goto L_8070ACC;
    case 0x8070ACEu: goto L_8070ACE;
    case 0x8070AD0u: goto L_8070AD0;
    case 0x8070AD2u: goto L_8070AD2;
    case 0x8070AD4u: goto L_8070AD4;
    case 0x8070AD6u: goto L_8070AD6;
    case 0x8070AD8u: goto L_8070AD8;
    default: goto bad;
    }
L_8070AC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8070AC2: cyc -= 2; r1 = 0x3003F80u;
L_8070AC4: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8070AC6: cyc -= 2; r2 = 0xBu; NZ(r2);
L_8070AC8: cyc -= 2; w8(r1 + 0, r2);
L_8070ACA: cyc -= 2; r2 = 0x811B1D0u;
L_8070ACC: cyc -= 2; r1 = rd8(r0 + 13);
L_8070ACE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8070AD0: cyc -= 2; ADDS(r1, r1, r2);
L_8070AD2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8070AD4: cyc -= 2; r14 = 0x8000AD8u;
L_8070AD6: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8070AD9u; pc = t & ~1u; goto out; }
L_8070AD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5761(void)
{
    REGS();
    switch (pc) {
    case 0x8070AE4u: goto L_8070AE4;
    case 0x8070AE6u: goto L_8070AE6;
    case 0x8070AE8u: goto L_8070AE8;
    case 0x8070AEAu: goto L_8070AEA;
    case 0x8070AECu: goto L_8070AEC;
    case 0x8070AEEu: goto L_8070AEE;
    case 0x8070AF0u: goto L_8070AF0;
    case 0x8070AF2u: goto L_8070AF2;
    case 0x8070AF4u: goto L_8070AF4;
    case 0x8070AF6u: goto L_8070AF6;
    case 0x8070AF8u: goto L_8070AF8;
    case 0x8070AFAu: goto L_8070AFA;
    case 0x8070AFCu: goto L_8070AFC;
    case 0x8070AFEu: goto L_8070AFE;
    case 0x8070B00u: goto L_8070B00;
    case 0x8070B02u: goto L_8070B02;
    case 0x8070B04u: goto L_8070B04;
    case 0x8070B06u: goto L_8070B06;
    case 0x8070B08u: goto L_8070B08;
    case 0x8070B0Au: goto L_8070B0A;
    case 0x8070B0Cu: goto L_8070B0C;
    case 0x8070B0Eu: goto L_8070B0E;
    case 0x8070B10u: goto L_8070B10;
    case 0x8070B12u: goto L_8070B12;
    case 0x8070B14u: goto L_8070B14;
    case 0x8070B16u: goto L_8070B16;
    case 0x8070B18u: goto L_8070B18;
    case 0x8070B1Au: goto L_8070B1A;
    case 0x8070B1Cu: goto L_8070B1C;
    case 0x8070B1Eu: goto L_8070B1E;
    case 0x8070B20u: goto L_8070B20;
    case 0x8070B22u: goto L_8070B22;
    case 0x8070B24u: goto L_8070B24;
    case 0x8070B26u: goto L_8070B26;
    default: goto bad;
    }
L_8070AE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8070AE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070AE8: cyc -= 2; r0 = rd8(r4 + 13);
L_8070AEA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8070AEC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8070AEE: cyc -= 2; w8(r4 + 13, r0);
L_8070AF0: cyc -= 2; r1 = 0x3003F80u;
L_8070AF2: cyc -= 2; r3 = ldr32(r1 + 48);
L_8070AF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070AF6: cyc -= 2; r3 |= r0; NZ(r3);
L_8070AF8: cyc -= 2; r0 = 0xFFFFF3FFu;
L_8070AFA: cyc -= 2; r3 &= r0; NZ(r3);
L_8070AFC: cyc -= 2; w32(r1 + 48, r3);
L_8070AFE: cyc -= 2; w8(r1 + 12, r2);
L_8070B00: cyc -= 2; r2 = rd8(r1 + 5);
L_8070B02: cyc -= 2; r0 = rd8(r1 + 27);
L_8070B04: cyc -= 2; r0 |= r2; NZ(r0);
L_8070B06: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8070B08: cyc -= 2; CMP(r0, 0x0u);
L_8070B0A: cyc -= 2; if (!fz) { pc = 0x8070B36u; goto out; }
L_8070B0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070B0E: cyc -= 2; r3 &= r0; NZ(r3);
L_8070B10: cyc -= 2; CMP(r3, 0x0u);
L_8070B12: cyc -= 2; if (!fz) { pc = 0x8070B36u; goto out; }
L_8070B14: cyc -= 2; r14 = 0x8076B18u;
L_8070B16: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8070B19u; pc = t & ~1u; goto out; }
L_8070B18: cyc -= 2; r0 = ldr32(r5 + 48);
L_8070B1A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8070B1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8070B1E: cyc -= 2; CMP(r0, 0x0u);
L_8070B20: cyc -= 2; if (fz) { pc = 0x8070B30u; goto out; }
L_8070B22: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8070B24: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8070B26: cyc -= 2; { pc = 0x8070B34u; goto out; }
    pc = 0x8070B28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5762(void)
{
    REGS();
    switch (pc) {
    case 0x8070B30u: goto L_8070B30;
    case 0x8070B32u: goto L_8070B32;
    case 0x8070B34u: goto L_8070B34;
    case 0x8070B36u: goto L_8070B36;
    case 0x8070B38u: goto L_8070B38;
    case 0x8070B3Au: goto L_8070B3A;
    case 0x8070B3Cu: goto L_8070B3C;
    case 0x8070B3Eu: goto L_8070B3E;
    case 0x8070B40u: goto L_8070B40;
    case 0x8070B42u: goto L_8070B42;
    case 0x8070B44u: goto L_8070B44;
    case 0x8070B46u: goto L_8070B46;
    case 0x8070B48u: goto L_8070B48;
    case 0x8070B4Au: goto L_8070B4A;
    case 0x8070B4Cu: goto L_8070B4C;
    case 0x8070B4Eu: goto L_8070B4E;
    case 0x8070B50u: goto L_8070B50;
    case 0x8070B52u: goto L_8070B52;
    case 0x8070B54u: goto L_8070B54;
    case 0x8070B56u: goto L_8070B56;
    case 0x8070B58u: goto L_8070B58;
    case 0x8070B5Au: goto L_8070B5A;
    case 0x8070B5Cu: goto L_8070B5C;
    case 0x8070B5Eu: goto L_8070B5E;
    case 0x8070B60u: goto L_8070B60;
    case 0x8070B62u: goto L_8070B62;
    case 0x8070B64u: goto L_8070B64;
    case 0x8070B66u: goto L_8070B66;
    case 0x8070B68u: goto L_8070B68;
    default: goto bad;
    }
L_8070B30: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8070B32: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8070B34: cyc -= 2; w16(r5 + 8, r0);
L_8070B36: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8070B38: cyc -= 2; w8(r5 + 30, r0);
L_8070B3A: cyc -= 2; r1 = rd8(r4 + 20);
L_8070B3C: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8070B3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8070B40: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8070B42: cyc -= 2; w8(r4 + 21, r0);
L_8070B44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070B46: cyc -= 2; r14 = 0x8078B4Au;
L_8070B48: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8070B4Bu; pc = t & ~1u; goto out; }
L_8070B4A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8070B4C: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8070B4E: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_8070B50: cyc -= 2; w32(r4 + 32, r0);
L_8070B52: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070B54: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070B56: cyc -= 2; w16(r4 + 36, r0);
L_8070B58: cyc -= 2; r14 = 0x8078B5Cu;
L_8070B5A: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8070B5Du; pc = t & ~1u; goto out; }
L_8070B5C: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8070B5E: cyc -= 2; r14 = 0x80A1B62u;
L_8070B60: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8070B63u; pc = t & ~1u; goto out; }
L_8070B62: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8070B64: cyc -= 2; r14 = 0x80A1B68u;
L_8070B66: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8070B69u; pc = t & ~1u; goto out; }
L_8070B68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070B6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5763(void)
{
    REGS();
    switch (pc) {
    case 0x8070B6Cu: goto L_8070B6C;
    case 0x8070B6Eu: goto L_8070B6E;
    case 0x8070B70u: goto L_8070B70;
    case 0x8070B72u: goto L_8070B72;
    case 0x8070B74u: goto L_8070B74;
    case 0x8070B76u: goto L_8070B76;
    case 0x8070B78u: goto L_8070B78;
    case 0x8070B7Au: goto L_8070B7A;
    case 0x8070B7Cu: goto L_8070B7C;
    case 0x8070B7Eu: goto L_8070B7E;
    case 0x8070B80u: goto L_8070B80;
    case 0x8070B82u: goto L_8070B82;
    case 0x8070B84u: goto L_8070B84;
    case 0x8070B86u: goto L_8070B86;
    case 0x8070B88u: goto L_8070B88;
    case 0x8070B8Au: goto L_8070B8A;
    case 0x8070B8Cu: goto L_8070B8C;
    case 0x8070B8Eu: goto L_8070B8E;
    case 0x8070B90u: goto L_8070B90;
    case 0x8070B92u: goto L_8070B92;
    case 0x8070B94u: goto L_8070B94;
    case 0x8070B96u: goto L_8070B96;
    case 0x8070B98u: goto L_8070B98;
    case 0x8070B9Au: goto L_8070B9A;
    case 0x8070B9Cu: goto L_8070B9C;
    case 0x8070B9Eu: goto L_8070B9E;
    case 0x8070BA0u: goto L_8070BA0;
    case 0x8070BA2u: goto L_8070BA2;
    case 0x8070BA4u: goto L_8070BA4;
    case 0x8070BA6u: goto L_8070BA6;
    case 0x8070BA8u: goto L_8070BA8;
    case 0x8070BAAu: goto L_8070BAA;
    case 0x8070BACu: goto L_8070BAC;
    case 0x8070BAEu: goto L_8070BAE;
    case 0x8070BB0u: goto L_8070BB0;
    case 0x8070BB2u: goto L_8070BB2;
    case 0x8070BB4u: goto L_8070BB4;
    case 0x8070BB6u: goto L_8070BB6;
    case 0x8070BB8u: goto L_8070BB8;
    case 0x8070BBAu: goto L_8070BBA;
    case 0x8070BBCu: goto L_8070BBC;
    case 0x8070BBEu: goto L_8070BBE;
    case 0x8070BC0u: goto L_8070BC0;
    case 0x8070BC2u: goto L_8070BC2;
    case 0x8070BC4u: goto L_8070BC4;
    case 0x8070BC6u: goto L_8070BC6;
    case 0x8070BC8u: goto L_8070BC8;
    case 0x8070BCAu: goto L_8070BCA;
    case 0x8070BCCu: goto L_8070BCC;
    case 0x8070BCEu: goto L_8070BCE;
    case 0x8070BD0u: goto L_8070BD0;
    case 0x8070BD2u: goto L_8070BD2;
    case 0x8070BD4u: goto L_8070BD4;
    case 0x8070BD6u: goto L_8070BD6;
    case 0x8070BD8u: goto L_8070BD8;
    case 0x8070BDAu: goto L_8070BDA;
    case 0x8070BDCu: goto L_8070BDC;
    case 0x8070BDEu: goto L_8070BDE;
    case 0x8070BE0u: goto L_8070BE0;
    case 0x8070BE2u: goto L_8070BE2;
    case 0x8070BE4u: goto L_8070BE4;
    case 0x8070BE6u: goto L_8070BE6;
    case 0x8070BE8u: goto L_8070BE8;
    case 0x8070BEAu: goto L_8070BEA;
    case 0x8070BECu: goto L_8070BEC;
    case 0x8070BEEu: goto L_8070BEE;
    default: goto bad;
    }
L_8070B6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8070B6E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8070B70: cyc -= 2; r14 = 0x8077B74u;
L_8070B72: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8070B75u; pc = t & ~1u; goto out; }
L_8070B74: cyc -= 2; CMP(r0, 0x0u);
L_8070B76: cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070B78: cyc -= 2; r6 = 0x3003F80u;
L_8070B7A: cyc -= 2; r0 = rd8(r6 + 27);
L_8070B7C: cyc -= 2; CMP(r0, 0x0u);
L_8070B7E: cyc -= 2; if (!fz) goto L_8070B94;
L_8070B80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070B82: cyc -= 2; r14 = 0x8003B86u;
L_8070B84: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8070B87u; pc = t & ~1u; goto out; }
L_8070B86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070B88: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8070B8A: cyc -= 2; r1 = rd8(r0 + 0);
L_8070B8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070B8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8070B90: cyc -= 2; CMP(r0, 0x0u);
L_8070B92: cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070B94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070B96: cyc -= 2; r14 = 0x806EB9Au;
L_8070B98: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8070B9Bu; pc = t & ~1u; goto out; }
L_8070B9A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070B9C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8070B9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070BA0: cyc -= 2; r14 = 0x8003BA4u;
L_8070BA2: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8070BA5u; pc = t & ~1u; goto out; }
L_8070BA4: cyc -= 2; CMP(r0, 0x0u);
L_8070BA6: cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070BA8: cyc -= 2; w8(r6 + 2, r0);
L_8070BAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070BAC: cyc -= 2; r14 = 0x8003BB0u;
L_8070BAE: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8070BB1u; pc = t & ~1u; goto out; }
L_8070BB0: cyc -= 2; r0 = ldr32(r5 + 116);
L_8070BB2: cyc -= 2; CMP(r0, 0x0u);
L_8070BB4: cyc -= 2; if (fz) goto L_8070BBA;
L_8070BB6: cyc -= 2; r14 = 0x8003BBAu;
L_8070BB8: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8070BBBu; pc = t & ~1u; goto out; }
L_8070BBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070BBC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8070BBE: cyc -= 2; r14 = 0x8007BC2u;
L_8070BC0: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x8070BC3u; pc = t & ~1u; goto out; }
L_8070BC2: cyc -= 2; r0 = rd8(r6 + 20);
L_8070BC4: cyc -= 2; CMP(r0, 0x0u);
L_8070BC6: cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070BC8: cyc -= 2; r14 = 0x8079BCCu;
L_8070BCA: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8070BCDu; pc = t & ~1u; goto out; }
L_8070BCC: cyc -= 2; r14 = 0x8077BD0u;
L_8070BCE: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8070BD1u; pc = t & ~1u; goto out; }
L_8070BD0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070BD2: cyc -= 2; CMP(r4, 0x0u);
L_8070BD4: cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070BD6: cyc -= 2; r14 = 0x8078BDAu;
L_8070BD8: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x8070BDBu; pc = t & ~1u; goto out; }
L_8070BDA: cyc -= 2; CMP(r0, 0x0u);
L_8070BDC: cyc -= 2; if (fz) goto L_8070BE8;
L_8070BDE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8070BE0: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8070BE2: cyc -= 2; r0 = rd8(r0 + 0);
L_8070BE4: cyc -= 2; CMP(r0, 0x0u);
L_8070BE6: cyc -= 2; if (fz) { pc = 0x8070BF4u; goto out; }
L_8070BE8: cyc -= 2; w8(r6 + 2, r4);
L_8070BEA: cyc -= 2; r14 = 0x8078BEEu;
L_8070BEC: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8070BEFu; pc = t & ~1u; goto out; }
L_8070BEE: cyc -= 2; { pc = 0x8070C42u; goto out; }
    pc = 0x8070BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5764(void)
{
    REGS();
    switch (pc) {
    case 0x8070BF4u: goto L_8070BF4;
    case 0x8070BF6u: goto L_8070BF6;
    case 0x8070BF8u: goto L_8070BF8;
    case 0x8070BFAu: goto L_8070BFA;
    case 0x8070BFCu: goto L_8070BFC;
    case 0x8070BFEu: goto L_8070BFE;
    case 0x8070C00u: goto L_8070C00;
    case 0x8070C02u: goto L_8070C02;
    case 0x8070C04u: goto L_8070C04;
    case 0x8070C06u: goto L_8070C06;
    case 0x8070C08u: goto L_8070C08;
    case 0x8070C0Au: goto L_8070C0A;
    case 0x8070C0Cu: goto L_8070C0C;
    case 0x8070C0Eu: goto L_8070C0E;
    case 0x8070C10u: goto L_8070C10;
    case 0x8070C12u: goto L_8070C12;
    case 0x8070C14u: goto L_8070C14;
    case 0x8070C16u: goto L_8070C16;
    default: goto bad;
    }
L_8070BF4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8070BF6: cyc -= 2; w8(r5 + 14, r0);
L_8070BF8: cyc -= 2; r1 = rd8(r6 + 5);
L_8070BFA: cyc -= 2; r0 = rd8(r6 + 11);
L_8070BFC: cyc -= 2; r0 |= r1; NZ(r0);
L_8070BFE: cyc -= 2; CMP(r0, 0x0u);
L_8070C00: cyc -= 2; if (!fz) { pc = 0x8070C2Au; goto out; }
L_8070C02: cyc -= 2; r1 = ldr32(r6 + 48);
L_8070C04: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070C06: cyc -= 2; r0 &= r1; NZ(r0);
L_8070C08: cyc -= 2; CMP(r0, 0x0u);
L_8070C0A: cyc -= 2; if (!fz) { pc = 0x8070C2Au; goto out; }
L_8070C0C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070C0E: cyc -= 2; r1 &= r0; NZ(r1);
L_8070C10: cyc -= 2; CMP(r1, 0x0u);
L_8070C12: cyc -= 2; if (fz) { pc = 0x8070C1Cu; goto out; }
L_8070C14: cyc -= 2; r0 = 0x424u;
L_8070C16: cyc -= 2; { pc = 0x8070C20u; goto out; }
    pc = 0x8070C18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5765(void)
{
    REGS();
    switch (pc) {
    case 0x8070C1Cu: goto L_8070C1C;
    case 0x8070C1Eu: goto L_8070C1E;
    case 0x8070C20u: goto L_8070C20;
    case 0x8070C22u: goto L_8070C22;
    case 0x8070C24u: goto L_8070C24;
    case 0x8070C26u: goto L_8070C26;
    case 0x8070C28u: goto L_8070C28;
    case 0x8070C2Au: goto L_8070C2A;
    case 0x8070C2Cu: goto L_8070C2C;
    case 0x8070C2Eu: goto L_8070C2E;
    case 0x8070C30u: goto L_8070C30;
    case 0x8070C32u: goto L_8070C32;
    case 0x8070C34u: goto L_8070C34;
    case 0x8070C36u: goto L_8070C36;
    case 0x8070C38u: goto L_8070C38;
    case 0x8070C3Au: goto L_8070C3A;
    case 0x8070C3Cu: goto L_8070C3C;
    case 0x8070C3Eu: goto L_8070C3E;
    case 0x8070C40u: goto L_8070C40;
    case 0x8070C42u: goto L_8070C42;
    case 0x8070C44u: goto L_8070C44;
    case 0x8070C46u: goto L_8070C46;
    case 0x8070C48u: goto L_8070C48;
    case 0x8070C4Au: goto L_8070C4A;
    case 0x8070C4Cu: goto L_8070C4C;
    case 0x8070C4Eu: goto L_8070C4E;
    case 0x8070C50u: goto L_8070C50;
    case 0x8070C52u: goto L_8070C52;
    case 0x8070C54u: goto L_8070C54;
    case 0x8070C56u: goto L_8070C56;
    case 0x8070C58u: goto L_8070C58;
    case 0x8070C5Au: goto L_8070C5A;
    case 0x8070C5Cu: goto L_8070C5C;
    case 0x8070C5Eu: goto L_8070C5E;
    case 0x8070C60u: goto L_8070C60;
    case 0x8070C62u: goto L_8070C62;
    case 0x8070C64u: goto L_8070C64;
    case 0x8070C66u: goto L_8070C66;
    case 0x8070C68u: goto L_8070C68;
    case 0x8070C6Au: goto L_8070C6A;
    case 0x8070C6Cu: goto L_8070C6C;
    case 0x8070C6Eu: goto L_8070C6E;
    case 0x8070C70u: goto L_8070C70;
    case 0x8070C72u: goto L_8070C72;
    case 0x8070C74u: goto L_8070C74;
    case 0x8070C76u: goto L_8070C76;
    case 0x8070C78u: goto L_8070C78;
    case 0x8070C7Au: goto L_8070C7A;
    case 0x8070C7Cu: goto L_8070C7C;
    default: goto bad;
    }
L_8070C1C: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8070C1E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8070C20: cyc -= 2; w16(r6 + 8, r0);
L_8070C22: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8070C24: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8070C26: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8070C28: cyc -= 2; w8(r1 + 0, r0);
L_8070C2A: cyc -= 2; r0 = rd8(r5 + 13);
L_8070C2C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8070C2E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8070C30: cyc -= 2; w8(r5 + 13, r0);
L_8070C32: cyc -= 2; r14 = 0x8077C36u;
L_8070C34: cyc -= 2; { u32 t = r14 + 3414; r14 = 0x8070C37u; pc = t & ~1u; goto out; }
L_8070C36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070C38: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8070C3A: cyc -= 2; w8(r0 + 0, r4);
L_8070C3C: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8070C3E: cyc -= 2; r14 = 0x80A1C42u;
L_8070C40: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x8070C43u; pc = t & ~1u; goto out; }
L_8070C42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8070C44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070C46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070C48: cyc -= 2; r2 = 0x3003F80u;
L_8070C4A: cyc -= 2; r1 = rd8(r2 + 5);
L_8070C4C: cyc -= 2; r0 = rd8(r2 + 11);
L_8070C4E: cyc -= 2; r0 |= r1; NZ(r0);
L_8070C50: cyc -= 2; CMP(r0, 0x0u);
L_8070C52: cyc -= 2; if (!fz) goto L_8070C64;
L_8070C54: cyc -= 2; r0 = ldr32(r2 + 48);
L_8070C56: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070C58: cyc -= 2; r0 &= r1; NZ(r0);
L_8070C5A: cyc -= 2; CMP(r0, 0x0u);
L_8070C5C: cyc -= 2; if (!fz) goto L_8070C64;
L_8070C5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070C60: cyc -= 2; r14 = 0x8003C64u;
L_8070C62: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8070C65u; pc = t & ~1u; goto out; }
L_8070C64: cyc -= 2; r0 = rd8(r4 + 14);
L_8070C66: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8070C68: cyc -= 2; w8(r4 + 14, r0);
L_8070C6A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8070C6C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8070C6E: cyc -= 2; CMP(r0, 0xFFu);
L_8070C70: cyc -= 2; if (!fz) goto L_8070C7C;
L_8070C72: cyc -= 2; r1 = 0x3003F80u;
L_8070C74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8070C76: cyc -= 2; w8(r1 + 2, r0);
L_8070C78: cyc -= 2; r14 = 0x8077C7Cu;
L_8070C7A: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x8070C7Du; pc = t & ~1u; goto out; }
L_8070C7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5766(void)
{
    REGS();
    switch (pc) {
    case 0x8070C84u: goto L_8070C84;
    case 0x8070C86u: goto L_8070C86;
    case 0x8070C88u: goto L_8070C88;
    case 0x8070C8Au: goto L_8070C8A;
    case 0x8070C8Cu: goto L_8070C8C;
    case 0x8070C8Eu: goto L_8070C8E;
    case 0x8070C90u: goto L_8070C90;
    case 0x8070C92u: goto L_8070C92;
    case 0x8070C94u: goto L_8070C94;
    case 0x8070C96u: goto L_8070C96;
    case 0x8070C98u: goto L_8070C98;
    case 0x8070C9Au: goto L_8070C9A;
    case 0x8070C9Cu: goto L_8070C9C;
    case 0x8070C9Eu: goto L_8070C9E;
    case 0x8070CA0u: goto L_8070CA0;
    case 0x8070CA2u: goto L_8070CA2;
    case 0x8070CA4u: goto L_8070CA4;
    case 0x8070CA6u: goto L_8070CA6;
    case 0x8070CA8u: goto L_8070CA8;
    case 0x8070CAAu: goto L_8070CAA;
    case 0x8070CACu: goto L_8070CAC;
    case 0x8070CAEu: goto L_8070CAE;
    default: goto bad;
    }
L_8070C84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8070C86: cyc -= 2; r3 = 0x3003F80u;
L_8070C88: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8070C8A: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8070C8C: cyc -= 2; r1 = 0x16u; NZ(r1);
L_8070C8E: cyc -= 2; w8(r2 + 0, r1);
L_8070C90: cyc -= 2; r1 = ldr32(r3 + 48);
L_8070C92: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8070C94: cyc -= 2; r1 |= r2; NZ(r1);
L_8070C96: cyc -= 2; w32(r3 + 48, r1);
L_8070C98: cyc -= 2; r2 = rd8(r0 + 16);
L_8070C9A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8070C9C: cyc -= 2; r1 &= r2; NZ(r1);
L_8070C9E: cyc -= 2; w8(r0 + 16, r1);
L_8070CA0: cyc -= 2; r2 = 0x811B1DCu;
L_8070CA2: cyc -= 2; r1 = rd8(r0 + 13);
L_8070CA4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8070CA6: cyc -= 2; ADDS(r1, r1, r2);
L_8070CA8: cyc -= 2; r1 = ldr32(r1 + 0);
L_8070CAA: cyc -= 2; r14 = 0x8000CAEu;
L_8070CAC: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8070CAFu; pc = t & ~1u; goto out; }
L_8070CAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070CB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5767(void)
{
    REGS();
    switch (pc) {
    case 0x8070CB8u: goto L_8070CB8;
    case 0x8070CBAu: goto L_8070CBA;
    case 0x8070CBCu: goto L_8070CBC;
    case 0x8070CBEu: goto L_8070CBE;
    case 0x8070CC0u: goto L_8070CC0;
    case 0x8070CC2u: goto L_8070CC2;
    case 0x8070CC4u: goto L_8070CC4;
    case 0x8070CC6u: goto L_8070CC6;
    case 0x8070CC8u: goto L_8070CC8;
    case 0x8070CCAu: goto L_8070CCA;
    case 0x8070CCCu: goto L_8070CCC;
    case 0x8070CCEu: goto L_8070CCE;
    case 0x8070CD0u: goto L_8070CD0;
    case 0x8070CD2u: goto L_8070CD2;
    case 0x8070CD4u: goto L_8070CD4;
    case 0x8070CD6u: goto L_8070CD6;
    case 0x8070CD8u: goto L_8070CD8;
    case 0x8070CDAu: goto L_8070CDA;
    case 0x8070CDCu: goto L_8070CDC;
    case 0x8070CDEu: goto L_8070CDE;
    case 0x8070CE0u: goto L_8070CE0;
    case 0x8070CE2u: goto L_8070CE2;
    case 0x8070CE4u: goto L_8070CE4;
    case 0x8070CE6u: goto L_8070CE6;
    default: goto bad;
    }
L_8070CB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8070CBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070CBC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070CBE: cyc -= 2; w8(r4 + 13, r0);
L_8070CC0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8070CC2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8070CC4: cyc -= 2; r1 = rd8(r2 + 0);
L_8070CC6: cyc -= 2; SUBS(r0, r0, 0x3Au);
L_8070CC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8070CCA: cyc -= 2; w8(r2 + 0, r0);
L_8070CCC: cyc -= 2; r5 = 0x3003F80u;
L_8070CCE: cyc -= 2; r1 = ldr32(r5 + 48);
L_8070CD0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070CD2: cyc -= 2; r0 &= r1; NZ(r0);
L_8070CD4: cyc -= 2; CMP(r0, 0x0u);
L_8070CD6: cyc -= 2; if (fz) { pc = 0x8070CF0u; goto out; }
L_8070CD8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8070CDA: cyc -= 2; w8(r4 + 14, r0);
L_8070CDC: cyc -= 2; r0 = 0xC19u;
L_8070CDE: cyc -= 2; w16(r5 + 8, r0);
L_8070CE0: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8070CE2: cyc -= 2; r14 = 0x80A1CE6u;
L_8070CE4: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x8070CE7u; pc = t & ~1u; goto out; }
L_8070CE6: cyc -= 2; { pc = 0x8070D20u; goto out; }
    pc = 0x8070CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5768(void)
{
    REGS();
    switch (pc) {
    case 0x8070CF0u: goto L_8070CF0;
    case 0x8070CF2u: goto L_8070CF2;
    case 0x8070CF4u: goto L_8070CF4;
    case 0x8070CF6u: goto L_8070CF6;
    case 0x8070CF8u: goto L_8070CF8;
    case 0x8070CFAu: goto L_8070CFA;
    case 0x8070CFCu: goto L_8070CFC;
    case 0x8070CFEu: goto L_8070CFE;
    case 0x8070D00u: goto L_8070D00;
    case 0x8070D02u: goto L_8070D02;
    case 0x8070D04u: goto L_8070D04;
    case 0x8070D06u: goto L_8070D06;
    case 0x8070D08u: goto L_8070D08;
    case 0x8070D0Au: goto L_8070D0A;
    case 0x8070D0Cu: goto L_8070D0C;
    case 0x8070D0Eu: goto L_8070D0E;
    case 0x8070D10u: goto L_8070D10;
    case 0x8070D12u: goto L_8070D12;
    case 0x8070D14u: goto L_8070D14;
    case 0x8070D16u: goto L_8070D16;
    default: goto bad;
    }
L_8070CF0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070CF2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8070CF4: cyc -= 2; r1 &= r0; NZ(r1);
L_8070CF6: cyc -= 2; CMP(r1, 0x0u);
L_8070CF8: cyc -= 2; if (!fz) goto L_8070D00;
L_8070CFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070CFC: cyc -= 2; r14 = 0x8003D00u;
L_8070CFE: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8070D01u; pc = t & ~1u; goto out; }
L_8070D00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070D02: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8070D04: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8070D06: cyc -= 2; r14 = 0x80A1D0Au;
L_8070D08: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8070D0Bu; pc = t & ~1u; goto out; }
L_8070D0A: cyc -= 2; r0 = ldr32(r5 + 48);
L_8070D0C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8070D0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8070D10: cyc -= 2; CMP(r0, 0x0u);
L_8070D12: cyc -= 2; if (!fz) { pc = 0x8070D1Cu; goto out; }
L_8070D14: cyc -= 2; r0 = 0x72Cu;
L_8070D16: cyc -= 2; { pc = 0x8070D1Eu; goto out; }
    pc = 0x8070D18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5769(void)
{
    REGS();
    switch (pc) {
    case 0x8070D1Cu: goto L_8070D1C;
    case 0x8070D1Eu: goto L_8070D1E;
    case 0x8070D20u: goto L_8070D20;
    case 0x8070D22u: goto L_8070D22;
    case 0x8070D24u: goto L_8070D24;
    default: goto bad;
    }
L_8070D1C: cyc -= 2; r0 = 0x44Cu;
L_8070D1E: cyc -= 2; w16(r5 + 8, r0);
L_8070D20: cyc -= 2; r14 = 0x8076D24u;
L_8070D22: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8070D25u; pc = t & ~1u; goto out; }
L_8070D24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070D26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5770(void)
{
    REGS();
    switch (pc) {
    case 0x8070D2Cu: goto L_8070D2C;
    case 0x8070D2Eu: goto L_8070D2E;
    case 0x8070D30u: goto L_8070D30;
    case 0x8070D32u: goto L_8070D32;
    case 0x8070D34u: goto L_8070D34;
    case 0x8070D36u: goto L_8070D36;
    case 0x8070D38u: goto L_8070D38;
    case 0x8070D3Au: goto L_8070D3A;
    case 0x8070D3Cu: goto L_8070D3C;
    case 0x8070D3Eu: goto L_8070D3E;
    case 0x8070D40u: goto L_8070D40;
    case 0x8070D42u: goto L_8070D42;
    case 0x8070D44u: goto L_8070D44;
    case 0x8070D46u: goto L_8070D46;
    case 0x8070D48u: goto L_8070D48;
    case 0x8070D4Au: goto L_8070D4A;
    case 0x8070D4Cu: goto L_8070D4C;
    case 0x8070D4Eu: goto L_8070D4E;
    default: goto bad;
    }
L_8070D2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8070D2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070D30: cyc -= 2; r14 = 0x8003D34u;
L_8070D32: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8070D35u; pc = t & ~1u; goto out; }
L_8070D34: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8070D36: cyc -= 2; r3 = 0x3003F80u;
L_8070D38: cyc -= 2; r0 = ldr32(r3 + 48);
L_8070D3A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8070D3C: cyc -= 2; r0 &= r2; NZ(r0);
L_8070D3E: cyc -= 2; CMP(r0, 0x0u);
L_8070D40: cyc -= 2; if (fz) { pc = 0x8070D54u; goto out; }
L_8070D42: cyc -= 2; r0 = rd8(r4 + 14);
L_8070D44: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8070D46: cyc -= 2; w8(r4 + 14, r0);
L_8070D48: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8070D4A: cyc -= 2; CMP(r0, 0x0u);
L_8070D4C: cyc -= 2; if (!fz) { pc = 0x8070D7Au; goto out; }
L_8070D4E: cyc -= 2; { pc = 0x8070D7Eu; goto out; }
    pc = 0x8070D50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5771(void)
{
    REGS();
    switch (pc) {
    case 0x8070D54u: goto L_8070D54;
    case 0x8070D56u: goto L_8070D56;
    case 0x8070D58u: goto L_8070D58;
    case 0x8070D5Au: goto L_8070D5A;
    case 0x8070D5Cu: goto L_8070D5C;
    case 0x8070D5Eu: goto L_8070D5E;
    case 0x8070D60u: goto L_8070D60;
    case 0x8070D62u: goto L_8070D62;
    case 0x8070D64u: goto L_8070D64;
    case 0x8070D66u: goto L_8070D66;
    case 0x8070D68u: goto L_8070D68;
    case 0x8070D6Au: goto L_8070D6A;
    case 0x8070D6Cu: goto L_8070D6C;
    case 0x8070D6Eu: goto L_8070D6E;
    case 0x8070D70u: goto L_8070D70;
    default: goto bad;
    }
L_8070D54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070D56: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8070D58: cyc -= 2; r1 = rd8(r0 + 0);
L_8070D5A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8070D5C: cyc -= 2; r0 &= r1; NZ(r0);
L_8070D5E: cyc -= 2; CMP(r0, 0x0u);
L_8070D60: cyc -= 2; if (fz) { pc = 0x8070D7Au; goto out; }
L_8070D62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070D64: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8070D66: cyc -= 2; r0 = rd8(r0 + 0);
L_8070D68: cyc -= 2; CMP(r0, 0xCEu);
L_8070D6A: cyc -= 2; if (fz) { pc = 0x8070D78u; goto out; }
L_8070D6C: cyc -= 2; r0 = 0x2CEu;
L_8070D6E: cyc -= 2; w16(r3 + 8, r0);
L_8070D70: cyc -= 2; { pc = 0x8070D7Au; goto out; }
    pc = 0x8070D72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5772(void)
{
    REGS();
    switch (pc) {
    case 0x8070D78u: goto L_8070D78;
    case 0x8070D7Au: goto L_8070D7A;
    case 0x8070D7Cu: goto L_8070D7C;
    case 0x8070D7Eu: goto L_8070D7E;
    case 0x8070D80u: goto L_8070D80;
    case 0x8070D82u: goto L_8070D82;
    case 0x8070D84u: goto L_8070D84;
    case 0x8070D86u: goto L_8070D86;
    case 0x8070D88u: goto L_8070D88;
    case 0x8070D8Au: goto L_8070D8A;
    case 0x8070D8Cu: goto L_8070D8C;
    case 0x8070D8Eu: goto L_8070D8E;
    case 0x8070D90u: goto L_8070D90;
    case 0x8070D92u: goto L_8070D92;
    case 0x8070D94u: goto L_8070D94;
    case 0x8070D96u: goto L_8070D96;
    case 0x8070D98u: goto L_8070D98;
    case 0x8070D9Au: goto L_8070D9A;
    case 0x8070D9Cu: goto L_8070D9C;
    case 0x8070D9Eu: goto L_8070D9E;
    case 0x8070DA0u: goto L_8070DA0;
    case 0x8070DA2u: goto L_8070DA2;
    case 0x8070DA4u: goto L_8070DA4;
    case 0x8070DA6u: goto L_8070DA6;
    case 0x8070DA8u: goto L_8070DA8;
    case 0x8070DAAu: goto L_8070DAA;
    case 0x8070DACu: goto L_8070DAC;
    case 0x8070DAEu: goto L_8070DAE;
    case 0x8070DB0u: goto L_8070DB0;
    case 0x8070DB2u: goto L_8070DB2;
    case 0x8070DB4u: goto L_8070DB4;
    case 0x8070DB6u: goto L_8070DB6;
    default: goto bad;
    }
L_8070D78: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8070D7A: cyc -= 2; CMP(r5, 0x0u);
L_8070D7C: cyc -= 2; if (fz) goto L_8070DB6;
L_8070D7E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8070D80: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8070D82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8070D84: cyc -= 2; w8(r1 + 0, r0);
L_8070D86: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8070D88: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8070D8A: cyc -= 2; w8(r1 + 0, r0);
L_8070D8C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8070D8E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8070D90: cyc -= 2; r1 = rd8(r2 + 0);
L_8070D92: cyc -= 2; SUBS(r0, r0, 0x59u);
L_8070D94: cyc -= 2; r0 &= r1; NZ(r0);
L_8070D96: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8070D98: cyc -= 2; r0 |= r1; NZ(r0);
L_8070D9A: cyc -= 2; w8(r2 + 0, r0);
L_8070D9C: cyc -= 2; r1 = rd8(r4 + 24);
L_8070D9E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8070DA0: cyc -= 2; SUBS(r0, 0u, r0);
L_8070DA2: cyc -= 2; r0 &= r1; NZ(r0);
L_8070DA4: cyc -= 2; w8(r4 + 24, r0);
L_8070DA6: cyc -= 2; r2 = 0x3003F80u;
L_8070DA8: cyc -= 2; r0 = ldr32(r2 + 48);
L_8070DAA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8070DAC: cyc -= 2; SUBS(r1, 0u, r1);
L_8070DAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8070DB0: cyc -= 2; w32(r2 + 48, r0);
L_8070DB2: cyc -= 2; r14 = 0x8078DB6u;
L_8070DB4: cyc -= 2; { u32 t = r14 + 206; r14 = 0x8070DB7u; pc = t & ~1u; goto out; }
L_8070DB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070DB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5773(void)
{
    REGS();
    switch (pc) {
    case 0x8070DBCu: goto L_8070DBC;
    case 0x8070DBEu: goto L_8070DBE;
    case 0x8070DC0u: goto L_8070DC0;
    case 0x8070DC2u: goto L_8070DC2;
    case 0x8070DC4u: goto L_8070DC4;
    case 0x8070DC6u: goto L_8070DC6;
    case 0x8070DC8u: goto L_8070DC8;
    case 0x8070DCAu: goto L_8070DCA;
    case 0x8070DCCu: goto L_8070DCC;
    case 0x8070DCEu: goto L_8070DCE;
    case 0x8070DD0u: goto L_8070DD0;
    case 0x8070DD2u: goto L_8070DD2;
    case 0x8070DD4u: goto L_8070DD4;
    case 0x8070DD6u: goto L_8070DD6;
    case 0x8070DD8u: goto L_8070DD8;
    case 0x8070DDAu: goto L_8070DDA;
    case 0x8070DDCu: goto L_8070DDC;
    case 0x8070DDEu: goto L_8070DDE;
    case 0x8070DE0u: goto L_8070DE0;
    case 0x8070DE2u: goto L_8070DE2;
    case 0x8070DE4u: goto L_8070DE4;
    case 0x8070DE6u: goto L_8070DE6;
    case 0x8070DE8u: goto L_8070DE8;
    case 0x8070DEAu: goto L_8070DEA;
    case 0x8070DECu: goto L_8070DEC;
    case 0x8070DEEu: goto L_8070DEE;
    case 0x8070DF0u: goto L_8070DF0;
    case 0x8070DF2u: goto L_8070DF2;
    case 0x8070DF4u: goto L_8070DF4;
    case 0x8070DF6u: goto L_8070DF6;
    case 0x8070DF8u: goto L_8070DF8;
    case 0x8070DFAu: goto L_8070DFA;
    case 0x8070DFCu: goto L_8070DFC;
    case 0x8070DFEu: goto L_8070DFE;
    case 0x8070E00u: goto L_8070E00;
    case 0x8070E02u: goto L_8070E02;
    case 0x8070E04u: goto L_8070E04;
    case 0x8070E06u: goto L_8070E06;
    case 0x8070E08u: goto L_8070E08;
    case 0x8070E0Au: goto L_8070E0A;
    case 0x8070E0Cu: goto L_8070E0C;
    case 0x8070E0Eu: goto L_8070E0E;
    case 0x8070E10u: goto L_8070E10;
    case 0x8070E12u: goto L_8070E12;
    case 0x8070E14u: goto L_8070E14;
    case 0x8070E16u: goto L_8070E16;
    case 0x8070E18u: goto L_8070E18;
    case 0x8070E1Au: goto L_8070E1A;
    case 0x8070E1Cu: goto L_8070E1C;
    case 0x8070E1Eu: goto L_8070E1E;
    case 0x8070E20u: goto L_8070E20;
    case 0x8070E22u: goto L_8070E22;
    default: goto bad;
    }
L_8070DBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8070DBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070DC0: cyc -= 2; r5 = 0x3003F80u;
L_8070DC2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8070DC4: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8070DC6: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8070DC8: cyc -= 2; w8(r1 + 0, r0);
L_8070DCA: cyc -= 2; r1 = 0x811B1E4u;
L_8070DCC: cyc -= 2; r0 = rd8(r4 + 13);
L_8070DCE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8070DD0: cyc -= 2; ADDS(r0, r0, r1);
L_8070DD2: cyc -= 2; r1 = ldr32(r0 + 0);
L_8070DD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070DD6: cyc -= 2; r14 = 0x8000DDAu;
L_8070DD8: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8070DDBu; pc = t & ~1u; goto out; }
L_8070DDA: cyc -= 2; r0 = rd8(r4 + 13);
L_8070DDC: cyc -= 2; CMP(r0, 0x7u);
L_8070DDE: cyc -= 2; if (fz) { pc = 0x8070E38u; goto out; }
L_8070DE0: cyc -= 2; CMP(r0, 0x2u);
L_8070DE2: cyc -= 2; if (!fc || fz) { pc = 0x8070E38u; goto out; }
L_8070DE4: cyc -= 2; r0 = ldr32(r5 + 48);
L_8070DE6: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8070DE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8070DEA: cyc -= 2; CMP(r0, 0x0u);
L_8070DEC: cyc -= 2; if (fz) { pc = 0x8070E38u; goto out; }
L_8070DEE: cyc -= 2; r0 = 0x3000FF0u;
L_8070DF0: cyc -= 2; r1 = ldr16(r0 + 2);
L_8070DF2: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8070DF4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070DF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8070DF8: cyc -= 2; CMP(r0, 0x0u);
L_8070DFA: cyc -= 2; if (fz) { pc = 0x8070E38u; goto out; }
L_8070DFC: cyc -= 2; r14 = 0x8051E00u;
L_8070DFE: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8070E01u; pc = t & ~1u; goto out; }
L_8070E00: cyc -= 2; CMP(r0, 0x0u);
L_8070E02: cyc -= 2; if (!fz) goto L_8070E0C;
L_8070E04: cyc -= 2; r0 = 0x2033A90u;
L_8070E06: cyc -= 2; r0 = rd8(r0 + 23);
L_8070E08: cyc -= 2; CMP(r0, 0x3u);
L_8070E0A: cyc -= 2; if (!fz) { pc = 0x8070E34u; goto out; }
L_8070E0C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070E0E: cyc -= 2; w8(r4 + 13, r0);
L_8070E10: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8070E12: cyc -= 2; w8(r4 + 14, r0);
L_8070E14: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070E16: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8070E18: cyc -= 2; r14 = 0x804EE1Cu;
L_8070E1A: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8070E1Du; pc = t & ~1u; goto out; }
L_8070E1C: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8070E1E: cyc -= 2; r14 = 0x80A1E22u;
L_8070E20: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8070E23u; pc = t & ~1u; goto out; }
L_8070E22: cyc -= 2; { pc = 0x8070E38u; goto out; }
    pc = 0x8070E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5774(void)
{
    REGS();
    switch (pc) {
    case 0x8070E34u: goto L_8070E34;
    case 0x8070E36u: goto L_8070E36;
    case 0x8070E38u: goto L_8070E38;
    default: goto bad;
    }
L_8070E34: cyc -= 2; r14 = 0x8049E38u;
L_8070E36: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8070E39u; pc = t & ~1u; goto out; }
L_8070E38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070E3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5775(void)
{
    REGS();
    switch (pc) {
    case 0x8070E3Cu: goto L_8070E3C;
    case 0x8070E3Eu: goto L_8070E3E;
    case 0x8070E40u: goto L_8070E40;
    case 0x8070E42u: goto L_8070E42;
    case 0x8070E44u: goto L_8070E44;
    case 0x8070E46u: goto L_8070E46;
    case 0x8070E48u: goto L_8070E48;
    case 0x8070E4Au: goto L_8070E4A;
    case 0x8070E4Cu: goto L_8070E4C;
    case 0x8070E4Eu: goto L_8070E4E;
    case 0x8070E50u: goto L_8070E50;
    case 0x8070E52u: goto L_8070E52;
    case 0x8070E54u: goto L_8070E54;
    case 0x8070E56u: goto L_8070E56;
    case 0x8070E58u: goto L_8070E58;
    case 0x8070E5Au: goto L_8070E5A;
    case 0x8070E5Cu: goto L_8070E5C;
    case 0x8070E5Eu: goto L_8070E5E;
    case 0x8070E60u: goto L_8070E60;
    case 0x8070E62u: goto L_8070E62;
    case 0x8070E64u: goto L_8070E64;
    case 0x8070E66u: goto L_8070E66;
    case 0x8070E68u: goto L_8070E68;
    case 0x8070E6Au: goto L_8070E6A;
    case 0x8070E6Cu: goto L_8070E6C;
    case 0x8070E6Eu: goto L_8070E6E;
    case 0x8070E70u: goto L_8070E70;
    case 0x8070E72u: goto L_8070E72;
    case 0x8070E74u: goto L_8070E74;
    case 0x8070E76u: goto L_8070E76;
    case 0x8070E78u: goto L_8070E78;
    case 0x8070E7Au: goto L_8070E7A;
    case 0x8070E7Cu: goto L_8070E7C;
    case 0x8070E7Eu: goto L_8070E7E;
    case 0x8070E80u: goto L_8070E80;
    case 0x8070E82u: goto L_8070E82;
    case 0x8070E84u: goto L_8070E84;
    case 0x8070E86u: goto L_8070E86;
    case 0x8070E88u: goto L_8070E88;
    case 0x8070E8Au: goto L_8070E8A;
    case 0x8070E8Cu: goto L_8070E8C;
    case 0x8070E8Eu: goto L_8070E8E;
    case 0x8070E90u: goto L_8070E90;
    case 0x8070E92u: goto L_8070E92;
    case 0x8070E94u: goto L_8070E94;
    case 0x8070E96u: goto L_8070E96;
    case 0x8070E98u: goto L_8070E98;
    case 0x8070E9Au: goto L_8070E9A;
    case 0x8070E9Cu: goto L_8070E9C;
    case 0x8070E9Eu: goto L_8070E9E;
    case 0x8070EA0u: goto L_8070EA0;
    case 0x8070EA2u: goto L_8070EA2;
    case 0x8070EA4u: goto L_8070EA4;
    case 0x8070EA6u: goto L_8070EA6;
    case 0x8070EA8u: goto L_8070EA8;
    case 0x8070EAAu: goto L_8070EAA;
    case 0x8070EACu: goto L_8070EAC;
    case 0x8070EAEu: goto L_8070EAE;
    case 0x8070EB0u: goto L_8070EB0;
    case 0x8070EB2u: goto L_8070EB2;
    case 0x8070EB4u: goto L_8070EB4;
    case 0x8070EB6u: goto L_8070EB6;
    case 0x8070EB8u: goto L_8070EB8;
    case 0x8070EBAu: goto L_8070EBA;
    case 0x8070EBCu: goto L_8070EBC;
    case 0x8070EBEu: goto L_8070EBE;
    case 0x8070EC0u: goto L_8070EC0;
    case 0x8070EC2u: goto L_8070EC2;
    case 0x8070EC4u: goto L_8070EC4;
    case 0x8070EC6u: goto L_8070EC6;
    case 0x8070EC8u: goto L_8070EC8;
    case 0x8070ECAu: goto L_8070ECA;
    case 0x8070ECCu: goto L_8070ECC;
    case 0x8070ECEu: goto L_8070ECE;
    case 0x8070ED0u: goto L_8070ED0;
    case 0x8070ED2u: goto L_8070ED2;
    case 0x8070ED4u: goto L_8070ED4;
    case 0x8070ED6u: goto L_8070ED6;
    default: goto bad;
    }
L_8070E3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8070E3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070E40: cyc -= 2; r1 = rd8(r4 + 16);
L_8070E42: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8070E44: cyc -= 2; r0 &= r1; NZ(r0);
L_8070E46: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8070E48: cyc -= 2; w8(r4 + 16, r0);
L_8070E4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070E4C: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8070E4E: cyc -= 2; w8(r0 + 0, r1);
L_8070E50: cyc -= 2; r0 = 0x2033A90u;
L_8070E52: cyc -= 2; r3 = ldr16(r0 + 18);
L_8070E54: cyc -= 2; r5 = ldr16(r0 + 20);
L_8070E56: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8070E58: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8070E5A: cyc -= 2; CMP(r2, r3);
L_8070E5C: cyc -= 2; if (!fz) goto L_8070E66;
L_8070E5E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8070E60: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8070E62: cyc -= 2; CMP(r0, r5);
L_8070E64: cyc -= 2; if (fz) goto L_8070E80;
L_8070E66: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8070E68: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8070E6A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8070E6C: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8070E6E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8070E70: cyc -= 2; r14 = 0x8003E74u;
L_8070E72: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8070E75u; pc = t & ~1u; goto out; }
L_8070E74: cyc -= 2; w8(r4 + 21, r0);
L_8070E76: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070E78: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070E7A: cyc -= 2; w16(r4 + 36, r0);
L_8070E7C: cyc -= 2; r14 = 0x8078E80u;
L_8070E7E: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x8070E81u; pc = t & ~1u; goto out; }
L_8070E80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070E82: cyc -= 2; r14 = 0x8072E86u;
L_8070E84: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8070E87u; pc = t & ~1u; goto out; }
L_8070E86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070E88: cyc -= 2; r14 = 0x8003E8Cu;
L_8070E8A: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8070E8Du; pc = t & ~1u; goto out; }
L_8070E8C: cyc -= 2; r2 = 0x3003F80u;
L_8070E8E: cyc -= 2; r0 = rd8(r2 + 2);
L_8070E90: cyc -= 2; CMP(r0, 0x0u);
L_8070E92: cyc -= 2; if (!fz) goto L_8070EB8;
L_8070E94: cyc -= 2; r0 = ldr32(r2 + 48);
L_8070E96: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8070E98: cyc -= 2; r0 |= r1; NZ(r0);
L_8070E9A: cyc -= 2; w32(r2 + 48, r0);
L_8070E9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8070E9E: cyc -= 2; w8(r4 + 13, r0);
L_8070EA0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8070EA2: cyc -= 2; w8(r4 + 20, r0);
L_8070EA4: cyc -= 2; r1 = rd8(r4 + 24);
L_8070EA6: cyc -= 2; SUBS(r0, r0, 0x45u);
L_8070EA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8070EAA: cyc -= 2; w8(r4 + 24, r0);
L_8070EAC: cyc -= 2; r0 = 0x2033A90u;
L_8070EAE: cyc -= 2; r0 = rd8(r0 + 23);
L_8070EB0: cyc -= 2; CMP(r0, 0x4u);
L_8070EB2: cyc -= 2; if (!fz) goto L_8070EB8;
L_8070EB4: cyc -= 2; r0 = 0x52Cu;
L_8070EB6: cyc -= 2; w16(r2 + 8, r0);
L_8070EB8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070EBA: cyc -= 2; w8(r4 + 14, r0);
L_8070EBC: cyc -= 2; r0 = 0x2033A90u;
L_8070EBE: cyc -= 2; r0 = rd8(r0 + 23);
L_8070EC0: cyc -= 2; CMP(r0, 0x3u);
L_8070EC2: cyc -= 2; if (fz) goto L_8070ED6;
L_8070EC4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8070EC6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8070EC8: cyc -= 2; r1 = rd8(r2 + 0);
L_8070ECA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070ECC: cyc -= 2; SUBS(r0, 0u, r0);
L_8070ECE: cyc -= 2; r0 &= r1; NZ(r0);
L_8070ED0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8070ED2: cyc -= 2; r0 |= r1; NZ(r0);
L_8070ED4: cyc -= 2; w8(r2 + 0, r0);
L_8070ED6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070ED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5776(void)
{
    REGS();
    switch (pc) {
    case 0x8070EE4u: goto L_8070EE4;
    case 0x8070EE6u: goto L_8070EE6;
    case 0x8070EE8u: goto L_8070EE8;
    case 0x8070EEAu: goto L_8070EEA;
    case 0x8070EECu: goto L_8070EEC;
    case 0x8070EEEu: goto L_8070EEE;
    case 0x8070EF0u: goto L_8070EF0;
    case 0x8070EF2u: goto L_8070EF2;
    case 0x8070EF4u: goto L_8070EF4;
    case 0x8070EF6u: goto L_8070EF6;
    case 0x8070EF8u: goto L_8070EF8;
    case 0x8070EFAu: goto L_8070EFA;
    case 0x8070EFCu: goto L_8070EFC;
    case 0x8070EFEu: goto L_8070EFE;
    case 0x8070F00u: goto L_8070F00;
    case 0x8070F02u: goto L_8070F02;
    case 0x8070F04u: goto L_8070F04;
    case 0x8070F06u: goto L_8070F06;
    case 0x8070F08u: goto L_8070F08;
    case 0x8070F0Au: goto L_8070F0A;
    case 0x8070F0Cu: goto L_8070F0C;
    case 0x8070F0Eu: goto L_8070F0E;
    case 0x8070F10u: goto L_8070F10;
    case 0x8070F12u: goto L_8070F12;
    case 0x8070F14u: goto L_8070F14;
    case 0x8070F16u: goto L_8070F16;
    case 0x8070F18u: goto L_8070F18;
    case 0x8070F1Au: goto L_8070F1A;
    case 0x8070F1Cu: goto L_8070F1C;
    case 0x8070F1Eu: goto L_8070F1E;
    case 0x8070F20u: goto L_8070F20;
    case 0x8070F22u: goto L_8070F22;
    case 0x8070F24u: goto L_8070F24;
    case 0x8070F26u: goto L_8070F26;
    case 0x8070F28u: goto L_8070F28;
    case 0x8070F2Au: goto L_8070F2A;
    case 0x8070F2Cu: goto L_8070F2C;
    case 0x8070F2Eu: goto L_8070F2E;
    case 0x8070F30u: goto L_8070F30;
    case 0x8070F32u: goto L_8070F32;
    case 0x8070F34u: goto L_8070F34;
    case 0x8070F36u: goto L_8070F36;
    case 0x8070F38u: goto L_8070F38;
    case 0x8070F3Au: goto L_8070F3A;
    case 0x8070F3Cu: goto L_8070F3C;
    case 0x8070F3Eu: goto L_8070F3E;
    case 0x8070F40u: goto L_8070F40;
    case 0x8070F42u: goto L_8070F42;
    case 0x8070F44u: goto L_8070F44;
    case 0x8070F46u: goto L_8070F46;
    case 0x8070F48u: goto L_8070F48;
    case 0x8070F4Au: goto L_8070F4A;
    case 0x8070F4Cu: goto L_8070F4C;
    case 0x8070F4Eu: goto L_8070F4E;
    case 0x8070F50u: goto L_8070F50;
    case 0x8070F52u: goto L_8070F52;
    case 0x8070F54u: goto L_8070F54;
    case 0x8070F56u: goto L_8070F56;
    case 0x8070F58u: goto L_8070F58;
    case 0x8070F5Au: goto L_8070F5A;
    case 0x8070F5Cu: goto L_8070F5C;
    default: goto bad;
    }
L_8070EE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070EE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070EE8: cyc -= 2; r0 = 0x2033A90u;
L_8070EEA: cyc -= 2; r0 = rd8(r0 + 23);
L_8070EEC: cyc -= 2; CMP(r0, 0x5u);
L_8070EEE: cyc -= 2; if (!fz && fn == fv) goto L_8070EFA;
L_8070EF0: cyc -= 2; CMP(r0, 0x4u);
L_8070EF2: cyc -= 2; if (fn != fv) goto L_8070EFA;
L_8070EF4: cyc -= 2; r0 = 0x3001160u;
L_8070EF6: cyc -= 2; r14 = 0x806EEFAu;
L_8070EF8: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8070EFBu; pc = t & ~1u; goto out; }
L_8070EFA: cyc -= 2; r3 = 0x3003F80u;
L_8070EFC: cyc -= 2; r1 = rd8(r3 + 13);
L_8070EFE: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8070F00: cyc -= 2; r0 &= r1; NZ(r0);
L_8070F02: cyc -= 2; CMP(r0, 0x0u);
L_8070F04: cyc -= 2; if (!fz) { pc = 0x8070F7Au; goto out; }
L_8070F06: cyc -= 2; r0 = rd8(r4 + 21);
L_8070F08: cyc -= 2; CMP(r0, r1);
L_8070F0A: cyc -= 2; if (fz) goto L_8070F10;
L_8070F0C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070F0E: cyc -= 2; w8(r4 + 14, r0);
L_8070F10: cyc -= 2; r0 = rd8(r4 + 14);
L_8070F12: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8070F14: cyc -= 2; w8(r4 + 14, r0);
L_8070F16: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8070F18: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8070F1A: cyc -= 2; CMP(r0, 0xFFu);
L_8070F1C: cyc -= 2; if (!fz) { pc = 0x8070F74u; goto out; }
L_8070F1E: cyc -= 2; r0 = rd8(r3 + 13);
L_8070F20: cyc -= 2; w8(r4 + 21, r0);
L_8070F22: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8070F24: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_8070F26: cyc -= 2; w8(r4 + 20, r0);
L_8070F28: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070F2A: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8070F2C: cyc -= 2; w32(r4 + 32, r0);
L_8070F2E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8070F30: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070F32: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070F34: cyc -= 2; w16(r4 + 36, r0);
L_8070F36: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8070F38: cyc -= 2; w8(r4 + 12, r0);
L_8070F3A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070F3C: cyc -= 2; w8(r4 + 13, r0);
L_8070F3E: cyc -= 2; w8(r4 + 15, r1);
L_8070F40: cyc -= 2; r1 = ldr32(r3 + 48);
L_8070F42: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070F44: cyc -= 2; r0 &= r1; NZ(r0);
L_8070F46: cyc -= 2; r4 = 0x80Cu;
L_8070F48: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8070F4A: cyc -= 2; CMP(r0, 0x0u);
L_8070F4C: cyc -= 2; if (fz) goto L_8070F52;
L_8070F4E: cyc -= 2; r0 = 0x41Cu;
L_8070F50: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8070F52: cyc -= 2; w16(r3 + 8, r2);
L_8070F54: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8070F56: cyc -= 2; SUBS(r0, 0u, r0);
L_8070F58: cyc -= 2; r1 &= r0; NZ(r1);
L_8070F5A: cyc -= 2; w32(r3 + 48, r1);
L_8070F5C: cyc -= 2; { pc = 0x8070FA6u; goto out; }
    pc = 0x8070F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5777(void)
{
    REGS();
    switch (pc) {
    case 0x8070F74u: goto L_8070F74;
    case 0x8070F76u: goto L_8070F76;
    case 0x8070F78u: goto L_8070F78;
    case 0x8070F7Au: goto L_8070F7A;
    case 0x8070F7Cu: goto L_8070F7C;
    case 0x8070F7Eu: goto L_8070F7E;
    case 0x8070F80u: goto L_8070F80;
    case 0x8070F82u: goto L_8070F82;
    case 0x8070F84u: goto L_8070F84;
    case 0x8070F86u: goto L_8070F86;
    case 0x8070F88u: goto L_8070F88;
    case 0x8070F8Au: goto L_8070F8A;
    case 0x8070F8Cu: goto L_8070F8C;
    case 0x8070F8Eu: goto L_8070F8E;
    case 0x8070F90u: goto L_8070F90;
    case 0x8070F92u: goto L_8070F92;
    case 0x8070F94u: goto L_8070F94;
    case 0x8070F96u: goto L_8070F96;
    default: goto bad;
    }
L_8070F74: cyc -= 2; r0 = rd8(r3 + 13);
L_8070F76: cyc -= 2; w8(r4 + 21, r0);
L_8070F78: cyc -= 2; goto L_8070F7E;
L_8070F7A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070F7C: cyc -= 2; w8(r4 + 14, r0);
L_8070F7E: cyc -= 2; r0 = 0x2033A90u;
L_8070F80: cyc -= 2; r0 = rd8(r0 + 23);
L_8070F82: cyc -= 2; CMP(r0, 0x4u);
L_8070F84: cyc -= 2; if (!fz) { pc = 0x8070F9Cu; goto out; }
L_8070F86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070F88: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8070F8A: cyc -= 2; r0 = rd8(r0 + 0);
L_8070F8C: cyc -= 2; CMP(r0, 0x0u);
L_8070F8E: cyc -= 2; if (!fz) { pc = 0x8070FA2u; goto out; }
L_8070F90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070F92: cyc -= 2; r14 = 0x8003F96u;
L_8070F94: cyc -= 2; { u32 t = r14 + 954; r14 = 0x8070F97u; pc = t & ~1u; goto out; }
L_8070F96: cyc -= 2; { pc = 0x8070FA6u; goto out; }
    pc = 0x8070F98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5778(void)
{
    REGS();
    switch (pc) {
    case 0x8070F9Cu: goto L_8070F9C;
    case 0x8070F9Eu: goto L_8070F9E;
    case 0x8070FA0u: goto L_8070FA0;
    case 0x8070FA2u: goto L_8070FA2;
    case 0x8070FA4u: goto L_8070FA4;
    case 0x8070FA6u: goto L_8070FA6;
    case 0x8070FA8u: goto L_8070FA8;
    case 0x8070FAAu: goto L_8070FAA;
    case 0x8070FACu: goto L_8070FAC;
    case 0x8070FAEu: goto L_8070FAE;
    case 0x8070FB0u: goto L_8070FB0;
    case 0x8070FB2u: goto L_8070FB2;
    case 0x8070FB4u: goto L_8070FB4;
    case 0x8070FB6u: goto L_8070FB6;
    case 0x8070FB8u: goto L_8070FB8;
    case 0x8070FBAu: goto L_8070FBA;
    case 0x8070FBCu: goto L_8070FBC;
    case 0x8070FBEu: goto L_8070FBE;
    case 0x8070FC0u: goto L_8070FC0;
    case 0x8070FC2u: goto L_8070FC2;
    case 0x8070FC4u: goto L_8070FC4;
    case 0x8070FC6u: goto L_8070FC6;
    case 0x8070FC8u: goto L_8070FC8;
    case 0x8070FCAu: goto L_8070FCA;
    case 0x8070FCCu: goto L_8070FCC;
    case 0x8070FCEu: goto L_8070FCE;
    case 0x8070FD0u: goto L_8070FD0;
    case 0x8070FD2u: goto L_8070FD2;
    case 0x8070FD4u: goto L_8070FD4;
    case 0x8070FD6u: goto L_8070FD6;
    case 0x8070FD8u: goto L_8070FD8;
    default: goto bad;
    }
L_8070F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070F9E: cyc -= 2; r14 = 0x8076FA2u;
L_8070FA0: cyc -= 2; { u32 t = r14 + 290; r14 = 0x8070FA3u; pc = t & ~1u; goto out; }
L_8070FA2: cyc -= 2; r14 = 0x8078FA6u;
L_8070FA4: cyc -= 2; { u32 t = r14 + 958; r14 = 0x8070FA7u; pc = t & ~1u; goto out; }
L_8070FA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8070FA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8070FAA: cyc -= 2; r2 = 0x3000BF0u;
L_8070FAC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8070FAE: cyc -= 2; w32(r2 + 48, r1);
L_8070FB0: cyc -= 2; r2 = 0x2034490u;
L_8070FB2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8070FB4: cyc -= 2; w8(r2 + 0, r1);
L_8070FB6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8070FB8: cyc -= 2; w8(r0 + 13, r1);
L_8070FBA: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8070FBC: cyc -= 2; w8(r0 + 15, r1);
L_8070FBE: cyc -= 2; r2 = 0x3003F80u;
L_8070FC0: cyc -= 2; r1 = 0xE7u; NZ(r1);
L_8070FC2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8070FC4: cyc -= 2; w16(r2 + 8, r1);
L_8070FC6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8070FC8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8070FCA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8070FCC: cyc -= 2; r14 = 0x80A1FD0u;
L_8070FCE: cyc -= 2; { u32 t = r14 + 468; r14 = 0x8070FD1u; pc = t & ~1u; goto out; }
L_8070FD0: cyc -= 2; r14 = 0x8076FD4u;
L_8070FD2: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8070FD5u; pc = t & ~1u; goto out; }
L_8070FD4: cyc -= 2; r14 = 0x805CFD8u;
L_8070FD6: cyc -= 2; { u32 t = r14 + 4084; r14 = 0x8070FD9u; pc = t & ~1u; goto out; }
L_8070FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5779(void)
{
    REGS();
    switch (pc) {
    case 0x8070FE8u: goto L_8070FE8;
    case 0x8070FEAu: goto L_8070FEA;
    case 0x8070FECu: goto L_8070FEC;
    case 0x8070FEEu: goto L_8070FEE;
    case 0x8070FF0u: goto L_8070FF0;
    case 0x8070FF2u: goto L_8070FF2;
    case 0x8070FF4u: goto L_8070FF4;
    case 0x8070FF6u: goto L_8070FF6;
    case 0x8070FF8u: goto L_8070FF8;
    case 0x8070FFAu: goto L_8070FFA;
    case 0x8070FFCu: goto L_8070FFC;
    case 0x8070FFEu: goto L_8070FFE;
    case 0x8071000u: goto L_8071000;
    case 0x8071002u: goto L_8071002;
    case 0x8071004u: goto L_8071004;
    case 0x8071006u: goto L_8071006;
    case 0x8071008u: goto L_8071008;
    default: goto bad;
    }
L_8070FE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8070FEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070FEC: cyc -= 2; r0 = rd8(r4 + 15);
L_8070FEE: cyc -= 2; CMP(r0, 0x0u);
L_8070FF0: cyc -= 2; if (!fz) goto L_8071008;
L_8070FF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070FF4: cyc -= 2; r14 = 0x8003FF8u;
L_8070FF6: cyc -= 2; { u32 t = r14 + 856; r14 = 0x8070FF9u; pc = t & ~1u; goto out; }
L_8070FF8: cyc -= 2; r0 = 0x3003F80u;
L_8070FFA: cyc -= 2; r0 = ldr32(r0 + 48);
L_8070FFC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070FFE: cyc -= 2; r0 &= r1; NZ(r0);
L_8071000: cyc -= 2; CMP(r0, 0x0u);
L_8071002: cyc -= 2; if (fz) goto L_8071008;
L_8071004: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8071006: cyc -= 2; w8(r4 + 13, r0);
L_8071008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807100Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5780(void)
{
    REGS();
    switch (pc) {
    case 0x8071010u: goto L_8071010;
    case 0x8071012u: goto L_8071012;
    case 0x8071014u: goto L_8071014;
    case 0x8071016u: goto L_8071016;
    case 0x8071018u: goto L_8071018;
    case 0x807101Au: goto L_807101A;
    case 0x807101Cu: goto L_807101C;
    case 0x807101Eu: goto L_807101E;
    case 0x8071020u: goto L_8071020;
    case 0x8071022u: goto L_8071022;
    case 0x8071024u: goto L_8071024;
    case 0x8071026u: goto L_8071026;
    case 0x8071028u: goto L_8071028;
    case 0x807102Au: goto L_807102A;
    case 0x807102Cu: goto L_807102C;
    case 0x807102Eu: goto L_807102E;
    case 0x8071030u: goto L_8071030;
    case 0x8071032u: goto L_8071032;
    case 0x8071034u: goto L_8071034;
    case 0x8071036u: goto L_8071036;
    case 0x8071038u: goto L_8071038;
    case 0x807103Au: goto L_807103A;
    case 0x807103Cu: goto L_807103C;
    case 0x807103Eu: goto L_807103E;
    case 0x8071040u: goto L_8071040;
    case 0x8071042u: goto L_8071042;
    case 0x8071044u: goto L_8071044;
    case 0x8071046u: goto L_8071046;
    case 0x8071048u: goto L_8071048;
    case 0x807104Au: goto L_807104A;
    case 0x807104Cu: goto L_807104C;
    case 0x807104Eu: goto L_807104E;
    case 0x8071050u: goto L_8071050;
    case 0x8071052u: goto L_8071052;
    case 0x8071054u: goto L_8071054;
    case 0x8071056u: goto L_8071056;
    case 0x8071058u: goto L_8071058;
    case 0x807105Au: goto L_807105A;
    case 0x807105Cu: goto L_807105C;
    case 0x807105Eu: goto L_807105E;
    case 0x8071060u: goto L_8071060;
    case 0x8071062u: goto L_8071062;
    default: goto bad;
    }
L_8071010: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071012: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8071014: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8071016: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8071018: cyc -= 2; w8(r3 + 13, r0);
L_807101A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_807101C: cyc -= 2; ADDS(r0, r0, r3);
L_807101E: cyc -= 2; r12 = r0;
L_8071020: cyc -= 2; r1 = rd8(r0 + 0);
L_8071022: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8071024: cyc -= 2; SUBS(r0, 0u, r0);
L_8071026: cyc -= 2; r0 &= r1; NZ(r0);
L_8071028: cyc -= 2; r1 = r12;
L_807102A: cyc -= 2; w8(r1 + 0, r0);
L_807102C: cyc -= 2; w8(r3 + 15, r2);
L_807102E: cyc -= 2; r0 = rd8(r3 + 25);
L_8071030: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8071032: cyc -= 2; r0 |= r1; NZ(r0);
L_8071034: cyc -= 2; w8(r3 + 25, r0);
L_8071036: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071038: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807103A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807103C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807103E: cyc -= 2; w32(r0 + 0, r2);
L_8071040: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8071042: cyc -= 2; w32(r0 + 0, r2);
L_8071044: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071046: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071048: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807104A: cyc -= 2; r14 = 0x805E04Eu;
L_807104C: cyc -= 2; { u32 t = r14 + 1750; r14 = 0x807104Fu; pc = t & ~1u; goto out; }
L_807104E: cyc -= 2; r2 = 0x3003F80u;
L_8071050: cyc -= 2; r0 = 0x2C3u;
L_8071052: cyc -= 2; w16(r2 + 8, r0);
L_8071054: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071056: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071058: cyc -= 2; r0 |= r1; NZ(r0);
L_807105A: cyc -= 2; w32(r2 + 48, r0);
L_807105C: cyc -= 2; r0 = 0x16Fu;
L_807105E: cyc -= 2; r14 = 0x80A2062u;
L_8071060: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8071063u; pc = t & ~1u; goto out; }
L_8071062: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5781(void)
{
    REGS();
    switch (pc) {
    case 0x8071070u: goto L_8071070;
    case 0x8071072u: goto L_8071072;
    case 0x8071074u: goto L_8071074;
    case 0x8071076u: goto L_8071076;
    case 0x8071078u: goto L_8071078;
    case 0x807107Au: goto L_807107A;
    case 0x807107Cu: goto L_807107C;
    case 0x807107Eu: goto L_807107E;
    case 0x8071080u: goto L_8071080;
    case 0x8071082u: goto L_8071082;
    case 0x8071084u: goto L_8071084;
    case 0x8071086u: goto L_8071086;
    case 0x8071088u: goto L_8071088;
    case 0x807108Au: goto L_807108A;
    case 0x807108Cu: goto L_807108C;
    case 0x807108Eu: goto L_807108E;
    case 0x8071090u: goto L_8071090;
    case 0x8071092u: goto L_8071092;
    case 0x8071094u: goto L_8071094;
    case 0x8071096u: goto L_8071096;
    case 0x8071098u: goto L_8071098;
    case 0x807109Au: goto L_807109A;
    case 0x807109Cu: goto L_807109C;
    case 0x807109Eu: goto L_807109E;
    case 0x80710A0u: goto L_80710A0;
    case 0x80710A2u: goto L_80710A2;
    case 0x80710A4u: goto L_80710A4;
    case 0x80710A6u: goto L_80710A6;
    case 0x80710A8u: goto L_80710A8;
    case 0x80710AAu: goto L_80710AA;
    case 0x80710ACu: goto L_80710AC;
    case 0x80710AEu: goto L_80710AE;
    case 0x80710B0u: goto L_80710B0;
    case 0x80710B2u: goto L_80710B2;
    case 0x80710B4u: goto L_80710B4;
    case 0x80710B6u: goto L_80710B6;
    case 0x80710B8u: goto L_80710B8;
    case 0x80710BAu: goto L_80710BA;
    case 0x80710BCu: goto L_80710BC;
    case 0x80710BEu: goto L_80710BE;
    case 0x80710C0u: goto L_80710C0;
    case 0x80710C2u: goto L_80710C2;
    case 0x80710C4u: goto L_80710C4;
    case 0x80710C6u: goto L_80710C6;
    case 0x80710C8u: goto L_80710C8;
    case 0x80710CAu: goto L_80710CA;
    case 0x80710CCu: goto L_80710CC;
    case 0x80710CEu: goto L_80710CE;
    case 0x80710D0u: goto L_80710D0;
    case 0x80710D2u: goto L_80710D2;
    case 0x80710D4u: goto L_80710D4;
    case 0x80710D6u: goto L_80710D6;
    case 0x80710D8u: goto L_80710D8;
    case 0x80710DAu: goto L_80710DA;
    case 0x80710DCu: goto L_80710DC;
    case 0x80710DEu: goto L_80710DE;
    case 0x80710E0u: goto L_80710E0;
    case 0x80710E2u: goto L_80710E2;
    case 0x80710E4u: goto L_80710E4;
    case 0x80710E6u: goto L_80710E6;
    case 0x80710E8u: goto L_80710E8;
    default: goto bad;
    }
L_8071070: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8071072: cyc -= 2; r7 = r8_;
L_8071074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8071076: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8071078: cyc -= 2; ADDS(r0, r0, 0x81u);
L_807107A: cyc -= 2; r0 = rd8(r0 + 0);
L_807107C: cyc -= 2; CMP(r0, 0x0u);
L_807107E: cyc -= 2; if (fz) goto L_8071090;
L_8071080: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8071082: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8071084: cyc -= 2; r0 = ldr32(r1 + 0);
L_8071086: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8071088: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_807108A: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r7 = v >> 23; NZ(r7); }
L_807108C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807108E: cyc -= 2; goto L_80710A6;
L_8071090: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8071092: cyc -= 2; ADDS(r4, r4, 0x80u);
L_8071094: cyc -= 2; r1 = rd8(r4 + 0);
L_8071096: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8071098: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807109A: cyc -= 2; r1 ^= r0; NZ(r1);
L_807109C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807109E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80710A0: cyc -= 2; r14 = 0x80000A4u;
L_80710A2: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x80710A5u; pc = t & ~1u; goto out; }
L_80710A4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r7 = (u32)((s32)v >> 1); NZ(r7); }
L_80710A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80710A8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80710AA: cyc -= 2; r3 = ldr32(r0 + 0);
L_80710AC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80710AE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80710B0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80710B2: cyc -= 2; CMP(r3, r1);
L_80710B4: cyc -= 2; if (!fc || fz) goto L_80710C0;
L_80710B6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80710B8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80710BA: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_80710BC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r3 = v >> 23; NZ(r3); }
L_80710BE: cyc -= 2; goto L_80710D0;
L_80710C0: cyc -= 2; CMP(r3, r1);
L_80710C2: cyc -= 2; if (!fz) goto L_80710C8;
L_80710C4: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80710C6: cyc -= 2; goto L_80710D0;
L_80710C8: cyc -= 2; r1 = 0x811B204u;
L_80710CA: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_80710CC: cyc -= 2; ADDS(r0, r0, r1);
L_80710CE: cyc -= 2; r3 = rd8(r0 + 0);
L_80710D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80710D2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80710D4: cyc -= 2; r8_ = r0;
L_80710D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80710D8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80710DA: cyc -= 2; r0 = rd8(r0 + 0);
L_80710DC: cyc -= 2; CMP(r0, 0x2u);
L_80710DE: cyc -= 2; if (fz) { pc = 0x8071126u; goto out; }
L_80710E0: cyc -= 2; CMP(r0, 0x2u);
L_80710E2: cyc -= 2; if (!fz && fn == fv) { pc = 0x80710F0u; goto out; }
L_80710E4: cyc -= 2; CMP(r0, 0x1u);
L_80710E6: cyc -= 2; if (fz) { pc = 0x80710F6u; goto out; }
L_80710E8: cyc -= 2; { pc = 0x8071190u; goto out; }
    pc = 0x80710EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5782(void)
{
    REGS();
    switch (pc) {
    case 0x80710F0u: goto L_80710F0;
    case 0x80710F2u: goto L_80710F2;
    case 0x80710F4u: goto L_80710F4;
    case 0x80710F6u: goto L_80710F6;
    case 0x80710F8u: goto L_80710F8;
    case 0x80710FAu: goto L_80710FA;
    case 0x80710FCu: goto L_80710FC;
    case 0x80710FEu: goto L_80710FE;
    case 0x8071100u: goto L_8071100;
    case 0x8071102u: goto L_8071102;
    case 0x8071104u: goto L_8071104;
    case 0x8071106u: goto L_8071106;
    case 0x8071108u: goto L_8071108;
    case 0x807110Au: goto L_807110A;
    case 0x807110Cu: goto L_807110C;
    case 0x807110Eu: goto L_807110E;
    case 0x8071110u: goto L_8071110;
    case 0x8071112u: goto L_8071112;
    case 0x8071114u: goto L_8071114;
    case 0x8071116u: goto L_8071116;
    case 0x8071118u: goto L_8071118;
    case 0x807111Au: goto L_807111A;
    case 0x807111Cu: goto L_807111C;
    case 0x807111Eu: goto L_807111E;
    case 0x8071120u: goto L_8071120;
    case 0x8071122u: goto L_8071122;
    case 0x8071124u: goto L_8071124;
    case 0x8071126u: goto L_8071126;
    case 0x8071128u: goto L_8071128;
    case 0x807112Au: goto L_807112A;
    case 0x807112Cu: goto L_807112C;
    case 0x807112Eu: goto L_807112E;
    case 0x8071130u: goto L_8071130;
    case 0x8071132u: goto L_8071132;
    case 0x8071134u: goto L_8071134;
    case 0x8071136u: goto L_8071136;
    case 0x8071138u: goto L_8071138;
    case 0x807113Au: goto L_807113A;
    case 0x807113Cu: goto L_807113C;
    case 0x807113Eu: goto L_807113E;
    case 0x8071140u: goto L_8071140;
    case 0x8071142u: goto L_8071142;
    case 0x8071144u: goto L_8071144;
    case 0x8071146u: goto L_8071146;
    default: goto bad;
    }
L_80710F0: cyc -= 2; CMP(r0, 0x3u);
L_80710F2: cyc -= 2; if (fz) { pc = 0x807115Au; goto out; }
L_80710F4: cyc -= 2; { pc = 0x8071190u; goto out; }
L_80710F6: cyc -= 2; r1 = 0x29u; NZ(r1);
L_80710F8: cyc -= 2; ADDS(r1, r1, r5);
L_80710FA: cyc -= 2; r12 = r1;
L_80710FC: cyc -= 2; r1 = rd8(r1 + 0);
L_80710FE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8071100: cyc -= 2; SUBS(r0, 0u, r0);
L_8071102: cyc -= 2; r0 &= r1; NZ(r0);
L_8071104: cyc -= 2; r1 = r12;
L_8071106: cyc -= 2; w8(r1 + 0, r0);
L_8071108: cyc -= 2; r0 = ldr32(r4 + 0);
L_807110A: cyc -= 2; CMP(r0, 0x80u);
L_807110C: cyc -= 2; if (!fc || fz) goto L_8071112;
L_807110E: cyc -= 2; SUBS(r0, r0, r7);
L_8071110: cyc -= 2; w32(r4 + 0, r0);
L_8071112: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8071114: cyc -= 2; r0 = ldr32(r2 + 0);
L_8071116: cyc -= 2; ADDS(r0, r0, r1);
L_8071118: cyc -= 2; w32(r2 + 0, r0);
L_807111A: cyc -= 2; r0 = r8_;
L_807111C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807111E: cyc -= 2; r0 = ldr32(r5 + 48);
L_8071120: cyc -= 2; ADDS(r0, r0, r1);
L_8071122: cyc -= 2; w32(r5 + 48, r0);
L_8071124: cyc -= 2; { pc = 0x8071190u; goto out; }
L_8071126: cyc -= 2; r0 = ldr32(r4 + 0);
L_8071128: cyc -= 2; ADDS(r0, r0, r7);
L_807112A: cyc -= 2; w32(r4 + 0, r0);
L_807112C: cyc -= 2; r1 = ldr32(r2 + 0);
L_807112E: cyc -= 2; r6 = 0x80u; NZ(r6);
L_8071130: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_8071132: cyc -= 2; CMP(r1, r6);
L_8071134: cyc -= 2; if (!fc || fz) { pc = 0x807114Cu; goto out; }
L_8071136: cyc -= 2; r0 = 0x17Fu;
L_8071138: cyc -= 2; CMP(r1, r0);
L_807113A: cyc -= 2; if (fc && !fz) goto L_807113E;
L_807113C: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_807113E: cyc -= 2; SUBS(r0, r1, r3);
L_8071140: cyc -= 2; CMP(r0, 0xFFu);
L_8071142: cyc -= 2; if (fc && !fz) { pc = 0x8071152u; goto out; }
L_8071144: cyc -= 2; w32(r2 + 0, r6);
L_8071146: cyc -= 2; { pc = 0x8071154u; goto out; }
    pc = 0x8071148u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5783(void)
{
    REGS();
    switch (pc) {
    case 0x807114Cu: goto L_807114C;
    case 0x807114Eu: goto L_807114E;
    case 0x8071150u: goto L_8071150;
    case 0x8071152u: goto L_8071152;
    case 0x8071154u: goto L_8071154;
    case 0x8071156u: goto L_8071156;
    case 0x8071158u: goto L_8071158;
    case 0x807115Au: goto L_807115A;
    case 0x807115Cu: goto L_807115C;
    case 0x807115Eu: goto L_807115E;
    case 0x8071160u: goto L_8071160;
    case 0x8071162u: goto L_8071162;
    case 0x8071164u: goto L_8071164;
    case 0x8071166u: goto L_8071166;
    case 0x8071168u: goto L_8071168;
    case 0x807116Au: goto L_807116A;
    case 0x807116Cu: goto L_807116C;
    case 0x807116Eu: goto L_807116E;
    case 0x8071170u: goto L_8071170;
    case 0x8071172u: goto L_8071172;
    case 0x8071174u: goto L_8071174;
    case 0x8071176u: goto L_8071176;
    case 0x8071178u: goto L_8071178;
    default: goto bad;
    }
L_807114C: cyc -= 2; CMP(r1, 0x80u);
L_807114E: cyc -= 2; if (!fc || fz) goto L_8071154;
L_8071150: cyc -= 2; SUBS(r0, r1, r3);
L_8071152: cyc -= 2; w32(r2 + 0, r0);
L_8071154: cyc -= 2; r0 = ldr32(r5 + 52);
L_8071156: cyc -= 2; r1 = r8_;
L_8071158: cyc -= 2; { pc = 0x807118Cu; goto out; }
L_807115A: cyc -= 2; r0 = ldr32(r4 + 0);
L_807115C: cyc -= 2; r6 = 0x33Fu;
L_807115E: cyc -= 2; CMP(r0, r6);
L_8071160: cyc -= 2; if (fc && !fz) goto L_8071166;
L_8071162: cyc -= 2; ADDS(r0, r0, r7);
L_8071164: cyc -= 2; w32(r4 + 0, r0);
L_8071166: cyc -= 2; r1 = ldr32(r2 + 0);
L_8071168: cyc -= 2; CMP(r1, r6);
L_807116A: cyc -= 2; if (!fc || fz) { pc = 0x8071180u; goto out; }
L_807116C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807116E: cyc -= 2; w8(r5 + 14, r0);
L_8071170: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8071172: cyc -= 2; w8(r5 + 15, r0);
L_8071174: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8071176: cyc -= 2; w8(r5 + 13, r0);
L_8071178: cyc -= 2; { pc = 0x8071186u; goto out; }
    pc = 0x807117Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5784(void)
{
    REGS();
    switch (pc) {
    case 0x8071180u: goto L_8071180;
    case 0x8071182u: goto L_8071182;
    case 0x8071184u: goto L_8071184;
    case 0x8071186u: goto L_8071186;
    case 0x8071188u: goto L_8071188;
    case 0x807118Au: goto L_807118A;
    case 0x807118Cu: goto L_807118C;
    case 0x807118Eu: goto L_807118E;
    case 0x8071190u: goto L_8071190;
    case 0x8071192u: goto L_8071192;
    case 0x8071194u: goto L_8071194;
    case 0x8071196u: goto L_8071196;
    case 0x8071198u: goto L_8071198;
    case 0x807119Au: goto L_807119A;
    case 0x807119Cu: goto L_807119C;
    case 0x807119Eu: goto L_807119E;
    case 0x80711A0u: goto L_80711A0;
    case 0x80711A2u: goto L_80711A2;
    case 0x80711A4u: goto L_80711A4;
    case 0x80711A6u: goto L_80711A6;
    case 0x80711A8u: goto L_80711A8;
    case 0x80711AAu: goto L_80711AA;
    case 0x80711ACu: goto L_80711AC;
    case 0x80711AEu: goto L_80711AE;
    case 0x80711B0u: goto L_80711B0;
    case 0x80711B2u: goto L_80711B2;
    case 0x80711B4u: goto L_80711B4;
    case 0x80711B6u: goto L_80711B6;
    case 0x80711B8u: goto L_80711B8;
    case 0x80711BAu: goto L_80711BA;
    case 0x80711BCu: goto L_80711BC;
    case 0x80711BEu: goto L_80711BE;
    case 0x80711C0u: goto L_80711C0;
    case 0x80711C2u: goto L_80711C2;
    case 0x80711C4u: goto L_80711C4;
    case 0x80711C6u: goto L_80711C6;
    case 0x80711C8u: goto L_80711C8;
    case 0x80711CAu: goto L_80711CA;
    case 0x80711CCu: goto L_80711CC;
    case 0x80711CEu: goto L_80711CE;
    case 0x80711D0u: goto L_80711D0;
    case 0x80711D2u: goto L_80711D2;
    case 0x80711D4u: goto L_80711D4;
    case 0x80711D6u: goto L_80711D6;
    case 0x80711D8u: goto L_80711D8;
    case 0x80711DAu: goto L_80711DA;
    case 0x80711DCu: goto L_80711DC;
    case 0x80711DEu: goto L_80711DE;
    case 0x80711E0u: goto L_80711E0;
    case 0x80711E2u: goto L_80711E2;
    case 0x80711E4u: goto L_80711E4;
    default: goto bad;
    }
L_8071180: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071182: cyc -= 2; ADDS(r0, r1, r0);
L_8071184: cyc -= 2; w32(r2 + 0, r0);
L_8071186: cyc -= 2; r0 = r8_;
L_8071188: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807118A: cyc -= 2; r0 = ldr32(r5 + 52);
L_807118C: cyc -= 2; SUBS(r0, r0, r1);
L_807118E: cyc -= 2; w32(r5 + 52, r0);
L_8071190: cyc -= 2; r1 = ldr32(r4 + 0);
L_8071192: cyc -= 2; r2 = ldr32(r2 + 0);
L_8071194: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8071196: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8071198: cyc -= 2; r14 = 0x805E19Cu;
L_807119A: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x807119Du; pc = t & ~1u; goto out; }
L_807119C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807119E: cyc -= 2; r14 = 0x80041A2u;
L_80711A0: cyc -= 2; { u32 t = r14 + 430; r14 = 0x80711A3u; pc = t & ~1u; goto out; }
L_80711A2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80711A4: cyc -= 2; r8_ = r3;
L_80711A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80711A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80711AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80711AC: cyc -= 2; r0 = rd8(r4 + 14);
L_80711AE: cyc -= 2; CMP(r0, 0x0u);
L_80711B0: cyc -= 2; if (!fz) { pc = 0x8071202u; goto out; }
L_80711B2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80711B4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80711B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80711B8: cyc -= 2; r14 = 0x80031BCu;
L_80711BA: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80711BDu; pc = t & ~1u; goto out; }
L_80711BC: cyc -= 2; CMP(r0, 0x0u);
L_80711BE: cyc -= 2; if (!fz) { pc = 0x8071206u; goto out; }
L_80711C0: cyc -= 2; r1 = rd8(r4 + 24);
L_80711C2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80711C4: cyc -= 2; SUBS(r0, 0u, r0);
L_80711C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80711C8: cyc -= 2; w8(r4 + 24, r0);
L_80711CA: cyc -= 2; r1 = 0x2033A90u;
L_80711CC: cyc -= 2; r0 = rd8(r1 + 23);
L_80711CE: cyc -= 2; CMP(r0, 0x3u);
L_80711D0: cyc -= 2; if (!fz) { pc = 0x80711ECu; goto out; }
L_80711D2: cyc -= 2; r0 = rd8(r4 + 15);
L_80711D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80711D6: cyc -= 2; w8(r4 + 15, r0);
L_80711D8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80711DA: cyc -= 2; CMP(r0, 0x0u);
L_80711DC: cyc -= 2; if (!fz) { pc = 0x8071206u; goto out; }
L_80711DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80711E0: cyc -= 2; r14 = 0x80711E4u;
L_80711E2: cyc -= 2; { u32 t = r14 + 80; r14 = 0x80711E5u; pc = t & ~1u; goto out; }
L_80711E4: cyc -= 2; { pc = 0x8071206u; goto out; }
    pc = 0x80711E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5785(void)
{
    REGS();
    switch (pc) {
    case 0x80711ECu: goto L_80711EC;
    case 0x80711EEu: goto L_80711EE;
    case 0x80711F0u: goto L_80711F0;
    case 0x80711F2u: goto L_80711F2;
    case 0x80711F4u: goto L_80711F4;
    case 0x80711F6u: goto L_80711F6;
    default: goto bad;
    }
L_80711EC: cyc -= 2; CMP(r0, 0x6u);
L_80711EE: cyc -= 2; if (!fz) { pc = 0x80711FCu; goto out; }
L_80711F0: cyc -= 2; r0 = 0x813A244u;
L_80711F2: cyc -= 2; r14 = 0x80801F6u;
L_80711F4: cyc -= 2; { u32 t = r14 + 42; r14 = 0x80711F7u; pc = t & ~1u; goto out; }
L_80711F6: cyc -= 2; { pc = 0x8071206u; goto out; }
    pc = 0x80711F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5786(void)
{
    REGS();
    switch (pc) {
    case 0x80711FCu: goto L_80711FC;
    case 0x80711FEu: goto L_80711FE;
    case 0x8071200u: goto L_8071200;
    case 0x8071202u: goto L_8071202;
    case 0x8071204u: goto L_8071204;
    case 0x8071206u: goto L_8071206;
    case 0x8071208u: goto L_8071208;
    case 0x807120Au: goto L_807120A;
    case 0x807120Cu: goto L_807120C;
    case 0x807120Eu: goto L_807120E;
    case 0x8071210u: goto L_8071210;
    case 0x8071212u: goto L_8071212;
    case 0x8071214u: goto L_8071214;
    case 0x8071216u: goto L_8071216;
    case 0x8071218u: goto L_8071218;
    case 0x807121Au: goto L_807121A;
    case 0x807121Cu: goto L_807121C;
    case 0x807121Eu: goto L_807121E;
    default: goto bad;
    }
L_80711FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80711FE: cyc -= 2; w8(r1 + 25, r0);
L_8071200: cyc -= 2; goto L_8071206;
L_8071202: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071204: cyc -= 2; w8(r4 + 14, r0);
L_8071206: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807120A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807120C: cyc -= 2; r0 = 0x3000FD0u;
L_807120E: cyc -= 2; r0 = rd8(r0 + 0);
L_8071210: cyc -= 2; CMP(r0, 0x0u);
L_8071212: cyc -= 2; if (!fz) { pc = 0x8071230u; goto out; }
L_8071214: cyc -= 2; r0 = rd8(r1 + 14);
L_8071216: cyc -= 2; CMP(r0, 0x0u);
L_8071218: cyc -= 2; if (fz) { pc = 0x8071224u; goto out; }
L_807121A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807121C: cyc -= 2; w8(r1 + 14, r0);
L_807121E: cyc -= 2; { pc = 0x8071230u; goto out; }
    pc = 0x8071220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5787(void)
{
    REGS();
    switch (pc) {
    case 0x8071224u: goto L_8071224;
    case 0x8071226u: goto L_8071226;
    case 0x8071228u: goto L_8071228;
    case 0x807122Au: goto L_807122A;
    case 0x807122Cu: goto L_807122C;
    case 0x807122Eu: goto L_807122E;
    case 0x8071230u: goto L_8071230;
    default: goto bad;
    }
L_8071224: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071226: cyc -= 2; r14 = 0x807122Au;
L_8071228: cyc -= 2; { u32 t = r14 + 10; r14 = 0x807122Bu; pc = t & ~1u; goto out; }
L_807122A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807122C: cyc -= 2; r14 = 0x804F230u;
L_807122E: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8071231u; pc = t & ~1u; goto out; }
L_8071230: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071232u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5788(void)
{
    REGS();
    switch (pc) {
    case 0x8071234u: goto L_8071234;
    case 0x8071236u: goto L_8071236;
    case 0x8071238u: goto L_8071238;
    case 0x807123Au: goto L_807123A;
    case 0x807123Cu: goto L_807123C;
    case 0x807123Eu: goto L_807123E;
    case 0x8071240u: goto L_8071240;
    case 0x8071242u: goto L_8071242;
    case 0x8071244u: goto L_8071244;
    case 0x8071246u: goto L_8071246;
    case 0x8071248u: goto L_8071248;
    case 0x807124Au: goto L_807124A;
    case 0x807124Cu: goto L_807124C;
    case 0x807124Eu: goto L_807124E;
    case 0x8071250u: goto L_8071250;
    case 0x8071252u: goto L_8071252;
    case 0x8071254u: goto L_8071254;
    case 0x8071256u: goto L_8071256;
    case 0x8071258u: goto L_8071258;
    case 0x807125Au: goto L_807125A;
    case 0x807125Cu: goto L_807125C;
    case 0x807125Eu: goto L_807125E;
    case 0x8071260u: goto L_8071260;
    case 0x8071262u: goto L_8071262;
    case 0x8071264u: goto L_8071264;
    case 0x8071266u: goto L_8071266;
    case 0x8071268u: goto L_8071268;
    case 0x807126Au: goto L_807126A;
    case 0x807126Cu: goto L_807126C;
    case 0x807126Eu: goto L_807126E;
    case 0x8071270u: goto L_8071270;
    case 0x8071272u: goto L_8071272;
    case 0x8071274u: goto L_8071274;
    case 0x8071276u: goto L_8071276;
    case 0x8071278u: goto L_8071278;
    case 0x807127Au: goto L_807127A;
    case 0x807127Cu: goto L_807127C;
    case 0x807127Eu: goto L_807127E;
    case 0x8071280u: goto L_8071280;
    case 0x8071282u: goto L_8071282;
    case 0x8071284u: goto L_8071284;
    case 0x8071286u: goto L_8071286;
    case 0x8071288u: goto L_8071288;
    default: goto bad;
    }
L_8071234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071236: cyc -= 2; r2 = 0x2033A90u;
L_8071238: cyc -= 2; r1 = rd8(r2 + 22);
L_807123A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807123C: cyc -= 2; w8(r0 + 20, r1);
L_807123E: cyc -= 2; r3 = 0x811B20Cu;
L_8071240: cyc -= 2; r1 = rd8(r2 + 22);
L_8071242: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071244: cyc -= 2; ADDS(r1, r1, r3);
L_8071246: cyc -= 2; r1 = ldr16(r1 + 0);
L_8071248: cyc -= 2; r4 = ldr16(r2 + 18);
L_807124A: cyc -= 2; ADDS(r1, r1, r4);
L_807124C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807124E: cyc -= 2; w16(r0 + 46, r1);
L_8071250: cyc -= 2; r1 = rd8(r2 + 22);
L_8071252: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8071254: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8071256: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8071258: cyc -= 2; ADDS(r1, r1, r3);
L_807125A: cyc -= 2; r1 = ldr16(r1 + 0);
L_807125C: cyc -= 2; r3 = ldr16(r2 + 20);
L_807125E: cyc -= 2; ADDS(r1, r1, r3);
L_8071260: cyc -= 2; w16(r0 + 50, r1);
L_8071262: cyc -= 2; r1 = 0xB4u; NZ(r1);
L_8071264: cyc -= 2; w8(r2 + 26, r1);
L_8071266: cyc -= 2; r1 = 0x2034490u;
L_8071268: cyc -= 2; w8(r1 + 0, r4);
L_807126A: cyc -= 2; r1 = 0x9u; NZ(r1);
L_807126C: cyc -= 2; w8(r0 + 12, r1);
L_807126E: cyc -= 2; w8(r0 + 13, r4);
L_8071270: cyc -= 2; r3 = 0x3003F80u;
L_8071272: cyc -= 2; r1 = ldr32(r3 + 48);
L_8071274: cyc -= 2; r2 = 0x21u; NZ(r2);
L_8071276: cyc -= 2; SUBS(r2, 0u, r2);
L_8071278: cyc -= 2; r1 &= r2; NZ(r1);
L_807127A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807127C: cyc -= 2; r1 |= r2; NZ(r1);
L_807127E: cyc -= 2; w32(r3 + 48, r1);
L_8071280: cyc -= 2; r14 = 0x805E284u;
L_8071282: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8071285u; pc = t & ~1u; goto out; }
L_8071284: cyc -= 2; r14 = 0x805D288u;
L_8071286: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x8071289u; pc = t & ~1u; goto out; }
L_8071288: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807128Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5789(void)
{
    REGS();
    switch (pc) {
    case 0x807129Cu: goto L_807129C;
    case 0x807129Eu: goto L_807129E;
    case 0x80712A0u: goto L_80712A0;
    case 0x80712A2u: goto L_80712A2;
    case 0x80712A4u: goto L_80712A4;
    case 0x80712A6u: goto L_80712A6;
    case 0x80712A8u: goto L_80712A8;
    case 0x80712AAu: goto L_80712AA;
    case 0x80712ACu: goto L_80712AC;
    case 0x80712AEu: goto L_80712AE;
    case 0x80712B0u: goto L_80712B0;
    case 0x80712B2u: goto L_80712B2;
    case 0x80712B4u: goto L_80712B4;
    case 0x80712B6u: goto L_80712B6;
    case 0x80712B8u: goto L_80712B8;
    case 0x80712BAu: goto L_80712BA;
    case 0x80712BCu: goto L_80712BC;
    case 0x80712BEu: goto L_80712BE;
    case 0x80712C0u: goto L_80712C0;
    case 0x80712C2u: goto L_80712C2;
    case 0x80712C4u: goto L_80712C4;
    case 0x80712C6u: goto L_80712C6;
    case 0x80712C8u: goto L_80712C8;
    case 0x80712CAu: goto L_80712CA;
    case 0x80712CCu: goto L_80712CC;
    case 0x80712CEu: goto L_80712CE;
    case 0x80712D0u: goto L_80712D0;
    case 0x80712D2u: goto L_80712D2;
    default: goto bad;
    }
L_807129C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807129E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80712A0: cyc -= 2; r14 = 0x80782A4u;
L_80712A2: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x80712A5u; pc = t & ~1u; goto out; }
L_80712A4: cyc -= 2; CMP(r0, 0x0u);
L_80712A6: cyc -= 2; if (fz) goto L_80712B2;
L_80712A8: cyc -= 2; r14 = 0x80552ACu;
L_80712AA: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x80712ADu; pc = t & ~1u; goto out; }
L_80712AC: cyc -= 2; r14 = 0x80712B0u;
L_80712AE: cyc -= 2; { u32 t = r14 + 504; r14 = 0x80712B1u; pc = t & ~1u; goto out; }
L_80712B0: cyc -= 2; goto L_80712D2;
L_80712B2: cyc -= 2; r0 = 0x3003F80u;
L_80712B4: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_80712B6: cyc -= 2; r1 = 0x13u; NZ(r1);
L_80712B8: cyc -= 2; w8(r0 + 0, r1);
L_80712BA: cyc -= 2; r1 = rd8(r4 + 16);
L_80712BC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80712BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80712C0: cyc -= 2; w8(r4 + 16, r0);
L_80712C2: cyc -= 2; r1 = 0x811B21Cu;
L_80712C4: cyc -= 2; r0 = rd8(r4 + 13);
L_80712C6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80712C8: cyc -= 2; ADDS(r0, r0, r1);
L_80712CA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80712CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80712CE: cyc -= 2; r14 = 0x80002D2u;
L_80712D0: cyc -= 2; { u32 t = r14 + 3178; r14 = 0x80712D3u; pc = t & ~1u; goto out; }
L_80712D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80712D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5790(void)
{
    REGS();
    switch (pc) {
    case 0x80712DCu: goto L_80712DC;
    case 0x80712DEu: goto L_80712DE;
    case 0x80712E0u: goto L_80712E0;
    case 0x80712E2u: goto L_80712E2;
    case 0x80712E4u: goto L_80712E4;
    case 0x80712E6u: goto L_80712E6;
    case 0x80712E8u: goto L_80712E8;
    case 0x80712EAu: goto L_80712EA;
    case 0x80712ECu: goto L_80712EC;
    case 0x80712EEu: goto L_80712EE;
    case 0x80712F0u: goto L_80712F0;
    case 0x80712F2u: goto L_80712F2;
    case 0x80712F4u: goto L_80712F4;
    case 0x80712F6u: goto L_80712F6;
    case 0x80712F8u: goto L_80712F8;
    case 0x80712FAu: goto L_80712FA;
    case 0x80712FCu: goto L_80712FC;
    case 0x80712FEu: goto L_80712FE;
    case 0x8071300u: goto L_8071300;
    case 0x8071302u: goto L_8071302;
    case 0x8071304u: goto L_8071304;
    case 0x8071306u: goto L_8071306;
    case 0x8071308u: goto L_8071308;
    case 0x807130Au: goto L_807130A;
    case 0x807130Cu: goto L_807130C;
    case 0x807130Eu: goto L_807130E;
    case 0x8071310u: goto L_8071310;
    case 0x8071312u: goto L_8071312;
    case 0x8071314u: goto L_8071314;
    case 0x8071316u: goto L_8071316;
    case 0x8071318u: goto L_8071318;
    case 0x807131Au: goto L_807131A;
    case 0x807131Cu: goto L_807131C;
    case 0x807131Eu: goto L_807131E;
    case 0x8071320u: goto L_8071320;
    case 0x8071322u: goto L_8071322;
    case 0x8071324u: goto L_8071324;
    default: goto bad;
    }
L_80712DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80712DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80712E0: cyc -= 2; r14 = 0x80772E4u;
L_80712E2: cyc -= 2; { u32 t = r14 + 628; r14 = 0x80712E5u; pc = t & ~1u; goto out; }
L_80712E4: cyc -= 2; r0 = 0x3000B80u;
L_80712E6: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80712E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80712EA: cyc -= 2; w8(r0 + 0, r1);
L_80712EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80712EE: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80712F0: cyc -= 2; w8(r0 + 0, r1);
L_80712F2: cyc -= 2; r1 = 0x3003DC0u;
L_80712F4: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80712F6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80712F8: cyc -= 2; w8(r1 + 0, r0);
L_80712FA: cyc -= 2; r1 = rd8(r4 + 17);
L_80712FC: cyc -= 2; SUBS(r0, r0, 0x16u);
L_80712FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8071300: cyc -= 2; r0 |= r2; NZ(r0);
L_8071302: cyc -= 2; w8(r4 + 17, r0);
L_8071304: cyc -= 2; r5 = 0x3003F80u;
L_8071306: cyc -= 2; r0 = ldr32(r5 + 48);
L_8071308: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807130A: cyc -= 2; r0 &= r1; NZ(r0);
L_807130C: cyc -= 2; CMP(r0, 0x0u);
L_807130E: cyc -= 2; if (fz) { pc = 0x8071334u; goto out; }
L_8071310: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8071312: cyc -= 2; w8(r4 + 13, r0);
L_8071314: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8071316: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8071318: cyc -= 2; r1 = rd8(r2 + 0);
L_807131A: cyc -= 2; SUBS(r0, r0, 0x3Bu);
L_807131C: cyc -= 2; r0 &= r1; NZ(r0);
L_807131E: cyc -= 2; w8(r2 + 0, r0);
L_8071320: cyc -= 2; r14 = 0x8052324u;
L_8071322: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8071325u; pc = t & ~1u; goto out; }
L_8071324: cyc -= 2; { pc = 0x8071374u; goto out; }
    pc = 0x8071326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5791(void)
{
    REGS();
    switch (pc) {
    case 0x8071334u: goto L_8071334;
    case 0x8071336u: goto L_8071336;
    case 0x8071338u: goto L_8071338;
    case 0x807133Au: goto L_807133A;
    case 0x807133Cu: goto L_807133C;
    case 0x807133Eu: goto L_807133E;
    case 0x8071340u: goto L_8071340;
    case 0x8071342u: goto L_8071342;
    case 0x8071344u: goto L_8071344;
    case 0x8071346u: goto L_8071346;
    case 0x8071348u: goto L_8071348;
    default: goto bad;
    }
L_8071334: cyc -= 2; r0 = rd8(r5 + 2);
L_8071336: cyc -= 2; CMP(r0, 0x0u);
L_8071338: cyc -= 2; if (!fz) { pc = 0x8071364u; goto out; }
L_807133A: cyc -= 2; r0 = rd8(r4 + 13);
L_807133C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807133E: cyc -= 2; w8(r4 + 13, r0);
L_8071340: cyc -= 2; r0 = rd8(r4 + 20);
L_8071342: cyc -= 2; CMP(r0, 0x2u);
L_8071344: cyc -= 2; if (!fz) { pc = 0x8071350u; goto out; }
L_8071346: cyc -= 2; r0 = 0x3CAu;
L_8071348: cyc -= 2; { pc = 0x8071352u; goto out; }
    pc = 0x807134Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5792(void)
{
    REGS();
    switch (pc) {
    case 0x8071350u: goto L_8071350;
    case 0x8071352u: goto L_8071352;
    case 0x8071354u: goto L_8071354;
    case 0x8071356u: goto L_8071356;
    case 0x8071358u: goto L_8071358;
    case 0x807135Au: goto L_807135A;
    case 0x807135Cu: goto L_807135C;
    case 0x807135Eu: goto L_807135E;
    default: goto bad;
    }
L_8071350: cyc -= 2; r0 = 0x3C6u;
L_8071352: cyc -= 2; w16(r5 + 8, r0);
L_8071354: cyc -= 2; r1 = rd8(r4 + 24);
L_8071356: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8071358: cyc -= 2; SUBS(r0, 0u, r0);
L_807135A: cyc -= 2; r0 &= r1; NZ(r0);
L_807135C: cyc -= 2; w8(r4 + 24, r0);
L_807135E: cyc -= 2; { pc = 0x8071374u; goto out; }
    pc = 0x8071360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5793(void)
{
    REGS();
    switch (pc) {
    case 0x8071364u: goto L_8071364;
    case 0x8071366u: goto L_8071366;
    case 0x8071368u: goto L_8071368;
    case 0x807136Au: goto L_807136A;
    case 0x807136Cu: goto L_807136C;
    case 0x807136Eu: goto L_807136E;
    case 0x8071370u: goto L_8071370;
    case 0x8071372u: goto L_8071372;
    case 0x8071374u: goto L_8071374;
    default: goto bad;
    }
L_8071364: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071366: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8071368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807136A: cyc -= 2; r14 = 0x800336Eu;
L_807136C: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x807136Fu; pc = t & ~1u; goto out; }
L_807136E: cyc -= 2; CMP(r0, 0x0u);
L_8071370: cyc -= 2; if (!fz) goto L_8071374;
L_8071372: cyc -= 2; w8(r5 + 2, r0);
L_8071374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5794(void)
{
    REGS();
    switch (pc) {
    case 0x8071378u: goto L_8071378;
    case 0x807137Au: goto L_807137A;
    case 0x807137Cu: goto L_807137C;
    case 0x807137Eu: goto L_807137E;
    case 0x8071380u: goto L_8071380;
    case 0x8071382u: goto L_8071382;
    case 0x8071384u: goto L_8071384;
    case 0x8071386u: goto L_8071386;
    case 0x8071388u: goto L_8071388;
    case 0x807138Au: goto L_807138A;
    case 0x807138Cu: goto L_807138C;
    case 0x807138Eu: goto L_807138E;
    case 0x8071390u: goto L_8071390;
    case 0x8071392u: goto L_8071392;
    case 0x8071394u: goto L_8071394;
    case 0x8071396u: goto L_8071396;
    case 0x8071398u: goto L_8071398;
    case 0x807139Au: goto L_807139A;
    case 0x807139Cu: goto L_807139C;
    case 0x807139Eu: goto L_807139E;
    case 0x80713A0u: goto L_80713A0;
    case 0x80713A2u: goto L_80713A2;
    case 0x80713A4u: goto L_80713A4;
    case 0x80713A6u: goto L_80713A6;
    case 0x80713A8u: goto L_80713A8;
    case 0x80713AAu: goto L_80713AA;
    case 0x80713ACu: goto L_80713AC;
    case 0x80713AEu: goto L_80713AE;
    case 0x80713B0u: goto L_80713B0;
    case 0x80713B2u: goto L_80713B2;
    default: goto bad;
    }
L_8071378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807137A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807137C: cyc -= 2; r14 = 0x8003380u;
L_807137E: cyc -= 2; { u32 t = r14 + 4048; r14 = 0x8071381u; pc = t & ~1u; goto out; }
L_8071380: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071382: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8071384: cyc -= 2; r1 = rd8(r0 + 0);
L_8071386: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8071388: cyc -= 2; r0 &= r1; NZ(r0);
L_807138A: cyc -= 2; CMP(r0, 0x0u);
L_807138C: cyc -= 2; if (fz) { pc = 0x80713C2u; goto out; }
L_807138E: cyc -= 2; r0 = rd8(r4 + 13);
L_8071390: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8071392: cyc -= 2; w8(r4 + 13, r0);
L_8071394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071396: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8071398: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807139A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807139C: cyc -= 2; r14 = 0x80A13A0u;
L_807139E: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x80713A1u; pc = t & ~1u; goto out; }
L_80713A0: cyc -= 2; w32(r4 + 84, r0);
L_80713A2: cyc -= 2; CMP(r0, 0x0u);
L_80713A4: cyc -= 2; if (fz) { pc = 0x80713C2u; goto out; }
L_80713A6: cyc -= 2; r0 = rd8(r4 + 20);
L_80713A8: cyc -= 2; CMP(r0, 0x2u);
L_80713AA: cyc -= 2; if (!fz) { pc = 0x80713B8u; goto out; }
L_80713AC: cyc -= 2; r1 = 0x3003F80u;
L_80713AE: cyc -= 2; r0 = 0xF3u; NZ(r0);
L_80713B0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80713B2: cyc -= 2; { pc = 0x80713BCu; goto out; }
    pc = 0x80713B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5795(void)
{
    REGS();
    switch (pc) {
    case 0x80713B8u: goto L_80713B8;
    case 0x80713BAu: goto L_80713BA;
    case 0x80713BCu: goto L_80713BC;
    case 0x80713BEu: goto L_80713BE;
    case 0x80713C0u: goto L_80713C0;
    case 0x80713C2u: goto L_80713C2;
    default: goto bad;
    }
L_80713B8: cyc -= 2; r1 = 0x3003F80u;
L_80713BA: cyc -= 2; r0 = 0x3C7u;
L_80713BC: cyc -= 2; w16(r1 + 8, r0);
L_80713BE: cyc -= 2; r14 = 0x80523C2u;
L_80713C0: cyc -= 2; { u32 t = r14 + 978; r14 = 0x80713C3u; pc = t & ~1u; goto out; }
L_80713C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80713C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5796(void)
{
    REGS();
    switch (pc) {
    case 0x80713CCu: goto L_80713CC;
    case 0x80713CEu: goto L_80713CE;
    case 0x80713D0u: goto L_80713D0;
    case 0x80713D2u: goto L_80713D2;
    case 0x80713D4u: goto L_80713D4;
    case 0x80713D6u: goto L_80713D6;
    case 0x80713D8u: goto L_80713D8;
    case 0x80713DAu: goto L_80713DA;
    case 0x80713DCu: goto L_80713DC;
    case 0x80713DEu: goto L_80713DE;
    case 0x80713E0u: goto L_80713E0;
    case 0x80713E2u: goto L_80713E2;
    case 0x80713E4u: goto L_80713E4;
    case 0x80713E6u: goto L_80713E6;
    case 0x80713E8u: goto L_80713E8;
    case 0x80713EAu: goto L_80713EA;
    case 0x80713ECu: goto L_80713EC;
    case 0x80713EEu: goto L_80713EE;
    case 0x80713F0u: goto L_80713F0;
    case 0x80713F2u: goto L_80713F2;
    case 0x80713F4u: goto L_80713F4;
    case 0x80713F6u: goto L_80713F6;
    case 0x80713F8u: goto L_80713F8;
    default: goto bad;
    }
L_80713CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80713CE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80713D0: cyc -= 2; r0 = 0x2000050u;
L_80713D2: cyc -= 2; r1 = rd8(r0 + 0);
L_80713D4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80713D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80713D8: cyc -= 2; CMP(r0, 0x0u);
L_80713DA: cyc -= 2; if (!fz) { pc = 0x807141Eu; goto out; }
L_80713DC: cyc -= 2; r0 = rd8(r2 + 13);
L_80713DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80713E0: cyc -= 2; w8(r2 + 13, r0);
L_80713E2: cyc -= 2; r3 = 0x3003F80u;
L_80713E4: cyc -= 2; r0 = ldr32(r3 + 48);
L_80713E6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80713E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80713EA: cyc -= 2; CMP(r0, 0x0u);
L_80713EC: cyc -= 2; if (!fz) { pc = 0x8071414u; goto out; }
L_80713EE: cyc -= 2; r0 = rd8(r2 + 20);
L_80713F0: cyc -= 2; CMP(r0, 0x2u);
L_80713F2: cyc -= 2; if (!fz) { pc = 0x8071408u; goto out; }
L_80713F4: cyc -= 2; r0 = 0x3CDu;
L_80713F6: cyc -= 2; w16(r3 + 8, r0);
L_80713F8: cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x80713FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5797(void)
{
    REGS();
    switch (pc) {
    case 0x8071408u: goto L_8071408;
    case 0x807140Au: goto L_807140A;
    case 0x807140Cu: goto L_807140C;
    default: goto bad;
    }
L_8071408: cyc -= 2; r0 = 0x3C9u;
L_807140A: cyc -= 2; w16(r3 + 8, r0);
L_807140C: cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x807140Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5798(void)
{
    REGS();
    switch (pc) {
    case 0x8071414u: goto L_8071414;
    case 0x8071416u: goto L_8071416;
    case 0x8071418u: goto L_8071418;
    case 0x807141Au: goto L_807141A;
    case 0x807141Cu: goto L_807141C;
    case 0x807141Eu: goto L_807141E;
    case 0x8071420u: goto L_8071420;
    case 0x8071422u: goto L_8071422;
    case 0x8071424u: goto L_8071424;
    case 0x8071426u: goto L_8071426;
    case 0x8071428u: goto L_8071428;
    case 0x807142Au: goto L_807142A;
    case 0x807142Cu: goto L_807142C;
    case 0x807142Eu: goto L_807142E;
    case 0x8071430u: goto L_8071430;
    case 0x8071432u: goto L_8071432;
    case 0x8071434u: goto L_8071434;
    case 0x8071436u: goto L_8071436;
    case 0x8071438u: goto L_8071438;
    case 0x807143Au: goto L_807143A;
    case 0x807143Cu: goto L_807143C;
    case 0x807143Eu: goto L_807143E;
    case 0x8071440u: goto L_8071440;
    case 0x8071442u: goto L_8071442;
    case 0x8071444u: goto L_8071444;
    case 0x8071446u: goto L_8071446;
    case 0x8071448u: goto L_8071448;
    case 0x807144Au: goto L_807144A;
    case 0x807144Cu: goto L_807144C;
    case 0x807144Eu: goto L_807144E;
    case 0x8071450u: goto L_8071450;
    case 0x8071452u: goto L_8071452;
    case 0x8071454u: goto L_8071454;
    case 0x8071456u: goto L_8071456;
    case 0x8071458u: goto L_8071458;
    default: goto bad;
    }
L_8071414: cyc -= 2; r14 = 0x8071418u;
L_8071416: cyc -= 2; { u32 t = r14 + 144; r14 = 0x8071419u; pc = t & ~1u; goto out; }
L_8071418: cyc -= 2; r14 = 0x807841Cu;
L_807141A: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x807141Du; pc = t & ~1u; goto out; }
L_807141C: cyc -= 2; { pc = 0x8071486u; goto out; }
L_807141E: cyc -= 2; r4 = 0x3003F80u;
L_8071420: cyc -= 2; r0 = ldr32(r4 + 48);
L_8071422: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071424: cyc -= 2; r0 &= r1; NZ(r0);
L_8071426: cyc -= 2; CMP(r0, 0x0u);
L_8071428: cyc -= 2; if (!fz) { pc = 0x8071486u; goto out; }
L_807142A: cyc -= 2; r0 = rd8(r2 + 20);
L_807142C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807142E: cyc -= 2; CMP(r0, 0x2u);
L_8071430: cyc -= 2; if (!fz) goto L_8071434;
L_8071432: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8071434: cyc -= 2; r0 = ldr32(r2 + 84);
L_8071436: cyc -= 2; r0 = rd8(r0 + 14);
L_8071438: cyc -= 2; CMP(r0, 0x0u);
L_807143A: cyc -= 2; if (fz) { pc = 0x8071460u; goto out; }
L_807143C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807143E: cyc -= 2; ADDS(r0, r0, 0xC8u);
L_8071440: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071442: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8071444: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071446: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8071448: cyc -= 2; r1 = rd8(r1 + 0);
L_807144A: cyc -= 2; CMP(r0, r1);
L_807144C: cyc -= 2; if (fz) { pc = 0x8071480u; goto out; }
L_807144E: cyc -= 2; r1 = 0xF2u; NZ(r1);
L_8071450: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071452: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071454: cyc -= 2; ADDS(r0, r3, r0);
L_8071456: cyc -= 2; w16(r4 + 8, r0);
L_8071458: cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x807145Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5799(void)
{
    REGS();
    switch (pc) {
    case 0x8071460u: goto L_8071460;
    case 0x8071462u: goto L_8071462;
    case 0x8071464u: goto L_8071464;
    case 0x8071466u: goto L_8071466;
    case 0x8071468u: goto L_8071468;
    case 0x807146Au: goto L_807146A;
    case 0x807146Cu: goto L_807146C;
    case 0x807146Eu: goto L_807146E;
    case 0x8071470u: goto L_8071470;
    case 0x8071472u: goto L_8071472;
    case 0x8071474u: goto L_8071474;
    case 0x8071476u: goto L_8071476;
    case 0x8071478u: goto L_8071478;
    default: goto bad;
    }
L_8071460: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071462: cyc -= 2; ADDS(r0, r0, 0xC7u);
L_8071464: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071466: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8071468: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807146A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807146C: cyc -= 2; r1 = rd8(r1 + 0);
L_807146E: cyc -= 2; CMP(r0, r1);
L_8071470: cyc -= 2; if (fz) { pc = 0x8071480u; goto out; }
L_8071472: cyc -= 2; r1 = 0x3C7u;
L_8071474: cyc -= 2; ADDS(r0, r3, r1);
L_8071476: cyc -= 2; w16(r4 + 8, r0);
L_8071478: cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x807147Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5800(void)
{
    REGS();
    switch (pc) {
    case 0x8071480u: goto L_8071480;
    case 0x8071482u: goto L_8071482;
    case 0x8071484u: goto L_8071484;
    case 0x8071486u: goto L_8071486;
    case 0x8071488u: goto L_8071488;
    case 0x807148Au: goto L_807148A;
    case 0x807148Cu: goto L_807148C;
    case 0x807148Eu: goto L_807148E;
    case 0x8071490u: goto L_8071490;
    case 0x8071492u: goto L_8071492;
    case 0x8071494u: goto L_8071494;
    case 0x8071496u: goto L_8071496;
    case 0x8071498u: goto L_8071498;
    case 0x807149Au: goto L_807149A;
    case 0x807149Cu: goto L_807149C;
    case 0x807149Eu: goto L_807149E;
    case 0x80714A0u: goto L_80714A0;
    case 0x80714A2u: goto L_80714A2;
    case 0x80714A4u: goto L_80714A4;
    default: goto bad;
    }
L_8071480: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8071482: cyc -= 2; r14 = 0x8003486u;
L_8071484: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x8071487u; pc = t & ~1u; goto out; }
L_8071486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807148A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807148C: cyc -= 2; r14 = 0x8003490u;
L_807148E: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x8071491u; pc = t & ~1u; goto out; }
L_8071490: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8071492: cyc -= 2; r1 = rd8(r4 + 0);
L_8071494: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8071496: cyc -= 2; r0 &= r1; NZ(r0);
L_8071498: cyc -= 2; CMP(r0, 0x0u);
L_807149A: cyc -= 2; if (fz) goto L_80714A4;
L_807149C: cyc -= 2; r14 = 0x80714A0u;
L_807149E: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80714A1u; pc = t & ~1u; goto out; }
L_80714A0: cyc -= 2; r14 = 0x80784A4u;
L_80714A2: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x80714A5u; pc = t & ~1u; goto out; }
L_80714A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80714A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5801(void)
{
    REGS();
    switch (pc) {
    case 0x80714A8u: goto L_80714A8;
    case 0x80714AAu: goto L_80714AA;
    case 0x80714ACu: goto L_80714AC;
    case 0x80714AEu: goto L_80714AE;
    case 0x80714B0u: goto L_80714B0;
    case 0x80714B2u: goto L_80714B2;
    case 0x80714B4u: goto L_80714B4;
    case 0x80714B6u: goto L_80714B6;
    case 0x80714B8u: goto L_80714B8;
    case 0x80714BAu: goto L_80714BA;
    case 0x80714BCu: goto L_80714BC;
    default: goto bad;
    }
L_80714A8: cyc -= 2; r1 = 0x3003DC0u;
L_80714AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80714AC: cyc -= 2; w8(r1 + 0, r0);
L_80714AE: cyc -= 2; r3 = 0x3001160u;
L_80714B0: cyc -= 2; r1 = rd8(r3 + 17);
L_80714B2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_80714B4: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80714B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80714B8: cyc -= 2; r0 |= r2; NZ(r0);
L_80714BA: cyc -= 2; w8(r3 + 17, r0);
L_80714BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80714BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5802(void)
{
    REGS();
    switch (pc) {
    case 0x80714C8u: goto L_80714C8;
    case 0x80714CAu: goto L_80714CA;
    case 0x80714CCu: goto L_80714CC;
    case 0x80714CEu: goto L_80714CE;
    case 0x80714D0u: goto L_80714D0;
    case 0x80714D2u: goto L_80714D2;
    case 0x80714D4u: goto L_80714D4;
    case 0x80714D6u: goto L_80714D6;
    case 0x80714D8u: goto L_80714D8;
    case 0x80714DAu: goto L_80714DA;
    case 0x80714DCu: goto L_80714DC;
    case 0x80714DEu: goto L_80714DE;
    case 0x80714E0u: goto L_80714E0;
    default: goto bad;
    }
L_80714C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80714CA: cyc -= 2; r1 = 0x3003F80u;
L_80714CC: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80714CE: cyc -= 2; r2 = 0x19u; NZ(r2);
L_80714D0: cyc -= 2; w8(r1 + 0, r2);
L_80714D2: cyc -= 2; r2 = 0x811B22Cu;
L_80714D4: cyc -= 2; r1 = rd8(r0 + 13);
L_80714D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80714D8: cyc -= 2; ADDS(r1, r1, r2);
L_80714DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80714DC: cyc -= 2; r14 = 0x80004E0u;
L_80714DE: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80714E1u; pc = t & ~1u; goto out; }
L_80714E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80714E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5803(void)
{
    REGS();
    switch (pc) {
    case 0x80714ECu: goto L_80714EC;
    case 0x80714EEu: goto L_80714EE;
    case 0x80714F0u: goto L_80714F0;
    case 0x80714F2u: goto L_80714F2;
    case 0x80714F4u: goto L_80714F4;
    case 0x80714F6u: goto L_80714F6;
    case 0x80714F8u: goto L_80714F8;
    case 0x80714FAu: goto L_80714FA;
    case 0x80714FCu: goto L_80714FC;
    case 0x80714FEu: goto L_80714FE;
    case 0x8071500u: goto L_8071500;
    case 0x8071502u: goto L_8071502;
    case 0x8071504u: goto L_8071504;
    case 0x8071506u: goto L_8071506;
    case 0x8071508u: goto L_8071508;
    case 0x807150Au: goto L_807150A;
    case 0x807150Cu: goto L_807150C;
    case 0x807150Eu: goto L_807150E;
    case 0x8071510u: goto L_8071510;
    default: goto bad;
    }
L_80714EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80714EE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80714F0: cyc -= 2; r0 = rd8(r3 + 13);
L_80714F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80714F4: cyc -= 2; w8(r3 + 13, r0);
L_80714F6: cyc -= 2; r1 = 0x3003F80u;
L_80714F8: cyc -= 2; r2 = ldr32(r1 + 48);
L_80714FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80714FC: cyc -= 2; r2 |= r0; NZ(r2);
L_80714FE: cyc -= 2; w32(r1 + 48, r2);
L_8071500: cyc -= 2; r4 = rd8(r3 + 10);
L_8071502: cyc -= 2; CMP(r4, 0x1u);
L_8071504: cyc -= 2; if (!fz) { pc = 0x8071518u; goto out; }
L_8071506: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8071508: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807150A: cyc -= 2; w16(r3 + 36, r0);
L_807150C: cyc -= 2; w8(r3 + 14, r1);
L_807150E: cyc -= 2; w8(r3 + 15, r4);
L_8071510: cyc -= 2; { pc = 0x8071524u; goto out; }
    pc = 0x8071512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5804(void)
{
    REGS();
    switch (pc) {
    case 0x8071518u: goto L_8071518;
    case 0x807151Au: goto L_807151A;
    case 0x807151Cu: goto L_807151C;
    case 0x807151Eu: goto L_807151E;
    case 0x8071520u: goto L_8071520;
    case 0x8071522u: goto L_8071522;
    case 0x8071524u: goto L_8071524;
    case 0x8071526u: goto L_8071526;
    case 0x8071528u: goto L_8071528;
    case 0x807152Au: goto L_807152A;
    case 0x807152Cu: goto L_807152C;
    case 0x807152Eu: goto L_807152E;
    case 0x8071530u: goto L_8071530;
    case 0x8071532u: goto L_8071532;
    case 0x8071534u: goto L_8071534;
    case 0x8071536u: goto L_8071536;
    case 0x8071538u: goto L_8071538;
    case 0x807153Au: goto L_807153A;
    case 0x807153Cu: goto L_807153C;
    case 0x807153Eu: goto L_807153E;
    case 0x8071540u: goto L_8071540;
    case 0x8071542u: goto L_8071542;
    case 0x8071544u: goto L_8071544;
    case 0x8071546u: goto L_8071546;
    case 0x8071548u: goto L_8071548;
    case 0x807154Au: goto L_807154A;
    case 0x807154Cu: goto L_807154C;
    case 0x807154Eu: goto L_807154E;
    case 0x8071550u: goto L_8071550;
    case 0x8071552u: goto L_8071552;
    case 0x8071554u: goto L_8071554;
    case 0x8071556u: goto L_8071556;
    case 0x8071558u: goto L_8071558;
    case 0x807155Au: goto L_807155A;
    case 0x807155Cu: goto L_807155C;
    case 0x807155Eu: goto L_807155E;
    case 0x8071560u: goto L_8071560;
    case 0x8071562u: goto L_8071562;
    case 0x8071564u: goto L_8071564;
    case 0x8071566u: goto L_8071566;
    case 0x8071568u: goto L_8071568;
    case 0x807156Au: goto L_807156A;
    case 0x807156Cu: goto L_807156C;
    case 0x807156Eu: goto L_807156E;
    default: goto bad;
    }
L_8071518: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807151A: cyc -= 2; r2 &= r0; NZ(r2);
L_807151C: cyc -= 2; CMP(r2, 0x0u);
L_807151E: cyc -= 2; if (fz) goto L_8071522;
L_8071520: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8071522: cyc -= 2; w16(r3 + 36, r0);
L_8071524: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071526: cyc -= 2; r14 = 0x807152Au;
L_8071528: cyc -= 2; { u32 t = r14 + 2; r14 = 0x807152Bu; pc = t & ~1u; goto out; }
L_807152A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807152C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807152E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071530: cyc -= 2; r5 = 0x3003F80u;
L_8071532: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8071534: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8071536: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8071538: cyc -= 2; w16(r0 + 0, r1);
L_807153A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807153C: cyc -= 2; r14 = 0x8003540u;
L_807153E: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8071541u; pc = t & ~1u; goto out; }
L_8071540: cyc -= 2; r0 = rd8(r4 + 10);
L_8071542: cyc -= 2; CMP(r0, 0x1u);
L_8071544: cyc -= 2; if (!fz) { pc = 0x8071580u; goto out; }
L_8071546: cyc -= 2; r0 = rd8(r4 + 15);
L_8071548: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807154A: cyc -= 2; w8(r4 + 15, r0);
L_807154C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807154E: cyc -= 2; CMP(r0, 0x0u);
L_8071550: cyc -= 2; if (!fz) { pc = 0x8071594u; goto out; }
L_8071552: cyc -= 2; r0 = 0x811B238u;
L_8071554: cyc -= 2; r1 = rd8(r4 + 14);
L_8071556: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071558: cyc -= 2; ADDS(r1, r1, r0);
L_807155A: cyc -= 2; r2 = rd8(r1 + 0);
L_807155C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807155E: cyc -= 2; CMP(r0, 0xFFu);
L_8071560: cyc -= 2; if (fz) { pc = 0x8071578u; goto out; }
L_8071562: cyc -= 2; w8(r4 + 15, r2);
L_8071564: cyc -= 2; r0 = ldr16(r1 + 2);
L_8071566: cyc -= 2; w16(r4 + 36, r0);
L_8071568: cyc -= 2; r0 = rd8(r4 + 14);
L_807156A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807156C: cyc -= 2; w8(r4 + 14, r0);
L_807156E: cyc -= 2; { pc = 0x8071594u; goto out; }
    pc = 0x8071570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5805(void)
{
    REGS();
    switch (pc) {
    case 0x8071578u: goto L_8071578;
    case 0x807157Au: goto L_807157A;
    case 0x807157Cu: goto L_807157C;
    case 0x807157Eu: goto L_807157E;
    case 0x8071580u: goto L_8071580;
    case 0x8071582u: goto L_8071582;
    case 0x8071584u: goto L_8071584;
    case 0x8071586u: goto L_8071586;
    case 0x8071588u: goto L_8071588;
    case 0x807158Au: goto L_807158A;
    case 0x807158Cu: goto L_807158C;
    case 0x807158Eu: goto L_807158E;
    case 0x8071590u: goto L_8071590;
    case 0x8071592u: goto L_8071592;
    case 0x8071594u: goto L_8071594;
    case 0x8071596u: goto L_8071596;
    case 0x8071598u: goto L_8071598;
    default: goto bad;
    }
L_8071578: cyc -= 2; r0 = rd8(r4 + 13);
L_807157A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807157C: cyc -= 2; w8(r4 + 13, r0);
L_807157E: cyc -= 2; goto L_8071598;
L_8071580: cyc -= 2; r0 = rd8(r5 + 6);
L_8071582: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071584: cyc -= 2; w8(r5 + 6, r0);
L_8071586: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8071588: cyc -= 2; r0 &= r1; NZ(r0);
L_807158A: cyc -= 2; CMP(r0, 0x0u);
L_807158C: cyc -= 2; if (!fz) goto L_8071594;
L_807158E: cyc -= 2; r0 = rd8(r4 + 13);
L_8071590: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8071592: cyc -= 2; w8(r4 + 13, r0);
L_8071594: cyc -= 2; r14 = 0x8079598u;
L_8071596: cyc -= 2; { u32 t = r14 + 668; r14 = 0x8071599u; pc = t & ~1u; goto out; }
L_8071598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807159Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5806(void)
{
    REGS();
    switch (pc) {
    case 0x807159Cu: goto L_807159C;
    case 0x807159Eu: goto L_807159E;
    case 0x80715A0u: goto L_80715A0;
    case 0x80715A2u: goto L_80715A2;
    case 0x80715A4u: goto L_80715A4;
    case 0x80715A6u: goto L_80715A6;
    case 0x80715A8u: goto L_80715A8;
    case 0x80715AAu: goto L_80715AA;
    case 0x80715ACu: goto L_80715AC;
    case 0x80715AEu: goto L_80715AE;
    case 0x80715B0u: goto L_80715B0;
    case 0x80715B2u: goto L_80715B2;
    case 0x80715B4u: goto L_80715B4;
    case 0x80715B6u: goto L_80715B6;
    case 0x80715B8u: goto L_80715B8;
    case 0x80715BAu: goto L_80715BA;
    case 0x80715BCu: goto L_80715BC;
    case 0x80715BEu: goto L_80715BE;
    case 0x80715C0u: goto L_80715C0;
    case 0x80715C2u: goto L_80715C2;
    case 0x80715C4u: goto L_80715C4;
    case 0x80715C6u: goto L_80715C6;
    case 0x80715C8u: goto L_80715C8;
    case 0x80715CAu: goto L_80715CA;
    case 0x80715CCu: goto L_80715CC;
    case 0x80715CEu: goto L_80715CE;
    case 0x80715D0u: goto L_80715D0;
    case 0x80715D2u: goto L_80715D2;
    case 0x80715D4u: goto L_80715D4;
    case 0x80715D6u: goto L_80715D6;
    case 0x80715D8u: goto L_80715D8;
    case 0x80715DAu: goto L_80715DA;
    case 0x80715DCu: goto L_80715DC;
    case 0x80715DEu: goto L_80715DE;
    case 0x80715E0u: goto L_80715E0;
    case 0x80715E2u: goto L_80715E2;
    case 0x80715E4u: goto L_80715E4;
    default: goto bad;
    }
L_807159C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807159E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80715A0: cyc -= 2; r5 = 0x3003F80u;
L_80715A2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80715A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80715A6: cyc -= 2; w8(r5 + 6, r0);
L_80715A8: cyc -= 2; r0 = ldr32(r5 + 48);
L_80715AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80715AC: cyc -= 2; SUBS(r1, 0u, r1);
L_80715AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80715B0: cyc -= 2; w32(r5 + 48, r0);
L_80715B2: cyc -= 2; w8(r4 + 10, r2);
L_80715B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80715B6: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80715B8: cyc -= 2; w8(r0 + 0, r2);
L_80715BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80715BC: cyc -= 2; r14 = 0x80715C0u;
L_80715BE: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80715C1u; pc = t & ~1u; goto out; }
L_80715C0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80715C2: cyc -= 2; w8(r4 + 15, r0);
L_80715C4: cyc -= 2; r0 = ldr32(r5 + 48);
L_80715C6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80715C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80715CA: cyc -= 2; CMP(r0, 0x0u);
L_80715CC: cyc -= 2; if (!fz) goto L_80715E4;
L_80715CE: cyc -= 2; r0 = 0x82u; NZ(r0);
L_80715D0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80715D2: cyc -= 2; w16(r5 + 8, r0);
L_80715D4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80715D6: cyc -= 2; w16(r4 + 18, r0);
L_80715D8: cyc -= 2; r1 = rd8(r4 + 20);
L_80715DA: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80715DC: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80715DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80715E0: cyc -= 2; r14 = 0x80035E4u;
L_80715E2: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80715E5u; pc = t & ~1u; goto out; }
L_80715E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80715E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5807(void)
{
    REGS();
    switch (pc) {
    case 0x80715ECu: goto L_80715EC;
    case 0x80715EEu: goto L_80715EE;
    case 0x80715F0u: goto L_80715F0;
    case 0x80715F2u: goto L_80715F2;
    case 0x80715F4u: goto L_80715F4;
    case 0x80715F6u: goto L_80715F6;
    case 0x80715F8u: goto L_80715F8;
    case 0x80715FAu: goto L_80715FA;
    case 0x80715FCu: goto L_80715FC;
    case 0x80715FEu: goto L_80715FE;
    case 0x8071600u: goto L_8071600;
    case 0x8071602u: goto L_8071602;
    case 0x8071604u: goto L_8071604;
    case 0x8071606u: goto L_8071606;
    case 0x8071608u: goto L_8071608;
    case 0x807160Au: goto L_807160A;
    case 0x807160Cu: goto L_807160C;
    default: goto bad;
    }
L_80715EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80715EE: cyc -= 2; r2 = rd8(r0 + 16);
L_80715F0: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80715F2: cyc -= 2; r1 &= r2; NZ(r1);
L_80715F4: cyc -= 2; w8(r0 + 16, r1);
L_80715F6: cyc -= 2; r2 = 0x811B274u;
L_80715F8: cyc -= 2; r1 = rd8(r0 + 13);
L_80715FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80715FC: cyc -= 2; ADDS(r1, r1, r2);
L_80715FE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071600: cyc -= 2; r14 = 0x8000604u;
L_8071602: cyc -= 2; { u32 t = r14 + 2360; r14 = 0x8071605u; pc = t & ~1u; goto out; }
L_8071604: cyc -= 2; r0 = 0x3003F80u;
L_8071606: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8071608: cyc -= 2; r1 = 0x12u; NZ(r1);
L_807160A: cyc -= 2; w8(r0 + 0, r1);
L_807160C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807160Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5808(void)
{
    REGS();
    switch (pc) {
    case 0x8071618u: goto L_8071618;
    case 0x807161Au: goto L_807161A;
    case 0x807161Cu: goto L_807161C;
    case 0x807161Eu: goto L_807161E;
    case 0x8071620u: goto L_8071620;
    case 0x8071622u: goto L_8071622;
    case 0x8071624u: goto L_8071624;
    case 0x8071626u: goto L_8071626;
    case 0x8071628u: goto L_8071628;
    case 0x807162Au: goto L_807162A;
    case 0x807162Cu: goto L_807162C;
    case 0x807162Eu: goto L_807162E;
    case 0x8071630u: goto L_8071630;
    case 0x8071632u: goto L_8071632;
    case 0x8071634u: goto L_8071634;
    case 0x8071636u: goto L_8071636;
    case 0x8071638u: goto L_8071638;
    case 0x807163Au: goto L_807163A;
    case 0x807163Cu: goto L_807163C;
    case 0x807163Eu: goto L_807163E;
    case 0x8071640u: goto L_8071640;
    case 0x8071642u: goto L_8071642;
    case 0x8071644u: goto L_8071644;
    case 0x8071646u: goto L_8071646;
    case 0x8071648u: goto L_8071648;
    default: goto bad;
    }
L_8071618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807161A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807161C: cyc -= 2; r5 = 0x3003F80u;
L_807161E: cyc -= 2; r0 = ldr32(r5 + 48);
L_8071620: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8071622: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8071624: cyc -= 2; r0 &= r1; NZ(r0);
L_8071626: cyc -= 2; CMP(r0, 0x0u);
L_8071628: cyc -= 2; if (!fz) { pc = 0x80716D8u; goto out; }
L_807162A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807162C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807162E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071630: cyc -= 2; r14 = 0x8003634u;
L_8071632: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8071635u; pc = t & ~1u; goto out; }
L_8071634: cyc -= 2; CMP(r0, 0x0u);
L_8071636: cyc -= 2; if (fz) { pc = 0x8071658u; goto out; }
L_8071638: cyc -= 2; r0 = ldr32(r5 + 48);
L_807163A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807163C: cyc -= 2; r0 &= r1; NZ(r0);
L_807163E: cyc -= 2; CMP(r0, 0x0u);
L_8071640: cyc -= 2; if (fz) { pc = 0x8071650u; goto out; }
L_8071642: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8071644: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8071646: cyc -= 2; w16(r5 + 8, r0);
L_8071648: cyc -= 2; { pc = 0x80716D8u; goto out; }
    pc = 0x807164Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5809(void)
{
    REGS();
    switch (pc) {
    case 0x8071650u: goto L_8071650;
    case 0x8071652u: goto L_8071652;
    case 0x8071654u: goto L_8071654;
    case 0x8071656u: goto L_8071656;
    case 0x8071658u: goto L_8071658;
    case 0x807165Au: goto L_807165A;
    case 0x807165Cu: goto L_807165C;
    case 0x807165Eu: goto L_807165E;
    case 0x8071660u: goto L_8071660;
    case 0x8071662u: goto L_8071662;
    case 0x8071664u: goto L_8071664;
    case 0x8071666u: goto L_8071666;
    case 0x8071668u: goto L_8071668;
    case 0x807166Au: goto L_807166A;
    case 0x807166Cu: goto L_807166C;
    case 0x807166Eu: goto L_807166E;
    case 0x8071670u: goto L_8071670;
    case 0x8071672u: goto L_8071672;
    case 0x8071674u: goto L_8071674;
    case 0x8071676u: goto L_8071676;
    case 0x8071678u: goto L_8071678;
    case 0x807167Au: goto L_807167A;
    case 0x807167Cu: goto L_807167C;
    case 0x807167Eu: goto L_807167E;
    case 0x8071680u: goto L_8071680;
    default: goto bad;
    }
L_8071650: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8071652: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8071654: cyc -= 2; w16(r5 + 8, r0);
L_8071656: cyc -= 2; { pc = 0x80716D8u; goto out; }
L_8071658: cyc -= 2; w8(r5 + 12, r0);
L_807165A: cyc -= 2; r1 = ldr32(r5 + 48);
L_807165C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807165E: cyc -= 2; r0 &= r1; NZ(r0);
L_8071660: cyc -= 2; CMP(r0, 0x0u);
L_8071662: cyc -= 2; if (fz) { pc = 0x8071688u; goto out; }
L_8071664: cyc -= 2; r0 = rd8(r5 + 18);
L_8071666: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8071668: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807166A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807166C: cyc -= 2; CMP(r0, 0x2u);
L_807166E: cyc -= 2; if (fc && !fz) goto L_807167E;
L_8071670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071672: cyc -= 2; r14 = 0x8079676u;
L_8071674: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x8071677u; pc = t & ~1u; goto out; }
L_8071676: cyc -= 2; r14 = 0x807867Au;
L_8071678: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x807167Bu; pc = t & ~1u; goto out; }
L_807167A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_807167C: cyc -= 2; w8(r4 + 12, r0);
L_807167E: cyc -= 2; r0 = 0xC1Au;
L_8071680: cyc -= 2; { pc = 0x8071696u; goto out; }
    pc = 0x8071682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5810(void)
{
    REGS();
    switch (pc) {
    case 0x8071688u: goto L_8071688;
    case 0x807168Au: goto L_807168A;
    case 0x807168Cu: goto L_807168C;
    case 0x807168Eu: goto L_807168E;
    case 0x8071690u: goto L_8071690;
    case 0x8071692u: goto L_8071692;
    case 0x8071694u: goto L_8071694;
    case 0x8071696u: goto L_8071696;
    case 0x8071698u: goto L_8071698;
    case 0x807169Au: goto L_807169A;
    case 0x807169Cu: goto L_807169C;
    case 0x807169Eu: goto L_807169E;
    case 0x80716A0u: goto L_80716A0;
    case 0x80716A2u: goto L_80716A2;
    case 0x80716A4u: goto L_80716A4;
    case 0x80716A6u: goto L_80716A6;
    case 0x80716A8u: goto L_80716A8;
    case 0x80716AAu: goto L_80716AA;
    case 0x80716ACu: goto L_80716AC;
    case 0x80716AEu: goto L_80716AE;
    case 0x80716B0u: goto L_80716B0;
    case 0x80716B2u: goto L_80716B2;
    case 0x80716B4u: goto L_80716B4;
    case 0x80716B6u: goto L_80716B6;
    case 0x80716B8u: goto L_80716B8;
    case 0x80716BAu: goto L_80716BA;
    case 0x80716BCu: goto L_80716BC;
    case 0x80716BEu: goto L_80716BE;
    case 0x80716C0u: goto L_80716C0;
    case 0x80716C2u: goto L_80716C2;
    case 0x80716C4u: goto L_80716C4;
    case 0x80716C6u: goto L_80716C6;
    case 0x80716C8u: goto L_80716C8;
    case 0x80716CAu: goto L_80716CA;
    case 0x80716CCu: goto L_80716CC;
    case 0x80716CEu: goto L_80716CE;
    case 0x80716D0u: goto L_80716D0;
    case 0x80716D2u: goto L_80716D2;
    case 0x80716D4u: goto L_80716D4;
    case 0x80716D6u: goto L_80716D6;
    case 0x80716D8u: goto L_80716D8;
    default: goto bad;
    }
L_8071688: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807168A: cyc -= 2; r1 &= r0; NZ(r1);
L_807168C: cyc -= 2; r0 = 0xDEu; NZ(r0);
L_807168E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071690: cyc -= 2; CMP(r1, 0x0u);
L_8071692: cyc -= 2; if (fz) goto L_8071696;
L_8071694: cyc -= 2; r0 = 0x459u;
L_8071696: cyc -= 2; r2 = 0x3003F80u;
L_8071698: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807169A: cyc -= 2; w16(r2 + 8, r0);
L_807169C: cyc -= 2; r0 = ldr32(r2 + 48);
L_807169E: cyc -= 2; r1 = 0xFEDBF2FEu;
L_80716A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80716A2: cyc -= 2; w32(r2 + 48, r0);
L_80716A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80716A6: cyc -= 2; w8(r4 + 13, r0);
L_80716A8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80716AA: cyc -= 2; w8(r4 + 20, r0);
L_80716AC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80716AE: cyc -= 2; ADDS(r5, r5, 0x29u);
L_80716B0: cyc -= 2; r1 = rd8(r5 + 0);
L_80716B2: cyc -= 2; SUBS(r0, r0, 0x3Du);
L_80716B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80716B6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80716B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80716BA: cyc -= 2; w8(r5 + 0, r0);
L_80716BC: cyc -= 2; r0 = rd8(r4 + 24);
L_80716BE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80716C0: cyc -= 2; r0 |= r1; NZ(r0);
L_80716C2: cyc -= 2; w8(r4 + 24, r0);
L_80716C4: cyc -= 2; w8(r2 + 2, r3);
L_80716C6: cyc -= 2; w8(r2 + 6, r3);
L_80716C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80716CA: cyc -= 2; r14 = 0x80036CEu;
L_80716CC: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x80716CFu; pc = t & ~1u; goto out; }
L_80716CE: cyc -= 2; r14 = 0x80766D2u;
L_80716D0: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80716D3u; pc = t & ~1u; goto out; }
L_80716D2: cyc -= 2; r0 = 0x87u; NZ(r0);
L_80716D4: cyc -= 2; r14 = 0x80A26D8u;
L_80716D6: cyc -= 2; { u32 t = r14 + 936; r14 = 0x80716D9u; pc = t & ~1u; goto out; }
L_80716D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80716DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5811(void)
{
    REGS();
    switch (pc) {
    case 0x80716E8u: goto L_80716E8;
    case 0x80716EAu: goto L_80716EA;
    case 0x80716ECu: goto L_80716EC;
    case 0x80716EEu: goto L_80716EE;
    case 0x80716F0u: goto L_80716F0;
    case 0x80716F2u: goto L_80716F2;
    case 0x80716F4u: goto L_80716F4;
    case 0x80716F6u: goto L_80716F6;
    case 0x80716F8u: goto L_80716F8;
    case 0x80716FAu: goto L_80716FA;
    case 0x80716FCu: goto L_80716FC;
    case 0x80716FEu: goto L_80716FE;
    case 0x8071700u: goto L_8071700;
    case 0x8071702u: goto L_8071702;
    case 0x8071704u: goto L_8071704;
    case 0x8071706u: goto L_8071706;
    case 0x8071708u: goto L_8071708;
    case 0x807170Au: goto L_807170A;
    case 0x807170Cu: goto L_807170C;
    case 0x807170Eu: goto L_807170E;
    case 0x8071710u: goto L_8071710;
    case 0x8071712u: goto L_8071712;
    case 0x8071714u: goto L_8071714;
    case 0x8071716u: goto L_8071716;
    case 0x8071718u: goto L_8071718;
    default: goto bad;
    }
L_80716E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80716EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80716EC: cyc -= 2; r14 = 0x80036F0u;
L_80716EE: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x80716F1u; pc = t & ~1u; goto out; }
L_80716F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80716F2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80716F4: cyc -= 2; r1 = rd8(r0 + 0);
L_80716F6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80716F8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80716FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80716FC: cyc -= 2; CMP(r0, 0x0u);
L_80716FE: cyc -= 2; if (fz) { pc = 0x807173Au; goto out; }
L_8071700: cyc -= 2; r1 = 0x3003F80u;
L_8071702: cyc -= 2; r2 = ldr32(r1 + 48);
L_8071704: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8071706: cyc -= 2; r0 &= r3; NZ(r0);
L_8071708: cyc -= 2; CMP(r0, 0x0u);
L_807170A: cyc -= 2; if (!fz) { pc = 0x8071728u; goto out; }
L_807170C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807170E: cyc -= 2; r2 &= r0; NZ(r2);
L_8071710: cyc -= 2; r0 = 0x2BDu;
L_8071712: cyc -= 2; CMP(r2, 0x0u);
L_8071714: cyc -= 2; if (fz) { pc = 0x807172Au; goto out; }
L_8071716: cyc -= 2; r0 = 0x45Au;
L_8071718: cyc -= 2; { pc = 0x807172Au; goto out; }
    pc = 0x807171Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5812(void)
{
    REGS();
    switch (pc) {
    case 0x8071728u: goto L_8071728;
    case 0x807172Au: goto L_807172A;
    case 0x807172Cu: goto L_807172C;
    case 0x807172Eu: goto L_807172E;
    case 0x8071730u: goto L_8071730;
    case 0x8071732u: goto L_8071732;
    case 0x8071734u: goto L_8071734;
    case 0x8071736u: goto L_8071736;
    case 0x8071738u: goto L_8071738;
    case 0x807173Au: goto L_807173A;
    default: goto bad;
    }
L_8071728: cyc -= 2; r0 = 0xC1Bu;
L_807172A: cyc -= 2; w16(r1 + 8, r0);
L_807172C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807172E: cyc -= 2; w8(r4 + 13, r0);
L_8071730: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8071732: cyc -= 2; w8(r4 + 14, r0);
L_8071734: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_8071736: cyc -= 2; r14 = 0x80A273Au;
L_8071738: cyc -= 2; { u32 t = r14 + 838; r14 = 0x807173Bu; pc = t & ~1u; goto out; }
L_807173A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807173Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5813(void)
{
    REGS();
    switch (pc) {
    case 0x8071740u: goto L_8071740;
    case 0x8071742u: goto L_8071742;
    case 0x8071744u: goto L_8071744;
    case 0x8071746u: goto L_8071746;
    case 0x8071748u: goto L_8071748;
    case 0x807174Au: goto L_807174A;
    case 0x807174Cu: goto L_807174C;
    case 0x807174Eu: goto L_807174E;
    case 0x8071750u: goto L_8071750;
    case 0x8071752u: goto L_8071752;
    case 0x8071754u: goto L_8071754;
    case 0x8071756u: goto L_8071756;
    case 0x8071758u: goto L_8071758;
    case 0x807175Au: goto L_807175A;
    case 0x807175Cu: goto L_807175C;
    case 0x807175Eu: goto L_807175E;
    case 0x8071760u: goto L_8071760;
    case 0x8071762u: goto L_8071762;
    case 0x8071764u: goto L_8071764;
    case 0x8071766u: goto L_8071766;
    case 0x8071768u: goto L_8071768;
    case 0x807176Au: goto L_807176A;
    case 0x807176Cu: goto L_807176C;
    case 0x807176Eu: goto L_807176E;
    case 0x8071770u: goto L_8071770;
    case 0x8071772u: goto L_8071772;
    case 0x8071774u: goto L_8071774;
    case 0x8071776u: goto L_8071776;
    case 0x8071778u: goto L_8071778;
    case 0x807177Au: goto L_807177A;
    case 0x807177Cu: goto L_807177C;
    case 0x807177Eu: goto L_807177E;
    case 0x8071780u: goto L_8071780;
    case 0x8071782u: goto L_8071782;
    case 0x8071784u: goto L_8071784;
    case 0x8071786u: goto L_8071786;
    case 0x8071788u: goto L_8071788;
    case 0x807178Au: goto L_807178A;
    case 0x807178Cu: goto L_807178C;
    case 0x807178Eu: goto L_807178E;
    case 0x8071790u: goto L_8071790;
    case 0x8071792u: goto L_8071792;
    case 0x8071794u: goto L_8071794;
    case 0x8071796u: goto L_8071796;
    case 0x8071798u: goto L_8071798;
    case 0x807179Au: goto L_807179A;
    case 0x807179Cu: goto L_807179C;
    case 0x807179Eu: goto L_807179E;
    case 0x80717A0u: goto L_80717A0;
    case 0x80717A2u: goto L_80717A2;
    case 0x80717A4u: goto L_80717A4;
    default: goto bad;
    }
L_8071740: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8071742: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8071744: cyc -= 2; r14 = 0x8003748u;
L_8071746: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8071749u; pc = t & ~1u; goto out; }
L_8071748: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807174A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_807174C: cyc -= 2; r0 = rd8(r0 + 0);
L_807174E: cyc -= 2; CMP(r0, 0x0u);
L_8071750: cyc -= 2; if (fz) { pc = 0x80717B6u; goto out; }
L_8071752: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8071754: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8071756: cyc -= 2; r14 = 0x805375Au;
L_8071758: cyc -= 2; { u32 t = r14 + 2330; r14 = 0x807175Bu; pc = t & ~1u; goto out; }
L_807175A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807175C: cyc -= 2; CMP(r1, 0x0u);
L_807175E: cyc -= 2; if (fz) goto L_8071776;
L_8071760: cyc -= 2; r0 = 0x2002A40u;
L_8071762: cyc -= 2; ADDS(r0, r0, r1);
L_8071764: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8071766: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8071768: cyc -= 2; w8(r0 + 0, r1);
L_807176A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807176C: cyc -= 2; r1 = 0x60u; NZ(r1);
L_807176E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8071770: cyc -= 2; r14 = 0x80A1774u;
L_8071772: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8071775u; pc = t & ~1u; goto out; }
L_8071774: cyc -= 2; r4 = 0x20u; NZ(r4);
L_8071776: cyc -= 2; CMP(r4, 0x0u);
L_8071778: cyc -= 2; if (fz) { pc = 0x80717B0u; goto out; }
L_807177A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807177C: cyc -= 2; r14 = 0x8051780u;
L_807177E: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8071781u; pc = t & ~1u; goto out; }
L_8071780: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8071782: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8071784: cyc -= 2; w8(r5 + 13, r0);
L_8071786: cyc -= 2; r1 = 0x3003F80u;
L_8071788: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807178A: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_807178C: cyc -= 2; w8(r0 + 0, r2);
L_807178E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8071790: cyc -= 2; w8(r5 + 21, r0);
L_8071792: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8071794: cyc -= 2; w16(r5 + 36, r2);
L_8071796: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8071798: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_807179A: cyc -= 2; w32(r5 + 32, r0);
L_807179C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807179E: cyc -= 2; w8(r1 + 2, r0);
L_80717A0: cyc -= 2; ADDS(r1, r1, 0x26u);
L_80717A2: cyc -= 2; w8(r1 + 0, r3);
L_80717A4: cyc -= 2; { pc = 0x80717B6u; goto out; }
    pc = 0x80717A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5814(void)
{
    REGS();
    switch (pc) {
    case 0x80717B0u: goto L_80717B0;
    case 0x80717B2u: goto L_80717B2;
    case 0x80717B4u: goto L_80717B4;
    case 0x80717B6u: goto L_80717B6;
    default: goto bad;
    }
L_80717B0: cyc -= 2; r1 = 0x30010A0u;
L_80717B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80717B4: cyc -= 2; w8(r1 + 5, r0);
L_80717B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80717B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5815(void)
{
    REGS();
    switch (pc) {
    case 0x80717BCu: goto L_80717BC;
    case 0x80717BEu: goto L_80717BE;
    case 0x80717C0u: goto L_80717C0;
    case 0x80717C2u: goto L_80717C2;
    case 0x80717C4u: goto L_80717C4;
    case 0x80717C6u: goto L_80717C6;
    case 0x80717C8u: goto L_80717C8;
    case 0x80717CAu: goto L_80717CA;
    case 0x80717CCu: goto L_80717CC;
    case 0x80717CEu: goto L_80717CE;
    case 0x80717D0u: goto L_80717D0;
    case 0x80717D2u: goto L_80717D2;
    case 0x80717D4u: goto L_80717D4;
    case 0x80717D6u: goto L_80717D6;
    case 0x80717D8u: goto L_80717D8;
    case 0x80717DAu: goto L_80717DA;
    case 0x80717DCu: goto L_80717DC;
    case 0x80717DEu: goto L_80717DE;
    case 0x80717E0u: goto L_80717E0;
    case 0x80717E2u: goto L_80717E2;
    case 0x80717E4u: goto L_80717E4;
    case 0x80717E6u: goto L_80717E6;
    case 0x80717E8u: goto L_80717E8;
    case 0x80717EAu: goto L_80717EA;
    case 0x80717ECu: goto L_80717EC;
    case 0x80717EEu: goto L_80717EE;
    default: goto bad;
    }
L_80717BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80717BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80717C0: cyc -= 2; r14 = 0x80037C4u;
L_80717C2: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80717C5u; pc = t & ~1u; goto out; }
L_80717C4: cyc -= 2; r5 = 0x3003F80u;
L_80717C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80717C8: cyc -= 2; w8(r5 + 20, r0);
L_80717CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80717CC: cyc -= 2; r14 = 0x80727D0u;
L_80717CE: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x80717D1u; pc = t & ~1u; goto out; }
L_80717D0: cyc -= 2; r1 = rd8(r5 + 2);
L_80717D2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80717D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80717D6: cyc -= 2; CMP(r0, 0x3u);
L_80717D8: cyc -= 2; if (!fz) goto L_80717EE;
L_80717DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80717DC: cyc -= 2; w8(r5 + 2, r0);
L_80717DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80717E0: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80717E2: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_80717E4: cyc -= 2; w8(r1 + 0, r0);
L_80717E6: cyc -= 2; r14 = 0x805D7EAu;
L_80717E8: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x80717EBu; pc = t & ~1u; goto out; }
L_80717EA: cyc -= 2; r14 = 0x80787EEu;
L_80717EC: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x80717EFu; pc = t & ~1u; goto out; }
L_80717EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80717F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5816(void)
{
    REGS();
    switch (pc) {
    case 0x80717F4u: goto L_80717F4;
    case 0x80717F6u: goto L_80717F6;
    case 0x80717F8u: goto L_80717F8;
    case 0x80717FAu: goto L_80717FA;
    case 0x80717FCu: goto L_80717FC;
    case 0x80717FEu: goto L_80717FE;
    case 0x8071800u: goto L_8071800;
    case 0x8071802u: goto L_8071802;
    case 0x8071804u: goto L_8071804;
    default: goto bad;
    }
L_80717F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80717F6: cyc -= 2; r2 = 0x811B284u;
L_80717F8: cyc -= 2; r1 = rd8(r0 + 13);
L_80717FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80717FC: cyc -= 2; ADDS(r1, r1, r2);
L_80717FE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071800: cyc -= 2; r14 = 0x8000804u;
L_8071802: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x8071805u; pc = t & ~1u; goto out; }
L_8071804: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5817(void)
{
    REGS();
    switch (pc) {
    case 0x807180Cu: goto L_807180C;
    case 0x807180Eu: goto L_807180E;
    case 0x8071810u: goto L_8071810;
    case 0x8071812u: goto L_8071812;
    case 0x8071814u: goto L_8071814;
    case 0x8071816u: goto L_8071816;
    case 0x8071818u: goto L_8071818;
    case 0x807181Au: goto L_807181A;
    case 0x807181Cu: goto L_807181C;
    case 0x807181Eu: goto L_807181E;
    case 0x8071820u: goto L_8071820;
    case 0x8071822u: goto L_8071822;
    case 0x8071824u: goto L_8071824;
    case 0x8071826u: goto L_8071826;
    case 0x8071828u: goto L_8071828;
    case 0x807182Au: goto L_807182A;
    case 0x807182Cu: goto L_807182C;
    case 0x807182Eu: goto L_807182E;
    default: goto bad;
    }
L_807180C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807180E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8071810: cyc -= 2; r1 = 0x3003F80u;
L_8071812: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071814: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8071816: cyc -= 2; r0 = rd8(r0 + 0);
L_8071818: cyc -= 2; w8(r2 + 14, r0);
L_807181A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_807181C: cyc -= 2; ADDS(r3, r3, 0x39u);
L_807181E: cyc -= 2; r0 = rd8(r3 + 0);
L_8071820: cyc -= 2; CMP(r0, 0x0u);
L_8071822: cyc -= 2; if (fz) { pc = 0x8071834u; goto out; }
L_8071824: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8071826: cyc -= 2; w8(r3 + 0, r0);
L_8071828: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807182A: cyc -= 2; w8(r2 + 13, r0);
L_807182C: cyc -= 2; ADDS(r0, r0, 0xFEu);
L_807182E: cyc -= 2; { pc = 0x807183Cu; goto out; }
    pc = 0x8071830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5818(void)
{
    REGS();
    switch (pc) {
    case 0x8071834u: goto L_8071834;
    case 0x8071836u: goto L_8071836;
    case 0x8071838u: goto L_8071838;
    case 0x807183Au: goto L_807183A;
    case 0x807183Cu: goto L_807183C;
    case 0x807183Eu: goto L_807183E;
    case 0x8071840u: goto L_8071840;
    case 0x8071842u: goto L_8071842;
    case 0x8071844u: goto L_8071844;
    case 0x8071846u: goto L_8071846;
    case 0x8071848u: goto L_8071848;
    case 0x807184Au: goto L_807184A;
    case 0x807184Cu: goto L_807184C;
    case 0x807184Eu: goto L_807184E;
    case 0x8071850u: goto L_8071850;
    case 0x8071852u: goto L_8071852;
    case 0x8071854u: goto L_8071854;
    case 0x8071856u: goto L_8071856;
    case 0x8071858u: goto L_8071858;
    case 0x807185Au: goto L_807185A;
    case 0x807185Cu: goto L_807185C;
    case 0x807185Eu: goto L_807185E;
    case 0x8071860u: goto L_8071860;
    case 0x8071862u: goto L_8071862;
    case 0x8071864u: goto L_8071864;
    case 0x8071866u: goto L_8071866;
    case 0x8071868u: goto L_8071868;
    case 0x807186Au: goto L_807186A;
    case 0x807186Cu: goto L_807186C;
    case 0x807186Eu: goto L_807186E;
    default: goto bad;
    }
L_8071834: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8071836: cyc -= 2; w8(r2 + 13, r0);
L_8071838: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_807183A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807183C: cyc -= 2; w16(r1 + 8, r0);
L_807183E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071840: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8071842: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071844: cyc -= 2; r0 = ldr32(r4 + 52);
L_8071846: cyc -= 2; CMP(r0, 0x0u);
L_8071848: cyc -= 2; if (fz) { pc = 0x8071874u; goto out; }
L_807184A: cyc -= 2; r5 = 0x3003F80u;
L_807184C: cyc -= 2; r0 = rd8(r5 + 20);
L_807184E: cyc -= 2; CMP(r0, 0x0u);
L_8071850: cyc -= 2; if (!fz) { pc = 0x8071874u; goto out; }
L_8071852: cyc -= 2; r14 = 0x8079856u;
L_8071854: cyc -= 2; { u32 t = r14 + 910; r14 = 0x8071857u; pc = t & ~1u; goto out; }
L_8071856: cyc -= 2; r0 = rd8(r5 + 18);
L_8071858: cyc -= 2; CMP(r0, 0x1u);
L_807185A: cyc -= 2; if (!fz) { pc = 0x8071874u; goto out; }
L_807185C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_807185E: cyc -= 2; w8(r5 + 17, r0);
L_8071860: cyc -= 2; r0 = ldr32(r5 + 48);
L_8071862: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071864: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071866: cyc -= 2; r0 |= r1; NZ(r0);
L_8071868: cyc -= 2; w32(r5 + 48, r0);
L_807186A: cyc -= 2; r14 = 0x807886Eu;
L_807186C: cyc -= 2; { u32 t = r14 + 890; r14 = 0x807186Fu; pc = t & ~1u; goto out; }
L_807186E: cyc -= 2; { pc = 0x80718AEu; goto out; }
    pc = 0x8071870u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5819(void)
{
    REGS();
    switch (pc) {
    case 0x8071874u: goto L_8071874;
    case 0x8071876u: goto L_8071876;
    case 0x8071878u: goto L_8071878;
    case 0x807187Au: goto L_807187A;
    case 0x807187Cu: goto L_807187C;
    case 0x807187Eu: goto L_807187E;
    case 0x8071880u: goto L_8071880;
    case 0x8071882u: goto L_8071882;
    case 0x8071884u: goto L_8071884;
    case 0x8071886u: goto L_8071886;
    case 0x8071888u: goto L_8071888;
    case 0x807188Au: goto L_807188A;
    case 0x807188Cu: goto L_807188C;
    case 0x807188Eu: goto L_807188E;
    case 0x8071890u: goto L_8071890;
    case 0x8071892u: goto L_8071892;
    case 0x8071894u: goto L_8071894;
    case 0x8071896u: goto L_8071896;
    case 0x8071898u: goto L_8071898;
    case 0x807189Au: goto L_807189A;
    case 0x807189Cu: goto L_807189C;
    case 0x807189Eu: goto L_807189E;
    case 0x80718A0u: goto L_80718A0;
    case 0x80718A2u: goto L_80718A2;
    case 0x80718A4u: goto L_80718A4;
    case 0x80718A6u: goto L_80718A6;
    case 0x80718A8u: goto L_80718A8;
    case 0x80718AAu: goto L_80718AA;
    case 0x80718ACu: goto L_80718AC;
    case 0x80718AEu: goto L_80718AE;
    default: goto bad;
    }
L_8071874: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071876: cyc -= 2; r14 = 0x800387Au;
L_8071878: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x807187Bu; pc = t & ~1u; goto out; }
L_807187A: cyc -= 2; r14 = 0x807887Eu;
L_807187C: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x807187Fu; pc = t & ~1u; goto out; }
L_807187E: cyc -= 2; CMP(r0, 0x0u);
L_8071880: cyc -= 2; if (!fz) goto L_807188A;
L_8071882: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071884: cyc -= 2; r14 = 0x8078888u;
L_8071886: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x8071889u; pc = t & ~1u; goto out; }
L_8071888: cyc -= 2; goto L_80718AE;
L_807188A: cyc -= 2; r14 = 0x807888Eu;
L_807188C: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x807188Fu; pc = t & ~1u; goto out; }
L_807188E: cyc -= 2; r14 = 0x8078892u;
L_8071890: cyc -= 2; { u32 t = r14 + 1750; r14 = 0x8071893u; pc = t & ~1u; goto out; }
L_8071892: cyc -= 2; CMP(r0, 0x0u);
L_8071894: cyc -= 2; if (fz) goto L_807189C;
L_8071896: cyc -= 2; r0 = rd8(r4 + 14);
L_8071898: cyc -= 2; SUBS(r0, r0, 0x2u);
L_807189A: cyc -= 2; goto L_80718A0;
L_807189C: cyc -= 2; r0 = rd8(r4 + 14);
L_807189E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80718A0: cyc -= 2; w8(r4 + 14, r0);
L_80718A2: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80718A4: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80718A6: cyc -= 2; CMP(r0, 0x0u);
L_80718A8: cyc -= 2; if (!fz && fn == fv) goto L_80718AE;
L_80718AA: cyc -= 2; r14 = 0x80788AEu;
L_80718AC: cyc -= 2; { u32 t = r14 + 826; r14 = 0x80718AFu; pc = t & ~1u; goto out; }
L_80718AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80718B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5820(void)
{
    REGS();
    switch (pc) {
    case 0x80718B0u: goto L_80718B0;
    case 0x80718B2u: goto L_80718B2;
    case 0x80718B4u: goto L_80718B4;
    case 0x80718B6u: goto L_80718B6;
    case 0x80718B8u: goto L_80718B8;
    case 0x80718BAu: goto L_80718BA;
    case 0x80718BCu: goto L_80718BC;
    case 0x80718BEu: goto L_80718BE;
    case 0x80718C0u: goto L_80718C0;
    case 0x80718C2u: goto L_80718C2;
    case 0x80718C4u: goto L_80718C4;
    case 0x80718C6u: goto L_80718C6;
    case 0x80718C8u: goto L_80718C8;
    case 0x80718CAu: goto L_80718CA;
    case 0x80718CCu: goto L_80718CC;
    case 0x80718CEu: goto L_80718CE;
    case 0x80718D0u: goto L_80718D0;
    case 0x80718D2u: goto L_80718D2;
    case 0x80718D4u: goto L_80718D4;
    case 0x80718D6u: goto L_80718D6;
    case 0x80718D8u: goto L_80718D8;
    case 0x80718DAu: goto L_80718DA;
    case 0x80718DCu: goto L_80718DC;
    case 0x80718DEu: goto L_80718DE;
    case 0x80718E0u: goto L_80718E0;
    case 0x80718E2u: goto L_80718E2;
    case 0x80718E4u: goto L_80718E4;
    default: goto bad;
    }
L_80718B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80718B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80718B4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80718B6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80718B8: cyc -= 2; r14 = 0x80038BCu;
L_80718BA: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x80718BDu; pc = t & ~1u; goto out; }
L_80718BC: cyc -= 2; r14 = 0x80788C0u;
L_80718BE: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x80718C1u; pc = t & ~1u; goto out; }
L_80718C0: cyc -= 2; r0 = rd8(r4 + 14);
L_80718C2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80718C4: cyc -= 2; ADDS(r1, r1, 0xFFu);
L_80718C6: cyc -= 2; w8(r4 + 14, r1);
L_80718C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80718CA: cyc -= 2; CMP(r0, 0x0u);
L_80718CC: cyc -= 2; if (!fz) goto L_80718D2;
L_80718CE: cyc -= 2; r14 = 0x80788D2u;
L_80718D0: cyc -= 2; { u32 t = r14 + 790; r14 = 0x80718D3u; pc = t & ~1u; goto out; }
L_80718D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80718D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80718D6: cyc -= 2; r2 = 0x811B290u;
L_80718D8: cyc -= 2; r1 = rd8(r0 + 13);
L_80718DA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80718DC: cyc -= 2; ADDS(r1, r1, r2);
L_80718DE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80718E0: cyc -= 2; r14 = 0x80008E4u;
L_80718E2: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x80718E5u; pc = t & ~1u; goto out; }
L_80718E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80718E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5821(void)
{
    REGS();
    switch (pc) {
    case 0x80718ECu: goto L_80718EC;
    case 0x80718EEu: goto L_80718EE;
    case 0x80718F0u: goto L_80718F0;
    case 0x80718F2u: goto L_80718F2;
    case 0x80718F4u: goto L_80718F4;
    case 0x80718F6u: goto L_80718F6;
    case 0x80718F8u: goto L_80718F8;
    case 0x80718FAu: goto L_80718FA;
    case 0x80718FCu: goto L_80718FC;
    case 0x80718FEu: goto L_80718FE;
    case 0x8071900u: goto L_8071900;
    case 0x8071902u: goto L_8071902;
    case 0x8071904u: goto L_8071904;
    case 0x8071906u: goto L_8071906;
    case 0x8071908u: goto L_8071908;
    case 0x807190Au: goto L_807190A;
    case 0x807190Cu: goto L_807190C;
    case 0x807190Eu: goto L_807190E;
    case 0x8071910u: goto L_8071910;
    case 0x8071912u: goto L_8071912;
    case 0x8071914u: goto L_8071914;
    case 0x8071916u: goto L_8071916;
    case 0x8071918u: goto L_8071918;
    case 0x807191Au: goto L_807191A;
    case 0x807191Cu: goto L_807191C;
    default: goto bad;
    }
L_80718EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80718EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80718F0: cyc -= 2; r14 = 0x80768F4u;
L_80718F2: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80718F5u; pc = t & ~1u; goto out; }
L_80718F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80718F6: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80718F8: cyc -= 2; r14 = 0x80768FCu;
L_80718FA: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x80718FDu; pc = t & ~1u; goto out; }
L_80718FC: cyc -= 2; CMP(r0, 0x0u);
L_80718FE: cyc -= 2; if (fz) { pc = 0x807194Eu; goto out; }
L_8071900: cyc -= 2; r3 = 0x3003F80u;
L_8071902: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8071904: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8071906: cyc -= 2; r1 = rd8(r2 + 0);
L_8071908: cyc -= 2; ADDS(r0, r0, 0x68u);
L_807190A: cyc -= 2; w8(r0 + 0, r1);
L_807190C: cyc -= 2; r0 = rd8(r4 + 13);
L_807190E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8071910: cyc -= 2; w8(r4 + 13, r0);
L_8071912: cyc -= 2; r0 = rd8(r2 + 0);
L_8071914: cyc -= 2; CMP(r0, 0x20u);
L_8071916: cyc -= 2; if (!fz) { pc = 0x8071928u; goto out; }
L_8071918: cyc -= 2; r0 = 0x614u;
L_807191A: cyc -= 2; w16(r3 + 8, r0);
L_807191C: cyc -= 2; { pc = 0x807194Eu; goto out; }
    pc = 0x807191Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5822(void)
{
    REGS();
    switch (pc) {
    case 0x8071928u: goto L_8071928;
    case 0x807192Au: goto L_807192A;
    case 0x807192Cu: goto L_807192C;
    case 0x807192Eu: goto L_807192E;
    case 0x8071930u: goto L_8071930;
    case 0x8071932u: goto L_8071932;
    case 0x8071934u: goto L_8071934;
    default: goto bad;
    }
L_8071928: cyc -= 2; CMP(r0, 0x20u);
L_807192A: cyc -= 2; if (fn != fv) { pc = 0x807193Cu; goto out; }
L_807192C: cyc -= 2; CMP(r0, 0x25u);
L_807192E: cyc -= 2; if (!fz && fn == fv) { pc = 0x807193Cu; goto out; }
L_8071930: cyc -= 2; r0 = 0x2DFu;
L_8071932: cyc -= 2; w16(r3 + 8, r0);
L_8071934: cyc -= 2; { pc = 0x807194Eu; goto out; }
    pc = 0x8071936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5823(void)
{
    REGS();
    switch (pc) {
    case 0x807193Cu: goto L_807193C;
    case 0x807193Eu: goto L_807193E;
    case 0x8071940u: goto L_8071940;
    case 0x8071942u: goto L_8071942;
    case 0x8071944u: goto L_8071944;
    case 0x8071946u: goto L_8071946;
    case 0x8071948u: goto L_8071948;
    case 0x807194Au: goto L_807194A;
    case 0x807194Cu: goto L_807194C;
    case 0x807194Eu: goto L_807194E;
    case 0x8071950u: goto L_8071950;
    case 0x8071952u: goto L_8071952;
    case 0x8071954u: goto L_8071954;
    case 0x8071956u: goto L_8071956;
    case 0x8071958u: goto L_8071958;
    case 0x807195Au: goto L_807195A;
    case 0x807195Cu: goto L_807195C;
    case 0x807195Eu: goto L_807195E;
    case 0x8071960u: goto L_8071960;
    case 0x8071962u: goto L_8071962;
    case 0x8071964u: goto L_8071964;
    case 0x8071966u: goto L_8071966;
    case 0x8071968u: goto L_8071968;
    case 0x807196Au: goto L_807196A;
    case 0x807196Cu: goto L_807196C;
    case 0x807196Eu: goto L_807196E;
    default: goto bad;
    }
L_807193C: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_807193E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8071940: cyc -= 2; w16(r3 + 8, r0);
L_8071942: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071944: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8071946: cyc -= 2; r0 = rd8(r0 + 0);
L_8071948: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807194A: cyc -= 2; r14 = 0x807B94Eu;
L_807194C: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x807194Fu; pc = t & ~1u; goto out; }
L_807194E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071950: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071952: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071954: cyc -= 2; r14 = 0x8003958u;
L_8071956: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8071959u; pc = t & ~1u; goto out; }
L_8071958: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_807195A: cyc -= 2; r1 = rd8(r4 + 0);
L_807195C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807195E: cyc -= 2; r0 &= r1; NZ(r0);
L_8071960: cyc -= 2; CMP(r0, 0x0u);
L_8071962: cyc -= 2; if (fz) goto L_807196E;
L_8071964: cyc -= 2; r1 = 0x3003F80u;
L_8071966: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8071968: cyc -= 2; w32(r1 + 44, r0);
L_807196A: cyc -= 2; r14 = 0x807896Eu;
L_807196C: cyc -= 2; { u32 t = r14 + 730; r14 = 0x807196Fu; pc = t & ~1u; goto out; }
L_807196E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5824(void)
{
    REGS();
    switch (pc) {
    case 0x8071974u: goto L_8071974;
    case 0x8071976u: goto L_8071976;
    case 0x8071978u: goto L_8071978;
    case 0x807197Au: goto L_807197A;
    case 0x807197Cu: goto L_807197C;
    case 0x807197Eu: goto L_807197E;
    case 0x8071980u: goto L_8071980;
    case 0x8071982u: goto L_8071982;
    case 0x8071984u: goto L_8071984;
    default: goto bad;
    }
L_8071974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071976: cyc -= 2; r2 = 0x811B298u;
L_8071978: cyc -= 2; r1 = rd8(r0 + 13);
L_807197A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807197C: cyc -= 2; ADDS(r1, r1, r2);
L_807197E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071980: cyc -= 2; r14 = 0x8000984u;
L_8071982: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8071985u; pc = t & ~1u; goto out; }
L_8071984: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5825(void)
{
    REGS();
    switch (pc) {
    case 0x807198Cu: goto L_807198C;
    case 0x807198Eu: goto L_807198E;
    case 0x8071990u: goto L_8071990;
    case 0x8071992u: goto L_8071992;
    case 0x8071994u: goto L_8071994;
    case 0x8071996u: goto L_8071996;
    case 0x8071998u: goto L_8071998;
    case 0x807199Au: goto L_807199A;
    case 0x807199Cu: goto L_807199C;
    case 0x807199Eu: goto L_807199E;
    case 0x80719A0u: goto L_80719A0;
    case 0x80719A2u: goto L_80719A2;
    case 0x80719A4u: goto L_80719A4;
    case 0x80719A6u: goto L_80719A6;
    case 0x80719A8u: goto L_80719A8;
    case 0x80719AAu: goto L_80719AA;
    case 0x80719ACu: goto L_80719AC;
    case 0x80719AEu: goto L_80719AE;
    case 0x80719B0u: goto L_80719B0;
    case 0x80719B2u: goto L_80719B2;
    default: goto bad;
    }
L_807198C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807198E: cyc -= 2; r2 = rd8(r0 + 16);
L_8071990: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8071992: cyc -= 2; r1 &= r2; NZ(r1);
L_8071994: cyc -= 2; w8(r0 + 16, r1);
L_8071996: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8071998: cyc -= 2; w8(r0 + 14, r1);
L_807199A: cyc -= 2; r1 = rd8(r0 + 13);
L_807199C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807199E: cyc -= 2; w8(r0 + 13, r1);
L_80719A0: cyc -= 2; r1 = 0x3003F80u;
L_80719A2: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_80719A4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80719A6: cyc -= 2; w16(r1 + 8, r0);
L_80719A8: cyc -= 2; r14 = 0x80769ACu;
L_80719AA: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x80719ADu; pc = t & ~1u; goto out; }
L_80719AC: cyc -= 2; r0 = 0x195u;
L_80719AE: cyc -= 2; r14 = 0x80A29B2u;
L_80719B0: cyc -= 2; { u32 t = r14 + 206; r14 = 0x80719B3u; pc = t & ~1u; goto out; }
L_80719B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80719B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5826(void)
{
    REGS();
    switch (pc) {
    case 0x80719BCu: goto L_80719BC;
    case 0x80719BEu: goto L_80719BE;
    case 0x80719C0u: goto L_80719C0;
    case 0x80719C2u: goto L_80719C2;
    case 0x80719C4u: goto L_80719C4;
    case 0x80719C6u: goto L_80719C6;
    case 0x80719C8u: goto L_80719C8;
    case 0x80719CAu: goto L_80719CA;
    case 0x80719CCu: goto L_80719CC;
    case 0x80719CEu: goto L_80719CE;
    case 0x80719D0u: goto L_80719D0;
    case 0x80719D2u: goto L_80719D2;
    case 0x80719D4u: goto L_80719D4;
    case 0x80719D6u: goto L_80719D6;
    case 0x80719D8u: goto L_80719D8;
    case 0x80719DAu: goto L_80719DA;
    case 0x80719DCu: goto L_80719DC;
    case 0x80719DEu: goto L_80719DE;
    case 0x80719E0u: goto L_80719E0;
    case 0x80719E2u: goto L_80719E2;
    case 0x80719E4u: goto L_80719E4;
    case 0x80719E6u: goto L_80719E6;
    case 0x80719E8u: goto L_80719E8;
    case 0x80719EAu: goto L_80719EA;
    case 0x80719ECu: goto L_80719EC;
    default: goto bad;
    }
L_80719BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80719BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80719C0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80719C2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80719C4: cyc -= 2; r14 = 0x80039C8u;
L_80719C6: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x80719C9u; pc = t & ~1u; goto out; }
L_80719C8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80719CA: cyc -= 2; CMP(r5, 0x0u);
L_80719CC: cyc -= 2; if (!fz) { pc = 0x80719F4u; goto out; }
L_80719CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80719D0: cyc -= 2; r14 = 0x80169D4u;
L_80719D2: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80719D5u; pc = t & ~1u; goto out; }
L_80719D4: cyc -= 2; r0 = 0x3003F80u;
L_80719D6: cyc -= 2; w8(r0 + 2, r5);
L_80719D8: cyc -= 2; r0 = rd8(r0 + 20);
L_80719DA: cyc -= 2; CMP(r0, 0x0u);
L_80719DC: cyc -= 2; if (!fz) { pc = 0x80719F4u; goto out; }
L_80719DE: cyc -= 2; r14 = 0x80789E2u;
L_80719E0: cyc -= 2; { u32 t = r14 + 3474; r14 = 0x80719E3u; pc = t & ~1u; goto out; }
L_80719E2: cyc -= 2; CMP(r0, 0x0u);
L_80719E4: cyc -= 2; if (!fz) { pc = 0x80719F4u; goto out; }
L_80719E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80719E8: cyc -= 2; r14 = 0x80719ECu;
L_80719EA: cyc -= 2; { u32 t = r14 + 88; r14 = 0x80719EDu; pc = t & ~1u; goto out; }
L_80719EC: cyc -= 2; { pc = 0x8071A40u; goto out; }
    pc = 0x80719EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5827(void)
{
    REGS();
    switch (pc) {
    case 0x80719F4u: goto L_80719F4;
    case 0x80719F6u: goto L_80719F6;
    case 0x80719F8u: goto L_80719F8;
    case 0x80719FAu: goto L_80719FA;
    case 0x80719FCu: goto L_80719FC;
    case 0x80719FEu: goto L_80719FE;
    case 0x8071A00u: goto L_8071A00;
    case 0x8071A02u: goto L_8071A02;
    case 0x8071A04u: goto L_8071A04;
    case 0x8071A06u: goto L_8071A06;
    case 0x8071A08u: goto L_8071A08;
    case 0x8071A0Au: goto L_8071A0A;
    case 0x8071A0Cu: goto L_8071A0C;
    case 0x8071A0Eu: goto L_8071A0E;
    case 0x8071A10u: goto L_8071A10;
    case 0x8071A12u: goto L_8071A12;
    case 0x8071A14u: goto L_8071A14;
    case 0x8071A16u: goto L_8071A16;
    case 0x8071A18u: goto L_8071A18;
    case 0x8071A1Au: goto L_8071A1A;
    case 0x8071A1Cu: goto L_8071A1C;
    case 0x8071A1Eu: goto L_8071A1E;
    case 0x8071A20u: goto L_8071A20;
    case 0x8071A22u: goto L_8071A22;
    case 0x8071A24u: goto L_8071A24;
    case 0x8071A26u: goto L_8071A26;
    default: goto bad;
    }
L_80719F4: cyc -= 2; r14 = 0x80789F8u;
L_80719F6: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80719F9u; pc = t & ~1u; goto out; }
L_80719F8: cyc -= 2; CMP(r0, 0x0u);
L_80719FA: cyc -= 2; if (!fz) goto L_8071A04;
L_80719FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80719FE: cyc -= 2; r14 = 0x8078A02u;
L_8071A00: cyc -= 2; { u32 t = r14 + 1842; r14 = 0x8071A03u; pc = t & ~1u; goto out; }
L_8071A02: cyc -= 2; { pc = 0x8071A3Au; goto out; }
L_8071A04: cyc -= 2; r0 = 0x3003F80u;
L_8071A06: cyc -= 2; r0 = ldr32(r0 + 48);
L_8071A08: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071A0A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8071A0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8071A0E: cyc -= 2; CMP(r0, 0x0u);
L_8071A10: cyc -= 2; if (fz) { pc = 0x8071A3Au; goto out; }
L_8071A12: cyc -= 2; r14 = 0x8078A16u;
L_8071A14: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8071A17u; pc = t & ~1u; goto out; }
L_8071A16: cyc -= 2; CMP(r0, 0x0u);
L_8071A18: cyc -= 2; if (fz) { pc = 0x8071A2Cu; goto out; }
L_8071A1A: cyc -= 2; r0 = rd8(r4 + 14);
L_8071A1C: cyc -= 2; SUBS(r0, r0, 0x3u);
L_8071A1E: cyc -= 2; w8(r4 + 14, r0);
L_8071A20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071A22: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8071A24: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8071A26: cyc -= 2; { pc = 0x8071A30u; goto out; }
    pc = 0x8071A28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5828(void)
{
    REGS();
    switch (pc) {
    case 0x8071A2Cu: goto L_8071A2C;
    case 0x8071A2Eu: goto L_8071A2E;
    case 0x8071A30u: goto L_8071A30;
    case 0x8071A32u: goto L_8071A32;
    case 0x8071A34u: goto L_8071A34;
    case 0x8071A36u: goto L_8071A36;
    case 0x8071A38u: goto L_8071A38;
    case 0x8071A3Au: goto L_8071A3A;
    case 0x8071A3Cu: goto L_8071A3C;
    case 0x8071A3Eu: goto L_8071A3E;
    case 0x8071A40u: goto L_8071A40;
    default: goto bad;
    }
L_8071A2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071A2E: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8071A30: cyc -= 2; w8(r1 + 0, r0);
L_8071A32: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8071A34: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8071A36: cyc -= 2; CMP(r0, 0x0u);
L_8071A38: cyc -= 2; if (!fz && fn == fv) goto L_8071A40;
L_8071A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071A3C: cyc -= 2; r14 = 0x8071A40u;
L_8071A3E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8071A41u; pc = t & ~1u; goto out; }
L_8071A40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071A42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5829(void)
{
    REGS();
    switch (pc) {
    case 0x8071A44u: goto L_8071A44;
    case 0x8071A46u: goto L_8071A46;
    case 0x8071A48u: goto L_8071A48;
    case 0x8071A4Au: goto L_8071A4A;
    case 0x8071A4Cu: goto L_8071A4C;
    case 0x8071A4Eu: goto L_8071A4E;
    case 0x8071A50u: goto L_8071A50;
    case 0x8071A52u: goto L_8071A52;
    case 0x8071A54u: goto L_8071A54;
    case 0x8071A56u: goto L_8071A56;
    case 0x8071A58u: goto L_8071A58;
    case 0x8071A5Au: goto L_8071A5A;
    case 0x8071A5Cu: goto L_8071A5C;
    case 0x8071A5Eu: goto L_8071A5E;
    case 0x8071A60u: goto L_8071A60;
    case 0x8071A62u: goto L_8071A62;
    case 0x8071A64u: goto L_8071A64;
    case 0x8071A66u: goto L_8071A66;
    case 0x8071A68u: goto L_8071A68;
    case 0x8071A6Au: goto L_8071A6A;
    case 0x8071A6Cu: goto L_8071A6C;
    case 0x8071A6Eu: goto L_8071A6E;
    case 0x8071A70u: goto L_8071A70;
    case 0x8071A72u: goto L_8071A72;
    case 0x8071A74u: goto L_8071A74;
    case 0x8071A76u: goto L_8071A76;
    case 0x8071A78u: goto L_8071A78;
    case 0x8071A7Au: goto L_8071A7A;
    case 0x8071A7Cu: goto L_8071A7C;
    case 0x8071A7Eu: goto L_8071A7E;
    default: goto bad;
    }
L_8071A44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071A46: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8071A48: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8071A4A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8071A4C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8071A4E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8071A50: cyc -= 2; w8(r1 + 0, r0);
L_8071A52: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071A54: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8071A56: cyc -= 2; w8(r0 + 0, r2);
L_8071A58: cyc -= 2; r1 = rd8(r3 + 16);
L_8071A5A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8071A5C: cyc -= 2; r0 |= r1; NZ(r0);
L_8071A5E: cyc -= 2; w8(r3 + 16, r0);
L_8071A60: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071A62: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8071A64: cyc -= 2; w8(r0 + 0, r2);
L_8071A66: cyc -= 2; r2 = 0x3003F80u;
L_8071A68: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071A6A: cyc -= 2; r1 = 0xFFFFF7FEu;
L_8071A6C: cyc -= 2; r0 &= r1; NZ(r0);
L_8071A6E: cyc -= 2; w32(r2 + 48, r0);
L_8071A70: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071A72: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8071A74: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8071A76: cyc -= 2; r14 = 0x80A1A7Au;
L_8071A78: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8071A7Bu; pc = t & ~1u; goto out; }
L_8071A7A: cyc -= 2; r14 = 0x8078A7Eu;
L_8071A7C: cyc -= 2; { u32 t = r14 + 362; r14 = 0x8071A7Fu; pc = t & ~1u; goto out; }
L_8071A7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071A80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5830(void)
{
    REGS();
    switch (pc) {
    case 0x8071A88u: goto L_8071A88;
    case 0x8071A8Au: goto L_8071A8A;
    case 0x8071A8Cu: goto L_8071A8C;
    case 0x8071A8Eu: goto L_8071A8E;
    case 0x8071A90u: goto L_8071A90;
    case 0x8071A92u: goto L_8071A92;
    case 0x8071A94u: goto L_8071A94;
    case 0x8071A96u: goto L_8071A96;
    case 0x8071A98u: goto L_8071A98;
    default: goto bad;
    }
L_8071A88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071A8A: cyc -= 2; r2 = 0x811B2A0u;
L_8071A8C: cyc -= 2; r1 = rd8(r0 + 13);
L_8071A8E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071A90: cyc -= 2; ADDS(r1, r1, r2);
L_8071A92: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071A94: cyc -= 2; r14 = 0x8000A98u;
L_8071A96: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x8071A99u; pc = t & ~1u; goto out; }
L_8071A98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5831(void)
{
    REGS();
    switch (pc) {
    case 0x8071AA0u: goto L_8071AA0;
    case 0x8071AA2u: goto L_8071AA2;
    case 0x8071AA4u: goto L_8071AA4;
    case 0x8071AA6u: goto L_8071AA6;
    case 0x8071AA8u: goto L_8071AA8;
    case 0x8071AAAu: goto L_8071AAA;
    case 0x8071AACu: goto L_8071AAC;
    case 0x8071AAEu: goto L_8071AAE;
    case 0x8071AB0u: goto L_8071AB0;
    case 0x8071AB2u: goto L_8071AB2;
    case 0x8071AB4u: goto L_8071AB4;
    case 0x8071AB6u: goto L_8071AB6;
    case 0x8071AB8u: goto L_8071AB8;
    case 0x8071ABAu: goto L_8071ABA;
    case 0x8071ABCu: goto L_8071ABC;
    case 0x8071ABEu: goto L_8071ABE;
    case 0x8071AC0u: goto L_8071AC0;
    case 0x8071AC2u: goto L_8071AC2;
    case 0x8071AC4u: goto L_8071AC4;
    case 0x8071AC6u: goto L_8071AC6;
    case 0x8071AC8u: goto L_8071AC8;
    case 0x8071ACAu: goto L_8071ACA;
    case 0x8071ACCu: goto L_8071ACC;
    default: goto bad;
    }
L_8071AA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071AA2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8071AA4: cyc -= 2; w8(r0 + 13, r1);
L_8071AA6: cyc -= 2; r2 = rd8(r0 + 16);
L_8071AA8: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8071AAA: cyc -= 2; r1 &= r2; NZ(r1);
L_8071AAC: cyc -= 2; w8(r0 + 16, r1);
L_8071AAE: cyc -= 2; r2 = 0x3003F80u;
L_8071AB0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071AB2: cyc -= 2; ADDS(r1, r1, 0x3Au);
L_8071AB4: cyc -= 2; r1 = rd8(r1 + 0);
L_8071AB6: cyc -= 2; w8(r0 + 14, r1);
L_8071AB8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8071ABA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8071ABC: cyc -= 2; r1 = rd8(r0 + 0);
L_8071ABE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8071AC0: cyc -= 2; r0 = rd8(r0 + 0);
L_8071AC2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8071AC4: cyc -= 2; r1 |= r0; NZ(r1);
L_8071AC6: cyc -= 2; w16(r2 + 8, r1);
L_8071AC8: cyc -= 2; r14 = 0x8076ACCu;
L_8071ACA: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8071ACDu; pc = t & ~1u; goto out; }
L_8071ACC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5832(void)
{
    REGS();
    switch (pc) {
    case 0x8071AD4u: goto L_8071AD4;
    case 0x8071AD6u: goto L_8071AD6;
    case 0x8071AD8u: goto L_8071AD8;
    case 0x8071ADAu: goto L_8071ADA;
    case 0x8071ADCu: goto L_8071ADC;
    case 0x8071ADEu: goto L_8071ADE;
    case 0x8071AE0u: goto L_8071AE0;
    case 0x8071AE2u: goto L_8071AE2;
    case 0x8071AE4u: goto L_8071AE4;
    case 0x8071AE6u: goto L_8071AE6;
    case 0x8071AE8u: goto L_8071AE8;
    case 0x8071AEAu: goto L_8071AEA;
    case 0x8071AECu: goto L_8071AEC;
    case 0x8071AEEu: goto L_8071AEE;
    case 0x8071AF0u: goto L_8071AF0;
    case 0x8071AF2u: goto L_8071AF2;
    case 0x8071AF4u: goto L_8071AF4;
    case 0x8071AF6u: goto L_8071AF6;
    case 0x8071AF8u: goto L_8071AF8;
    case 0x8071AFAu: goto L_8071AFA;
    case 0x8071AFCu: goto L_8071AFC;
    case 0x8071AFEu: goto L_8071AFE;
    case 0x8071B00u: goto L_8071B00;
    case 0x8071B02u: goto L_8071B02;
    case 0x8071B04u: goto L_8071B04;
    case 0x8071B06u: goto L_8071B06;
    case 0x8071B08u: goto L_8071B08;
    case 0x8071B0Au: goto L_8071B0A;
    case 0x8071B0Cu: goto L_8071B0C;
    case 0x8071B0Eu: goto L_8071B0E;
    case 0x8071B10u: goto L_8071B10;
    case 0x8071B12u: goto L_8071B12;
    case 0x8071B14u: goto L_8071B14;
    default: goto bad;
    }
L_8071AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071AD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071AD8: cyc -= 2; r14 = 0x8003ADCu;
L_8071ADA: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8071ADDu; pc = t & ~1u; goto out; }
L_8071ADC: cyc -= 2; r0 = rd8(r4 + 14);
L_8071ADE: cyc -= 2; CMP(r0, 0x0u);
L_8071AE0: cyc -= 2; if (fz) goto L_8071AF0;
L_8071AE2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071AE4: cyc -= 2; w8(r4 + 14, r0);
L_8071AE6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071AE8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8071AEA: cyc -= 2; CMP(r0, 0xFFu);
L_8071AEC: cyc -= 2; if (!fz) goto L_8071B14;
L_8071AEE: cyc -= 2; goto L_8071AFE;
L_8071AF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071AF2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8071AF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8071AF6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8071AF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8071AFA: cyc -= 2; CMP(r0, 0x0u);
L_8071AFC: cyc -= 2; if (fz) goto L_8071B14;
L_8071AFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071B00: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8071B02: cyc -= 2; r0 = rd8(r0 + 0);
L_8071B04: cyc -= 2; CMP(r0, 0x0u);
L_8071B06: cyc -= 2; if (fz) goto L_8071B10;
L_8071B08: cyc -= 2; r1 = rd8(r4 + 16);
L_8071B0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8071B0C: cyc -= 2; r0 |= r1; NZ(r0);
L_8071B0E: cyc -= 2; w8(r4 + 16, r0);
L_8071B10: cyc -= 2; r14 = 0x8078B14u;
L_8071B12: cyc -= 2; { u32 t = r14 + 212; r14 = 0x8071B15u; pc = t & ~1u; goto out; }
L_8071B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5833(void)
{
    REGS();
    switch (pc) {
    case 0x8071B18u: goto L_8071B18;
    case 0x8071B1Au: goto L_8071B1A;
    case 0x8071B1Cu: goto L_8071B1C;
    case 0x8071B1Eu: goto L_8071B1E;
    case 0x8071B20u: goto L_8071B20;
    case 0x8071B22u: goto L_8071B22;
    case 0x8071B24u: goto L_8071B24;
    case 0x8071B26u: goto L_8071B26;
    case 0x8071B28u: goto L_8071B28;
    case 0x8071B2Au: goto L_8071B2A;
    case 0x8071B2Cu: goto L_8071B2C;
    case 0x8071B2Eu: goto L_8071B2E;
    case 0x8071B30u: goto L_8071B30;
    case 0x8071B32u: goto L_8071B32;
    case 0x8071B34u: goto L_8071B34;
    default: goto bad;
    }
L_8071B18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071B1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071B1C: cyc -= 2; r14 = 0x8077B20u;
L_8071B1E: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8071B21u; pc = t & ~1u; goto out; }
L_8071B20: cyc -= 2; CMP(r0, 0x0u);
L_8071B22: cyc -= 2; if (!fz) goto L_8071B34;
L_8071B24: cyc -= 2; r0 = 0x811B2A8u;
L_8071B26: cyc -= 2; r1 = rd8(r4 + 13);
L_8071B28: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071B2A: cyc -= 2; ADDS(r1, r1, r0);
L_8071B2C: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071B2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071B30: cyc -= 2; r14 = 0x8000B34u;
L_8071B32: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8071B35u; pc = t & ~1u; goto out; }
L_8071B34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071B36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5834(void)
{
    REGS();
    switch (pc) {
    case 0x8071B3Cu: goto L_8071B3C;
    case 0x8071B3Eu: goto L_8071B3E;
    case 0x8071B40u: goto L_8071B40;
    case 0x8071B42u: goto L_8071B42;
    case 0x8071B44u: goto L_8071B44;
    case 0x8071B46u: goto L_8071B46;
    case 0x8071B48u: goto L_8071B48;
    case 0x8071B4Au: goto L_8071B4A;
    case 0x8071B4Cu: goto L_8071B4C;
    case 0x8071B4Eu: goto L_8071B4E;
    case 0x8071B50u: goto L_8071B50;
    case 0x8071B52u: goto L_8071B52;
    case 0x8071B54u: goto L_8071B54;
    case 0x8071B56u: goto L_8071B56;
    case 0x8071B58u: goto L_8071B58;
    case 0x8071B5Au: goto L_8071B5A;
    case 0x8071B5Cu: goto L_8071B5C;
    case 0x8071B5Eu: goto L_8071B5E;
    case 0x8071B60u: goto L_8071B60;
    case 0x8071B62u: goto L_8071B62;
    case 0x8071B64u: goto L_8071B64;
    case 0x8071B66u: goto L_8071B66;
    case 0x8071B68u: goto L_8071B68;
    case 0x8071B6Au: goto L_8071B6A;
    case 0x8071B6Cu: goto L_8071B6C;
    case 0x8071B6Eu: goto L_8071B6E;
    case 0x8071B70u: goto L_8071B70;
    case 0x8071B72u: goto L_8071B72;
    case 0x8071B74u: goto L_8071B74;
    case 0x8071B76u: goto L_8071B76;
    case 0x8071B78u: goto L_8071B78;
    case 0x8071B7Au: goto L_8071B7A;
    case 0x8071B7Cu: goto L_8071B7C;
    case 0x8071B7Eu: goto L_8071B7E;
    case 0x8071B80u: goto L_8071B80;
    case 0x8071B82u: goto L_8071B82;
    default: goto bad;
    }
L_8071B3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071B3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071B40: cyc -= 2; r0 = rd8(r4 + 24);
L_8071B42: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8071B44: cyc -= 2; r0 |= r1; NZ(r0);
L_8071B46: cyc -= 2; w8(r4 + 24, r0);
L_8071B48: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8071B4A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071B4C: cyc -= 2; w16(r4 + 36, r0);
L_8071B4E: cyc -= 2; r0 = 0x81146D0u;
L_8071B50: cyc -= 2; w32(r4 + 72, r0);
L_8071B52: cyc -= 2; r2 = 0x3003F80u;
L_8071B54: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8071B56: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8071B58: cyc -= 2; r0 = rd8(r0 + 0);
L_8071B5A: cyc -= 2; w8(r4 + 14, r0);
L_8071B5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8071B5E: cyc -= 2; w8(r4 + 13, r0);
L_8071B60: cyc -= 2; r1 = rd8(r4 + 16);
L_8071B62: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8071B64: cyc -= 2; r0 &= r1; NZ(r0);
L_8071B66: cyc -= 2; w8(r4 + 16, r0);
L_8071B68: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8071B6A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8071B6C: cyc -= 2; r0 = rd8(r0 + 0);
L_8071B6E: cyc -= 2; CMP(r0, 0x0u);
L_8071B70: cyc -= 2; if (fz) goto L_8071B76;
L_8071B72: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8071B74: cyc -= 2; w8(r4 + 21, r0);
L_8071B76: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071B78: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8071B7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8071B7C: cyc -= 2; CMP(r0, 0x0u);
L_8071B7E: cyc -= 2; if (fz) { pc = 0x8071B90u; goto out; }
L_8071B80: cyc -= 2; r0 = 0x404u;
L_8071B82: cyc -= 2; { pc = 0x8071B94u; goto out; }
    pc = 0x8071B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5835(void)
{
    REGS();
    switch (pc) {
    case 0x8071B90u: goto L_8071B90;
    case 0x8071B92u: goto L_8071B92;
    case 0x8071B94u: goto L_8071B94;
    case 0x8071B96u: goto L_8071B96;
    case 0x8071B98u: goto L_8071B98;
    case 0x8071B9Au: goto L_8071B9A;
    case 0x8071B9Cu: goto L_8071B9C;
    case 0x8071B9Eu: goto L_8071B9E;
    case 0x8071BA0u: goto L_8071BA0;
    default: goto bad;
    }
L_8071B90: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8071B92: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071B94: cyc -= 2; w16(r2 + 8, r0);
L_8071B96: cyc -= 2; r14 = 0x8076B9Au;
L_8071B98: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x8071B9Bu; pc = t & ~1u; goto out; }
L_8071B9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071B9C: cyc -= 2; r14 = 0x8071BA0u;
L_8071B9E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8071BA1u; pc = t & ~1u; goto out; }
L_8071BA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071BA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5836(void)
{
    REGS();
    switch (pc) {
    case 0x8071BA4u: goto L_8071BA4;
    case 0x8071BA6u: goto L_8071BA6;
    case 0x8071BA8u: goto L_8071BA8;
    case 0x8071BAAu: goto L_8071BAA;
    case 0x8071BACu: goto L_8071BAC;
    case 0x8071BAEu: goto L_8071BAE;
    case 0x8071BB0u: goto L_8071BB0;
    case 0x8071BB2u: goto L_8071BB2;
    case 0x8071BB4u: goto L_8071BB4;
    case 0x8071BB6u: goto L_8071BB6;
    case 0x8071BB8u: goto L_8071BB8;
    case 0x8071BBAu: goto L_8071BBA;
    case 0x8071BBCu: goto L_8071BBC;
    case 0x8071BBEu: goto L_8071BBE;
    case 0x8071BC0u: goto L_8071BC0;
    case 0x8071BC2u: goto L_8071BC2;
    case 0x8071BC4u: goto L_8071BC4;
    case 0x8071BC6u: goto L_8071BC6;
    case 0x8071BC8u: goto L_8071BC8;
    case 0x8071BCAu: goto L_8071BCA;
    case 0x8071BCCu: goto L_8071BCC;
    case 0x8071BCEu: goto L_8071BCE;
    case 0x8071BD0u: goto L_8071BD0;
    case 0x8071BD2u: goto L_8071BD2;
    case 0x8071BD4u: goto L_8071BD4;
    case 0x8071BD6u: goto L_8071BD6;
    case 0x8071BD8u: goto L_8071BD8;
    case 0x8071BDAu: goto L_8071BDA;
    case 0x8071BDCu: goto L_8071BDC;
    default: goto bad;
    }
L_8071BA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071BA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071BA8: cyc -= 2; r14 = 0x8003BACu;
L_8071BAA: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8071BADu; pc = t & ~1u; goto out; }
L_8071BAC: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8071BAE: cyc -= 2; SUBS(r2, 0u, r2);
L_8071BB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071BB2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8071BB4: cyc -= 2; r14 = 0x806EBB8u;
L_8071BB6: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8071BB9u; pc = t & ~1u; goto out; }
L_8071BB8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8071BBA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071BBC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8071BBE: cyc -= 2; CMP(r0, 0x0u);
L_8071BC0: cyc -= 2; if (fz) goto L_8071BC6;
L_8071BC2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071BC4: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8071BC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071BC8: cyc -= 2; r14 = 0x8003BCCu;
L_8071BCA: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8071BCDu; pc = t & ~1u; goto out; }
L_8071BCC: cyc -= 2; r0 = 0x3003F80u;
L_8071BCE: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8071BD0: cyc -= 2; r0 = rd8(r0 + 0);
L_8071BD2: cyc -= 2; CMP(r0, 0x0u);
L_8071BD4: cyc -= 2; if (fz) { pc = 0x8071BE4u; goto out; }
L_8071BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071BD8: cyc -= 2; r14 = 0x806EBDCu;
L_8071BDA: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8071BDDu; pc = t & ~1u; goto out; }
L_8071BDC: cyc -= 2; { pc = 0x8071BE8u; goto out; }
    pc = 0x8071BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5837(void)
{
    REGS();
    switch (pc) {
    case 0x8071BE4u: goto L_8071BE4;
    case 0x8071BE6u: goto L_8071BE6;
    case 0x8071BE8u: goto L_8071BE8;
    case 0x8071BEAu: goto L_8071BEA;
    case 0x8071BECu: goto L_8071BEC;
    case 0x8071BEEu: goto L_8071BEE;
    case 0x8071BF0u: goto L_8071BF0;
    case 0x8071BF2u: goto L_8071BF2;
    case 0x8071BF4u: goto L_8071BF4;
    case 0x8071BF6u: goto L_8071BF6;
    case 0x8071BF8u: goto L_8071BF8;
    case 0x8071BFAu: goto L_8071BFA;
    case 0x8071BFCu: goto L_8071BFC;
    case 0x8071BFEu: goto L_8071BFE;
    case 0x8071C00u: goto L_8071C00;
    case 0x8071C02u: goto L_8071C02;
    case 0x8071C04u: goto L_8071C04;
    case 0x8071C06u: goto L_8071C06;
    case 0x8071C08u: goto L_8071C08;
    case 0x8071C0Au: goto L_8071C0A;
    case 0x8071C0Cu: goto L_8071C0C;
    case 0x8071C0Eu: goto L_8071C0E;
    case 0x8071C10u: goto L_8071C10;
    case 0x8071C12u: goto L_8071C12;
    case 0x8071C14u: goto L_8071C14;
    case 0x8071C16u: goto L_8071C16;
    case 0x8071C18u: goto L_8071C18;
    case 0x8071C1Au: goto L_8071C1A;
    default: goto bad;
    }
L_8071BE4: cyc -= 2; r14 = 0x8078BE8u;
L_8071BE6: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x8071BE9u; pc = t & ~1u; goto out; }
L_8071BE8: cyc -= 2; r1 = 0x3003F80u;
L_8071BEA: cyc -= 2; r0 = rd8(r4 + 21);
L_8071BEC: cyc -= 2; w8(r1 + 13, r0);
L_8071BEE: cyc -= 2; r14 = 0x8018BF2u;
L_8071BF0: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8071BF3u; pc = t & ~1u; goto out; }
L_8071BF2: cyc -= 2; r0 = rd8(r4 + 14);
L_8071BF4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071BF6: cyc -= 2; w8(r4 + 14, r0);
L_8071BF8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071BFA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8071BFC: cyc -= 2; CMP(r0, 0xFFu);
L_8071BFE: cyc -= 2; if (!fz) goto L_8071C1A;
L_8071C00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071C02: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8071C04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8071C06: cyc -= 2; w8(r1 + 0, r0);
L_8071C08: cyc -= 2; r0 = rd8(r4 + 16);
L_8071C0A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071C0C: cyc -= 2; r0 |= r1; NZ(r0);
L_8071C0E: cyc -= 2; w8(r4 + 16, r0);
L_8071C10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071C12: cyc -= 2; r14 = 0x8015C16u;
L_8071C14: cyc -= 2; { u32 t = r14 + 3634; r14 = 0x8071C17u; pc = t & ~1u; goto out; }
L_8071C16: cyc -= 2; r14 = 0x8077C1Au;
L_8071C18: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x8071C1Bu; pc = t & ~1u; goto out; }
L_8071C1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071C1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5838(void)
{
    REGS();
    switch (pc) {
    case 0x8071C20u: goto L_8071C20;
    case 0x8071C22u: goto L_8071C22;
    case 0x8071C24u: goto L_8071C24;
    case 0x8071C26u: goto L_8071C26;
    case 0x8071C28u: goto L_8071C28;
    case 0x8071C2Au: goto L_8071C2A;
    case 0x8071C2Cu: goto L_8071C2C;
    case 0x8071C2Eu: goto L_8071C2E;
    case 0x8071C30u: goto L_8071C30;
    case 0x8071C32u: goto L_8071C32;
    case 0x8071C34u: goto L_8071C34;
    case 0x8071C36u: goto L_8071C36;
    case 0x8071C38u: goto L_8071C38;
    case 0x8071C3Au: goto L_8071C3A;
    case 0x8071C3Cu: goto L_8071C3C;
    case 0x8071C3Eu: goto L_8071C3E;
    case 0x8071C40u: goto L_8071C40;
    default: goto bad;
    }
L_8071C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071C22: cyc -= 2; r1 = 0x3003F80u;
L_8071C24: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8071C26: cyc -= 2; r2 = 0x1Au; NZ(r2);
L_8071C28: cyc -= 2; w8(r1 + 0, r2);
L_8071C2A: cyc -= 2; r2 = 0x811B2B0u;
L_8071C2C: cyc -= 2; r1 = rd8(r0 + 13);
L_8071C2E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071C30: cyc -= 2; ADDS(r1, r1, r2);
L_8071C32: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071C34: cyc -= 2; r14 = 0x8000C38u;
L_8071C36: cyc -= 2; { u32 t = r14 + 772; r14 = 0x8071C39u; pc = t & ~1u; goto out; }
L_8071C38: cyc -= 2; r0 = 0x200AF00u;
L_8071C3A: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_8071C3C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8071C3E: cyc -= 2; w8(r0 + 0, r1);
L_8071C40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071C42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5839(void)
{
    REGS();
    switch (pc) {
    case 0x8071C50u: goto L_8071C50;
    case 0x8071C52u: goto L_8071C52;
    case 0x8071C54u: goto L_8071C54;
    case 0x8071C56u: goto L_8071C56;
    case 0x8071C58u: goto L_8071C58;
    case 0x8071C5Au: goto L_8071C5A;
    case 0x8071C5Cu: goto L_8071C5C;
    case 0x8071C5Eu: goto L_8071C5E;
    case 0x8071C60u: goto L_8071C60;
    case 0x8071C62u: goto L_8071C62;
    case 0x8071C64u: goto L_8071C64;
    case 0x8071C66u: goto L_8071C66;
    case 0x8071C68u: goto L_8071C68;
    case 0x8071C6Au: goto L_8071C6A;
    case 0x8071C6Cu: goto L_8071C6C;
    case 0x8071C6Eu: goto L_8071C6E;
    case 0x8071C70u: goto L_8071C70;
    case 0x8071C72u: goto L_8071C72;
    case 0x8071C74u: goto L_8071C74;
    case 0x8071C76u: goto L_8071C76;
    case 0x8071C78u: goto L_8071C78;
    case 0x8071C7Au: goto L_8071C7A;
    case 0x8071C7Cu: goto L_8071C7C;
    case 0x8071C7Eu: goto L_8071C7E;
    default: goto bad;
    }
L_8071C50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071C52: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8071C54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8071C56: cyc -= 2; w8(r3 + 13, r0);
L_8071C58: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8071C5A: cyc -= 2; w16(r3 + 36, r0);
L_8071C5C: cyc -= 2; r2 = 0x3003F80u;
L_8071C5E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8071C60: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8071C62: cyc -= 2; r0 = rd8(r0 + 0);
L_8071C64: cyc -= 2; w8(r3 + 14, r0);
L_8071C66: cyc -= 2; r0 = rd8(r3 + 20);
L_8071C68: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8071C6A: cyc -= 2; r0 ^= r1; NZ(r0);
L_8071C6C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8071C6E: cyc -= 2; w8(r3 + 21, r0);
L_8071C70: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071C72: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8071C74: cyc -= 2; r0 &= r1; NZ(r0);
L_8071C76: cyc -= 2; CMP(r0, 0x0u);
L_8071C78: cyc -= 2; if (!fz) { pc = 0x8071C84u; goto out; }
L_8071C7A: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_8071C7C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8071C7E: cyc -= 2; { pc = 0x8071C86u; goto out; }
    pc = 0x8071C80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5840(void)
{
    REGS();
    switch (pc) {
    case 0x8071C84u: goto L_8071C84;
    case 0x8071C86u: goto L_8071C86;
    case 0x8071C88u: goto L_8071C88;
    case 0x8071C8Au: goto L_8071C8A;
    case 0x8071C8Cu: goto L_8071C8C;
    case 0x8071C8Eu: goto L_8071C8E;
    case 0x8071C90u: goto L_8071C90;
    case 0x8071C92u: goto L_8071C92;
    case 0x8071C94u: goto L_8071C94;
    case 0x8071C96u: goto L_8071C96;
    default: goto bad;
    }
L_8071C84: cyc -= 2; r0 = 0x944u;
L_8071C86: cyc -= 2; w16(r2 + 8, r0);
L_8071C88: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071C8A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8071C8C: cyc -= 2; r0 |= r1; NZ(r0);
L_8071C8E: cyc -= 2; w32(r2 + 48, r0);
L_8071C90: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8071C92: cyc -= 2; r14 = 0x8071C96u;
L_8071C94: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8071C97u; pc = t & ~1u; goto out; }
L_8071C96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5841(void)
{
    REGS();
    switch (pc) {
    case 0x8071C9Cu: goto L_8071C9C;
    case 0x8071C9Eu: goto L_8071C9E;
    case 0x8071CA0u: goto L_8071CA0;
    case 0x8071CA2u: goto L_8071CA2;
    case 0x8071CA4u: goto L_8071CA4;
    case 0x8071CA6u: goto L_8071CA6;
    case 0x8071CA8u: goto L_8071CA8;
    case 0x8071CAAu: goto L_8071CAA;
    case 0x8071CACu: goto L_8071CAC;
    case 0x8071CAEu: goto L_8071CAE;
    case 0x8071CB0u: goto L_8071CB0;
    case 0x8071CB2u: goto L_8071CB2;
    case 0x8071CB4u: goto L_8071CB4;
    case 0x8071CB6u: goto L_8071CB6;
    case 0x8071CB8u: goto L_8071CB8;
    case 0x8071CBAu: goto L_8071CBA;
    case 0x8071CBCu: goto L_8071CBC;
    case 0x8071CBEu: goto L_8071CBE;
    case 0x8071CC0u: goto L_8071CC0;
    case 0x8071CC2u: goto L_8071CC2;
    case 0x8071CC4u: goto L_8071CC4;
    case 0x8071CC6u: goto L_8071CC6;
    case 0x8071CC8u: goto L_8071CC8;
    case 0x8071CCAu: goto L_8071CCA;
    case 0x8071CCCu: goto L_8071CCC;
    case 0x8071CCEu: goto L_8071CCE;
    case 0x8071CD0u: goto L_8071CD0;
    case 0x8071CD2u: goto L_8071CD2;
    case 0x8071CD4u: goto L_8071CD4;
    case 0x8071CD6u: goto L_8071CD6;
    default: goto bad;
    }
L_8071C9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8071C9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071CA0: cyc -= 2; r5 = 0x3003F80u;
L_8071CA2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8071CA4: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8071CA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8071CA8: cyc -= 2; w16(r1 + 0, r0);
L_8071CAA: cyc -= 2; r14 = 0x8078CAEu;
L_8071CAC: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x8071CAFu; pc = t & ~1u; goto out; }
L_8071CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071CB0: cyc -= 2; r14 = 0x8003CB4u;
L_8071CB2: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8071CB5u; pc = t & ~1u; goto out; }
L_8071CB4: cyc -= 2; r0 = rd8(r4 + 14);
L_8071CB6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071CB8: cyc -= 2; w8(r4 + 14, r0);
L_8071CBA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071CBC: cyc -= 2; CMP(r0, 0x0u);
L_8071CBE: cyc -= 2; if (!fz) { pc = 0x8071CECu; goto out; }
L_8071CC0: cyc -= 2; r0 = ldr32(r5 + 48);
L_8071CC2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8071CC4: cyc -= 2; SUBS(r1, 0u, r1);
L_8071CC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8071CC8: cyc -= 2; w32(r5 + 48, r0);
L_8071CCA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8071CCC: cyc -= 2; r0 &= r1; NZ(r0);
L_8071CCE: cyc -= 2; CMP(r0, 0x0u);
L_8071CD0: cyc -= 2; if (!fz) { pc = 0x8071CDCu; goto out; }
L_8071CD2: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_8071CD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8071CD6: cyc -= 2; { pc = 0x8071CDEu; goto out; }
    pc = 0x8071CD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5842(void)
{
    REGS();
    switch (pc) {
    case 0x8071CDCu: goto L_8071CDC;
    case 0x8071CDEu: goto L_8071CDE;
    case 0x8071CE0u: goto L_8071CE0;
    case 0x8071CE2u: goto L_8071CE2;
    case 0x8071CE4u: goto L_8071CE4;
    case 0x8071CE6u: goto L_8071CE6;
    case 0x8071CE8u: goto L_8071CE8;
    case 0x8071CEAu: goto L_8071CEA;
    case 0x8071CECu: goto L_8071CEC;
    default: goto bad;
    }
L_8071CDC: cyc -= 2; r0 = 0x944u;
L_8071CDE: cyc -= 2; w16(r5 + 8, r0);
L_8071CE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071CE2: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8071CE4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8071CE6: cyc -= 2; w8(r1 + 0, r0);
L_8071CE8: cyc -= 2; r14 = 0x8077CECu;
L_8071CEA: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8071CEDu; pc = t & ~1u; goto out; }
L_8071CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5843(void)
{
    REGS();
    switch (pc) {
    case 0x8071CF4u: goto L_8071CF4;
    case 0x8071CF6u: goto L_8071CF6;
    case 0x8071CF8u: goto L_8071CF8;
    case 0x8071CFAu: goto L_8071CFA;
    case 0x8071CFCu: goto L_8071CFC;
    case 0x8071CFEu: goto L_8071CFE;
    case 0x8071D00u: goto L_8071D00;
    case 0x8071D02u: goto L_8071D02;
    case 0x8071D04u: goto L_8071D04;
    case 0x8071D06u: goto L_8071D06;
    case 0x8071D08u: goto L_8071D08;
    case 0x8071D0Au: goto L_8071D0A;
    case 0x8071D0Cu: goto L_8071D0C;
    default: goto bad;
    }
L_8071CF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071CF6: cyc -= 2; r1 = 0x3003F80u;
L_8071CF8: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8071CFA: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8071CFC: cyc -= 2; w8(r1 + 0, r2);
L_8071CFE: cyc -= 2; r2 = 0x811B2B8u;
L_8071D00: cyc -= 2; r1 = rd8(r0 + 13);
L_8071D02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071D04: cyc -= 2; ADDS(r1, r1, r2);
L_8071D06: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071D08: cyc -= 2; r14 = 0x8000D0Cu;
L_8071D0A: cyc -= 2; { u32 t = r14 + 560; r14 = 0x8071D0Du; pc = t & ~1u; goto out; }
L_8071D0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5844(void)
{
    REGS();
    switch (pc) {
    case 0x8071D18u: goto L_8071D18;
    case 0x8071D1Au: goto L_8071D1A;
    case 0x8071D1Cu: goto L_8071D1C;
    case 0x8071D1Eu: goto L_8071D1E;
    case 0x8071D20u: goto L_8071D20;
    case 0x8071D22u: goto L_8071D22;
    case 0x8071D24u: goto L_8071D24;
    case 0x8071D26u: goto L_8071D26;
    case 0x8071D28u: goto L_8071D28;
    case 0x8071D2Au: goto L_8071D2A;
    case 0x8071D2Cu: goto L_8071D2C;
    case 0x8071D2Eu: goto L_8071D2E;
    case 0x8071D30u: goto L_8071D30;
    case 0x8071D32u: goto L_8071D32;
    case 0x8071D34u: goto L_8071D34;
    case 0x8071D36u: goto L_8071D36;
    case 0x8071D38u: goto L_8071D38;
    case 0x8071D3Au: goto L_8071D3A;
    case 0x8071D3Cu: goto L_8071D3C;
    case 0x8071D3Eu: goto L_8071D3E;
    case 0x8071D40u: goto L_8071D40;
    case 0x8071D42u: goto L_8071D42;
    case 0x8071D44u: goto L_8071D44;
    case 0x8071D46u: goto L_8071D46;
    case 0x8071D48u: goto L_8071D48;
    case 0x8071D4Au: goto L_8071D4A;
    case 0x8071D4Cu: goto L_8071D4C;
    case 0x8071D4Eu: goto L_8071D4E;
    case 0x8071D50u: goto L_8071D50;
    default: goto bad;
    }
L_8071D18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8071D1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071D1C: cyc -= 2; r1 = rd8(r4 + 16);
L_8071D1E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8071D20: cyc -= 2; r0 &= r1; NZ(r0);
L_8071D22: cyc -= 2; w8(r4 + 16, r0);
L_8071D24: cyc -= 2; r2 = 0x3003F80u;
L_8071D26: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071D28: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071D2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8071D2C: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8071D2E: cyc -= 2; CMP(r0, 0x0u);
L_8071D30: cyc -= 2; if (!fz) { pc = 0x8071D58u; goto out; }
L_8071D32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8071D34: cyc -= 2; w8(r4 + 13, r0);
L_8071D36: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8071D38: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8071D3A: cyc -= 2; w32(r4 + 32, r0);
L_8071D3C: cyc -= 2; r0 = 0x42u; NZ(r0);
L_8071D3E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8071D40: cyc -= 2; r14 = 0x80A1D44u;
L_8071D42: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x8071D45u; pc = t & ~1u; goto out; }
L_8071D44: cyc -= 2; CMP(r0, 0x0u);
L_8071D46: cyc -= 2; if (fz) goto L_8071D4A;
L_8071D48: cyc -= 2; w32(r0 + 84, r4);
L_8071D4A: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_8071D4C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071D4E: cyc -= 2; w16(r5 + 8, r0);
L_8071D50: cyc -= 2; { pc = 0x8071D6Eu; goto out; }
    pc = 0x8071D52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5845(void)
{
    REGS();
    switch (pc) {
    case 0x8071D58u: goto L_8071D58;
    case 0x8071D5Au: goto L_8071D5A;
    case 0x8071D5Cu: goto L_8071D5C;
    case 0x8071D5Eu: goto L_8071D5E;
    case 0x8071D60u: goto L_8071D60;
    case 0x8071D62u: goto L_8071D62;
    case 0x8071D64u: goto L_8071D64;
    case 0x8071D66u: goto L_8071D66;
    case 0x8071D68u: goto L_8071D68;
    case 0x8071D6Au: goto L_8071D6A;
    case 0x8071D6Cu: goto L_8071D6C;
    case 0x8071D6Eu: goto L_8071D6E;
    case 0x8071D70u: goto L_8071D70;
    case 0x8071D72u: goto L_8071D72;
    case 0x8071D74u: goto L_8071D74;
    case 0x8071D76u: goto L_8071D76;
    case 0x8071D78u: goto L_8071D78;
    case 0x8071D7Au: goto L_8071D7A;
    case 0x8071D7Cu: goto L_8071D7C;
    case 0x8071D7Eu: goto L_8071D7E;
    case 0x8071D80u: goto L_8071D80;
    case 0x8071D82u: goto L_8071D82;
    case 0x8071D84u: goto L_8071D84;
    case 0x8071D86u: goto L_8071D86;
    case 0x8071D88u: goto L_8071D88;
    default: goto bad;
    }
L_8071D58: cyc -= 2; r1 = rd8(r4 + 24);
L_8071D5A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8071D5C: cyc -= 2; SUBS(r0, 0u, r0);
L_8071D5E: cyc -= 2; r0 &= r1; NZ(r0);
L_8071D60: cyc -= 2; w8(r4 + 24, r0);
L_8071D62: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8071D64: cyc -= 2; w8(r4 + 13, r0);
L_8071D66: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071D68: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8071D6A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8071D6C: cyc -= 2; w8(r1 + 0, r0);
L_8071D6E: cyc -= 2; r0 = ldr32(r5 + 48);
L_8071D70: cyc -= 2; r1 = 0x401u;
L_8071D72: cyc -= 2; r0 |= r1; NZ(r0);
L_8071D74: cyc -= 2; w32(r5 + 48, r0);
L_8071D76: cyc -= 2; r14 = 0x8076D7Au;
L_8071D78: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x8071D7Bu; pc = t & ~1u; goto out; }
L_8071D7A: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8071D7C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071D7E: cyc -= 2; r14 = 0x80A1D82u;
L_8071D80: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x8071D83u; pc = t & ~1u; goto out; }
L_8071D82: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8071D84: cyc -= 2; r14 = 0x80A1D88u;
L_8071D86: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8071D89u; pc = t & ~1u; goto out; }
L_8071D88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071D8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5846(void)
{
    REGS();
    switch (pc) {
    case 0x8071D90u: goto L_8071D90;
    case 0x8071D92u: goto L_8071D92;
    case 0x8071D94u: goto L_8071D94;
    case 0x8071D96u: goto L_8071D96;
    case 0x8071D98u: goto L_8071D98;
    case 0x8071D9Au: goto L_8071D9A;
    case 0x8071D9Cu: goto L_8071D9C;
    case 0x8071D9Eu: goto L_8071D9E;
    case 0x8071DA0u: goto L_8071DA0;
    case 0x8071DA2u: goto L_8071DA2;
    case 0x8071DA4u: goto L_8071DA4;
    case 0x8071DA6u: goto L_8071DA6;
    case 0x8071DA8u: goto L_8071DA8;
    case 0x8071DAAu: goto L_8071DAA;
    case 0x8071DACu: goto L_8071DAC;
    case 0x8071DAEu: goto L_8071DAE;
    case 0x8071DB0u: goto L_8071DB0;
    case 0x8071DB2u: goto L_8071DB2;
    case 0x8071DB4u: goto L_8071DB4;
    case 0x8071DB6u: goto L_8071DB6;
    case 0x8071DB8u: goto L_8071DB8;
    case 0x8071DBAu: goto L_8071DBA;
    case 0x8071DBCu: goto L_8071DBC;
    case 0x8071DBEu: goto L_8071DBE;
    case 0x8071DC0u: goto L_8071DC0;
    case 0x8071DC2u: goto L_8071DC2;
    case 0x8071DC4u: goto L_8071DC4;
    case 0x8071DC6u: goto L_8071DC6;
    case 0x8071DC8u: goto L_8071DC8;
    case 0x8071DCAu: goto L_8071DCA;
    case 0x8071DCCu: goto L_8071DCC;
    case 0x8071DCEu: goto L_8071DCE;
    case 0x8071DD0u: goto L_8071DD0;
    case 0x8071DD2u: goto L_8071DD2;
    case 0x8071DD4u: goto L_8071DD4;
    case 0x8071DD6u: goto L_8071DD6;
    case 0x8071DD8u: goto L_8071DD8;
    case 0x8071DDAu: goto L_8071DDA;
    case 0x8071DDCu: goto L_8071DDC;
    case 0x8071DDEu: goto L_8071DDE;
    case 0x8071DE0u: goto L_8071DE0;
    case 0x8071DE2u: goto L_8071DE2;
    case 0x8071DE4u: goto L_8071DE4;
    case 0x8071DE6u: goto L_8071DE6;
    case 0x8071DE8u: goto L_8071DE8;
    case 0x8071DEAu: goto L_8071DEA;
    case 0x8071DECu: goto L_8071DEC;
    case 0x8071DEEu: goto L_8071DEE;
    case 0x8071DF0u: goto L_8071DF0;
    case 0x8071DF2u: goto L_8071DF2;
    case 0x8071DF4u: goto L_8071DF4;
    case 0x8071DF6u: goto L_8071DF6;
    case 0x8071DF8u: goto L_8071DF8;
    case 0x8071DFAu: goto L_8071DFA;
    case 0x8071DFCu: goto L_8071DFC;
    default: goto bad;
    }
L_8071D90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071D92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071D94: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8071D96: cyc -= 2; SUBS(r2, 0u, r2);
L_8071D98: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8071D9A: cyc -= 2; r14 = 0x806ED9Eu;
L_8071D9C: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8071D9Fu; pc = t & ~1u; goto out; }
L_8071D9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071DA0: cyc -= 2; r14 = 0x8003DA4u;
L_8071DA2: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8071DA5u; pc = t & ~1u; goto out; }
L_8071DA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071DA6: cyc -= 2; r14 = 0x8078DAAu;
L_8071DA8: cyc -= 2; { u32 t = r14 + 966; r14 = 0x8071DABu; pc = t & ~1u; goto out; }
L_8071DAA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071DAC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8071DAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071DB0: cyc -= 2; r14 = 0x8003DB4u;
L_8071DB2: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8071DB5u; pc = t & ~1u; goto out; }
L_8071DB4: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8071DB6: cyc -= 2; CMP(r3, 0x0u);
L_8071DB8: cyc -= 2; if (!fz) goto L_8071DFC;
L_8071DBA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8071DBC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8071DBE: cyc -= 2; r1 = rd8(r2 + 0);
L_8071DC0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8071DC2: cyc -= 2; SUBS(r0, 0u, r0);
L_8071DC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8071DC6: cyc -= 2; w8(r2 + 0, r0);
L_8071DC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071DCA: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8071DCC: cyc -= 2; w8(r0 + 0, r3);
L_8071DCE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8071DD0: cyc -= 2; w8(r4 + 13, r0);
L_8071DD2: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8071DD4: cyc -= 2; w8(r4 + 14, r0);
L_8071DD6: cyc -= 2; r2 = 0x3003F80u;
L_8071DD8: cyc -= 2; r0 = 0x2C1u;
L_8071DDA: cyc -= 2; w16(r2 + 8, r0);
L_8071DDC: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071DDE: cyc -= 2; r1 = 0xFFFFFBFFu;
L_8071DE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8071DE2: cyc -= 2; w32(r2 + 48, r0);
L_8071DE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071DE6: cyc -= 2; r14 = 0x8015DEAu;
L_8071DE8: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8071DEBu; pc = t & ~1u; goto out; }
L_8071DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071DEC: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8071DEE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8071DF0: cyc -= 2; r14 = 0x80A1DF4u;
L_8071DF2: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8071DF5u; pc = t & ~1u; goto out; }
L_8071DF4: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_8071DF6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071DF8: cyc -= 2; r14 = 0x80A1DFCu;
L_8071DFA: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x8071DFDu; pc = t & ~1u; goto out; }
L_8071DFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5847(void)
{
    REGS();
    switch (pc) {
    case 0x8071E0Cu: goto L_8071E0C;
    case 0x8071E0Eu: goto L_8071E0E;
    case 0x8071E10u: goto L_8071E10;
    case 0x8071E12u: goto L_8071E12;
    case 0x8071E14u: goto L_8071E14;
    case 0x8071E16u: goto L_8071E16;
    case 0x8071E18u: goto L_8071E18;
    case 0x8071E1Au: goto L_8071E1A;
    case 0x8071E1Cu: goto L_8071E1C;
    case 0x8071E1Eu: goto L_8071E1E;
    case 0x8071E20u: goto L_8071E20;
    case 0x8071E22u: goto L_8071E22;
    case 0x8071E24u: goto L_8071E24;
    case 0x8071E26u: goto L_8071E26;
    case 0x8071E28u: goto L_8071E28;
    case 0x8071E2Au: goto L_8071E2A;
    case 0x8071E2Cu: goto L_8071E2C;
    case 0x8071E2Eu: goto L_8071E2E;
    case 0x8071E30u: goto L_8071E30;
    case 0x8071E32u: goto L_8071E32;
    case 0x8071E34u: goto L_8071E34;
    case 0x8071E36u: goto L_8071E36;
    case 0x8071E38u: goto L_8071E38;
    case 0x8071E3Au: goto L_8071E3A;
    case 0x8071E3Cu: goto L_8071E3C;
    case 0x8071E3Eu: goto L_8071E3E;
    case 0x8071E40u: goto L_8071E40;
    case 0x8071E42u: goto L_8071E42;
    case 0x8071E44u: goto L_8071E44;
    case 0x8071E46u: goto L_8071E46;
    default: goto bad;
    }
L_8071E0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071E0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071E10: cyc -= 2; r14 = 0x8003E14u;
L_8071E12: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8071E15u; pc = t & ~1u; goto out; }
L_8071E14: cyc -= 2; r0 = rd8(r4 + 14);
L_8071E16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071E18: cyc -= 2; w8(r4 + 14, r0);
L_8071E1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071E1C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8071E1E: cyc -= 2; CMP(r0, 0xFFu);
L_8071E20: cyc -= 2; if (!fz) goto L_8071E46;
L_8071E22: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8071E24: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8071E26: cyc -= 2; r1 = rd8(r2 + 0);
L_8071E28: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8071E2A: cyc -= 2; SUBS(r0, 0u, r0);
L_8071E2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8071E2E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8071E30: cyc -= 2; r0 |= r1; NZ(r0);
L_8071E32: cyc -= 2; w8(r2 + 0, r0);
L_8071E34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071E36: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8071E38: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8071E3A: cyc -= 2; w8(r1 + 0, r0);
L_8071E3C: cyc -= 2; SUBS(r0, r0, 0x16u);
L_8071E3E: cyc -= 2; r14 = 0x8051E42u;
L_8071E40: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8071E43u; pc = t & ~1u; goto out; }
L_8071E42: cyc -= 2; r14 = 0x8078E46u;
L_8071E44: cyc -= 2; { u32 t = r14 + 62; r14 = 0x8071E47u; pc = t & ~1u; goto out; }
L_8071E46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071E48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5848(void)
{
    REGS();
    switch (pc) {
    case 0x8071E48u: goto L_8071E48;
    case 0x8071E4Au: goto L_8071E4A;
    case 0x8071E4Cu: goto L_8071E4C;
    case 0x8071E4Eu: goto L_8071E4E;
    case 0x8071E50u: goto L_8071E50;
    case 0x8071E52u: goto L_8071E52;
    case 0x8071E54u: goto L_8071E54;
    case 0x8071E56u: goto L_8071E56;
    case 0x8071E58u: goto L_8071E58;
    case 0x8071E5Au: goto L_8071E5A;
    case 0x8071E5Cu: goto L_8071E5C;
    case 0x8071E5Eu: goto L_8071E5E;
    case 0x8071E60u: goto L_8071E60;
    case 0x8071E62u: goto L_8071E62;
    case 0x8071E64u: goto L_8071E64;
    case 0x8071E66u: goto L_8071E66;
    case 0x8071E68u: goto L_8071E68;
    case 0x8071E6Au: goto L_8071E6A;
    case 0x8071E6Cu: goto L_8071E6C;
    case 0x8071E6Eu: goto L_8071E6E;
    case 0x8071E70u: goto L_8071E70;
    case 0x8071E72u: goto L_8071E72;
    case 0x8071E74u: goto L_8071E74;
    case 0x8071E76u: goto L_8071E76;
    case 0x8071E78u: goto L_8071E78;
    case 0x8071E7Au: goto L_8071E7A;
    case 0x8071E7Cu: goto L_8071E7C;
    case 0x8071E7Eu: goto L_8071E7E;
    case 0x8071E80u: goto L_8071E80;
    case 0x8071E82u: goto L_8071E82;
    case 0x8071E84u: goto L_8071E84;
    default: goto bad;
    }
L_8071E48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071E4A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8071E4C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071E4E: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8071E50: cyc -= 2; r0 = rd8(r1 + 0);
L_8071E52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071E54: cyc -= 2; w8(r1 + 0, r0);
L_8071E56: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071E58: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8071E5A: cyc -= 2; CMP(r0, 0xFFu);
L_8071E5C: cyc -= 2; if (!fz) goto L_8071E84;
L_8071E5E: cyc -= 2; r0 = rd8(r2 + 24);
L_8071E60: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8071E62: cyc -= 2; r0 |= r1; NZ(r0);
L_8071E64: cyc -= 2; w8(r2 + 24, r0);
L_8071E66: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071E68: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8071E6A: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8071E6C: cyc -= 2; w8(r1 + 0, r0);
L_8071E6E: cyc -= 2; r2 = 0x3003F80u;
L_8071E70: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071E72: cyc -= 2; r1 = 0xFFFFFBFFu;
L_8071E74: cyc -= 2; r0 &= r1; NZ(r0);
L_8071E76: cyc -= 2; w32(r2 + 48, r0);
L_8071E78: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8071E7A: cyc -= 2; SUBS(r0, 0u, r0);
L_8071E7C: cyc -= 2; r14 = 0x8051E80u;
L_8071E7E: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8071E81u; pc = t & ~1u; goto out; }
L_8071E80: cyc -= 2; r14 = 0x8078E84u;
L_8071E82: cyc -= 2; { u32 t = r14 + 0; r14 = 0x8071E85u; pc = t & ~1u; goto out; }
L_8071E84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5849(void)
{
    REGS();
    switch (pc) {
    case 0x8071E90u: goto L_8071E90;
    case 0x8071E92u: goto L_8071E92;
    case 0x8071E94u: goto L_8071E94;
    case 0x8071E96u: goto L_8071E96;
    case 0x8071E98u: goto L_8071E98;
    case 0x8071E9Au: goto L_8071E9A;
    case 0x8071E9Cu: goto L_8071E9C;
    case 0x8071E9Eu: goto L_8071E9E;
    case 0x8071EA0u: goto L_8071EA0;
    default: goto bad;
    }
L_8071E90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071E92: cyc -= 2; r2 = 0x811B2C8u;
L_8071E94: cyc -= 2; r1 = rd8(r0 + 13);
L_8071E96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071E98: cyc -= 2; ADDS(r1, r1, r2);
L_8071E9A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071E9C: cyc -= 2; r14 = 0x8000EA0u;
L_8071E9E: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8071EA1u; pc = t & ~1u; goto out; }
L_8071EA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071EA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5850(void)
{
    REGS();
    switch (pc) {
    case 0x8071EA8u: goto L_8071EA8;
    case 0x8071EAAu: goto L_8071EAA;
    case 0x8071EACu: goto L_8071EAC;
    case 0x8071EAEu: goto L_8071EAE;
    case 0x8071EB0u: goto L_8071EB0;
    case 0x8071EB2u: goto L_8071EB2;
    case 0x8071EB4u: goto L_8071EB4;
    case 0x8071EB6u: goto L_8071EB6;
    case 0x8071EB8u: goto L_8071EB8;
    case 0x8071EBAu: goto L_8071EBA;
    case 0x8071EBCu: goto L_8071EBC;
    case 0x8071EBEu: goto L_8071EBE;
    case 0x8071EC0u: goto L_8071EC0;
    case 0x8071EC2u: goto L_8071EC2;
    case 0x8071EC4u: goto L_8071EC4;
    default: goto bad;
    }
L_8071EA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071EAA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8071EAC: cyc -= 2; w8(r0 + 13, r1);
L_8071EAE: cyc -= 2; r2 = 0x3003F80u;
L_8071EB0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8071EB2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8071EB4: cyc -= 2; r1 = rd8(r1 + 0);
L_8071EB6: cyc -= 2; w8(r0 + 14, r1);
L_8071EB8: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8071EBA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8071EBC: cyc -= 2; w16(r2 + 8, r0);
L_8071EBE: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_8071EC0: cyc -= 2; r14 = 0x80A1EC4u;
L_8071EC2: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8071EC5u; pc = t & ~1u; goto out; }
L_8071EC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5851(void)
{
    REGS();
    switch (pc) {
    case 0x8071ECCu: goto L_8071ECC;
    case 0x8071ECEu: goto L_8071ECE;
    case 0x8071ED0u: goto L_8071ED0;
    case 0x8071ED2u: goto L_8071ED2;
    case 0x8071ED4u: goto L_8071ED4;
    case 0x8071ED6u: goto L_8071ED6;
    case 0x8071ED8u: goto L_8071ED8;
    case 0x8071EDAu: goto L_8071EDA;
    case 0x8071EDCu: goto L_8071EDC;
    case 0x8071EDEu: goto L_8071EDE;
    case 0x8071EE0u: goto L_8071EE0;
    case 0x8071EE2u: goto L_8071EE2;
    case 0x8071EE4u: goto L_8071EE4;
    case 0x8071EE6u: goto L_8071EE6;
    case 0x8071EE8u: goto L_8071EE8;
    case 0x8071EEAu: goto L_8071EEA;
    case 0x8071EECu: goto L_8071EEC;
    case 0x8071EEEu: goto L_8071EEE;
    case 0x8071EF0u: goto L_8071EF0;
    case 0x8071EF2u: goto L_8071EF2;
    case 0x8071EF4u: goto L_8071EF4;
    case 0x8071EF6u: goto L_8071EF6;
    case 0x8071EF8u: goto L_8071EF8;
    case 0x8071EFAu: goto L_8071EFA;
    case 0x8071EFCu: goto L_8071EFC;
    case 0x8071EFEu: goto L_8071EFE;
    default: goto bad;
    }
L_8071ECC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071ECE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8071ED0: cyc -= 2; r0 = rd8(r1 + 14);
L_8071ED2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8071ED4: cyc -= 2; w8(r1 + 14, r0);
L_8071ED6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8071ED8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8071EDA: cyc -= 2; CMP(r0, 0xFFu);
L_8071EDC: cyc -= 2; if (fz) goto L_8071EEA;
L_8071EDE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071EE0: cyc -= 2; r14 = 0x8003EE4u;
L_8071EE2: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8071EE5u; pc = t & ~1u; goto out; }
L_8071EE4: cyc -= 2; r14 = 0x8078EE8u;
L_8071EE6: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x8071EE9u; pc = t & ~1u; goto out; }
L_8071EE8: cyc -= 2; goto L_8071EFE;
L_8071EEA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071EEC: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8071EEE: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8071EF0: cyc -= 2; w8(r0 + 0, r1);
L_8071EF2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8071EF4: cyc -= 2; SUBS(r0, 0u, r0);
L_8071EF6: cyc -= 2; r14 = 0x8051EFAu;
L_8071EF8: cyc -= 2; { u32 t = r14 + 962; r14 = 0x8071EFBu; pc = t & ~1u; goto out; }
L_8071EFA: cyc -= 2; r14 = 0x8077EFEu;
L_8071EFC: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x8071EFFu; pc = t & ~1u; goto out; }
L_8071EFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071F00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5852(void)
{
    REGS();
    switch (pc) {
    case 0x8071F00u: goto L_8071F00;
    case 0x8071F02u: goto L_8071F02;
    case 0x8071F04u: goto L_8071F04;
    case 0x8071F06u: goto L_8071F06;
    case 0x8071F08u: goto L_8071F08;
    case 0x8071F0Au: goto L_8071F0A;
    case 0x8071F0Cu: goto L_8071F0C;
    case 0x8071F0Eu: goto L_8071F0E;
    case 0x8071F10u: goto L_8071F10;
    default: goto bad;
    }
L_8071F00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8071F02: cyc -= 2; r2 = 0x811B2D0u;
L_8071F04: cyc -= 2; r1 = rd8(r0 + 13);
L_8071F06: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8071F08: cyc -= 2; ADDS(r1, r1, r2);
L_8071F0A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8071F0C: cyc -= 2; r14 = 0x8000F10u;
L_8071F0E: cyc -= 2; { u32 t = r14 + 44; r14 = 0x8071F11u; pc = t & ~1u; goto out; }
L_8071F10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5853(void)
{
    REGS();
    switch (pc) {
    case 0x8071F18u: goto L_8071F18;
    case 0x8071F1Au: goto L_8071F1A;
    case 0x8071F1Cu: goto L_8071F1C;
    case 0x8071F1Eu: goto L_8071F1E;
    case 0x8071F20u: goto L_8071F20;
    case 0x8071F22u: goto L_8071F22;
    case 0x8071F24u: goto L_8071F24;
    case 0x8071F26u: goto L_8071F26;
    case 0x8071F28u: goto L_8071F28;
    case 0x8071F2Au: goto L_8071F2A;
    case 0x8071F2Cu: goto L_8071F2C;
    case 0x8071F2Eu: goto L_8071F2E;
    case 0x8071F30u: goto L_8071F30;
    case 0x8071F32u: goto L_8071F32;
    case 0x8071F34u: goto L_8071F34;
    case 0x8071F36u: goto L_8071F36;
    case 0x8071F38u: goto L_8071F38;
    case 0x8071F3Au: goto L_8071F3A;
    case 0x8071F3Cu: goto L_8071F3C;
    case 0x8071F3Eu: goto L_8071F3E;
    case 0x8071F40u: goto L_8071F40;
    case 0x8071F42u: goto L_8071F42;
    case 0x8071F44u: goto L_8071F44;
    case 0x8071F46u: goto L_8071F46;
    case 0x8071F48u: goto L_8071F48;
    case 0x8071F4Au: goto L_8071F4A;
    case 0x8071F4Cu: goto L_8071F4C;
    case 0x8071F4Eu: goto L_8071F4E;
    case 0x8071F50u: goto L_8071F50;
    case 0x8071F52u: goto L_8071F52;
    case 0x8071F54u: goto L_8071F54;
    case 0x8071F56u: goto L_8071F56;
    case 0x8071F58u: goto L_8071F58;
    case 0x8071F5Au: goto L_8071F5A;
    case 0x8071F5Cu: goto L_8071F5C;
    case 0x8071F5Eu: goto L_8071F5E;
    case 0x8071F60u: goto L_8071F60;
    case 0x8071F62u: goto L_8071F62;
    case 0x8071F64u: goto L_8071F64;
    case 0x8071F66u: goto L_8071F66;
    case 0x8071F68u: goto L_8071F68;
    case 0x8071F6Au: goto L_8071F6A;
    default: goto bad;
    }
L_8071F18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071F1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071F1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8071F1E: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8071F20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8071F22: cyc -= 2; w8(r1 + 0, r0);
L_8071F24: cyc -= 2; r14 = 0x8078F28u;
L_8071F26: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8071F29u; pc = t & ~1u; goto out; }
L_8071F28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071F2A: cyc -= 2; r14 = 0x7FFFF2Eu;
L_8071F2C: cyc -= 2; { u32 t = r14 + 978; r14 = 0x8071F2Fu; pc = t & ~1u; goto out; }
L_8071F2E: cyc -= 2; CMP(r0, 0x29u);
L_8071F30: cyc -= 2; if (fz) { pc = 0x8071F88u; goto out; }
L_8071F32: cyc -= 2; r1 = 0x3003F80u;
L_8071F34: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071F36: cyc -= 2; ADDS(r0, r0, 0x89u);
L_8071F38: cyc -= 2; r0 = rd8(r0 + 0);
L_8071F3A: cyc -= 2; CMP(r0, 0x0u);
L_8071F3C: cyc -= 2; if (!fz) goto L_8071F4E;
L_8071F3E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071F40: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8071F42: cyc -= 2; r0 = rd8(r0 + 0);
L_8071F44: cyc -= 2; CMP(r0, 0x0u);
L_8071F46: cyc -= 2; if (fz) goto L_8071F4E;
L_8071F48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071F4A: cyc -= 2; r14 = 0x8079F4Eu;
L_8071F4C: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x8071F4Fu; pc = t & ~1u; goto out; }
L_8071F4E: cyc -= 2; r0 = 0x3000BF0u;
L_8071F50: cyc -= 2; r0 = ldr16(r0 + 0);
L_8071F52: cyc -= 2; CMP(r0, 0x0u);
L_8071F54: cyc -= 2; if (!fz) { pc = 0x8071F74u; goto out; }
L_8071F56: cyc -= 2; r0 = rd8(r4 + 17);
L_8071F58: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8071F5A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8071F5C: cyc -= 2; SUBS(r1, 0u, r1);
L_8071F5E: cyc -= 2; r1 &= r0; NZ(r1);
L_8071F60: cyc -= 2; r1 |= r2; NZ(r1);
L_8071F62: cyc -= 2; w8(r4 + 17, r1);
L_8071F64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071F66: cyc -= 2; r14 = 0x8071F6Au;
L_8071F68: cyc -= 2; { u32 t = r14 + 894; r14 = 0x8071F6Bu; pc = t & ~1u; goto out; }
L_8071F6A: cyc -= 2; { pc = 0x8071FC4u; goto out; }
    pc = 0x8071F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5854(void)
{
    REGS();
    switch (pc) {
    case 0x8071F74u: goto L_8071F74;
    case 0x8071F76u: goto L_8071F76;
    case 0x8071F78u: goto L_8071F78;
    case 0x8071F7Au: goto L_8071F7A;
    case 0x8071F7Cu: goto L_8071F7C;
    case 0x8071F7Eu: goto L_8071F7E;
    case 0x8071F80u: goto L_8071F80;
    case 0x8071F82u: goto L_8071F82;
    default: goto bad;
    }
L_8071F74: cyc -= 2; r0 = 0x3003F80u;
L_8071F76: cyc -= 2; r0 = rd8(r0 + 28);
L_8071F78: cyc -= 2; CMP(r0, 0x0u);
L_8071F7A: cyc -= 2; if (!fz) { pc = 0x8071FC4u; goto out; }
L_8071F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071F7E: cyc -= 2; r14 = 0x8003F82u;
L_8071F80: cyc -= 2; { u32 t = r14 + 974; r14 = 0x8071F83u; pc = t & ~1u; goto out; }
L_8071F82: cyc -= 2; { pc = 0x8071FC4u; goto out; }
    pc = 0x8071F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5855(void)
{
    REGS();
    switch (pc) {
    case 0x8071F88u: goto L_8071F88;
    case 0x8071F8Au: goto L_8071F8A;
    case 0x8071F8Cu: goto L_8071F8C;
    case 0x8071F8Eu: goto L_8071F8E;
    case 0x8071F90u: goto L_8071F90;
    case 0x8071F92u: goto L_8071F92;
    case 0x8071F94u: goto L_8071F94;
    case 0x8071F96u: goto L_8071F96;
    case 0x8071F98u: goto L_8071F98;
    case 0x8071F9Au: goto L_8071F9A;
    case 0x8071F9Cu: goto L_8071F9C;
    case 0x8071F9Eu: goto L_8071F9E;
    case 0x8071FA0u: goto L_8071FA0;
    case 0x8071FA2u: goto L_8071FA2;
    case 0x8071FA4u: goto L_8071FA4;
    case 0x8071FA6u: goto L_8071FA6;
    case 0x8071FA8u: goto L_8071FA8;
    case 0x8071FAAu: goto L_8071FAA;
    default: goto bad;
    }
L_8071F88: cyc -= 2; r0 = rd8(r4 + 24);
L_8071F8A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8071F8C: cyc -= 2; r0 |= r1; NZ(r0);
L_8071F8E: cyc -= 2; w8(r4 + 24, r0);
L_8071F90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8071F92: cyc -= 2; w8(r4 + 13, r0);
L_8071F94: cyc -= 2; r0 = 0x2034350u;
L_8071F96: cyc -= 2; r0 = rd8(r0 + 0);
L_8071F98: cyc -= 2; CMP(r0, 0x0u);
L_8071F9A: cyc -= 2; if (!fz) { pc = 0x8071FC4u; goto out; }
L_8071F9C: cyc -= 2; r2 = 0x3003F80u;
L_8071F9E: cyc -= 2; r0 = ldr32(r2 + 48);
L_8071FA0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8071FA2: cyc -= 2; r0 &= r1; NZ(r0);
L_8071FA4: cyc -= 2; CMP(r0, 0x0u);
L_8071FA6: cyc -= 2; if (fz) { pc = 0x8071FB8u; goto out; }
L_8071FA8: cyc -= 2; r0 = 0xC18u;
L_8071FAA: cyc -= 2; { pc = 0x8071FBCu; goto out; }
    pc = 0x8071FACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5856(void)
{
    REGS();
    switch (pc) {
    case 0x8071FB8u: goto L_8071FB8;
    case 0x8071FBAu: goto L_8071FBA;
    case 0x8071FBCu: goto L_8071FBC;
    case 0x8071FBEu: goto L_8071FBE;
    case 0x8071FC0u: goto L_8071FC0;
    case 0x8071FC2u: goto L_8071FC2;
    case 0x8071FC4u: goto L_8071FC4;
    default: goto bad;
    }
L_8071FB8: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8071FBA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071FBC: cyc -= 2; w16(r2 + 8, r0);
L_8071FBE: cyc -= 2; r0 = rd8(r4 + 20);
L_8071FC0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8071FC2: cyc -= 2; w8(r4 + 21, r0);
L_8071FC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071FC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5857(void)
{
    REGS();
    switch (pc) {
    case 0x8071FC8u: goto L_8071FC8;
    case 0x8071FCAu: goto L_8071FCA;
    case 0x8071FCCu: goto L_8071FCC;
    case 0x8071FCEu: goto L_8071FCE;
    case 0x8071FD0u: goto L_8071FD0;
    case 0x8071FD2u: goto L_8071FD2;
    case 0x8071FD4u: goto L_8071FD4;
    case 0x8071FD6u: goto L_8071FD6;
    case 0x8071FD8u: goto L_8071FD8;
    case 0x8071FDAu: goto L_8071FDA;
    case 0x8071FDCu: goto L_8071FDC;
    case 0x8071FDEu: goto L_8071FDE;
    case 0x8071FE0u: goto L_8071FE0;
    case 0x8071FE2u: goto L_8071FE2;
    case 0x8071FE4u: goto L_8071FE4;
    case 0x8071FE6u: goto L_8071FE6;
    case 0x8071FE8u: goto L_8071FE8;
    case 0x8071FEAu: goto L_8071FEA;
    case 0x8071FECu: goto L_8071FEC;
    case 0x8071FEEu: goto L_8071FEE;
    case 0x8071FF0u: goto L_8071FF0;
    case 0x8071FF2u: goto L_8071FF2;
    case 0x8071FF4u: goto L_8071FF4;
    case 0x8071FF6u: goto L_8071FF6;
    case 0x8071FF8u: goto L_8071FF8;
    case 0x8071FFAu: goto L_8071FFA;
    case 0x8071FFCu: goto L_8071FFC;
    case 0x8071FFEu: goto L_8071FFE;
    case 0x8072000u: goto L_8072000;
    case 0x8072002u: goto L_8072002;
    case 0x8072004u: goto L_8072004;
    case 0x8072006u: goto L_8072006;
    case 0x8072008u: goto L_8072008;
    case 0x807200Au: goto L_807200A;
    default: goto bad;
    }
L_8071FC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8071FCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8071FCC: cyc -= 2; r0 = 0x3000BF0u;
L_8071FCE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8071FD0: cyc -= 2; CMP(r0, 0x0u);
L_8071FD2: cyc -= 2; if (!fz) { pc = 0x8072040u; goto out; }
L_8071FD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8071FD6: cyc -= 2; r14 = 0x8079FDAu;
L_8071FD8: cyc -= 2; { u32 t = r14 + 742; r14 = 0x8071FDBu; pc = t & ~1u; goto out; }
L_8071FDA: cyc -= 2; CMP(r0, 0x29u);
L_8071FDC: cyc -= 2; if (!fz) { pc = 0x8072020u; goto out; }
L_8071FDE: cyc -= 2; r14 = 0x8078FE2u;
L_8071FE0: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x8071FE3u; pc = t & ~1u; goto out; }
L_8071FE2: cyc -= 2; r14 = 0x8078FE6u;
L_8071FE4: cyc -= 2; { u32 t = r14 + 522; r14 = 0x8071FE7u; pc = t & ~1u; goto out; }
L_8071FE6: cyc -= 2; CMP(r0, 0x0u);
L_8071FE8: cyc -= 2; if (fz) { pc = 0x8072018u; goto out; }
L_8071FEA: cyc -= 2; r2 = 0x3003F80u;
L_8071FEC: cyc -= 2; r1 = 0x3001160u;
L_8071FEE: cyc -= 2; r0 = ldr16(r1 + 46);
L_8071FF0: cyc -= 2; w16(r2 + 22, r0);
L_8071FF2: cyc -= 2; r0 = ldr16(r1 + 50);
L_8071FF4: cyc -= 2; w16(r2 + 24, r0);
L_8071FF6: cyc -= 2; r1 = rd8(r4 + 17);
L_8071FF8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8071FFA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8071FFC: cyc -= 2; SUBS(r0, 0u, r0);
L_8071FFE: cyc -= 2; r0 &= r1; NZ(r0);
L_8072000: cyc -= 2; r0 |= r2; NZ(r0);
L_8072002: cyc -= 2; w8(r4 + 17, r0);
L_8072004: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072006: cyc -= 2; r14 = 0x807200Au;
L_8072008: cyc -= 2; { u32 t = r14 + 734; r14 = 0x807200Bu; pc = t & ~1u; goto out; }
L_807200A: cyc -= 2; { pc = 0x8072040u; goto out; }
    pc = 0x807200Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5858(void)
{
    REGS();
    switch (pc) {
    case 0x8072018u: goto L_8072018;
    case 0x807201Au: goto L_807201A;
    case 0x807201Cu: goto L_807201C;
    case 0x807201Eu: goto L_807201E;
    case 0x8072020u: goto L_8072020;
    case 0x8072022u: goto L_8072022;
    case 0x8072024u: goto L_8072024;
    case 0x8072026u: goto L_8072026;
    case 0x8072028u: goto L_8072028;
    case 0x807202Au: goto L_807202A;
    case 0x807202Cu: goto L_807202C;
    case 0x807202Eu: goto L_807202E;
    case 0x8072030u: goto L_8072030;
    case 0x8072032u: goto L_8072032;
    case 0x8072034u: goto L_8072034;
    case 0x8072036u: goto L_8072036;
    case 0x8072038u: goto L_8072038;
    case 0x807203Au: goto L_807203A;
    case 0x807203Cu: goto L_807203C;
    case 0x807203Eu: goto L_807203E;
    case 0x8072040u: goto L_8072040;
    case 0x8072042u: goto L_8072042;
    case 0x8072044u: goto L_8072044;
    case 0x8072046u: goto L_8072046;
    case 0x8072048u: goto L_8072048;
    case 0x807204Au: goto L_807204A;
    case 0x807204Cu: goto L_807204C;
    case 0x807204Eu: goto L_807204E;
    case 0x8072050u: goto L_8072050;
    case 0x8072052u: goto L_8072052;
    case 0x8072054u: goto L_8072054;
    case 0x8072056u: goto L_8072056;
    case 0x8072058u: goto L_8072058;
    case 0x807205Au: goto L_807205A;
    case 0x807205Cu: goto L_807205C;
    default: goto bad;
    }
L_8072018: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807201A: cyc -= 2; r14 = 0x800401Eu;
L_807201C: cyc -= 2; { u32 t = r14 + 818; r14 = 0x807201Fu; pc = t & ~1u; goto out; }
L_807201E: cyc -= 2; goto L_8072040;
L_8072020: cyc -= 2; r2 = 0x3003F80u;
L_8072022: cyc -= 2; r1 = 0x3001160u;
L_8072024: cyc -= 2; r0 = ldr16(r1 + 46);
L_8072026: cyc -= 2; w16(r2 + 22, r0);
L_8072028: cyc -= 2; r0 = ldr16(r1 + 50);
L_807202A: cyc -= 2; w16(r2 + 24, r0);
L_807202C: cyc -= 2; r1 = rd8(r4 + 17);
L_807202E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8072030: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8072032: cyc -= 2; SUBS(r0, 0u, r0);
L_8072034: cyc -= 2; r0 &= r1; NZ(r0);
L_8072036: cyc -= 2; r0 |= r2; NZ(r0);
L_8072038: cyc -= 2; w8(r4 + 17, r0);
L_807203A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807203C: cyc -= 2; r14 = 0x8072040u;
L_807203E: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8072041u; pc = t & ~1u; goto out; }
L_8072040: cyc -= 2; r1 = 0x3003F80u;
L_8072042: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8072044: cyc -= 2; ADDS(r0, r0, 0x89u);
L_8072046: cyc -= 2; r0 = rd8(r0 + 0);
L_8072048: cyc -= 2; CMP(r0, 0x0u);
L_807204A: cyc -= 2; if (!fz) goto L_807205C;
L_807204C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807204E: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8072050: cyc -= 2; r0 = rd8(r0 + 0);
L_8072052: cyc -= 2; CMP(r0, 0x0u);
L_8072054: cyc -= 2; if (fz) goto L_807205C;
L_8072056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072058: cyc -= 2; r14 = 0x807A05Cu;
L_807205A: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x807205Du; pc = t & ~1u; goto out; }
L_807205C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807205Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5859(void)
{
    REGS();
    switch (pc) {
    case 0x8072068u: goto L_8072068;
    case 0x807206Au: goto L_807206A;
    case 0x807206Cu: goto L_807206C;
    case 0x807206Eu: goto L_807206E;
    case 0x8072070u: goto L_8072070;
    case 0x8072072u: goto L_8072072;
    case 0x8072074u: goto L_8072074;
    case 0x8072076u: goto L_8072076;
    case 0x8072078u: goto L_8072078;
    case 0x807207Au: goto L_807207A;
    case 0x807207Cu: goto L_807207C;
    case 0x807207Eu: goto L_807207E;
    case 0x8072080u: goto L_8072080;
    default: goto bad;
    }
L_8072068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807206A: cyc -= 2; r1 = 0x3003F80u;
L_807206C: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_807206E: cyc -= 2; r2 = 0x9u; NZ(r2);
L_8072070: cyc -= 2; w8(r1 + 0, r2);
L_8072072: cyc -= 2; r2 = 0x811B2D8u;
L_8072074: cyc -= 2; r1 = rd8(r0 + 13);
L_8072076: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8072078: cyc -= 2; ADDS(r1, r1, r2);
L_807207A: cyc -= 2; r1 = ldr32(r1 + 0);
L_807207C: cyc -= 2; r14 = 0x8000080u;
L_807207E: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x8072081u; pc = t & ~1u; goto out; }
L_8072080: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5860(void)
{
    REGS();
    switch (pc) {
    case 0x807208Cu: goto L_807208C;
    case 0x807208Eu: goto L_807208E;
    case 0x8072090u: goto L_8072090;
    case 0x8072092u: goto L_8072092;
    case 0x8072094u: goto L_8072094;
    case 0x8072096u: goto L_8072096;
    case 0x8072098u: goto L_8072098;
    case 0x807209Au: goto L_807209A;
    case 0x807209Cu: goto L_807209C;
    case 0x807209Eu: goto L_807209E;
    case 0x80720A0u: goto L_80720A0;
    case 0x80720A2u: goto L_80720A2;
    case 0x80720A4u: goto L_80720A4;
    case 0x80720A6u: goto L_80720A6;
    case 0x80720A8u: goto L_80720A8;
    case 0x80720AAu: goto L_80720AA;
    case 0x80720ACu: goto L_80720AC;
    case 0x80720AEu: goto L_80720AE;
    case 0x80720B0u: goto L_80720B0;
    case 0x80720B2u: goto L_80720B2;
    case 0x80720B4u: goto L_80720B4;
    case 0x80720B6u: goto L_80720B6;
    case 0x80720B8u: goto L_80720B8;
    case 0x80720BAu: goto L_80720BA;
    case 0x80720BCu: goto L_80720BC;
    case 0x80720BEu: goto L_80720BE;
    case 0x80720C0u: goto L_80720C0;
    case 0x80720C2u: goto L_80720C2;
    case 0x80720C4u: goto L_80720C4;
    case 0x80720C6u: goto L_80720C6;
    case 0x80720C8u: goto L_80720C8;
    case 0x80720CAu: goto L_80720CA;
    case 0x80720CCu: goto L_80720CC;
    case 0x80720CEu: goto L_80720CE;
    case 0x80720D0u: goto L_80720D0;
    default: goto bad;
    }
L_807208C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807208E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072090: cyc -= 2; r5 = 0x3003F80u;
L_8072092: cyc -= 2; r0 = ldr32(r5 + 48);
L_8072094: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072096: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
L_8072098: cyc -= 2; r0 &= r1; NZ(r0);
L_807209A: cyc -= 2; CMP(r0, 0x0u);
L_807209C: cyc -= 2; if (!fz) goto L_80720AA;
L_807209E: cyc -= 2; r0 = 0x3001160u;
L_80720A0: cyc -= 2; r14 = 0x806F0A4u;
L_80720A2: cyc -= 2; { u32 t = r14 + 740; r14 = 0x80720A5u; pc = t & ~1u; goto out; }
L_80720A4: cyc -= 2; r0 = rd8(r4 + 20);
L_80720A6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80720A8: cyc -= 2; w8(r4 + 21, r0);
L_80720AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80720AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80720AE: cyc -= 2; w8(r4 + 13, r0);
L_80720B0: cyc -= 2; w8(r4 + 14, r1);
L_80720B2: cyc -= 2; r14 = 0x80770B6u;
L_80720B4: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80720B7u; pc = t & ~1u; goto out; }
L_80720B6: cyc -= 2; r3 = ldr32(r5 + 48);
L_80720B8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80720BA: cyc -= 2; r0 &= r3; NZ(r0);
L_80720BC: cyc -= 2; CMP(r0, 0x0u);
L_80720BE: cyc -= 2; if (fz) { pc = 0x80720E0u; goto out; }
L_80720C0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80720C2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80720C4: cyc -= 2; r1 = rd8(r2 + 0);
L_80720C6: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80720C8: cyc -= 2; SUBS(r0, 0u, r0);
L_80720CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80720CC: cyc -= 2; w8(r2 + 0, r0);
L_80720CE: cyc -= 2; r0 = 0xC08u;
L_80720D0: cyc -= 2; { pc = 0x80720FAu; goto out; }
    pc = 0x80720D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

