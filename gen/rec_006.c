#include "rec.h"

void rec_1516(void)
{
    REGS();
    switch (pc) {
    case 0x80322B8u: goto L_80322B8;
    case 0x80322BAu: goto L_80322BA;
    case 0x80322BCu: goto L_80322BC;
    case 0x80322BEu: goto L_80322BE;
    case 0x80322C0u: goto L_80322C0;
    case 0x80322C2u: goto L_80322C2;
    case 0x80322C4u: goto L_80322C4;
    case 0x80322C6u: goto L_80322C6;
    case 0x80322C8u: goto L_80322C8;
    case 0x80322CAu: goto L_80322CA;
    case 0x80322CCu: goto L_80322CC;
    case 0x80322CEu: goto L_80322CE;
    case 0x80322D0u: goto L_80322D0;
    case 0x80322D2u: goto L_80322D2;
    case 0x80322D4u: goto L_80322D4;
    default: goto bad;
    }
L_80322B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80322BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80322BC: cyc -= 2; r1 = ldr32(r2 + 124);
L_80322BE: cyc -= 2; r0 = rd8(r1 + 14);
L_80322C0: cyc -= 2; ADDS(r0, r0, 0xFu);
L_80322C2: cyc -= 2; w8(r1 + 14, r0);
L_80322C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80322C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80322C8: cyc -= 2; CMP(r0, 0x50u);
L_80322CA: cyc -= 2; if (fz) goto L_80322D4;
L_80322CC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80322CE: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80322D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80322D2: cyc -= 2; w8(r1 + 0, r0);
L_80322D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80322D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1517(void)
{
    REGS();
    switch (pc) {
    case 0x80322D8u: goto L_80322D8;
    case 0x80322DAu: goto L_80322DA;
    case 0x80322DCu: goto L_80322DC;
    case 0x80322DEu: goto L_80322DE;
    case 0x80322E0u: goto L_80322E0;
    case 0x80322E2u: goto L_80322E2;
    case 0x80322E4u: goto L_80322E4;
    case 0x80322E6u: goto L_80322E6;
    case 0x80322E8u: goto L_80322E8;
    case 0x80322EAu: goto L_80322EA;
    case 0x80322ECu: goto L_80322EC;
    case 0x80322EEu: goto L_80322EE;
    case 0x80322F0u: goto L_80322F0;
    case 0x80322F2u: goto L_80322F2;
    case 0x80322F4u: goto L_80322F4;
    case 0x80322F6u: goto L_80322F6;
    case 0x80322F8u: goto L_80322F8;
    case 0x80322FAu: goto L_80322FA;
    case 0x80322FCu: goto L_80322FC;
    case 0x80322FEu: goto L_80322FE;
    case 0x8032300u: goto L_8032300;
    case 0x8032302u: goto L_8032302;
    case 0x8032304u: goto L_8032304;
    case 0x8032306u: goto L_8032306;
    case 0x8032308u: goto L_8032308;
    case 0x803230Au: goto L_803230A;
    case 0x803230Cu: goto L_803230C;
    case 0x803230Eu: goto L_803230E;
    case 0x8032310u: goto L_8032310;
    case 0x8032312u: goto L_8032312;
    case 0x8032314u: goto L_8032314;
    case 0x8032316u: goto L_8032316;
    case 0x8032318u: goto L_8032318;
    case 0x803231Au: goto L_803231A;
    case 0x803231Cu: goto L_803231C;
    case 0x803231Eu: goto L_803231E;
    case 0x8032320u: goto L_8032320;
    case 0x8032322u: goto L_8032322;
    case 0x8032324u: goto L_8032324;
    case 0x8032326u: goto L_8032326;
    case 0x8032328u: goto L_8032328;
    case 0x803232Au: goto L_803232A;
    case 0x803232Cu: goto L_803232C;
    case 0x803232Eu: goto L_803232E;
    case 0x8032330u: goto L_8032330;
    case 0x8032332u: goto L_8032332;
    case 0x8032334u: goto L_8032334;
    case 0x8032336u: goto L_8032336;
    case 0x8032338u: goto L_8032338;
    case 0x803233Au: goto L_803233A;
    default: goto bad;
    }
L_80322D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80322DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80322DC: cyc -= 2; r0 = rd8(r4 + 12);
L_80322DE: cyc -= 2; CMP(r0, 0x0u);
L_80322E0: cyc -= 2; if (!fz) goto L_80322FC;
L_80322E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80322E4: cyc -= 2; w8(r4 + 12, r0);
L_80322E6: cyc -= 2; r0 = rd8(r4 + 10);
L_80322E8: cyc -= 2; r14 = 0x804A2ECu;
L_80322EA: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80322EDu; pc = t & ~1u; goto out; }
L_80322EC: cyc -= 2; w32(r4 + 84, r0);
L_80322EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80322F0: cyc -= 2; ADDS(r1, r1, 0x54u);
L_80322F2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80322F4: cyc -= 2; ADDS(r2, r2, 0x74u);
L_80322F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80322F8: cyc -= 2; r14 = 0x80A22FCu;
L_80322FA: cyc -= 2; { u32 t = r14 + 480; r14 = 0x80322FDu; pc = t & ~1u; goto out; }
L_80322FC: cyc -= 2; r1 = rd8(r4 + 21);
L_80322FE: cyc -= 2; r6 = 0x80u; NZ(r6);
L_8032300: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8032302: cyc -= 2; r0 &= r1; NZ(r0);
L_8032304: cyc -= 2; CMP(r0, 0x0u);
L_8032306: cyc -= 2; if (!fz) goto L_803230E;
L_8032308: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803230A: cyc -= 2; r14 = 0x806E30Eu;
L_803230C: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x803230Fu; pc = t & ~1u; goto out; }
L_803230E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8032310: cyc -= 2; ADDS(r5, r5, 0x74u);
L_8032312: cyc -= 2; r0 = ldr16(r5 + 0);
L_8032314: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032316: cyc -= 2; w16(r5 + 0, r0);
L_8032318: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803231A: cyc -= 2; CMP(r0, 0x0u);
L_803231C: cyc -= 2; if (!fz) goto L_803233A;
L_803231E: cyc -= 2; r1 = rd8(r4 + 21);
L_8032320: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8032322: cyc -= 2; r0 &= r1; NZ(r0);
L_8032324: cyc -= 2; CMP(r0, 0x0u);
L_8032326: cyc -= 2; if (!fz) goto L_803232E;
L_8032328: cyc -= 2; r0 = 0x74u; NZ(r0);
L_803232A: cyc -= 2; r14 = 0x800432Eu;
L_803232C: cyc -= 2; { u32 t = r14 + 498; r14 = 0x803232Fu; pc = t & ~1u; goto out; }
L_803232E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8032330: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8032332: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032334: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8032336: cyc -= 2; r14 = 0x80A233Au;
L_8032338: cyc -= 2; { u32 t = r14 + 418; r14 = 0x803233Bu; pc = t & ~1u; goto out; }
L_803233A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803233Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1518(void)
{
    REGS();
    switch (pc) {
    case 0x803233Cu: goto L_803233C;
    case 0x803233Eu: goto L_803233E;
    case 0x8032340u: goto L_8032340;
    case 0x8032342u: goto L_8032342;
    case 0x8032344u: goto L_8032344;
    case 0x8032346u: goto L_8032346;
    case 0x8032348u: goto L_8032348;
    case 0x803234Au: goto L_803234A;
    case 0x803234Cu: goto L_803234C;
    case 0x803234Eu: goto L_803234E;
    case 0x8032350u: goto L_8032350;
    case 0x8032352u: goto L_8032352;
    case 0x8032354u: goto L_8032354;
    default: goto bad;
    }
L_803233C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803233E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032340: cyc -= 2; r1 = 0x80CDEDCu;
L_8032342: cyc -= 2; r14 = 0x8000346u;
L_8032344: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8032347u; pc = t & ~1u; goto out; }
L_8032346: cyc -= 2; r3 = 0x12u; NZ(r3);
L_8032348: cyc -= 2; SUBS(r3, 0u, r3);
L_803234A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803234C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803234E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8032350: cyc -= 2; r14 = 0x804A354u;
L_8032352: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8032355u; pc = t & ~1u; goto out; }
L_8032354: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1519(void)
{
    REGS();
    switch (pc) {
    case 0x803235Cu: goto L_803235C;
    case 0x803235Eu: goto L_803235E;
    case 0x8032360u: goto L_8032360;
    case 0x8032362u: goto L_8032362;
    case 0x8032364u: goto L_8032364;
    case 0x8032366u: goto L_8032366;
    case 0x8032368u: goto L_8032368;
    case 0x803236Au: goto L_803236A;
    case 0x803236Cu: goto L_803236C;
    default: goto bad;
    }
L_803235C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803235E: cyc -= 2; r2 = 0x80CDEF4u;
L_8032360: cyc -= 2; r1 = rd8(r0 + 12);
L_8032362: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8032364: cyc -= 2; ADDS(r1, r1, r2);
L_8032366: cyc -= 2; r1 = ldr32(r1 + 0);
L_8032368: cyc -= 2; r14 = 0x800036Cu;
L_803236A: cyc -= 2; { u32 t = r14 + 3024; r14 = 0x803236Du; pc = t & ~1u; goto out; }
L_803236C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803236Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1520(void)
{
    REGS();
    switch (pc) {
    case 0x8032374u: goto L_8032374;
    case 0x8032376u: goto L_8032376;
    case 0x8032378u: goto L_8032378;
    case 0x803237Au: goto L_803237A;
    case 0x803237Cu: goto L_803237C;
    case 0x803237Eu: goto L_803237E;
    case 0x8032380u: goto L_8032380;
    case 0x8032382u: goto L_8032382;
    case 0x8032384u: goto L_8032384;
    case 0x8032386u: goto L_8032386;
    case 0x8032388u: goto L_8032388;
    case 0x803238Au: goto L_803238A;
    case 0x803238Cu: goto L_803238C;
    case 0x803238Eu: goto L_803238E;
    case 0x8032390u: goto L_8032390;
    case 0x8032392u: goto L_8032392;
    case 0x8032394u: goto L_8032394;
    case 0x8032396u: goto L_8032396;
    case 0x8032398u: goto L_8032398;
    case 0x803239Au: goto L_803239A;
    case 0x803239Cu: goto L_803239C;
    case 0x803239Eu: goto L_803239E;
    case 0x80323A0u: goto L_80323A0;
    case 0x80323A2u: goto L_80323A2;
    case 0x80323A4u: goto L_80323A4;
    case 0x80323A6u: goto L_80323A6;
    case 0x80323A8u: goto L_80323A8;
    case 0x80323AAu: goto L_80323AA;
    case 0x80323ACu: goto L_80323AC;
    case 0x80323AEu: goto L_80323AE;
    case 0x80323B0u: goto L_80323B0;
    case 0x80323B2u: goto L_80323B2;
    case 0x80323B4u: goto L_80323B4;
    case 0x80323B6u: goto L_80323B6;
    case 0x80323B8u: goto L_80323B8;
    case 0x80323BAu: goto L_80323BA;
    case 0x80323BCu: goto L_80323BC;
    case 0x80323BEu: goto L_80323BE;
    case 0x80323C0u: goto L_80323C0;
    case 0x80323C2u: goto L_80323C2;
    case 0x80323C4u: goto L_80323C4;
    case 0x80323C6u: goto L_80323C6;
    case 0x80323C8u: goto L_80323C8;
    case 0x80323CAu: goto L_80323CA;
    case 0x80323CCu: goto L_80323CC;
    case 0x80323CEu: goto L_80323CE;
    case 0x80323D0u: goto L_80323D0;
    case 0x80323D2u: goto L_80323D2;
    case 0x80323D4u: goto L_80323D4;
    case 0x80323D6u: goto L_80323D6;
    case 0x80323D8u: goto L_80323D8;
    case 0x80323DAu: goto L_80323DA;
    case 0x80323DCu: goto L_80323DC;
    default: goto bad;
    }
L_8032374: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8032376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032378: cyc -= 2; r0 = rd8(r4 + 12);
L_803237A: cyc -= 2; SUBS(r0, r0, 0x3u);
L_803237C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803237E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8032380: cyc -= 2; CMP(r0, 0x1u);
L_8032382: cyc -= 2; if (!fc || fz) goto L_80323AC;
L_8032384: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8032386: cyc -= 2; w8(r4 + 12, r0);
L_8032388: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803238A: cyc -= 2; w8(r4 + 14, r0);
L_803238C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803238E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8032390: cyc -= 2; r1 = rd8(r0 + 0);
L_8032392: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8032394: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8032396: cyc -= 2; r1 &= r0; NZ(r1);
L_8032398: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803239A: cyc -= 2; r1 ^= r0; NZ(r1);
L_803239C: cyc -= 2; w8(r4 + 21, r1);
L_803239E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80323A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323A2: cyc -= 2; r14 = 0x80033A6u;
L_80323A4: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x80323A7u; pc = t & ~1u; goto out; }
L_80323A6: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80323A8: cyc -= 2; ADDS(r5, r5, 0x43u);
L_80323AA: cyc -= 2; goto L_80323C6;
L_80323AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323AE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80323B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80323B2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80323B4: cyc -= 2; ADDS(r5, r5, 0x43u);
L_80323B6: cyc -= 2; CMP(r0, 0xCCu);
L_80323B8: cyc -= 2; if (!fz) goto L_80323C6;
L_80323BA: cyc -= 2; r0 = rd8(r5 + 0);
L_80323BC: cyc -= 2; CMP(r0, 0x0u);
L_80323BE: cyc -= 2; if (!fz) goto L_80323CC;
L_80323C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323C2: cyc -= 2; r14 = 0x80323C6u;
L_80323C4: cyc -= 2; { u32 t = r14 + 790; r14 = 0x80323C7u; pc = t & ~1u; goto out; }
L_80323C6: cyc -= 2; r0 = rd8(r5 + 0);
L_80323C8: cyc -= 2; CMP(r0, 0x0u);
L_80323CA: cyc -= 2; if (fz) goto L_80323D4;
L_80323CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323CE: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80323D0: cyc -= 2; r14 = 0x804A3D4u;
L_80323D2: cyc -= 2; { u32 t = r14 + 836; r14 = 0x80323D5u; pc = t & ~1u; goto out; }
L_80323D4: cyc -= 2; r1 = 0x80CDEDCu;
L_80323D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323D8: cyc -= 2; r14 = 0x804A3DCu;
L_80323DA: cyc -= 2; { u32 t = r14 + 880; r14 = 0x80323DDu; pc = t & ~1u; goto out; }
L_80323DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80323DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1521(void)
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

void rec_1522(void)
{
    REGS();
    switch (pc) {
    case 0x80323E8u: goto L_80323E8;
    case 0x80323EAu: goto L_80323EA;
    case 0x80323ECu: goto L_80323EC;
    case 0x80323EEu: goto L_80323EE;
    case 0x80323F0u: goto L_80323F0;
    case 0x80323F2u: goto L_80323F2;
    case 0x80323F4u: goto L_80323F4;
    case 0x80323F6u: goto L_80323F6;
    case 0x80323F8u: goto L_80323F8;
    case 0x80323FAu: goto L_80323FA;
    case 0x80323FCu: goto L_80323FC;
    case 0x80323FEu: goto L_80323FE;
    case 0x8032400u: goto L_8032400;
    case 0x8032402u: goto L_8032402;
    case 0x8032404u: goto L_8032404;
    case 0x8032406u: goto L_8032406;
    case 0x8032408u: goto L_8032408;
    default: goto bad;
    }
L_80323E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80323EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80323EC: cyc -= 2; r14 = 0x804A3F0u;
L_80323EE: cyc -= 2; { u32 t = r14 + 76; r14 = 0x80323F1u; pc = t & ~1u; goto out; }
L_80323F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80323F2: cyc -= 2; w8(r4 + 20, r0);
L_80323F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80323F8: cyc -= 2; r14 = 0x80033FCu;
L_80323FA: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80323FDu; pc = t & ~1u; goto out; }
L_80323FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80323FE: cyc -= 2; r14 = 0x8032402u;
L_8032400: cyc -= 2; { u32 t = r14 + 634; r14 = 0x8032403u; pc = t & ~1u; goto out; }
L_8032402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032404: cyc -= 2; r14 = 0x8032408u;
L_8032406: cyc -= 2; { u32 t = r14 + 696; r14 = 0x8032409u; pc = t & ~1u; goto out; }
L_8032408: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803240Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1523(void)
{
    REGS();
    switch (pc) {
    case 0x803240Cu: goto L_803240C;
    case 0x803240Eu: goto L_803240E;
    case 0x8032410u: goto L_8032410;
    case 0x8032412u: goto L_8032412;
    case 0x8032414u: goto L_8032414;
    case 0x8032416u: goto L_8032416;
    case 0x8032418u: goto L_8032418;
    case 0x803241Au: goto L_803241A;
    case 0x803241Cu: goto L_803241C;
    case 0x803241Eu: goto L_803241E;
    case 0x8032420u: goto L_8032420;
    case 0x8032422u: goto L_8032422;
    case 0x8032424u: goto L_8032424;
    case 0x8032426u: goto L_8032426;
    case 0x8032428u: goto L_8032428;
    case 0x803242Au: goto L_803242A;
    case 0x803242Cu: goto L_803242C;
    case 0x803242Eu: goto L_803242E;
    case 0x8032430u: goto L_8032430;
    case 0x8032432u: goto L_8032432;
    case 0x8032434u: goto L_8032434;
    case 0x8032436u: goto L_8032436;
    case 0x8032438u: goto L_8032438;
    case 0x803243Au: goto L_803243A;
    case 0x803243Cu: goto L_803243C;
    case 0x803243Eu: goto L_803243E;
    case 0x8032440u: goto L_8032440;
    case 0x8032442u: goto L_8032442;
    case 0x8032444u: goto L_8032444;
    case 0x8032446u: goto L_8032446;
    case 0x8032448u: goto L_8032448;
    default: goto bad;
    }
L_803240C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803240E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032410: cyc -= 2; r14 = 0x8032414u;
L_8032412: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8032415u; pc = t & ~1u; goto out; }
L_8032414: cyc -= 2; CMP(r0, 0x0u);
L_8032416: cyc -= 2; if (!fz) goto L_8032448;
L_8032418: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803241A: cyc -= 2; r14 = 0x803241Eu;
L_803241C: cyc -= 2; { u32 t = r14 + 638; r14 = 0x803241Fu; pc = t & ~1u; goto out; }
L_803241E: cyc -= 2; CMP(r0, 0x0u);
L_8032420: cyc -= 2; if (!fz) goto L_8032448;
L_8032422: cyc -= 2; r0 = rd8(r4 + 14);
L_8032424: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032426: cyc -= 2; w8(r4 + 14, r0);
L_8032428: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803242A: cyc -= 2; CMP(r0, 0x0u);
L_803242C: cyc -= 2; if (!fz) goto L_8032434;
L_803242E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032430: cyc -= 2; r14 = 0x8032434u;
L_8032432: cyc -= 2; { u32 t = r14 + 412; r14 = 0x8032435u; pc = t & ~1u; goto out; }
L_8032434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032436: cyc -= 2; r14 = 0x80AE43Au;
L_8032438: cyc -= 2; { u32 t = r14 + 174; r14 = 0x803243Bu; pc = t & ~1u; goto out; }
L_803243A: cyc -= 2; CMP(r0, 0x0u);
L_803243C: cyc -= 2; if (!fz) goto L_8032442;
L_803243E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032440: cyc -= 2; w8(r4 + 14, r0);
L_8032442: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032444: cyc -= 2; r14 = 0x8003448u;
L_8032446: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x8032449u; pc = t & ~1u; goto out; }
L_8032448: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803244Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1524(void)
{
    REGS();
    switch (pc) {
    case 0x803244Cu: goto L_803244C;
    case 0x803244Eu: goto L_803244E;
    case 0x8032450u: goto L_8032450;
    case 0x8032452u: goto L_8032452;
    case 0x8032454u: goto L_8032454;
    case 0x8032456u: goto L_8032456;
    case 0x8032458u: goto L_8032458;
    case 0x803245Au: goto L_803245A;
    case 0x803245Cu: goto L_803245C;
    case 0x803245Eu: goto L_803245E;
    case 0x8032460u: goto L_8032460;
    case 0x8032462u: goto L_8032462;
    case 0x8032464u: goto L_8032464;
    case 0x8032466u: goto L_8032466;
    case 0x8032468u: goto L_8032468;
    case 0x803246Au: goto L_803246A;
    case 0x803246Cu: goto L_803246C;
    case 0x803246Eu: goto L_803246E;
    case 0x8032470u: goto L_8032470;
    case 0x8032472u: goto L_8032472;
    case 0x8032474u: goto L_8032474;
    case 0x8032476u: goto L_8032476;
    case 0x8032478u: goto L_8032478;
    default: goto bad;
    }
L_803244C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803244E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032450: cyc -= 2; r14 = 0x8032454u;
L_8032452: cyc -= 2; { u32 t = r14 + 276; r14 = 0x8032455u; pc = t & ~1u; goto out; }
L_8032454: cyc -= 2; CMP(r0, 0x0u);
L_8032456: cyc -= 2; if (!fz) goto L_8032478;
L_8032458: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803245A: cyc -= 2; r14 = 0x800345Eu;
L_803245C: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x803245Fu; pc = t & ~1u; goto out; }
L_803245E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032460: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8032462: cyc -= 2; r1 = rd8(r0 + 0);
L_8032464: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8032466: cyc -= 2; r0 &= r1; NZ(r0);
L_8032468: cyc -= 2; CMP(r0, 0x0u);
L_803246A: cyc -= 2; if (fz) goto L_8032478;
L_803246C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803246E: cyc -= 2; r14 = 0x8032472u;
L_8032470: cyc -= 2; { u32 t = r14 + 522; r14 = 0x8032473u; pc = t & ~1u; goto out; }
L_8032472: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032474: cyc -= 2; r14 = 0x8032478u;
L_8032476: cyc -= 2; { u32 t = r14 + 584; r14 = 0x8032479u; pc = t & ~1u; goto out; }
L_8032478: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803247Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1525(void)
{
    REGS();
    switch (pc) {
    case 0x803247Cu: goto L_803247C;
    case 0x803247Eu: goto L_803247E;
    case 0x8032480u: goto L_8032480;
    case 0x8032482u: goto L_8032482;
    case 0x8032484u: goto L_8032484;
    case 0x8032486u: goto L_8032486;
    case 0x8032488u: goto L_8032488;
    case 0x803248Au: goto L_803248A;
    case 0x803248Cu: goto L_803248C;
    case 0x803248Eu: goto L_803248E;
    case 0x8032490u: goto L_8032490;
    case 0x8032492u: goto L_8032492;
    case 0x8032494u: goto L_8032494;
    case 0x8032496u: goto L_8032496;
    case 0x8032498u: goto L_8032498;
    case 0x803249Au: goto L_803249A;
    case 0x803249Cu: goto L_803249C;
    case 0x803249Eu: goto L_803249E;
    case 0x80324A0u: goto L_80324A0;
    case 0x80324A2u: goto L_80324A2;
    case 0x80324A4u: goto L_80324A4;
    case 0x80324A6u: goto L_80324A6;
    case 0x80324A8u: goto L_80324A8;
    case 0x80324AAu: goto L_80324AA;
    case 0x80324ACu: goto L_80324AC;
    case 0x80324AEu: goto L_80324AE;
    case 0x80324B0u: goto L_80324B0;
    case 0x80324B2u: goto L_80324B2;
    case 0x80324B4u: goto L_80324B4;
    case 0x80324B6u: goto L_80324B6;
    case 0x80324B8u: goto L_80324B8;
    case 0x80324BAu: goto L_80324BA;
    case 0x80324BCu: goto L_80324BC;
    case 0x80324BEu: goto L_80324BE;
    case 0x80324C0u: goto L_80324C0;
    case 0x80324C2u: goto L_80324C2;
    case 0x80324C4u: goto L_80324C4;
    case 0x80324C6u: goto L_80324C6;
    case 0x80324C8u: goto L_80324C8;
    case 0x80324CAu: goto L_80324CA;
    case 0x80324CCu: goto L_80324CC;
    case 0x80324CEu: goto L_80324CE;
    case 0x80324D0u: goto L_80324D0;
    case 0x80324D2u: goto L_80324D2;
    case 0x80324D4u: goto L_80324D4;
    case 0x80324D6u: goto L_80324D6;
    case 0x80324D8u: goto L_80324D8;
    case 0x80324DAu: goto L_80324DA;
    case 0x80324DCu: goto L_80324DC;
    case 0x80324DEu: goto L_80324DE;
    case 0x80324E0u: goto L_80324E0;
    case 0x80324E2u: goto L_80324E2;
    case 0x80324E4u: goto L_80324E4;
    case 0x80324E6u: goto L_80324E6;
    case 0x80324E8u: goto L_80324E8;
    case 0x80324EAu: goto L_80324EA;
    case 0x80324ECu: goto L_80324EC;
    case 0x80324EEu: goto L_80324EE;
    case 0x80324F0u: goto L_80324F0;
    case 0x80324F2u: goto L_80324F2;
    default: goto bad;
    }
L_803247C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803247E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032480: cyc -= 2; r0 = rd8(r4 + 14);
L_8032482: cyc -= 2; CMP(r0, 0x0u);
L_8032484: cyc -= 2; if (fz) goto L_80324A4;
L_8032486: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032488: cyc -= 2; w8(r4 + 14, r0);
L_803248A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803248C: cyc -= 2; CMP(r0, 0x0u);
L_803248E: cyc -= 2; if (!fz) goto L_80324F2;
L_8032490: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8032492: cyc -= 2; w8(r4 + 15, r0);
L_8032494: cyc -= 2; r0 = rd8(r4 + 21);
L_8032496: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8032498: cyc -= 2; w8(r4 + 20, r0);
L_803249A: cyc -= 2; r1 = rd8(r4 + 20);
L_803249C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803249E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80324A0: cyc -= 2; r14 = 0x80034A4u;
L_80324A2: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80324A5u; pc = t & ~1u; goto out; }
L_80324A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80324A6: cyc -= 2; r14 = 0x80034AAu;
L_80324A8: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x80324ABu; pc = t & ~1u; goto out; }
L_80324AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80324AC: cyc -= 2; r14 = 0x80034B0u;
L_80324AE: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80324B1u; pc = t & ~1u; goto out; }
L_80324B0: cyc -= 2; r0 = rd8(r4 + 15);
L_80324B2: cyc -= 2; SUBS(r1, r0, 0x1u);
L_80324B4: cyc -= 2; w8(r4 + 15, r1);
L_80324B6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80324B8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80324BA: cyc -= 2; CMP(r3, 0x0u);
L_80324BC: cyc -= 2; if (!fz) goto L_80324E4;
L_80324BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80324C0: cyc -= 2; w8(r4 + 12, r0);
L_80324C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80324C4: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80324C6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80324C8: cyc -= 2; w16(r4 + 36, r0);
L_80324CA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80324CC: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80324CE: cyc -= 2; r0 = 0x46u; NZ(r0);
L_80324D0: cyc -= 2; w16(r2 + 0, r0);
L_80324D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80324D4: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80324D6: cyc -= 2; w16(r0 + 0, r3);
L_80324D8: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80324DA: cyc -= 2; w8(r0 + 0, r1);
L_80324DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80324DE: cyc -= 2; r14 = 0x80324E2u;
L_80324E0: cyc -= 2; { u32 t = r14 + 614; r14 = 0x80324E3u; pc = t & ~1u; goto out; }
L_80324E2: cyc -= 2; goto L_80324F2;
L_80324E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80324E6: cyc -= 2; r1 &= r0; NZ(r1);
L_80324E8: cyc -= 2; CMP(r1, 0x0u);
L_80324EA: cyc -= 2; if (!fz) goto L_80324F2;
L_80324EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80324EE: cyc -= 2; r14 = 0x80324F2u;
L_80324F0: cyc -= 2; { u32 t = r14 + 546; r14 = 0x80324F3u; pc = t & ~1u; goto out; }
L_80324F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80324F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1526(void)
{
    REGS();
    switch (pc) {
    case 0x80324F4u: goto L_80324F4;
    case 0x80324F6u: goto L_80324F6;
    case 0x80324F8u: goto L_80324F8;
    case 0x80324FAu: goto L_80324FA;
    case 0x80324FCu: goto L_80324FC;
    case 0x80324FEu: goto L_80324FE;
    case 0x8032500u: goto L_8032500;
    case 0x8032502u: goto L_8032502;
    case 0x8032504u: goto L_8032504;
    case 0x8032506u: goto L_8032506;
    case 0x8032508u: goto L_8032508;
    case 0x803250Au: goto L_803250A;
    case 0x803250Cu: goto L_803250C;
    case 0x803250Eu: goto L_803250E;
    case 0x8032510u: goto L_8032510;
    case 0x8032512u: goto L_8032512;
    case 0x8032514u: goto L_8032514;
    case 0x8032516u: goto L_8032516;
    case 0x8032518u: goto L_8032518;
    case 0x803251Au: goto L_803251A;
    case 0x803251Cu: goto L_803251C;
    case 0x803251Eu: goto L_803251E;
    case 0x8032520u: goto L_8032520;
    case 0x8032522u: goto L_8032522;
    case 0x8032524u: goto L_8032524;
    case 0x8032526u: goto L_8032526;
    case 0x8032528u: goto L_8032528;
    case 0x803252Au: goto L_803252A;
    case 0x803252Cu: goto L_803252C;
    case 0x803252Eu: goto L_803252E;
    case 0x8032530u: goto L_8032530;
    case 0x8032532u: goto L_8032532;
    case 0x8032534u: goto L_8032534;
    case 0x8032536u: goto L_8032536;
    case 0x8032538u: goto L_8032538;
    case 0x803253Au: goto L_803253A;
    case 0x803253Cu: goto L_803253C;
    case 0x803253Eu: goto L_803253E;
    case 0x8032540u: goto L_8032540;
    case 0x8032542u: goto L_8032542;
    default: goto bad;
    }
L_80324F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80324F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80324F8: cyc -= 2; r0 = ldr32(r4 + 84);
L_80324FA: cyc -= 2; CMP(r0, 0x0u);
L_80324FC: cyc -= 2; if (fz) goto L_803250A;
L_80324FE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8032500: cyc -= 2; r1 = rd8(r0 + 0);
L_8032502: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8032504: cyc -= 2; r0 &= r1; NZ(r0);
L_8032506: cyc -= 2; CMP(r0, 0x0u);
L_8032508: cyc -= 2; if (!fz) goto L_8032524;
L_803250A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803250C: cyc -= 2; ADDS(r5, r5, 0x76u);
L_803250E: cyc -= 2; r0 = ldr16(r5 + 0);
L_8032510: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032512: cyc -= 2; w16(r5 + 0, r0);
L_8032514: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8032516: cyc -= 2; CMP(r0, 0x0u);
L_8032518: cyc -= 2; if (fz) goto L_8032524;
L_803251A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803251C: cyc -= 2; r14 = 0x80AE520u;
L_803251E: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8032521u; pc = t & ~1u; goto out; }
L_8032520: cyc -= 2; CMP(r0, 0x0u);
L_8032522: cyc -= 2; if (!fz) goto L_803252C;
L_8032524: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032526: cyc -= 2; r14 = 0x803252Au;
L_8032528: cyc -= 2; { u32 t = r14 + 434; r14 = 0x803252Bu; pc = t & ~1u; goto out; }
L_803252A: cyc -= 2; goto L_8032542;
L_803252C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803252E: cyc -= 2; r14 = 0x8003532u;
L_8032530: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x8032533u; pc = t & ~1u; goto out; }
L_8032532: cyc -= 2; r1 = ldr16(r5 + 0);
L_8032534: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8032536: cyc -= 2; r0 &= r1; NZ(r0);
L_8032538: cyc -= 2; CMP(r0, 0x0u);
L_803253A: cyc -= 2; if (!fz) goto L_8032542;
L_803253C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803253E: cyc -= 2; r14 = 0x8032542u;
L_8032540: cyc -= 2; { u32 t = r14 + 466; r14 = 0x8032543u; pc = t & ~1u; goto out; }
L_8032542: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032544u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1527(void)
{
    REGS();
    switch (pc) {
    case 0x8032544u: goto L_8032544;
    case 0x8032546u: goto L_8032546;
    case 0x8032548u: goto L_8032548;
    case 0x803254Au: goto L_803254A;
    case 0x803254Cu: goto L_803254C;
    case 0x803254Eu: goto L_803254E;
    case 0x8032550u: goto L_8032550;
    case 0x8032552u: goto L_8032552;
    case 0x8032554u: goto L_8032554;
    case 0x8032556u: goto L_8032556;
    case 0x8032558u: goto L_8032558;
    case 0x803255Au: goto L_803255A;
    case 0x803255Cu: goto L_803255C;
    case 0x803255Eu: goto L_803255E;
    case 0x8032560u: goto L_8032560;
    case 0x8032562u: goto L_8032562;
    case 0x8032564u: goto L_8032564;
    default: goto bad;
    }
L_8032544: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032546: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032548: cyc -= 2; r0 = rd8(r4 + 14);
L_803254A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803254C: cyc -= 2; w8(r4 + 14, r0);
L_803254E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032550: cyc -= 2; CMP(r0, 0x0u);
L_8032552: cyc -= 2; if (!fz) goto L_8032564;
L_8032554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032556: cyc -= 2; r14 = 0x803255Au;
L_8032558: cyc -= 2; { u32 t = r14 + 14; r14 = 0x803255Bu; pc = t & ~1u; goto out; }
L_803255A: cyc -= 2; CMP(r0, 0x0u);
L_803255C: cyc -= 2; if (!fz) goto L_8032564;
L_803255E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032560: cyc -= 2; r14 = 0x8032564u;
L_8032562: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8032565u; pc = t & ~1u; goto out; }
L_8032564: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1528(void)
{
    REGS();
    switch (pc) {
    case 0x8032568u: goto L_8032568;
    case 0x803256Au: goto L_803256A;
    case 0x803256Cu: goto L_803256C;
    case 0x803256Eu: goto L_803256E;
    case 0x8032570u: goto L_8032570;
    case 0x8032572u: goto L_8032572;
    case 0x8032574u: goto L_8032574;
    case 0x8032576u: goto L_8032576;
    case 0x8032578u: goto L_8032578;
    case 0x803257Au: goto L_803257A;
    case 0x803257Cu: goto L_803257C;
    case 0x803257Eu: goto L_803257E;
    case 0x8032580u: goto L_8032580;
    case 0x8032582u: goto L_8032582;
    case 0x8032584u: goto L_8032584;
    case 0x8032586u: goto L_8032586;
    case 0x8032588u: goto L_8032588;
    case 0x803258Au: goto L_803258A;
    case 0x803258Cu: goto L_803258C;
    case 0x803258Eu: goto L_803258E;
    case 0x8032590u: goto L_8032590;
    case 0x8032592u: goto L_8032592;
    case 0x8032594u: goto L_8032594;
    case 0x8032596u: goto L_8032596;
    case 0x8032598u: goto L_8032598;
    case 0x803259Au: goto L_803259A;
    case 0x803259Cu: goto L_803259C;
    case 0x803259Eu: goto L_803259E;
    case 0x80325A0u: goto L_80325A0;
    case 0x80325A2u: goto L_80325A2;
    case 0x80325A4u: goto L_80325A4;
    case 0x80325A6u: goto L_80325A6;
    case 0x80325A8u: goto L_80325A8;
    case 0x80325AAu: goto L_80325AA;
    case 0x80325ACu: goto L_80325AC;
    case 0x80325AEu: goto L_80325AE;
    case 0x80325B0u: goto L_80325B0;
    case 0x80325B2u: goto L_80325B2;
    case 0x80325B4u: goto L_80325B4;
    case 0x80325B6u: goto L_80325B6;
    case 0x80325B8u: goto L_80325B8;
    case 0x80325BAu: goto L_80325BA;
    case 0x80325BCu: goto L_80325BC;
    case 0x80325BEu: goto L_80325BE;
    case 0x80325C0u: goto L_80325C0;
    case 0x80325C2u: goto L_80325C2;
    case 0x80325C4u: goto L_80325C4;
    default: goto bad;
    }
L_8032568: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803256A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803256C: cyc -= 2; r14 = 0x8049570u;
L_803256E: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8032571u; pc = t & ~1u; goto out; }
L_8032570: cyc -= 2; CMP(r0, 0x0u);
L_8032572: cyc -= 2; if (fz) { pc = 0x80325CCu; goto out; }
L_8032574: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032576: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8032578: cyc -= 2; r14 = 0x804957Cu;
L_803257A: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x803257Du; pc = t & ~1u; goto out; }
L_803257C: cyc -= 2; CMP(r0, 0x0u);
L_803257E: cyc -= 2; if (fz) { pc = 0x80325CCu; goto out; }
L_8032580: cyc -= 2; r5 = 0x20000B0u;
L_8032582: cyc -= 2; r1 = ldr32(r5 + 0);
L_8032584: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032586: cyc -= 2; r2 = 0x68u; NZ(r2);
L_8032588: cyc -= 2; r3 = 0x40u; NZ(r3);
L_803258A: cyc -= 2; r14 = 0x800358Eu;
L_803258C: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x803258Fu; pc = t & ~1u; goto out; }
L_803258E: cyc -= 2; CMP(r0, 0x0u);
L_8032590: cyc -= 2; if (fz) { pc = 0x80325CCu; goto out; }
L_8032592: cyc -= 2; r1 = ldr32(r5 + 0);
L_8032594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032596: cyc -= 2; r14 = 0x800459Au;
L_8032598: cyc -= 2; { u32 t = r14 + 194; r14 = 0x803259Bu; pc = t & ~1u; goto out; }
L_803259A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803259C: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_803259E: cyc -= 2; r2 = rd8(r3 + 0);
L_80325A0: cyc -= 2; r5 = 0x18u; NZ(r5);
L_80325A2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80325A4: cyc -= 2; r1 &= r2; NZ(r1);
L_80325A6: cyc -= 2; SUBS(r0, r0, r1);
L_80325A8: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80325AA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80325AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80325AE: cyc -= 2; CMP(r0, 0x4u);
L_80325B0: cyc -= 2; if (fc && !fz) { pc = 0x80325CCu; goto out; }
L_80325B2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80325B4: cyc -= 2; w8(r4 + 12, r0);
L_80325B6: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80325B8: cyc -= 2; w8(r4 + 14, r0);
L_80325BA: cyc -= 2; r1 = rd8(r3 + 0);
L_80325BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80325BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80325C0: cyc -= 2; w8(r4 + 21, r0);
L_80325C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80325C4: cyc -= 2; { pc = 0x80325CEu; goto out; }
    pc = 0x80325C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1529(void)
{
    REGS();
    switch (pc) {
    case 0x80325CCu: goto L_80325CC;
    case 0x80325CEu: goto L_80325CE;
    case 0x80325D0u: goto L_80325D0;
    case 0x80325D2u: goto L_80325D2;
    case 0x80325D4u: goto L_80325D4;
    case 0x80325D6u: goto L_80325D6;
    case 0x80325D8u: goto L_80325D8;
    case 0x80325DAu: goto L_80325DA;
    case 0x80325DCu: goto L_80325DC;
    case 0x80325DEu: goto L_80325DE;
    case 0x80325E0u: goto L_80325E0;
    case 0x80325E2u: goto L_80325E2;
    case 0x80325E4u: goto L_80325E4;
    case 0x80325E6u: goto L_80325E6;
    case 0x80325E8u: goto L_80325E8;
    case 0x80325EAu: goto L_80325EA;
    case 0x80325ECu: goto L_80325EC;
    case 0x80325EEu: goto L_80325EE;
    case 0x80325F0u: goto L_80325F0;
    case 0x80325F2u: goto L_80325F2;
    case 0x80325F4u: goto L_80325F4;
    case 0x80325F6u: goto L_80325F6;
    case 0x80325F8u: goto L_80325F8;
    case 0x80325FAu: goto L_80325FA;
    case 0x80325FCu: goto L_80325FC;
    default: goto bad;
    }
L_80325CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80325CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80325D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80325D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80325D4: cyc -= 2; r14 = 0x80005D8u;
L_80325D6: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x80325D9u; pc = t & ~1u; goto out; }
L_80325D8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80325DA: cyc -= 2; r1 = 0x80CDF0Cu;
L_80325DC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80325DE: cyc -= 2; r0 &= r5; NZ(r0);
L_80325E0: cyc -= 2; ADDS(r0, r0, r1);
L_80325E2: cyc -= 2; r0 = rd8(r0 + 0);
L_80325E4: cyc -= 2; w8(r4 + 14, r0);
L_80325E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80325E8: cyc -= 2; r14 = 0x80495ECu;
L_80325EA: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x80325EDu; pc = t & ~1u; goto out; }
L_80325EC: cyc -= 2; CMP(r0, 0x0u);
L_80325EE: cyc -= 2; if (!fz) goto L_80325FA;
L_80325F0: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80325F2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80325F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80325F6: cyc -= 2; CMP(r0, 0x0u);
L_80325F8: cyc -= 2; if (fz) { pc = 0x8032604u; goto out; }
L_80325FA: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80325FC: cyc -= 2; { pc = 0x803260Cu; goto out; }
    pc = 0x80325FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1530(void)
{
    REGS();
    switch (pc) {
    case 0x8032604u: goto L_8032604;
    case 0x8032606u: goto L_8032606;
    case 0x8032608u: goto L_8032608;
    case 0x803260Au: goto L_803260A;
    case 0x803260Cu: goto L_803260C;
    case 0x803260Eu: goto L_803260E;
    case 0x8032610u: goto L_8032610;
    case 0x8032612u: goto L_8032612;
    case 0x8032614u: goto L_8032614;
    case 0x8032616u: goto L_8032616;
    case 0x8032618u: goto L_8032618;
    case 0x803261Au: goto L_803261A;
    case 0x803261Cu: goto L_803261C;
    case 0x803261Eu: goto L_803261E;
    case 0x8032620u: goto L_8032620;
    case 0x8032622u: goto L_8032622;
    case 0x8032624u: goto L_8032624;
    case 0x8032626u: goto L_8032626;
    case 0x8032628u: goto L_8032628;
    case 0x803262Au: goto L_803262A;
    case 0x803262Cu: goto L_803262C;
    case 0x803262Eu: goto L_803262E;
    case 0x8032630u: goto L_8032630;
    case 0x8032632u: goto L_8032632;
    case 0x8032634u: goto L_8032634;
    case 0x8032636u: goto L_8032636;
    case 0x8032638u: goto L_8032638;
    case 0x803263Au: goto L_803263A;
    case 0x803263Cu: goto L_803263C;
    case 0x803263Eu: goto L_803263E;
    case 0x8032640u: goto L_8032640;
    case 0x8032642u: goto L_8032642;
    case 0x8032644u: goto L_8032644;
    case 0x8032646u: goto L_8032646;
    case 0x8032648u: goto L_8032648;
    case 0x803264Au: goto L_803264A;
    case 0x803264Cu: goto L_803264C;
    case 0x803264Eu: goto L_803264E;
    case 0x8032650u: goto L_8032650;
    case 0x8032652u: goto L_8032652;
    case 0x8032654u: goto L_8032654;
    case 0x8032656u: goto L_8032656;
    case 0x8032658u: goto L_8032658;
    case 0x803265Au: goto L_803265A;
    case 0x803265Cu: goto L_803265C;
    case 0x803265Eu: goto L_803265E;
    case 0x8032660u: goto L_8032660;
    case 0x8032662u: goto L_8032662;
    case 0x8032664u: goto L_8032664;
    case 0x8032666u: goto L_8032666;
    case 0x8032668u: goto L_8032668;
    case 0x803266Au: goto L_803266A;
    case 0x803266Cu: goto L_803266C;
    case 0x803266Eu: goto L_803266E;
    case 0x8032670u: goto L_8032670;
    case 0x8032672u: goto L_8032672;
    case 0x8032674u: goto L_8032674;
    case 0x8032676u: goto L_8032676;
    case 0x8032678u: goto L_8032678;
    default: goto bad;
    }
L_8032604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032606: cyc -= 2; r14 = 0x804960Au;
L_8032608: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x803260Bu; pc = t & ~1u; goto out; }
L_803260A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803260C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803260E: cyc -= 2; r0 &= r1; NZ(r0);
L_8032610: cyc -= 2; w8(r4 + 21, r0);
L_8032612: cyc -= 2; r1 = rd8(r4 + 21);
L_8032614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032616: cyc -= 2; r14 = 0x803261Au;
L_8032618: cyc -= 2; { u32 t = r14 + 2; r14 = 0x803261Bu; pc = t & ~1u; goto out; }
L_803261A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803261C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803261E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8032620: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8032622: cyc -= 2; SUBS(r0, r2, 0x3u);
L_8032624: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8032626: cyc -= 2; r0 &= r1; NZ(r0);
L_8032628: cyc -= 2; CMP(r0, 0x2u);
L_803262A: cyc -= 2; if (fc && !fz) goto L_8032656;
L_803262C: cyc -= 2; ADDS(r0, r2, 0x4u);
L_803262E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8032630: cyc -= 2; r0 &= r1; NZ(r0);
L_8032632: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_8032634: cyc -= 2; r0 = rd8(r3 + 20);
L_8032636: cyc -= 2; SUBS(r0, r0, r2);
L_8032638: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803263A: cyc -= 2; r0 &= r1; NZ(r0);
L_803263C: cyc -= 2; CMP(r0, 0x1u);
L_803263E: cyc -= 2; if (!fc || fz) goto L_8032678;
L_8032640: cyc -= 2; w8(r3 + 20, r2);
L_8032642: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8032644: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8032646: cyc -= 2; r0 = rd8(r0 + 0);
L_8032648: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_803264A: cyc -= 2; r1 &= r0; NZ(r1);
L_803264C: cyc -= 2; ADDS(r1, r1, r2);
L_803264E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8032650: cyc -= 2; r14 = 0x8003654u;
L_8032652: cyc -= 2; { u32 t = r14 + 3312; r14 = 0x8032655u; pc = t & ~1u; goto out; }
L_8032654: cyc -= 2; goto L_8032678;
L_8032656: cyc -= 2; ADDS(r0, r2, 0x4u);
L_8032658: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803265A: cyc -= 2; r0 &= r1; NZ(r0);
L_803265C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_803265E: cyc -= 2; r0 = rd8(r3 + 20);
L_8032660: cyc -= 2; CMP(r2, r0);
L_8032662: cyc -= 2; if (fz) goto L_8032678;
L_8032664: cyc -= 2; w8(r3 + 20, r2);
L_8032666: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8032668: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803266A: cyc -= 2; r0 = rd8(r0 + 0);
L_803266C: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_803266E: cyc -= 2; r1 &= r0; NZ(r1);
L_8032670: cyc -= 2; ADDS(r1, r1, r2);
L_8032672: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8032674: cyc -= 2; r14 = 0x8003678u;
L_8032676: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8032679u; pc = t & ~1u; goto out; }
L_8032678: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803267Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1531(void)
{
    REGS();
    switch (pc) {
    case 0x803267Cu: goto L_803267C;
    case 0x803267Eu: goto L_803267E;
    case 0x8032680u: goto L_8032680;
    case 0x8032682u: goto L_8032682;
    case 0x8032684u: goto L_8032684;
    case 0x8032686u: goto L_8032686;
    case 0x8032688u: goto L_8032688;
    case 0x803268Au: goto L_803268A;
    case 0x803268Cu: goto L_803268C;
    case 0x803268Eu: goto L_803268E;
    case 0x8032690u: goto L_8032690;
    case 0x8032692u: goto L_8032692;
    case 0x8032694u: goto L_8032694;
    default: goto bad;
    }
L_803267C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803267E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032680: cyc -= 2; r14 = 0x8000684u;
L_8032682: cyc -= 2; { u32 t = r14 + 2068; r14 = 0x8032685u; pc = t & ~1u; goto out; }
L_8032684: cyc -= 2; r2 = 0x80CDF1Cu;
L_8032686: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8032688: cyc -= 2; r1 &= r0; NZ(r1);
L_803268A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803268C: cyc -= 2; ADDS(r1, r1, r2);
L_803268E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8032690: cyc -= 2; ADDS(r4, r4, 0x74u);
L_8032692: cyc -= 2; w16(r4 + 0, r0);
L_8032694: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1532(void)
{
    REGS();
    switch (pc) {
    case 0x803269Cu: goto L_803269C;
    case 0x803269Eu: goto L_803269E;
    case 0x80326A0u: goto L_80326A0;
    case 0x80326A2u: goto L_80326A2;
    case 0x80326A4u: goto L_80326A4;
    case 0x80326A6u: goto L_80326A6;
    case 0x80326A8u: goto L_80326A8;
    case 0x80326AAu: goto L_80326AA;
    case 0x80326ACu: goto L_80326AC;
    case 0x80326AEu: goto L_80326AE;
    case 0x80326B0u: goto L_80326B0;
    case 0x80326B2u: goto L_80326B2;
    case 0x80326B4u: goto L_80326B4;
    case 0x80326B6u: goto L_80326B6;
    case 0x80326B8u: goto L_80326B8;
    case 0x80326BAu: goto L_80326BA;
    case 0x80326BCu: goto L_80326BC;
    default: goto bad;
    }
L_803269C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803269E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80326A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80326A2: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80326A4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80326A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80326A8: cyc -= 2; w16(r1 + 0, r0);
L_80326AA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80326AC: cyc -= 2; CMP(r0, 0x0u);
L_80326AE: cyc -= 2; if (fz) goto L_80326B4;
L_80326B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80326B2: cyc -= 2; goto L_80326BC;
L_80326B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80326B6: cyc -= 2; r14 = 0x80326BAu;
L_80326B8: cyc -= 2; { u32 t = r14 + 74; r14 = 0x80326BBu; pc = t & ~1u; goto out; }
L_80326BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80326BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80326BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1533(void)
{
    REGS();
    switch (pc) {
    case 0x80326C0u: goto L_80326C0;
    case 0x80326C2u: goto L_80326C2;
    case 0x80326C4u: goto L_80326C4;
    case 0x80326C6u: goto L_80326C6;
    case 0x80326C8u: goto L_80326C8;
    case 0x80326CAu: goto L_80326CA;
    case 0x80326CCu: goto L_80326CC;
    case 0x80326CEu: goto L_80326CE;
    case 0x80326D0u: goto L_80326D0;
    case 0x80326D2u: goto L_80326D2;
    case 0x80326D4u: goto L_80326D4;
    case 0x80326D6u: goto L_80326D6;
    case 0x80326D8u: goto L_80326D8;
    case 0x80326DAu: goto L_80326DA;
    case 0x80326DCu: goto L_80326DC;
    case 0x80326DEu: goto L_80326DE;
    case 0x80326E0u: goto L_80326E0;
    case 0x80326E2u: goto L_80326E2;
    case 0x80326E4u: goto L_80326E4;
    case 0x80326E6u: goto L_80326E6;
    case 0x80326E8u: goto L_80326E8;
    case 0x80326EAu: goto L_80326EA;
    case 0x80326ECu: goto L_80326EC;
    case 0x80326EEu: goto L_80326EE;
    case 0x80326F0u: goto L_80326F0;
    case 0x80326F2u: goto L_80326F2;
    case 0x80326F4u: goto L_80326F4;
    case 0x80326F6u: goto L_80326F6;
    case 0x80326F8u: goto L_80326F8;
    case 0x80326FAu: goto L_80326FA;
    case 0x80326FCu: goto L_80326FC;
    case 0x80326FEu: goto L_80326FE;
    case 0x8032700u: goto L_8032700;
    case 0x8032702u: goto L_8032702;
    default: goto bad;
    }
L_80326C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80326C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80326C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80326C6: cyc -= 2; w8(r4 + 12, r0);
L_80326C8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80326CA: cyc -= 2; w16(r4 + 36, r0);
L_80326CC: cyc -= 2; r1 = rd8(r4 + 20);
L_80326CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80326D0: cyc -= 2; r14 = 0x80036D4u;
L_80326D2: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x80326D5u; pc = t & ~1u; goto out; }
L_80326D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80326D6: cyc -= 2; r14 = 0x80316DAu;
L_80326D8: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80326DBu; pc = t & ~1u; goto out; }
L_80326DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80326DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80326DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80326E0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80326E2: cyc -= 2; w8(r4 + 12, r0);
L_80326E4: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_80326E6: cyc -= 2; w8(r4 + 14, r0);
L_80326E8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80326EA: cyc -= 2; w16(r4 + 36, r0);
L_80326EC: cyc -= 2; r1 = rd8(r4 + 20);
L_80326EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80326F0: cyc -= 2; r14 = 0x80036F4u;
L_80326F2: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80326F5u; pc = t & ~1u; goto out; }
L_80326F4: cyc -= 2; r1 = rd8(r4 + 21);
L_80326F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80326F8: cyc -= 2; r14 = 0x80316FCu;
L_80326FA: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x80326FDu; pc = t & ~1u; goto out; }
L_80326FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80326FE: cyc -= 2; r14 = 0x8032702u;
L_8032700: cyc -= 2; { u32 t = r14 + 94; r14 = 0x8032703u; pc = t & ~1u; goto out; }
L_8032702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1534(void)
{
    REGS();
    switch (pc) {
    case 0x8032704u: goto L_8032704;
    case 0x8032706u: goto L_8032706;
    case 0x8032708u: goto L_8032708;
    case 0x803270Au: goto L_803270A;
    case 0x803270Cu: goto L_803270C;
    case 0x803270Eu: goto L_803270E;
    case 0x8032710u: goto L_8032710;
    case 0x8032712u: goto L_8032712;
    case 0x8032714u: goto L_8032714;
    case 0x8032716u: goto L_8032716;
    case 0x8032718u: goto L_8032718;
    case 0x803271Au: goto L_803271A;
    case 0x803271Cu: goto L_803271C;
    case 0x803271Eu: goto L_803271E;
    case 0x8032720u: goto L_8032720;
    case 0x8032722u: goto L_8032722;
    case 0x8032724u: goto L_8032724;
    case 0x8032726u: goto L_8032726;
    case 0x8032728u: goto L_8032728;
    case 0x803272Au: goto L_803272A;
    case 0x803272Cu: goto L_803272C;
    case 0x803272Eu: goto L_803272E;
    case 0x8032730u: goto L_8032730;
    case 0x8032732u: goto L_8032732;
    case 0x8032734u: goto L_8032734;
    case 0x8032736u: goto L_8032736;
    case 0x8032738u: goto L_8032738;
    case 0x803273Au: goto L_803273A;
    case 0x803273Cu: goto L_803273C;
    case 0x803273Eu: goto L_803273E;
    case 0x8032740u: goto L_8032740;
    case 0x8032742u: goto L_8032742;
    default: goto bad;
    }
L_8032704: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032706: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8032708: cyc -= 2; w8(r0 + 12, r1);
L_803270A: cyc -= 2; r1 = rd8(r0 + 20);
L_803270C: cyc -= 2; ADDS(r1, r1, 0x8u);
L_803270E: cyc -= 2; r14 = 0x8003712u;
L_8032710: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8032713u; pc = t & ~1u; goto out; }
L_8032712: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032714: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8032716: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032718: cyc -= 2; r1 = 0x11u; NZ(r1);
L_803271A: cyc -= 2; r2 = 0x40u; NZ(r2);
L_803271C: cyc -= 2; r14 = 0x80A1720u;
L_803271E: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x8032721u; pc = t & ~1u; goto out; }
L_8032720: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8032722: cyc -= 2; CMP(r5, 0x0u);
L_8032724: cyc -= 2; if (fz) goto L_8032742;
L_8032726: cyc -= 2; r0 = rd8(r4 + 20);
L_8032728: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803272A: cyc -= 2; r1 = 0x80CDF3Cu;
L_803272C: cyc -= 2; ADDS(r0, r0, r1);
L_803272E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8032730: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8032732: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8032734: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8032736: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8032738: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_803273A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803273C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803273E: cyc -= 2; r14 = 0x806E742u;
L_8032740: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x8032743u; pc = t & ~1u; goto out; }
L_8032742: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032744u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1535(void)
{
    REGS();
    switch (pc) {
    case 0x8032748u: goto L_8032748;
    case 0x803274Au: goto L_803274A;
    case 0x803274Cu: goto L_803274C;
    case 0x803274Eu: goto L_803274E;
    case 0x8032750u: goto L_8032750;
    case 0x8032752u: goto L_8032752;
    case 0x8032754u: goto L_8032754;
    case 0x8032756u: goto L_8032756;
    case 0x8032758u: goto L_8032758;
    case 0x803275Au: goto L_803275A;
    case 0x803275Cu: goto L_803275C;
    default: goto bad;
    }
L_8032748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803274A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803274C: cyc -= 2; r1 = 0xBu; NZ(r1);
L_803274E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8032750: cyc -= 2; r14 = 0x8049754u;
L_8032752: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8032755u; pc = t & ~1u; goto out; }
L_8032754: cyc -= 2; CMP(r0, 0x0u);
L_8032756: cyc -= 2; if (fz) goto L_803275C;
L_8032758: cyc -= 2; w32(r0 + 80, r4);
L_803275A: cyc -= 2; w32(r4 + 84, r0);
L_803275C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803275Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1536(void)
{
    REGS();
    switch (pc) {
    case 0x8032760u: goto L_8032760;
    case 0x8032762u: goto L_8032762;
    case 0x8032764u: goto L_8032764;
    case 0x8032766u: goto L_8032766;
    case 0x8032768u: goto L_8032768;
    case 0x803276Au: goto L_803276A;
    case 0x803276Cu: goto L_803276C;
    case 0x803276Eu: goto L_803276E;
    case 0x8032770u: goto L_8032770;
    default: goto bad;
    }
L_8032760: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032762: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8032764: cyc -= 2; r1 = ldr32(r2 + 84);
L_8032766: cyc -= 2; CMP(r1, 0x0u);
L_8032768: cyc -= 2; if (fz) goto L_8032770;
L_803276A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803276C: cyc -= 2; w32(r1 + 80, r0);
L_803276E: cyc -= 2; w32(r2 + 84, r0);
L_8032770: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1537(void)
{
    REGS();
    switch (pc) {
    case 0x8032774u: goto L_8032774;
    case 0x8032776u: goto L_8032776;
    case 0x8032778u: goto L_8032778;
    case 0x803277Au: goto L_803277A;
    case 0x803277Cu: goto L_803277C;
    case 0x803277Eu: goto L_803277E;
    case 0x8032780u: goto L_8032780;
    case 0x8032782u: goto L_8032782;
    case 0x8032784u: goto L_8032784;
    case 0x8032786u: goto L_8032786;
    case 0x8032788u: goto L_8032788;
    case 0x803278Au: goto L_803278A;
    default: goto bad;
    }
L_8032774: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8032776: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8032778: cyc -= 2; r4 = 0x80CE0A4u;
L_803277A: cyc -= 2; r14 = 0x800277Eu;
L_803277C: cyc -= 2; { u32 t = r14 + 198; r14 = 0x803277Fu; pc = t & ~1u; goto out; }
L_803277E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8032780: cyc -= 2; ADDS(r0, r0, r4);
L_8032782: cyc -= 2; r1 = ldr32(r0 + 0);
L_8032784: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032786: cyc -= 2; r14 = 0x800078Au;
L_8032788: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x803278Bu; pc = t & ~1u; goto out; }
L_803278A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803278Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1538(void)
{
    REGS();
    switch (pc) {
    case 0x8032790u: goto L_8032790;
    case 0x8032792u: goto L_8032792;
    case 0x8032794u: goto L_8032794;
    case 0x8032796u: goto L_8032796;
    case 0x8032798u: goto L_8032798;
    case 0x803279Au: goto L_803279A;
    case 0x803279Cu: goto L_803279C;
    case 0x803279Eu: goto L_803279E;
    case 0x80327A0u: goto L_80327A0;
    case 0x80327A2u: goto L_80327A2;
    case 0x80327A4u: goto L_80327A4;
    case 0x80327A6u: goto L_80327A6;
    case 0x80327A8u: goto L_80327A8;
    case 0x80327AAu: goto L_80327AA;
    case 0x80327ACu: goto L_80327AC;
    case 0x80327AEu: goto L_80327AE;
    case 0x80327B0u: goto L_80327B0;
    case 0x80327B2u: goto L_80327B2;
    case 0x80327B4u: goto L_80327B4;
    case 0x80327B6u: goto L_80327B6;
    case 0x80327B8u: goto L_80327B8;
    case 0x80327BAu: goto L_80327BA;
    case 0x80327BCu: goto L_80327BC;
    default: goto bad;
    }
L_8032790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032794: cyc -= 2; r0 = 0x80CE0BCu;
L_8032796: cyc -= 2; r1 = rd8(r4 + 12);
L_8032798: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803279A: cyc -= 2; ADDS(r1, r1, r0);
L_803279C: cyc -= 2; r1 = ldr32(r1 + 0);
L_803279E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80327A0: cyc -= 2; r14 = 0x80007A4u;
L_80327A2: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x80327A5u; pc = t & ~1u; goto out; }
L_80327A4: cyc -= 2; r0 = rd8(r4 + 15);
L_80327A6: cyc -= 2; CMP(r0, 0x0u);
L_80327A8: cyc -= 2; if (fz) goto L_80327BC;
L_80327AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80327AC: cyc -= 2; w8(r4 + 15, r0);
L_80327AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80327B0: cyc -= 2; CMP(r0, 0x0u);
L_80327B2: cyc -= 2; if (!fz) goto L_80327BC;
L_80327B4: cyc -= 2; r0 = rd8(r4 + 16);
L_80327B6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80327B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80327BA: cyc -= 2; w8(r4 + 16, r0);
L_80327BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80327BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1539(void)
{
    REGS();
    switch (pc) {
    case 0x80327C4u: goto L_80327C4;
    case 0x80327C6u: goto L_80327C6;
    case 0x80327C8u: goto L_80327C8;
    case 0x80327CAu: goto L_80327CA;
    case 0x80327CCu: goto L_80327CC;
    case 0x80327CEu: goto L_80327CE;
    case 0x80327D0u: goto L_80327D0;
    case 0x80327D2u: goto L_80327D2;
    case 0x80327D4u: goto L_80327D4;
    case 0x80327D6u: goto L_80327D6;
    case 0x80327D8u: goto L_80327D8;
    case 0x80327DAu: goto L_80327DA;
    case 0x80327DCu: goto L_80327DC;
    case 0x80327DEu: goto L_80327DE;
    case 0x80327E0u: goto L_80327E0;
    case 0x80327E2u: goto L_80327E2;
    case 0x80327E4u: goto L_80327E4;
    case 0x80327E6u: goto L_80327E6;
    case 0x80327E8u: goto L_80327E8;
    case 0x80327EAu: goto L_80327EA;
    case 0x80327ECu: goto L_80327EC;
    case 0x80327EEu: goto L_80327EE;
    case 0x80327F0u: goto L_80327F0;
    case 0x80327F2u: goto L_80327F2;
    case 0x80327F4u: goto L_80327F4;
    case 0x80327F6u: goto L_80327F6;
    case 0x80327F8u: goto L_80327F8;
    case 0x80327FAu: goto L_80327FA;
    case 0x80327FCu: goto L_80327FC;
    case 0x80327FEu: goto L_80327FE;
    case 0x8032800u: goto L_8032800;
    case 0x8032802u: goto L_8032802;
    case 0x8032804u: goto L_8032804;
    case 0x8032806u: goto L_8032806;
    case 0x8032808u: goto L_8032808;
    case 0x803280Au: goto L_803280A;
    case 0x803280Cu: goto L_803280C;
    case 0x803280Eu: goto L_803280E;
    case 0x8032810u: goto L_8032810;
    case 0x8032812u: goto L_8032812;
    case 0x8032814u: goto L_8032814;
    case 0x8032816u: goto L_8032816;
    case 0x8032818u: goto L_8032818;
    case 0x803281Au: goto L_803281A;
    case 0x803281Cu: goto L_803281C;
    case 0x803281Eu: goto L_803281E;
    case 0x8032820u: goto L_8032820;
    case 0x8032822u: goto L_8032822;
    case 0x8032824u: goto L_8032824;
    case 0x8032826u: goto L_8032826;
    case 0x8032828u: goto L_8032828;
    case 0x803282Au: goto L_803282A;
    case 0x803282Cu: goto L_803282C;
    case 0x803282Eu: goto L_803282E;
    case 0x8032830u: goto L_8032830;
    case 0x8032832u: goto L_8032832;
    case 0x8032834u: goto L_8032834;
    default: goto bad;
    }
L_80327C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80327C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80327C8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80327CA: cyc -= 2; r1 = rd8(r0 + 0);
L_80327CC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80327CE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80327D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80327D2: cyc -= 2; CMP(r0, 0x0u);
L_80327D4: cyc -= 2; if (fz) goto L_803282E;
L_80327D6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80327D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80327DA: cyc -= 2; CMP(r0, 0x0u);
L_80327DC: cyc -= 2; if (!fz) goto L_8032816;
L_80327DE: cyc -= 2; r1 = rd8(r4 + 16);
L_80327E0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80327E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80327E4: cyc -= 2; w8(r4 + 16, r0);
L_80327E6: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80327E8: cyc -= 2; w8(r4 + 15, r3);
L_80327EA: cyc -= 2; r2 = rd8(r4 + 21);
L_80327EC: cyc -= 2; ADDS(r0, r2, 0x4u);
L_80327EE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80327F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80327F2: cyc -= 2; CMP(r0, 0x0u);
L_80327F4: cyc -= 2; if (!fz) goto L_8032806;
L_80327F6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80327F8: cyc -= 2; r0 &= r3; NZ(r0);
L_80327FA: cyc -= 2; CMP(r0, 0x0u);
L_80327FC: cyc -= 2; if (fz) goto L_8032802;
L_80327FE: cyc -= 2; ADDS(r0, r2, 0x2u);
L_8032800: cyc -= 2; goto L_8032804;
L_8032802: cyc -= 2; SUBS(r0, r2, 0x2u);
L_8032804: cyc -= 2; w8(r4 + 21, r0);
L_8032806: cyc -= 2; r1 = rd8(r4 + 21);
L_8032808: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803280A: cyc -= 2; SUBS(r0, r0, r1);
L_803280C: cyc -= 2; w8(r4 + 21, r0);
L_803280E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032810: cyc -= 2; r14 = 0x8032814u;
L_8032812: cyc -= 2; { u32 t = r14 + 608; r14 = 0x8032815u; pc = t & ~1u; goto out; }
L_8032814: cyc -= 2; goto L_803282E;
L_8032816: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032818: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803281A: cyc -= 2; r1 = rd8(r0 + 0);
L_803281C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803281E: cyc -= 2; r0 &= r1; NZ(r0);
L_8032820: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032822: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8032824: cyc -= 2; CMP(r0, 0x0u);
L_8032826: cyc -= 2; if (!fz) goto L_803282E;
L_8032828: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803282A: cyc -= 2; ADDS(r1, r1, 0x45u);
L_803282C: cyc -= 2; w8(r1 + 0, r0);
L_803282E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032830: cyc -= 2; r14 = 0x8003834u;
L_8032832: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8032835u; pc = t & ~1u; goto out; }
L_8032834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1540(void)
{
    REGS();
    switch (pc) {
    case 0x8032838u: goto L_8032838;
    case 0x803283Au: goto L_803283A;
    case 0x803283Cu: goto L_803283C;
    case 0x803283Eu: goto L_803283E;
    case 0x8032840u: goto L_8032840;
    case 0x8032842u: goto L_8032842;
    case 0x8032844u: goto L_8032844;
    case 0x8032846u: goto L_8032846;
    case 0x8032848u: goto L_8032848;
    case 0x803284Au: goto L_803284A;
    case 0x803284Cu: goto L_803284C;
    case 0x803284Eu: goto L_803284E;
    case 0x8032850u: goto L_8032850;
    case 0x8032852u: goto L_8032852;
    case 0x8032854u: goto L_8032854;
    case 0x8032856u: goto L_8032856;
    case 0x8032858u: goto L_8032858;
    case 0x803285Au: goto L_803285A;
    case 0x803285Cu: goto L_803285C;
    case 0x803285Eu: goto L_803285E;
    case 0x8032860u: goto L_8032860;
    case 0x8032862u: goto L_8032862;
    case 0x8032864u: goto L_8032864;
    case 0x8032866u: goto L_8032866;
    case 0x8032868u: goto L_8032868;
    case 0x803286Au: goto L_803286A;
    case 0x803286Cu: goto L_803286C;
    case 0x803286Eu: goto L_803286E;
    case 0x8032870u: goto L_8032870;
    case 0x8032872u: goto L_8032872;
    case 0x8032874u: goto L_8032874;
    case 0x8032876u: goto L_8032876;
    case 0x8032878u: goto L_8032878;
    default: goto bad;
    }
L_8032838: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803283A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803283C: cyc -= 2; r0 = 0x80CE0D0u;
L_803283E: cyc -= 2; r1 = rd8(r4 + 13);
L_8032840: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8032842: cyc -= 2; ADDS(r1, r1, r0);
L_8032844: cyc -= 2; r1 = ldr32(r1 + 0);
L_8032846: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032848: cyc -= 2; r14 = 0x800084Cu;
L_803284A: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x803284Du; pc = t & ~1u; goto out; }
L_803284C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803284E: cyc -= 2; r14 = 0x8003852u;
L_8032850: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8032853u; pc = t & ~1u; goto out; }
L_8032852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032854: cyc -= 2; r14 = 0x806E858u;
L_8032856: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8032859u; pc = t & ~1u; goto out; }
L_8032858: cyc -= 2; CMP(r0, 0x0u);
L_803285A: cyc -= 2; if (!fz) goto L_8032878;
L_803285C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803285E: cyc -= 2; w8(r4 + 12, r1);
L_8032860: cyc -= 2; w8(r4 + 13, r0);
L_8032862: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032864: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8032866: cyc -= 2; w8(r0 + 0, r1);
L_8032868: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803286A: cyc -= 2; w8(r4 + 14, r0);
L_803286C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_803286E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8032870: cyc -= 2; w16(r4 + 36, r0);
L_8032872: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032874: cyc -= 2; r14 = 0x8032878u;
L_8032876: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8032879u; pc = t & ~1u; goto out; }
L_8032878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803287Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1541(void)
{
    REGS();
    switch (pc) {
    case 0x8032880u: goto L_8032880;
    case 0x8032882u: goto L_8032882;
    case 0x8032884u: goto L_8032884;
    case 0x8032886u: goto L_8032886;
    case 0x8032888u: goto L_8032888;
    default: goto bad;
    }
L_8032880: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8032882: cyc -= 2; w8(r0 + 13, r1);
L_8032884: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8032886: cyc -= 2; w8(r0 + 29, r1);
L_8032888: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803288Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1542(void)
{
    REGS();
    switch (pc) {
    case 0x803288Cu: goto L_803288C;
    case 0x803288Eu: goto L_803288E;
    case 0x8032890u: goto L_8032890;
    case 0x8032892u: goto L_8032892;
    case 0x8032894u: goto L_8032894;
    case 0x8032896u: goto L_8032896;
    case 0x8032898u: goto L_8032898;
    case 0x803289Au: goto L_803289A;
    case 0x803289Cu: goto L_803289C;
    case 0x803289Eu: goto L_803289E;
    case 0x80328A0u: goto L_80328A0;
    case 0x80328A2u: goto L_80328A2;
    case 0x80328A4u: goto L_80328A4;
    case 0x80328A6u: goto L_80328A6;
    case 0x80328A8u: goto L_80328A8;
    case 0x80328AAu: goto L_80328AA;
    case 0x80328ACu: goto L_80328AC;
    case 0x80328AEu: goto L_80328AE;
    case 0x80328B0u: goto L_80328B0;
    case 0x80328B2u: goto L_80328B2;
    case 0x80328B4u: goto L_80328B4;
    case 0x80328B6u: goto L_80328B6;
    case 0x80328B8u: goto L_80328B8;
    case 0x80328BAu: goto L_80328BA;
    case 0x80328BCu: goto L_80328BC;
    case 0x80328BEu: goto L_80328BE;
    case 0x80328C0u: goto L_80328C0;
    case 0x80328C2u: goto L_80328C2;
    case 0x80328C4u: goto L_80328C4;
    case 0x80328C6u: goto L_80328C6;
    case 0x80328C8u: goto L_80328C8;
    case 0x80328CAu: goto L_80328CA;
    case 0x80328CCu: goto L_80328CC;
    case 0x80328CEu: goto L_80328CE;
    case 0x80328D0u: goto L_80328D0;
    case 0x80328D2u: goto L_80328D2;
    case 0x80328D4u: goto L_80328D4;
    case 0x80328D6u: goto L_80328D6;
    case 0x80328D8u: goto L_80328D8;
    case 0x80328DAu: goto L_80328DA;
    case 0x80328DCu: goto L_80328DC;
    case 0x80328DEu: goto L_80328DE;
    case 0x80328E0u: goto L_80328E0;
    case 0x80328E2u: goto L_80328E2;
    case 0x80328E4u: goto L_80328E4;
    case 0x80328E6u: goto L_80328E6;
    case 0x80328E8u: goto L_80328E8;
    case 0x80328EAu: goto L_80328EA;
    case 0x80328ECu: goto L_80328EC;
    case 0x80328EEu: goto L_80328EE;
    case 0x80328F0u: goto L_80328F0;
    case 0x80328F2u: goto L_80328F2;
    case 0x80328F4u: goto L_80328F4;
    case 0x80328F6u: goto L_80328F6;
    case 0x80328F8u: goto L_80328F8;
    case 0x80328FAu: goto L_80328FA;
    case 0x80328FCu: goto L_80328FC;
    case 0x80328FEu: goto L_80328FE;
    case 0x8032900u: goto L_8032900;
    case 0x8032902u: goto L_8032902;
    case 0x8032904u: goto L_8032904;
    case 0x8032906u: goto L_8032906;
    case 0x8032908u: goto L_8032908;
    case 0x803290Au: goto L_803290A;
    default: goto bad;
    }
L_803288C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803288E: cyc -= 2; r14 = 0x806E892u;
L_8032890: cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8032893u; pc = t & ~1u; goto out; }
L_8032892: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032894: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032896: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032898: cyc -= 2; r14 = 0x806E89Cu;
L_803289A: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x803289Du; pc = t & ~1u; goto out; }
L_803289C: cyc -= 2; CMP(r0, 0x0u);
L_803289E: cyc -= 2; if (fz) goto L_80328A6;
L_80328A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80328A2: cyc -= 2; r14 = 0x80498A6u;
L_80328A4: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80328A7u; pc = t & ~1u; goto out; }
L_80328A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80328A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80328AA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80328AC: cyc -= 2; r14 = 0x80498B0u;
L_80328AE: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80328B1u; pc = t & ~1u; goto out; }
L_80328B0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80328B2: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80328B4: cyc -= 2; w8(r6 + 12, r5);
L_80328B6: cyc -= 2; w8(r6 + 15, r4);
L_80328B8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80328BA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80328BC: cyc -= 2; r14 = 0x80498C0u;
L_80328BE: cyc -= 2; { u32 t = r14 + 992; r14 = 0x80328C1u; pc = t & ~1u; goto out; }
L_80328C0: cyc -= 2; w8(r6 + 21, r0);
L_80328C2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80328C4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80328C6: cyc -= 2; w8(r0 + 0, r4);
L_80328C8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80328CA: cyc -= 2; w8(r0 + 0, r4);
L_80328CC: cyc -= 2; w8(r6 + 28, r5);
L_80328CE: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80328D0: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80328D2: cyc -= 2; r1 = rd8(r2 + 0);
L_80328D4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80328D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80328D8: cyc -= 2; w8(r2 + 0, r0);
L_80328DA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80328DC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80328DE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80328E0: cyc -= 2; w8(r1 + 0, r0);
L_80328E2: cyc -= 2; r1 = rd8(r6 + 27);
L_80328E4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80328E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80328E8: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80328EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80328EC: cyc -= 2; w8(r6 + 27, r0);
L_80328EE: cyc -= 2; r1 = ldr16(r6 + 46);
L_80328F0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80328F2: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80328F4: cyc -= 2; w16(r0 + 0, r1);
L_80328F6: cyc -= 2; r0 = ldr16(r6 + 50);
L_80328F8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80328FA: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80328FC: cyc -= 2; w16(r1 + 0, r0);
L_80328FE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8032900: cyc -= 2; r14 = 0x8016904u;
L_8032902: cyc -= 2; { u32 t = r14 + 324; r14 = 0x8032905u; pc = t & ~1u; goto out; }
L_8032904: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8032906: cyc -= 2; r14 = 0x803290Au;
L_8032908: cyc -= 2; { u32 t = r14 + 362; r14 = 0x803290Bu; pc = t & ~1u; goto out; }
L_803290A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803290Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1543(void)
{
    REGS();
    switch (pc) {
    case 0x803290Cu: goto L_803290C;
    case 0x803290Eu: goto L_803290E;
    case 0x8032910u: goto L_8032910;
    case 0x8032912u: goto L_8032912;
    case 0x8032914u: goto L_8032914;
    case 0x8032916u: goto L_8032916;
    case 0x8032918u: goto L_8032918;
    case 0x803291Au: goto L_803291A;
    case 0x803291Cu: goto L_803291C;
    case 0x803291Eu: goto L_803291E;
    case 0x8032920u: goto L_8032920;
    case 0x8032922u: goto L_8032922;
    case 0x8032924u: goto L_8032924;
    case 0x8032926u: goto L_8032926;
    case 0x8032928u: goto L_8032928;
    case 0x803292Au: goto L_803292A;
    case 0x803292Cu: goto L_803292C;
    case 0x803292Eu: goto L_803292E;
    case 0x8032930u: goto L_8032930;
    case 0x8032932u: goto L_8032932;
    case 0x8032934u: goto L_8032934;
    case 0x8032936u: goto L_8032936;
    case 0x8032938u: goto L_8032938;
    case 0x803293Au: goto L_803293A;
    case 0x803293Cu: goto L_803293C;
    case 0x803293Eu: goto L_803293E;
    case 0x8032940u: goto L_8032940;
    case 0x8032942u: goto L_8032942;
    case 0x8032944u: goto L_8032944;
    case 0x8032946u: goto L_8032946;
    case 0x8032948u: goto L_8032948;
    case 0x803294Au: goto L_803294A;
    case 0x803294Cu: goto L_803294C;
    case 0x803294Eu: goto L_803294E;
    case 0x8032950u: goto L_8032950;
    case 0x8032952u: goto L_8032952;
    case 0x8032954u: goto L_8032954;
    case 0x8032956u: goto L_8032956;
    case 0x8032958u: goto L_8032958;
    case 0x803295Au: goto L_803295A;
    case 0x803295Cu: goto L_803295C;
    case 0x803295Eu: goto L_803295E;
    case 0x8032960u: goto L_8032960;
    case 0x8032962u: goto L_8032962;
    default: goto bad;
    }
L_803290C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803290E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032910: cyc -= 2; r14 = 0x8032914u;
L_8032912: cyc -= 2; { u32 t = r14 + 284; r14 = 0x8032915u; pc = t & ~1u; goto out; }
L_8032914: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032916: cyc -= 2; r14 = 0x800391Au;
L_8032918: cyc -= 2; { u32 t = r14 + 2546; r14 = 0x803291Bu; pc = t & ~1u; goto out; }
L_803291A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803291C: cyc -= 2; r14 = 0x8049920u;
L_803291E: cyc -= 2; { u32 t = r14 + 496; r14 = 0x8032921u; pc = t & ~1u; goto out; }
L_8032920: cyc -= 2; CMP(r0, 0x0u);
L_8032922: cyc -= 2; if (fz) goto L_8032962;
L_8032924: cyc -= 2; r5 = 0x20000B0u;
L_8032926: cyc -= 2; r1 = ldr32(r5 + 0);
L_8032928: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803292A: cyc -= 2; r2 = 0x88u; NZ(r2);
L_803292C: cyc -= 2; r3 = 0x50u; NZ(r3);
L_803292E: cyc -= 2; r14 = 0x8003932u;
L_8032930: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x8032933u; pc = t & ~1u; goto out; }
L_8032932: cyc -= 2; CMP(r0, 0x0u);
L_8032934: cyc -= 2; if (fz) goto L_8032962;
L_8032936: cyc -= 2; r0 = ldr32(r5 + 0);
L_8032938: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803293A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_803293C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803293E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8032940: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8032942: cyc -= 2; CMP(r1, r0);
L_8032944: cyc -= 2; if (fz || fn != fv) goto L_8032962;
L_8032946: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8032948: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803294A: cyc -= 2; w8(r4 + 12, r2);
L_803294C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803294E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8032950: cyc -= 2; w8(r0 + 0, r1);
L_8032952: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8032954: cyc -= 2; w8(r4 + 14, r0);
L_8032956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032958: cyc -= 2; ADDS(r0, r0, 0x81u);
L_803295A: cyc -= 2; w8(r0 + 0, r2);
L_803295C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803295E: cyc -= 2; r14 = 0x8032962u;
L_8032960: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8032963u; pc = t & ~1u; goto out; }
L_8032962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1544(void)
{
    REGS();
    switch (pc) {
    case 0x8032968u: goto L_8032968;
    case 0x803296Au: goto L_803296A;
    case 0x803296Cu: goto L_803296C;
    case 0x803296Eu: goto L_803296E;
    case 0x8032970u: goto L_8032970;
    case 0x8032972u: goto L_8032972;
    case 0x8032974u: goto L_8032974;
    case 0x8032976u: goto L_8032976;
    case 0x8032978u: goto L_8032978;
    case 0x803297Au: goto L_803297A;
    case 0x803297Cu: goto L_803297C;
    case 0x803297Eu: goto L_803297E;
    case 0x8032980u: goto L_8032980;
    case 0x8032982u: goto L_8032982;
    case 0x8032984u: goto L_8032984;
    case 0x8032986u: goto L_8032986;
    case 0x8032988u: goto L_8032988;
    case 0x803298Au: goto L_803298A;
    case 0x803298Cu: goto L_803298C;
    case 0x803298Eu: goto L_803298E;
    case 0x8032990u: goto L_8032990;
    case 0x8032992u: goto L_8032992;
    case 0x8032994u: goto L_8032994;
    case 0x8032996u: goto L_8032996;
    case 0x8032998u: goto L_8032998;
    case 0x803299Au: goto L_803299A;
    case 0x803299Cu: goto L_803299C;
    case 0x803299Eu: goto L_803299E;
    case 0x80329A0u: goto L_80329A0;
    case 0x80329A2u: goto L_80329A2;
    case 0x80329A4u: goto L_80329A4;
    case 0x80329A6u: goto L_80329A6;
    case 0x80329A8u: goto L_80329A8;
    case 0x80329AAu: goto L_80329AA;
    case 0x80329ACu: goto L_80329AC;
    case 0x80329AEu: goto L_80329AE;
    case 0x80329B0u: goto L_80329B0;
    case 0x80329B2u: goto L_80329B2;
    case 0x80329B4u: goto L_80329B4;
    case 0x80329B6u: goto L_80329B6;
    case 0x80329B8u: goto L_80329B8;
    case 0x80329BAu: goto L_80329BA;
    case 0x80329BCu: goto L_80329BC;
    case 0x80329BEu: goto L_80329BE;
    case 0x80329C0u: goto L_80329C0;
    case 0x80329C2u: goto L_80329C2;
    case 0x80329C4u: goto L_80329C4;
    case 0x80329C6u: goto L_80329C6;
    default: goto bad;
    }
L_8032968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803296A: cyc -= 2; r14 = 0x803296Eu;
L_803296C: cyc -= 2; { u32 t = r14 + 330; r14 = 0x803296Fu; pc = t & ~1u; goto out; }
L_803296E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032970: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032974: cyc -= 2; r14 = 0x8003978u;
L_8032976: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x8032979u; pc = t & ~1u; goto out; }
L_8032978: cyc -= 2; CMP(r0, 0x0u);
L_803297A: cyc -= 2; if (!fz) goto L_80329BA;
L_803297C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803297E: cyc -= 2; w8(r4 + 12, r0);
L_8032980: cyc -= 2; r1 = rd8(r4 + 24);
L_8032982: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8032984: cyc -= 2; r0 &= r1; NZ(r0);
L_8032986: cyc -= 2; w8(r4 + 24, r0);
L_8032988: cyc -= 2; r1 = rd8(r4 + 16);
L_803298A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803298C: cyc -= 2; r0 &= r1; NZ(r0);
L_803298E: cyc -= 2; w8(r4 + 16, r0);
L_8032990: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032992: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8032994: cyc -= 2; r0 = ldr16(r0 + 0);
L_8032996: cyc -= 2; w16(r4 + 46, r0);
L_8032998: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803299A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803299C: cyc -= 2; r0 = ldr16(r0 + 0);
L_803299E: cyc -= 2; w16(r4 + 50, r0);
L_80329A0: cyc -= 2; r0 = ldr16(r4 + 54);
L_80329A2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80329A4: cyc -= 2; w16(r4 + 54, r0);
L_80329A6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80329A8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80329AA: cyc -= 2; r1 = rd8(r2 + 0);
L_80329AC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80329AE: cyc -= 2; SUBS(r0, 0u, r0);
L_80329B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80329B2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80329B4: cyc -= 2; r0 |= r1; NZ(r0);
L_80329B6: cyc -= 2; w8(r2 + 0, r0);
L_80329B8: cyc -= 2; goto L_80329C6;
L_80329BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80329BC: cyc -= 2; r14 = 0x80329C0u;
L_80329BE: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80329C1u; pc = t & ~1u; goto out; }
L_80329C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80329C2: cyc -= 2; r14 = 0x80039C6u;
L_80329C4: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x80329C7u; pc = t & ~1u; goto out; }
L_80329C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80329C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1545(void)
{
    REGS();
    switch (pc) {
    case 0x80329C8u: goto L_80329C8;
    case 0x80329CAu: goto L_80329CA;
    case 0x80329CCu: goto L_80329CC;
    case 0x80329CEu: goto L_80329CE;
    case 0x80329D0u: goto L_80329D0;
    case 0x80329D2u: goto L_80329D2;
    case 0x80329D4u: goto L_80329D4;
    case 0x80329D6u: goto L_80329D6;
    case 0x80329D8u: goto L_80329D8;
    case 0x80329DAu: goto L_80329DA;
    case 0x80329DCu: goto L_80329DC;
    case 0x80329DEu: goto L_80329DE;
    case 0x80329E0u: goto L_80329E0;
    case 0x80329E2u: goto L_80329E2;
    case 0x80329E4u: goto L_80329E4;
    case 0x80329E6u: goto L_80329E6;
    case 0x80329E8u: goto L_80329E8;
    case 0x80329EAu: goto L_80329EA;
    case 0x80329ECu: goto L_80329EC;
    case 0x80329EEu: goto L_80329EE;
    case 0x80329F0u: goto L_80329F0;
    case 0x80329F2u: goto L_80329F2;
    case 0x80329F4u: goto L_80329F4;
    case 0x80329F6u: goto L_80329F6;
    case 0x80329F8u: goto L_80329F8;
    case 0x80329FAu: goto L_80329FA;
    case 0x80329FCu: goto L_80329FC;
    case 0x80329FEu: goto L_80329FE;
    case 0x8032A00u: goto L_8032A00;
    case 0x8032A02u: goto L_8032A02;
    case 0x8032A04u: goto L_8032A04;
    case 0x8032A06u: goto L_8032A06;
    case 0x8032A08u: goto L_8032A08;
    case 0x8032A0Au: goto L_8032A0A;
    case 0x8032A0Cu: goto L_8032A0C;
    case 0x8032A0Eu: goto L_8032A0E;
    case 0x8032A10u: goto L_8032A10;
    case 0x8032A12u: goto L_8032A12;
    case 0x8032A14u: goto L_8032A14;
    case 0x8032A16u: goto L_8032A16;
    case 0x8032A18u: goto L_8032A18;
    case 0x8032A1Au: goto L_8032A1A;
    case 0x8032A1Cu: goto L_8032A1C;
    case 0x8032A1Eu: goto L_8032A1E;
    case 0x8032A20u: goto L_8032A20;
    case 0x8032A22u: goto L_8032A22;
    case 0x8032A24u: goto L_8032A24;
    case 0x8032A26u: goto L_8032A26;
    case 0x8032A28u: goto L_8032A28;
    case 0x8032A2Au: goto L_8032A2A;
    case 0x8032A2Cu: goto L_8032A2C;
    case 0x8032A2Eu: goto L_8032A2E;
    default: goto bad;
    }
L_80329C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80329CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80329CC: cyc -= 2; r14 = 0x80039D0u;
L_80329CE: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x80329D1u; pc = t & ~1u; goto out; }
L_80329D0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80329D2: cyc -= 2; CMP(r5, 0x0u);
L_80329D4: cyc -= 2; if (!fz) goto L_8032A2E;
L_80329D6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80329D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80329DA: cyc -= 2; w8(r4 + 12, r0);
L_80329DC: cyc -= 2; r1 = rd8(r4 + 24);
L_80329DE: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80329E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80329E2: cyc -= 2; r0 |= r2; NZ(r0);
L_80329E4: cyc -= 2; w8(r4 + 24, r0);
L_80329E6: cyc -= 2; r1 = rd8(r4 + 16);
L_80329E8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80329EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80329EC: cyc -= 2; w8(r4 + 16, r0);
L_80329EE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80329F0: cyc -= 2; w8(r4 + 14, r0);
L_80329F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80329F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80329F6: cyc -= 2; r14 = 0x80499FAu;
L_80329F8: cyc -= 2; { u32 t = r14 + 678; r14 = 0x80329FBu; pc = t & ~1u; goto out; }
L_80329FA: cyc -= 2; w8(r4 + 21, r0);
L_80329FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80329FE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8032A00: cyc -= 2; w8(r0 + 0, r5);
L_8032A02: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8032A04: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8032A06: cyc -= 2; r1 = rd8(r2 + 0);
L_8032A08: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8032A0A: cyc -= 2; SUBS(r0, 0u, r0);
L_8032A0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8032A0E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8032A10: cyc -= 2; r0 |= r1; NZ(r0);
L_8032A12: cyc -= 2; w8(r2 + 0, r0);
L_8032A14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032A16: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8032A18: cyc -= 2; w8(r0 + 0, r5);
L_8032A1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8032A1C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8032A1E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8032A20: cyc -= 2; w8(r1 + 0, r0);
L_8032A22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032A24: cyc -= 2; r14 = 0x8016A28u;
L_8032A26: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8032A29u; pc = t & ~1u; goto out; }
L_8032A28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032A2A: cyc -= 2; r14 = 0x8032A2Eu;
L_8032A2C: cyc -= 2; { u32 t = r14 + 70; r14 = 0x8032A2Fu; pc = t & ~1u; goto out; }
L_8032A2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1546(void)
{
    REGS();
    switch (pc) {
    case 0x8032A30u: goto L_8032A30;
    case 0x8032A32u: goto L_8032A32;
    case 0x8032A34u: goto L_8032A34;
    case 0x8032A36u: goto L_8032A36;
    case 0x8032A38u: goto L_8032A38;
    case 0x8032A3Au: goto L_8032A3A;
    case 0x8032A3Cu: goto L_8032A3C;
    case 0x8032A3Eu: goto L_8032A3E;
    case 0x8032A40u: goto L_8032A40;
    case 0x8032A42u: goto L_8032A42;
    case 0x8032A44u: goto L_8032A44;
    case 0x8032A46u: goto L_8032A46;
    case 0x8032A48u: goto L_8032A48;
    case 0x8032A4Au: goto L_8032A4A;
    case 0x8032A4Cu: goto L_8032A4C;
    case 0x8032A4Eu: goto L_8032A4E;
    case 0x8032A50u: goto L_8032A50;
    case 0x8032A52u: goto L_8032A52;
    case 0x8032A54u: goto L_8032A54;
    case 0x8032A56u: goto L_8032A56;
    case 0x8032A58u: goto L_8032A58;
    case 0x8032A5Au: goto L_8032A5A;
    case 0x8032A5Cu: goto L_8032A5C;
    case 0x8032A5Eu: goto L_8032A5E;
    case 0x8032A60u: goto L_8032A60;
    case 0x8032A62u: goto L_8032A62;
    case 0x8032A64u: goto L_8032A64;
    case 0x8032A66u: goto L_8032A66;
    case 0x8032A68u: goto L_8032A68;
    case 0x8032A6Au: goto L_8032A6A;
    case 0x8032A6Cu: goto L_8032A6C;
    case 0x8032A6Eu: goto L_8032A6E;
    case 0x8032A70u: goto L_8032A70;
    default: goto bad;
    }
L_8032A30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8032A32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032A34: cyc -= 2; r0 = rd8(r4 + 14);
L_8032A36: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032A38: cyc -= 2; w8(r4 + 14, r0);
L_8032A3A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032A3C: cyc -= 2; CMP(r0, 0x0u);
L_8032A3E: cyc -= 2; if (!fz) goto L_8032A70;
L_8032A40: cyc -= 2; r0 = rd8(r4 + 21);
L_8032A42: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8032A44: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8032A46: cyc -= 2; w8(r5 + 0, r0);
L_8032A48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032A4A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8032A4C: cyc -= 2; r14 = 0x8049A50u;
L_8032A4E: cyc -= 2; { u32 t = r14 + 592; r14 = 0x8032A51u; pc = t & ~1u; goto out; }
L_8032A50: cyc -= 2; CMP(r0, 0xFFu);
L_8032A52: cyc -= 2; if (fz) goto L_8032A56;
L_8032A54: cyc -= 2; w8(r4 + 21, r0);
L_8032A56: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8032A58: cyc -= 2; w8(r4 + 14, r0);
L_8032A5A: cyc -= 2; r2 = rd8(r5 + 0);
L_8032A5C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8032A5E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8032A60: cyc -= 2; r1 &= r2; NZ(r1);
L_8032A62: cyc -= 2; r2 = rd8(r4 + 21);
L_8032A64: cyc -= 2; r0 &= r2; NZ(r0);
L_8032A66: cyc -= 2; CMP(r1, r0);
L_8032A68: cyc -= 2; if (fz) goto L_8032A70;
L_8032A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032A6C: cyc -= 2; r14 = 0x8032A70u;
L_8032A6E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8032A71u; pc = t & ~1u; goto out; }
L_8032A70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1547(void)
{
    REGS();
    switch (pc) {
    case 0x8032A74u: goto L_8032A74;
    case 0x8032A76u: goto L_8032A76;
    case 0x8032A78u: goto L_8032A78;
    case 0x8032A7Au: goto L_8032A7A;
    case 0x8032A7Cu: goto L_8032A7C;
    case 0x8032A7Eu: goto L_8032A7E;
    case 0x8032A80u: goto L_8032A80;
    case 0x8032A82u: goto L_8032A82;
    case 0x8032A84u: goto L_8032A84;
    case 0x8032A86u: goto L_8032A86;
    case 0x8032A88u: goto L_8032A88;
    case 0x8032A8Au: goto L_8032A8A;
    case 0x8032A8Cu: goto L_8032A8C;
    default: goto bad;
    }
L_8032A74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032A76: cyc -= 2; r2 = rd8(r0 + 21);
L_8032A78: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8032A7A: cyc -= 2; r1 &= r2; NZ(r1);
L_8032A7C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8032A7E: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8032A80: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8032A82: cyc -= 2; ADDS(r2, r2, 0x81u);
L_8032A84: cyc -= 2; r2 = rd8(r2 + 0);
L_8032A86: cyc -= 2; ADDS(r1, r1, r2);
L_8032A88: cyc -= 2; r14 = 0x8003A8Cu;
L_8032A8A: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8032A8Du; pc = t & ~1u; goto out; }
L_8032A8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1548(void)
{
    REGS();
    switch (pc) {
    case 0x8032A90u: goto L_8032A90;
    case 0x8032A92u: goto L_8032A92;
    case 0x8032A94u: goto L_8032A94;
    case 0x8032A96u: goto L_8032A96;
    case 0x8032A98u: goto L_8032A98;
    case 0x8032A9Au: goto L_8032A9A;
    case 0x8032A9Cu: goto L_8032A9C;
    case 0x8032A9Eu: goto L_8032A9E;
    case 0x8032AA0u: goto L_8032AA0;
    case 0x8032AA2u: goto L_8032AA2;
    case 0x8032AA4u: goto L_8032AA4;
    case 0x8032AA6u: goto L_8032AA6;
    case 0x8032AA8u: goto L_8032AA8;
    case 0x8032AAAu: goto L_8032AAA;
    case 0x8032AACu: goto L_8032AAC;
    case 0x8032AAEu: goto L_8032AAE;
    case 0x8032AB0u: goto L_8032AB0;
    case 0x8032AB2u: goto L_8032AB2;
    case 0x8032AB4u: goto L_8032AB4;
    case 0x8032AB6u: goto L_8032AB6;
    case 0x8032AB8u: goto L_8032AB8;
    case 0x8032ABAu: goto L_8032ABA;
    case 0x8032ABCu: goto L_8032ABC;
    case 0x8032ABEu: goto L_8032ABE;
    case 0x8032AC0u: goto L_8032AC0;
    case 0x8032AC2u: goto L_8032AC2;
    case 0x8032AC4u: goto L_8032AC4;
    case 0x8032AC6u: goto L_8032AC6;
    case 0x8032AC8u: goto L_8032AC8;
    case 0x8032ACAu: goto L_8032ACA;
    case 0x8032ACCu: goto L_8032ACC;
    case 0x8032ACEu: goto L_8032ACE;
    case 0x8032AD0u: goto L_8032AD0;
    case 0x8032AD2u: goto L_8032AD2;
    case 0x8032AD4u: goto L_8032AD4;
    case 0x8032AD6u: goto L_8032AD6;
    case 0x8032AD8u: goto L_8032AD8;
    case 0x8032ADAu: goto L_8032ADA;
    case 0x8032ADCu: goto L_8032ADC;
    case 0x8032ADEu: goto L_8032ADE;
    case 0x8032AE0u: goto L_8032AE0;
    case 0x8032AE2u: goto L_8032AE2;
    case 0x8032AE4u: goto L_8032AE4;
    case 0x8032AE6u: goto L_8032AE6;
    case 0x8032AE8u: goto L_8032AE8;
    case 0x8032AEAu: goto L_8032AEA;
    case 0x8032AECu: goto L_8032AEC;
    case 0x8032AEEu: goto L_8032AEE;
    case 0x8032AF0u: goto L_8032AF0;
    case 0x8032AF2u: goto L_8032AF2;
    case 0x8032AF4u: goto L_8032AF4;
    case 0x8032AF6u: goto L_8032AF6;
    case 0x8032AF8u: goto L_8032AF8;
    case 0x8032AFAu: goto L_8032AFA;
    case 0x8032AFCu: goto L_8032AFC;
    case 0x8032AFEu: goto L_8032AFE;
    case 0x8032B00u: goto L_8032B00;
    case 0x8032B02u: goto L_8032B02;
    case 0x8032B04u: goto L_8032B04;
    case 0x8032B06u: goto L_8032B06;
    case 0x8032B08u: goto L_8032B08;
    case 0x8032B0Au: goto L_8032B0A;
    case 0x8032B0Cu: goto L_8032B0C;
    case 0x8032B0Eu: goto L_8032B0E;
    case 0x8032B10u: goto L_8032B10;
    case 0x8032B12u: goto L_8032B12;
    case 0x8032B14u: goto L_8032B14;
    case 0x8032B16u: goto L_8032B16;
    case 0x8032B18u: goto L_8032B18;
    case 0x8032B1Au: goto L_8032B1A;
    case 0x8032B1Cu: goto L_8032B1C;
    case 0x8032B1Eu: goto L_8032B1E;
    case 0x8032B20u: goto L_8032B20;
    case 0x8032B22u: goto L_8032B22;
    case 0x8032B24u: goto L_8032B24;
    case 0x8032B26u: goto L_8032B26;
    case 0x8032B28u: goto L_8032B28;
    case 0x8032B2Au: goto L_8032B2A;
    case 0x8032B2Cu: goto L_8032B2C;
    case 0x8032B2Eu: goto L_8032B2E;
    case 0x8032B30u: goto L_8032B30;
    case 0x8032B32u: goto L_8032B32;
    case 0x8032B34u: goto L_8032B34;
    case 0x8032B36u: goto L_8032B36;
    case 0x8032B38u: goto L_8032B38;
    case 0x8032B3Au: goto L_8032B3A;
    case 0x8032B3Cu: goto L_8032B3C;
    case 0x8032B3Eu: goto L_8032B3E;
    case 0x8032B40u: goto L_8032B40;
    case 0x8032B42u: goto L_8032B42;
    case 0x8032B44u: goto L_8032B44;
    case 0x8032B46u: goto L_8032B46;
    case 0x8032B48u: goto L_8032B48;
    case 0x8032B4Au: goto L_8032B4A;
    case 0x8032B4Cu: goto L_8032B4C;
    case 0x8032B4Eu: goto L_8032B4E;
    case 0x8032B50u: goto L_8032B50;
    case 0x8032B52u: goto L_8032B52;
    case 0x8032B54u: goto L_8032B54;
    case 0x8032B56u: goto L_8032B56;
    case 0x8032B58u: goto L_8032B58;
    case 0x8032B5Au: goto L_8032B5A;
    case 0x8032B5Cu: goto L_8032B5C;
    case 0x8032B5Eu: goto L_8032B5E;
    case 0x8032B60u: goto L_8032B60;
    case 0x8032B62u: goto L_8032B62;
    case 0x8032B64u: goto L_8032B64;
    case 0x8032B66u: goto L_8032B66;
    case 0x8032B68u: goto L_8032B68;
    case 0x8032B6Au: goto L_8032B6A;
    case 0x8032B6Cu: goto L_8032B6C;
    case 0x8032B6Eu: goto L_8032B6E;
    case 0x8032B70u: goto L_8032B70;
    case 0x8032B72u: goto L_8032B72;
    case 0x8032B74u: goto L_8032B74;
    case 0x8032B76u: goto L_8032B76;
    case 0x8032B78u: goto L_8032B78;
    case 0x8032B7Au: goto L_8032B7A;
    case 0x8032B7Cu: goto L_8032B7C;
    case 0x8032B7Eu: goto L_8032B7E;
    case 0x8032B80u: goto L_8032B80;
    case 0x8032B82u: goto L_8032B82;
    case 0x8032B84u: goto L_8032B84;
    case 0x8032B86u: goto L_8032B86;
    case 0x8032B88u: goto L_8032B88;
    case 0x8032B8Au: goto L_8032B8A;
    case 0x8032B8Cu: goto L_8032B8C;
    case 0x8032B8Eu: goto L_8032B8E;
    case 0x8032B90u: goto L_8032B90;
    case 0x8032B92u: goto L_8032B92;
    case 0x8032B94u: goto L_8032B94;
    case 0x8032B96u: goto L_8032B96;
    case 0x8032B98u: goto L_8032B98;
    case 0x8032B9Au: goto L_8032B9A;
    case 0x8032B9Cu: goto L_8032B9C;
    case 0x8032B9Eu: goto L_8032B9E;
    case 0x8032BA0u: goto L_8032BA0;
    case 0x8032BA2u: goto L_8032BA2;
    case 0x8032BA4u: goto L_8032BA4;
    case 0x8032BA6u: goto L_8032BA6;
    case 0x8032BA8u: goto L_8032BA8;
    case 0x8032BAAu: goto L_8032BAA;
    case 0x8032BACu: goto L_8032BAC;
    case 0x8032BAEu: goto L_8032BAE;
    case 0x8032BB0u: goto L_8032BB0;
    case 0x8032BB2u: goto L_8032BB2;
    case 0x8032BB4u: goto L_8032BB4;
    case 0x8032BB6u: goto L_8032BB6;
    case 0x8032BB8u: goto L_8032BB8;
    case 0x8032BBAu: goto L_8032BBA;
    case 0x8032BBCu: goto L_8032BBC;
    case 0x8032BBEu: goto L_8032BBE;
    case 0x8032BC0u: goto L_8032BC0;
    case 0x8032BC2u: goto L_8032BC2;
    case 0x8032BC4u: goto L_8032BC4;
    case 0x8032BC6u: goto L_8032BC6;
    case 0x8032BC8u: goto L_8032BC8;
    case 0x8032BCAu: goto L_8032BCA;
    case 0x8032BCCu: goto L_8032BCC;
    case 0x8032BCEu: goto L_8032BCE;
    case 0x8032BD0u: goto L_8032BD0;
    case 0x8032BD2u: goto L_8032BD2;
    case 0x8032BD4u: goto L_8032BD4;
    case 0x8032BD6u: goto L_8032BD6;
    case 0x8032BD8u: goto L_8032BD8;
    case 0x8032BDAu: goto L_8032BDA;
    case 0x8032BDCu: goto L_8032BDC;
    case 0x8032BDEu: goto L_8032BDE;
    case 0x8032BE0u: goto L_8032BE0;
    case 0x8032BE2u: goto L_8032BE2;
    case 0x8032BE4u: goto L_8032BE4;
    case 0x8032BE6u: goto L_8032BE6;
    case 0x8032BE8u: goto L_8032BE8;
    case 0x8032BEAu: goto L_8032BEA;
    case 0x8032BECu: goto L_8032BEC;
    case 0x8032BEEu: goto L_8032BEE;
    case 0x8032BF0u: goto L_8032BF0;
    default: goto bad;
    }
L_8032A90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032A92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032A94: cyc -= 2; r14 = 0x806EA98u;
L_8032A96: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8032A99u; pc = t & ~1u; goto out; }
L_8032A98: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8032A9A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8032A9C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8032A9E: cyc -= 2; w8(r1 + 0, r0);
L_8032AA0: cyc -= 2; r2 = rd8(r4 + 27);
L_8032AA2: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8032AA4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8032AA6: cyc -= 2; r0 &= r2; NZ(r0);
L_8032AA8: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8032AAA: cyc -= 2; r0 |= r2; NZ(r0);
L_8032AAC: cyc -= 2; w8(r4 + 27, r0);
L_8032AAE: cyc -= 2; r0 = rd8(r4 + 25);
L_8032AB0: cyc -= 2; r1 &= r0; NZ(r1);
L_8032AB2: cyc -= 2; r1 |= r2; NZ(r1);
L_8032AB4: cyc -= 2; w8(r4 + 25, r1);
L_8032AB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032AB8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8032ABA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8032ABC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8032ABE: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8032AC0: cyc -= 2; r0 = rd8(r2 + 0);
L_8032AC2: cyc -= 2; CMP(r0, 0x1u);
L_8032AC4: cyc -= 2; if (fz) goto L_8032B08;
L_8032AC6: cyc -= 2; CMP(r0, 0x1u);
L_8032AC8: cyc -= 2; if (!fz && fn == fv) goto L_8032AD0;
L_8032ACA: cyc -= 2; CMP(r0, 0x0u);
L_8032ACC: cyc -= 2; if (fz) goto L_8032AD6;
L_8032ACE: cyc -= 2; goto L_8032BEA;
L_8032AD0: cyc -= 2; CMP(r0, 0x2u);
L_8032AD2: cyc -= 2; if (fz) goto L_8032B32;
L_8032AD4: cyc -= 2; goto L_8032BEA;
L_8032AD6: cyc -= 2; r1 = rd8(r5 + 14);
L_8032AD8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8032ADA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8032ADC: cyc -= 2; r0 &= r1; NZ(r0);
L_8032ADE: cyc -= 2; CMP(r0, 0x0u);
L_8032AE0: cyc -= 2; if (fz) goto L_8032AE8;
L_8032AE2: cyc -= 2; r0 = ldr16(r5 + 54);
L_8032AE4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032AE6: cyc -= 2; w16(r5 + 54, r0);
L_8032AE8: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8032AEA: cyc -= 2; w8(r5 + 14, r0);
L_8032AEC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032AEE: cyc -= 2; CMP(r0, 0x0u);
L_8032AF0: cyc -= 2; if (!fz) goto L_8032BEA;
L_8032AF2: cyc -= 2; w8(r2 + 0, r3);
L_8032AF4: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8032AF6: cyc -= 2; w8(r5 + 14, r0);
L_8032AF8: cyc -= 2; r0 = rd8(r5 + 16);
L_8032AFA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8032AFC: cyc -= 2; r0 |= r1; NZ(r0);
L_8032AFE: cyc -= 2; w8(r5 + 16, r0);
L_8032B00: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8032B02: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8032B04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8032B06: cyc -= 2; goto L_8032B28;
L_8032B08: cyc -= 2; r0 = rd8(r5 + 14);
L_8032B0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032B0C: cyc -= 2; w8(r5 + 14, r0);
L_8032B0E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032B10: cyc -= 2; CMP(r0, 0x0u);
L_8032B12: cyc -= 2; if (!fz) goto L_8032BEA;
L_8032B14: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8032B16: cyc -= 2; w8(r2 + 0, r0);
L_8032B18: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8032B1A: cyc -= 2; w8(r5 + 14, r0);
L_8032B1C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8032B1E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8032B20: cyc -= 2; w16(r5 + 36, r0);
L_8032B22: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8032B24: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8032B26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032B28: cyc -= 2; w8(r1 + 0, r0);
L_8032B2A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032B2C: cyc -= 2; r14 = 0x8031B30u;
L_8032B2E: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8032B31u; pc = t & ~1u; goto out; }
L_8032B30: cyc -= 2; goto L_8032BEA;
L_8032B32: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8032B34: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8032B36: cyc -= 2; r0 = ldr16(r1 + 0);
L_8032B38: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032B3A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8032B3C: cyc -= 2; w16(r1 + 0, r0);
L_8032B3E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8032B40: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8032B42: cyc -= 2; CMP(r0, 0x0u);
L_8032B44: cyc -= 2; if (!fz) goto L_8032B74;
L_8032B46: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8032B48: cyc -= 2; w8(r5 + 12, r0);
L_8032B4A: cyc -= 2; w8(r2 + 0, r3);
L_8032B4C: cyc -= 2; w8(r5 + 14, r3);
L_8032B4E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8032B50: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8032B52: cyc -= 2; w16(r5 + 36, r0);
L_8032B54: cyc -= 2; r2 = rd8(r5 + 21);
L_8032B56: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8032B58: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8032B5A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8032B5C: cyc -= 2; r0 &= r1; NZ(r0);
L_8032B5E: cyc -= 2; CMP(r0, 0x0u);
L_8032B60: cyc -= 2; if (fz) goto L_8032B6C;
L_8032B62: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8032B64: cyc -= 2; SUBS(r0, r0, r2);
L_8032B66: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8032B68: cyc -= 2; r0 &= r1; NZ(r0);
L_8032B6A: cyc -= 2; w8(r5 + 21, r0);
L_8032B6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032B6E: cyc -= 2; r14 = 0x8031B72u;
L_8032B70: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x8032B73u; pc = t & ~1u; goto out; }
L_8032B72: cyc -= 2; goto L_8032BE4;
L_8032B74: cyc -= 2; r0 = rd8(r5 + 14);
L_8032B76: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032B78: cyc -= 2; w8(r5 + 14, r0);
L_8032B7A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032B7C: cyc -= 2; CMP(r0, 0x0u);
L_8032B7E: cyc -= 2; if (!fz) goto L_8032BE4;
L_8032B80: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8032B82: cyc -= 2; w8(r5 + 14, r0);
L_8032B84: cyc -= 2; r0 = rd8(r5 + 21);
L_8032B86: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8032B88: cyc -= 2; ADDS(r4, r4, 0x80u);
L_8032B8A: cyc -= 2; w8(r4 + 0, r0);
L_8032B8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032B8E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8032B90: cyc -= 2; r14 = 0x8049B94u;
L_8032B92: cyc -= 2; { u32 t = r14 + 268; r14 = 0x8032B95u; pc = t & ~1u; goto out; }
L_8032B94: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8032B96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032B98: cyc -= 2; r14 = 0x8003B9Cu;
L_8032B9A: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x8032B9Du; pc = t & ~1u; goto out; }
L_8032B9C: cyc -= 2; r3 = rd8(r5 + 21);
L_8032B9E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8032BA0: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8032BA2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8032BA4: cyc -= 2; r0 &= r1; NZ(r0);
L_8032BA6: cyc -= 2; CMP(r0, 0x0u);
L_8032BA8: cyc -= 2; if (fz) goto L_8032BC6;
L_8032BAA: cyc -= 2; r0 = rd8(r4 + 0);
L_8032BAC: cyc -= 2; CMP(r0, 0x10u);
L_8032BAE: cyc -= 2; if (!fz) goto L_8032BBE;
L_8032BB0: cyc -= 2; r3 &= r0; NZ(r3);
L_8032BB2: cyc -= 2; CMP(r3, 0x0u);
L_8032BB4: cyc -= 2; if (fz) goto L_8032BBA;
L_8032BB6: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8032BB8: cyc -= 2; goto L_8032BBC;
L_8032BBA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8032BBC: cyc -= 2; w8(r4 + 0, r0);
L_8032BBE: cyc -= 2; r0 = rd8(r4 + 0);
L_8032BC0: cyc -= 2; w8(r5 + 21, r0);
L_8032BC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8032BC4: cyc -= 2; w16(r6 + 0, r0);
L_8032BC6: cyc -= 2; r2 = rd8(r4 + 0);
L_8032BC8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8032BCA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8032BCC: cyc -= 2; r1 &= r2; NZ(r1);
L_8032BCE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8032BD0: cyc -= 2; r2 = rd8(r5 + 21);
L_8032BD2: cyc -= 2; r0 &= r2; NZ(r0);
L_8032BD4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032BD6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v >> 28; NZ(r2); }
L_8032BD8: cyc -= 2; CMP(r1, r0);
L_8032BDA: cyc -= 2; if (fz) goto L_8032BE4;
L_8032BDC: cyc -= 2; ADDS(r1, r2, 0x4u);
L_8032BDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032BE0: cyc -= 2; r14 = 0x8003BE4u;
L_8032BE2: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8032BE5u; pc = t & ~1u; goto out; }
L_8032BE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032BE6: cyc -= 2; r14 = 0x8031BEAu;
L_8032BE8: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8032BEBu; pc = t & ~1u; goto out; }
L_8032BEA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032BEC: cyc -= 2; r14 = 0x8003BF0u;
L_8032BEE: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8032BF1u; pc = t & ~1u; goto out; }
L_8032BF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1549(void)
{
    REGS();
    switch (pc) {
    case 0x8032BF4u: goto L_8032BF4;
    case 0x8032BF6u: goto L_8032BF6;
    case 0x8032BF8u: goto L_8032BF8;
    case 0x8032BFAu: goto L_8032BFA;
    case 0x8032BFCu: goto L_8032BFC;
    case 0x8032BFEu: goto L_8032BFE;
    case 0x8032C00u: goto L_8032C00;
    case 0x8032C02u: goto L_8032C02;
    case 0x8032C04u: goto L_8032C04;
    case 0x8032C06u: goto L_8032C06;
    case 0x8032C08u: goto L_8032C08;
    case 0x8032C0Au: goto L_8032C0A;
    case 0x8032C0Cu: goto L_8032C0C;
    default: goto bad;
    }
L_8032BF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032BF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032BF8: cyc -= 2; r1 = 0x80CE148u;
L_8032BFA: cyc -= 2; r14 = 0x8000BFEu;
L_8032BFC: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8032BFFu; pc = t & ~1u; goto out; }
L_8032BFE: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8032C00: cyc -= 2; SUBS(r3, 0u, r3);
L_8032C02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032C04: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8032C06: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8032C08: cyc -= 2; r14 = 0x8049C0Cu;
L_8032C0A: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8032C0Du; pc = t & ~1u; goto out; }
L_8032C0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032C0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1550(void)
{
    REGS();
    switch (pc) {
    case 0x8032C14u: goto L_8032C14;
    case 0x8032C16u: goto L_8032C16;
    case 0x8032C18u: goto L_8032C18;
    case 0x8032C1Au: goto L_8032C1A;
    case 0x8032C1Cu: goto L_8032C1C;
    case 0x8032C1Eu: goto L_8032C1E;
    case 0x8032C20u: goto L_8032C20;
    case 0x8032C22u: goto L_8032C22;
    case 0x8032C24u: goto L_8032C24;
    default: goto bad;
    }
L_8032C14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032C16: cyc -= 2; r2 = 0x80CE160u;
L_8032C18: cyc -= 2; r1 = rd8(r0 + 12);
L_8032C1A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8032C1C: cyc -= 2; ADDS(r1, r1, r2);
L_8032C1E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8032C20: cyc -= 2; r14 = 0x8000C24u;
L_8032C22: cyc -= 2; { u32 t = r14 + 792; r14 = 0x8032C25u; pc = t & ~1u; goto out; }
L_8032C24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032C26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1551(void)
{
    REGS();
    switch (pc) {
    case 0x8032C2Cu: goto L_8032C2C;
    case 0x8032C2Eu: goto L_8032C2E;
    case 0x8032C30u: goto L_8032C30;
    case 0x8032C32u: goto L_8032C32;
    case 0x8032C34u: goto L_8032C34;
    case 0x8032C36u: goto L_8032C36;
    case 0x8032C38u: goto L_8032C38;
    case 0x8032C3Au: goto L_8032C3A;
    case 0x8032C3Cu: goto L_8032C3C;
    case 0x8032C3Eu: goto L_8032C3E;
    case 0x8032C40u: goto L_8032C40;
    case 0x8032C42u: goto L_8032C42;
    case 0x8032C44u: goto L_8032C44;
    case 0x8032C46u: goto L_8032C46;
    case 0x8032C48u: goto L_8032C48;
    case 0x8032C4Au: goto L_8032C4A;
    case 0x8032C4Cu: goto L_8032C4C;
    case 0x8032C4Eu: goto L_8032C4E;
    case 0x8032C50u: goto L_8032C50;
    case 0x8032C52u: goto L_8032C52;
    case 0x8032C54u: goto L_8032C54;
    case 0x8032C56u: goto L_8032C56;
    case 0x8032C58u: goto L_8032C58;
    case 0x8032C5Au: goto L_8032C5A;
    case 0x8032C5Cu: goto L_8032C5C;
    case 0x8032C5Eu: goto L_8032C5E;
    case 0x8032C60u: goto L_8032C60;
    case 0x8032C62u: goto L_8032C62;
    case 0x8032C64u: goto L_8032C64;
    case 0x8032C66u: goto L_8032C66;
    case 0x8032C68u: goto L_8032C68;
    case 0x8032C6Au: goto L_8032C6A;
    case 0x8032C6Cu: goto L_8032C6C;
    case 0x8032C6Eu: goto L_8032C6E;
    case 0x8032C70u: goto L_8032C70;
    case 0x8032C72u: goto L_8032C72;
    case 0x8032C74u: goto L_8032C74;
    case 0x8032C76u: goto L_8032C76;
    case 0x8032C78u: goto L_8032C78;
    case 0x8032C7Au: goto L_8032C7A;
    case 0x8032C7Cu: goto L_8032C7C;
    case 0x8032C7Eu: goto L_8032C7E;
    case 0x8032C80u: goto L_8032C80;
    case 0x8032C82u: goto L_8032C82;
    case 0x8032C84u: goto L_8032C84;
    case 0x8032C86u: goto L_8032C86;
    case 0x8032C88u: goto L_8032C88;
    case 0x8032C8Au: goto L_8032C8A;
    case 0x8032C8Cu: goto L_8032C8C;
    case 0x8032C8Eu: goto L_8032C8E;
    case 0x8032C90u: goto L_8032C90;
    case 0x8032C92u: goto L_8032C92;
    case 0x8032C94u: goto L_8032C94;
    case 0x8032C96u: goto L_8032C96;
    default: goto bad;
    }
L_8032C2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8032C2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032C30: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8032C32: cyc -= 2; r0 = rd8(r0 + 0);
L_8032C34: cyc -= 2; CMP(r0, 0x0u);
L_8032C36: cyc -= 2; if (fz) goto L_8032C40;
L_8032C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032C3A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8032C3C: cyc -= 2; r14 = 0x8049C40u;
L_8032C3E: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8032C41u; pc = t & ~1u; goto out; }
L_8032C40: cyc -= 2; r1 = 0x80CE148u;
L_8032C42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032C44: cyc -= 2; r14 = 0x8049C48u;
L_8032C46: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8032C49u; pc = t & ~1u; goto out; }
L_8032C48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032C4A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8032C4C: cyc -= 2; r1 = rd8(r0 + 0);
L_8032C4E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8032C50: cyc -= 2; r0 &= r1; NZ(r0);
L_8032C52: cyc -= 2; CMP(r0, 0x0u);
L_8032C54: cyc -= 2; if (fz) { pc = 0x8032CBAu; goto out; }
L_8032C56: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8032C58: cyc -= 2; r0 &= r1; NZ(r0);
L_8032C5A: cyc -= 2; CMP(r0, 0x3u);
L_8032C5C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8032CACu; goto out; }
L_8032C5E: cyc -= 2; CMP(r0, 0x2u);
L_8032C60: cyc -= 2; if (fn != fv) { pc = 0x8032CACu; goto out; }
L_8032C62: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8032C64: cyc -= 2; w8(r4 + 12, r0);
L_8032C66: cyc -= 2; r0 = rd8(r4 + 10);
L_8032C68: cyc -= 2; r1 = 0xC8u; NZ(r1);
L_8032C6A: cyc -= 2; CMP(r0, 0x0u);
L_8032C6C: cyc -= 2; if (fz) goto L_8032C70;
L_8032C6E: cyc -= 2; r1 = 0x5Au; NZ(r1);
L_8032C70: cyc -= 2; w8(r4 + 14, r1);
L_8032C72: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8032C74: cyc -= 2; w8(r4 + 15, r0);
L_8032C76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8032C78: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8032C7A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8032C7C: cyc -= 2; w8(r1 + 0, r0);
L_8032C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032C80: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8032C82: cyc -= 2; r0 = rd8(r0 + 0);
L_8032C84: cyc -= 2; w8(r4 + 21, r0);
L_8032C86: cyc -= 2; r5 = rd8(r4 + 21);
L_8032C88: cyc -= 2; r14 = 0x8000C8Cu;
L_8032C8A: cyc -= 2; { u32 t = r14 + 524; r14 = 0x8032C8Du; pc = t & ~1u; goto out; }
L_8032C8C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8032C8E: cyc -= 2; r1 &= r0; NZ(r1);
L_8032C90: cyc -= 2; CMP(r1, 0x0u);
L_8032C92: cyc -= 2; if (fz) { pc = 0x8032C9Cu; goto out; }
L_8032C94: cyc -= 2; ADDS(r2, r5, 0x4u);
L_8032C96: cyc -= 2; { pc = 0x8032CA0u; goto out; }
    pc = 0x8032C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1552(void)
{
    REGS();
    switch (pc) {
    case 0x8032C9Cu: goto L_8032C9C;
    case 0x8032C9Eu: goto L_8032C9E;
    case 0x8032CA0u: goto L_8032CA0;
    case 0x8032CA2u: goto L_8032CA2;
    case 0x8032CA4u: goto L_8032CA4;
    case 0x8032CA6u: goto L_8032CA6;
    case 0x8032CA8u: goto L_8032CA8;
    case 0x8032CAAu: goto L_8032CAA;
    case 0x8032CACu: goto L_8032CAC;
    case 0x8032CAEu: goto L_8032CAE;
    case 0x8032CB0u: goto L_8032CB0;
    case 0x8032CB2u: goto L_8032CB2;
    case 0x8032CB4u: goto L_8032CB4;
    case 0x8032CB6u: goto L_8032CB6;
    case 0x8032CB8u: goto L_8032CB8;
    case 0x8032CBAu: goto L_8032CBA;
    case 0x8032CBCu: goto L_8032CBC;
    case 0x8032CBEu: goto L_8032CBE;
    case 0x8032CC0u: goto L_8032CC0;
    case 0x8032CC2u: goto L_8032CC2;
    case 0x8032CC4u: goto L_8032CC4;
    case 0x8032CC6u: goto L_8032CC6;
    case 0x8032CC8u: goto L_8032CC8;
    case 0x8032CCAu: goto L_8032CCA;
    case 0x8032CCCu: goto L_8032CCC;
    case 0x8032CCEu: goto L_8032CCE;
    case 0x8032CD0u: goto L_8032CD0;
    case 0x8032CD2u: goto L_8032CD2;
    case 0x8032CD4u: goto L_8032CD4;
    case 0x8032CD6u: goto L_8032CD6;
    case 0x8032CD8u: goto L_8032CD8;
    case 0x8032CDAu: goto L_8032CDA;
    case 0x8032CDCu: goto L_8032CDC;
    case 0x8032CDEu: goto L_8032CDE;
    case 0x8032CE0u: goto L_8032CE0;
    case 0x8032CE2u: goto L_8032CE2;
    case 0x8032CE4u: goto L_8032CE4;
    case 0x8032CE6u: goto L_8032CE6;
    case 0x8032CE8u: goto L_8032CE8;
    case 0x8032CEAu: goto L_8032CEA;
    case 0x8032CECu: goto L_8032CEC;
    default: goto bad;
    }
L_8032C9C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8032C9E: cyc -= 2; ADDS(r2, r2, 0x1Cu);
L_8032CA0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8032CA2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8032CA4: cyc -= 2; r0 &= r2; NZ(r0);
L_8032CA6: cyc -= 2; w8(r4 + 21, r0);
L_8032CA8: cyc -= 2; w16(r4 + 36, r1);
L_8032CAA: cyc -= 2; goto L_8032CBA;
L_8032CAC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8032CAE: cyc -= 2; w8(r4 + 12, r0);
L_8032CB0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032CB2: cyc -= 2; w8(r4 + 15, r0);
L_8032CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032CB6: cyc -= 2; r14 = 0x8032CBAu;
L_8032CB8: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8032CBBu; pc = t & ~1u; goto out; }
L_8032CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032CBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032CBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032CC0: cyc -= 2; r0 = rd8(r4 + 15);
L_8032CC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032CC4: cyc -= 2; w8(r4 + 15, r0);
L_8032CC6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032CC8: cyc -= 2; CMP(r0, 0x0u);
L_8032CCA: cyc -= 2; if (!fz) goto L_8032CE6;
L_8032CCC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8032CCE: cyc -= 2; w8(r4 + 15, r0);
L_8032CD0: cyc -= 2; r0 = rd8(r4 + 20);
L_8032CD2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8032CD4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8032CD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8032CD8: cyc -= 2; w8(r4 + 20, r0);
L_8032CDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032CDC: cyc -= 2; r14 = 0x8032CE0u;
L_8032CDE: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8032CE1u; pc = t & ~1u; goto out; }
L_8032CE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032CE2: cyc -= 2; r14 = 0x8032CE6u;
L_8032CE4: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x8032CE7u; pc = t & ~1u; goto out; }
L_8032CE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032CE8: cyc -= 2; r14 = 0x8000CECu;
L_8032CEA: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8032CEDu; pc = t & ~1u; goto out; }
L_8032CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1553(void)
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

void rec_1554(void)
{
    REGS();
    switch (pc) {
    case 0x8032CF4u: goto L_8032CF4;
    case 0x8032CF6u: goto L_8032CF6;
    case 0x8032CF8u: goto L_8032CF8;
    case 0x8032CFAu: goto L_8032CFA;
    case 0x8032CFCu: goto L_8032CFC;
    case 0x8032CFEu: goto L_8032CFE;
    case 0x8032D00u: goto L_8032D00;
    case 0x8032D02u: goto L_8032D02;
    case 0x8032D04u: goto L_8032D04;
    case 0x8032D06u: goto L_8032D06;
    case 0x8032D08u: goto L_8032D08;
    case 0x8032D0Au: goto L_8032D0A;
    case 0x8032D0Cu: goto L_8032D0C;
    case 0x8032D0Eu: goto L_8032D0E;
    case 0x8032D10u: goto L_8032D10;
    case 0x8032D12u: goto L_8032D12;
    case 0x8032D14u: goto L_8032D14;
    case 0x8032D16u: goto L_8032D16;
    case 0x8032D18u: goto L_8032D18;
    case 0x8032D1Au: goto L_8032D1A;
    case 0x8032D1Cu: goto L_8032D1C;
    case 0x8032D1Eu: goto L_8032D1E;
    case 0x8032D20u: goto L_8032D20;
    case 0x8032D22u: goto L_8032D22;
    case 0x8032D24u: goto L_8032D24;
    case 0x8032D26u: goto L_8032D26;
    case 0x8032D28u: goto L_8032D28;
    case 0x8032D2Au: goto L_8032D2A;
    case 0x8032D2Cu: goto L_8032D2C;
    case 0x8032D2Eu: goto L_8032D2E;
    case 0x8032D30u: goto L_8032D30;
    case 0x8032D32u: goto L_8032D32;
    default: goto bad;
    }
L_8032CF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032CF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032CF8: cyc -= 2; r14 = 0x8049CFCu;
L_8032CFA: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x8032CFDu; pc = t & ~1u; goto out; }
L_8032CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032CFE: cyc -= 2; r14 = 0x8032D02u;
L_8032D00: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8032D03u; pc = t & ~1u; goto out; }
L_8032D02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032D04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032D06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032D08: cyc -= 2; r0 = rd8(r4 + 14);
L_8032D0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032D0C: cyc -= 2; w8(r4 + 14, r0);
L_8032D0E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032D10: cyc -= 2; CMP(r0, 0x0u);
L_8032D12: cyc -= 2; if (!fz) goto L_8032D1C;
L_8032D14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D16: cyc -= 2; r14 = 0x8032D1Au;
L_8032D18: cyc -= 2; { u32 t = r14 + 806; r14 = 0x8032D1Bu; pc = t & ~1u; goto out; }
L_8032D1A: cyc -= 2; goto L_8032D2C;
L_8032D1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D1E: cyc -= 2; r14 = 0x8032D22u;
L_8032D20: cyc -= 2; { u32 t = r14 + 1474; r14 = 0x8032D23u; pc = t & ~1u; goto out; }
L_8032D22: cyc -= 2; CMP(r0, 0x0u);
L_8032D24: cyc -= 2; if (fz) goto L_8032D2C;
L_8032D26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D28: cyc -= 2; r14 = 0x8032D2Cu;
L_8032D2A: cyc -= 2; { u32 t = r14 + 852; r14 = 0x8032D2Du; pc = t & ~1u; goto out; }
L_8032D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D2E: cyc -= 2; r14 = 0x8032D32u;
L_8032D30: cyc -= 2; { u32 t = r14 + 434; r14 = 0x8032D33u; pc = t & ~1u; goto out; }
L_8032D32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1555(void)
{
    REGS();
    switch (pc) {
    case 0x8032D34u: goto L_8032D34;
    case 0x8032D36u: goto L_8032D36;
    case 0x8032D38u: goto L_8032D38;
    case 0x8032D3Au: goto L_8032D3A;
    case 0x8032D3Cu: goto L_8032D3C;
    case 0x8032D3Eu: goto L_8032D3E;
    case 0x8032D40u: goto L_8032D40;
    case 0x8032D42u: goto L_8032D42;
    case 0x8032D44u: goto L_8032D44;
    case 0x8032D46u: goto L_8032D46;
    case 0x8032D48u: goto L_8032D48;
    case 0x8032D4Au: goto L_8032D4A;
    case 0x8032D4Cu: goto L_8032D4C;
    case 0x8032D4Eu: goto L_8032D4E;
    case 0x8032D50u: goto L_8032D50;
    default: goto bad;
    }
L_8032D34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032D36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032D38: cyc -= 2; r0 = rd8(r4 + 14);
L_8032D3A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032D3C: cyc -= 2; w8(r4 + 14, r0);
L_8032D3E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032D40: cyc -= 2; CMP(r0, 0x0u);
L_8032D42: cyc -= 2; if (!fz) goto L_8032D4A;
L_8032D44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D46: cyc -= 2; r14 = 0x8032D4Au;
L_8032D48: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8032D4Bu; pc = t & ~1u; goto out; }
L_8032D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D4C: cyc -= 2; r14 = 0x8032D50u;
L_8032D4E: cyc -= 2; { u32 t = r14 + 376; r14 = 0x8032D51u; pc = t & ~1u; goto out; }
L_8032D50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032D52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1556(void)
{
    REGS();
    switch (pc) {
    case 0x8032D54u: goto L_8032D54;
    case 0x8032D56u: goto L_8032D56;
    case 0x8032D58u: goto L_8032D58;
    case 0x8032D5Au: goto L_8032D5A;
    case 0x8032D5Cu: goto L_8032D5C;
    case 0x8032D5Eu: goto L_8032D5E;
    case 0x8032D60u: goto L_8032D60;
    case 0x8032D62u: goto L_8032D62;
    case 0x8032D64u: goto L_8032D64;
    case 0x8032D66u: goto L_8032D66;
    case 0x8032D68u: goto L_8032D68;
    case 0x8032D6Au: goto L_8032D6A;
    case 0x8032D6Cu: goto L_8032D6C;
    case 0x8032D6Eu: goto L_8032D6E;
    case 0x8032D70u: goto L_8032D70;
    case 0x8032D72u: goto L_8032D72;
    case 0x8032D74u: goto L_8032D74;
    case 0x8032D76u: goto L_8032D76;
    case 0x8032D78u: goto L_8032D78;
    case 0x8032D7Au: goto L_8032D7A;
    case 0x8032D7Cu: goto L_8032D7C;
    case 0x8032D7Eu: goto L_8032D7E;
    case 0x8032D80u: goto L_8032D80;
    case 0x8032D82u: goto L_8032D82;
    case 0x8032D84u: goto L_8032D84;
    case 0x8032D86u: goto L_8032D86;
    case 0x8032D88u: goto L_8032D88;
    case 0x8032D8Au: goto L_8032D8A;
    case 0x8032D8Cu: goto L_8032D8C;
    case 0x8032D8Eu: goto L_8032D8E;
    case 0x8032D90u: goto L_8032D90;
    case 0x8032D92u: goto L_8032D92;
    case 0x8032D94u: goto L_8032D94;
    case 0x8032D96u: goto L_8032D96;
    case 0x8032D98u: goto L_8032D98;
    case 0x8032D9Au: goto L_8032D9A;
    case 0x8032D9Cu: goto L_8032D9C;
    case 0x8032D9Eu: goto L_8032D9E;
    case 0x8032DA0u: goto L_8032DA0;
    case 0x8032DA2u: goto L_8032DA2;
    case 0x8032DA4u: goto L_8032DA4;
    case 0x8032DA6u: goto L_8032DA6;
    case 0x8032DA8u: goto L_8032DA8;
    case 0x8032DAAu: goto L_8032DAA;
    case 0x8032DACu: goto L_8032DAC;
    case 0x8032DAEu: goto L_8032DAE;
    case 0x8032DB0u: goto L_8032DB0;
    case 0x8032DB2u: goto L_8032DB2;
    case 0x8032DB4u: goto L_8032DB4;
    case 0x8032DB6u: goto L_8032DB6;
    case 0x8032DB8u: goto L_8032DB8;
    case 0x8032DBAu: goto L_8032DBA;
    case 0x8032DBCu: goto L_8032DBC;
    case 0x8032DBEu: goto L_8032DBE;
    case 0x8032DC0u: goto L_8032DC0;
    case 0x8032DC2u: goto L_8032DC2;
    case 0x8032DC4u: goto L_8032DC4;
    case 0x8032DC6u: goto L_8032DC6;
    case 0x8032DC8u: goto L_8032DC8;
    case 0x8032DCAu: goto L_8032DCA;
    case 0x8032DCCu: goto L_8032DCC;
    case 0x8032DCEu: goto L_8032DCE;
    default: goto bad;
    }
L_8032D54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032D56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032D58: cyc -= 2; r0 = rd8(r4 + 14);
L_8032D5A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032D5C: cyc -= 2; w8(r4 + 14, r0);
L_8032D5E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032D60: cyc -= 2; CMP(r0, 0x0u);
L_8032D62: cyc -= 2; if (!fz) goto L_8032DBC;
L_8032D64: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032D66: cyc -= 2; w8(r4 + 12, r0);
L_8032D68: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8032D6A: cyc -= 2; w8(r4 + 15, r0);
L_8032D6C: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8032D6E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8032D70: cyc -= 2; w16(r4 + 36, r0);
L_8032D72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032D74: cyc -= 2; r14 = 0x8032D78u;
L_8032D76: cyc -= 2; { u32 t = r14 + 956; r14 = 0x8032D79u; pc = t & ~1u; goto out; }
L_8032D78: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8032D7A: cyc -= 2; ADDS(r2, r2, 0x82u);
L_8032D7C: cyc -= 2; r1 = rd8(r2 + 0);
L_8032D7E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8032D80: cyc -= 2; r0 &= r1; NZ(r0);
L_8032D82: cyc -= 2; CMP(r0, 0x0u);
L_8032D84: cyc -= 2; if (fz) goto L_8032D98;
L_8032D86: cyc -= 2; r0 = rd8(r4 + 21);
L_8032D88: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_8032D8A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8032D8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8032D8E: cyc -= 2; w8(r4 + 21, r0);
L_8032D90: cyc -= 2; r1 = rd8(r2 + 0);
L_8032D92: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8032D94: cyc -= 2; r0 &= r1; NZ(r0);
L_8032D96: cyc -= 2; goto L_8032DA8;
L_8032D98: cyc -= 2; r0 = rd8(r4 + 21);
L_8032D9A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8032D9C: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8032D9E: cyc -= 2; r0 &= r1; NZ(r0);
L_8032DA0: cyc -= 2; w8(r4 + 21, r0);
L_8032DA2: cyc -= 2; r0 = rd8(r2 + 0);
L_8032DA4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8032DA6: cyc -= 2; r0 |= r1; NZ(r0);
L_8032DA8: cyc -= 2; w8(r2 + 0, r0);
L_8032DAA: cyc -= 2; r0 = rd8(r4 + 21);
L_8032DAC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8032DAE: cyc -= 2; w8(r4 + 20, r0);
L_8032DB0: cyc -= 2; r1 = rd8(r4 + 20);
L_8032DB2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8032DB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DB6: cyc -= 2; r14 = 0x8003DBAu;
L_8032DB8: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8032DBBu; pc = t & ~1u; goto out; }
L_8032DBA: cyc -= 2; goto L_8032DCE;
L_8032DBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DBE: cyc -= 2; r14 = 0x8032DC2u;
L_8032DC0: cyc -= 2; { u32 t = r14 + 334; r14 = 0x8032DC3u; pc = t & ~1u; goto out; }
L_8032DC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DC4: cyc -= 2; r14 = 0x8032DC8u;
L_8032DC6: cyc -= 2; { u32 t = r14 + 928; r14 = 0x8032DC9u; pc = t & ~1u; goto out; }
L_8032DC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DCA: cyc -= 2; r14 = 0x8032DCEu;
L_8032DCC: cyc -= 2; { u32 t = r14 + 278; r14 = 0x8032DCFu; pc = t & ~1u; goto out; }
L_8032DCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032DD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1557(void)
{
    REGS();
    switch (pc) {
    case 0x8032DD0u: goto L_8032DD0;
    case 0x8032DD2u: goto L_8032DD2;
    case 0x8032DD4u: goto L_8032DD4;
    case 0x8032DD6u: goto L_8032DD6;
    case 0x8032DD8u: goto L_8032DD8;
    case 0x8032DDAu: goto L_8032DDA;
    case 0x8032DDCu: goto L_8032DDC;
    case 0x8032DDEu: goto L_8032DDE;
    case 0x8032DE0u: goto L_8032DE0;
    case 0x8032DE2u: goto L_8032DE2;
    case 0x8032DE4u: goto L_8032DE4;
    case 0x8032DE6u: goto L_8032DE6;
    case 0x8032DE8u: goto L_8032DE8;
    case 0x8032DEAu: goto L_8032DEA;
    case 0x8032DECu: goto L_8032DEC;
    case 0x8032DEEu: goto L_8032DEE;
    case 0x8032DF0u: goto L_8032DF0;
    case 0x8032DF2u: goto L_8032DF2;
    case 0x8032DF4u: goto L_8032DF4;
    case 0x8032DF6u: goto L_8032DF6;
    case 0x8032DF8u: goto L_8032DF8;
    case 0x8032DFAu: goto L_8032DFA;
    case 0x8032DFCu: goto L_8032DFC;
    case 0x8032DFEu: goto L_8032DFE;
    case 0x8032E00u: goto L_8032E00;
    case 0x8032E02u: goto L_8032E02;
    default: goto bad;
    }
L_8032DD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032DD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032DD4: cyc -= 2; r0 = rd8(r4 + 14);
L_8032DD6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032DD8: cyc -= 2; w8(r4 + 14, r0);
L_8032DDA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032DDC: cyc -= 2; CMP(r0, 0x0u);
L_8032DDE: cyc -= 2; if (!fz) goto L_8032DF0;
L_8032DE0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8032DE2: cyc -= 2; w8(r4 + 12, r0);
L_8032DE4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032DE6: cyc -= 2; w8(r4 + 15, r0);
L_8032DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DEA: cyc -= 2; r14 = 0x8032DEEu;
L_8032DEC: cyc -= 2; { u32 t = r14 + 774; r14 = 0x8032DEFu; pc = t & ~1u; goto out; }
L_8032DEE: cyc -= 2; goto L_8032E02;
L_8032DF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DF2: cyc -= 2; r14 = 0x8032DF6u;
L_8032DF4: cyc -= 2; { u32 t = r14 + 394; r14 = 0x8032DF7u; pc = t & ~1u; goto out; }
L_8032DF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DF8: cyc -= 2; r14 = 0x8032DFCu;
L_8032DFA: cyc -= 2; { u32 t = r14 + 876; r14 = 0x8032DFDu; pc = t & ~1u; goto out; }
L_8032DFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032DFE: cyc -= 2; r14 = 0x8032E02u;
L_8032E00: cyc -= 2; { u32 t = r14 + 226; r14 = 0x8032E03u; pc = t & ~1u; goto out; }
L_8032E02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032E04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1558(void)
{
    REGS();
    switch (pc) {
    case 0x8032E04u: goto L_8032E04;
    case 0x8032E06u: goto L_8032E06;
    case 0x8032E08u: goto L_8032E08;
    case 0x8032E0Au: goto L_8032E0A;
    case 0x8032E0Cu: goto L_8032E0C;
    case 0x8032E0Eu: goto L_8032E0E;
    case 0x8032E10u: goto L_8032E10;
    case 0x8032E12u: goto L_8032E12;
    case 0x8032E14u: goto L_8032E14;
    case 0x8032E16u: goto L_8032E16;
    case 0x8032E18u: goto L_8032E18;
    case 0x8032E1Au: goto L_8032E1A;
    case 0x8032E1Cu: goto L_8032E1C;
    case 0x8032E1Eu: goto L_8032E1E;
    case 0x8032E20u: goto L_8032E20;
    case 0x8032E22u: goto L_8032E22;
    case 0x8032E24u: goto L_8032E24;
    case 0x8032E26u: goto L_8032E26;
    case 0x8032E28u: goto L_8032E28;
    case 0x8032E2Au: goto L_8032E2A;
    case 0x8032E2Cu: goto L_8032E2C;
    case 0x8032E2Eu: goto L_8032E2E;
    case 0x8032E30u: goto L_8032E30;
    case 0x8032E32u: goto L_8032E32;
    case 0x8032E34u: goto L_8032E34;
    case 0x8032E36u: goto L_8032E36;
    case 0x8032E38u: goto L_8032E38;
    case 0x8032E3Au: goto L_8032E3A;
    case 0x8032E3Cu: goto L_8032E3C;
    case 0x8032E3Eu: goto L_8032E3E;
    case 0x8032E40u: goto L_8032E40;
    case 0x8032E42u: goto L_8032E42;
    case 0x8032E44u: goto L_8032E44;
    case 0x8032E46u: goto L_8032E46;
    case 0x8032E48u: goto L_8032E48;
    case 0x8032E4Au: goto L_8032E4A;
    case 0x8032E4Cu: goto L_8032E4C;
    default: goto bad;
    }
L_8032E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032E06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032E08: cyc -= 2; r0 = rd8(r4 + 14);
L_8032E0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032E0C: cyc -= 2; w8(r4 + 14, r0);
L_8032E0E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8032E10: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032E12: cyc -= 2; CMP(r0, 0x0u);
L_8032E14: cyc -= 2; if (!fz) goto L_8032E24;
L_8032E16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E18: cyc -= 2; r14 = 0x8032E1Cu;
L_8032E1A: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8032E1Du; pc = t & ~1u; goto out; }
L_8032E1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E1E: cyc -= 2; r14 = 0x8032E22u;
L_8032E20: cyc -= 2; { u32 t = r14 + 542; r14 = 0x8032E23u; pc = t & ~1u; goto out; }
L_8032E22: cyc -= 2; goto L_8032E40;
L_8032E24: cyc -= 2; r0 = rd8(r4 + 10);
L_8032E26: cyc -= 2; CMP(r0, 0x0u);
L_8032E28: cyc -= 2; if (!fz) goto L_8032E40;
L_8032E2A: cyc -= 2; r0 = rd8(r4 + 15);
L_8032E2C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032E2E: cyc -= 2; w8(r4 + 15, r0);
L_8032E30: cyc -= 2; r0 &= r1; NZ(r0);
L_8032E32: cyc -= 2; CMP(r0, 0x0u);
L_8032E34: cyc -= 2; if (!fz) goto L_8032E40;
L_8032E36: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032E38: cyc -= 2; w8(r4 + 15, r0);
L_8032E3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E3C: cyc -= 2; r14 = 0x8032E40u;
L_8032E3E: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8032E41u; pc = t & ~1u; goto out; }
L_8032E40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E42: cyc -= 2; r14 = 0x8032E46u;
L_8032E44: cyc -= 2; { u32 t = r14 + 802; r14 = 0x8032E47u; pc = t & ~1u; goto out; }
L_8032E46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E48: cyc -= 2; r14 = 0x80ADE4Cu;
L_8032E4A: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8032E4Du; pc = t & ~1u; goto out; }
L_8032E4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1559(void)
{
    REGS();
    switch (pc) {
    case 0x8032E50u: goto L_8032E50;
    case 0x8032E52u: goto L_8032E52;
    case 0x8032E54u: goto L_8032E54;
    case 0x8032E56u: goto L_8032E56;
    case 0x8032E58u: goto L_8032E58;
    case 0x8032E5Au: goto L_8032E5A;
    case 0x8032E5Cu: goto L_8032E5C;
    case 0x8032E5Eu: goto L_8032E5E;
    case 0x8032E60u: goto L_8032E60;
    case 0x8032E62u: goto L_8032E62;
    case 0x8032E64u: goto L_8032E64;
    case 0x8032E66u: goto L_8032E66;
    case 0x8032E68u: goto L_8032E68;
    case 0x8032E6Au: goto L_8032E6A;
    case 0x8032E6Cu: goto L_8032E6C;
    case 0x8032E6Eu: goto L_8032E6E;
    case 0x8032E70u: goto L_8032E70;
    case 0x8032E72u: goto L_8032E72;
    case 0x8032E74u: goto L_8032E74;
    case 0x8032E76u: goto L_8032E76;
    case 0x8032E78u: goto L_8032E78;
    case 0x8032E7Au: goto L_8032E7A;
    case 0x8032E7Cu: goto L_8032E7C;
    case 0x8032E7Eu: goto L_8032E7E;
    case 0x8032E80u: goto L_8032E80;
    case 0x8032E82u: goto L_8032E82;
    case 0x8032E84u: goto L_8032E84;
    case 0x8032E86u: goto L_8032E86;
    case 0x8032E88u: goto L_8032E88;
    case 0x8032E8Au: goto L_8032E8A;
    case 0x8032E8Cu: goto L_8032E8C;
    case 0x8032E8Eu: goto L_8032E8E;
    case 0x8032E90u: goto L_8032E90;
    case 0x8032E92u: goto L_8032E92;
    case 0x8032E94u: goto L_8032E94;
    case 0x8032E96u: goto L_8032E96;
    case 0x8032E98u: goto L_8032E98;
    case 0x8032E9Au: goto L_8032E9A;
    case 0x8032E9Cu: goto L_8032E9C;
    case 0x8032E9Eu: goto L_8032E9E;
    case 0x8032EA0u: goto L_8032EA0;
    default: goto bad;
    }
L_8032E50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8032E52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032E54: cyc -= 2; r14 = 0x80ADE58u;
L_8032E56: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8032E59u; pc = t & ~1u; goto out; }
L_8032E58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E5A: cyc -= 2; r14 = 0x8032E5Eu;
L_8032E5C: cyc -= 2; { u32 t = r14 + 106; r14 = 0x8032E5Fu; pc = t & ~1u; goto out; }
L_8032E5E: cyc -= 2; r0 = rd8(r4 + 15);
L_8032E60: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032E62: cyc -= 2; w8(r4 + 15, r0);
L_8032E64: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_8032E66: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032E68: cyc -= 2; CMP(r0, 0x0u);
L_8032E6A: cyc -= 2; if (!fz) goto L_8032E86;
L_8032E6C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8032E6E: cyc -= 2; w8(r4 + 15, r0);
L_8032E70: cyc -= 2; r0 = rd8(r4 + 20);
L_8032E72: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8032E74: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8032E76: cyc -= 2; r0 &= r1; NZ(r0);
L_8032E78: cyc -= 2; w8(r4 + 20, r0);
L_8032E7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E7C: cyc -= 2; r14 = 0x8032E80u;
L_8032E7E: cyc -= 2; { u32 t = r14 + 36; r14 = 0x8032E81u; pc = t & ~1u; goto out; }
L_8032E80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E82: cyc -= 2; r14 = 0x8032E86u;
L_8032E84: cyc -= 2; { u32 t = r14 + 738; r14 = 0x8032E87u; pc = t & ~1u; goto out; }
L_8032E86: cyc -= 2; r0 = rd8(r4 + 14);
L_8032E88: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032E8A: cyc -= 2; w8(r4 + 14, r0);
L_8032E8C: cyc -= 2; r0 &= r5; NZ(r0);
L_8032E8E: cyc -= 2; CMP(r0, 0x0u);
L_8032E90: cyc -= 2; if (!fz) goto L_8032EA0;
L_8032E92: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8032E94: cyc -= 2; w8(r4 + 12, r0);
L_8032E96: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032E98: cyc -= 2; w8(r4 + 15, r0);
L_8032E9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032E9C: cyc -= 2; r14 = 0x8032EA0u;
L_8032E9E: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8032EA1u; pc = t & ~1u; goto out; }
L_8032EA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032EA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1560(void)
{
    REGS();
    switch (pc) {
    case 0x8032EA4u: goto L_8032EA4;
    case 0x8032EA6u: goto L_8032EA6;
    case 0x8032EA8u: goto L_8032EA8;
    case 0x8032EAAu: goto L_8032EAA;
    case 0x8032EACu: goto L_8032EAC;
    case 0x8032EAEu: goto L_8032EAE;
    case 0x8032EB0u: goto L_8032EB0;
    case 0x8032EB2u: goto L_8032EB2;
    case 0x8032EB4u: goto L_8032EB4;
    case 0x8032EB6u: goto L_8032EB6;
    case 0x8032EB8u: goto L_8032EB8;
    case 0x8032EBAu: goto L_8032EBA;
    case 0x8032EBCu: goto L_8032EBC;
    case 0x8032EBEu: goto L_8032EBE;
    case 0x8032EC0u: goto L_8032EC0;
    case 0x8032EC2u: goto L_8032EC2;
    case 0x8032EC4u: goto L_8032EC4;
    default: goto bad;
    }
L_8032EA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032EA6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8032EA8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8032EAA: cyc -= 2; r0 = rd8(r0 + 0);
L_8032EAC: cyc -= 2; CMP(r0, 0x0u);
L_8032EAE: cyc -= 2; if (!fz) goto L_8032EB8;
L_8032EB0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8032EB2: cyc -= 2; r0 = rd8(r2 + 20);
L_8032EB4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8032EB6: cyc -= 2; goto L_8032EBC;
L_8032EB8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8032EBA: cyc -= 2; r0 = rd8(r2 + 20);
L_8032EBC: cyc -= 2; ADDS(r1, r1, r0);
L_8032EBE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8032EC0: cyc -= 2; r14 = 0x8003EC4u;
L_8032EC2: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8032EC5u; pc = t & ~1u; goto out; }
L_8032EC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1561(void)
{
    REGS();
    switch (pc) {
    case 0x8032EC8u: goto L_8032EC8;
    case 0x8032ECAu: goto L_8032ECA;
    case 0x8032ECCu: goto L_8032ECC;
    case 0x8032ECEu: goto L_8032ECE;
    case 0x8032ED0u: goto L_8032ED0;
    case 0x8032ED2u: goto L_8032ED2;
    case 0x8032ED4u: goto L_8032ED4;
    case 0x8032ED6u: goto L_8032ED6;
    case 0x8032ED8u: goto L_8032ED8;
    case 0x8032EDAu: goto L_8032EDA;
    case 0x8032EDCu: goto L_8032EDC;
    case 0x8032EDEu: goto L_8032EDE;
    case 0x8032EE0u: goto L_8032EE0;
    default: goto bad;
    }
L_8032EC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032ECA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032ECC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8032ECE: cyc -= 2; r0 = rd8(r0 + 0);
L_8032ED0: cyc -= 2; CMP(r0, 0x2u);
L_8032ED2: cyc -= 2; if (!fz) goto L_8032EDA;
L_8032ED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032ED6: cyc -= 2; r14 = 0x8003EDAu;
L_8032ED8: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8032EDBu; pc = t & ~1u; goto out; }
L_8032EDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032EDC: cyc -= 2; r14 = 0x8003EE0u;
L_8032EDE: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x8032EE1u; pc = t & ~1u; goto out; }
L_8032EE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1562(void)
{
    REGS();
    switch (pc) {
    case 0x8032EE4u: goto L_8032EE4;
    case 0x8032EE6u: goto L_8032EE6;
    case 0x8032EE8u: goto L_8032EE8;
    case 0x8032EEAu: goto L_8032EEA;
    case 0x8032EECu: goto L_8032EEC;
    case 0x8032EEEu: goto L_8032EEE;
    case 0x8032EF0u: goto L_8032EF0;
    case 0x8032EF2u: goto L_8032EF2;
    case 0x8032EF4u: goto L_8032EF4;
    case 0x8032EF6u: goto L_8032EF6;
    case 0x8032EF8u: goto L_8032EF8;
    case 0x8032EFAu: goto L_8032EFA;
    case 0x8032EFCu: goto L_8032EFC;
    case 0x8032EFEu: goto L_8032EFE;
    case 0x8032F00u: goto L_8032F00;
    case 0x8032F02u: goto L_8032F02;
    case 0x8032F04u: goto L_8032F04;
    case 0x8032F06u: goto L_8032F06;
    case 0x8032F08u: goto L_8032F08;
    case 0x8032F0Au: goto L_8032F0A;
    case 0x8032F0Cu: goto L_8032F0C;
    case 0x8032F0Eu: goto L_8032F0E;
    case 0x8032F10u: goto L_8032F10;
    case 0x8032F12u: goto L_8032F12;
    case 0x8032F14u: goto L_8032F14;
    case 0x8032F16u: goto L_8032F16;
    case 0x8032F18u: goto L_8032F18;
    case 0x8032F1Au: goto L_8032F1A;
    case 0x8032F1Cu: goto L_8032F1C;
    case 0x8032F1Eu: goto L_8032F1E;
    case 0x8032F20u: goto L_8032F20;
    case 0x8032F22u: goto L_8032F22;
    case 0x8032F24u: goto L_8032F24;
    case 0x8032F26u: goto L_8032F26;
    case 0x8032F28u: goto L_8032F28;
    case 0x8032F2Au: goto L_8032F2A;
    case 0x8032F2Cu: goto L_8032F2C;
    case 0x8032F2Eu: goto L_8032F2E;
    case 0x8032F30u: goto L_8032F30;
    case 0x8032F32u: goto L_8032F32;
    case 0x8032F34u: goto L_8032F34;
    case 0x8032F36u: goto L_8032F36;
    case 0x8032F38u: goto L_8032F38;
    case 0x8032F3Au: goto L_8032F3A;
    case 0x8032F3Cu: goto L_8032F3C;
    case 0x8032F3Eu: goto L_8032F3E;
    case 0x8032F40u: goto L_8032F40;
    case 0x8032F42u: goto L_8032F42;
    case 0x8032F44u: goto L_8032F44;
    case 0x8032F46u: goto L_8032F46;
    case 0x8032F48u: goto L_8032F48;
    case 0x8032F4Au: goto L_8032F4A;
    case 0x8032F4Cu: goto L_8032F4C;
    case 0x8032F4Eu: goto L_8032F4E;
    case 0x8032F50u: goto L_8032F50;
    case 0x8032F52u: goto L_8032F52;
    case 0x8032F54u: goto L_8032F54;
    case 0x8032F56u: goto L_8032F56;
    case 0x8032F58u: goto L_8032F58;
    case 0x8032F5Au: goto L_8032F5A;
    case 0x8032F5Cu: goto L_8032F5C;
    case 0x8032F5Eu: goto L_8032F5E;
    case 0x8032F60u: goto L_8032F60;
    case 0x8032F62u: goto L_8032F62;
    case 0x8032F64u: goto L_8032F64;
    case 0x8032F66u: goto L_8032F66;
    case 0x8032F68u: goto L_8032F68;
    case 0x8032F6Au: goto L_8032F6A;
    case 0x8032F6Cu: goto L_8032F6C;
    case 0x8032F6Eu: goto L_8032F6E;
    case 0x8032F70u: goto L_8032F70;
    case 0x8032F72u: goto L_8032F72;
    case 0x8032F74u: goto L_8032F74;
    case 0x8032F76u: goto L_8032F76;
    case 0x8032F78u: goto L_8032F78;
    case 0x8032F7Au: goto L_8032F7A;
    case 0x8032F7Cu: goto L_8032F7C;
    case 0x8032F7Eu: goto L_8032F7E;
    default: goto bad;
    }
L_8032EE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8032EE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8032EE8: cyc -= 2; r0 = ldr16(r4 + 42);
L_8032EEA: cyc -= 2; CMP(r0, 0x0u);
L_8032EEC: cyc -= 2; if (fz) goto L_8032F02;
L_8032EEE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8032EF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032EF2: cyc -= 2; r14 = 0x8003EF6u;
L_8032EF4: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8032EF7u; pc = t & ~1u; goto out; }
L_8032EF6: cyc -= 2; r0 = rd8(r4 + 21);
L_8032EF8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8032EFA: cyc -= 2; w8(r4 + 20, r0);
L_8032EFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032EFE: cyc -= 2; r14 = 0x8031F02u;
L_8032F00: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8032F03u; pc = t & ~1u; goto out; }
L_8032F02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032F04: cyc -= 2; r14 = 0x8031F08u;
L_8032F06: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x8032F09u; pc = t & ~1u; goto out; }
L_8032F08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8032F0A: cyc -= 2; r14 = 0x80ADF0Eu;
L_8032F0C: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8032F0Fu; pc = t & ~1u; goto out; }
L_8032F0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8032F10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032F12: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8032F14: cyc -= 2; r0 = rd8(r2 + 10);
L_8032F16: cyc -= 2; CMP(r0, 0x0u);
L_8032F18: cyc -= 2; if (!fz) goto L_8032F40;
L_8032F1A: cyc -= 2; r0 = rd8(r2 + 14);
L_8032F1C: cyc -= 2; CMP(r0, 0x10u);
L_8032F1E: cyc -= 2; if (!fz) goto L_8032F28;
L_8032F20: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8032F22: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8032F24: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8032F26: cyc -= 2; w8(r1 + 0, r0);
L_8032F28: cyc -= 2; r0 = rd8(r2 + 15);
L_8032F2A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032F2C: cyc -= 2; w8(r2 + 15, r0);
L_8032F2E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032F30: cyc -= 2; CMP(r0, 0x0u);
L_8032F32: cyc -= 2; if (!fz) goto L_8032F7E;
L_8032F34: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8032F36: cyc -= 2; w8(r2 + 15, r0);
L_8032F38: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8032F3A: cyc -= 2; r14 = 0x8032F3Eu;
L_8032F3C: cyc -= 2; { u32 t = r14 + 706; r14 = 0x8032F3Fu; pc = t & ~1u; goto out; }
L_8032F3E: cyc -= 2; goto L_8032F7E;
L_8032F40: cyc -= 2; r0 = rd8(r2 + 15);
L_8032F42: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032F44: cyc -= 2; w8(r2 + 15, r0);
L_8032F46: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032F48: cyc -= 2; CMP(r0, 0x0u);
L_8032F4A: cyc -= 2; if (!fz) goto L_8032F7E;
L_8032F4C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8032F4E: cyc -= 2; w8(r2 + 15, r0);
L_8032F50: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8032F52: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8032F54: cyc -= 2; r1 = rd8(r0 + 0);
L_8032F56: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8032F58: cyc -= 2; r0 &= r1; NZ(r0);
L_8032F5A: cyc -= 2; CMP(r0, 0x0u);
L_8032F5C: cyc -= 2; if (fz) goto L_8032F64;
L_8032F5E: cyc -= 2; r0 = rd8(r2 + 21);
L_8032F60: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_8032F62: cyc -= 2; goto L_8032F68;
L_8032F64: cyc -= 2; r0 = rd8(r2 + 21);
L_8032F66: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8032F68: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8032F6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8032F6C: cyc -= 2; w8(r2 + 21, r0);
L_8032F6E: cyc -= 2; r0 = rd8(r2 + 21);
L_8032F70: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8032F72: cyc -= 2; w8(r2 + 20, r0);
L_8032F74: cyc -= 2; r1 = rd8(r2 + 20);
L_8032F76: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8032F78: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8032F7A: cyc -= 2; r14 = 0x8003F7Eu;
L_8032F7C: cyc -= 2; { u32 t = r14 + 890; r14 = 0x8032F7Fu; pc = t & ~1u; goto out; }
L_8032F7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032F80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1563(void)
{
    REGS();
    switch (pc) {
    case 0x8032F80u: goto L_8032F80;
    case 0x8032F82u: goto L_8032F82;
    case 0x8032F84u: goto L_8032F84;
    case 0x8032F86u: goto L_8032F86;
    case 0x8032F88u: goto L_8032F88;
    case 0x8032F8Au: goto L_8032F8A;
    case 0x8032F8Cu: goto L_8032F8C;
    case 0x8032F8Eu: goto L_8032F8E;
    case 0x8032F90u: goto L_8032F90;
    case 0x8032F92u: goto L_8032F92;
    case 0x8032F94u: goto L_8032F94;
    case 0x8032F96u: goto L_8032F96;
    case 0x8032F98u: goto L_8032F98;
    case 0x8032F9Au: goto L_8032F9A;
    case 0x8032F9Cu: goto L_8032F9C;
    case 0x8032F9Eu: goto L_8032F9E;
    case 0x8032FA0u: goto L_8032FA0;
    case 0x8032FA2u: goto L_8032FA2;
    case 0x8032FA4u: goto L_8032FA4;
    case 0x8032FA6u: goto L_8032FA6;
    case 0x8032FA8u: goto L_8032FA8;
    case 0x8032FAAu: goto L_8032FAA;
    case 0x8032FACu: goto L_8032FAC;
    case 0x8032FAEu: goto L_8032FAE;
    case 0x8032FB0u: goto L_8032FB0;
    case 0x8032FB2u: goto L_8032FB2;
    case 0x8032FB4u: goto L_8032FB4;
    case 0x8032FB6u: goto L_8032FB6;
    case 0x8032FB8u: goto L_8032FB8;
    case 0x8032FBAu: goto L_8032FBA;
    case 0x8032FBCu: goto L_8032FBC;
    case 0x8032FBEu: goto L_8032FBE;
    case 0x8032FC0u: goto L_8032FC0;
    case 0x8032FC2u: goto L_8032FC2;
    case 0x8032FC4u: goto L_8032FC4;
    case 0x8032FC6u: goto L_8032FC6;
    case 0x8032FC8u: goto L_8032FC8;
    case 0x8032FCAu: goto L_8032FCA;
    case 0x8032FCCu: goto L_8032FCC;
    case 0x8032FCEu: goto L_8032FCE;
    case 0x8032FD0u: goto L_8032FD0;
    case 0x8032FD2u: goto L_8032FD2;
    case 0x8032FD4u: goto L_8032FD4;
    case 0x8032FD6u: goto L_8032FD6;
    default: goto bad;
    }
L_8032F80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8032F82: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8032F84: cyc -= 2; r0 = rd8(r2 + 15);
L_8032F86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8032F88: cyc -= 2; w8(r2 + 15, r0);
L_8032F8A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8032F8C: cyc -= 2; CMP(r0, 0x0u);
L_8032F8E: cyc -= 2; if (!fz) goto L_8032FD6;
L_8032F90: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8032F92: cyc -= 2; w8(r2 + 15, r0);
L_8032F94: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8032F96: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8032F98: cyc -= 2; r1 = rd8(r3 + 0);
L_8032F9A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8032F9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8032F9E: cyc -= 2; CMP(r0, 0x0u);
L_8032FA0: cyc -= 2; if (fz) goto L_8032FB4;
L_8032FA2: cyc -= 2; r0 = rd8(r2 + 21);
L_8032FA4: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8032FA6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8032FA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8032FAA: cyc -= 2; w8(r2 + 21, r0);
L_8032FAC: cyc -= 2; r1 = rd8(r3 + 0);
L_8032FAE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8032FB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8032FB2: cyc -= 2; goto L_8032FC4;
L_8032FB4: cyc -= 2; r0 = rd8(r2 + 21);
L_8032FB6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8032FB8: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8032FBA: cyc -= 2; r0 &= r1; NZ(r0);
L_8032FBC: cyc -= 2; w8(r2 + 21, r0);
L_8032FBE: cyc -= 2; r0 = rd8(r3 + 0);
L_8032FC0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8032FC2: cyc -= 2; r0 |= r1; NZ(r0);
L_8032FC4: cyc -= 2; w8(r3 + 0, r0);
L_8032FC6: cyc -= 2; r0 = rd8(r2 + 21);
L_8032FC8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8032FCA: cyc -= 2; w8(r2 + 20, r0);
L_8032FCC: cyc -= 2; r1 = rd8(r2 + 20);
L_8032FCE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8032FD0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8032FD2: cyc -= 2; r14 = 0x8003FD6u;
L_8032FD4: cyc -= 2; { u32 t = r14 + 802; r14 = 0x8032FD7u; pc = t & ~1u; goto out; }
L_8032FD6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8032FD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1564(void)
{
    REGS();
    switch (pc) {
    case 0x8032FD8u: goto L_8032FD8;
    case 0x8032FDAu: goto L_8032FDA;
    case 0x8032FDCu: goto L_8032FDC;
    case 0x8032FDEu: goto L_8032FDE;
    case 0x8032FE0u: goto L_8032FE0;
    case 0x8032FE2u: goto L_8032FE2;
    case 0x8032FE4u: goto L_8032FE4;
    case 0x8032FE6u: goto L_8032FE6;
    case 0x8032FE8u: goto L_8032FE8;
    case 0x8032FEAu: goto L_8032FEA;
    case 0x8032FECu: goto L_8032FEC;
    case 0x8032FEEu: goto L_8032FEE;
    case 0x8032FF0u: goto L_8032FF0;
    case 0x8032FF2u: goto L_8032FF2;
    case 0x8032FF4u: goto L_8032FF4;
    case 0x8032FF6u: goto L_8032FF6;
    case 0x8032FF8u: goto L_8032FF8;
    case 0x8032FFAu: goto L_8032FFA;
    case 0x8032FFCu: goto L_8032FFC;
    case 0x8032FFEu: goto L_8032FFE;
    case 0x8033000u: goto L_8033000;
    case 0x8033002u: goto L_8033002;
    case 0x8033004u: goto L_8033004;
    case 0x8033006u: goto L_8033006;
    case 0x8033008u: goto L_8033008;
    case 0x803300Au: goto L_803300A;
    case 0x803300Cu: goto L_803300C;
    case 0x803300Eu: goto L_803300E;
    case 0x8033010u: goto L_8033010;
    case 0x8033012u: goto L_8033012;
    case 0x8033014u: goto L_8033014;
    case 0x8033016u: goto L_8033016;
    case 0x8033018u: goto L_8033018;
    case 0x803301Au: goto L_803301A;
    case 0x803301Cu: goto L_803301C;
    case 0x803301Eu: goto L_803301E;
    default: goto bad;
    }
L_8032FD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8032FDA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8032FDC: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8032FDE: cyc -= 2; w8(r5 + 12, r6);
L_8032FE0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8032FE2: cyc -= 2; w8(r0 + 0, r6);
L_8032FE4: cyc -= 2; r14 = 0x7FFFFE8u;
L_8032FE6: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x8032FE9u; pc = t & ~1u; goto out; }
L_8032FE8: cyc -= 2; r1 = 0x80CE17Cu;
L_8032FEA: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8032FEC: cyc -= 2; r0 &= r4; NZ(r0);
L_8032FEE: cyc -= 2; ADDS(r0, r0, r1);
L_8032FF0: cyc -= 2; r0 = rd8(r0 + 0);
L_8032FF2: cyc -= 2; w8(r5 + 14, r0);
L_8032FF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8032FF6: cyc -= 2; r14 = 0x8048FFAu;
L_8032FF8: cyc -= 2; { u32 t = r14 + 3266; r14 = 0x8032FFBu; pc = t & ~1u; goto out; }
L_8032FFA: cyc -= 2; CMP(r0, 0x0u);
L_8032FFC: cyc -= 2; if (!fz) { pc = 0x8033028u; goto out; }
L_8032FFE: cyc -= 2; r14 = 0x8000002u;
L_8033000: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x8033003u; pc = t & ~1u; goto out; }
L_8033002: cyc -= 2; r0 &= r4; NZ(r0);
L_8033004: cyc -= 2; CMP(r0, 0x0u);
L_8033006: cyc -= 2; if (fz) { pc = 0x8033028u; goto out; }
L_8033008: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803300A: cyc -= 2; r14 = 0x804900Eu;
L_803300C: cyc -= 2; { u32 t = r14 + 3058; r14 = 0x803300Fu; pc = t & ~1u; goto out; }
L_803300E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033010: cyc -= 2; r14 = 0x8000014u;
L_8033012: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x8033015u; pc = t & ~1u; goto out; }
L_8033014: cyc -= 2; r1 = 0x80CE180u;
L_8033016: cyc -= 2; r0 &= r6; NZ(r0);
L_8033018: cyc -= 2; ADDS(r0, r0, r1);
L_803301A: cyc -= 2; r0 = rd8(r0 + 0);
L_803301C: cyc -= 2; ADDS(r0, r0, r4);
L_803301E: cyc -= 2; { pc = 0x803302Cu; goto out; }
    pc = 0x8033020u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1565(void)
{
    REGS();
    switch (pc) {
    case 0x8033028u: goto L_8033028;
    case 0x803302Au: goto L_803302A;
    case 0x803302Cu: goto L_803302C;
    case 0x803302Eu: goto L_803302E;
    case 0x8033030u: goto L_8033030;
    case 0x8033032u: goto L_8033032;
    case 0x8033034u: goto L_8033034;
    case 0x8033036u: goto L_8033036;
    case 0x8033038u: goto L_8033038;
    case 0x803303Au: goto L_803303A;
    case 0x803303Cu: goto L_803303C;
    case 0x803303Eu: goto L_803303E;
    case 0x8033040u: goto L_8033040;
    case 0x8033042u: goto L_8033042;
    case 0x8033044u: goto L_8033044;
    case 0x8033046u: goto L_8033046;
    case 0x8033048u: goto L_8033048;
    case 0x803304Au: goto L_803304A;
    case 0x803304Cu: goto L_803304C;
    case 0x803304Eu: goto L_803304E;
    case 0x8033050u: goto L_8033050;
    case 0x8033052u: goto L_8033052;
    case 0x8033054u: goto L_8033054;
    case 0x8033056u: goto L_8033056;
    case 0x8033058u: goto L_8033058;
    case 0x803305Au: goto L_803305A;
    case 0x803305Cu: goto L_803305C;
    case 0x803305Eu: goto L_803305E;
    case 0x8033060u: goto L_8033060;
    case 0x8033062u: goto L_8033062;
    case 0x8033064u: goto L_8033064;
    case 0x8033066u: goto L_8033066;
    case 0x8033068u: goto L_8033068;
    case 0x803306Au: goto L_803306A;
    case 0x803306Cu: goto L_803306C;
    case 0x803306Eu: goto L_803306E;
    case 0x8033070u: goto L_8033070;
    case 0x8033072u: goto L_8033072;
    case 0x8033074u: goto L_8033074;
    case 0x8033076u: goto L_8033076;
    case 0x8033078u: goto L_8033078;
    case 0x803307Au: goto L_803307A;
    case 0x803307Cu: goto L_803307C;
    case 0x803307Eu: goto L_803307E;
    default: goto bad;
    }
L_8033028: cyc -= 2; r14 = 0x800002Cu;
L_803302A: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x803302Du; pc = t & ~1u; goto out; }
L_803302C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803302E: cyc -= 2; r0 &= r1; NZ(r0);
L_8033030: cyc -= 2; w8(r5 + 21, r0);
L_8033032: cyc -= 2; r0 = rd8(r5 + 21);
L_8033034: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8033036: cyc -= 2; w8(r5 + 20, r0);
L_8033038: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803303A: cyc -= 2; r14 = 0x803203Eu;
L_803303C: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x803303Fu; pc = t & ~1u; goto out; }
L_803303E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033040: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033042: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033044: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033046: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8033048: cyc -= 2; w8(r4 + 12, r0);
L_803304A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803304C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803304E: cyc -= 2; w8(r0 + 0, r1);
L_8033050: cyc -= 2; r0 = rd8(r4 + 10);
L_8033052: cyc -= 2; CMP(r0, 0x0u);
L_8033054: cyc -= 2; if (!fz) goto L_8033062;
L_8033056: cyc -= 2; r14 = 0x800005Au;
L_8033058: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x803305Bu; pc = t & ~1u; goto out; }
L_803305A: cyc -= 2; r1 = 0x38u; NZ(r1);
L_803305C: cyc -= 2; r0 &= r1; NZ(r0);
L_803305E: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8033060: cyc -= 2; goto L_8033064;
L_8033062: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8033064: cyc -= 2; w8(r4 + 14, r0);
L_8033066: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8033068: cyc -= 2; w16(r4 + 36, r0);
L_803306A: cyc -= 2; r0 = rd8(r4 + 21);
L_803306C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803306E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8033070: cyc -= 2; r0 &= r1; NZ(r0);
L_8033072: cyc -= 2; w8(r4 + 21, r0);
L_8033074: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8033076: cyc -= 2; w8(r4 + 20, r0);
L_8033078: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803307A: cyc -= 2; r14 = 0x803207Eu;
L_803307C: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x803307Fu; pc = t & ~1u; goto out; }
L_803307E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033080u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1566(void)
{
    REGS();
    switch (pc) {
    case 0x8033080u: goto L_8033080;
    case 0x8033082u: goto L_8033082;
    case 0x8033084u: goto L_8033084;
    case 0x8033086u: goto L_8033086;
    case 0x8033088u: goto L_8033088;
    case 0x803308Au: goto L_803308A;
    case 0x803308Cu: goto L_803308C;
    case 0x803308Eu: goto L_803308E;
    case 0x8033090u: goto L_8033090;
    case 0x8033092u: goto L_8033092;
    case 0x8033094u: goto L_8033094;
    case 0x8033096u: goto L_8033096;
    case 0x8033098u: goto L_8033098;
    case 0x803309Au: goto L_803309A;
    case 0x803309Cu: goto L_803309C;
    case 0x803309Eu: goto L_803309E;
    case 0x80330A0u: goto L_80330A0;
    case 0x80330A2u: goto L_80330A2;
    case 0x80330A4u: goto L_80330A4;
    case 0x80330A6u: goto L_80330A6;
    case 0x80330A8u: goto L_80330A8;
    case 0x80330AAu: goto L_80330AA;
    case 0x80330ACu: goto L_80330AC;
    case 0x80330AEu: goto L_80330AE;
    case 0x80330B0u: goto L_80330B0;
    case 0x80330B2u: goto L_80330B2;
    case 0x80330B4u: goto L_80330B4;
    case 0x80330B6u: goto L_80330B6;
    case 0x80330B8u: goto L_80330B8;
    case 0x80330BAu: goto L_80330BA;
    case 0x80330BCu: goto L_80330BC;
    case 0x80330BEu: goto L_80330BE;
    case 0x80330C0u: goto L_80330C0;
    case 0x80330C2u: goto L_80330C2;
    case 0x80330C4u: goto L_80330C4;
    case 0x80330C6u: goto L_80330C6;
    case 0x80330C8u: goto L_80330C8;
    case 0x80330CAu: goto L_80330CA;
    case 0x80330CCu: goto L_80330CC;
    case 0x80330CEu: goto L_80330CE;
    case 0x80330D0u: goto L_80330D0;
    case 0x80330D2u: goto L_80330D2;
    case 0x80330D4u: goto L_80330D4;
    case 0x80330D6u: goto L_80330D6;
    case 0x80330D8u: goto L_80330D8;
    case 0x80330DAu: goto L_80330DA;
    case 0x80330DCu: goto L_80330DC;
    case 0x80330DEu: goto L_80330DE;
    case 0x80330E0u: goto L_80330E0;
    case 0x80330E2u: goto L_80330E2;
    case 0x80330E4u: goto L_80330E4;
    case 0x80330E6u: goto L_80330E6;
    case 0x80330E8u: goto L_80330E8;
    case 0x80330EAu: goto L_80330EA;
    case 0x80330ECu: goto L_80330EC;
    case 0x80330EEu: goto L_80330EE;
    case 0x80330F0u: goto L_80330F0;
    case 0x80330F2u: goto L_80330F2;
    default: goto bad;
    }
L_8033080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033082: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033084: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8033086: cyc -= 2; w8(r4 + 12, r0);
L_8033088: cyc -= 2; r2 = rd8(r4 + 10);
L_803308A: cyc -= 2; CMP(r2, 0x0u);
L_803308C: cyc -= 2; if (!fz) goto L_80330B2;
L_803308E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033090: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8033092: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033094: cyc -= 2; w8(r1 + 0, r0);
L_8033096: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8033098: cyc -= 2; w8(r4 + 14, r0);
L_803309A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803309C: cyc -= 2; w8(r4 + 15, r0);
L_803309E: cyc -= 2; w16(r4 + 36, r2);
L_80330A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80330A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80330A4: cyc -= 2; r14 = 0x80490A8u;
L_80330A6: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80330A9u; pc = t & ~1u; goto out; }
L_80330A8: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80330AA: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80330AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80330AE: cyc -= 2; w8(r4 + 21, r0);
L_80330B0: cyc -= 2; goto L_80330D0;
L_80330B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80330B4: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80330B6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80330B8: cyc -= 2; w8(r1 + 0, r0);
L_80330BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80330BC: cyc -= 2; r14 = 0x80330C0u;
L_80330BE: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80330C1u; pc = t & ~1u; goto out; }
L_80330C0: cyc -= 2; r0 = rd8(r4 + 14);
L_80330C2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80330C4: cyc -= 2; w8(r4 + 14, r0);
L_80330C6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80330C8: cyc -= 2; w8(r4 + 15, r0);
L_80330CA: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_80330CC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80330CE: cyc -= 2; w16(r4 + 36, r0);
L_80330D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80330D2: cyc -= 2; ADDS(r1, r1, 0x83u);
L_80330D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80330D6: cyc -= 2; w8(r1 + 0, r0);
L_80330D8: cyc -= 2; r14 = 0x80000DCu;
L_80330DA: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x80330DDu; pc = t & ~1u; goto out; }
L_80330DC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80330DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80330E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80330E2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80330E4: cyc -= 2; w8(r1 + 0, r0);
L_80330E6: cyc -= 2; r0 = rd8(r4 + 21);
L_80330E8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80330EA: cyc -= 2; w8(r4 + 20, r0);
L_80330EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80330EE: cyc -= 2; r14 = 0x80320F2u;
L_80330F0: cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80330F3u; pc = t & ~1u; goto out; }
L_80330F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80330F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1567(void)
{
    REGS();
    switch (pc) {
    case 0x80330F4u: goto L_80330F4;
    case 0x80330F6u: goto L_80330F6;
    case 0x80330F8u: goto L_80330F8;
    case 0x80330FAu: goto L_80330FA;
    case 0x80330FCu: goto L_80330FC;
    case 0x80330FEu: goto L_80330FE;
    case 0x8033100u: goto L_8033100;
    case 0x8033102u: goto L_8033102;
    case 0x8033104u: goto L_8033104;
    case 0x8033106u: goto L_8033106;
    case 0x8033108u: goto L_8033108;
    case 0x803310Au: goto L_803310A;
    case 0x803310Cu: goto L_803310C;
    case 0x803310Eu: goto L_803310E;
    case 0x8033110u: goto L_8033110;
    case 0x8033112u: goto L_8033112;
    case 0x8033114u: goto L_8033114;
    case 0x8033116u: goto L_8033116;
    case 0x8033118u: goto L_8033118;
    case 0x803311Au: goto L_803311A;
    case 0x803311Cu: goto L_803311C;
    case 0x803311Eu: goto L_803311E;
    case 0x8033120u: goto L_8033120;
    case 0x8033122u: goto L_8033122;
    case 0x8033124u: goto L_8033124;
    case 0x8033126u: goto L_8033126;
    case 0x8033128u: goto L_8033128;
    case 0x803312Au: goto L_803312A;
    case 0x803312Cu: goto L_803312C;
    case 0x803312Eu: goto L_803312E;
    case 0x8033130u: goto L_8033130;
    case 0x8033132u: goto L_8033132;
    default: goto bad;
    }
L_80330F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80330F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80330F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80330FA: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80330FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80330FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033100: cyc -= 2; w8(r1 + 0, r0);
L_8033102: cyc -= 2; r0 = rd8(r4 + 21);
L_8033104: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8033106: cyc -= 2; w8(r1 + 0, r0);
L_8033108: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803310A: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803310C: cyc -= 2; w8(r0 + 0, r2);
L_803310E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8033110: cyc -= 2; w8(r0 + 0, r2);
L_8033112: cyc -= 2; r0 = rd8(r4 + 10);
L_8033114: cyc -= 2; CMP(r0, 0x0u);
L_8033116: cyc -= 2; if (!fz) goto L_8033124;
L_8033118: cyc -= 2; r14 = 0x800011Cu;
L_803311A: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803311Du; pc = t & ~1u; goto out; }
L_803311C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803311E: cyc -= 2; r0 &= r1; NZ(r0);
L_8033120: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8033122: cyc -= 2; goto L_8033126;
L_8033124: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8033126: cyc -= 2; w8(r4 + 14, r0);
L_8033128: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803312A: cyc -= 2; w16(r4 + 36, r0);
L_803312C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803312E: cyc -= 2; r14 = 0x8032132u;
L_8033130: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x8033133u; pc = t & ~1u; goto out; }
L_8033132: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1568(void)
{
    REGS();
    switch (pc) {
    case 0x8033134u: goto L_8033134;
    case 0x8033136u: goto L_8033136;
    case 0x8033138u: goto L_8033138;
    case 0x803313Au: goto L_803313A;
    case 0x803313Cu: goto L_803313C;
    case 0x803313Eu: goto L_803313E;
    case 0x8033140u: goto L_8033140;
    case 0x8033142u: goto L_8033142;
    case 0x8033144u: goto L_8033144;
    case 0x8033146u: goto L_8033146;
    case 0x8033148u: goto L_8033148;
    case 0x803314Au: goto L_803314A;
    case 0x803314Cu: goto L_803314C;
    case 0x803314Eu: goto L_803314E;
    case 0x8033150u: goto L_8033150;
    case 0x8033152u: goto L_8033152;
    case 0x8033154u: goto L_8033154;
    case 0x8033156u: goto L_8033156;
    case 0x8033158u: goto L_8033158;
    case 0x803315Au: goto L_803315A;
    case 0x803315Cu: goto L_803315C;
    case 0x803315Eu: goto L_803315E;
    case 0x8033160u: goto L_8033160;
    case 0x8033162u: goto L_8033162;
    case 0x8033164u: goto L_8033164;
    case 0x8033166u: goto L_8033166;
    default: goto bad;
    }
L_8033134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033136: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033138: cyc -= 2; r14 = 0x800013Cu;
L_803313A: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x803313Du; pc = t & ~1u; goto out; }
L_803313C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803313E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8033140: cyc -= 2; r1 &= r0; NZ(r1);
L_8033142: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_8033144: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033146: cyc -= 2; r0 &= r1; NZ(r0);
L_8033148: cyc -= 2; CMP(r0, 0x0u);
L_803314A: cyc -= 2; if (fz) goto L_8033150;
L_803314C: cyc -= 2; r2 = 0x3Cu; NZ(r2);
L_803314E: cyc -= 2; goto L_8033164;
L_8033150: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8033152: cyc -= 2; r0 &= r1; NZ(r0);
L_8033154: cyc -= 2; CMP(r0, 0x0u);
L_8033156: cyc -= 2; if (fz) goto L_803315A;
L_8033158: cyc -= 2; r2 = 0x2Du; NZ(r2);
L_803315A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803315C: cyc -= 2; r1 &= r0; NZ(r1);
L_803315E: cyc -= 2; CMP(r1, 0x0u);
L_8033160: cyc -= 2; if (fz) goto L_8033164;
L_8033162: cyc -= 2; r2 = 0x4Bu; NZ(r2);
L_8033164: cyc -= 2; w8(r4 + 14, r2);
L_8033166: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1569(void)
{
    REGS();
    switch (pc) {
    case 0x8033168u: goto L_8033168;
    case 0x803316Au: goto L_803316A;
    case 0x803316Cu: goto L_803316C;
    case 0x803316Eu: goto L_803316E;
    case 0x8033170u: goto L_8033170;
    case 0x8033172u: goto L_8033172;
    case 0x8033174u: goto L_8033174;
    case 0x8033176u: goto L_8033176;
    case 0x8033178u: goto L_8033178;
    case 0x803317Au: goto L_803317A;
    case 0x803317Cu: goto L_803317C;
    case 0x803317Eu: goto L_803317E;
    case 0x8033180u: goto L_8033180;
    case 0x8033182u: goto L_8033182;
    case 0x8033184u: goto L_8033184;
    case 0x8033186u: goto L_8033186;
    case 0x8033188u: goto L_8033188;
    case 0x803318Au: goto L_803318A;
    case 0x803318Cu: goto L_803318C;
    case 0x803318Eu: goto L_803318E;
    case 0x8033190u: goto L_8033190;
    case 0x8033192u: goto L_8033192;
    case 0x8033194u: goto L_8033194;
    case 0x8033196u: goto L_8033196;
    case 0x8033198u: goto L_8033198;
    case 0x803319Au: goto L_803319A;
    case 0x803319Cu: goto L_803319C;
    case 0x803319Eu: goto L_803319E;
    case 0x80331A0u: goto L_80331A0;
    case 0x80331A2u: goto L_80331A2;
    case 0x80331A4u: goto L_80331A4;
    case 0x80331A6u: goto L_80331A6;
    case 0x80331A8u: goto L_80331A8;
    case 0x80331AAu: goto L_80331AA;
    case 0x80331ACu: goto L_80331AC;
    case 0x80331AEu: goto L_80331AE;
    case 0x80331B0u: goto L_80331B0;
    case 0x80331B2u: goto L_80331B2;
    case 0x80331B4u: goto L_80331B4;
    case 0x80331B6u: goto L_80331B6;
    case 0x80331B8u: goto L_80331B8;
    case 0x80331BAu: goto L_80331BA;
    case 0x80331BCu: goto L_80331BC;
    case 0x80331BEu: goto L_80331BE;
    case 0x80331C0u: goto L_80331C0;
    case 0x80331C2u: goto L_80331C2;
    case 0x80331C4u: goto L_80331C4;
    case 0x80331C6u: goto L_80331C6;
    case 0x80331C8u: goto L_80331C8;
    case 0x80331CAu: goto L_80331CA;
    case 0x80331CCu: goto L_80331CC;
    case 0x80331CEu: goto L_80331CE;
    case 0x80331D0u: goto L_80331D0;
    case 0x80331D2u: goto L_80331D2;
    case 0x80331D4u: goto L_80331D4;
    case 0x80331D6u: goto L_80331D6;
    case 0x80331D8u: goto L_80331D8;
    case 0x80331DAu: goto L_80331DA;
    case 0x80331DCu: goto L_80331DC;
    case 0x80331DEu: goto L_80331DE;
    case 0x80331E0u: goto L_80331E0;
    case 0x80331E2u: goto L_80331E2;
    case 0x80331E4u: goto L_80331E4;
    case 0x80331E6u: goto L_80331E6;
    case 0x80331E8u: goto L_80331E8;
    case 0x80331EAu: goto L_80331EA;
    case 0x80331ECu: goto L_80331EC;
    case 0x80331EEu: goto L_80331EE;
    case 0x80331F0u: goto L_80331F0;
    case 0x80331F2u: goto L_80331F2;
    case 0x80331F4u: goto L_80331F4;
    case 0x80331F6u: goto L_80331F6;
    case 0x80331F8u: goto L_80331F8;
    default: goto bad;
    }
L_8033168: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803316A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803316C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803316E: cyc -= 2; r0 = rd8(r5 + 12);
L_8033170: cyc -= 2; CMP(r0, 0x5u);
L_8033172: cyc -= 2; if (fz) goto L_80331A0;
L_8033174: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8033176: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8033178: cyc -= 2; r0 = rd8(r1 + 0);
L_803317A: cyc -= 2; ADDS(r2, r0, 0x1u);
L_803317C: cyc -= 2; w8(r1 + 0, r2);
L_803317E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8033180: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8033182: cyc -= 2; r0 = rd8(r0 + 0);
L_8033184: cyc -= 2; CMP(r0, 0x2u);
L_8033186: cyc -= 2; if (fz) goto L_803318C;
L_8033188: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803318A: cyc -= 2; goto L_803318E;
L_803318C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803318E: cyc -= 2; r2 &= r0; NZ(r2);
L_8033190: cyc -= 2; w8(r1 + 0, r2);
L_8033192: cyc -= 2; r0 = rd8(r1 + 0);
L_8033194: cyc -= 2; CMP(r0, 0x0u);
L_8033196: cyc -= 2; if (!fz) goto L_80331B8;
L_8033198: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803319A: cyc -= 2; r0 = rd8(r5 + 20);
L_803319C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_803319E: cyc -= 2; goto L_80331B8;
L_80331A0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80331A2: cyc -= 2; ADDS(r2, r2, 0x83u);
L_80331A4: cyc -= 2; r0 = rd8(r2 + 0);
L_80331A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80331A8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80331AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80331AC: cyc -= 2; w8(r2 + 0, r0);
L_80331AE: cyc -= 2; CMP(r0, 0x0u);
L_80331B0: cyc -= 2; if (!fz) goto L_80331B8;
L_80331B2: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80331B4: cyc -= 2; r0 = rd8(r5 + 21);
L_80331B6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r6 = v >> 1; NZ(r6); }
L_80331B8: cyc -= 2; CMP(r3, 0x0u);
L_80331BA: cyc -= 2; if (fz) goto L_80331F8;
L_80331BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80331BE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80331C0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80331C2: cyc -= 2; r14 = 0x80A21C6u;
L_80331C4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80331C7u; pc = t & ~1u; goto out; }
L_80331C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80331C8: cyc -= 2; CMP(r4, 0x0u);
L_80331CA: cyc -= 2; if (fz) goto L_80331F8;
L_80331CC: cyc -= 2; r2 = 0x80CE182u;
L_80331CE: cyc -= 2; ADDS(r2, r6, r2);
L_80331D0: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80331D2: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_80331D4: cyc -= 2; r0 = rd8(r3 + 0);
L_80331D6: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80331D8: cyc -= 2; r0 ^= r1; NZ(r0);
L_80331DA: cyc -= 2; w8(r3 + 0, r0);
L_80331DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80331DE: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80331E0: cyc -= 2; r1 = ldr16(r4 + 46);
L_80331E2: cyc -= 2; ADDS(r0, r0, r1);
L_80331E4: cyc -= 2; w16(r4 + 46, r0);
L_80331E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80331E8: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80331EA: cyc -= 2; r1 = ldr16(r4 + 50);
L_80331EC: cyc -= 2; ADDS(r0, r0, r1);
L_80331EE: cyc -= 2; w16(r4 + 50, r0);
L_80331F0: cyc -= 2; r0 = 0x86u; NZ(r0);
L_80331F2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80331F4: cyc -= 2; r14 = 0x80041F8u;
L_80331F6: cyc -= 2; { u32 t = r14 + 808; r14 = 0x80331F9u; pc = t & ~1u; goto out; }
L_80331F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80331FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1570(void)
{
    REGS();
    switch (pc) {
    case 0x8033200u: goto L_8033200;
    case 0x8033202u: goto L_8033202;
    case 0x8033204u: goto L_8033204;
    case 0x8033206u: goto L_8033206;
    case 0x8033208u: goto L_8033208;
    case 0x803320Au: goto L_803320A;
    case 0x803320Cu: goto L_803320C;
    case 0x803320Eu: goto L_803320E;
    case 0x8033210u: goto L_8033210;
    case 0x8033212u: goto L_8033212;
    case 0x8033214u: goto L_8033214;
    case 0x8033216u: goto L_8033216;
    case 0x8033218u: goto L_8033218;
    case 0x803321Au: goto L_803321A;
    case 0x803321Cu: goto L_803321C;
    case 0x803321Eu: goto L_803321E;
    case 0x8033220u: goto L_8033220;
    case 0x8033222u: goto L_8033222;
    case 0x8033224u: goto L_8033224;
    default: goto bad;
    }
L_8033200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033202: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033204: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033206: cyc -= 2; r14 = 0x804920Au;
L_8033208: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x803320Bu; pc = t & ~1u; goto out; }
L_803320A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803320C: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803320E: cyc -= 2; r0 &= r1; NZ(r0);
L_8033210: cyc -= 2; w8(r4 + 21, r0);
L_8033212: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8033214: cyc -= 2; r1 = rd8(r4 + 20);
L_8033216: cyc -= 2; CMP(r0, r1);
L_8033218: cyc -= 2; if (fz) goto L_8033224;
L_803321A: cyc -= 2; w8(r4 + 20, r0);
L_803321C: cyc -= 2; ADDS(r1, r0, 0x4u);
L_803321E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033220: cyc -= 2; r14 = 0x8004224u;
L_8033222: cyc -= 2; { u32 t = r14 + 212; r14 = 0x8033225u; pc = t & ~1u; goto out; }
L_8033224: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1571(void)
{
    REGS();
    switch (pc) {
    case 0x8033228u: goto L_8033228;
    case 0x803322Au: goto L_803322A;
    case 0x803322Cu: goto L_803322C;
    case 0x803322Eu: goto L_803322E;
    case 0x8033230u: goto L_8033230;
    case 0x8033232u: goto L_8033232;
    case 0x8033234u: goto L_8033234;
    case 0x8033236u: goto L_8033236;
    case 0x8033238u: goto L_8033238;
    case 0x803323Au: goto L_803323A;
    case 0x803323Cu: goto L_803323C;
    case 0x803323Eu: goto L_803323E;
    case 0x8033240u: goto L_8033240;
    case 0x8033242u: goto L_8033242;
    case 0x8033244u: goto L_8033244;
    case 0x8033246u: goto L_8033246;
    case 0x8033248u: goto L_8033248;
    case 0x803324Au: goto L_803324A;
    case 0x803324Cu: goto L_803324C;
    case 0x803324Eu: goto L_803324E;
    case 0x8033250u: goto L_8033250;
    case 0x8033252u: goto L_8033252;
    case 0x8033254u: goto L_8033254;
    case 0x8033256u: goto L_8033256;
    case 0x8033258u: goto L_8033258;
    case 0x803325Au: goto L_803325A;
    case 0x803325Cu: goto L_803325C;
    case 0x803325Eu: goto L_803325E;
    case 0x8033260u: goto L_8033260;
    case 0x8033262u: goto L_8033262;
    case 0x8033264u: goto L_8033264;
    default: goto bad;
    }
L_8033228: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803322A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803322C: cyc -= 2; r6 = rd8(r4 + 21);
L_803322E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8033230: cyc -= 2; ADDS(r5, r5, 0x81u);
L_8033232: cyc -= 2; r0 = rd8(r5 + 0);
L_8033234: cyc -= 2; w8(r4 + 21, r0);
L_8033236: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033238: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803323A: cyc -= 2; r14 = 0x804923Eu;
L_803323C: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803323Fu; pc = t & ~1u; goto out; }
L_803323E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8033240: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033242: cyc -= 2; r14 = 0x8004246u;
L_8033244: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8033247u; pc = t & ~1u; goto out; }
L_8033246: cyc -= 2; r0 = rd8(r4 + 21);
L_8033248: cyc -= 2; w8(r5 + 0, r0);
L_803324A: cyc -= 2; w8(r4 + 21, r6);
L_803324C: cyc -= 2; r0 = rd8(r5 + 0);
L_803324E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8033250: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8033252: cyc -= 2; r0 &= r1; NZ(r0);
L_8033254: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r6 = (u32)((s32)v >> 2); NZ(r6); }
L_8033256: cyc -= 2; r0 = rd8(r4 + 20);
L_8033258: cyc -= 2; CMP(r6, r0);
L_803325A: cyc -= 2; if (fz) goto L_8033264;
L_803325C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803325E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8033260: cyc -= 2; r14 = 0x8033264u;
L_8033262: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8033265u; pc = t & ~1u; goto out; }
L_8033264: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1572(void)
{
    REGS();
    switch (pc) {
    case 0x8033268u: goto L_8033268;
    case 0x803326Au: goto L_803326A;
    case 0x803326Cu: goto L_803326C;
    case 0x803326Eu: goto L_803326E;
    case 0x8033270u: goto L_8033270;
    case 0x8033272u: goto L_8033272;
    case 0x8033274u: goto L_8033274;
    case 0x8033276u: goto L_8033276;
    case 0x8033278u: goto L_8033278;
    case 0x803327Au: goto L_803327A;
    case 0x803327Cu: goto L_803327C;
    case 0x803327Eu: goto L_803327E;
    case 0x8033280u: goto L_8033280;
    case 0x8033282u: goto L_8033282;
    case 0x8033284u: goto L_8033284;
    case 0x8033286u: goto L_8033286;
    case 0x8033288u: goto L_8033288;
    case 0x803328Au: goto L_803328A;
    case 0x803328Cu: goto L_803328C;
    case 0x803328Eu: goto L_803328E;
    case 0x8033290u: goto L_8033290;
    case 0x8033292u: goto L_8033292;
    case 0x8033294u: goto L_8033294;
    case 0x8033296u: goto L_8033296;
    case 0x8033298u: goto L_8033298;
    case 0x803329Au: goto L_803329A;
    case 0x803329Cu: goto L_803329C;
    case 0x803329Eu: goto L_803329E;
    default: goto bad;
    }
L_8033268: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803326A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803326C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803326E: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8033270: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8033272: cyc -= 2; w8(r3 + 0, r0);
L_8033274: cyc -= 2; r0 = rd8(r4 + 20);
L_8033276: cyc -= 2; SUBS(r2, r1, r0);
L_8033278: cyc -= 2; CMP(r2, 0x0u);
L_803327A: cyc -= 2; if (fz || fn != fv) goto L_8033284;
L_803327C: cyc -= 2; CMP(r2, 0x4u);
L_803327E: cyc -= 2; if (!fz && fn == fv) goto L_8033290;
L_8033280: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033282: cyc -= 2; goto L_8033292;
L_8033284: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033286: cyc -= 2; SUBS(r0, 0u, r0);
L_8033288: cyc -= 2; CMP(r2, r0);
L_803328A: cyc -= 2; if (fn == fv) goto L_8033290;
L_803328C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803328E: cyc -= 2; goto L_8033292;
L_8033290: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8033292: cyc -= 2; w8(r3 + 0, r0);
L_8033294: cyc -= 2; w8(r4 + 20, r1);
L_8033296: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8033298: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803329A: cyc -= 2; r14 = 0x800429Eu;
L_803329C: cyc -= 2; { u32 t = r14 + 90; r14 = 0x803329Fu; pc = t & ~1u; goto out; }
L_803329E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80332A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1573(void)
{
    REGS();
    switch (pc) {
    case 0x80332A0u: goto L_80332A0;
    case 0x80332A2u: goto L_80332A2;
    case 0x80332A4u: goto L_80332A4;
    case 0x80332A6u: goto L_80332A6;
    case 0x80332A8u: goto L_80332A8;
    case 0x80332AAu: goto L_80332AA;
    case 0x80332ACu: goto L_80332AC;
    case 0x80332AEu: goto L_80332AE;
    case 0x80332B0u: goto L_80332B0;
    case 0x80332B2u: goto L_80332B2;
    case 0x80332B4u: goto L_80332B4;
    case 0x80332B6u: goto L_80332B6;
    case 0x80332B8u: goto L_80332B8;
    case 0x80332BAu: goto L_80332BA;
    case 0x80332BCu: goto L_80332BC;
    case 0x80332BEu: goto L_80332BE;
    case 0x80332C0u: goto L_80332C0;
    case 0x80332C2u: goto L_80332C2;
    case 0x80332C4u: goto L_80332C4;
    case 0x80332C6u: goto L_80332C6;
    case 0x80332C8u: goto L_80332C8;
    case 0x80332CAu: goto L_80332CA;
    case 0x80332CCu: goto L_80332CC;
    case 0x80332CEu: goto L_80332CE;
    case 0x80332D0u: goto L_80332D0;
    case 0x80332D2u: goto L_80332D2;
    case 0x80332D4u: goto L_80332D4;
    case 0x80332D6u: goto L_80332D6;
    case 0x80332D8u: goto L_80332D8;
    case 0x80332DAu: goto L_80332DA;
    case 0x80332DCu: goto L_80332DC;
    case 0x80332DEu: goto L_80332DE;
    case 0x80332E0u: goto L_80332E0;
    case 0x80332E2u: goto L_80332E2;
    default: goto bad;
    }
L_80332A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80332A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80332A4: cyc -= 2; r0 = rd8(r4 + 20);
L_80332A6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80332A8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80332AA: cyc -= 2; r0 &= r5; NZ(r0);
L_80332AC: cyc -= 2; CMP(r0, 0x0u);
L_80332AE: cyc -= 2; if (fz) goto L_80332E0;
L_80332B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80332B2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80332B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80332B6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80332B8: cyc -= 2; r1 &= r0; NZ(r1);
L_80332BA: cyc -= 2; CMP(r1, 0x1u);
L_80332BC: cyc -= 2; if (fz) goto L_80332D0;
L_80332BE: cyc -= 2; CMP(r1, 0x2u);
L_80332C0: cyc -= 2; if (fz) goto L_80332D4;
L_80332C2: cyc -= 2; r14 = 0x80002C6u;
L_80332C4: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x80332C7u; pc = t & ~1u; goto out; }
L_80332C6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80332C8: cyc -= 2; r1 &= r0; NZ(r1);
L_80332CA: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_80332CC: cyc -= 2; CMP(r1, 0x0u);
L_80332CE: cyc -= 2; if (fz) goto L_80332D6;
L_80332D0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80332D2: cyc -= 2; goto L_80332D6;
L_80332D4: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_80332D6: cyc -= 2; ADDS(r0, r0, r5);
L_80332D8: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80332DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80332DC: cyc -= 2; w8(r4 + 21, r0);
L_80332DE: cyc -= 2; goto L_80332E2;
L_80332E0: cyc -= 2; w8(r4 + 21, r5);
L_80332E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80332E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1574(void)
{
    REGS();
    switch (pc) {
    case 0x80332E4u: goto L_80332E4;
    case 0x80332E6u: goto L_80332E6;
    case 0x80332E8u: goto L_80332E8;
    case 0x80332EAu: goto L_80332EA;
    case 0x80332ECu: goto L_80332EC;
    case 0x80332EEu: goto L_80332EE;
    case 0x80332F0u: goto L_80332F0;
    case 0x80332F2u: goto L_80332F2;
    case 0x80332F4u: goto L_80332F4;
    case 0x80332F6u: goto L_80332F6;
    case 0x80332F8u: goto L_80332F8;
    case 0x80332FAu: goto L_80332FA;
    case 0x80332FCu: goto L_80332FC;
    case 0x80332FEu: goto L_80332FE;
    case 0x8033300u: goto L_8033300;
    case 0x8033302u: goto L_8033302;
    case 0x8033304u: goto L_8033304;
    case 0x8033306u: goto L_8033306;
    case 0x8033308u: goto L_8033308;
    case 0x803330Au: goto L_803330A;
    case 0x803330Cu: goto L_803330C;
    case 0x803330Eu: goto L_803330E;
    case 0x8033310u: goto L_8033310;
    case 0x8033312u: goto L_8033312;
    case 0x8033314u: goto L_8033314;
    case 0x8033316u: goto L_8033316;
    case 0x8033318u: goto L_8033318;
    case 0x803331Au: goto L_803331A;
    case 0x803331Cu: goto L_803331C;
    case 0x803331Eu: goto L_803331E;
    case 0x8033320u: goto L_8033320;
    case 0x8033322u: goto L_8033322;
    case 0x8033324u: goto L_8033324;
    case 0x8033326u: goto L_8033326;
    case 0x8033328u: goto L_8033328;
    case 0x803332Au: goto L_803332A;
    case 0x803332Cu: goto L_803332C;
    default: goto bad;
    }
L_80332E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80332E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80332E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80332EA: cyc -= 2; r14 = 0x80492EEu;
L_80332EC: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x80332EFu; pc = t & ~1u; goto out; }
L_80332EE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80332F0: cyc -= 2; CMP(r1, 0x0u);
L_80332F2: cyc -= 2; if (fz) { pc = 0x8033334u; goto out; }
L_80332F4: cyc -= 2; r0 = rd8(r4 + 10);
L_80332F6: cyc -= 2; r3 = 0x38u; NZ(r3);
L_80332F8: cyc -= 2; CMP(r0, 0x0u);
L_80332FA: cyc -= 2; if (fz) goto L_80332FE;
L_80332FC: cyc -= 2; r3 = 0x48u; NZ(r3);
L_80332FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033300: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8033302: cyc -= 2; r14 = 0x8003306u;
L_8033304: cyc -= 2; { u32 t = r14 + 3890; r14 = 0x8033307u; pc = t & ~1u; goto out; }
L_8033306: cyc -= 2; CMP(r0, 0x0u);
L_8033308: cyc -= 2; if (fz) { pc = 0x8033334u; goto out; }
L_803330A: cyc -= 2; r0 = rd8(r4 + 10);
L_803330C: cyc -= 2; CMP(r0, 0x0u);
L_803330E: cyc -= 2; if (!fz) goto L_803332A;
L_8033310: cyc -= 2; r0 = 0x20000B0u;
L_8033312: cyc -= 2; r1 = ldr32(r0 + 0);
L_8033314: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033316: cyc -= 2; r14 = 0x800431Au;
L_8033318: cyc -= 2; { u32 t = r14 + 834; r14 = 0x803331Bu; pc = t & ~1u; goto out; }
L_803331A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803331C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_803331E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8033320: cyc -= 2; r1 &= r0; NZ(r1);
L_8033322: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8033324: cyc -= 2; r0 = rd8(r4 + 20);
L_8033326: cyc -= 2; CMP(r0, r1);
L_8033328: cyc -= 2; if (!fz) { pc = 0x8033334u; goto out; }
L_803332A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803332C: cyc -= 2; { pc = 0x8033336u; goto out; }
    pc = 0x803332Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1575(void)
{
    REGS();
    switch (pc) {
    case 0x8033334u: goto L_8033334;
    case 0x8033336u: goto L_8033336;
    case 0x8033338u: goto L_8033338;
    case 0x803333Au: goto L_803333A;
    case 0x803333Cu: goto L_803333C;
    case 0x803333Eu: goto L_803333E;
    case 0x8033340u: goto L_8033340;
    case 0x8033342u: goto L_8033342;
    case 0x8033344u: goto L_8033344;
    case 0x8033346u: goto L_8033346;
    case 0x8033348u: goto L_8033348;
    case 0x803334Au: goto L_803334A;
    case 0x803334Cu: goto L_803334C;
    case 0x803334Eu: goto L_803334E;
    default: goto bad;
    }
L_8033334: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8033336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033338: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803333A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803333C: cyc -= 2; r4 = 0x80CE264u;
L_803333E: cyc -= 2; r14 = 0x8002342u;
L_8033340: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8033343u; pc = t & ~1u; goto out; }
L_8033342: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8033344: cyc -= 2; ADDS(r0, r0, r4);
L_8033346: cyc -= 2; r1 = ldr32(r0 + 0);
L_8033348: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803334A: cyc -= 2; r14 = 0x800034Eu;
L_803334C: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x803334Fu; pc = t & ~1u; goto out; }
L_803334E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1576(void)
{
    REGS();
    switch (pc) {
    case 0x8033354u: goto L_8033354;
    case 0x8033356u: goto L_8033356;
    case 0x8033358u: goto L_8033358;
    case 0x803335Au: goto L_803335A;
    case 0x803335Cu: goto L_803335C;
    case 0x803335Eu: goto L_803335E;
    case 0x8033360u: goto L_8033360;
    case 0x8033362u: goto L_8033362;
    case 0x8033364u: goto L_8033364;
    case 0x8033366u: goto L_8033366;
    case 0x8033368u: goto L_8033368;
    case 0x803336Au: goto L_803336A;
    case 0x803336Cu: goto L_803336C;
    case 0x803336Eu: goto L_803336E;
    case 0x8033370u: goto L_8033370;
    case 0x8033372u: goto L_8033372;
    case 0x8033374u: goto L_8033374;
    case 0x8033376u: goto L_8033376;
    case 0x8033378u: goto L_8033378;
    case 0x803337Au: goto L_803337A;
    case 0x803337Cu: goto L_803337C;
    case 0x803337Eu: goto L_803337E;
    case 0x8033380u: goto L_8033380;
    case 0x8033382u: goto L_8033382;
    case 0x8033384u: goto L_8033384;
    case 0x8033386u: goto L_8033386;
    case 0x8033388u: goto L_8033388;
    case 0x803338Au: goto L_803338A;
    case 0x803338Cu: goto L_803338C;
    case 0x803338Eu: goto L_803338E;
    case 0x8033390u: goto L_8033390;
    case 0x8033392u: goto L_8033392;
    case 0x8033394u: goto L_8033394;
    case 0x8033396u: goto L_8033396;
    case 0x8033398u: goto L_8033398;
    case 0x803339Au: goto L_803339A;
    case 0x803339Cu: goto L_803339C;
    case 0x803339Eu: goto L_803339E;
    case 0x80333A0u: goto L_80333A0;
    case 0x80333A2u: goto L_80333A2;
    case 0x80333A4u: goto L_80333A4;
    case 0x80333A6u: goto L_80333A6;
    case 0x80333A8u: goto L_80333A8;
    case 0x80333AAu: goto L_80333AA;
    case 0x80333ACu: goto L_80333AC;
    case 0x80333AEu: goto L_80333AE;
    case 0x80333B0u: goto L_80333B0;
    case 0x80333B2u: goto L_80333B2;
    case 0x80333B4u: goto L_80333B4;
    case 0x80333B6u: goto L_80333B6;
    case 0x80333B8u: goto L_80333B8;
    case 0x80333BAu: goto L_80333BA;
    case 0x80333BCu: goto L_80333BC;
    case 0x80333BEu: goto L_80333BE;
    case 0x80333C0u: goto L_80333C0;
    default: goto bad;
    }
L_8033354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033356: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033358: cyc -= 2; r0 = rd8(r4 + 12);
L_803335A: cyc -= 2; CMP(r0, 0x0u);
L_803335C: cyc -= 2; if (!fz) goto L_803338E;
L_803335E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033360: cyc -= 2; w8(r4 + 12, r0);
L_8033362: cyc -= 2; r14 = 0x8000366u;
L_8033364: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x8033367u; pc = t & ~1u; goto out; }
L_8033366: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8033368: cyc -= 2; r0 &= r1; NZ(r0);
L_803336A: cyc -= 2; w8(r4 + 14, r0);
L_803336C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803336E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033370: cyc -= 2; r14 = 0x8003374u;
L_8033372: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x8033375u; pc = t & ~1u; goto out; }
L_8033374: cyc -= 2; r0 = rd8(r4 + 10);
L_8033376: cyc -= 2; CMP(r0, 0x0u);
L_8033378: cyc -= 2; if (fz) goto L_803338E;
L_803337A: cyc -= 2; r14 = 0x804A37Eu;
L_803337C: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x803337Fu; pc = t & ~1u; goto out; }
L_803337E: cyc -= 2; w32(r4 + 84, r0);
L_8033380: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033382: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8033384: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8033386: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8033388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803338A: cyc -= 2; r14 = 0x80A238Eu;
L_803338C: cyc -= 2; { u32 t = r14 + 334; r14 = 0x803338Fu; pc = t & ~1u; goto out; }
L_803338E: cyc -= 2; r2 = 0x80CE27Cu;
L_8033390: cyc -= 2; r0 = rd8(r4 + 14);
L_8033392: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8033394: cyc -= 2; w8(r4 + 14, r0);
L_8033396: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033398: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_803339A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803339C: cyc -= 2; r0 &= r1; NZ(r0);
L_803339E: cyc -= 2; r1 = rd8(r4 + 11);
L_80333A0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80333A2: cyc -= 2; ADDS(r0, r0, r1);
L_80333A4: cyc -= 2; ADDS(r0, r0, r2);
L_80333A6: cyc -= 2; r0 = rd8(r0 + 0);
L_80333A8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80333AA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80333AC: cyc -= 2; w16(r4 + 54, r0);
L_80333AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80333B0: cyc -= 2; r14 = 0x80033B4u;
L_80333B2: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80333B5u; pc = t & ~1u; goto out; }
L_80333B4: cyc -= 2; r0 = rd8(r4 + 10);
L_80333B6: cyc -= 2; CMP(r0, 0x0u);
L_80333B8: cyc -= 2; if (fz) goto L_80333C0;
L_80333BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80333BC: cyc -= 2; r14 = 0x80333C0u;
L_80333BE: cyc -= 2; { u32 t = r14 + 204; r14 = 0x80333C1u; pc = t & ~1u; goto out; }
L_80333C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80333C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1577(void)
{
    REGS();
    switch (pc) {
    case 0x80333C8u: goto L_80333C8;
    case 0x80333CAu: goto L_80333CA;
    case 0x80333CCu: goto L_80333CC;
    case 0x80333CEu: goto L_80333CE;
    case 0x80333D0u: goto L_80333D0;
    case 0x80333D2u: goto L_80333D2;
    case 0x80333D4u: goto L_80333D4;
    case 0x80333D6u: goto L_80333D6;
    case 0x80333D8u: goto L_80333D8;
    case 0x80333DAu: goto L_80333DA;
    case 0x80333DCu: goto L_80333DC;
    case 0x80333DEu: goto L_80333DE;
    case 0x80333E0u: goto L_80333E0;
    case 0x80333E2u: goto L_80333E2;
    default: goto bad;
    }
L_80333C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80333CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80333CC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80333CE: cyc -= 2; r1 = rd8(r0 + 0);
L_80333D0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80333D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80333D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80333D6: cyc -= 2; CMP(r0, 0x1Du);
L_80333D8: cyc -= 2; if (fc && !fz) { pc = 0x8033460u; goto out; }
L_80333DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80333DC: cyc -= 2; r1 = 0x80333E8u;
L_80333DE: cyc -= 2; ADDS(r0, r0, r1);
L_80333E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80333E2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80333E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1578(void)
{
    REGS();
    switch (pc) {
    case 0x8033460u: goto L_8033460;
    case 0x8033462u: goto L_8033462;
    case 0x8033464u: goto L_8033464;
    case 0x8033466u: goto L_8033466;
    case 0x8033468u: goto L_8033468;
    case 0x803346Au: goto L_803346A;
    case 0x803346Cu: goto L_803346C;
    case 0x803346Eu: goto L_803346E;
    case 0x8033470u: goto L_8033470;
    case 0x8033472u: goto L_8033472;
    case 0x8033474u: goto L_8033474;
    case 0x8033476u: goto L_8033476;
    case 0x8033478u: goto L_8033478;
    case 0x803347Au: goto L_803347A;
    case 0x803347Cu: goto L_803347C;
    case 0x803347Eu: goto L_803347E;
    case 0x8033480u: goto L_8033480;
    case 0x8033482u: goto L_8033482;
    default: goto bad;
    }
L_8033460: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8033462: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033464: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8033466: cyc -= 2; r14 = 0x80A146Au;
L_8033468: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x803346Bu; pc = t & ~1u; goto out; }
L_803346A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803346C: cyc -= 2; CMP(r1, 0x0u);
L_803346E: cyc -= 2; if (fz) goto L_8033476;
L_8033470: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033472: cyc -= 2; r14 = 0x806E476u;
L_8033474: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x8033477u; pc = t & ~1u; goto out; }
L_8033476: cyc -= 2; r14 = 0x805D47Au;
L_8033478: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x803347Bu; pc = t & ~1u; goto out; }
L_803347A: cyc -= 2; r1 = 0x80CE264u;
L_803347C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803347E: cyc -= 2; r14 = 0x804A482u;
L_8033480: cyc -= 2; { u32 t = r14 + 714; r14 = 0x8033483u; pc = t & ~1u; goto out; }
L_8033482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1579(void)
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

void rec_1580(void)
{
    REGS();
    switch (pc) {
    case 0x803348Cu: goto L_803348C;
    case 0x803348Eu: goto L_803348E;
    case 0x8033490u: goto L_8033490;
    case 0x8033492u: goto L_8033492;
    case 0x8033494u: goto L_8033494;
    case 0x8033496u: goto L_8033496;
    case 0x8033498u: goto L_8033498;
    case 0x803349Au: goto L_803349A;
    case 0x803349Cu: goto L_803349C;
    case 0x803349Eu: goto L_803349E;
    case 0x80334A0u: goto L_80334A0;
    case 0x80334A2u: goto L_80334A2;
    case 0x80334A4u: goto L_80334A4;
    case 0x80334A6u: goto L_80334A6;
    case 0x80334A8u: goto L_80334A8;
    case 0x80334AAu: goto L_80334AA;
    case 0x80334ACu: goto L_80334AC;
    case 0x80334AEu: goto L_80334AE;
    case 0x80334B0u: goto L_80334B0;
    case 0x80334B2u: goto L_80334B2;
    case 0x80334B4u: goto L_80334B4;
    case 0x80334B6u: goto L_80334B6;
    case 0x80334B8u: goto L_80334B8;
    case 0x80334BAu: goto L_80334BA;
    default: goto bad;
    }
L_803348C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803348E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033490: cyc -= 2; r1 = rd8(r4 + 21);
L_8033492: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033494: cyc -= 2; r0 &= r1; NZ(r0);
L_8033496: cyc -= 2; CMP(r0, 0x0u);
L_8033498: cyc -= 2; if (!fz) goto L_80334A0;
L_803349A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803349C: cyc -= 2; r14 = 0x806E4A0u;
L_803349E: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80334A1u; pc = t & ~1u; goto out; }
L_80334A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80334A2: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80334A4: cyc -= 2; r0 = ldr16(r2 + 0);
L_80334A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80334A8: cyc -= 2; w16(r2 + 0, r0);
L_80334AA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80334AC: cyc -= 2; CMP(r0, 0x0u);
L_80334AE: cyc -= 2; if (!fz) goto L_80334BA;
L_80334B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80334B2: cyc -= 2; ADDS(r1, r1, 0x54u);
L_80334B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80334B6: cyc -= 2; r14 = 0x80A24BAu;
L_80334B8: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80334BBu; pc = t & ~1u; goto out; }
L_80334BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80334BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1581(void)
{
    REGS();
    switch (pc) {
    case 0x80334BCu: goto L_80334BC;
    case 0x80334BEu: goto L_80334BE;
    case 0x80334C0u: goto L_80334C0;
    case 0x80334C2u: goto L_80334C2;
    case 0x80334C4u: goto L_80334C4;
    default: goto bad;
    }
L_80334BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80334BE: cyc -= 2; r1 = 0x80CE2A0u;
L_80334C0: cyc -= 2; r14 = 0x80004C4u;
L_80334C2: cyc -= 2; { u32 t = r14 + 3618; r14 = 0x80334C5u; pc = t & ~1u; goto out; }
L_80334C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80334C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1582(void)
{
    REGS();
    switch (pc) {
    case 0x80334CCu: goto L_80334CC;
    case 0x80334CEu: goto L_80334CE;
    case 0x80334D0u: goto L_80334D0;
    case 0x80334D2u: goto L_80334D2;
    case 0x80334D4u: goto L_80334D4;
    case 0x80334D6u: goto L_80334D6;
    case 0x80334D8u: goto L_80334D8;
    case 0x80334DAu: goto L_80334DA;
    case 0x80334DCu: goto L_80334DC;
    default: goto bad;
    }
L_80334CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80334CE: cyc -= 2; r2 = 0x80CE2B8u;
L_80334D0: cyc -= 2; r1 = rd8(r0 + 12);
L_80334D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80334D4: cyc -= 2; ADDS(r1, r1, r2);
L_80334D6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80334D8: cyc -= 2; r14 = 0x80004DCu;
L_80334DA: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x80334DDu; pc = t & ~1u; goto out; }
L_80334DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80334DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1583(void)
{
    REGS();
    switch (pc) {
    case 0x80334E4u: goto L_80334E4;
    case 0x80334E6u: goto L_80334E6;
    case 0x80334E8u: goto L_80334E8;
    case 0x80334EAu: goto L_80334EA;
    case 0x80334ECu: goto L_80334EC;
    case 0x80334EEu: goto L_80334EE;
    case 0x80334F0u: goto L_80334F0;
    case 0x80334F2u: goto L_80334F2;
    case 0x80334F4u: goto L_80334F4;
    case 0x80334F6u: goto L_80334F6;
    case 0x80334F8u: goto L_80334F8;
    case 0x80334FAu: goto L_80334FA;
    case 0x80334FCu: goto L_80334FC;
    case 0x80334FEu: goto L_80334FE;
    case 0x8033500u: goto L_8033500;
    case 0x8033502u: goto L_8033502;
    case 0x8033504u: goto L_8033504;
    case 0x8033506u: goto L_8033506;
    case 0x8033508u: goto L_8033508;
    case 0x803350Au: goto L_803350A;
    case 0x803350Cu: goto L_803350C;
    case 0x803350Eu: goto L_803350E;
    case 0x8033510u: goto L_8033510;
    case 0x8033512u: goto L_8033512;
    case 0x8033514u: goto L_8033514;
    case 0x8033516u: goto L_8033516;
    case 0x8033518u: goto L_8033518;
    case 0x803351Au: goto L_803351A;
    case 0x803351Cu: goto L_803351C;
    case 0x803351Eu: goto L_803351E;
    case 0x8033520u: goto L_8033520;
    case 0x8033522u: goto L_8033522;
    case 0x8033524u: goto L_8033524;
    case 0x8033526u: goto L_8033526;
    case 0x8033528u: goto L_8033528;
    case 0x803352Au: goto L_803352A;
    case 0x803352Cu: goto L_803352C;
    case 0x803352Eu: goto L_803352E;
    case 0x8033530u: goto L_8033530;
    case 0x8033532u: goto L_8033532;
    case 0x8033534u: goto L_8033534;
    case 0x8033536u: goto L_8033536;
    case 0x8033538u: goto L_8033538;
    case 0x803353Au: goto L_803353A;
    case 0x803353Cu: goto L_803353C;
    case 0x803353Eu: goto L_803353E;
    case 0x8033540u: goto L_8033540;
    case 0x8033542u: goto L_8033542;
    case 0x8033544u: goto L_8033544;
    case 0x8033546u: goto L_8033546;
    case 0x8033548u: goto L_8033548;
    case 0x803354Au: goto L_803354A;
    case 0x803354Cu: goto L_803354C;
    case 0x803354Eu: goto L_803354E;
    case 0x8033550u: goto L_8033550;
    case 0x8033552u: goto L_8033552;
    case 0x8033554u: goto L_8033554;
    case 0x8033556u: goto L_8033556;
    case 0x8033558u: goto L_8033558;
    default: goto bad;
    }
L_80334E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80334E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80334E8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80334EA: cyc -= 2; r1 = rd8(r0 + 0);
L_80334EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80334EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80334F0: cyc -= 2; CMP(r0, 0x0u);
L_80334F2: cyc -= 2; if (fz) { pc = 0x80335A8u; goto out; }
L_80334F4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80334F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80334F8: cyc -= 2; CMP(r0, 0xEu);
L_80334FA: cyc -= 2; if (fz) { pc = 0x8033564u; goto out; }
L_80334FC: cyc -= 2; CMP(r0, 0xEu);
L_80334FE: cyc -= 2; if (!fz && fn == fv) goto L_8033506;
L_8033500: cyc -= 2; CMP(r0, 0x0u);
L_8033502: cyc -= 2; if (fz) goto L_8033510;
L_8033504: cyc -= 2; { pc = 0x80335A8u; goto out; }
L_8033506: cyc -= 2; CMP(r0, 0x14u);
L_8033508: cyc -= 2; if (fz) { pc = 0x803356Eu; goto out; }
L_803350A: cyc -= 2; CMP(r0, 0x15u);
L_803350C: cyc -= 2; if (fz) { pc = 0x8033564u; goto out; }
L_803350E: cyc -= 2; { pc = 0x80335A8u; goto out; }
L_8033510: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8033512: cyc -= 2; w8(r4 + 12, r0);
L_8033514: cyc -= 2; r1 = rd8(r4 + 24);
L_8033516: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8033518: cyc -= 2; r0 &= r1; NZ(r0);
L_803351A: cyc -= 2; w8(r4 + 24, r0);
L_803351C: cyc -= 2; r1 = rd8(r4 + 16);
L_803351E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8033520: cyc -= 2; r0 &= r1; NZ(r0);
L_8033522: cyc -= 2; w8(r4 + 16, r0);
L_8033524: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033526: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8033528: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_803352A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803352C: cyc -= 2; w16(r1 + 0, r0);
L_803352E: cyc -= 2; r2 = 0x3003F80u;
L_8033530: cyc -= 2; r0 = ldr32(r2 + 48);
L_8033532: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8033534: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8033536: cyc -= 2; r0 |= r1; NZ(r0);
L_8033538: cyc -= 2; w32(r2 + 48, r0);
L_803353A: cyc -= 2; r1 = 0x2002A40u;
L_803353C: cyc -= 2; r2 = rd8(r4 + 10);
L_803353E: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8033540: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8033542: cyc -= 2; ADDS(r3, r3, 0xBAu);
L_8033544: cyc -= 2; w8(r3 + 0, r0);
L_8033546: cyc -= 2; ADDS(r1, r1, 0xC8u);
L_8033548: cyc -= 2; r0 = 0x96u; NZ(r0);
L_803354A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803354C: cyc -= 2; w16(r1 + 0, r0);
L_803354E: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8033550: cyc -= 2; CMP(r2, 0x0u);
L_8033552: cyc -= 2; if (fz) { pc = 0x80335A8u; goto out; }
L_8033554: cyc -= 2; r14 = 0x805D558u;
L_8033556: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x8033559u; pc = t & ~1u; goto out; }
L_8033558: cyc -= 2; { pc = 0x80335A8u; goto out; }
    pc = 0x803355Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1584(void)
{
    REGS();
    switch (pc) {
    case 0x8033564u: goto L_8033564;
    case 0x8033566u: goto L_8033566;
    case 0x8033568u: goto L_8033568;
    case 0x803356Au: goto L_803356A;
    case 0x803356Cu: goto L_803356C;
    case 0x803356Eu: goto L_803356E;
    case 0x8033570u: goto L_8033570;
    case 0x8033572u: goto L_8033572;
    case 0x8033574u: goto L_8033574;
    case 0x8033576u: goto L_8033576;
    case 0x8033578u: goto L_8033578;
    case 0x803357Au: goto L_803357A;
    case 0x803357Cu: goto L_803357C;
    case 0x803357Eu: goto L_803357E;
    case 0x8033580u: goto L_8033580;
    case 0x8033582u: goto L_8033582;
    case 0x8033584u: goto L_8033584;
    case 0x8033586u: goto L_8033586;
    case 0x8033588u: goto L_8033588;
    case 0x803358Au: goto L_803358A;
    case 0x803358Cu: goto L_803358C;
    case 0x803358Eu: goto L_803358E;
    case 0x8033590u: goto L_8033590;
    case 0x8033592u: goto L_8033592;
    case 0x8033594u: goto L_8033594;
    case 0x8033596u: goto L_8033596;
    case 0x8033598u: goto L_8033598;
    case 0x803359Au: goto L_803359A;
    case 0x803359Cu: goto L_803359C;
    case 0x803359Eu: goto L_803359E;
    case 0x80335A0u: goto L_80335A0;
    case 0x80335A2u: goto L_80335A2;
    case 0x80335A4u: goto L_80335A4;
    case 0x80335A6u: goto L_80335A6;
    case 0x80335A8u: goto L_80335A8;
    default: goto bad;
    }
L_8033564: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033566: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8033568: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803356A: cyc -= 2; w8(r1 + 0, r0);
L_803356C: cyc -= 2; goto L_80335A8;
L_803356E: cyc -= 2; r1 = rd8(r4 + 16);
L_8033570: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8033572: cyc -= 2; r0 &= r1; NZ(r0);
L_8033574: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033576: cyc -= 2; w8(r4 + 16, r0);
L_8033578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803357A: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803357C: cyc -= 2; w8(r0 + 0, r1);
L_803357E: cyc -= 2; r1 = rd8(r4 + 24);
L_8033580: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033582: cyc -= 2; SUBS(r0, 0u, r0);
L_8033584: cyc -= 2; r0 &= r1; NZ(r0);
L_8033586: cyc -= 2; w8(r4 + 24, r0);
L_8033588: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803358A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803358C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803358E: cyc -= 2; r14 = 0x80A1592u;
L_8033590: cyc -= 2; { u32 t = r14 + 3126; r14 = 0x8033593u; pc = t & ~1u; goto out; }
L_8033592: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8033594: cyc -= 2; CMP(r1, 0x0u);
L_8033596: cyc -= 2; if (fz) goto L_80335A4;
L_8033598: cyc -= 2; w32(r4 + 84, r1);
L_803359A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_803359C: cyc -= 2; w8(r4 + 14, r0);
L_803359E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80335A0: cyc -= 2; r14 = 0x806E5A4u;
L_80335A2: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x80335A5u; pc = t & ~1u; goto out; }
L_80335A4: cyc -= 2; r14 = 0x805D5A8u;
L_80335A6: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x80335A9u; pc = t & ~1u; goto out; }
L_80335A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80335AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1585(void)
{
    REGS();
    switch (pc) {
    case 0x80335ACu: goto L_80335AC;
    case 0x80335AEu: goto L_80335AE;
    case 0x80335B0u: goto L_80335B0;
    case 0x80335B2u: goto L_80335B2;
    case 0x80335B4u: goto L_80335B4;
    case 0x80335B6u: goto L_80335B6;
    case 0x80335B8u: goto L_80335B8;
    case 0x80335BAu: goto L_80335BA;
    case 0x80335BCu: goto L_80335BC;
    case 0x80335BEu: goto L_80335BE;
    case 0x80335C0u: goto L_80335C0;
    case 0x80335C2u: goto L_80335C2;
    case 0x80335C4u: goto L_80335C4;
    case 0x80335C6u: goto L_80335C6;
    case 0x80335C8u: goto L_80335C8;
    default: goto bad;
    }
L_80335AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80335AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80335B0: cyc -= 2; r14 = 0x806E5B4u;
L_80335B2: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x80335B5u; pc = t & ~1u; goto out; }
L_80335B4: cyc -= 2; CMP(r0, 0x0u);
L_80335B6: cyc -= 2; if (fz) goto L_80335C8;
L_80335B8: cyc -= 2; r0 = 0x80CE2C4u;
L_80335BA: cyc -= 2; r1 = rd8(r4 + 13);
L_80335BC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80335BE: cyc -= 2; ADDS(r1, r1, r0);
L_80335C0: cyc -= 2; r1 = ldr32(r1 + 0);
L_80335C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80335C4: cyc -= 2; r14 = 0x80005C8u;
L_80335C6: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x80335C9u; pc = t & ~1u; goto out; }
L_80335C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80335CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1586(void)
{
    REGS();
    switch (pc) {
    case 0x80335D0u: goto L_80335D0;
    case 0x80335D2u: goto L_80335D2;
    case 0x80335D4u: goto L_80335D4;
    default: goto bad;
    }
L_80335D0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80335D2: cyc -= 2; w8(r0 + 13, r1);
L_80335D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80335D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1587(void)
{
    REGS();
    switch (pc) {
    case 0x80335D8u: goto L_80335D8;
    case 0x80335DAu: goto L_80335DA;
    case 0x80335DCu: goto L_80335DC;
    case 0x80335DEu: goto L_80335DE;
    case 0x80335E0u: goto L_80335E0;
    case 0x80335E2u: goto L_80335E2;
    case 0x80335E4u: goto L_80335E4;
    case 0x80335E6u: goto L_80335E6;
    case 0x80335E8u: goto L_80335E8;
    case 0x80335EAu: goto L_80335EA;
    case 0x80335ECu: goto L_80335EC;
    case 0x80335EEu: goto L_80335EE;
    case 0x80335F0u: goto L_80335F0;
    case 0x80335F2u: goto L_80335F2;
    case 0x80335F4u: goto L_80335F4;
    case 0x80335F6u: goto L_80335F6;
    case 0x80335F8u: goto L_80335F8;
    case 0x80335FAu: goto L_80335FA;
    case 0x80335FCu: goto L_80335FC;
    case 0x80335FEu: goto L_80335FE;
    case 0x8033600u: goto L_8033600;
    case 0x8033602u: goto L_8033602;
    case 0x8033604u: goto L_8033604;
    case 0x8033606u: goto L_8033606;
    case 0x8033608u: goto L_8033608;
    case 0x803360Au: goto L_803360A;
    case 0x803360Cu: goto L_803360C;
    case 0x803360Eu: goto L_803360E;
    case 0x8033610u: goto L_8033610;
    case 0x8033612u: goto L_8033612;
    case 0x8033614u: goto L_8033614;
    case 0x8033616u: goto L_8033616;
    case 0x8033618u: goto L_8033618;
    case 0x803361Au: goto L_803361A;
    case 0x803361Cu: goto L_803361C;
    case 0x803361Eu: goto L_803361E;
    case 0x8033620u: goto L_8033620;
    case 0x8033622u: goto L_8033622;
    case 0x8033624u: goto L_8033624;
    default: goto bad;
    }
L_80335D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80335DA: cyc -= 2; r14 = 0x806E5DEu;
L_80335DC: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x80335DFu; pc = t & ~1u; goto out; }
L_80335DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80335E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80335E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80335E4: cyc -= 2; r14 = 0x806E5E8u;
L_80335E6: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x80335E9u; pc = t & ~1u; goto out; }
L_80335E8: cyc -= 2; CMP(r0, 0x0u);
L_80335EA: cyc -= 2; if (fz) goto L_80335F2;
L_80335EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80335EE: cyc -= 2; r14 = 0x80495F2u;
L_80335F0: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x80335F3u; pc = t & ~1u; goto out; }
L_80335F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80335F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80335F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80335F8: cyc -= 2; r14 = 0x80495FCu;
L_80335FA: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80335FDu; pc = t & ~1u; goto out; }
L_80335FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80335FE: cyc -= 2; w8(r4 + 14, r0);
L_8033600: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033602: cyc -= 2; w8(r4 + 12, r0);
L_8033604: cyc -= 2; w8(r4 + 28, r0);
L_8033606: cyc -= 2; r1 = ldr16(r4 + 46);
L_8033608: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803360A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803360C: cyc -= 2; w16(r0 + 0, r1);
L_803360E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8033610: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033612: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8033614: cyc -= 2; w16(r1 + 0, r0);
L_8033616: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033618: cyc -= 2; r14 = 0x803361Cu;
L_803361A: cyc -= 2; { u32 t = r14 + 168; r14 = 0x803361Du; pc = t & ~1u; goto out; }
L_803361C: cyc -= 2; r1 = rd8(r4 + 11);
L_803361E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033620: cyc -= 2; r14 = 0x8003624u;
L_8033622: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x8033625u; pc = t & ~1u; goto out; }
L_8033624: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1588(void)
{
    REGS();
    switch (pc) {
    case 0x8033628u: goto L_8033628;
    case 0x803362Au: goto L_803362A;
    case 0x803362Cu: goto L_803362C;
    case 0x803362Eu: goto L_803362E;
    case 0x8033630u: goto L_8033630;
    case 0x8033632u: goto L_8033632;
    case 0x8033634u: goto L_8033634;
    case 0x8033636u: goto L_8033636;
    case 0x8033638u: goto L_8033638;
    case 0x803363Au: goto L_803363A;
    case 0x803363Cu: goto L_803363C;
    case 0x803363Eu: goto L_803363E;
    case 0x8033640u: goto L_8033640;
    case 0x8033642u: goto L_8033642;
    case 0x8033644u: goto L_8033644;
    case 0x8033646u: goto L_8033646;
    case 0x8033648u: goto L_8033648;
    case 0x803364Au: goto L_803364A;
    case 0x803364Cu: goto L_803364C;
    case 0x803364Eu: goto L_803364E;
    case 0x8033650u: goto L_8033650;
    case 0x8033652u: goto L_8033652;
    case 0x8033654u: goto L_8033654;
    case 0x8033656u: goto L_8033656;
    case 0x8033658u: goto L_8033658;
    case 0x803365Au: goto L_803365A;
    default: goto bad;
    }
L_8033628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803362A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803362C: cyc -= 2; r0 = rd8(r4 + 14);
L_803362E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033630: cyc -= 2; w8(r4 + 14, r0);
L_8033632: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033634: cyc -= 2; CMP(r0, 0x0u);
L_8033636: cyc -= 2; if (!fz) goto L_8033640;
L_8033638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803363A: cyc -= 2; r14 = 0x803363Eu;
L_803363C: cyc -= 2; { u32 t = r14 + 134; r14 = 0x803363Fu; pc = t & ~1u; goto out; }
L_803363E: cyc -= 2; goto L_803364E;
L_8033640: cyc -= 2; r0 = ldr16(r4 + 42);
L_8033642: cyc -= 2; CMP(r0, 0x0u);
L_8033644: cyc -= 2; if (fz) goto L_803364E;
L_8033646: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8033648: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803364A: cyc -= 2; r14 = 0x800364Eu;
L_803364C: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x803364Fu; pc = t & ~1u; goto out; }
L_803364E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033650: cyc -= 2; r14 = 0x80AD654u;
L_8033652: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x8033655u; pc = t & ~1u; goto out; }
L_8033654: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033656: cyc -= 2; r14 = 0x800365Au;
L_8033658: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x803365Bu; pc = t & ~1u; goto out; }
L_803365A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803365Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1589(void)
{
    REGS();
    switch (pc) {
    case 0x803365Cu: goto L_803365C;
    case 0x803365Eu: goto L_803365E;
    case 0x8033660u: goto L_8033660;
    case 0x8033662u: goto L_8033662;
    case 0x8033664u: goto L_8033664;
    case 0x8033666u: goto L_8033666;
    case 0x8033668u: goto L_8033668;
    case 0x803366Au: goto L_803366A;
    case 0x803366Cu: goto L_803366C;
    case 0x803366Eu: goto L_803366E;
    case 0x8033670u: goto L_8033670;
    case 0x8033672u: goto L_8033672;
    case 0x8033674u: goto L_8033674;
    case 0x8033676u: goto L_8033676;
    case 0x8033678u: goto L_8033678;
    case 0x803367Au: goto L_803367A;
    case 0x803367Cu: goto L_803367C;
    case 0x803367Eu: goto L_803367E;
    case 0x8033680u: goto L_8033680;
    case 0x8033682u: goto L_8033682;
    case 0x8033684u: goto L_8033684;
    case 0x8033686u: goto L_8033686;
    case 0x8033688u: goto L_8033688;
    case 0x803368Au: goto L_803368A;
    case 0x803368Cu: goto L_803368C;
    case 0x803368Eu: goto L_803368E;
    case 0x8033690u: goto L_8033690;
    case 0x8033692u: goto L_8033692;
    case 0x8033694u: goto L_8033694;
    case 0x8033696u: goto L_8033696;
    case 0x8033698u: goto L_8033698;
    case 0x803369Au: goto L_803369A;
    case 0x803369Cu: goto L_803369C;
    case 0x803369Eu: goto L_803369E;
    case 0x80336A0u: goto L_80336A0;
    case 0x80336A2u: goto L_80336A2;
    case 0x80336A4u: goto L_80336A4;
    case 0x80336A6u: goto L_80336A6;
    case 0x80336A8u: goto L_80336A8;
    case 0x80336AAu: goto L_80336AA;
    case 0x80336ACu: goto L_80336AC;
    case 0x80336AEu: goto L_80336AE;
    case 0x80336B0u: goto L_80336B0;
    case 0x80336B2u: goto L_80336B2;
    case 0x80336B4u: goto L_80336B4;
    case 0x80336B6u: goto L_80336B6;
    case 0x80336B8u: goto L_80336B8;
    case 0x80336BAu: goto L_80336BA;
    case 0x80336BCu: goto L_80336BC;
    case 0x80336BEu: goto L_80336BE;
    case 0x80336C0u: goto L_80336C0;
    default: goto bad;
    }
L_803365C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803365E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8033660: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8033662: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8033664: cyc -= 2; r0 = ldr16(r1 + 0);
L_8033666: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033668: cyc -= 2; w16(r1 + 0, r0);
L_803366A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803366C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_803366E: cyc -= 2; CMP(r0, 0xCu);
L_8033670: cyc -= 2; if (fz) goto L_803369E;
L_8033672: cyc -= 2; CMP(r0, 0xCu);
L_8033674: cyc -= 2; if (!fz && fn == fv) goto L_803367C;
L_8033676: cyc -= 2; CMP(r0, 0x0u);
L_8033678: cyc -= 2; if (fz) goto L_80336AE;
L_803367A: cyc -= 2; goto L_80336C0;
L_803367C: cyc -= 2; CMP(r0, 0x18u);
L_803367E: cyc -= 2; if (fz) goto L_8033696;
L_8033680: cyc -= 2; CMP(r0, 0x24u);
L_8033682: cyc -= 2; if (!fz) goto L_80336C0;
L_8033684: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8033686: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8033688: cyc -= 2; r0 = ldr16(r0 + 0);
L_803368A: cyc -= 2; w16(r2 + 46, r0);
L_803368C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803368E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8033690: cyc -= 2; r0 = ldr16(r0 + 0);
L_8033692: cyc -= 2; w16(r2 + 50, r0);
L_8033694: cyc -= 2; goto L_80336C0;
L_8033696: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8033698: cyc -= 2; r14 = 0x80A169Cu;
L_803369A: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x803369Du; pc = t & ~1u; goto out; }
L_803369C: cyc -= 2; goto L_80336C0;
L_803369E: cyc -= 2; r0 = rd8(r2 + 24);
L_80336A0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80336A2: cyc -= 2; SUBS(r1, 0u, r1);
L_80336A4: cyc -= 2; r1 &= r0; NZ(r1);
L_80336A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80336A8: cyc -= 2; r1 |= r0; NZ(r1);
L_80336AA: cyc -= 2; w8(r2 + 24, r1);
L_80336AC: cyc -= 2; goto L_80336C0;
L_80336AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80336B0: cyc -= 2; w8(r2 + 12, r0);
L_80336B2: cyc -= 2; r1 = rd8(r2 + 16);
L_80336B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80336B6: cyc -= 2; r0 |= r1; NZ(r0);
L_80336B8: cyc -= 2; w8(r2 + 16, r0);
L_80336BA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80336BC: cyc -= 2; r14 = 0x80336C0u;
L_80336BE: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80336C1u; pc = t & ~1u; goto out; }
L_80336C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80336C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1590(void)
{
    REGS();
    switch (pc) {
    case 0x80336C4u: goto L_80336C4;
    case 0x80336C6u: goto L_80336C6;
    case 0x80336C8u: goto L_80336C8;
    case 0x80336CAu: goto L_80336CA;
    case 0x80336CCu: goto L_80336CC;
    case 0x80336CEu: goto L_80336CE;
    case 0x80336D0u: goto L_80336D0;
    case 0x80336D2u: goto L_80336D2;
    case 0x80336D4u: goto L_80336D4;
    case 0x80336D6u: goto L_80336D6;
    case 0x80336D8u: goto L_80336D8;
    case 0x80336DAu: goto L_80336DA;
    case 0x80336DCu: goto L_80336DC;
    case 0x80336DEu: goto L_80336DE;
    case 0x80336E0u: goto L_80336E0;
    case 0x80336E2u: goto L_80336E2;
    case 0x80336E4u: goto L_80336E4;
    case 0x80336E6u: goto L_80336E6;
    case 0x80336E8u: goto L_80336E8;
    case 0x80336EAu: goto L_80336EA;
    case 0x80336ECu: goto L_80336EC;
    case 0x80336EEu: goto L_80336EE;
    case 0x80336F0u: goto L_80336F0;
    case 0x80336F2u: goto L_80336F2;
    case 0x80336F4u: goto L_80336F4;
    case 0x80336F6u: goto L_80336F6;
    case 0x80336F8u: goto L_80336F8;
    case 0x80336FAu: goto L_80336FA;
    case 0x80336FCu: goto L_80336FC;
    case 0x80336FEu: goto L_80336FE;
    case 0x8033700u: goto L_8033700;
    case 0x8033702u: goto L_8033702;
    case 0x8033704u: goto L_8033704;
    case 0x8033706u: goto L_8033706;
    case 0x8033708u: goto L_8033708;
    case 0x803370Au: goto L_803370A;
    default: goto bad;
    }
L_80336C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80336C6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80336C8: cyc -= 2; r14 = 0x80006CCu;
L_80336CA: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x80336CDu; pc = t & ~1u; goto out; }
L_80336CC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80336CE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80336D0: cyc -= 2; r5 &= r0; NZ(r5);
L_80336D2: cyc -= 2; r1 = 0x80CE2D0u;
L_80336D4: cyc -= 2; r0 = 0x70u; NZ(r0);
L_80336D6: cyc -= 2; r0 &= r5; NZ(r0);
L_80336D8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80336DA: cyc -= 2; ADDS(r0, r0, r1);
L_80336DC: cyc -= 2; r0 = rd8(r0 + 0);
L_80336DE: cyc -= 2; w8(r6 + 14, r0);
L_80336E0: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80336E2: cyc -= 2; r0 &= r5; NZ(r0);
L_80336E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80336E6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80336E8: cyc -= 2; r14 = 0x80496ECu;
L_80336EA: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x80336EDu; pc = t & ~1u; goto out; }
L_80336EC: cyc -= 2; CMP(r0, 0x0u);
L_80336EE: cyc -= 2; if (!fz) { pc = 0x8033716u; goto out; }
L_80336F0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80336F2: cyc -= 2; r0 &= r5; NZ(r0);
L_80336F4: cyc -= 2; CMP(r0, 0x0u);
L_80336F6: cyc -= 2; if (fz) { pc = 0x8033716u; goto out; }
L_80336F8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80336FA: cyc -= 2; r14 = 0x80496FEu;
L_80336FC: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x80336FFu; pc = t & ~1u; goto out; }
L_80336FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033700: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033702: cyc -= 2; r5 &= r0; NZ(r5);
L_8033704: cyc -= 2; CMP(r5, 0x0u);
L_8033706: cyc -= 2; if (fz) { pc = 0x8033710u; goto out; }
L_8033708: cyc -= 2; ADDS(r4, r4, 0x4u);
L_803370A: cyc -= 2; { pc = 0x8033712u; goto out; }
    pc = 0x803370Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1591(void)
{
    REGS();
    switch (pc) {
    case 0x8033710u: goto L_8033710;
    case 0x8033712u: goto L_8033712;
    case 0x8033714u: goto L_8033714;
    case 0x8033716u: goto L_8033716;
    case 0x8033718u: goto L_8033718;
    default: goto bad;
    }
L_8033710: cyc -= 2; ADDS(r4, r4, 0x1Cu);
L_8033712: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8033714: cyc -= 2; r4 &= r0; NZ(r4);
L_8033716: cyc -= 2; w8(r6 + 21, r4);
L_8033718: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803371Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1592(void)
{
    REGS();
    switch (pc) {
    case 0x803371Cu: goto L_803371C;
    case 0x803371Eu: goto L_803371E;
    case 0x8033720u: goto L_8033720;
    case 0x8033722u: goto L_8033722;
    case 0x8033724u: goto L_8033724;
    case 0x8033726u: goto L_8033726;
    case 0x8033728u: goto L_8033728;
    case 0x803372Au: goto L_803372A;
    case 0x803372Cu: goto L_803372C;
    case 0x803372Eu: goto L_803372E;
    case 0x8033730u: goto L_8033730;
    case 0x8033732u: goto L_8033732;
    case 0x8033734u: goto L_8033734;
    default: goto bad;
    }
L_803371C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803371E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033720: cyc -= 2; r1 = 0x80CE318u;
L_8033722: cyc -= 2; r14 = 0x8000726u;
L_8033724: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x8033727u; pc = t & ~1u; goto out; }
L_8033726: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8033728: cyc -= 2; SUBS(r3, 0u, r3);
L_803372A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803372C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803372E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8033730: cyc -= 2; r14 = 0x8049734u;
L_8033732: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8033735u; pc = t & ~1u; goto out; }
L_8033734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1593(void)
{
    REGS();
    switch (pc) {
    case 0x803373Cu: goto L_803373C;
    case 0x803373Eu: goto L_803373E;
    case 0x8033740u: goto L_8033740;
    case 0x8033742u: goto L_8033742;
    case 0x8033744u: goto L_8033744;
    case 0x8033746u: goto L_8033746;
    case 0x8033748u: goto L_8033748;
    case 0x803374Au: goto L_803374A;
    case 0x803374Cu: goto L_803374C;
    default: goto bad;
    }
L_803373C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803373E: cyc -= 2; r2 = 0x80CE330u;
L_8033740: cyc -= 2; r1 = rd8(r0 + 12);
L_8033742: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8033744: cyc -= 2; ADDS(r1, r1, r2);
L_8033746: cyc -= 2; r1 = ldr32(r1 + 0);
L_8033748: cyc -= 2; r14 = 0x800074Cu;
L_803374A: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x803374Du; pc = t & ~1u; goto out; }
L_803374C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803374Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1594(void)
{
    REGS();
    switch (pc) {
    case 0x8033754u: goto L_8033754;
    case 0x8033756u: goto L_8033756;
    case 0x8033758u: goto L_8033758;
    case 0x803375Au: goto L_803375A;
    case 0x803375Cu: goto L_803375C;
    case 0x803375Eu: goto L_803375E;
    case 0x8033760u: goto L_8033760;
    case 0x8033762u: goto L_8033762;
    case 0x8033764u: goto L_8033764;
    case 0x8033766u: goto L_8033766;
    case 0x8033768u: goto L_8033768;
    case 0x803376Au: goto L_803376A;
    case 0x803376Cu: goto L_803376C;
    case 0x803376Eu: goto L_803376E;
    case 0x8033770u: goto L_8033770;
    case 0x8033772u: goto L_8033772;
    case 0x8033774u: goto L_8033774;
    case 0x8033776u: goto L_8033776;
    case 0x8033778u: goto L_8033778;
    case 0x803377Au: goto L_803377A;
    case 0x803377Cu: goto L_803377C;
    case 0x803377Eu: goto L_803377E;
    case 0x8033780u: goto L_8033780;
    case 0x8033782u: goto L_8033782;
    case 0x8033784u: goto L_8033784;
    case 0x8033786u: goto L_8033786;
    case 0x8033788u: goto L_8033788;
    case 0x803378Au: goto L_803378A;
    case 0x803378Cu: goto L_803378C;
    case 0x803378Eu: goto L_803378E;
    case 0x8033790u: goto L_8033790;
    case 0x8033792u: goto L_8033792;
    case 0x8033794u: goto L_8033794;
    case 0x8033796u: goto L_8033796;
    case 0x8033798u: goto L_8033798;
    case 0x803379Au: goto L_803379A;
    case 0x803379Cu: goto L_803379C;
    case 0x803379Eu: goto L_803379E;
    case 0x80337A0u: goto L_80337A0;
    case 0x80337A2u: goto L_80337A2;
    case 0x80337A4u: goto L_80337A4;
    case 0x80337A6u: goto L_80337A6;
    case 0x80337A8u: goto L_80337A8;
    case 0x80337AAu: goto L_80337AA;
    case 0x80337ACu: goto L_80337AC;
    case 0x80337AEu: goto L_80337AE;
    case 0x80337B0u: goto L_80337B0;
    case 0x80337B2u: goto L_80337B2;
    case 0x80337B4u: goto L_80337B4;
    case 0x80337B6u: goto L_80337B6;
    case 0x80337B8u: goto L_80337B8;
    case 0x80337BAu: goto L_80337BA;
    case 0x80337BCu: goto L_80337BC;
    case 0x80337BEu: goto L_80337BE;
    case 0x80337C0u: goto L_80337C0;
    case 0x80337C2u: goto L_80337C2;
    case 0x80337C4u: goto L_80337C4;
    case 0x80337C6u: goto L_80337C6;
    case 0x80337C8u: goto L_80337C8;
    case 0x80337CAu: goto L_80337CA;
    case 0x80337CCu: goto L_80337CC;
    case 0x80337CEu: goto L_80337CE;
    case 0x80337D0u: goto L_80337D0;
    case 0x80337D2u: goto L_80337D2;
    case 0x80337D4u: goto L_80337D4;
    case 0x80337D6u: goto L_80337D6;
    case 0x80337D8u: goto L_80337D8;
    case 0x80337DAu: goto L_80337DA;
    case 0x80337DCu: goto L_80337DC;
    case 0x80337DEu: goto L_80337DE;
    case 0x80337E0u: goto L_80337E0;
    case 0x80337E2u: goto L_80337E2;
    case 0x80337E4u: goto L_80337E4;
    default: goto bad;
    }
L_8033754: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8033756: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033758: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803375A: cyc -= 2; r0 = rd8(r0 + 0);
L_803375C: cyc -= 2; CMP(r0, 0x0u);
L_803375E: cyc -= 2; if (fz) goto L_8033768;
L_8033760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033762: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8033764: cyc -= 2; r14 = 0x8049768u;
L_8033766: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8033769u; pc = t & ~1u; goto out; }
L_8033768: cyc -= 2; r1 = 0x80CE318u;
L_803376A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803376C: cyc -= 2; r14 = 0x8049770u;
L_803376E: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x8033771u; pc = t & ~1u; goto out; }
L_8033770: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8033772: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8033774: cyc -= 2; r1 = rd8(r2 + 0);
L_8033776: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033778: cyc -= 2; r0 &= r1; NZ(r0);
L_803377A: cyc -= 2; ADDS(r5, r2, 0x0u);
L_803377C: cyc -= 2; CMP(r0, 0x0u);
L_803377E: cyc -= 2; if (fz) goto L_80337E4;
L_8033780: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033782: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8033784: cyc -= 2; r0 = rd8(r0 + 0);
L_8033786: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033788: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803378A: cyc -= 2; CMP(r0, 0x0u);
L_803378C: cyc -= 2; if (fz || fn != fv) goto L_803379A;
L_803378E: cyc -= 2; r0 = ldr32(r4 + 84);
L_8033790: cyc -= 2; CMP(r0, 0x0u);
L_8033792: cyc -= 2; if (fz) goto L_803379A;
L_8033794: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033796: cyc -= 2; r14 = 0x803379Au;
L_8033798: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x803379Bu; pc = t & ~1u; goto out; }
L_803379A: cyc -= 2; r1 = rd8(r5 + 0);
L_803379C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_803379E: cyc -= 2; r0 &= r1; NZ(r0);
L_80337A0: cyc -= 2; CMP(r0, 0x14u);
L_80337A2: cyc -= 2; if (!fz) goto L_80337E4;
L_80337A4: cyc -= 2; r0 = rd8(r4 + 12);
L_80337A6: cyc -= 2; CMP(r0, 0x5u);
L_80337A8: cyc -= 2; if (fz) goto L_80337E4;
L_80337AA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80337AC: cyc -= 2; w8(r4 + 12, r0);
L_80337AE: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80337B0: cyc -= 2; w8(r4 + 14, r0);
L_80337B2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80337B4: cyc -= 2; w8(r4 + 15, r0);
L_80337B6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80337B8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80337BA: cyc -= 2; r1 = rd8(r2 + 0);
L_80337BC: cyc -= 2; SUBS(r0, r0, 0x49u);
L_80337BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80337C0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80337C2: cyc -= 2; r0 |= r1; NZ(r0);
L_80337C4: cyc -= 2; w8(r2 + 0, r0);
L_80337C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80337C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80337CA: cyc -= 2; r14 = 0x80497CEu;
L_80337CC: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80337CFu; pc = t & ~1u; goto out; }
L_80337CE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80337D0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80337D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80337D4: cyc -= 2; w8(r4 + 21, r0);
L_80337D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80337D8: cyc -= 2; r14 = 0x80337DCu;
L_80337DA: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x80337DDu; pc = t & ~1u; goto out; }
L_80337DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80337DE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80337E0: cyc -= 2; r14 = 0x80037E4u;
L_80337E2: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x80337E5u; pc = t & ~1u; goto out; }
L_80337E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80337E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1595(void)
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

void rec_1596(void)
{
    REGS();
    switch (pc) {
    case 0x80337F0u: goto L_80337F0;
    case 0x80337F2u: goto L_80337F2;
    case 0x80337F4u: goto L_80337F4;
    case 0x80337F6u: goto L_80337F6;
    case 0x80337F8u: goto L_80337F8;
    case 0x80337FAu: goto L_80337FA;
    case 0x80337FCu: goto L_80337FC;
    case 0x80337FEu: goto L_80337FE;
    case 0x8033800u: goto L_8033800;
    case 0x8033802u: goto L_8033802;
    case 0x8033804u: goto L_8033804;
    case 0x8033806u: goto L_8033806;
    case 0x8033808u: goto L_8033808;
    case 0x803380Au: goto L_803380A;
    case 0x803380Cu: goto L_803380C;
    case 0x803380Eu: goto L_803380E;
    case 0x8033810u: goto L_8033810;
    case 0x8033812u: goto L_8033812;
    case 0x8033814u: goto L_8033814;
    case 0x8033816u: goto L_8033816;
    case 0x8033818u: goto L_8033818;
    case 0x803381Au: goto L_803381A;
    case 0x803381Cu: goto L_803381C;
    case 0x803381Eu: goto L_803381E;
    case 0x8033820u: goto L_8033820;
    case 0x8033822u: goto L_8033822;
    case 0x8033824u: goto L_8033824;
    case 0x8033826u: goto L_8033826;
    case 0x8033828u: goto L_8033828;
    case 0x803382Au: goto L_803382A;
    case 0x803382Cu: goto L_803382C;
    case 0x803382Eu: goto L_803382E;
    case 0x8033830u: goto L_8033830;
    case 0x8033832u: goto L_8033832;
    case 0x8033834u: goto L_8033834;
    case 0x8033836u: goto L_8033836;
    case 0x8033838u: goto L_8033838;
    case 0x803383Au: goto L_803383A;
    case 0x803383Cu: goto L_803383C;
    case 0x803383Eu: goto L_803383E;
    case 0x8033840u: goto L_8033840;
    case 0x8033842u: goto L_8033842;
    case 0x8033844u: goto L_8033844;
    case 0x8033846u: goto L_8033846;
    case 0x8033848u: goto L_8033848;
    case 0x803384Au: goto L_803384A;
    case 0x803384Cu: goto L_803384C;
    case 0x803384Eu: goto L_803384E;
    case 0x8033850u: goto L_8033850;
    case 0x8033852u: goto L_8033852;
    case 0x8033854u: goto L_8033854;
    case 0x8033856u: goto L_8033856;
    case 0x8033858u: goto L_8033858;
    case 0x803385Au: goto L_803385A;
    case 0x803385Cu: goto L_803385C;
    case 0x803385Eu: goto L_803385E;
    case 0x8033860u: goto L_8033860;
    case 0x8033862u: goto L_8033862;
    case 0x8033864u: goto L_8033864;
    case 0x8033866u: goto L_8033866;
    case 0x8033868u: goto L_8033868;
    case 0x803386Au: goto L_803386A;
    case 0x803386Cu: goto L_803386C;
    case 0x803386Eu: goto L_803386E;
    case 0x8033870u: goto L_8033870;
    case 0x8033872u: goto L_8033872;
    case 0x8033874u: goto L_8033874;
    case 0x8033876u: goto L_8033876;
    case 0x8033878u: goto L_8033878;
    case 0x803387Au: goto L_803387A;
    case 0x803387Cu: goto L_803387C;
    case 0x803387Eu: goto L_803387E;
    case 0x8033880u: goto L_8033880;
    case 0x8033882u: goto L_8033882;
    case 0x8033884u: goto L_8033884;
    case 0x8033886u: goto L_8033886;
    case 0x8033888u: goto L_8033888;
    case 0x803388Au: goto L_803388A;
    case 0x803388Cu: goto L_803388C;
    case 0x803388Eu: goto L_803388E;
    case 0x8033890u: goto L_8033890;
    case 0x8033892u: goto L_8033892;
    case 0x8033894u: goto L_8033894;
    case 0x8033896u: goto L_8033896;
    case 0x8033898u: goto L_8033898;
    case 0x803389Au: goto L_803389A;
    case 0x803389Cu: goto L_803389C;
    case 0x803389Eu: goto L_803389E;
    case 0x80338A0u: goto L_80338A0;
    case 0x80338A2u: goto L_80338A2;
    case 0x80338A4u: goto L_80338A4;
    case 0x80338A6u: goto L_80338A6;
    case 0x80338A8u: goto L_80338A8;
    case 0x80338AAu: goto L_80338AA;
    case 0x80338ACu: goto L_80338AC;
    case 0x80338AEu: goto L_80338AE;
    case 0x80338B0u: goto L_80338B0;
    case 0x80338B2u: goto L_80338B2;
    case 0x80338B4u: goto L_80338B4;
    case 0x80338B6u: goto L_80338B6;
    case 0x80338B8u: goto L_80338B8;
    case 0x80338BAu: goto L_80338BA;
    case 0x80338BCu: goto L_80338BC;
    case 0x80338BEu: goto L_80338BE;
    case 0x80338C0u: goto L_80338C0;
    case 0x80338C2u: goto L_80338C2;
    case 0x80338C4u: goto L_80338C4;
    case 0x80338C6u: goto L_80338C6;
    case 0x80338C8u: goto L_80338C8;
    default: goto bad;
    }
L_80337F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80337F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80337F4: cyc -= 2; r14 = 0x80007F8u;
L_80337F6: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80337F9u; pc = t & ~1u; goto out; }
L_80337F8: cyc -= 2; r0 = rd8(r4 + 12);
L_80337FA: cyc -= 2; CMP(r0, 0x5u);
L_80337FC: cyc -= 2; if (fz) goto L_803380E;
L_80337FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033800: cyc -= 2; r14 = 0x8033804u;
L_8033802: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8033805u; pc = t & ~1u; goto out; }
L_8033804: cyc -= 2; CMP(r0, 0x0u);
L_8033806: cyc -= 2; if (fz) goto L_803380E;
L_8033808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803380A: cyc -= 2; r14 = 0x803380Eu;
L_803380C: cyc -= 2; { u32 t = r14 + 1422; r14 = 0x803380Fu; pc = t & ~1u; goto out; }
L_803380E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033810: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8033812: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8033814: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033816: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033818: cyc -= 2; w8(r6 + 12, r0);
L_803381A: cyc -= 2; w8(r6 + 14, r1);
L_803381C: cyc -= 2; w8(r6 + 15, r1);
L_803381E: cyc -= 2; r0 = ldr32(r6 + 44);
L_8033820: cyc -= 2; r3 = 0xFFF00000u;
L_8033822: cyc -= 2; r0 &= r3; NZ(r0);
L_8033824: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8033826: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_8033828: cyc -= 2; r0 |= r2; NZ(r0);
L_803382A: cyc -= 2; w32(r6 + 124, r0);
L_803382C: cyc -= 2; ADDS(r4, r6, 0x0u);
L_803382E: cyc -= 2; ADDS(r4, r4, 0x80u);
L_8033830: cyc -= 2; r0 = ldr32(r6 + 48);
L_8033832: cyc -= 2; r0 &= r3; NZ(r0);
L_8033834: cyc -= 2; r0 |= r2; NZ(r0);
L_8033836: cyc -= 2; w32(r4 + 0, r0);
L_8033838: cyc -= 2; r0 = ldr32(r6 + 124);
L_803383A: cyc -= 2; w32(r6 + 44, r0);
L_803383C: cyc -= 2; r0 = ldr32(r4 + 0);
L_803383E: cyc -= 2; w32(r6 + 48, r0);
L_8033840: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8033842: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8033844: cyc -= 2; w8(r0 + 0, r1);
L_8033846: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8033848: cyc -= 2; w8(r0 + 0, r1);
L_803384A: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803384C: cyc -= 2; w8(r0 + 0, r1);
L_803384E: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8033850: cyc -= 2; w8(r0 + 0, r1);
L_8033852: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8033854: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8033856: cyc -= 2; r2 = 0x3000BF0u;
L_8033858: cyc -= 2; r0 = ldr16(r2 + 6);
L_803385A: cyc -= 2; SUBS(r1, r1, r0);
L_803385C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_803385E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8033860: cyc -= 2; r1 &= r3; NZ(r1);
L_8033862: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8033864: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8033866: cyc -= 2; r2 = ldr16(r2 + 8);
L_8033868: cyc -= 2; SUBS(r0, r0, r2);
L_803386A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_803386C: cyc -= 2; r0 &= r3; NZ(r0);
L_803386E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8033870: cyc -= 2; r1 |= r0; NZ(r1);
L_8033872: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8033874: cyc -= 2; ADDS(r4, r4, 0x74u);
L_8033876: cyc -= 2; w16(r4 + 0, r1);
L_8033878: cyc -= 2; r0 = ldr16(r4 + 0);
L_803387A: cyc -= 2; ADDS(r5, r6, 0x0u);
L_803387C: cyc -= 2; ADDS(r5, r5, 0x38u);
L_803387E: cyc -= 2; r1 = rd8(r5 + 0);
L_8033880: cyc -= 2; r14 = 0x7FFF884u;
L_8033882: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x8033885u; pc = t & ~1u; goto out; }
L_8033884: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8033886: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8033888: cyc -= 2; w16(r1 + 0, r0);
L_803388A: cyc -= 2; r0 = 0x4022u;
L_803388C: cyc -= 2; r1 = ldr16(r4 + 0);
L_803388E: cyc -= 2; r2 = rd8(r5 + 0);
L_8033890: cyc -= 2; r14 = 0x7FFF894u;
L_8033892: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8033895u; pc = t & ~1u; goto out; }
L_8033894: cyc -= 2; r1 = rd8(r6 + 10);
L_8033896: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8033898: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803389A: cyc -= 2; r14 = 0x80A189Eu;
L_803389C: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x803389Fu; pc = t & ~1u; goto out; }
L_803389E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80338A0: cyc -= 2; CMP(r4, 0x0u);
L_80338A2: cyc -= 2; if (!fz) goto L_80338A8;
L_80338A4: cyc -= 2; r14 = 0x805D8A8u;
L_80338A6: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80338A9u; pc = t & ~1u; goto out; }
L_80338A8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80338AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80338AC: cyc -= 2; r14 = 0x806E8B0u;
L_80338AE: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x80338B1u; pc = t & ~1u; goto out; }
L_80338B0: cyc -= 2; w32(r6 + 84, r4);
L_80338B2: cyc -= 2; w32(r4 + 80, r6);
L_80338B4: cyc -= 2; r0 = rd8(r6 + 10);
L_80338B6: cyc -= 2; CMP(r0, 0x1u);
L_80338B8: cyc -= 2; if (!fz) goto L_80338C0;
L_80338BA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80338BC: cyc -= 2; r14 = 0x80338C0u;
L_80338BE: cyc -= 2; { u32 t = r14 + 1384; r14 = 0x80338C1u; pc = t & ~1u; goto out; }
L_80338C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80338C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80338C4: cyc -= 2; r14 = 0x80038C8u;
L_80338C6: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80338C9u; pc = t & ~1u; goto out; }
L_80338C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80338CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1597(void)
{
    REGS();
    switch (pc) {
    case 0x80338D8u: goto L_80338D8;
    case 0x80338DAu: goto L_80338DA;
    case 0x80338DCu: goto L_80338DC;
    case 0x80338DEu: goto L_80338DE;
    case 0x80338E0u: goto L_80338E0;
    case 0x80338E2u: goto L_80338E2;
    case 0x80338E4u: goto L_80338E4;
    case 0x80338E6u: goto L_80338E6;
    case 0x80338E8u: goto L_80338E8;
    case 0x80338EAu: goto L_80338EA;
    case 0x80338ECu: goto L_80338EC;
    case 0x80338EEu: goto L_80338EE;
    case 0x80338F0u: goto L_80338F0;
    case 0x80338F2u: goto L_80338F2;
    case 0x80338F4u: goto L_80338F4;
    case 0x80338F6u: goto L_80338F6;
    case 0x80338F8u: goto L_80338F8;
    case 0x80338FAu: goto L_80338FA;
    case 0x80338FCu: goto L_80338FC;
    case 0x80338FEu: goto L_80338FE;
    case 0x8033900u: goto L_8033900;
    case 0x8033902u: goto L_8033902;
    case 0x8033904u: goto L_8033904;
    case 0x8033906u: goto L_8033906;
    case 0x8033908u: goto L_8033908;
    case 0x803390Au: goto L_803390A;
    case 0x803390Cu: goto L_803390C;
    case 0x803390Eu: goto L_803390E;
    case 0x8033910u: goto L_8033910;
    case 0x8033912u: goto L_8033912;
    case 0x8033914u: goto L_8033914;
    case 0x8033916u: goto L_8033916;
    case 0x8033918u: goto L_8033918;
    case 0x803391Au: goto L_803391A;
    case 0x803391Cu: goto L_803391C;
    case 0x803391Eu: goto L_803391E;
    case 0x8033920u: goto L_8033920;
    case 0x8033922u: goto L_8033922;
    case 0x8033924u: goto L_8033924;
    case 0x8033926u: goto L_8033926;
    case 0x8033928u: goto L_8033928;
    case 0x803392Au: goto L_803392A;
    case 0x803392Cu: goto L_803392C;
    case 0x803392Eu: goto L_803392E;
    case 0x8033930u: goto L_8033930;
    case 0x8033932u: goto L_8033932;
    case 0x8033934u: goto L_8033934;
    case 0x8033936u: goto L_8033936;
    case 0x8033938u: goto L_8033938;
    case 0x803393Au: goto L_803393A;
    case 0x803393Cu: goto L_803393C;
    case 0x803393Eu: goto L_803393E;
    case 0x8033940u: goto L_8033940;
    case 0x8033942u: goto L_8033942;
    case 0x8033944u: goto L_8033944;
    case 0x8033946u: goto L_8033946;
    case 0x8033948u: goto L_8033948;
    case 0x803394Au: goto L_803394A;
    case 0x803394Cu: goto L_803394C;
    case 0x803394Eu: goto L_803394E;
    case 0x8033950u: goto L_8033950;
    case 0x8033952u: goto L_8033952;
    case 0x8033954u: goto L_8033954;
    case 0x8033956u: goto L_8033956;
    case 0x8033958u: goto L_8033958;
    case 0x803395Au: goto L_803395A;
    default: goto bad;
    }
L_80338D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80338DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80338DC: cyc -= 2; r14 = 0x80338E0u;
L_80338DE: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x80338E1u; pc = t & ~1u; goto out; }
L_80338E0: cyc -= 2; CMP(r0, 0x0u);
L_80338E2: cyc -= 2; if (fz) goto L_8033902;
L_80338E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80338E6: cyc -= 2; r14 = 0x80338EAu;
L_80338E8: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x80338EBu; pc = t & ~1u; goto out; }
L_80338EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80338EC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80338EE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80338F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80338F2: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80338F4: cyc -= 2; r1 = ldr16(r1 + 0);
L_80338F6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80338F8: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80338FA: cyc -= 2; r2 = rd8(r2 + 0);
L_80338FC: cyc -= 2; r14 = 0x807A900u;
L_80338FE: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x8033901u; pc = t & ~1u; goto out; }
L_8033900: cyc -= 2; { pc = 0x80339F2u; goto out; }
L_8033902: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033904: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8033906: cyc -= 2; r0 = rd8(r1 + 0);
L_8033908: cyc -= 2; CMP(r0, 0x0u);
L_803390A: cyc -= 2; if (fz) goto L_8033912;
L_803390C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803390E: cyc -= 2; w8(r1 + 0, r0);
L_8033910: cyc -= 2; { pc = 0x80339F2u; goto out; }
L_8033912: cyc -= 2; r0 = ldr32(r4 + 124);
L_8033914: cyc -= 2; w32(r4 + 44, r0);
L_8033916: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033918: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803391A: cyc -= 2; r0 = ldr32(r0 + 0);
L_803391C: cyc -= 2; w32(r4 + 48, r0);
L_803391E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033920: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033922: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8033924: cyc -= 2; r14 = 0x8049928u;
L_8033926: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8033929u; pc = t & ~1u; goto out; }
L_8033928: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803392A: cyc -= 2; CMP(r5, 0x10u);
L_803392C: cyc -= 2; if (fz) { pc = 0x8033960u; goto out; }
L_803392E: cyc -= 2; CMP(r5, 0x10u);
L_8033930: cyc -= 2; if (fc && !fz) goto L_803393C;
L_8033932: cyc -= 2; CMP(r5, 0x0u);
L_8033934: cyc -= 2; if (fz) goto L_8033946;
L_8033936: cyc -= 2; CMP(r5, 0x8u);
L_8033938: cyc -= 2; if (fz) { pc = 0x8033970u; goto out; }
L_803393A: cyc -= 2; { pc = 0x8033990u; goto out; }
L_803393C: cyc -= 2; CMP(r5, 0x18u);
L_803393E: cyc -= 2; if (fz) { pc = 0x8033980u; goto out; }
L_8033940: cyc -= 2; CMP(r5, 0xFFu);
L_8033942: cyc -= 2; if (!fz) { pc = 0x8033990u; goto out; }
L_8033944: cyc -= 2; { pc = 0x80339F2u; goto out; }
L_8033946: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033948: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803394A: cyc -= 2; r0 = rd8(r0 + 0);
L_803394C: cyc -= 2; CMP(r0, 0x0u);
L_803394E: cyc -= 2; if (fz) { pc = 0x80339F2u; goto out; }
L_8033950: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8033952: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8033954: cyc -= 2; r1 = 0x3001160u;
L_8033956: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8033958: cyc -= 2; r1 = ldrsh(r1 + r2);
L_803395A: cyc -= 2; { pc = 0x803398Au; goto out; }
    pc = 0x803395Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1598(void)
{
    REGS();
    switch (pc) {
    case 0x8033960u: goto L_8033960;
    case 0x8033962u: goto L_8033962;
    case 0x8033964u: goto L_8033964;
    case 0x8033966u: goto L_8033966;
    case 0x8033968u: goto L_8033968;
    case 0x803396Au: goto L_803396A;
    default: goto bad;
    }
L_8033960: cyc -= 2; r0 = 0x3001160u;
L_8033962: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8033964: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8033966: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8033968: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803396A: cyc -= 2; { pc = 0x803398Au; goto out; }
    pc = 0x803396Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1599(void)
{
    REGS();
    switch (pc) {
    case 0x8033970u: goto L_8033970;
    case 0x8033972u: goto L_8033972;
    case 0x8033974u: goto L_8033974;
    case 0x8033976u: goto L_8033976;
    case 0x8033978u: goto L_8033978;
    case 0x803397Au: goto L_803397A;
    default: goto bad;
    }
L_8033970: cyc -= 2; r0 = 0x3001160u;
L_8033972: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8033974: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8033976: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8033978: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803397A: cyc -= 2; { pc = 0x803398Au; goto out; }
    pc = 0x803397Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1600(void)
{
    REGS();
    switch (pc) {
    case 0x8033980u: goto L_8033980;
    case 0x8033982u: goto L_8033982;
    case 0x8033984u: goto L_8033984;
    case 0x8033986u: goto L_8033986;
    case 0x8033988u: goto L_8033988;
    case 0x803398Au: goto L_803398A;
    case 0x803398Cu: goto L_803398C;
    case 0x803398Eu: goto L_803398E;
    case 0x8033990u: goto L_8033990;
    case 0x8033992u: goto L_8033992;
    case 0x8033994u: goto L_8033994;
    case 0x8033996u: goto L_8033996;
    case 0x8033998u: goto L_8033998;
    case 0x803399Au: goto L_803399A;
    case 0x803399Cu: goto L_803399C;
    case 0x803399Eu: goto L_803399E;
    case 0x80339A0u: goto L_80339A0;
    case 0x80339A2u: goto L_80339A2;
    case 0x80339A4u: goto L_80339A4;
    case 0x80339A6u: goto L_80339A6;
    case 0x80339A8u: goto L_80339A8;
    case 0x80339AAu: goto L_80339AA;
    case 0x80339ACu: goto L_80339AC;
    case 0x80339AEu: goto L_80339AE;
    case 0x80339B0u: goto L_80339B0;
    case 0x80339B2u: goto L_80339B2;
    case 0x80339B4u: goto L_80339B4;
    case 0x80339B6u: goto L_80339B6;
    case 0x80339B8u: goto L_80339B8;
    case 0x80339BAu: goto L_80339BA;
    case 0x80339BCu: goto L_80339BC;
    case 0x80339BEu: goto L_80339BE;
    case 0x80339C0u: goto L_80339C0;
    case 0x80339C2u: goto L_80339C2;
    case 0x80339C4u: goto L_80339C4;
    case 0x80339C6u: goto L_80339C6;
    case 0x80339C8u: goto L_80339C8;
    case 0x80339CAu: goto L_80339CA;
    case 0x80339CCu: goto L_80339CC;
    case 0x80339CEu: goto L_80339CE;
    case 0x80339D0u: goto L_80339D0;
    case 0x80339D2u: goto L_80339D2;
    case 0x80339D4u: goto L_80339D4;
    case 0x80339D6u: goto L_80339D6;
    case 0x80339D8u: goto L_80339D8;
    case 0x80339DAu: goto L_80339DA;
    case 0x80339DCu: goto L_80339DC;
    case 0x80339DEu: goto L_80339DE;
    case 0x80339E0u: goto L_80339E0;
    case 0x80339E2u: goto L_80339E2;
    case 0x80339E4u: goto L_80339E4;
    case 0x80339E6u: goto L_80339E6;
    case 0x80339E8u: goto L_80339E8;
    case 0x80339EAu: goto L_80339EA;
    case 0x80339ECu: goto L_80339EC;
    case 0x80339EEu: goto L_80339EE;
    case 0x80339F0u: goto L_80339F0;
    case 0x80339F2u: goto L_80339F2;
    default: goto bad;
    }
L_8033980: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8033982: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8033984: cyc -= 2; r1 = 0x3001160u;
L_8033986: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8033988: cyc -= 2; r1 = ldrsh(r1 + r2);
L_803398A: cyc -= 2; SUBS(r0, r0, r1);
L_803398C: cyc -= 2; CMP(r0, 0x30u);
L_803398E: cyc -= 2; if (!fz && fn == fv) goto L_80339F2;
L_8033990: cyc -= 2; r0 = ldr32(r4 + 84);
L_8033992: cyc -= 2; CMP(r0, 0x0u);
L_8033994: cyc -= 2; if (fz) goto L_803399E;
L_8033996: cyc -= 2; r14 = 0x806E99Au;
L_8033998: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x803399Bu; pc = t & ~1u; goto out; }
L_803399A: cyc -= 2; CMP(r0, 0x0u);
L_803399C: cyc -= 2; if (!fz) goto L_80339F2;
L_803399E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80339A0: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80339A2: cyc -= 2; r0 = rd8(r1 + 0);
L_80339A4: cyc -= 2; CMP(r0, 0x0u);
L_80339A6: cyc -= 2; if (!fz) goto L_80339AC;
L_80339A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80339AA: cyc -= 2; w8(r1 + 0, r0);
L_80339AC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80339AE: cyc -= 2; w8(r4 + 12, r0);
L_80339B0: cyc -= 2; w8(r4 + 21, r5);
L_80339B2: cyc -= 2; r1 = rd8(r4 + 24);
L_80339B4: cyc -= 2; SUBS(r0, r0, 0x6u);
L_80339B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80339B8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80339BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80339BC: cyc -= 2; w8(r4 + 24, r0);
L_80339BE: cyc -= 2; r1 = rd8(r4 + 16);
L_80339C0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80339C2: cyc -= 2; r0 |= r1; NZ(r0);
L_80339C4: cyc -= 2; w8(r4 + 16, r0);
L_80339C6: cyc -= 2; r0 = ldr32(r4 + 48);
L_80339C8: cyc -= 2; r1 = 0xFFF00000u;
L_80339CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80339CC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80339CE: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_80339D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80339D2: cyc -= 2; w32(r4 + 48, r0);
L_80339D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80339D6: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80339D8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80339DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80339DC: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80339DE: cyc -= 2; r1 = ldr16(r1 + 0);
L_80339E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80339E2: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80339E4: cyc -= 2; r2 = rd8(r2 + 0);
L_80339E6: cyc -= 2; r14 = 0x807A9EAu;
L_80339E8: cyc -= 2; { u32 t = r14 + 2546; r14 = 0x80339EBu; pc = t & ~1u; goto out; }
L_80339EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80339EC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80339EE: cyc -= 2; r14 = 0x80039F2u;
L_80339F0: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x80339F3u; pc = t & ~1u; goto out; }
L_80339F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80339F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1601(void)
{
    REGS();
    switch (pc) {
    case 0x80339FCu: goto L_80339FC;
    case 0x80339FEu: goto L_80339FE;
    case 0x8033A00u: goto L_8033A00;
    case 0x8033A02u: goto L_8033A02;
    case 0x8033A04u: goto L_8033A04;
    case 0x8033A06u: goto L_8033A06;
    case 0x8033A08u: goto L_8033A08;
    case 0x8033A0Au: goto L_8033A0A;
    case 0x8033A0Cu: goto L_8033A0C;
    case 0x8033A0Eu: goto L_8033A0E;
    case 0x8033A10u: goto L_8033A10;
    case 0x8033A12u: goto L_8033A12;
    case 0x8033A14u: goto L_8033A14;
    case 0x8033A16u: goto L_8033A16;
    case 0x8033A18u: goto L_8033A18;
    case 0x8033A1Au: goto L_8033A1A;
    case 0x8033A1Cu: goto L_8033A1C;
    case 0x8033A1Eu: goto L_8033A1E;
    case 0x8033A20u: goto L_8033A20;
    case 0x8033A22u: goto L_8033A22;
    case 0x8033A24u: goto L_8033A24;
    case 0x8033A26u: goto L_8033A26;
    case 0x8033A28u: goto L_8033A28;
    case 0x8033A2Au: goto L_8033A2A;
    case 0x8033A2Cu: goto L_8033A2C;
    case 0x8033A2Eu: goto L_8033A2E;
    case 0x8033A30u: goto L_8033A30;
    case 0x8033A32u: goto L_8033A32;
    case 0x8033A34u: goto L_8033A34;
    case 0x8033A36u: goto L_8033A36;
    case 0x8033A38u: goto L_8033A38;
    case 0x8033A3Au: goto L_8033A3A;
    case 0x8033A3Cu: goto L_8033A3C;
    case 0x8033A3Eu: goto L_8033A3E;
    case 0x8033A40u: goto L_8033A40;
    case 0x8033A42u: goto L_8033A42;
    case 0x8033A44u: goto L_8033A44;
    case 0x8033A46u: goto L_8033A46;
    case 0x8033A48u: goto L_8033A48;
    default: goto bad;
    }
L_80339FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80339FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033A00: cyc -= 2; r14 = 0x8033A04u;
L_8033A02: cyc -= 2; { u32 t = r14 + 876; r14 = 0x8033A05u; pc = t & ~1u; goto out; }
L_8033A04: cyc -= 2; CMP(r0, 0x0u);
L_8033A06: cyc -= 2; if (fz) goto L_8033A10;
L_8033A08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A0A: cyc -= 2; r14 = 0x8033A0Eu;
L_8033A0C: cyc -= 2; { u32 t = r14 + 910; r14 = 0x8033A0Fu; pc = t & ~1u; goto out; }
L_8033A0E: cyc -= 2; goto L_8033A48;
L_8033A10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A12: cyc -= 2; r14 = 0x8003A16u;
L_8033A14: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8033A17u; pc = t & ~1u; goto out; }
L_8033A16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A18: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8033A1A: cyc -= 2; r1 = rd8(r0 + 0);
L_8033A1C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033A1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8033A20: cyc -= 2; CMP(r0, 0x0u);
L_8033A22: cyc -= 2; if (fz) goto L_8033A48;
L_8033A24: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8033A26: cyc -= 2; w8(r4 + 12, r0);
L_8033A28: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8033A2A: cyc -= 2; w8(r4 + 14, r0);
L_8033A2C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8033A2E: cyc -= 2; w8(r4 + 15, r0);
L_8033A30: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8033A32: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8033A34: cyc -= 2; r1 = rd8(r2 + 0);
L_8033A36: cyc -= 2; SUBS(r0, r0, 0x59u);
L_8033A38: cyc -= 2; r0 &= r1; NZ(r0);
L_8033A3A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8033A3C: cyc -= 2; r0 |= r1; NZ(r0);
L_8033A3E: cyc -= 2; w8(r2 + 0, r0);
L_8033A40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A42: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8033A44: cyc -= 2; r14 = 0x8003A48u;
L_8033A46: cyc -= 2; { u32 t = r14 + 2224; r14 = 0x8033A49u; pc = t & ~1u; goto out; }
L_8033A48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1602(void)
{
    REGS();
    switch (pc) {
    case 0x8033A4Cu: goto L_8033A4C;
    case 0x8033A4Eu: goto L_8033A4E;
    case 0x8033A50u: goto L_8033A50;
    case 0x8033A52u: goto L_8033A52;
    case 0x8033A54u: goto L_8033A54;
    case 0x8033A56u: goto L_8033A56;
    case 0x8033A58u: goto L_8033A58;
    case 0x8033A5Au: goto L_8033A5A;
    case 0x8033A5Cu: goto L_8033A5C;
    case 0x8033A5Eu: goto L_8033A5E;
    case 0x8033A60u: goto L_8033A60;
    case 0x8033A62u: goto L_8033A62;
    case 0x8033A64u: goto L_8033A64;
    case 0x8033A66u: goto L_8033A66;
    case 0x8033A68u: goto L_8033A68;
    case 0x8033A6Au: goto L_8033A6A;
    case 0x8033A6Cu: goto L_8033A6C;
    case 0x8033A6Eu: goto L_8033A6E;
    case 0x8033A70u: goto L_8033A70;
    case 0x8033A72u: goto L_8033A72;
    case 0x8033A74u: goto L_8033A74;
    case 0x8033A76u: goto L_8033A76;
    case 0x8033A78u: goto L_8033A78;
    case 0x8033A7Au: goto L_8033A7A;
    case 0x8033A7Cu: goto L_8033A7C;
    case 0x8033A7Eu: goto L_8033A7E;
    case 0x8033A80u: goto L_8033A80;
    case 0x8033A82u: goto L_8033A82;
    case 0x8033A84u: goto L_8033A84;
    case 0x8033A86u: goto L_8033A86;
    case 0x8033A88u: goto L_8033A88;
    case 0x8033A8Au: goto L_8033A8A;
    case 0x8033A8Cu: goto L_8033A8C;
    case 0x8033A8Eu: goto L_8033A8E;
    case 0x8033A90u: goto L_8033A90;
    case 0x8033A92u: goto L_8033A92;
    case 0x8033A94u: goto L_8033A94;
    case 0x8033A96u: goto L_8033A96;
    case 0x8033A98u: goto L_8033A98;
    case 0x8033A9Au: goto L_8033A9A;
    case 0x8033A9Cu: goto L_8033A9C;
    case 0x8033A9Eu: goto L_8033A9E;
    case 0x8033AA0u: goto L_8033AA0;
    case 0x8033AA2u: goto L_8033AA2;
    case 0x8033AA4u: goto L_8033AA4;
    case 0x8033AA6u: goto L_8033AA6;
    case 0x8033AA8u: goto L_8033AA8;
    case 0x8033AAAu: goto L_8033AAA;
    case 0x8033AACu: goto L_8033AAC;
    case 0x8033AAEu: goto L_8033AAE;
    case 0x8033AB0u: goto L_8033AB0;
    case 0x8033AB2u: goto L_8033AB2;
    case 0x8033AB4u: goto L_8033AB4;
    case 0x8033AB6u: goto L_8033AB6;
    default: goto bad;
    }
L_8033A4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033A4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033A50: cyc -= 2; r14 = 0x8033A54u;
L_8033A52: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8033A55u; pc = t & ~1u; goto out; }
L_8033A54: cyc -= 2; CMP(r0, 0x0u);
L_8033A56: cyc -= 2; if (fz) goto L_8033A60;
L_8033A58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A5A: cyc -= 2; r14 = 0x8033A5Eu;
L_8033A5C: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8033A5Fu; pc = t & ~1u; goto out; }
L_8033A5E: cyc -= 2; { pc = 0x8033AC2u; goto out; }
L_8033A60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A62: cyc -= 2; r14 = 0x8003A66u;
L_8033A64: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8033A67u; pc = t & ~1u; goto out; }
L_8033A66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033A68: cyc -= 2; r14 = 0x8003A6Cu;
L_8033A6A: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x8033A6Du; pc = t & ~1u; goto out; }
L_8033A6C: cyc -= 2; r0 = rd8(r4 + 15);
L_8033A6E: cyc -= 2; CMP(r0, 0x0u);
L_8033A70: cyc -= 2; if (fz) goto L_8033A78;
L_8033A72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033A74: cyc -= 2; w8(r4 + 15, r0);
L_8033A76: cyc -= 2; { pc = 0x8033AC2u; goto out; }
L_8033A78: cyc -= 2; r0 = rd8(r4 + 14);
L_8033A7A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033A7C: cyc -= 2; w8(r4 + 14, r0);
L_8033A7E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033A80: cyc -= 2; CMP(r0, 0x0u);
L_8033A82: cyc -= 2; if (!fz) { pc = 0x8033ABCu; goto out; }
L_8033A84: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033A86: cyc -= 2; w8(r4 + 12, r0);
L_8033A88: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8033A8A: cyc -= 2; w8(r4 + 14, r0);
L_8033A8C: cyc -= 2; r2 = ldr32(r4 + 44);
L_8033A8E: cyc -= 2; r1 = 0xFFF00000u;
L_8033A90: cyc -= 2; r2 &= r1; NZ(r2);
L_8033A92: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033A94: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_8033A96: cyc -= 2; r2 |= r0; NZ(r2);
L_8033A98: cyc -= 2; w32(r4 + 44, r2);
L_8033A9A: cyc -= 2; r0 = ldr32(r4 + 48);
L_8033A9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8033A9E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8033AA0: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8033AA2: cyc -= 2; r0 |= r1; NZ(r0);
L_8033AA4: cyc -= 2; w32(r4 + 48, r0);
L_8033AA6: cyc -= 2; w32(r4 + 124, r2);
L_8033AA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033AAA: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8033AAC: cyc -= 2; w32(r1 + 0, r0);
L_8033AAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033AB0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8033AB2: cyc -= 2; r14 = 0x8003AB6u;
L_8033AB4: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8033AB7u; pc = t & ~1u; goto out; }
L_8033AB6: cyc -= 2; { pc = 0x8033AC2u; goto out; }
    pc = 0x8033AB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1603(void)
{
    REGS();
    switch (pc) {
    case 0x8033ABCu: goto L_8033ABC;
    case 0x8033ABEu: goto L_8033ABE;
    case 0x8033AC0u: goto L_8033AC0;
    case 0x8033AC2u: goto L_8033AC2;
    case 0x8033AC4u: goto L_8033AC4;
    case 0x8033AC6u: goto L_8033AC6;
    case 0x8033AC8u: goto L_8033AC8;
    case 0x8033ACAu: goto L_8033ACA;
    case 0x8033ACCu: goto L_8033ACC;
    case 0x8033ACEu: goto L_8033ACE;
    case 0x8033AD0u: goto L_8033AD0;
    case 0x8033AD2u: goto L_8033AD2;
    case 0x8033AD4u: goto L_8033AD4;
    case 0x8033AD6u: goto L_8033AD6;
    case 0x8033AD8u: goto L_8033AD8;
    case 0x8033ADAu: goto L_8033ADA;
    case 0x8033ADCu: goto L_8033ADC;
    case 0x8033ADEu: goto L_8033ADE;
    case 0x8033AE0u: goto L_8033AE0;
    case 0x8033AE2u: goto L_8033AE2;
    case 0x8033AE4u: goto L_8033AE4;
    case 0x8033AE6u: goto L_8033AE6;
    case 0x8033AE8u: goto L_8033AE8;
    case 0x8033AEAu: goto L_8033AEA;
    case 0x8033AECu: goto L_8033AEC;
    case 0x8033AEEu: goto L_8033AEE;
    case 0x8033AF0u: goto L_8033AF0;
    case 0x8033AF2u: goto L_8033AF2;
    case 0x8033AF4u: goto L_8033AF4;
    case 0x8033AF6u: goto L_8033AF6;
    case 0x8033AF8u: goto L_8033AF8;
    case 0x8033AFAu: goto L_8033AFA;
    case 0x8033AFCu: goto L_8033AFC;
    case 0x8033AFEu: goto L_8033AFE;
    case 0x8033B00u: goto L_8033B00;
    case 0x8033B02u: goto L_8033B02;
    case 0x8033B04u: goto L_8033B04;
    case 0x8033B06u: goto L_8033B06;
    case 0x8033B08u: goto L_8033B08;
    case 0x8033B0Au: goto L_8033B0A;
    case 0x8033B0Cu: goto L_8033B0C;
    case 0x8033B0Eu: goto L_8033B0E;
    case 0x8033B10u: goto L_8033B10;
    case 0x8033B12u: goto L_8033B12;
    case 0x8033B14u: goto L_8033B14;
    case 0x8033B16u: goto L_8033B16;
    case 0x8033B18u: goto L_8033B18;
    case 0x8033B1Au: goto L_8033B1A;
    case 0x8033B1Cu: goto L_8033B1C;
    case 0x8033B1Eu: goto L_8033B1E;
    case 0x8033B20u: goto L_8033B20;
    case 0x8033B22u: goto L_8033B22;
    case 0x8033B24u: goto L_8033B24;
    case 0x8033B26u: goto L_8033B26;
    case 0x8033B28u: goto L_8033B28;
    case 0x8033B2Au: goto L_8033B2A;
    case 0x8033B2Cu: goto L_8033B2C;
    case 0x8033B2Eu: goto L_8033B2E;
    case 0x8033B30u: goto L_8033B30;
    case 0x8033B32u: goto L_8033B32;
    case 0x8033B34u: goto L_8033B34;
    case 0x8033B36u: goto L_8033B36;
    case 0x8033B38u: goto L_8033B38;
    case 0x8033B3Au: goto L_8033B3A;
    case 0x8033B3Cu: goto L_8033B3C;
    case 0x8033B3Eu: goto L_8033B3E;
    case 0x8033B40u: goto L_8033B40;
    case 0x8033B42u: goto L_8033B42;
    case 0x8033B44u: goto L_8033B44;
    case 0x8033B46u: goto L_8033B46;
    case 0x8033B48u: goto L_8033B48;
    case 0x8033B4Au: goto L_8033B4A;
    case 0x8033B4Cu: goto L_8033B4C;
    case 0x8033B4Eu: goto L_8033B4E;
    case 0x8033B50u: goto L_8033B50;
    case 0x8033B52u: goto L_8033B52;
    case 0x8033B54u: goto L_8033B54;
    case 0x8033B56u: goto L_8033B56;
    case 0x8033B58u: goto L_8033B58;
    case 0x8033B5Au: goto L_8033B5A;
    case 0x8033B5Cu: goto L_8033B5C;
    case 0x8033B5Eu: goto L_8033B5E;
    case 0x8033B60u: goto L_8033B60;
    case 0x8033B62u: goto L_8033B62;
    case 0x8033B64u: goto L_8033B64;
    case 0x8033B66u: goto L_8033B66;
    case 0x8033B68u: goto L_8033B68;
    case 0x8033B6Au: goto L_8033B6A;
    case 0x8033B6Cu: goto L_8033B6C;
    case 0x8033B6Eu: goto L_8033B6E;
    case 0x8033B70u: goto L_8033B70;
    case 0x8033B72u: goto L_8033B72;
    case 0x8033B74u: goto L_8033B74;
    case 0x8033B76u: goto L_8033B76;
    case 0x8033B78u: goto L_8033B78;
    case 0x8033B7Au: goto L_8033B7A;
    case 0x8033B7Cu: goto L_8033B7C;
    case 0x8033B7Eu: goto L_8033B7E;
    case 0x8033B80u: goto L_8033B80;
    case 0x8033B82u: goto L_8033B82;
    case 0x8033B84u: goto L_8033B84;
    case 0x8033B86u: goto L_8033B86;
    case 0x8033B88u: goto L_8033B88;
    case 0x8033B8Au: goto L_8033B8A;
    case 0x8033B8Cu: goto L_8033B8C;
    case 0x8033B8Eu: goto L_8033B8E;
    case 0x8033B90u: goto L_8033B90;
    case 0x8033B92u: goto L_8033B92;
    case 0x8033B94u: goto L_8033B94;
    case 0x8033B96u: goto L_8033B96;
    case 0x8033B98u: goto L_8033B98;
    case 0x8033B9Au: goto L_8033B9A;
    case 0x8033B9Cu: goto L_8033B9C;
    case 0x8033B9Eu: goto L_8033B9E;
    default: goto bad;
    }
L_8033ABC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033ABE: cyc -= 2; r14 = 0x8033AC2u;
L_8033AC0: cyc -= 2; { u32 t = r14 + 566; r14 = 0x8033AC3u; pc = t & ~1u; goto out; }
L_8033AC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033AC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8033AC6: cyc -= 2; r7 = r10;
L_8033AC8: cyc -= 2; r6 = r9;
L_8033ACA: cyc -= 2; r5 = r8_;
L_8033ACC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8033ACE: cyc -= 2; r13 -= 12;
L_8033AD0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033AD2: cyc -= 2; r14 = 0x8033AD6u;
L_8033AD4: cyc -= 2; { u32 t = r14 + 666; r14 = 0x8033AD7u; pc = t & ~1u; goto out; }
L_8033AD6: cyc -= 2; CMP(r0, 0x0u);
L_8033AD8: cyc -= 2; if (fz) goto L_8033AE2;
L_8033ADA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033ADC: cyc -= 2; r14 = 0x8033AE0u;
L_8033ADE: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8033AE1u; pc = t & ~1u; goto out; }
L_8033AE0: cyc -= 2; { pc = 0x8033C02u; goto out; }
L_8033AE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033AE4: cyc -= 2; r14 = 0x8003AE8u;
L_8033AE6: cyc -= 2; { u32 t = r14 + 2084; r14 = 0x8033AE9u; pc = t & ~1u; goto out; }
L_8033AE8: cyc -= 2; r0 = rd8(r4 + 14);
L_8033AEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033AEC: cyc -= 2; w8(r4 + 14, r0);
L_8033AEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033AF0: cyc -= 2; CMP(r0, 0x0u);
L_8033AF2: cyc -= 2; if (fz) goto L_8033AF6;
L_8033AF4: cyc -= 2; { pc = 0x8033C02u; goto out; }
L_8033AF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033AF8: cyc -= 2; w8(r4 + 12, r0);
L_8033AFA: cyc -= 2; r1 = rd8(r4 + 24);
L_8033AFC: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8033AFE: cyc -= 2; r0 &= r1; NZ(r0);
L_8033B00: cyc -= 2; w8(r4 + 24, r0);
L_8033B02: cyc -= 2; r1 = rd8(r4 + 16);
L_8033B04: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8033B06: cyc -= 2; r0 &= r1; NZ(r0);
L_8033B08: cyc -= 2; w8(r4 + 16, r0);
L_8033B0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8033B0C: cyc -= 2; r8_ = r0;
L_8033B0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033B10: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8033B12: cyc -= 2; w32(r13 + 4, r1);
L_8033B14: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8033B16: cyc -= 2; ADDS(r6, r6, 0x29u);
L_8033B18: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8033B1A: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8033B1C: cyc -= 2; w32(r13 + 0, r2);
L_8033B1E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8033B20: cyc -= 2; ADDS(r5, r5, 0x74u);
L_8033B22: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8033B24: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8033B26: cyc -= 2; w32(r13 + 8, r3);
L_8033B28: cyc -= 2; r7 = 0x76u; NZ(r7);
L_8033B2A: cyc -= 2; ADDS(r7, r7, r4);
L_8033B2C: cyc -= 2; r10 = r7;
L_8033B2E: cyc -= 2; r0 = 0x3000BF0u;
L_8033B30: cyc -= 2; r9 = r0;
L_8033B32: cyc -= 2; r1 = ldr32(r4 + 44);
L_8033B34: cyc -= 2; r3 = 0xFFF00000u;
L_8033B36: cyc -= 2; r1 &= r3; NZ(r1);
L_8033B38: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8033B3A: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_8033B3C: cyc -= 2; r1 |= r2; NZ(r1);
L_8033B3E: cyc -= 2; w32(r4 + 44, r1);
L_8033B40: cyc -= 2; r0 = ldr32(r4 + 48);
L_8033B42: cyc -= 2; r0 &= r3; NZ(r0);
L_8033B44: cyc -= 2; r0 |= r2; NZ(r0);
L_8033B46: cyc -= 2; w32(r4 + 48, r0);
L_8033B48: cyc -= 2; w32(r4 + 124, r1);
L_8033B4A: cyc -= 2; r1 = ldr32(r13 + 4);
L_8033B4C: cyc -= 2; w32(r1 + 0, r0);
L_8033B4E: cyc -= 2; r0 = rd8(r6 + 0);
L_8033B50: cyc -= 2; r2 = 0x39u; NZ(r2);
L_8033B52: cyc -= 2; SUBS(r2, 0u, r2);
L_8033B54: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8033B56: cyc -= 2; r0 &= r1; NZ(r0);
L_8033B58: cyc -= 2; w8(r6 + 0, r0);
L_8033B5A: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8033B5C: cyc -= 2; r3 = ldr32(r13 + 0);
L_8033B5E: cyc -= 2; w8(r3 + 0, r0);
L_8033B60: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8033B62: cyc -= 2; r2 = ldrsh(r4 + r7);
L_8033B64: cyc -= 2; r1 = r9;
L_8033B66: cyc -= 2; r0 = ldr16(r1 + 6);
L_8033B68: cyc -= 2; SUBS(r2, r2, r0);
L_8033B6A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8033B6C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8033B6E: cyc -= 2; r2 &= r3; NZ(r2);
L_8033B70: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8033B72: cyc -= 2; r0 = ldrsh(r4 + r7);
L_8033B74: cyc -= 2; r1 = ldr16(r1 + 8);
L_8033B76: cyc -= 2; SUBS(r0, r0, r1);
L_8033B78: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8033B7A: cyc -= 2; r0 &= r3; NZ(r0);
L_8033B7C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8033B7E: cyc -= 2; r2 |= r0; NZ(r2);
L_8033B80: cyc -= 2; w16(r5 + 0, r2);
L_8033B82: cyc -= 2; r0 = ldr16(r5 + 0);
L_8033B84: cyc -= 2; r2 = ldr32(r13 + 8);
L_8033B86: cyc -= 2; r1 = rd8(r2 + 0);
L_8033B88: cyc -= 2; r14 = 0x7FFFB8Cu;
L_8033B8A: cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8033B8Du; pc = t & ~1u; goto out; }
L_8033B8C: cyc -= 2; r3 = r10;
L_8033B8E: cyc -= 2; w16(r3 + 0, r0);
L_8033B90: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8033B92: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8033B94: cyc -= 2; r7 = 0x4022u;
L_8033B96: cyc -= 2; CMP(r0, r7);
L_8033B98: cyc -= 2; if (fz) { pc = 0x8033BACu; goto out; }
L_8033B9A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033B9C: cyc -= 2; r8_ = r8_ + r0;
L_8033B9E: cyc -= 2; { pc = 0x8033BE8u; goto out; }
    pc = 0x8033BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1604(void)
{
    REGS();
    switch (pc) {
    case 0x8033BACu: goto L_8033BAC;
    case 0x8033BAEu: goto L_8033BAE;
    case 0x8033BB0u: goto L_8033BB0;
    case 0x8033BB2u: goto L_8033BB2;
    case 0x8033BB4u: goto L_8033BB4;
    case 0x8033BB6u: goto L_8033BB6;
    case 0x8033BB8u: goto L_8033BB8;
    case 0x8033BBAu: goto L_8033BBA;
    case 0x8033BBCu: goto L_8033BBC;
    case 0x8033BBEu: goto L_8033BBE;
    case 0x8033BC0u: goto L_8033BC0;
    case 0x8033BC2u: goto L_8033BC2;
    case 0x8033BC4u: goto L_8033BC4;
    case 0x8033BC6u: goto L_8033BC6;
    case 0x8033BC8u: goto L_8033BC8;
    case 0x8033BCAu: goto L_8033BCA;
    case 0x8033BCCu: goto L_8033BCC;
    case 0x8033BCEu: goto L_8033BCE;
    case 0x8033BD0u: goto L_8033BD0;
    case 0x8033BD2u: goto L_8033BD2;
    case 0x8033BD4u: goto L_8033BD4;
    case 0x8033BD6u: goto L_8033BD6;
    case 0x8033BD8u: goto L_8033BD8;
    case 0x8033BDAu: goto L_8033BDA;
    case 0x8033BDCu: goto L_8033BDC;
    case 0x8033BDEu: goto L_8033BDE;
    case 0x8033BE0u: goto L_8033BE0;
    case 0x8033BE2u: goto L_8033BE2;
    case 0x8033BE4u: goto L_8033BE4;
    case 0x8033BE6u: goto L_8033BE6;
    case 0x8033BE8u: goto L_8033BE8;
    case 0x8033BEAu: goto L_8033BEA;
    case 0x8033BECu: goto L_8033BEC;
    case 0x8033BEEu: goto L_8033BEE;
    case 0x8033BF0u: goto L_8033BF0;
    case 0x8033BF2u: goto L_8033BF2;
    case 0x8033BF4u: goto L_8033BF4;
    case 0x8033BF6u: goto L_8033BF6;
    case 0x8033BF8u: goto L_8033BF8;
    case 0x8033BFAu: goto L_8033BFA;
    case 0x8033BFCu: goto L_8033BFC;
    case 0x8033BFEu: goto L_8033BFE;
    case 0x8033C00u: goto L_8033C00;
    case 0x8033C02u: goto L_8033C02;
    case 0x8033C04u: goto L_8033C04;
    case 0x8033C06u: goto L_8033C06;
    case 0x8033C08u: goto L_8033C08;
    case 0x8033C0Au: goto L_8033C0A;
    case 0x8033C0Cu: goto L_8033C0C;
    default: goto bad;
    }
L_8033BAC: cyc -= 2; r1 = rd8(r4 + 21);
L_8033BAE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8033BB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8033BB2: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8033BB4: cyc -= 2; CMP(r0, 0x2u);
L_8033BB6: cyc -= 2; if (fz) goto L_8033BD4;
L_8033BB8: cyc -= 2; CMP(r0, 0x2u);
L_8033BBA: cyc -= 2; if (!fz && fn == fv) goto L_8033BC2;
L_8033BBC: cyc -= 2; CMP(r0, 0x0u);
L_8033BBE: cyc -= 2; if (fz) goto L_8033BCC;
L_8033BC0: cyc -= 2; goto L_8033BE8;
L_8033BC2: cyc -= 2; CMP(r0, 0x4u);
L_8033BC4: cyc -= 2; if (fz) goto L_8033BDA;
L_8033BC6: cyc -= 2; CMP(r0, 0x6u);
L_8033BC8: cyc -= 2; if (fz) goto L_8033BE2;
L_8033BCA: cyc -= 2; goto L_8033BE8;
L_8033BCC: cyc -= 2; r0 = ldr16(r4 + 50);
L_8033BCE: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8033BD0: cyc -= 2; w16(r4 + 50, r0);
L_8033BD2: cyc -= 2; goto L_8033BE8;
L_8033BD4: cyc -= 2; r0 = ldr16(r4 + 46);
L_8033BD6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8033BD8: cyc -= 2; goto L_8033BE6;
L_8033BDA: cyc -= 2; r0 = ldr16(r4 + 50);
L_8033BDC: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8033BDE: cyc -= 2; w16(r4 + 50, r0);
L_8033BE0: cyc -= 2; goto L_8033BE8;
L_8033BE2: cyc -= 2; r0 = ldr16(r4 + 46);
L_8033BE4: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8033BE6: cyc -= 2; w16(r4 + 46, r0);
L_8033BE8: cyc -= 2; r1 = r8_;
L_8033BEA: cyc -= 2; CMP(r1, 0x0u);
L_8033BEC: cyc -= 2; if (fz) { pc = 0x8033B32u; goto out; }
L_8033BEE: cyc -= 2; r0 = 0x4022u;
L_8033BF0: cyc -= 2; r1 = ldr16(r5 + 0);
L_8033BF2: cyc -= 2; r3 = ldr32(r13 + 8);
L_8033BF4: cyc -= 2; r2 = rd8(r3 + 0);
L_8033BF6: cyc -= 2; r14 = 0x7FFFBFAu;
L_8033BF8: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8033BFBu; pc = t & ~1u; goto out; }
L_8033BFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033BFC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033BFE: cyc -= 2; r14 = 0x8003C02u;
L_8033C00: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8033C03u; pc = t & ~1u; goto out; }
L_8033C02: cyc -= 2; r13 += 12;
L_8033C04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8033C06: cyc -= 2; r8_ = r3;
L_8033C08: cyc -= 2; r9 = r4;
L_8033C0A: cyc -= 2; r10 = r5;
L_8033C0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033C0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1605(void)
{
    REGS();
    switch (pc) {
    case 0x8033C14u: goto L_8033C14;
    case 0x8033C16u: goto L_8033C16;
    case 0x8033C18u: goto L_8033C18;
    case 0x8033C1Au: goto L_8033C1A;
    case 0x8033C1Cu: goto L_8033C1C;
    case 0x8033C1Eu: goto L_8033C1E;
    case 0x8033C20u: goto L_8033C20;
    case 0x8033C22u: goto L_8033C22;
    case 0x8033C24u: goto L_8033C24;
    case 0x8033C26u: goto L_8033C26;
    case 0x8033C28u: goto L_8033C28;
    case 0x8033C2Au: goto L_8033C2A;
    case 0x8033C2Cu: goto L_8033C2C;
    case 0x8033C2Eu: goto L_8033C2E;
    case 0x8033C30u: goto L_8033C30;
    case 0x8033C32u: goto L_8033C32;
    case 0x8033C34u: goto L_8033C34;
    case 0x8033C36u: goto L_8033C36;
    case 0x8033C38u: goto L_8033C38;
    case 0x8033C3Au: goto L_8033C3A;
    case 0x8033C3Cu: goto L_8033C3C;
    case 0x8033C3Eu: goto L_8033C3E;
    case 0x8033C40u: goto L_8033C40;
    case 0x8033C42u: goto L_8033C42;
    case 0x8033C44u: goto L_8033C44;
    case 0x8033C46u: goto L_8033C46;
    case 0x8033C48u: goto L_8033C48;
    case 0x8033C4Au: goto L_8033C4A;
    case 0x8033C4Cu: goto L_8033C4C;
    case 0x8033C4Eu: goto L_8033C4E;
    case 0x8033C50u: goto L_8033C50;
    case 0x8033C52u: goto L_8033C52;
    case 0x8033C54u: goto L_8033C54;
    case 0x8033C56u: goto L_8033C56;
    case 0x8033C58u: goto L_8033C58;
    case 0x8033C5Au: goto L_8033C5A;
    case 0x8033C5Cu: goto L_8033C5C;
    case 0x8033C5Eu: goto L_8033C5E;
    case 0x8033C60u: goto L_8033C60;
    case 0x8033C62u: goto L_8033C62;
    case 0x8033C64u: goto L_8033C64;
    case 0x8033C66u: goto L_8033C66;
    case 0x8033C68u: goto L_8033C68;
    case 0x8033C6Au: goto L_8033C6A;
    case 0x8033C6Cu: goto L_8033C6C;
    case 0x8033C6Eu: goto L_8033C6E;
    case 0x8033C70u: goto L_8033C70;
    case 0x8033C72u: goto L_8033C72;
    case 0x8033C74u: goto L_8033C74;
    case 0x8033C76u: goto L_8033C76;
    case 0x8033C78u: goto L_8033C78;
    case 0x8033C7Au: goto L_8033C7A;
    case 0x8033C7Cu: goto L_8033C7C;
    case 0x8033C7Eu: goto L_8033C7E;
    case 0x8033C80u: goto L_8033C80;
    case 0x8033C82u: goto L_8033C82;
    case 0x8033C84u: goto L_8033C84;
    case 0x8033C86u: goto L_8033C86;
    case 0x8033C88u: goto L_8033C88;
    case 0x8033C8Au: goto L_8033C8A;
    case 0x8033C8Cu: goto L_8033C8C;
    case 0x8033C8Eu: goto L_8033C8E;
    case 0x8033C90u: goto L_8033C90;
    case 0x8033C92u: goto L_8033C92;
    case 0x8033C94u: goto L_8033C94;
    case 0x8033C96u: goto L_8033C96;
    case 0x8033C98u: goto L_8033C98;
    case 0x8033C9Au: goto L_8033C9A;
    case 0x8033C9Cu: goto L_8033C9C;
    case 0x8033C9Eu: goto L_8033C9E;
    case 0x8033CA0u: goto L_8033CA0;
    case 0x8033CA2u: goto L_8033CA2;
    case 0x8033CA4u: goto L_8033CA4;
    case 0x8033CA6u: goto L_8033CA6;
    case 0x8033CA8u: goto L_8033CA8;
    case 0x8033CAAu: goto L_8033CAA;
    case 0x8033CACu: goto L_8033CAC;
    case 0x8033CAEu: goto L_8033CAE;
    case 0x8033CB0u: goto L_8033CB0;
    case 0x8033CB2u: goto L_8033CB2;
    case 0x8033CB4u: goto L_8033CB4;
    case 0x8033CB6u: goto L_8033CB6;
    case 0x8033CB8u: goto L_8033CB8;
    case 0x8033CBAu: goto L_8033CBA;
    case 0x8033CBCu: goto L_8033CBC;
    case 0x8033CBEu: goto L_8033CBE;
    case 0x8033CC0u: goto L_8033CC0;
    case 0x8033CC2u: goto L_8033CC2;
    case 0x8033CC4u: goto L_8033CC4;
    case 0x8033CC6u: goto L_8033CC6;
    case 0x8033CC8u: goto L_8033CC8;
    case 0x8033CCAu: goto L_8033CCA;
    case 0x8033CCCu: goto L_8033CCC;
    case 0x8033CCEu: goto L_8033CCE;
    case 0x8033CD0u: goto L_8033CD0;
    case 0x8033CD2u: goto L_8033CD2;
    case 0x8033CD4u: goto L_8033CD4;
    case 0x8033CD6u: goto L_8033CD6;
    case 0x8033CD8u: goto L_8033CD8;
    case 0x8033CDAu: goto L_8033CDA;
    case 0x8033CDCu: goto L_8033CDC;
    case 0x8033CDEu: goto L_8033CDE;
    case 0x8033CE0u: goto L_8033CE0;
    case 0x8033CE2u: goto L_8033CE2;
    case 0x8033CE4u: goto L_8033CE4;
    case 0x8033CE6u: goto L_8033CE6;
    case 0x8033CE8u: goto L_8033CE8;
    case 0x8033CEAu: goto L_8033CEA;
    case 0x8033CECu: goto L_8033CEC;
    case 0x8033CEEu: goto L_8033CEE;
    case 0x8033CF0u: goto L_8033CF0;
    case 0x8033CF2u: goto L_8033CF2;
    case 0x8033CF4u: goto L_8033CF4;
    case 0x8033CF6u: goto L_8033CF6;
    default: goto bad;
    }
L_8033C14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033C16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033C18: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8033C1A: cyc -= 2; r14 = 0x8003C1Eu;
L_8033C1C: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8033C1Fu; pc = t & ~1u; goto out; }
L_8033C1E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033C20: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8033C22: cyc -= 2; r0 = rd8(r1 + 0);
L_8033C24: cyc -= 2; CMP(r0, 0x1u);
L_8033C26: cyc -= 2; if (fz) goto L_8033C52;
L_8033C28: cyc -= 2; CMP(r0, 0x1u);
L_8033C2A: cyc -= 2; if (!fz && fn == fv) goto L_8033C32;
L_8033C2C: cyc -= 2; CMP(r0, 0x0u);
L_8033C2E: cyc -= 2; if (fz) goto L_8033C38;
L_8033C30: cyc -= 2; goto L_8033CF6;
L_8033C32: cyc -= 2; CMP(r0, 0x2u);
L_8033C34: cyc -= 2; if (fz) goto L_8033C98;
L_8033C36: cyc -= 2; goto L_8033CF6;
L_8033C38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033C3A: cyc -= 2; w8(r1 + 0, r0);
L_8033C3C: cyc -= 2; r1 = rd8(r4 + 24);
L_8033C3E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8033C40: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8033C42: cyc -= 2; CMP(r0, 0x1u);
L_8033C44: cyc -= 2; if (fz) goto L_8033C52;
L_8033C46: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033C48: cyc -= 2; SUBS(r0, 0u, r0);
L_8033C4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8033C4C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033C4E: cyc -= 2; r0 |= r1; NZ(r0);
L_8033C50: cyc -= 2; w8(r4 + 24, r0);
L_8033C52: cyc -= 2; r0 = rd8(r4 + 14);
L_8033C54: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033C56: cyc -= 2; w8(r4 + 14, r0);
L_8033C58: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033C5A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8033C5C: cyc -= 2; CMP(r2, 0x0u);
L_8033C5E: cyc -= 2; if (!fz) goto L_8033CF6;
L_8033C60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033C62: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8033C64: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8033C66: cyc -= 2; w8(r1 + 0, r0);
L_8033C68: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8033C6A: cyc -= 2; w8(r4 + 14, r0);
L_8033C6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033C6E: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8033C70: cyc -= 2; w8(r0 + 0, r2);
L_8033C72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033C74: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033C76: cyc -= 2; r14 = 0x8049C7Au;
L_8033C78: cyc -= 2; { u32 t = r14 + 38; r14 = 0x8033C7Bu; pc = t & ~1u; goto out; }
L_8033C7A: cyc -= 2; ADDS(r0, r0, 0x14u);
L_8033C7C: cyc -= 2; w8(r4 + 21, r0);
L_8033C7E: cyc -= 2; r14 = 0x8000C82u;
L_8033C80: cyc -= 2; { u32 t = r14 + 534; r14 = 0x8033C83u; pc = t & ~1u; goto out; }
L_8033C82: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8033C84: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8033C86: cyc -= 2; r1 &= r0; NZ(r1);
L_8033C88: cyc -= 2; CMP(r1, 0x0u);
L_8033C8A: cyc -= 2; if (fz) goto L_8033C92;
L_8033C8C: cyc -= 2; CMP(r1, 0x2u);
L_8033C8E: cyc -= 2; if (fz) goto L_8033CE8;
L_8033C90: cyc -= 2; goto L_8033CEE;
L_8033C92: cyc -= 2; r0 = rd8(r4 + 21);
L_8033C94: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8033C96: cyc -= 2; goto L_8033CEC;
L_8033C98: cyc -= 2; r0 = rd8(r4 + 15);
L_8033C9A: cyc -= 2; CMP(r0, 0x0u);
L_8033C9C: cyc -= 2; if (fz) goto L_8033CA4;
L_8033C9E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033CA0: cyc -= 2; w8(r4 + 15, r0);
L_8033CA2: cyc -= 2; goto L_8033CAA;
L_8033CA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033CA6: cyc -= 2; r14 = 0x8033CAAu;
L_8033CA8: cyc -= 2; { u32 t = r14 + 78; r14 = 0x8033CABu; pc = t & ~1u; goto out; }
L_8033CAA: cyc -= 2; r0 = rd8(r4 + 14);
L_8033CAC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033CAE: cyc -= 2; w8(r4 + 14, r0);
L_8033CB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033CB2: cyc -= 2; CMP(r0, 0x0u);
L_8033CB4: cyc -= 2; if (!fz) goto L_8033CF6;
L_8033CB6: cyc -= 2; r14 = 0x8000CBAu;
L_8033CB8: cyc -= 2; { u32 t = r14 + 478; r14 = 0x8033CBBu; pc = t & ~1u; goto out; }
L_8033CBA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8033CBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8033CBE: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8033CC0: cyc -= 2; w8(r4 + 14, r0);
L_8033CC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033CC4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033CC6: cyc -= 2; r14 = 0x8048CCAu;
L_8033CC8: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x8033CCBu; pc = t & ~1u; goto out; }
L_8033CCA: cyc -= 2; ADDS(r0, r0, 0x14u);
L_8033CCC: cyc -= 2; w8(r4 + 21, r0);
L_8033CCE: cyc -= 2; r14 = 0x8000CD2u;
L_8033CD0: cyc -= 2; { u32 t = r14 + 454; r14 = 0x8033CD3u; pc = t & ~1u; goto out; }
L_8033CD2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8033CD4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8033CD6: cyc -= 2; r1 &= r0; NZ(r1);
L_8033CD8: cyc -= 2; CMP(r1, 0x1u);
L_8033CDA: cyc -= 2; if (fz) goto L_8033CE2;
L_8033CDC: cyc -= 2; CMP(r1, 0x3u);
L_8033CDE: cyc -= 2; if (fz) goto L_8033CE8;
L_8033CE0: cyc -= 2; goto L_8033CEE;
L_8033CE2: cyc -= 2; r0 = rd8(r4 + 21);
L_8033CE4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8033CE6: cyc -= 2; goto L_8033CEC;
L_8033CE8: cyc -= 2; r0 = rd8(r4 + 21);
L_8033CEA: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8033CEC: cyc -= 2; w8(r4 + 21, r0);
L_8033CEE: cyc -= 2; r1 = rd8(r4 + 21);
L_8033CF0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8033CF2: cyc -= 2; r0 &= r1; NZ(r0);
L_8033CF4: cyc -= 2; w8(r4 + 21, r0);
L_8033CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1606(void)
{
    REGS();
    switch (pc) {
    case 0x8033CF8u: goto L_8033CF8;
    case 0x8033CFAu: goto L_8033CFA;
    case 0x8033CFCu: goto L_8033CFC;
    case 0x8033CFEu: goto L_8033CFE;
    case 0x8033D00u: goto L_8033D00;
    case 0x8033D02u: goto L_8033D02;
    case 0x8033D04u: goto L_8033D04;
    case 0x8033D06u: goto L_8033D06;
    case 0x8033D08u: goto L_8033D08;
    case 0x8033D0Au: goto L_8033D0A;
    case 0x8033D0Cu: goto L_8033D0C;
    case 0x8033D0Eu: goto L_8033D0E;
    case 0x8033D10u: goto L_8033D10;
    case 0x8033D12u: goto L_8033D12;
    case 0x8033D14u: goto L_8033D14;
    case 0x8033D16u: goto L_8033D16;
    case 0x8033D18u: goto L_8033D18;
    case 0x8033D1Au: goto L_8033D1A;
    case 0x8033D1Cu: goto L_8033D1C;
    case 0x8033D1Eu: goto L_8033D1E;
    case 0x8033D20u: goto L_8033D20;
    case 0x8033D22u: goto L_8033D22;
    case 0x8033D24u: goto L_8033D24;
    case 0x8033D26u: goto L_8033D26;
    case 0x8033D28u: goto L_8033D28;
    case 0x8033D2Au: goto L_8033D2A;
    case 0x8033D2Cu: goto L_8033D2C;
    case 0x8033D2Eu: goto L_8033D2E;
    case 0x8033D30u: goto L_8033D30;
    case 0x8033D32u: goto L_8033D32;
    case 0x8033D34u: goto L_8033D34;
    case 0x8033D36u: goto L_8033D36;
    case 0x8033D38u: goto L_8033D38;
    case 0x8033D3Au: goto L_8033D3A;
    case 0x8033D3Cu: goto L_8033D3C;
    case 0x8033D3Eu: goto L_8033D3E;
    case 0x8033D40u: goto L_8033D40;
    case 0x8033D42u: goto L_8033D42;
    case 0x8033D44u: goto L_8033D44;
    case 0x8033D46u: goto L_8033D46;
    case 0x8033D48u: goto L_8033D48;
    case 0x8033D4Au: goto L_8033D4A;
    case 0x8033D4Cu: goto L_8033D4C;
    case 0x8033D4Eu: goto L_8033D4E;
    case 0x8033D50u: goto L_8033D50;
    case 0x8033D52u: goto L_8033D52;
    case 0x8033D54u: goto L_8033D54;
    case 0x8033D56u: goto L_8033D56;
    case 0x8033D58u: goto L_8033D58;
    case 0x8033D5Au: goto L_8033D5A;
    case 0x8033D5Cu: goto L_8033D5C;
    case 0x8033D5Eu: goto L_8033D5E;
    case 0x8033D60u: goto L_8033D60;
    case 0x8033D62u: goto L_8033D62;
    default: goto bad;
    }
L_8033CF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8033CFA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8033CFC: cyc -= 2; r0 = rd8(r6 + 21);
L_8033CFE: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8033D00: cyc -= 2; r2 &= r0; NZ(r2);
L_8033D02: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_8033D04: cyc -= 2; r0 = 0x80CE348u;
L_8033D06: cyc -= 2; ADDS(r2, r2, r0);
L_8033D08: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8033D0A: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8033D0C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033D0E: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8033D10: cyc -= 2; ADDS(r0, r0, r1);
L_8033D12: cyc -= 2; r4 = 0x3000BF0u;
L_8033D14: cyc -= 2; r1 = ldr16(r4 + 6);
L_8033D16: cyc -= 2; SUBS(r0, r0, r1);
L_8033D18: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8033D1A: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8033D1C: cyc -= 2; r5 &= r3; NZ(r5);
L_8033D1E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8033D20: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8033D22: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033D24: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8033D26: cyc -= 2; ADDS(r0, r0, r1);
L_8033D28: cyc -= 2; r1 = ldr16(r4 + 8);
L_8033D2A: cyc -= 2; SUBS(r0, r0, r1);
L_8033D2C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8033D2E: cyc -= 2; r0 &= r3; NZ(r0);
L_8033D30: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8033D32: cyc -= 2; r5 |= r0; NZ(r5);
L_8033D34: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8033D36: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8033D38: cyc -= 2; r1 = rd8(r4 + 0);
L_8033D3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8033D3C: cyc -= 2; r14 = 0x7FFFD40u;
L_8033D3E: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8033D41u; pc = t & ~1u; goto out; }
L_8033D40: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8033D42: cyc -= 2; r0 = 0x1C5u;
L_8033D44: cyc -= 2; CMP(r1, r0);
L_8033D46: cyc -= 2; if (fc && !fz) goto L_8033D4E;
L_8033D48: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033D4A: cyc -= 2; CMP(r1, r0);
L_8033D4C: cyc -= 2; if (fc) goto L_8033D62;
L_8033D4E: cyc -= 2; r1 = rd8(r4 + 0);
L_8033D50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8033D52: cyc -= 2; r14 = 0x7FFFD56u;
L_8033D54: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8033D57u; pc = t & ~1u; goto out; }
L_8033D56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033D58: cyc -= 2; CMP(r0, 0x3Eu);
L_8033D5A: cyc -= 2; if (!fc || fz) goto L_8033D62;
L_8033D5C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8033D5E: cyc -= 2; r14 = 0x80ADD62u;
L_8033D60: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8033D63u; pc = t & ~1u; goto out; }
L_8033D62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033D64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1607(void)
{
    REGS();
    switch (pc) {
    case 0x8033D70u: goto L_8033D70;
    case 0x8033D72u: goto L_8033D72;
    case 0x8033D74u: goto L_8033D74;
    case 0x8033D76u: goto L_8033D76;
    case 0x8033D78u: goto L_8033D78;
    case 0x8033D7Au: goto L_8033D7A;
    case 0x8033D7Cu: goto L_8033D7C;
    case 0x8033D7Eu: goto L_8033D7E;
    case 0x8033D80u: goto L_8033D80;
    case 0x8033D82u: goto L_8033D82;
    case 0x8033D84u: goto L_8033D84;
    case 0x8033D86u: goto L_8033D86;
    case 0x8033D88u: goto L_8033D88;
    case 0x8033D8Au: goto L_8033D8A;
    case 0x8033D8Cu: goto L_8033D8C;
    case 0x8033D8Eu: goto L_8033D8E;
    case 0x8033D90u: goto L_8033D90;
    case 0x8033D92u: goto L_8033D92;
    case 0x8033D94u: goto L_8033D94;
    case 0x8033D96u: goto L_8033D96;
    case 0x8033D98u: goto L_8033D98;
    case 0x8033D9Au: goto L_8033D9A;
    case 0x8033D9Cu: goto L_8033D9C;
    case 0x8033D9Eu: goto L_8033D9E;
    case 0x8033DA0u: goto L_8033DA0;
    case 0x8033DA2u: goto L_8033DA2;
    case 0x8033DA4u: goto L_8033DA4;
    case 0x8033DA6u: goto L_8033DA6;
    case 0x8033DA8u: goto L_8033DA8;
    case 0x8033DAAu: goto L_8033DAA;
    case 0x8033DACu: goto L_8033DAC;
    case 0x8033DAEu: goto L_8033DAE;
    case 0x8033DB0u: goto L_8033DB0;
    case 0x8033DB2u: goto L_8033DB2;
    case 0x8033DB4u: goto L_8033DB4;
    case 0x8033DB6u: goto L_8033DB6;
    case 0x8033DB8u: goto L_8033DB8;
    case 0x8033DBAu: goto L_8033DBA;
    case 0x8033DBCu: goto L_8033DBC;
    case 0x8033DBEu: goto L_8033DBE;
    case 0x8033DC0u: goto L_8033DC0;
    case 0x8033DC2u: goto L_8033DC2;
    case 0x8033DC4u: goto L_8033DC4;
    case 0x8033DC6u: goto L_8033DC6;
    case 0x8033DC8u: goto L_8033DC8;
    case 0x8033DCAu: goto L_8033DCA;
    case 0x8033DCCu: goto L_8033DCC;
    case 0x8033DCEu: goto L_8033DCE;
    case 0x8033DD0u: goto L_8033DD0;
    case 0x8033DD2u: goto L_8033DD2;
    case 0x8033DD4u: goto L_8033DD4;
    case 0x8033DD6u: goto L_8033DD6;
    case 0x8033DD8u: goto L_8033DD8;
    case 0x8033DDAu: goto L_8033DDA;
    case 0x8033DDCu: goto L_8033DDC;
    case 0x8033DDEu: goto L_8033DDE;
    case 0x8033DE0u: goto L_8033DE0;
    case 0x8033DE2u: goto L_8033DE2;
    case 0x8033DE4u: goto L_8033DE4;
    case 0x8033DE6u: goto L_8033DE6;
    case 0x8033DE8u: goto L_8033DE8;
    case 0x8033DEAu: goto L_8033DEA;
    case 0x8033DECu: goto L_8033DEC;
    case 0x8033DEEu: goto L_8033DEE;
    case 0x8033DF0u: goto L_8033DF0;
    case 0x8033DF2u: goto L_8033DF2;
    case 0x8033DF4u: goto L_8033DF4;
    case 0x8033DF6u: goto L_8033DF6;
    case 0x8033DF8u: goto L_8033DF8;
    case 0x8033DFAu: goto L_8033DFA;
    case 0x8033DFCu: goto L_8033DFC;
    case 0x8033DFEu: goto L_8033DFE;
    case 0x8033E00u: goto L_8033E00;
    case 0x8033E02u: goto L_8033E02;
    case 0x8033E04u: goto L_8033E04;
    case 0x8033E06u: goto L_8033E06;
    case 0x8033E08u: goto L_8033E08;
    case 0x8033E0Au: goto L_8033E0A;
    case 0x8033E0Cu: goto L_8033E0C;
    case 0x8033E0Eu: goto L_8033E0E;
    case 0x8033E10u: goto L_8033E10;
    case 0x8033E12u: goto L_8033E12;
    case 0x8033E14u: goto L_8033E14;
    case 0x8033E16u: goto L_8033E16;
    case 0x8033E18u: goto L_8033E18;
    case 0x8033E1Au: goto L_8033E1A;
    case 0x8033E1Cu: goto L_8033E1C;
    case 0x8033E1Eu: goto L_8033E1E;
    case 0x8033E20u: goto L_8033E20;
    default: goto bad;
    }
L_8033D70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8033D72: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8033D74: cyc -= 2; r1 = ldr32(r0 + 84);
L_8033D76: cyc -= 2; CMP(r1, 0x0u);
L_8033D78: cyc -= 2; if (fz) goto L_8033D96;
L_8033D7A: cyc -= 2; r0 = rd8(r1 + 12);
L_8033D7C: cyc -= 2; CMP(r0, 0x3u);
L_8033D7E: cyc -= 2; if (fz) goto L_8033D90;
L_8033D80: cyc -= 2; CMP(r0, 0x3u);
L_8033D82: cyc -= 2; if (!fz && fn == fv) goto L_8033D8A;
L_8033D84: cyc -= 2; CMP(r0, 0x2u);
L_8033D86: cyc -= 2; if (fz) goto L_8033D96;
L_8033D88: cyc -= 2; goto L_8033D98;
L_8033D8A: cyc -= 2; CMP(r0, 0x4u);
L_8033D8C: cyc -= 2; if (!fz) goto L_8033D98;
L_8033D8E: cyc -= 2; goto L_8033D96;
L_8033D90: cyc -= 2; r0 = rd8(r1 + 13);
L_8033D92: cyc -= 2; CMP(r0, 0x1u);
L_8033D94: cyc -= 2; if (!fc || fz) goto L_8033D98;
L_8033D96: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8033D98: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8033D9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033D9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033D9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033DA0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8033DA2: cyc -= 2; r3 = 0x5u; NZ(r3);
L_8033DA4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8033DA6: cyc -= 2; w8(r4 + 12, r0);
L_8033DA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033DAA: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8033DAC: cyc -= 2; w8(r0 + 0, r2);
L_8033DAE: cyc -= 2; r1 = rd8(r4 + 24);
L_8033DB0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033DB2: cyc -= 2; SUBS(r0, 0u, r0);
L_8033DB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8033DB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033DB8: cyc -= 2; r0 |= r1; NZ(r0);
L_8033DBA: cyc -= 2; w8(r4 + 24, r0);
L_8033DBC: cyc -= 2; r1 = rd8(r4 + 16);
L_8033DBE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8033DC0: cyc -= 2; r0 |= r1; NZ(r0);
L_8033DC2: cyc -= 2; w8(r4 + 16, r0);
L_8033DC4: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8033DC6: cyc -= 2; ADDS(r0, r0, r4);
L_8033DC8: cyc -= 2; r12 = r0;
L_8033DCA: cyc -= 2; r1 = rd8(r0 + 0);
L_8033DCC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8033DCE: cyc -= 2; SUBS(r0, 0u, r0);
L_8033DD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8033DD2: cyc -= 2; r0 |= r3; NZ(r0);
L_8033DD4: cyc -= 2; r1 = r12;
L_8033DD6: cyc -= 2; w8(r1 + 0, r0);
L_8033DD8: cyc -= 2; r0 = ldr32(r4 + 48);
L_8033DDA: cyc -= 2; r1 = 0xFFF00000u;
L_8033DDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8033DDE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8033DE0: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8033DE2: cyc -= 2; r0 |= r1; NZ(r0);
L_8033DE4: cyc -= 2; w32(r4 + 48, r0);
L_8033DE6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033DE8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8033DEA: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8033DEC: cyc -= 2; w8(r1 + 0, r0);
L_8033DEE: cyc -= 2; r0 = r12;
L_8033DF0: cyc -= 2; r1 = rd8(r0 + 0);
L_8033DF2: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8033DF4: cyc -= 2; SUBS(r0, 0u, r0);
L_8033DF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8033DF8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8033DFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8033DFC: cyc -= 2; r1 = r12;
L_8033DFE: cyc -= 2; w8(r1 + 0, r0);
L_8033E00: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8033E02: cyc -= 2; w8(r4 + 14, r0);
L_8033E04: cyc -= 2; w8(r4 + 15, r2);
L_8033E06: cyc -= 2; ADDS(r0, r0, 0xD0u);
L_8033E08: cyc -= 2; w16(r4 + 36, r0);
L_8033E0A: cyc -= 2; w32(r4 + 84, r2);
L_8033E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033E0E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8033E10: cyc -= 2; r14 = 0x8003E14u;
L_8033E12: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8033E15u; pc = t & ~1u; goto out; }
L_8033E14: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8033E16: cyc -= 2; SUBS(r2, 0u, r2);
L_8033E18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033E1A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8033E1C: cyc -= 2; r14 = 0x80A1E20u;
L_8033E1E: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8033E21u; pc = t & ~1u; goto out; }
L_8033E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1608(void)
{
    REGS();
    switch (pc) {
    case 0x8033E28u: goto L_8033E28;
    case 0x8033E2Au: goto L_8033E2A;
    case 0x8033E2Cu: goto L_8033E2C;
    case 0x8033E2Eu: goto L_8033E2E;
    case 0x8033E30u: goto L_8033E30;
    case 0x8033E32u: goto L_8033E32;
    case 0x8033E34u: goto L_8033E34;
    case 0x8033E36u: goto L_8033E36;
    case 0x8033E38u: goto L_8033E38;
    case 0x8033E3Au: goto L_8033E3A;
    case 0x8033E3Cu: goto L_8033E3C;
    case 0x8033E3Eu: goto L_8033E3E;
    case 0x8033E40u: goto L_8033E40;
    default: goto bad;
    }
L_8033E28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8033E2A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8033E2C: cyc -= 2; r0 = 0x3003F80u;
L_8033E2E: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8033E30: cyc -= 2; r1 = ldr16(r0 + 0);
L_8033E32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8033E34: cyc -= 2; r0 &= r1; NZ(r0);
L_8033E36: cyc -= 2; CMP(r0, 0x0u);
L_8033E38: cyc -= 2; if (fz) { pc = 0x8033E48u; goto out; }
L_8033E3A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8033E3C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8033E3E: cyc -= 2; r0 = 0x95u; NZ(r0);
L_8033E40: cyc -= 2; { pc = 0x8033E4Eu; goto out; }
    pc = 0x8033E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1609(void)
{
    REGS();
    switch (pc) {
    case 0x8033E48u: goto L_8033E48;
    case 0x8033E4Au: goto L_8033E4A;
    case 0x8033E4Cu: goto L_8033E4C;
    case 0x8033E4Eu: goto L_8033E4E;
    case 0x8033E50u: goto L_8033E50;
    default: goto bad;
    }
L_8033E48: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8033E4A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8033E4C: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8033E4E: cyc -= 2; w8(r1 + 0, r0);
L_8033E50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1610(void)
{
    REGS();
    switch (pc) {
    case 0x8033E54u: goto L_8033E54;
    case 0x8033E56u: goto L_8033E56;
    case 0x8033E58u: goto L_8033E58;
    case 0x8033E5Au: goto L_8033E5A;
    case 0x8033E5Cu: goto L_8033E5C;
    case 0x8033E5Eu: goto L_8033E5E;
    case 0x8033E60u: goto L_8033E60;
    case 0x8033E62u: goto L_8033E62;
    case 0x8033E64u: goto L_8033E64;
    case 0x8033E66u: goto L_8033E66;
    case 0x8033E68u: goto L_8033E68;
    case 0x8033E6Au: goto L_8033E6A;
    default: goto bad;
    }
L_8033E54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8033E56: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8033E58: cyc -= 2; r4 = 0x80CE3B4u;
L_8033E5A: cyc -= 2; r14 = 0x8001E5Eu;
L_8033E5C: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8033E5Fu; pc = t & ~1u; goto out; }
L_8033E5E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8033E60: cyc -= 2; ADDS(r0, r0, r4);
L_8033E62: cyc -= 2; r1 = ldr32(r0 + 0);
L_8033E64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8033E66: cyc -= 2; r14 = 0x8000E6Au;
L_8033E68: cyc -= 2; { u32 t = r14 + 210; r14 = 0x8033E6Bu; pc = t & ~1u; goto out; }
L_8033E6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1611(void)
{
    REGS();
    switch (pc) {
    case 0x8033E70u: goto L_8033E70;
    case 0x8033E72u: goto L_8033E72;
    case 0x8033E74u: goto L_8033E74;
    case 0x8033E76u: goto L_8033E76;
    case 0x8033E78u: goto L_8033E78;
    case 0x8033E7Au: goto L_8033E7A;
    case 0x8033E7Cu: goto L_8033E7C;
    case 0x8033E7Eu: goto L_8033E7E;
    case 0x8033E80u: goto L_8033E80;
    default: goto bad;
    }
L_8033E70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8033E72: cyc -= 2; r2 = 0x80CE3CCu;
L_8033E74: cyc -= 2; r1 = rd8(r0 + 10);
L_8033E76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8033E78: cyc -= 2; ADDS(r1, r1, r2);
L_8033E7A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8033E7C: cyc -= 2; r14 = 0x8000E80u;
L_8033E7E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x8033E81u; pc = t & ~1u; goto out; }
L_8033E80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1612(void)
{
    REGS();
    switch (pc) {
    case 0x8033E88u: goto L_8033E88;
    case 0x8033E8Au: goto L_8033E8A;
    case 0x8033E8Cu: goto L_8033E8C;
    case 0x8033E8Eu: goto L_8033E8E;
    case 0x8033E90u: goto L_8033E90;
    default: goto bad;
    }
L_8033E88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8033E8A: cyc -= 2; r1 = 0x80CE3B4u;
L_8033E8C: cyc -= 2; r14 = 0x8049E90u;
L_8033E8E: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8033E91u; pc = t & ~1u; goto out; }
L_8033E90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033E92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1613(void)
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

void rec_1614(void)
{
    REGS();
    switch (pc) {
    case 0x8033E9Cu: goto L_8033E9C;
    case 0x8033E9Eu: goto L_8033E9E;
    case 0x8033EA0u: goto L_8033EA0;
    case 0x8033EA2u: goto L_8033EA2;
    case 0x8033EA4u: goto L_8033EA4;
    case 0x8033EA6u: goto L_8033EA6;
    case 0x8033EA8u: goto L_8033EA8;
    case 0x8033EAAu: goto L_8033EAA;
    case 0x8033EACu: goto L_8033EAC;
    case 0x8033EAEu: goto L_8033EAE;
    case 0x8033EB0u: goto L_8033EB0;
    case 0x8033EB2u: goto L_8033EB2;
    case 0x8033EB4u: goto L_8033EB4;
    case 0x8033EB6u: goto L_8033EB6;
    default: goto bad;
    }
L_8033E9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033E9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033EA0: cyc -= 2; r1 = 0x80CE3E0u;
L_8033EA2: cyc -= 2; r0 = rd8(r4 + 12);
L_8033EA4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8033EA6: cyc -= 2; ADDS(r0, r0, r1);
L_8033EA8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8033EAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033EAC: cyc -= 2; r14 = 0x8000EB0u;
L_8033EAE: cyc -= 2; { u32 t = r14 + 140; r14 = 0x8033EB1u; pc = t & ~1u; goto out; }
L_8033EB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033EB2: cyc -= 2; r14 = 0x8033EB6u;
L_8033EB4: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8033EB7u; pc = t & ~1u; goto out; }
L_8033EB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8033EB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1615(void)
{
    REGS();
    switch (pc) {
    case 0x8033EBCu: goto L_8033EBC;
    case 0x8033EBEu: goto L_8033EBE;
    case 0x8033EC0u: goto L_8033EC0;
    case 0x8033EC2u: goto L_8033EC2;
    case 0x8033EC4u: goto L_8033EC4;
    case 0x8033EC6u: goto L_8033EC6;
    case 0x8033EC8u: goto L_8033EC8;
    case 0x8033ECAu: goto L_8033ECA;
    case 0x8033ECCu: goto L_8033ECC;
    case 0x8033ECEu: goto L_8033ECE;
    case 0x8033ED0u: goto L_8033ED0;
    case 0x8033ED2u: goto L_8033ED2;
    case 0x8033ED4u: goto L_8033ED4;
    case 0x8033ED6u: goto L_8033ED6;
    case 0x8033ED8u: goto L_8033ED8;
    case 0x8033EDAu: goto L_8033EDA;
    case 0x8033EDCu: goto L_8033EDC;
    case 0x8033EDEu: goto L_8033EDE;
    case 0x8033EE0u: goto L_8033EE0;
    default: goto bad;
    }
L_8033EBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8033EBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8033EC0: cyc -= 2; r0 = 0x3003DBCu;
L_8033EC2: cyc -= 2; r0 = rd8(r0 + 0);
L_8033EC4: cyc -= 2; CMP(r0, 0x42u);
L_8033EC6: cyc -= 2; if (fc && !fz) { pc = 0x8033F7Au; goto out; }
L_8033EC8: cyc -= 2; r0 = 0x30010A0u;
L_8033ECA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8033ECC: cyc -= 2; r0 = rd8(r0 + 0);
L_8033ECE: cyc -= 2; CMP(r0, 0x0u);
L_8033ED0: cyc -= 2; if (fz) { pc = 0x8033EECu; goto out; }
L_8033ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033ED4: cyc -= 2; r14 = 0x8033ED8u;
L_8033ED6: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8033ED9u; pc = t & ~1u; goto out; }
L_8033ED8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8033EDA: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8033EDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033EDE: cyc -= 2; w8(r1 + 0, r0);
L_8033EE0: cyc -= 2; { pc = 0x8033EF0u; goto out; }
    pc = 0x8033EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1616(void)
{
    REGS();
    switch (pc) {
    case 0x8033EECu: goto L_8033EEC;
    case 0x8033EEEu: goto L_8033EEE;
    case 0x8033EF0u: goto L_8033EF0;
    case 0x8033EF2u: goto L_8033EF2;
    case 0x8033EF4u: goto L_8033EF4;
    case 0x8033EF6u: goto L_8033EF6;
    case 0x8033EF8u: goto L_8033EF8;
    case 0x8033EFAu: goto L_8033EFA;
    case 0x8033EFCu: goto L_8033EFC;
    case 0x8033EFEu: goto L_8033EFE;
    case 0x8033F00u: goto L_8033F00;
    case 0x8033F02u: goto L_8033F02;
    case 0x8033F04u: goto L_8033F04;
    case 0x8033F06u: goto L_8033F06;
    case 0x8033F08u: goto L_8033F08;
    case 0x8033F0Au: goto L_8033F0A;
    case 0x8033F0Cu: goto L_8033F0C;
    case 0x8033F0Eu: goto L_8033F0E;
    case 0x8033F10u: goto L_8033F10;
    case 0x8033F12u: goto L_8033F12;
    case 0x8033F14u: goto L_8033F14;
    case 0x8033F16u: goto L_8033F16;
    case 0x8033F18u: goto L_8033F18;
    case 0x8033F1Au: goto L_8033F1A;
    case 0x8033F1Cu: goto L_8033F1C;
    case 0x8033F1Eu: goto L_8033F1E;
    case 0x8033F20u: goto L_8033F20;
    case 0x8033F22u: goto L_8033F22;
    case 0x8033F24u: goto L_8033F24;
    case 0x8033F26u: goto L_8033F26;
    case 0x8033F28u: goto L_8033F28;
    case 0x8033F2Au: goto L_8033F2A;
    case 0x8033F2Cu: goto L_8033F2C;
    case 0x8033F2Eu: goto L_8033F2E;
    case 0x8033F30u: goto L_8033F30;
    case 0x8033F32u: goto L_8033F32;
    case 0x8033F34u: goto L_8033F34;
    case 0x8033F36u: goto L_8033F36;
    case 0x8033F38u: goto L_8033F38;
    case 0x8033F3Au: goto L_8033F3A;
    case 0x8033F3Cu: goto L_8033F3C;
    case 0x8033F3Eu: goto L_8033F3E;
    case 0x8033F40u: goto L_8033F40;
    case 0x8033F42u: goto L_8033F42;
    case 0x8033F44u: goto L_8033F44;
    case 0x8033F46u: goto L_8033F46;
    case 0x8033F48u: goto L_8033F48;
    case 0x8033F4Au: goto L_8033F4A;
    case 0x8033F4Cu: goto L_8033F4C;
    default: goto bad;
    }
L_8033EEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8033EEE: cyc -= 2; w8(r4 + 12, r0);
L_8033EF0: cyc -= 2; r1 = rd8(r4 + 24);
L_8033EF2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033EF4: cyc -= 2; SUBS(r0, 0u, r0);
L_8033EF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8033EF8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033EFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8033EFC: cyc -= 2; w8(r4 + 24, r0);
L_8033EFE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8033F00: cyc -= 2; ADDS(r3, r3, 0x6Du);
L_8033F02: cyc -= 2; r0 = rd8(r3 + 0);
L_8033F04: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8033F06: cyc -= 2; r1 |= r0; NZ(r1);
L_8033F08: cyc -= 2; w8(r3 + 0, r1);
L_8033F0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033F0C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8033F0E: cyc -= 2; w8(r0 + 0, r2);
L_8033F10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8033F12: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033F14: cyc -= 2; r14 = 0x8003F18u;
L_8033F16: cyc -= 2; { u32 t = r14 + 992; r14 = 0x8033F19u; pc = t & ~1u; goto out; }
L_8033F18: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8033F1A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033F1C: cyc -= 2; r14 = 0x8049F20u;
L_8033F1E: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x8033F21u; pc = t & ~1u; goto out; }
L_8033F20: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8033F22: cyc -= 2; w32(r5 + 80, r4);
L_8033F24: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_8033F26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033F28: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8033F2A: cyc -= 2; r14 = 0x80A1F2Eu;
L_8033F2C: cyc -= 2; { u32 t = r14 + 590; r14 = 0x8033F2Fu; pc = t & ~1u; goto out; }
L_8033F2E: cyc -= 2; w32(r0 + 80, r4);
L_8033F30: cyc -= 2; r0 = 0x30010A0u;
L_8033F32: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8033F34: cyc -= 2; r1 = rd8(r0 + 0);
L_8033F36: cyc -= 2; CMP(r1, 0x0u);
L_8033F38: cyc -= 2; if (!fz) { pc = 0x8033F54u; goto out; }
L_8033F3A: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8033F3C: cyc -= 2; w8(r4 + 12, r0);
L_8033F3E: cyc -= 2; w8(r4 + 13, r1);
L_8033F40: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8033F42: cyc -= 2; w8(r4 + 14, r0);
L_8033F44: cyc -= 2; r1 = rd8(r4 + 16);
L_8033F46: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8033F48: cyc -= 2; r0 &= r1; NZ(r0);
L_8033F4A: cyc -= 2; w8(r4 + 16, r0);
L_8033F4C: cyc -= 2; { pc = 0x8033F7Au; goto out; }
    pc = 0x8033F4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1617(void)
{
    REGS();
    switch (pc) {
    case 0x8033F54u: goto L_8033F54;
    case 0x8033F56u: goto L_8033F56;
    case 0x8033F58u: goto L_8033F58;
    case 0x8033F5Au: goto L_8033F5A;
    case 0x8033F5Cu: goto L_8033F5C;
    case 0x8033F5Eu: goto L_8033F5E;
    case 0x8033F60u: goto L_8033F60;
    case 0x8033F62u: goto L_8033F62;
    case 0x8033F64u: goto L_8033F64;
    case 0x8033F66u: goto L_8033F66;
    case 0x8033F68u: goto L_8033F68;
    case 0x8033F6Au: goto L_8033F6A;
    case 0x8033F6Cu: goto L_8033F6C;
    case 0x8033F6Eu: goto L_8033F6E;
    case 0x8033F70u: goto L_8033F70;
    case 0x8033F72u: goto L_8033F72;
    case 0x8033F74u: goto L_8033F74;
    case 0x8033F76u: goto L_8033F76;
    case 0x8033F78u: goto L_8033F78;
    case 0x8033F7Au: goto L_8033F7A;
    case 0x8033F7Cu: goto L_8033F7C;
    case 0x8033F7Eu: goto L_8033F7E;
    case 0x8033F80u: goto L_8033F80;
    case 0x8033F82u: goto L_8033F82;
    case 0x8033F84u: goto L_8033F84;
    case 0x8033F86u: goto L_8033F86;
    case 0x8033F88u: goto L_8033F88;
    case 0x8033F8Au: goto L_8033F8A;
    case 0x8033F8Cu: goto L_8033F8C;
    case 0x8033F8Eu: goto L_8033F8E;
    case 0x8033F90u: goto L_8033F90;
    default: goto bad;
    }
L_8033F54: cyc -= 2; r0 = 0x44u; NZ(r0);
L_8033F56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8033F58: cyc -= 2; r14 = 0x8049F5Cu;
L_8033F5A: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8033F5Du; pc = t & ~1u; goto out; }
L_8033F5C: cyc -= 2; w32(r0 + 80, r4);
L_8033F5E: cyc -= 2; w32(r0 + 120, r4);
L_8033F60: cyc -= 2; w32(r4 + 116, r0);
L_8033F62: cyc -= 2; r0 = 0x44u; NZ(r0);
L_8033F64: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033F66: cyc -= 2; r14 = 0x8049F6Au;
L_8033F68: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8033F6Bu; pc = t & ~1u; goto out; }
L_8033F6A: cyc -= 2; w32(r0 + 80, r4);
L_8033F6C: cyc -= 2; w32(r0 + 120, r5);
L_8033F6E: cyc -= 2; w32(r4 + 120, r0);
L_8033F70: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8033F72: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8033F74: cyc -= 2; r14 = 0x8049F78u;
L_8033F76: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x8033F79u; pc = t & ~1u; goto out; }
L_8033F78: cyc -= 2; w32(r0 + 80, r4);
L_8033F7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8033F7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8033F7E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8033F80: cyc -= 2; r0 = rd8(r3 + 13);
L_8033F82: cyc -= 2; CMP(r0, 0x7u);
L_8033F84: cyc -= 2; if (!fc || fz) goto L_8033F88;
L_8033F86: cyc -= 2; { pc = 0x8034094u; goto out; }
L_8033F88: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8033F8A: cyc -= 2; r1 = 0x8033F98u;
L_8033F8C: cyc -= 2; ADDS(r0, r0, r1);
L_8033F8E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8033F90: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8033F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1618(void)
{
    REGS();
    switch (pc) {
    case 0x8033FB8u: goto L_8033FB8;
    case 0x8033FBAu: goto L_8033FBA;
    case 0x8033FBCu: goto L_8033FBC;
    case 0x8033FBEu: goto L_8033FBE;
    case 0x8033FC0u: goto L_8033FC0;
    case 0x8033FC2u: goto L_8033FC2;
    case 0x8033FC4u: goto L_8033FC4;
    case 0x8033FC6u: goto L_8033FC6;
    case 0x8033FC8u: goto L_8033FC8;
    case 0x8033FCAu: goto L_8033FCA;
    case 0x8033FCCu: goto L_8033FCC;
    case 0x8033FCEu: goto L_8033FCE;
    case 0x8033FD0u: goto L_8033FD0;
    case 0x8033FD2u: goto L_8033FD2;
    case 0x8033FD4u: goto L_8033FD4;
    case 0x8033FD6u: goto L_8033FD6;
    case 0x8033FD8u: goto L_8033FD8;
    case 0x8033FDAu: goto L_8033FDA;
    case 0x8033FDCu: goto L_8033FDC;
    case 0x8033FDEu: goto L_8033FDE;
    case 0x8033FE0u: goto L_8033FE0;
    case 0x8033FE2u: goto L_8033FE2;
    case 0x8033FE4u: goto L_8033FE4;
    case 0x8033FE6u: goto L_8033FE6;
    case 0x8033FE8u: goto L_8033FE8;
    case 0x8033FEAu: goto L_8033FEA;
    case 0x8033FECu: goto L_8033FEC;
    case 0x8033FEEu: goto L_8033FEE;
    case 0x8033FF0u: goto L_8033FF0;
    case 0x8033FF2u: goto L_8033FF2;
    case 0x8033FF4u: goto L_8033FF4;
    case 0x8033FF6u: goto L_8033FF6;
    case 0x8033FF8u: goto L_8033FF8;
    case 0x8033FFAu: goto L_8033FFA;
    case 0x8033FFCu: goto L_8033FFC;
    case 0x8033FFEu: goto L_8033FFE;
    case 0x8034000u: goto L_8034000;
    case 0x8034002u: goto L_8034002;
    case 0x8034004u: goto L_8034004;
    case 0x8034006u: goto L_8034006;
    case 0x8034008u: goto L_8034008;
    default: goto bad;
    }
L_8033FB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8033FBA: cyc -= 2; w8(r3 + 13, r0);
L_8033FBC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8033FBE: cyc -= 2; w8(r3 + 14, r0);
L_8033FC0: cyc -= 2; r0 = ldr32(r3 + 116);
L_8033FC2: cyc -= 2; r2 = ldr32(r0 + 116);
L_8033FC4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8033FC6: cyc -= 2; w8(r2 + 13, r1);
L_8033FC8: cyc -= 2; r0 = ldr32(r3 + 120);
L_8033FCA: cyc -= 2; r2 = ldr32(r0 + 116);
L_8033FCC: cyc -= 2; w8(r2 + 13, r1);
L_8033FCE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8033FD0: cyc -= 2; r14 = 0x801CFD4u;
L_8033FD2: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8033FD5u; pc = t & ~1u; goto out; }
L_8033FD4: cyc -= 2; { pc = 0x80340BEu; goto out; }
L_8033FD6: cyc -= 2; r0 = rd8(r3 + 14);
L_8033FD8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8033FDA: cyc -= 2; w8(r3 + 14, r0);
L_8033FDC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8033FDE: cyc -= 2; CMP(r0, 0x0u);
L_8033FE0: cyc -= 2; if (!fz) { pc = 0x80340BEu; goto out; }
L_8033FE2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8033FE4: cyc -= 2; w8(r3 + 13, r0);
L_8033FE6: cyc -= 2; { pc = 0x80340BEu; goto out; }
L_8033FE8: cyc -= 2; r0 = ldr32(r3 + 52);
L_8033FEA: cyc -= 2; r1 = 0xFFFF8000u;
L_8033FEC: cyc -= 2; ADDS(r0, r0, r1);
L_8033FEE: cyc -= 2; w32(r3 + 52, r0);
L_8033FF0: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8033FF2: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8033FF4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8033FF6: cyc -= 2; SUBS(r0, 0u, r0);
L_8033FF8: cyc -= 2; CMP(r1, r0);
L_8033FFA: cyc -= 2; if (!fz) { pc = 0x80340BEu; goto out; }
L_8033FFC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8033FFE: cyc -= 2; w8(r3 + 13, r0);
L_8034000: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8034002: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8034004: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034006: cyc -= 2; w8(r1 + 0, r0);
L_8034008: cyc -= 2; { pc = 0x80340BEu; goto out; }
    pc = 0x803400Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1619(void)
{
    REGS();
    switch (pc) {
    case 0x8034010u: goto L_8034010;
    case 0x8034012u: goto L_8034012;
    case 0x8034014u: goto L_8034014;
    case 0x8034016u: goto L_8034016;
    case 0x8034018u: goto L_8034018;
    case 0x803401Au: goto L_803401A;
    case 0x803401Cu: goto L_803401C;
    case 0x803401Eu: goto L_803401E;
    case 0x8034020u: goto L_8034020;
    case 0x8034022u: goto L_8034022;
    case 0x8034024u: goto L_8034024;
    case 0x8034026u: goto L_8034026;
    case 0x8034028u: goto L_8034028;
    case 0x803402Au: goto L_803402A;
    case 0x803402Cu: goto L_803402C;
    case 0x803402Eu: goto L_803402E;
    case 0x8034030u: goto L_8034030;
    case 0x8034032u: goto L_8034032;
    case 0x8034034u: goto L_8034034;
    case 0x8034036u: goto L_8034036;
    case 0x8034038u: goto L_8034038;
    case 0x803403Au: goto L_803403A;
    case 0x803403Cu: goto L_803403C;
    case 0x803403Eu: goto L_803403E;
    default: goto bad;
    }
L_8034010: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034012: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8034014: cyc -= 2; w8(r3 + 13, r0);
L_8034016: cyc -= 2; w8(r3 + 14, r1);
L_8034018: cyc -= 2; r2 = ldr32(r3 + 116);
L_803401A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803401C: cyc -= 2; w8(r2 + 13, r1);
L_803401E: cyc -= 2; r2 = ldr32(r2 + 116);
L_8034020: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8034022: cyc -= 2; w8(r2 + 13, r0);
L_8034024: cyc -= 2; r2 = ldr32(r3 + 120);
L_8034026: cyc -= 2; w8(r2 + 13, r1);
L_8034028: cyc -= 2; r2 = ldr32(r2 + 116);
L_803402A: cyc -= 2; w8(r2 + 13, r0);
L_803402C: cyc -= 2; r1 = 0x3000F50u;
L_803402E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8034030: cyc -= 2; ADDS(r2, r2, 0x66u);
L_8034032: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8034034: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8034036: cyc -= 2; w16(r2 + 0, r0);
L_8034038: cyc -= 2; ADDS(r1, r1, 0x68u);
L_803403A: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_803403C: cyc -= 2; w16(r1 + 0, r0);
L_803403E: cyc -= 2; { pc = 0x80340BEu; goto out; }
    pc = 0x8034040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1620(void)
{
    REGS();
    switch (pc) {
    case 0x8034044u: goto L_8034044;
    case 0x8034046u: goto L_8034046;
    case 0x8034048u: goto L_8034048;
    case 0x803404Au: goto L_803404A;
    case 0x803404Cu: goto L_803404C;
    case 0x803404Eu: goto L_803404E;
    case 0x8034050u: goto L_8034050;
    case 0x8034052u: goto L_8034052;
    case 0x8034054u: goto L_8034054;
    case 0x8034056u: goto L_8034056;
    case 0x8034058u: goto L_8034058;
    case 0x803405Au: goto L_803405A;
    case 0x803405Cu: goto L_803405C;
    case 0x803405Eu: goto L_803405E;
    case 0x8034060u: goto L_8034060;
    case 0x8034062u: goto L_8034062;
    case 0x8034064u: goto L_8034064;
    case 0x8034066u: goto L_8034066;
    case 0x8034068u: goto L_8034068;
    case 0x803406Au: goto L_803406A;
    case 0x803406Cu: goto L_803406C;
    case 0x803406Eu: goto L_803406E;
    case 0x8034070u: goto L_8034070;
    case 0x8034072u: goto L_8034072;
    case 0x8034074u: goto L_8034074;
    case 0x8034076u: goto L_8034076;
    case 0x8034078u: goto L_8034078;
    case 0x803407Au: goto L_803407A;
    case 0x803407Cu: goto L_803407C;
    case 0x803407Eu: goto L_803407E;
    case 0x8034080u: goto L_8034080;
    case 0x8034082u: goto L_8034082;
    case 0x8034084u: goto L_8034084;
    case 0x8034086u: goto L_8034086;
    case 0x8034088u: goto L_8034088;
    case 0x803408Au: goto L_803408A;
    case 0x803408Cu: goto L_803408C;
    case 0x803408Eu: goto L_803408E;
    default: goto bad;
    }
L_8034044: cyc -= 2; r1 = rd8(r3 + 14);
L_8034046: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8034048: cyc -= 2; w8(r3 + 14, r1);
L_803404A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_803404C: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v >> 25; NZ(r2); }
L_803404E: cyc -= 2; r4 = 0x3000F50u;
L_8034050: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8034052: cyc -= 2; SUBS(r0, r0, r2);
L_8034054: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8034056: cyc -= 2; r2 |= r0; NZ(r2);
L_8034058: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803405A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_803405C: cyc -= 2; w16(r0 + 0, r2);
L_803405E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8034060: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8034062: cyc -= 2; CMP(r1, 0x1Fu);
L_8034064: cyc -= 2; if (!fc || fz) { pc = 0x80340BEu; goto out; }
L_8034066: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8034068: cyc -= 2; w8(r3 + 13, r0);
L_803406A: cyc -= 2; r2 = ldr32(r3 + 116);
L_803406C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803406E: cyc -= 2; w8(r2 + 13, r1);
L_8034070: cyc -= 2; r2 = ldr32(r2 + 116);
L_8034072: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8034074: cyc -= 2; w8(r2 + 13, r0);
L_8034076: cyc -= 2; r2 = ldr32(r3 + 120);
L_8034078: cyc -= 2; w8(r2 + 13, r1);
L_803407A: cyc -= 2; r2 = ldr32(r2 + 116);
L_803407C: cyc -= 2; w8(r2 + 13, r0);
L_803407E: cyc -= 2; r1 = rd8(r3 + 25);
L_8034080: cyc -= 2; SUBS(r0, r0, 0x13u);
L_8034082: cyc -= 2; r0 &= r1; NZ(r0);
L_8034084: cyc -= 2; w8(r3 + 25, r0);
L_8034086: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034088: cyc -= 2; ADDS(r1, r1, 0x66u);
L_803408A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803408C: cyc -= 2; w16(r1 + 0, r0);
L_803408E: cyc -= 2; { pc = 0x80340BEu; goto out; }
    pc = 0x8034090u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1621(void)
{
    REGS();
    switch (pc) {
    case 0x8034094u: goto L_8034094;
    case 0x8034096u: goto L_8034096;
    case 0x8034098u: goto L_8034098;
    case 0x803409Au: goto L_803409A;
    case 0x803409Cu: goto L_803409C;
    case 0x803409Eu: goto L_803409E;
    case 0x80340A0u: goto L_80340A0;
    case 0x80340A2u: goto L_80340A2;
    case 0x80340A4u: goto L_80340A4;
    case 0x80340A6u: goto L_80340A6;
    case 0x80340A8u: goto L_80340A8;
    case 0x80340AAu: goto L_80340AA;
    case 0x80340ACu: goto L_80340AC;
    case 0x80340AEu: goto L_80340AE;
    case 0x80340B0u: goto L_80340B0;
    case 0x80340B2u: goto L_80340B2;
    case 0x80340B4u: goto L_80340B4;
    case 0x80340B6u: goto L_80340B6;
    case 0x80340B8u: goto L_80340B8;
    case 0x80340BAu: goto L_80340BA;
    case 0x80340BCu: goto L_80340BC;
    case 0x80340BEu: goto L_80340BE;
    default: goto bad;
    }
L_8034094: cyc -= 2; r0 = ldr32(r3 + 116);
L_8034096: cyc -= 2; r1 = rd8(r0 + 16);
L_8034098: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803409A: cyc -= 2; r0 &= r1; NZ(r0);
L_803409C: cyc -= 2; CMP(r0, 0x0u);
L_803409E: cyc -= 2; if (fz) goto L_80340BE;
L_80340A0: cyc -= 2; r1 = 0x3000BF0u;
L_80340A2: cyc -= 2; r0 = 0x3001160u;
L_80340A4: cyc -= 2; w32(r1 + 48, r0);
L_80340A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80340A8: cyc -= 2; r14 = 0x80340ACu;
L_80340AA: cyc -= 2; { u32 t = r14 + 756; r14 = 0x80340ADu; pc = t & ~1u; goto out; }
L_80340AC: cyc -= 2; r0 = 0x3003F80u;
L_80340AE: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_80340B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80340B2: cyc -= 2; w8(r0 + 0, r1);
L_80340B4: cyc -= 2; r14 = 0x80780B8u;
L_80340B6: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80340B9u; pc = t & ~1u; goto out; }
L_80340B8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80340BA: cyc -= 2; r14 = 0x80A20BEu;
L_80340BC: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x80340BFu; pc = t & ~1u; goto out; }
L_80340BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80340C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1622(void)
{
    REGS();
    switch (pc) {
    case 0x80340CCu: goto L_80340CC;
    case 0x80340CEu: goto L_80340CE;
    case 0x80340D0u: goto L_80340D0;
    case 0x80340D2u: goto L_80340D2;
    case 0x80340D4u: goto L_80340D4;
    case 0x80340D6u: goto L_80340D6;
    case 0x80340D8u: goto L_80340D8;
    case 0x80340DAu: goto L_80340DA;
    case 0x80340DCu: goto L_80340DC;
    case 0x80340DEu: goto L_80340DE;
    case 0x80340E0u: goto L_80340E0;
    case 0x80340E2u: goto L_80340E2;
    case 0x80340E4u: goto L_80340E4;
    case 0x80340E6u: goto L_80340E6;
    case 0x80340E8u: goto L_80340E8;
    case 0x80340EAu: goto L_80340EA;
    case 0x80340ECu: goto L_80340EC;
    case 0x80340EEu: goto L_80340EE;
    case 0x80340F0u: goto L_80340F0;
    case 0x80340F2u: goto L_80340F2;
    case 0x80340F4u: goto L_80340F4;
    case 0x80340F6u: goto L_80340F6;
    case 0x80340F8u: goto L_80340F8;
    case 0x80340FAu: goto L_80340FA;
    case 0x80340FCu: goto L_80340FC;
    case 0x80340FEu: goto L_80340FE;
    case 0x8034100u: goto L_8034100;
    case 0x8034102u: goto L_8034102;
    case 0x8034104u: goto L_8034104;
    case 0x8034106u: goto L_8034106;
    case 0x8034108u: goto L_8034108;
    case 0x803410Au: goto L_803410A;
    case 0x803410Cu: goto L_803410C;
    case 0x803410Eu: goto L_803410E;
    case 0x8034110u: goto L_8034110;
    case 0x8034112u: goto L_8034112;
    default: goto bad;
    }
L_80340CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80340CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80340D0: cyc -= 2; r1 = 0x3000BF0u;
L_80340D2: cyc -= 2; r0 = ldr16(r1 + 6);
L_80340D4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80340D6: cyc -= 2; ADDS(r2, r2, 0xB8u);
L_80340D8: cyc -= 2; r0 = ldr16(r1 + 8);
L_80340DA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80340DC: cyc -= 2; ADDS(r3, r3, 0x48u);
L_80340DE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80340E0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80340E2: cyc -= 2; SUBS(r0, r0, r2);
L_80340E4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80340E6: cyc -= 2; CMP(r0, 0x2u);
L_80340E8: cyc -= 2; if (fc && !fz) { pc = 0x8034122u; goto out; }
L_80340EA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80340EC: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80340EE: cyc -= 2; SUBS(r0, r0, r3);
L_80340F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80340F2: cyc -= 2; CMP(r0, 0x2u);
L_80340F4: cyc -= 2; if (fc && !fz) { pc = 0x8034122u; goto out; }
L_80340F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80340F8: cyc -= 2; r14 = 0x80340FCu;
L_80340FA: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x80340FDu; pc = t & ~1u; goto out; }
L_80340FC: cyc -= 2; CMP(r0, 0x0u);
L_80340FE: cyc -= 2; if (fz) { pc = 0x8034136u; goto out; }
L_8034100: cyc -= 2; r0 = rd8(r4 + 13);
L_8034102: cyc -= 2; CMP(r0, 0x0u);
L_8034104: cyc -= 2; if (fz) { pc = 0x8034118u; goto out; }
L_8034106: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8034108: cyc -= 2; w8(r4 + 13, r0);
L_803410A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803410C: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_803410E: cyc -= 2; r14 = 0x8034112u;
L_8034110: cyc -= 2; { u32 t = r14 + 666; r14 = 0x8034113u; pc = t & ~1u; goto out; }
L_8034112: cyc -= 2; { pc = 0x8034136u; goto out; }
    pc = 0x8034114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1623(void)
{
    REGS();
    switch (pc) {
    case 0x8034118u: goto L_8034118;
    case 0x803411Au: goto L_803411A;
    case 0x803411Cu: goto L_803411C;
    case 0x803411Eu: goto L_803411E;
    case 0x8034120u: goto L_8034120;
    case 0x8034122u: goto L_8034122;
    case 0x8034124u: goto L_8034124;
    case 0x8034126u: goto L_8034126;
    case 0x8034128u: goto L_8034128;
    case 0x803412Au: goto L_803412A;
    case 0x803412Cu: goto L_803412C;
    case 0x803412Eu: goto L_803412E;
    case 0x8034130u: goto L_8034130;
    case 0x8034132u: goto L_8034132;
    case 0x8034134u: goto L_8034134;
    case 0x8034136u: goto L_8034136;
    case 0x8034138u: goto L_8034138;
    case 0x803413Au: goto L_803413A;
    case 0x803413Cu: goto L_803413C;
    case 0x803413Eu: goto L_803413E;
    case 0x8034140u: goto L_8034140;
    case 0x8034142u: goto L_8034142;
    case 0x8034144u: goto L_8034144;
    case 0x8034146u: goto L_8034146;
    case 0x8034148u: goto L_8034148;
    case 0x803414Au: goto L_803414A;
    case 0x803414Cu: goto L_803414C;
    default: goto bad;
    }
L_8034118: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803411A: cyc -= 2; r1 = 0x5Au; NZ(r1);
L_803411C: cyc -= 2; r14 = 0x8034120u;
L_803411E: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8034121u; pc = t & ~1u; goto out; }
L_8034120: cyc -= 2; goto L_8034136;
L_8034122: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8034124: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8034126: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8034128: cyc -= 2; r1 = ldrsh(r4 + r5);
L_803412A: cyc -= 2; r14 = 0x800412Eu;
L_803412C: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x803412Fu; pc = t & ~1u; goto out; }
L_803412E: cyc -= 2; w8(r4 + 21, r0);
L_8034130: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034132: cyc -= 2; r14 = 0x806E136u;
L_8034134: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8034137u; pc = t & ~1u; goto out; }
L_8034136: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034138: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803413A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803413C: cyc -= 2; r14 = 0x8034140u;
L_803413E: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8034141u; pc = t & ~1u; goto out; }
L_8034140: cyc -= 2; CMP(r0, 0x0u);
L_8034142: cyc -= 2; if (fz) goto L_803414C;
L_8034144: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034146: cyc -= 2; r1 = 0x2Du; NZ(r1);
L_8034148: cyc -= 2; r14 = 0x803414Cu;
L_803414A: cyc -= 2; { u32 t = r14 + 608; r14 = 0x803414Du; pc = t & ~1u; goto out; }
L_803414C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803414Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1624(void)
{
    REGS();
    switch (pc) {
    case 0x8034150u: goto L_8034150;
    case 0x8034152u: goto L_8034152;
    case 0x8034154u: goto L_8034154;
    case 0x8034156u: goto L_8034156;
    case 0x8034158u: goto L_8034158;
    case 0x803415Au: goto L_803415A;
    case 0x803415Cu: goto L_803415C;
    case 0x803415Eu: goto L_803415E;
    case 0x8034160u: goto L_8034160;
    case 0x8034162u: goto L_8034162;
    case 0x8034164u: goto L_8034164;
    case 0x8034166u: goto L_8034166;
    case 0x8034168u: goto L_8034168;
    case 0x803416Au: goto L_803416A;
    case 0x803416Cu: goto L_803416C;
    case 0x803416Eu: goto L_803416E;
    case 0x8034170u: goto L_8034170;
    case 0x8034172u: goto L_8034172;
    case 0x8034174u: goto L_8034174;
    case 0x8034176u: goto L_8034176;
    case 0x8034178u: goto L_8034178;
    case 0x803417Au: goto L_803417A;
    case 0x803417Cu: goto L_803417C;
    case 0x803417Eu: goto L_803417E;
    case 0x8034180u: goto L_8034180;
    case 0x8034182u: goto L_8034182;
    case 0x8034184u: goto L_8034184;
    case 0x8034186u: goto L_8034186;
    case 0x8034188u: goto L_8034188;
    case 0x803418Au: goto L_803418A;
    case 0x803418Cu: goto L_803418C;
    default: goto bad;
    }
L_8034150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034152: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034154: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8034156: cyc -= 2; r1 = rd8(r0 + 0);
L_8034158: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803415A: cyc -= 2; r0 &= r1; NZ(r0);
L_803415C: cyc -= 2; CMP(r0, 0x3u);
L_803415E: cyc -= 2; if (fz) goto L_8034172;
L_8034160: cyc -= 2; r0 = rd8(r2 + 14);
L_8034162: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8034164: cyc -= 2; w8(r2 + 14, r0);
L_8034166: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034168: cyc -= 2; CMP(r0, 0x0u);
L_803416A: cyc -= 2; if (!fz) goto L_8034172;
L_803416C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803416E: cyc -= 2; r14 = 0x8034172u;
L_8034170: cyc -= 2; { u32 t = r14 + 586; r14 = 0x8034173u; pc = t & ~1u; goto out; }
L_8034172: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034174: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034176: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034178: cyc -= 2; r14 = 0x803417Cu;
L_803417A: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x803417Du; pc = t & ~1u; goto out; }
L_803417C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803417E: cyc -= 2; r14 = 0x8034182u;
L_8034180: cyc -= 2; { u32 t = r14 + 2006; r14 = 0x8034183u; pc = t & ~1u; goto out; }
L_8034182: cyc -= 2; CMP(r0, 0x0u);
L_8034184: cyc -= 2; if (fz) goto L_803418C;
L_8034186: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034188: cyc -= 2; r14 = 0x803418Cu;
L_803418A: cyc -= 2; { u32 t = r14 + 532; r14 = 0x803418Du; pc = t & ~1u; goto out; }
L_803418C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803418Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1625(void)
{
    REGS();
    switch (pc) {
    case 0x8034190u: goto L_8034190;
    case 0x8034192u: goto L_8034192;
    case 0x8034194u: goto L_8034194;
    case 0x8034196u: goto L_8034196;
    case 0x8034198u: goto L_8034198;
    case 0x803419Au: goto L_803419A;
    case 0x803419Cu: goto L_803419C;
    case 0x803419Eu: goto L_803419E;
    case 0x80341A0u: goto L_80341A0;
    case 0x80341A2u: goto L_80341A2;
    case 0x80341A4u: goto L_80341A4;
    case 0x80341A6u: goto L_80341A6;
    case 0x80341A8u: goto L_80341A8;
    case 0x80341AAu: goto L_80341AA;
    case 0x80341ACu: goto L_80341AC;
    case 0x80341AEu: goto L_80341AE;
    case 0x80341B0u: goto L_80341B0;
    case 0x80341B2u: goto L_80341B2;
    case 0x80341B4u: goto L_80341B4;
    case 0x80341B6u: goto L_80341B6;
    case 0x80341B8u: goto L_80341B8;
    case 0x80341BAu: goto L_80341BA;
    case 0x80341BCu: goto L_80341BC;
    case 0x80341BEu: goto L_80341BE;
    default: goto bad;
    }
L_8034190: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034192: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034194: cyc -= 2; r14 = 0x8034198u;
L_8034196: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8034199u; pc = t & ~1u; goto out; }
L_8034198: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803419A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803419C: cyc -= 2; r1 = rd8(r0 + 0);
L_803419E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80341A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80341A2: cyc -= 2; CMP(r0, 0x0u);
L_80341A4: cyc -= 2; if (fz) goto L_80341B8;
L_80341A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80341A8: cyc -= 2; r14 = 0x80341ACu;
L_80341AA: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80341ADu; pc = t & ~1u; goto out; }
L_80341AC: cyc -= 2; CMP(r0, 0x0u);
L_80341AE: cyc -= 2; if (fz) goto L_80341B8;
L_80341B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80341B2: cyc -= 2; r14 = 0x80341B6u;
L_80341B4: cyc -= 2; { u32 t = r14 + 490; r14 = 0x80341B7u; pc = t & ~1u; goto out; }
L_80341B6: cyc -= 2; goto L_80341BE;
L_80341B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80341BA: cyc -= 2; r14 = 0x80341BEu;
L_80341BC: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x80341BFu; pc = t & ~1u; goto out; }
L_80341BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80341C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1626(void)
{
    REGS();
    switch (pc) {
    case 0x80341C0u: goto L_80341C0;
    case 0x80341C2u: goto L_80341C2;
    case 0x80341C4u: goto L_80341C4;
    case 0x80341C6u: goto L_80341C6;
    case 0x80341C8u: goto L_80341C8;
    case 0x80341CAu: goto L_80341CA;
    case 0x80341CCu: goto L_80341CC;
    case 0x80341CEu: goto L_80341CE;
    case 0x80341D0u: goto L_80341D0;
    case 0x80341D2u: goto L_80341D2;
    case 0x80341D4u: goto L_80341D4;
    case 0x80341D6u: goto L_80341D6;
    case 0x80341D8u: goto L_80341D8;
    case 0x80341DAu: goto L_80341DA;
    case 0x80341DCu: goto L_80341DC;
    case 0x80341DEu: goto L_80341DE;
    case 0x80341E0u: goto L_80341E0;
    case 0x80341E2u: goto L_80341E2;
    case 0x80341E4u: goto L_80341E4;
    case 0x80341E6u: goto L_80341E6;
    case 0x80341E8u: goto L_80341E8;
    case 0x80341EAu: goto L_80341EA;
    case 0x80341ECu: goto L_80341EC;
    case 0x80341EEu: goto L_80341EE;
    case 0x80341F0u: goto L_80341F0;
    default: goto bad;
    }
L_80341C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80341C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80341C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80341C6: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_80341C8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80341CA: cyc -= 2; CMP(r0, 0x0u);
L_80341CC: cyc -= 2; if (fz) goto L_80341E0;
L_80341CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80341D0: cyc -= 2; w16(r1 + 0, r0);
L_80341D2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80341D4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80341D6: cyc -= 2; CMP(r0, 0x95u);
L_80341D8: cyc -= 2; if (fc && !fz) goto L_80341E0;
L_80341DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80341DC: cyc -= 2; r14 = 0x80341E0u;
L_80341DE: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x80341E1u; pc = t & ~1u; goto out; }
L_80341E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80341E2: cyc -= 2; r14 = 0x80341E6u;
L_80341E4: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x80341E7u; pc = t & ~1u; goto out; }
L_80341E6: cyc -= 2; CMP(r0, 0x0u);
L_80341E8: cyc -= 2; if (fz) goto L_80341F0;
L_80341EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80341EC: cyc -= 2; r14 = 0x80341F0u;
L_80341EE: cyc -= 2; { u32 t = r14 + 432; r14 = 0x80341F1u; pc = t & ~1u; goto out; }
L_80341F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80341F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1627(void)
{
    REGS();
    switch (pc) {
    case 0x80341F4u: goto L_80341F4;
    case 0x80341F6u: goto L_80341F6;
    case 0x80341F8u: goto L_80341F8;
    case 0x80341FAu: goto L_80341FA;
    case 0x80341FCu: goto L_80341FC;
    case 0x80341FEu: goto L_80341FE;
    case 0x8034200u: goto L_8034200;
    case 0x8034202u: goto L_8034202;
    case 0x8034204u: goto L_8034204;
    case 0x8034206u: goto L_8034206;
    case 0x8034208u: goto L_8034208;
    case 0x803420Au: goto L_803420A;
    case 0x803420Cu: goto L_803420C;
    case 0x803420Eu: goto L_803420E;
    case 0x8034210u: goto L_8034210;
    case 0x8034212u: goto L_8034212;
    case 0x8034214u: goto L_8034214;
    case 0x8034216u: goto L_8034216;
    case 0x8034218u: goto L_8034218;
    case 0x803421Au: goto L_803421A;
    case 0x803421Cu: goto L_803421C;
    case 0x803421Eu: goto L_803421E;
    case 0x8034220u: goto L_8034220;
    case 0x8034222u: goto L_8034222;
    case 0x8034224u: goto L_8034224;
    case 0x8034226u: goto L_8034226;
    case 0x8034228u: goto L_8034228;
    case 0x803422Au: goto L_803422A;
    case 0x803422Cu: goto L_803422C;
    case 0x803422Eu: goto L_803422E;
    case 0x8034230u: goto L_8034230;
    case 0x8034232u: goto L_8034232;
    default: goto bad;
    }
L_80341F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80341F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80341F8: cyc -= 2; r14 = 0x80341FCu;
L_80341FA: cyc -= 2; { u32 t = r14 + 1884; r14 = 0x80341FDu; pc = t & ~1u; goto out; }
L_80341FC: cyc -= 2; CMP(r0, 0x0u);
L_80341FE: cyc -= 2; if (fz) goto L_8034208;
L_8034200: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034202: cyc -= 2; r14 = 0x8034206u;
L_8034204: cyc -= 2; { u32 t = r14 + 410; r14 = 0x8034207u; pc = t & ~1u; goto out; }
L_8034206: cyc -= 2; goto L_803421E;
L_8034208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803420A: cyc -= 2; r14 = 0x803420Eu;
L_803420C: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x803420Fu; pc = t & ~1u; goto out; }
L_803420E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034210: cyc -= 2; r14 = 0x8034214u;
L_8034212: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8034215u; pc = t & ~1u; goto out; }
L_8034214: cyc -= 2; CMP(r0, 0x0u);
L_8034216: cyc -= 2; if (fz) goto L_803421E;
L_8034218: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803421A: cyc -= 2; r14 = 0x803421Eu;
L_803421C: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x803421Fu; pc = t & ~1u; goto out; }
L_803421E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034222: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034224: cyc -= 2; r14 = 0x8034228u;
L_8034226: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8034229u; pc = t & ~1u; goto out; }
L_8034228: cyc -= 2; CMP(r0, 0x0u);
L_803422A: cyc -= 2; if (fz) goto L_8034232;
L_803422C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803422E: cyc -= 2; r14 = 0x8034232u;
L_8034230: cyc -= 2; { u32 t = r14 + 366; r14 = 0x8034233u; pc = t & ~1u; goto out; }
L_8034232: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034234u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1628(void)
{
    REGS();
    switch (pc) {
    case 0x8034234u: goto L_8034234;
    case 0x8034236u: goto L_8034236;
    case 0x8034238u: goto L_8034238;
    case 0x803423Au: goto L_803423A;
    case 0x803423Cu: goto L_803423C;
    case 0x803423Eu: goto L_803423E;
    case 0x8034240u: goto L_8034240;
    case 0x8034242u: goto L_8034242;
    case 0x8034244u: goto L_8034244;
    case 0x8034246u: goto L_8034246;
    case 0x8034248u: goto L_8034248;
    case 0x803424Au: goto L_803424A;
    case 0x803424Cu: goto L_803424C;
    case 0x803424Eu: goto L_803424E;
    case 0x8034250u: goto L_8034250;
    case 0x8034252u: goto L_8034252;
    case 0x8034254u: goto L_8034254;
    case 0x8034256u: goto L_8034256;
    case 0x8034258u: goto L_8034258;
    case 0x803425Au: goto L_803425A;
    case 0x803425Cu: goto L_803425C;
    case 0x803425Eu: goto L_803425E;
    case 0x8034260u: goto L_8034260;
    case 0x8034262u: goto L_8034262;
    case 0x8034264u: goto L_8034264;
    case 0x8034266u: goto L_8034266;
    case 0x8034268u: goto L_8034268;
    case 0x803426Au: goto L_803426A;
    case 0x803426Cu: goto L_803426C;
    case 0x803426Eu: goto L_803426E;
    case 0x8034270u: goto L_8034270;
    case 0x8034272u: goto L_8034272;
    case 0x8034274u: goto L_8034274;
    case 0x8034276u: goto L_8034276;
    case 0x8034278u: goto L_8034278;
    default: goto bad;
    }
L_8034234: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034236: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8034238: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_803423A: cyc -= 2; r0 = ldr16(r0 + 0);
L_803423C: cyc -= 2; CMP(r0, 0xFFu);
L_803423E: cyc -= 2; if (!fz) goto L_8034246;
L_8034240: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8034242: cyc -= 2; r14 = 0x8034246u;
L_8034244: cyc -= 2; { u32 t = r14 + 346; r14 = 0x8034247u; pc = t & ~1u; goto out; }
L_8034246: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803424A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803424C: cyc -= 2; r0 = rd8(r4 + 14);
L_803424E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8034250: cyc -= 2; CMP(r1, 0x0u);
L_8034252: cyc -= 2; if (fz) { pc = 0x8034284u; goto out; }
L_8034254: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8034256: cyc -= 2; w8(r4 + 14, r0);
L_8034258: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803425A: cyc -= 2; CMP(r0, 0x0u);
L_803425C: cyc -= 2; if (!fz) goto L_8034264;
L_803425E: cyc -= 2; r0 = 0x115u;
L_8034260: cyc -= 2; r14 = 0x80A2264u;
L_8034262: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8034265u; pc = t & ~1u; goto out; }
L_8034264: cyc -= 2; r2 = 0x80CE418u;
L_8034266: cyc -= 2; r0 = rd8(r4 + 14);
L_8034268: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_803426A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803426C: cyc -= 2; r0 &= r1; NZ(r0);
L_803426E: cyc -= 2; ADDS(r0, r0, r2);
L_8034270: cyc -= 2; r1 = rd8(r0 + 0);
L_8034272: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034274: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8034276: cyc -= 2; w8(r0 + 0, r1);
L_8034278: cyc -= 2; { pc = 0x80342C0u; goto out; }
    pc = 0x803427Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1629(void)
{
    REGS();
    switch (pc) {
    case 0x8034284u: goto L_8034284;
    case 0x8034286u: goto L_8034286;
    case 0x8034288u: goto L_8034288;
    case 0x803428Au: goto L_803428A;
    case 0x803428Cu: goto L_803428C;
    case 0x803428Eu: goto L_803428E;
    case 0x8034290u: goto L_8034290;
    case 0x8034292u: goto L_8034292;
    case 0x8034294u: goto L_8034294;
    case 0x8034296u: goto L_8034296;
    case 0x8034298u: goto L_8034298;
    case 0x803429Au: goto L_803429A;
    case 0x803429Cu: goto L_803429C;
    case 0x803429Eu: goto L_803429E;
    case 0x80342A0u: goto L_80342A0;
    case 0x80342A2u: goto L_80342A2;
    case 0x80342A4u: goto L_80342A4;
    case 0x80342A6u: goto L_80342A6;
    case 0x80342A8u: goto L_80342A8;
    case 0x80342AAu: goto L_80342AA;
    case 0x80342ACu: goto L_80342AC;
    case 0x80342AEu: goto L_80342AE;
    case 0x80342B0u: goto L_80342B0;
    case 0x80342B2u: goto L_80342B2;
    case 0x80342B4u: goto L_80342B4;
    case 0x80342B6u: goto L_80342B6;
    case 0x80342B8u: goto L_80342B8;
    case 0x80342BAu: goto L_80342BA;
    case 0x80342BCu: goto L_80342BC;
    case 0x80342BEu: goto L_80342BE;
    case 0x80342C0u: goto L_80342C0;
    default: goto bad;
    }
L_8034284: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034286: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8034288: cyc -= 2; w8(r0 + 0, r1);
L_803428A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803428C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803428E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034290: cyc -= 2; r14 = 0x8003294u;
L_8034292: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x8034295u; pc = t & ~1u; goto out; }
L_8034294: cyc -= 2; CMP(r0, 0x0u);
L_8034296: cyc -= 2; if (!fz) goto L_80342C0;
L_8034298: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803429A: cyc -= 2; w8(r4 + 12, r0);
L_803429C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803429E: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_80342A0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80342A2: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_80342A4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80342A6: cyc -= 2; w16(r2 + 0, r0);
L_80342A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80342AA: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80342AC: cyc -= 2; w8(r0 + 0, r1);
L_80342AE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80342B0: cyc -= 2; w8(r0 + 0, r1);
L_80342B2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80342B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80342B6: cyc -= 2; r14 = 0x80802BAu;
L_80342B8: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80342BBu; pc = t & ~1u; goto out; }
L_80342BA: cyc -= 2; r0 = 0x1A1u;
L_80342BC: cyc -= 2; r14 = 0x80A22C0u;
L_80342BE: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x80342C1u; pc = t & ~1u; goto out; }
L_80342C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80342C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1630(void)
{
    REGS();
    switch (pc) {
    case 0x80342C8u: goto L_80342C8;
    case 0x80342CAu: goto L_80342CA;
    case 0x80342CCu: goto L_80342CC;
    case 0x80342CEu: goto L_80342CE;
    case 0x80342D0u: goto L_80342D0;
    case 0x80342D2u: goto L_80342D2;
    case 0x80342D4u: goto L_80342D4;
    case 0x80342D6u: goto L_80342D6;
    case 0x80342D8u: goto L_80342D8;
    case 0x80342DAu: goto L_80342DA;
    case 0x80342DCu: goto L_80342DC;
    case 0x80342DEu: goto L_80342DE;
    case 0x80342E0u: goto L_80342E0;
    case 0x80342E2u: goto L_80342E2;
    case 0x80342E4u: goto L_80342E4;
    case 0x80342E6u: goto L_80342E6;
    case 0x80342E8u: goto L_80342E8;
    case 0x80342EAu: goto L_80342EA;
    case 0x80342ECu: goto L_80342EC;
    case 0x80342EEu: goto L_80342EE;
    case 0x80342F0u: goto L_80342F0;
    case 0x80342F2u: goto L_80342F2;
    case 0x80342F4u: goto L_80342F4;
    case 0x80342F6u: goto L_80342F6;
    case 0x80342F8u: goto L_80342F8;
    case 0x80342FAu: goto L_80342FA;
    case 0x80342FCu: goto L_80342FC;
    case 0x80342FEu: goto L_80342FE;
    case 0x8034300u: goto L_8034300;
    case 0x8034302u: goto L_8034302;
    case 0x8034304u: goto L_8034304;
    case 0x8034306u: goto L_8034306;
    case 0x8034308u: goto L_8034308;
    default: goto bad;
    }
L_80342C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80342CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80342CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80342CE: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_80342D0: cyc -= 2; r0 = ldr16(r1 + 0);
L_80342D2: cyc -= 2; CMP(r0, 0x0u);
L_80342D4: cyc -= 2; if (fz) goto L_80342DC;
L_80342D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80342D8: cyc -= 2; w16(r1 + 0, r0);
L_80342DA: cyc -= 2; goto L_8034308;
L_80342DC: cyc -= 2; r2 = ldr16(r4 + 54);
L_80342DE: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80342E0: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80342E2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80342E4: cyc -= 2; SUBS(r0, 0u, r0);
L_80342E6: cyc -= 2; CMP(r1, r0);
L_80342E8: cyc -= 2; if (fz || fn != fv) goto L_80342F0;
L_80342EA: cyc -= 2; SUBS(r0, r2, 0x1u);
L_80342EC: cyc -= 2; w16(r4 + 54, r0);
L_80342EE: cyc -= 2; goto L_8034308;
L_80342F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80342F2: cyc -= 2; r14 = 0x80342F6u;
L_80342F4: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80342F7u; pc = t & ~1u; goto out; }
L_80342F6: cyc -= 2; CMP(r0, 0x0u);
L_80342F8: cyc -= 2; if (fz) goto L_8034308;
L_80342FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80342FC: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80342FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034300: cyc -= 2; w8(r1 + 0, r0);
L_8034302: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034304: cyc -= 2; r14 = 0x8034308u;
L_8034306: cyc -= 2; { u32 t = r14 + 152; r14 = 0x8034309u; pc = t & ~1u; goto out; }
L_8034308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803430Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1631(void)
{
    REGS();
    switch (pc) {
    case 0x803430Cu: goto L_803430C;
    case 0x803430Eu: goto L_803430E;
    case 0x8034310u: goto L_8034310;
    case 0x8034312u: goto L_8034312;
    case 0x8034314u: goto L_8034314;
    case 0x8034316u: goto L_8034316;
    case 0x8034318u: goto L_8034318;
    case 0x803431Au: goto L_803431A;
    case 0x803431Cu: goto L_803431C;
    case 0x803431Eu: goto L_803431E;
    case 0x8034320u: goto L_8034320;
    case 0x8034322u: goto L_8034322;
    case 0x8034324u: goto L_8034324;
    case 0x8034326u: goto L_8034326;
    case 0x8034328u: goto L_8034328;
    case 0x803432Au: goto L_803432A;
    case 0x803432Cu: goto L_803432C;
    case 0x803432Eu: goto L_803432E;
    case 0x8034330u: goto L_8034330;
    case 0x8034332u: goto L_8034332;
    case 0x8034334u: goto L_8034334;
    case 0x8034336u: goto L_8034336;
    case 0x8034338u: goto L_8034338;
    case 0x803433Au: goto L_803433A;
    case 0x803433Cu: goto L_803433C;
    default: goto bad;
    }
L_803430C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803430E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034310: cyc -= 2; r0 = rd8(r5 + 14);
L_8034312: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8034314: cyc -= 2; CMP(r1, 0x0u);
L_8034316: cyc -= 2; if (!fz) goto L_8034320;
L_8034318: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803431A: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803431C: cyc -= 2; w8(r0 + 0, r1);
L_803431E: cyc -= 2; { pc = 0x8034394u; goto out; }
L_8034320: cyc -= 2; SUBS(r2, r0, 0x1u);
L_8034322: cyc -= 2; w8(r5 + 14, r2);
L_8034324: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034326: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8034328: cyc -= 2; CMP(r0, 0xC0u);
L_803432A: cyc -= 2; if (!fc || fz) { pc = 0x8034344u; goto out; }
L_803432C: cyc -= 2; r0 = 0x80CE432u;
L_803432E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8034330: cyc -= 2; r2 &= r1; NZ(r2);
L_8034332: cyc -= 2; ADDS(r0, r2, r0);
L_8034334: cyc -= 2; r1 = rd8(r0 + 0);
L_8034336: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034338: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803433A: cyc -= 2; w8(r0 + 0, r1);
L_803433C: cyc -= 2; { pc = 0x8034394u; goto out; }
    pc = 0x803433Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1632(void)
{
    REGS();
    switch (pc) {
    case 0x8034344u: goto L_8034344;
    case 0x8034346u: goto L_8034346;
    case 0x8034348u: goto L_8034348;
    case 0x803434Au: goto L_803434A;
    case 0x803434Cu: goto L_803434C;
    case 0x803434Eu: goto L_803434E;
    case 0x8034350u: goto L_8034350;
    case 0x8034352u: goto L_8034352;
    case 0x8034354u: goto L_8034354;
    case 0x8034356u: goto L_8034356;
    case 0x8034358u: goto L_8034358;
    case 0x803435Au: goto L_803435A;
    case 0x803435Cu: goto L_803435C;
    case 0x803435Eu: goto L_803435E;
    case 0x8034360u: goto L_8034360;
    case 0x8034362u: goto L_8034362;
    case 0x8034364u: goto L_8034364;
    case 0x8034366u: goto L_8034366;
    case 0x8034368u: goto L_8034368;
    case 0x803436Au: goto L_803436A;
    case 0x803436Cu: goto L_803436C;
    case 0x803436Eu: goto L_803436E;
    case 0x8034370u: goto L_8034370;
    case 0x8034372u: goto L_8034372;
    case 0x8034374u: goto L_8034374;
    case 0x8034376u: goto L_8034376;
    case 0x8034378u: goto L_8034378;
    case 0x803437Au: goto L_803437A;
    case 0x803437Cu: goto L_803437C;
    case 0x803437Eu: goto L_803437E;
    case 0x8034380u: goto L_8034380;
    case 0x8034382u: goto L_8034382;
    case 0x8034384u: goto L_8034384;
    case 0x8034386u: goto L_8034386;
    case 0x8034388u: goto L_8034388;
    case 0x803438Au: goto L_803438A;
    case 0x803438Cu: goto L_803438C;
    case 0x803438Eu: goto L_803438E;
    case 0x8034390u: goto L_8034390;
    case 0x8034392u: goto L_8034392;
    case 0x8034394u: goto L_8034394;
    default: goto bad;
    }
L_8034344: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8034346: cyc -= 2; r2 &= r0; NZ(r2);
L_8034348: cyc -= 2; CMP(r2, 0x0u);
L_803434A: cyc -= 2; if (!fz) goto L_8034394;
L_803434C: cyc -= 2; r4 = 0x80CE42Eu;
L_803434E: cyc -= 2; r14 = 0x8000352u;
L_8034350: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8034353u; pc = t & ~1u; goto out; }
L_8034352: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8034354: cyc -= 2; r1 &= r0; NZ(r1);
L_8034356: cyc -= 2; ADDS(r1, r1, r4);
L_8034358: cyc -= 2; r1 = rd8(r1 + 0);
L_803435A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803435C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803435E: cyc -= 2; r14 = 0x80A1362u;
L_8034360: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8034363u; pc = t & ~1u; goto out; }
L_8034362: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034364: cyc -= 2; CMP(r2, 0x0u);
L_8034366: cyc -= 2; if (fz) goto L_8034394;
L_8034368: cyc -= 2; r1 = rd8(r5 + 14);
L_803436A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_803436C: cyc -= 2; r0 = 0x80CE420u;
L_803436E: cyc -= 2; ADDS(r1, r1, r0);
L_8034370: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8034372: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8034374: cyc -= 2; r3 = ldr16(r2 + 46);
L_8034376: cyc -= 2; ADDS(r0, r0, r3);
L_8034378: cyc -= 2; w16(r2 + 46, r0);
L_803437A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803437C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_803437E: cyc -= 2; r1 = ldr16(r2 + 50);
L_8034380: cyc -= 2; ADDS(r0, r0, r1);
L_8034382: cyc -= 2; w16(r2 + 50, r0);
L_8034384: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8034386: cyc -= 2; r1 = rd8(r2 + 0);
L_8034388: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803438A: cyc -= 2; SUBS(r0, 0u, r0);
L_803438C: cyc -= 2; r0 &= r1; NZ(r0);
L_803438E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8034390: cyc -= 2; r0 |= r1; NZ(r0);
L_8034392: cyc -= 2; w8(r2 + 0, r0);
L_8034394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1633(void)
{
    REGS();
    switch (pc) {
    case 0x80343A0u: goto L_80343A0;
    case 0x80343A2u: goto L_80343A2;
    case 0x80343A4u: goto L_80343A4;
    case 0x80343A6u: goto L_80343A6;
    case 0x80343A8u: goto L_80343A8;
    case 0x80343AAu: goto L_80343AA;
    case 0x80343ACu: goto L_80343AC;
    case 0x80343AEu: goto L_80343AE;
    case 0x80343B0u: goto L_80343B0;
    case 0x80343B2u: goto L_80343B2;
    case 0x80343B4u: goto L_80343B4;
    case 0x80343B6u: goto L_80343B6;
    case 0x80343B8u: goto L_80343B8;
    default: goto bad;
    }
L_80343A0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80343A2: cyc -= 2; w8(r0 + 12, r1);
L_80343A4: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80343A6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80343A8: cyc -= 2; w8(r0 + 0, r1);
L_80343AA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80343AC: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80343AE: cyc -= 2; w8(r0 + 12, r2);
L_80343B0: cyc -= 2; w8(r0 + 14, r1);
L_80343B2: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80343B4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80343B6: cyc -= 2; w8(r0 + 0, r1);
L_80343B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80343BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1634(void)
{
    REGS();
    switch (pc) {
    case 0x80343BCu: goto L_80343BC;
    case 0x80343BEu: goto L_80343BE;
    case 0x80343C0u: goto L_80343C0;
    case 0x80343C2u: goto L_80343C2;
    case 0x80343C4u: goto L_80343C4;
    case 0x80343C6u: goto L_80343C6;
    case 0x80343C8u: goto L_80343C8;
    case 0x80343CAu: goto L_80343CA;
    case 0x80343CCu: goto L_80343CC;
    case 0x80343CEu: goto L_80343CE;
    case 0x80343D0u: goto L_80343D0;
    case 0x80343D2u: goto L_80343D2;
    case 0x80343D4u: goto L_80343D4;
    case 0x80343D6u: goto L_80343D6;
    case 0x80343D8u: goto L_80343D8;
    default: goto bad;
    }
L_80343BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80343BE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80343C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80343C2: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80343C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80343C6: cyc -= 2; w8(r1 + 0, r0);
L_80343C8: cyc -= 2; r0 = 0x30010A0u;
L_80343CA: cyc -= 2; ADDS(r0, r0, 0x39u);
L_80343CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80343CE: cyc -= 2; CMP(r0, 0x1Eu);
L_80343D0: cyc -= 2; if (fc && !fz) { pc = 0x80343E0u; goto out; }
L_80343D2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80343D4: cyc -= 2; r14 = 0x80343D8u;
L_80343D6: cyc -= 2; { u32 t = r14 + 100; r14 = 0x80343D9u; pc = t & ~1u; goto out; }
L_80343D8: cyc -= 2; { pc = 0x80343F2u; goto out; }
    pc = 0x80343DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1635(void)
{
    REGS();
    switch (pc) {
    case 0x80343E0u: goto L_80343E0;
    case 0x80343E2u: goto L_80343E2;
    case 0x80343E4u: goto L_80343E4;
    case 0x80343E6u: goto L_80343E6;
    case 0x80343E8u: goto L_80343E8;
    case 0x80343EAu: goto L_80343EA;
    case 0x80343ECu: goto L_80343EC;
    case 0x80343EEu: goto L_80343EE;
    case 0x80343F0u: goto L_80343F0;
    case 0x80343F2u: goto L_80343F2;
    case 0x80343F4u: goto L_80343F4;
    case 0x80343F6u: goto L_80343F6;
    case 0x80343F8u: goto L_80343F8;
    case 0x80343FAu: goto L_80343FA;
    case 0x80343FCu: goto L_80343FC;
    case 0x80343FEu: goto L_80343FE;
    case 0x8034400u: goto L_8034400;
    case 0x8034402u: goto L_8034402;
    case 0x8034404u: goto L_8034404;
    case 0x8034406u: goto L_8034406;
    case 0x8034408u: goto L_8034408;
    case 0x803440Au: goto L_803440A;
    case 0x803440Cu: goto L_803440C;
    case 0x803440Eu: goto L_803440E;
    case 0x8034410u: goto L_8034410;
    case 0x8034412u: goto L_8034412;
    default: goto bad;
    }
L_80343E0: cyc -= 2; CMP(r0, 0x3Cu);
L_80343E2: cyc -= 2; if (fc && !fz) goto L_80343EC;
L_80343E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80343E6: cyc -= 2; r14 = 0x80343EAu;
L_80343E8: cyc -= 2; { u32 t = r14 + 46; r14 = 0x80343EBu; pc = t & ~1u; goto out; }
L_80343EA: cyc -= 2; goto L_80343F2;
L_80343EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80343EE: cyc -= 2; r14 = 0x80343F2u;
L_80343F0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80343F3u; pc = t & ~1u; goto out; }
L_80343F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80343F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80343F6: cyc -= 2; r2 = 0x80CE438u;
L_80343F8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80343FA: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_80343FC: cyc -= 2; r1 = rd8(r4 + 0);
L_80343FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8034400: cyc -= 2; ADDS(r1, r1, r2);
L_8034402: cyc -= 2; r1 = ldr32(r1 + 0);
L_8034404: cyc -= 2; r14 = 0x8000408u;
L_8034406: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8034409u; pc = t & ~1u; goto out; }
L_8034408: cyc -= 2; r0 = rd8(r4 + 0);
L_803440A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803440C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803440E: cyc -= 2; r0 &= r1; NZ(r0);
L_8034410: cyc -= 2; w8(r4 + 0, r0);
L_8034412: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1636(void)
{
    REGS();
    switch (pc) {
    case 0x8034418u: goto L_8034418;
    case 0x803441Au: goto L_803441A;
    case 0x803441Cu: goto L_803441C;
    case 0x803441Eu: goto L_803441E;
    case 0x8034420u: goto L_8034420;
    case 0x8034422u: goto L_8034422;
    case 0x8034424u: goto L_8034424;
    case 0x8034426u: goto L_8034426;
    case 0x8034428u: goto L_8034428;
    case 0x803442Au: goto L_803442A;
    case 0x803442Cu: goto L_803442C;
    case 0x803442Eu: goto L_803442E;
    case 0x8034430u: goto L_8034430;
    case 0x8034432u: goto L_8034432;
    case 0x8034434u: goto L_8034434;
    case 0x8034436u: goto L_8034436;
    default: goto bad;
    }
L_8034418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803441A: cyc -= 2; r2 = 0x80CE458u;
L_803441C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803441E: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_8034420: cyc -= 2; r1 = rd8(r4 + 0);
L_8034422: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8034424: cyc -= 2; ADDS(r1, r1, r2);
L_8034426: cyc -= 2; r1 = ldr32(r1 + 0);
L_8034428: cyc -= 2; r14 = 0x800042Cu;
L_803442A: cyc -= 2; { u32 t = r14 + 2832; r14 = 0x803442Du; pc = t & ~1u; goto out; }
L_803442C: cyc -= 2; r0 = rd8(r4 + 0);
L_803442E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8034430: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8034432: cyc -= 2; r0 &= r1; NZ(r0);
L_8034434: cyc -= 2; w8(r4 + 0, r0);
L_8034436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1637(void)
{
    REGS();
    switch (pc) {
    case 0x803443Cu: goto L_803443C;
    case 0x803443Eu: goto L_803443E;
    case 0x8034440u: goto L_8034440;
    case 0x8034442u: goto L_8034442;
    case 0x8034444u: goto L_8034444;
    case 0x8034446u: goto L_8034446;
    case 0x8034448u: goto L_8034448;
    case 0x803444Au: goto L_803444A;
    case 0x803444Cu: goto L_803444C;
    case 0x803444Eu: goto L_803444E;
    case 0x8034450u: goto L_8034450;
    case 0x8034452u: goto L_8034452;
    case 0x8034454u: goto L_8034454;
    case 0x8034456u: goto L_8034456;
    case 0x8034458u: goto L_8034458;
    case 0x803445Au: goto L_803445A;
    default: goto bad;
    }
L_803443C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803443E: cyc -= 2; r2 = 0x80CE478u;
L_8034440: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034442: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_8034444: cyc -= 2; r1 = rd8(r4 + 0);
L_8034446: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8034448: cyc -= 2; ADDS(r1, r1, r2);
L_803444A: cyc -= 2; r1 = ldr32(r1 + 0);
L_803444C: cyc -= 2; r14 = 0x8000450u;
L_803444E: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8034451u; pc = t & ~1u; goto out; }
L_8034450: cyc -= 2; r0 = rd8(r4 + 0);
L_8034452: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8034454: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8034456: cyc -= 2; r0 &= r1; NZ(r0);
L_8034458: cyc -= 2; w8(r4 + 0, r0);
L_803445A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803445Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1638(void)
{
    REGS();
    switch (pc) {
    case 0x8034460u: goto L_8034460;
    case 0x8034462u: goto L_8034462;
    case 0x8034464u: goto L_8034464;
    case 0x8034466u: goto L_8034466;
    case 0x8034468u: goto L_8034468;
    case 0x803446Au: goto L_803446A;
    case 0x803446Cu: goto L_803446C;
    case 0x803446Eu: goto L_803446E;
    case 0x8034470u: goto L_8034470;
    case 0x8034472u: goto L_8034472;
    case 0x8034474u: goto L_8034474;
    case 0x8034476u: goto L_8034476;
    case 0x8034478u: goto L_8034478;
    case 0x803447Au: goto L_803447A;
    case 0x803447Cu: goto L_803447C;
    case 0x803447Eu: goto L_803447E;
    case 0x8034480u: goto L_8034480;
    case 0x8034482u: goto L_8034482;
    case 0x8034484u: goto L_8034484;
    case 0x8034486u: goto L_8034486;
    case 0x8034488u: goto L_8034488;
    case 0x803448Au: goto L_803448A;
    case 0x803448Cu: goto L_803448C;
    case 0x803448Eu: goto L_803448E;
    case 0x8034490u: goto L_8034490;
    case 0x8034492u: goto L_8034492;
    case 0x8034494u: goto L_8034494;
    case 0x8034496u: goto L_8034496;
    case 0x8034498u: goto L_8034498;
    case 0x803449Au: goto L_803449A;
    default: goto bad;
    }
L_8034460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034462: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034464: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8034466: cyc -= 2; r1 = rd8(r0 + 0);
L_8034468: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803446A: cyc -= 2; r0 &= r1; NZ(r0);
L_803446C: cyc -= 2; CMP(r0, 0x0u);
L_803446E: cyc -= 2; if (fz) goto L_8034478;
L_8034470: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034472: cyc -= 2; r14 = 0x8034476u;
L_8034474: cyc -= 2; { u32 t = r14 + 170; r14 = 0x8034477u; pc = t & ~1u; goto out; }
L_8034476: cyc -= 2; goto L_803449A;
L_8034478: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803447A: cyc -= 2; r0 &= r1; NZ(r0);
L_803447C: cyc -= 2; CMP(r0, 0x0u);
L_803447E: cyc -= 2; if (!fz) goto L_803448C;
L_8034480: cyc -= 2; r14 = 0x8000484u;
L_8034482: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8034485u; pc = t & ~1u; goto out; }
L_8034484: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8034486: cyc -= 2; r1 &= r0; NZ(r1);
L_8034488: cyc -= 2; CMP(r1, 0x0u);
L_803448A: cyc -= 2; if (fz) goto L_8034494;
L_803448C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803448E: cyc -= 2; r14 = 0x8034492u;
L_8034490: cyc -= 2; { u32 t = r14 + 166; r14 = 0x8034493u; pc = t & ~1u; goto out; }
L_8034492: cyc -= 2; goto L_803449A;
L_8034494: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034496: cyc -= 2; r14 = 0x803449Au;
L_8034498: cyc -= 2; { u32 t = r14 + 134; r14 = 0x803449Bu; pc = t & ~1u; goto out; }
L_803449A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803449Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1639(void)
{
    REGS();
    switch (pc) {
    case 0x803449Cu: goto L_803449C;
    case 0x803449Eu: goto L_803449E;
    case 0x80344A0u: goto L_80344A0;
    case 0x80344A2u: goto L_80344A2;
    case 0x80344A4u: goto L_80344A4;
    case 0x80344A6u: goto L_80344A6;
    case 0x80344A8u: goto L_80344A8;
    case 0x80344AAu: goto L_80344AA;
    case 0x80344ACu: goto L_80344AC;
    case 0x80344AEu: goto L_80344AE;
    case 0x80344B0u: goto L_80344B0;
    case 0x80344B2u: goto L_80344B2;
    case 0x80344B4u: goto L_80344B4;
    case 0x80344B6u: goto L_80344B6;
    case 0x80344B8u: goto L_80344B8;
    case 0x80344BAu: goto L_80344BA;
    case 0x80344BCu: goto L_80344BC;
    case 0x80344BEu: goto L_80344BE;
    case 0x80344C0u: goto L_80344C0;
    case 0x80344C2u: goto L_80344C2;
    case 0x80344C4u: goto L_80344C4;
    case 0x80344C6u: goto L_80344C6;
    case 0x80344C8u: goto L_80344C8;
    case 0x80344CAu: goto L_80344CA;
    case 0x80344CCu: goto L_80344CC;
    case 0x80344CEu: goto L_80344CE;
    case 0x80344D0u: goto L_80344D0;
    case 0x80344D2u: goto L_80344D2;
    case 0x80344D4u: goto L_80344D4;
    case 0x80344D6u: goto L_80344D6;
    default: goto bad;
    }
L_803449C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803449E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80344A0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80344A2: cyc -= 2; r1 = rd8(r0 + 0);
L_80344A4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80344A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80344A8: cyc -= 2; CMP(r0, 0x0u);
L_80344AA: cyc -= 2; if (!fz) goto L_80344C8;
L_80344AC: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80344AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80344B0: cyc -= 2; CMP(r0, 0x0u);
L_80344B2: cyc -= 2; if (fz) goto L_80344BC;
L_80344B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80344B6: cyc -= 2; r14 = 0x80344BAu;
L_80344B8: cyc -= 2; { u32 t = r14 + 254; r14 = 0x80344BBu; pc = t & ~1u; goto out; }
L_80344BA: cyc -= 2; goto L_80344D6;
L_80344BC: cyc -= 2; r14 = 0x80004C0u;
L_80344BE: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80344C1u; pc = t & ~1u; goto out; }
L_80344C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80344C2: cyc -= 2; r1 &= r0; NZ(r1);
L_80344C4: cyc -= 2; CMP(r1, 0x0u);
L_80344C6: cyc -= 2; if (fz) goto L_80344D0;
L_80344C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80344CA: cyc -= 2; r14 = 0x80344CEu;
L_80344CC: cyc -= 2; { u32 t = r14 + 202; r14 = 0x80344CFu; pc = t & ~1u; goto out; }
L_80344CE: cyc -= 2; goto L_80344D6;
L_80344D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80344D2: cyc -= 2; r14 = 0x80344D6u;
L_80344D4: cyc -= 2; { u32 t = r14 + 226; r14 = 0x80344D7u; pc = t & ~1u; goto out; }
L_80344D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80344D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1640(void)
{
    REGS();
    switch (pc) {
    case 0x80344D8u: goto L_80344D8;
    case 0x80344DAu: goto L_80344DA;
    case 0x80344DCu: goto L_80344DC;
    case 0x80344DEu: goto L_80344DE;
    case 0x80344E0u: goto L_80344E0;
    case 0x80344E2u: goto L_80344E2;
    case 0x80344E4u: goto L_80344E4;
    case 0x80344E6u: goto L_80344E6;
    case 0x80344E8u: goto L_80344E8;
    case 0x80344EAu: goto L_80344EA;
    case 0x80344ECu: goto L_80344EC;
    case 0x80344EEu: goto L_80344EE;
    case 0x80344F0u: goto L_80344F0;
    case 0x80344F2u: goto L_80344F2;
    case 0x80344F4u: goto L_80344F4;
    case 0x80344F6u: goto L_80344F6;
    case 0x80344F8u: goto L_80344F8;
    case 0x80344FAu: goto L_80344FA;
    case 0x80344FCu: goto L_80344FC;
    case 0x80344FEu: goto L_80344FE;
    case 0x8034500u: goto L_8034500;
    case 0x8034502u: goto L_8034502;
    case 0x8034504u: goto L_8034504;
    case 0x8034506u: goto L_8034506;
    case 0x8034508u: goto L_8034508;
    case 0x803450Au: goto L_803450A;
    case 0x803450Cu: goto L_803450C;
    case 0x803450Eu: goto L_803450E;
    case 0x8034510u: goto L_8034510;
    case 0x8034512u: goto L_8034512;
    case 0x8034514u: goto L_8034514;
    case 0x8034516u: goto L_8034516;
    case 0x8034518u: goto L_8034518;
    case 0x803451Au: goto L_803451A;
    case 0x803451Cu: goto L_803451C;
    default: goto bad;
    }
L_80344D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80344DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80344DC: cyc -= 2; r14 = 0x80004E0u;
L_80344DE: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x80344E1u; pc = t & ~1u; goto out; }
L_80344E0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80344E2: cyc -= 2; r1 &= r0; NZ(r1);
L_80344E4: cyc -= 2; CMP(r1, 0x0u);
L_80344E6: cyc -= 2; if (fz) goto L_80344F0;
L_80344E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80344EA: cyc -= 2; r14 = 0x80344EEu;
L_80344EC: cyc -= 2; { u32 t = r14 + 234; r14 = 0x80344EFu; pc = t & ~1u; goto out; }
L_80344EE: cyc -= 2; goto L_80344F6;
L_80344F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80344F2: cyc -= 2; r14 = 0x80344F6u;
L_80344F4: cyc -= 2; { u32 t = r14 + 262; r14 = 0x80344F7u; pc = t & ~1u; goto out; }
L_80344F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80344F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80344FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80344FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80344FE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8034500: cyc -= 2; w8(r4 + 12, r0);
L_8034502: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034504: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8034506: cyc -= 2; w8(r0 + 0, r1);
L_8034508: cyc -= 2; r1 = ldr32(r4 + 116);
L_803450A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803450C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803450E: cyc -= 2; r14 = 0x8034512u;
L_8034510: cyc -= 2; { u32 t = r14 + 786; r14 = 0x8034513u; pc = t & ~1u; goto out; }
L_8034512: cyc -= 2; r1 = ldr32(r4 + 120);
L_8034514: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034516: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034518: cyc -= 2; r14 = 0x803451Cu;
L_803451A: cyc -= 2; { u32 t = r14 + 776; r14 = 0x803451Du; pc = t & ~1u; goto out; }
L_803451C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803451Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1641(void)
{
    REGS();
    switch (pc) {
    case 0x8034520u: goto L_8034520;
    case 0x8034522u: goto L_8034522;
    case 0x8034524u: goto L_8034524;
    case 0x8034526u: goto L_8034526;
    case 0x8034528u: goto L_8034528;
    case 0x803452Au: goto L_803452A;
    case 0x803452Cu: goto L_803452C;
    case 0x803452Eu: goto L_803452E;
    case 0x8034530u: goto L_8034530;
    case 0x8034532u: goto L_8034532;
    case 0x8034534u: goto L_8034534;
    case 0x8034536u: goto L_8034536;
    case 0x8034538u: goto L_8034538;
    case 0x803453Au: goto L_803453A;
    case 0x803453Cu: goto L_803453C;
    case 0x803453Eu: goto L_803453E;
    case 0x8034540u: goto L_8034540;
    case 0x8034542u: goto L_8034542;
    case 0x8034544u: goto L_8034544;
    case 0x8034546u: goto L_8034546;
    case 0x8034548u: goto L_8034548;
    case 0x803454Au: goto L_803454A;
    case 0x803454Cu: goto L_803454C;
    case 0x803454Eu: goto L_803454E;
    default: goto bad;
    }
L_8034520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034522: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8034524: cyc -= 2; w8(r0 + 12, r1);
L_8034526: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034528: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_803452A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803452C: cyc -= 2; w8(r2 + 0, r1);
L_803452E: cyc -= 2; r1 = ldr32(r0 + 120);
L_8034530: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8034532: cyc -= 2; r14 = 0x8034536u;
L_8034534: cyc -= 2; { u32 t = r14 + 750; r14 = 0x8034537u; pc = t & ~1u; goto out; }
L_8034536: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034538: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803453A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803453C: cyc -= 2; w8(r0 + 12, r1);
L_803453E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034540: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_8034542: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8034544: cyc -= 2; w8(r2 + 0, r1);
L_8034546: cyc -= 2; r1 = ldr32(r0 + 116);
L_8034548: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803454A: cyc -= 2; r14 = 0x803454Eu;
L_803454C: cyc -= 2; { u32 t = r14 + 726; r14 = 0x803454Fu; pc = t & ~1u; goto out; }
L_803454E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1642(void)
{
    REGS();
    switch (pc) {
    case 0x8034550u: goto L_8034550;
    case 0x8034552u: goto L_8034552;
    case 0x8034554u: goto L_8034554;
    case 0x8034556u: goto L_8034556;
    case 0x8034558u: goto L_8034558;
    case 0x803455Au: goto L_803455A;
    case 0x803455Cu: goto L_803455C;
    case 0x803455Eu: goto L_803455E;
    case 0x8034560u: goto L_8034560;
    case 0x8034562u: goto L_8034562;
    case 0x8034564u: goto L_8034564;
    case 0x8034566u: goto L_8034566;
    case 0x8034568u: goto L_8034568;
    case 0x803456Au: goto L_803456A;
    case 0x803456Cu: goto L_803456C;
    case 0x803456Eu: goto L_803456E;
    case 0x8034570u: goto L_8034570;
    case 0x8034572u: goto L_8034572;
    case 0x8034574u: goto L_8034574;
    case 0x8034576u: goto L_8034576;
    case 0x8034578u: goto L_8034578;
    case 0x803457Au: goto L_803457A;
    case 0x803457Cu: goto L_803457C;
    case 0x803457Eu: goto L_803457E;
    case 0x8034580u: goto L_8034580;
    case 0x8034582u: goto L_8034582;
    case 0x8034584u: goto L_8034584;
    case 0x8034586u: goto L_8034586;
    case 0x8034588u: goto L_8034588;
    case 0x803458Au: goto L_803458A;
    case 0x803458Cu: goto L_803458C;
    case 0x803458Eu: goto L_803458E;
    case 0x8034590u: goto L_8034590;
    case 0x8034592u: goto L_8034592;
    case 0x8034594u: goto L_8034594;
    case 0x8034596u: goto L_8034596;
    default: goto bad;
    }
L_8034550: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034552: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034554: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8034556: cyc -= 2; w8(r4 + 12, r0);
L_8034558: cyc -= 2; r14 = 0x800055Cu;
L_803455A: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x803455Du; pc = t & ~1u; goto out; }
L_803455C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803455E: cyc -= 2; r1 &= r0; NZ(r1);
L_8034560: cyc -= 2; CMP(r1, 0x0u);
L_8034562: cyc -= 2; if (fz) goto L_803457E;
L_8034564: cyc -= 2; r1 = ldr32(r4 + 116);
L_8034566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034568: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803456A: cyc -= 2; r14 = 0x803456Eu;
L_803456C: cyc -= 2; { u32 t = r14 + 694; r14 = 0x803456Fu; pc = t & ~1u; goto out; }
L_803456E: cyc -= 2; CMP(r0, 0x0u);
L_8034570: cyc -= 2; if (!fz) goto L_8034596;
L_8034572: cyc -= 2; r1 = ldr32(r4 + 120);
L_8034574: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034576: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8034578: cyc -= 2; r14 = 0x803457Cu;
L_803457A: cyc -= 2; { u32 t = r14 + 680; r14 = 0x803457Du; pc = t & ~1u; goto out; }
L_803457C: cyc -= 2; goto L_8034596;
L_803457E: cyc -= 2; r1 = ldr32(r4 + 120);
L_8034580: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034582: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8034584: cyc -= 2; r14 = 0x8034588u;
L_8034586: cyc -= 2; { u32 t = r14 + 668; r14 = 0x8034589u; pc = t & ~1u; goto out; }
L_8034588: cyc -= 2; CMP(r0, 0x0u);
L_803458A: cyc -= 2; if (!fz) goto L_8034596;
L_803458C: cyc -= 2; r1 = ldr32(r4 + 116);
L_803458E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034590: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8034592: cyc -= 2; r14 = 0x8034596u;
L_8034594: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8034597u; pc = t & ~1u; goto out; }
L_8034596: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1643(void)
{
    REGS();
    switch (pc) {
    case 0x8034598u: goto L_8034598;
    case 0x803459Au: goto L_803459A;
    case 0x803459Cu: goto L_803459C;
    case 0x803459Eu: goto L_803459E;
    case 0x80345A0u: goto L_80345A0;
    case 0x80345A2u: goto L_80345A2;
    case 0x80345A4u: goto L_80345A4;
    case 0x80345A6u: goto L_80345A6;
    case 0x80345A8u: goto L_80345A8;
    case 0x80345AAu: goto L_80345AA;
    case 0x80345ACu: goto L_80345AC;
    case 0x80345AEu: goto L_80345AE;
    case 0x80345B0u: goto L_80345B0;
    case 0x80345B2u: goto L_80345B2;
    case 0x80345B4u: goto L_80345B4;
    default: goto bad;
    }
L_8034598: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803459A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803459C: cyc -= 2; w8(r0 + 12, r1);
L_803459E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80345A0: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_80345A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80345A4: cyc -= 2; w8(r2 + 0, r1);
L_80345A6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80345A8: cyc -= 2; r1 = 0xB4u; NZ(r1);
L_80345AA: cyc -= 2; w16(r2 + 0, r1);
L_80345AC: cyc -= 2; r1 = ldr32(r0 + 120);
L_80345AE: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80345B0: cyc -= 2; r14 = 0x80345B4u;
L_80345B2: cyc -= 2; { u32 t = r14 + 624; r14 = 0x80345B5u; pc = t & ~1u; goto out; }
L_80345B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80345B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1644(void)
{
    REGS();
    switch (pc) {
    case 0x80345B8u: goto L_80345B8;
    case 0x80345BAu: goto L_80345BA;
    case 0x80345BCu: goto L_80345BC;
    case 0x80345BEu: goto L_80345BE;
    case 0x80345C0u: goto L_80345C0;
    case 0x80345C2u: goto L_80345C2;
    case 0x80345C4u: goto L_80345C4;
    case 0x80345C6u: goto L_80345C6;
    case 0x80345C8u: goto L_80345C8;
    case 0x80345CAu: goto L_80345CA;
    case 0x80345CCu: goto L_80345CC;
    case 0x80345CEu: goto L_80345CE;
    case 0x80345D0u: goto L_80345D0;
    case 0x80345D2u: goto L_80345D2;
    case 0x80345D4u: goto L_80345D4;
    default: goto bad;
    }
L_80345B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80345BA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80345BC: cyc -= 2; w8(r0 + 12, r1);
L_80345BE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80345C0: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_80345C2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80345C4: cyc -= 2; w8(r2 + 0, r1);
L_80345C6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80345C8: cyc -= 2; r1 = 0xB4u; NZ(r1);
L_80345CA: cyc -= 2; w16(r2 + 0, r1);
L_80345CC: cyc -= 2; r1 = ldr32(r0 + 116);
L_80345CE: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80345D0: cyc -= 2; r14 = 0x80345D4u;
L_80345D2: cyc -= 2; { u32 t = r14 + 592; r14 = 0x80345D5u; pc = t & ~1u; goto out; }
L_80345D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80345D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1645(void)
{
    REGS();
    switch (pc) {
    case 0x80345D8u: goto L_80345D8;
    case 0x80345DAu: goto L_80345DA;
    case 0x80345DCu: goto L_80345DC;
    case 0x80345DEu: goto L_80345DE;
    case 0x80345E0u: goto L_80345E0;
    case 0x80345E2u: goto L_80345E2;
    case 0x80345E4u: goto L_80345E4;
    case 0x80345E6u: goto L_80345E6;
    case 0x80345E8u: goto L_80345E8;
    case 0x80345EAu: goto L_80345EA;
    case 0x80345ECu: goto L_80345EC;
    case 0x80345EEu: goto L_80345EE;
    case 0x80345F0u: goto L_80345F0;
    case 0x80345F2u: goto L_80345F2;
    case 0x80345F4u: goto L_80345F4;
    case 0x80345F6u: goto L_80345F6;
    case 0x80345F8u: goto L_80345F8;
    case 0x80345FAu: goto L_80345FA;
    case 0x80345FCu: goto L_80345FC;
    case 0x80345FEu: goto L_80345FE;
    case 0x8034600u: goto L_8034600;
    case 0x8034602u: goto L_8034602;
    case 0x8034604u: goto L_8034604;
    case 0x8034606u: goto L_8034606;
    case 0x8034608u: goto L_8034608;
    case 0x803460Au: goto L_803460A;
    case 0x803460Cu: goto L_803460C;
    case 0x803460Eu: goto L_803460E;
    case 0x8034610u: goto L_8034610;
    case 0x8034612u: goto L_8034612;
    case 0x8034614u: goto L_8034614;
    case 0x8034616u: goto L_8034616;
    case 0x8034618u: goto L_8034618;
    case 0x803461Au: goto L_803461A;
    case 0x803461Cu: goto L_803461C;
    case 0x803461Eu: goto L_803461E;
    default: goto bad;
    }
L_80345D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80345DA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80345DC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80345DE: cyc -= 2; w8(r0 + 12, r1);
L_80345E0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80345E2: cyc -= 2; ADDS(r4, r4, 0x7Du);
L_80345E4: cyc -= 2; w8(r4 + 0, r2);
L_80345E6: cyc -= 2; r1 = ldr32(r0 + 120);
L_80345E8: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80345EA: cyc -= 2; r14 = 0x80345EEu;
L_80345EC: cyc -= 2; { u32 t = r14 + 566; r14 = 0x80345EFu; pc = t & ~1u; goto out; }
L_80345EE: cyc -= 2; CMP(r0, 0x0u);
L_80345F0: cyc -= 2; if (!fz) goto L_80345FA;
L_80345F2: cyc -= 2; r0 = rd8(r4 + 0);
L_80345F4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80345F6: cyc -= 2; r0 |= r1; NZ(r0);
L_80345F8: cyc -= 2; w8(r4 + 0, r0);
L_80345FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80345FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80345FE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034600: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8034602: cyc -= 2; w8(r0 + 12, r1);
L_8034604: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034606: cyc -= 2; ADDS(r4, r4, 0x7Du);
L_8034608: cyc -= 2; w8(r4 + 0, r2);
L_803460A: cyc -= 2; r1 = ldr32(r0 + 116);
L_803460C: cyc -= 2; r2 = 0x4u; NZ(r2);
L_803460E: cyc -= 2; r14 = 0x8034612u;
L_8034610: cyc -= 2; { u32 t = r14 + 530; r14 = 0x8034613u; pc = t & ~1u; goto out; }
L_8034612: cyc -= 2; CMP(r0, 0x0u);
L_8034614: cyc -= 2; if (!fz) goto L_803461E;
L_8034616: cyc -= 2; r0 = rd8(r4 + 0);
L_8034618: cyc -= 2; r1 = 0x40u; NZ(r1);
L_803461A: cyc -= 2; r0 |= r1; NZ(r0);
L_803461C: cyc -= 2; w8(r4 + 0, r0);
L_803461E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034620u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1646(void)
{
    REGS();
    switch (pc) {
    case 0x8034620u: goto L_8034620;
    case 0x8034622u: goto L_8034622;
    case 0x8034624u: goto L_8034624;
    case 0x8034626u: goto L_8034626;
    case 0x8034628u: goto L_8034628;
    case 0x803462Au: goto L_803462A;
    case 0x803462Cu: goto L_803462C;
    case 0x803462Eu: goto L_803462E;
    case 0x8034630u: goto L_8034630;
    case 0x8034632u: goto L_8034632;
    case 0x8034634u: goto L_8034634;
    case 0x8034636u: goto L_8034636;
    case 0x8034638u: goto L_8034638;
    case 0x803463Au: goto L_803463A;
    case 0x803463Cu: goto L_803463C;
    case 0x803463Eu: goto L_803463E;
    case 0x8034640u: goto L_8034640;
    case 0x8034642u: goto L_8034642;
    case 0x8034644u: goto L_8034644;
    default: goto bad;
    }
L_8034620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034622: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034624: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034626: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8034628: cyc -= 2; w8(r4 + 12, r0);
L_803462A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803462C: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803462E: cyc -= 2; w8(r0 + 0, r1);
L_8034630: cyc -= 2; r1 = ldr32(r4 + 116);
L_8034632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034634: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8034636: cyc -= 2; r14 = 0x803463Au;
L_8034638: cyc -= 2; { u32 t = r14 + 490; r14 = 0x803463Bu; pc = t & ~1u; goto out; }
L_803463A: cyc -= 2; r1 = ldr32(r4 + 120);
L_803463C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803463E: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8034640: cyc -= 2; r14 = 0x8034644u;
L_8034642: cyc -= 2; { u32 t = r14 + 480; r14 = 0x8034645u; pc = t & ~1u; goto out; }
L_8034644: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1647(void)
{
    REGS();
    switch (pc) {
    case 0x8034648u: goto L_8034648;
    case 0x803464Au: goto L_803464A;
    case 0x803464Cu: goto L_803464C;
    case 0x803464Eu: goto L_803464E;
    case 0x8034650u: goto L_8034650;
    case 0x8034652u: goto L_8034652;
    case 0x8034654u: goto L_8034654;
    case 0x8034656u: goto L_8034656;
    case 0x8034658u: goto L_8034658;
    case 0x803465Au: goto L_803465A;
    case 0x803465Cu: goto L_803465C;
    case 0x803465Eu: goto L_803465E;
    case 0x8034660u: goto L_8034660;
    case 0x8034662u: goto L_8034662;
    case 0x8034664u: goto L_8034664;
    case 0x8034666u: goto L_8034666;
    case 0x8034668u: goto L_8034668;
    case 0x803466Au: goto L_803466A;
    case 0x803466Cu: goto L_803466C;
    case 0x803466Eu: goto L_803466E;
    case 0x8034670u: goto L_8034670;
    case 0x8034672u: goto L_8034672;
    case 0x8034674u: goto L_8034674;
    case 0x8034676u: goto L_8034676;
    case 0x8034678u: goto L_8034678;
    case 0x803467Au: goto L_803467A;
    case 0x803467Cu: goto L_803467C;
    case 0x803467Eu: goto L_803467E;
    case 0x8034680u: goto L_8034680;
    case 0x8034682u: goto L_8034682;
    case 0x8034684u: goto L_8034684;
    case 0x8034686u: goto L_8034686;
    case 0x8034688u: goto L_8034688;
    case 0x803468Au: goto L_803468A;
    case 0x803468Cu: goto L_803468C;
    case 0x803468Eu: goto L_803468E;
    case 0x8034690u: goto L_8034690;
    case 0x8034692u: goto L_8034692;
    case 0x8034694u: goto L_8034694;
    case 0x8034696u: goto L_8034696;
    case 0x8034698u: goto L_8034698;
    case 0x803469Au: goto L_803469A;
    case 0x803469Cu: goto L_803469C;
    case 0x803469Eu: goto L_803469E;
    case 0x80346A0u: goto L_80346A0;
    case 0x80346A2u: goto L_80346A2;
    case 0x80346A4u: goto L_80346A4;
    case 0x80346A6u: goto L_80346A6;
    case 0x80346A8u: goto L_80346A8;
    case 0x80346AAu: goto L_80346AA;
    case 0x80346ACu: goto L_80346AC;
    case 0x80346AEu: goto L_80346AE;
    case 0x80346B0u: goto L_80346B0;
    case 0x80346B2u: goto L_80346B2;
    case 0x80346B4u: goto L_80346B4;
    case 0x80346B6u: goto L_80346B6;
    case 0x80346B8u: goto L_80346B8;
    case 0x80346BAu: goto L_80346BA;
    default: goto bad;
    }
L_8034648: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803464A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803464C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803464E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8034650: cyc -= 2; w8(r4 + 12, r0);
L_8034652: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034654: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8034656: cyc -= 2; w16(r0 + 0, r1);
L_8034658: cyc -= 2; r14 = 0x800065Cu;
L_803465A: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x803465Du; pc = t & ~1u; goto out; }
L_803465C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803465E: cyc -= 2; r1 &= r0; NZ(r1);
L_8034660: cyc -= 2; CMP(r1, 0x0u);
L_8034662: cyc -= 2; if (fz) goto L_803468C;
L_8034664: cyc -= 2; r1 = ldr32(r4 + 116);
L_8034666: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034668: cyc -= 2; r2 = 0x8u; NZ(r2);
L_803466A: cyc -= 2; r14 = 0x803466Eu;
L_803466C: cyc -= 2; { u32 t = r14 + 438; r14 = 0x803466Fu; pc = t & ~1u; goto out; }
L_803466E: cyc -= 2; CMP(r0, 0x0u);
L_8034670: cyc -= 2; if (fz) goto L_8034676;
L_8034672: cyc -= 2; r1 = ldr32(r4 + 120);
L_8034674: cyc -= 2; goto L_803469C;
L_8034676: cyc -= 2; r1 = ldr32(r4 + 116);
L_8034678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803467A: cyc -= 2; r2 = 0x7u; NZ(r2);
L_803467C: cyc -= 2; r14 = 0x8034680u;
L_803467E: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8034681u; pc = t & ~1u; goto out; }
L_8034680: cyc -= 2; r1 = ldr32(r4 + 120);
L_8034682: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034684: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8034686: cyc -= 2; r14 = 0x803468Au;
L_8034688: cyc -= 2; { u32 t = r14 + 410; r14 = 0x803468Bu; pc = t & ~1u; goto out; }
L_803468A: cyc -= 2; goto L_80346BA;
L_803468C: cyc -= 2; r1 = ldr32(r4 + 120);
L_803468E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034690: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8034692: cyc -= 2; r14 = 0x8034696u;
L_8034694: cyc -= 2; { u32 t = r14 + 398; r14 = 0x8034697u; pc = t & ~1u; goto out; }
L_8034696: cyc -= 2; CMP(r0, 0x0u);
L_8034698: cyc -= 2; if (fz) goto L_80346A6;
L_803469A: cyc -= 2; r1 = ldr32(r4 + 116);
L_803469C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803469E: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80346A0: cyc -= 2; r14 = 0x80346A4u;
L_80346A2: cyc -= 2; { u32 t = r14 + 384; r14 = 0x80346A5u; pc = t & ~1u; goto out; }
L_80346A4: cyc -= 2; goto L_80346BA;
L_80346A6: cyc -= 2; r1 = ldr32(r4 + 116);
L_80346A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80346AA: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80346AC: cyc -= 2; r14 = 0x80346B0u;
L_80346AE: cyc -= 2; { u32 t = r14 + 372; r14 = 0x80346B1u; pc = t & ~1u; goto out; }
L_80346B0: cyc -= 2; r1 = ldr32(r4 + 120);
L_80346B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80346B4: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80346B6: cyc -= 2; r14 = 0x80346BAu;
L_80346B8: cyc -= 2; { u32 t = r14 + 362; r14 = 0x80346BBu; pc = t & ~1u; goto out; }
L_80346BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80346BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1648(void)
{
    REGS();
    switch (pc) {
    case 0x80346BCu: goto L_80346BC;
    case 0x80346BEu: goto L_80346BE;
    case 0x80346C0u: goto L_80346C0;
    case 0x80346C2u: goto L_80346C2;
    case 0x80346C4u: goto L_80346C4;
    case 0x80346C6u: goto L_80346C6;
    case 0x80346C8u: goto L_80346C8;
    case 0x80346CAu: goto L_80346CA;
    case 0x80346CCu: goto L_80346CC;
    case 0x80346CEu: goto L_80346CE;
    case 0x80346D0u: goto L_80346D0;
    case 0x80346D2u: goto L_80346D2;
    case 0x80346D4u: goto L_80346D4;
    case 0x80346D6u: goto L_80346D6;
    case 0x80346D8u: goto L_80346D8;
    case 0x80346DAu: goto L_80346DA;
    case 0x80346DCu: goto L_80346DC;
    case 0x80346DEu: goto L_80346DE;
    default: goto bad;
    }
L_80346BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80346BE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80346C0: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80346C2: cyc -= 2; r1 = rd8(r0 + 0);
L_80346C4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80346C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80346C8: cyc -= 2; CMP(r0, 0x0u);
L_80346CA: cyc -= 2; if (fz) { pc = 0x80346E4u; goto out; }
L_80346CC: cyc -= 2; r0 = ldr32(r3 + 116);
L_80346CE: cyc -= 2; r0 = rd8(r0 + 12);
L_80346D0: cyc -= 2; CMP(r0, 0x28u);
L_80346D2: cyc -= 2; if (fc && !fz) { pc = 0x8034730u; goto out; }
L_80346D4: cyc -= 2; r0 = 0x3001160u;
L_80346D6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80346D8: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80346DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80346DC: cyc -= 2; SUBS(r2, r2, 0x60u);
L_80346DE: cyc -= 2; { pc = 0x80346F6u; goto out; }
    pc = 0x80346E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1649(void)
{
    REGS();
    switch (pc) {
    case 0x80346E4u: goto L_80346E4;
    case 0x80346E6u: goto L_80346E6;
    case 0x80346E8u: goto L_80346E8;
    case 0x80346EAu: goto L_80346EA;
    case 0x80346ECu: goto L_80346EC;
    case 0x80346EEu: goto L_80346EE;
    case 0x80346F0u: goto L_80346F0;
    case 0x80346F2u: goto L_80346F2;
    case 0x80346F4u: goto L_80346F4;
    case 0x80346F6u: goto L_80346F6;
    case 0x80346F8u: goto L_80346F8;
    case 0x80346FAu: goto L_80346FA;
    case 0x80346FCu: goto L_80346FC;
    case 0x80346FEu: goto L_80346FE;
    case 0x8034700u: goto L_8034700;
    case 0x8034702u: goto L_8034702;
    case 0x8034704u: goto L_8034704;
    case 0x8034706u: goto L_8034706;
    case 0x8034708u: goto L_8034708;
    case 0x803470Au: goto L_803470A;
    case 0x803470Cu: goto L_803470C;
    case 0x803470Eu: goto L_803470E;
    default: goto bad;
    }
L_80346E4: cyc -= 2; r0 = ldr32(r3 + 120);
L_80346E6: cyc -= 2; r0 = rd8(r0 + 12);
L_80346E8: cyc -= 2; CMP(r0, 0x28u);
L_80346EA: cyc -= 2; if (fc && !fz) { pc = 0x8034730u; goto out; }
L_80346EC: cyc -= 2; r0 = 0x3001160u;
L_80346EE: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_80346F0: cyc -= 2; r0 = ldrsh(r0 + r5);
L_80346F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80346F4: cyc -= 2; ADDS(r2, r2, 0x60u);
L_80346F6: cyc -= 2; r0 = 0x3000BF0u;
L_80346F8: cyc -= 2; r4 = ldr16(r0 + 6);
L_80346FA: cyc -= 2; SUBS(r0, r2, 0x4u);
L_80346FC: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_80346FE: cyc -= 2; r1 = ldrsh(r3 + r5);
L_8034700: cyc -= 2; CMP(r0, r1);
L_8034702: cyc -= 2; if (!fc || fz) { pc = 0x8034718u; goto out; }
L_8034704: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034706: cyc -= 2; ADDS(r0, r0, 0xE0u);
L_8034708: cyc -= 2; CMP(r0, r1);
L_803470A: cyc -= 2; if (!fc) { pc = 0x8034730u; goto out; }
L_803470C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803470E: cyc -= 2; { pc = 0x8034728u; goto out; }
    pc = 0x8034710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1650(void)
{
    REGS();
    switch (pc) {
    case 0x8034718u: goto L_8034718;
    case 0x803471Au: goto L_803471A;
    case 0x803471Cu: goto L_803471C;
    case 0x803471Eu: goto L_803471E;
    case 0x8034720u: goto L_8034720;
    case 0x8034722u: goto L_8034722;
    case 0x8034724u: goto L_8034724;
    case 0x8034726u: goto L_8034726;
    case 0x8034728u: goto L_8034728;
    case 0x803472Au: goto L_803472A;
    case 0x803472Cu: goto L_803472C;
    case 0x803472Eu: goto L_803472E;
    case 0x8034730u: goto L_8034730;
    default: goto bad;
    }
L_8034718: cyc -= 2; ADDS(r0, r2, 0x4u);
L_803471A: cyc -= 2; CMP(r0, r1);
L_803471C: cyc -= 2; if (fc) goto L_8034730;
L_803471E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034720: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8034722: cyc -= 2; CMP(r0, r1);
L_8034724: cyc -= 2; if (fc && !fz) goto L_8034730;
L_8034726: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8034728: cyc -= 2; w8(r3 + 21, r0);
L_803472A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803472C: cyc -= 2; r14 = 0x806E730u;
L_803472E: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x8034731u; pc = t & ~1u; goto out; }
L_8034730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1651(void)
{
    REGS();
    switch (pc) {
    case 0x8034734u: goto L_8034734;
    case 0x8034736u: goto L_8034736;
    case 0x8034738u: goto L_8034738;
    case 0x803473Au: goto L_803473A;
    case 0x803473Cu: goto L_803473C;
    case 0x803473Eu: goto L_803473E;
    case 0x8034740u: goto L_8034740;
    case 0x8034742u: goto L_8034742;
    case 0x8034744u: goto L_8034744;
    case 0x8034746u: goto L_8034746;
    case 0x8034748u: goto L_8034748;
    case 0x803474Au: goto L_803474A;
    case 0x803474Cu: goto L_803474C;
    case 0x803474Eu: goto L_803474E;
    case 0x8034750u: goto L_8034750;
    case 0x8034752u: goto L_8034752;
    case 0x8034754u: goto L_8034754;
    case 0x8034756u: goto L_8034756;
    default: goto bad;
    }
L_8034734: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8034736: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034738: cyc -= 2; r0 = 0x3001160u;
L_803473A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803473C: cyc -= 2; r3 = ldrsh(r0 + r1);
L_803473E: cyc -= 2; r0 = 0x3000BF0u;
L_8034740: cyc -= 2; r4 = ldr16(r0 + 6);
L_8034742: cyc -= 2; SUBS(r0, r3, 0x4u);
L_8034744: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8034746: cyc -= 2; r1 = ldrsh(r2 + r5);
L_8034748: cyc -= 2; CMP(r0, r1);
L_803474A: cyc -= 2; if (!fc || fz) { pc = 0x8034760u; goto out; }
L_803474C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803474E: cyc -= 2; ADDS(r0, r0, 0xE0u);
L_8034750: cyc -= 2; CMP(r0, r1);
L_8034752: cyc -= 2; if (!fc) { pc = 0x8034778u; goto out; }
L_8034754: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8034756: cyc -= 2; { pc = 0x8034770u; goto out; }
    pc = 0x8034758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1652(void)
{
    REGS();
    switch (pc) {
    case 0x8034760u: goto L_8034760;
    case 0x8034762u: goto L_8034762;
    case 0x8034764u: goto L_8034764;
    case 0x8034766u: goto L_8034766;
    case 0x8034768u: goto L_8034768;
    case 0x803476Au: goto L_803476A;
    case 0x803476Cu: goto L_803476C;
    case 0x803476Eu: goto L_803476E;
    case 0x8034770u: goto L_8034770;
    case 0x8034772u: goto L_8034772;
    case 0x8034774u: goto L_8034774;
    case 0x8034776u: goto L_8034776;
    case 0x8034778u: goto L_8034778;
    default: goto bad;
    }
L_8034760: cyc -= 2; ADDS(r0, r3, 0x4u);
L_8034762: cyc -= 2; CMP(r0, r1);
L_8034764: cyc -= 2; if (fc) goto L_8034778;
L_8034766: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034768: cyc -= 2; ADDS(r0, r0, 0x90u);
L_803476A: cyc -= 2; CMP(r0, r1);
L_803476C: cyc -= 2; if (fc && !fz) goto L_8034778;
L_803476E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8034770: cyc -= 2; w8(r2 + 21, r0);
L_8034772: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8034774: cyc -= 2; r14 = 0x806E778u;
L_8034776: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8034779u; pc = t & ~1u; goto out; }
L_8034778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803477Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1653(void)
{
    REGS();
    switch (pc) {
    case 0x803477Cu: goto L_803477C;
    case 0x803477Eu: goto L_803477E;
    case 0x8034780u: goto L_8034780;
    case 0x8034782u: goto L_8034782;
    case 0x8034784u: goto L_8034784;
    case 0x8034786u: goto L_8034786;
    case 0x8034788u: goto L_8034788;
    case 0x803478Au: goto L_803478A;
    case 0x803478Cu: goto L_803478C;
    case 0x803478Eu: goto L_803478E;
    case 0x8034790u: goto L_8034790;
    case 0x8034792u: goto L_8034792;
    case 0x8034794u: goto L_8034794;
    case 0x8034796u: goto L_8034796;
    case 0x8034798u: goto L_8034798;
    case 0x803479Au: goto L_803479A;
    case 0x803479Cu: goto L_803479C;
    case 0x803479Eu: goto L_803479E;
    case 0x80347A0u: goto L_80347A0;
    case 0x80347A2u: goto L_80347A2;
    case 0x80347A4u: goto L_80347A4;
    case 0x80347A6u: goto L_80347A6;
    case 0x80347A8u: goto L_80347A8;
    case 0x80347AAu: goto L_80347AA;
    case 0x80347ACu: goto L_80347AC;
    case 0x80347AEu: goto L_80347AE;
    default: goto bad;
    }
L_803477C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803477E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034780: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8034782: cyc -= 2; r1 = rd8(r0 + 0);
L_8034784: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8034786: cyc -= 2; r0 &= r1; NZ(r0);
L_8034788: cyc -= 2; CMP(r0, 0x0u);
L_803478A: cyc -= 2; if (fz) goto L_8034798;
L_803478C: cyc -= 2; r1 = ldr32(r4 + 120);
L_803478E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034790: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8034792: cyc -= 2; r14 = 0x8034796u;
L_8034794: cyc -= 2; { u32 t = r14 + 142; r14 = 0x8034797u; pc = t & ~1u; goto out; }
L_8034796: cyc -= 2; goto L_80347A2;
L_8034798: cyc -= 2; r1 = ldr32(r4 + 116);
L_803479A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803479C: cyc -= 2; r2 = 0x5u; NZ(r2);
L_803479E: cyc -= 2; r14 = 0x80347A2u;
L_80347A0: cyc -= 2; { u32 t = r14 + 130; r14 = 0x80347A3u; pc = t & ~1u; goto out; }
L_80347A2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80347A4: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_80347A6: cyc -= 2; r1 = rd8(r2 + 0);
L_80347A8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80347AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80347AC: cyc -= 2; w8(r2 + 0, r0);
L_80347AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80347B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1654(void)
{
    REGS();
    switch (pc) {
    case 0x80347B0u: goto L_80347B0;
    case 0x80347B2u: goto L_80347B2;
    case 0x80347B4u: goto L_80347B4;
    case 0x80347B6u: goto L_80347B6;
    case 0x80347B8u: goto L_80347B8;
    case 0x80347BAu: goto L_80347BA;
    case 0x80347BCu: goto L_80347BC;
    case 0x80347BEu: goto L_80347BE;
    case 0x80347C0u: goto L_80347C0;
    case 0x80347C2u: goto L_80347C2;
    case 0x80347C4u: goto L_80347C4;
    case 0x80347C6u: goto L_80347C6;
    case 0x80347C8u: goto L_80347C8;
    case 0x80347CAu: goto L_80347CA;
    case 0x80347CCu: goto L_80347CC;
    case 0x80347CEu: goto L_80347CE;
    case 0x80347D0u: goto L_80347D0;
    case 0x80347D2u: goto L_80347D2;
    case 0x80347D4u: goto L_80347D4;
    case 0x80347D6u: goto L_80347D6;
    case 0x80347D8u: goto L_80347D8;
    case 0x80347DAu: goto L_80347DA;
    case 0x80347DCu: goto L_80347DC;
    case 0x80347DEu: goto L_80347DE;
    case 0x80347E0u: goto L_80347E0;
    case 0x80347E2u: goto L_80347E2;
    case 0x80347E4u: goto L_80347E4;
    case 0x80347E6u: goto L_80347E6;
    case 0x80347E8u: goto L_80347E8;
    case 0x80347EAu: goto L_80347EA;
    case 0x80347ECu: goto L_80347EC;
    case 0x80347EEu: goto L_80347EE;
    case 0x80347F0u: goto L_80347F0;
    case 0x80347F2u: goto L_80347F2;
    case 0x80347F4u: goto L_80347F4;
    case 0x80347F6u: goto L_80347F6;
    case 0x80347F8u: goto L_80347F8;
    case 0x80347FAu: goto L_80347FA;
    case 0x80347FCu: goto L_80347FC;
    case 0x80347FEu: goto L_80347FE;
    case 0x8034800u: goto L_8034800;
    case 0x8034802u: goto L_8034802;
    case 0x8034804u: goto L_8034804;
    case 0x8034806u: goto L_8034806;
    case 0x8034808u: goto L_8034808;
    case 0x803480Au: goto L_803480A;
    case 0x803480Cu: goto L_803480C;
    case 0x803480Eu: goto L_803480E;
    case 0x8034810u: goto L_8034810;
    case 0x8034812u: goto L_8034812;
    case 0x8034814u: goto L_8034814;
    case 0x8034816u: goto L_8034816;
    case 0x8034818u: goto L_8034818;
    case 0x803481Au: goto L_803481A;
    case 0x803481Cu: goto L_803481C;
    case 0x803481Eu: goto L_803481E;
    case 0x8034820u: goto L_8034820;
    default: goto bad;
    }
L_80347B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80347B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80347B4: cyc -= 2; r14 = 0x80347B8u;
L_80347B6: cyc -= 2; { u32 t = r14 + 416; r14 = 0x80347B9u; pc = t & ~1u; goto out; }
L_80347B8: cyc -= 2; CMP(r0, 0x0u);
L_80347BA: cyc -= 2; if (fz) goto L_80347CC;
L_80347BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80347BE: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80347C0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80347C2: cyc -= 2; w8(r1 + 0, r0);
L_80347C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80347C6: cyc -= 2; r14 = 0x80337CAu;
L_80347C8: cyc -= 2; { u32 t = r14 + 3462; r14 = 0x80347CBu; pc = t & ~1u; goto out; }
L_80347CA: cyc -= 2; goto L_8034820;
L_80347CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80347CE: cyc -= 2; r14 = 0x80347D2u;
L_80347D0: cyc -= 2; { u32 t = r14 + 446; r14 = 0x80347D3u; pc = t & ~1u; goto out; }
L_80347D2: cyc -= 2; CMP(r0, 0x0u);
L_80347D4: cyc -= 2; if (fz) goto L_8034820;
L_80347D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80347D8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80347DA: cyc -= 2; r1 = rd8(r0 + 0);
L_80347DC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80347DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80347E0: cyc -= 2; CMP(r0, 0x0u);
L_80347E2: cyc -= 2; if (fz) goto L_80347F6;
L_80347E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80347E6: cyc -= 2; r14 = 0x80347EAu;
L_80347E8: cyc -= 2; { u32 t = r14 + 366; r14 = 0x80347EBu; pc = t & ~1u; goto out; }
L_80347EA: cyc -= 2; CMP(r0, 0x0u);
L_80347EC: cyc -= 2; if (fz) goto L_8034820;
L_80347EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80347F0: cyc -= 2; r14 = 0x80337F4u;
L_80347F2: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x80347F5u; pc = t & ~1u; goto out; }
L_80347F4: cyc -= 2; goto L_8034820;
L_80347F6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80347F8: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_80347FA: cyc -= 2; r0 = rd8(r2 + 0);
L_80347FC: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80347FE: cyc -= 2; r1 |= r0; NZ(r1);
L_8034800: cyc -= 2; w8(r2 + 0, r1);
L_8034802: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8034804: cyc -= 2; r1 &= r0; NZ(r1);
L_8034806: cyc -= 2; CMP(r1, 0x0u);
L_8034808: cyc -= 2; if (fz) goto L_8034816;
L_803480A: cyc -= 2; r1 = ldr32(r4 + 120);
L_803480C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803480E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8034810: cyc -= 2; r14 = 0x8034814u;
L_8034812: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8034815u; pc = t & ~1u; goto out; }
L_8034814: cyc -= 2; goto L_8034820;
L_8034816: cyc -= 2; r1 = ldr32(r4 + 116);
L_8034818: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803481A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803481C: cyc -= 2; r14 = 0x8034820u;
L_803481E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8034821u; pc = t & ~1u; goto out; }
L_8034820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1655(void)
{
    REGS();
    switch (pc) {
    case 0x8034824u: goto L_8034824;
    case 0x8034826u: goto L_8034826;
    case 0x8034828u: goto L_8034828;
    case 0x803482Au: goto L_803482A;
    case 0x803482Cu: goto L_803482C;
    case 0x803482Eu: goto L_803482E;
    case 0x8034830u: goto L_8034830;
    case 0x8034832u: goto L_8034832;
    case 0x8034834u: goto L_8034834;
    case 0x8034836u: goto L_8034836;
    case 0x8034838u: goto L_8034838;
    case 0x803483Au: goto L_803483A;
    case 0x803483Cu: goto L_803483C;
    case 0x803483Eu: goto L_803483E;
    case 0x8034840u: goto L_8034840;
    case 0x8034842u: goto L_8034842;
    case 0x8034844u: goto L_8034844;
    case 0x8034846u: goto L_8034846;
    case 0x8034848u: goto L_8034848;
    case 0x803484Au: goto L_803484A;
    case 0x803484Cu: goto L_803484C;
    case 0x803484Eu: goto L_803484E;
    case 0x8034850u: goto L_8034850;
    case 0x8034852u: goto L_8034852;
    case 0x8034854u: goto L_8034854;
    case 0x8034856u: goto L_8034856;
    case 0x8034858u: goto L_8034858;
    case 0x803485Au: goto L_803485A;
    case 0x803485Cu: goto L_803485C;
    case 0x803485Eu: goto L_803485E;
    case 0x8034860u: goto L_8034860;
    case 0x8034862u: goto L_8034862;
    case 0x8034864u: goto L_8034864;
    case 0x8034866u: goto L_8034866;
    case 0x8034868u: goto L_8034868;
    case 0x803486Au: goto L_803486A;
    case 0x803486Cu: goto L_803486C;
    case 0x803486Eu: goto L_803486E;
    case 0x8034870u: goto L_8034870;
    case 0x8034872u: goto L_8034872;
    case 0x8034874u: goto L_8034874;
    case 0x8034876u: goto L_8034876;
    case 0x8034878u: goto L_8034878;
    case 0x803487Au: goto L_803487A;
    case 0x803487Cu: goto L_803487C;
    default: goto bad;
    }
L_8034824: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8034826: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034828: cyc -= 2; ADDS(r3, r1, 0x0u);
L_803482A: cyc -= 2; ADDS(r5, r2, 0x0u);
L_803482C: cyc -= 2; r0 = rd8(r3 + 10);
L_803482E: cyc -= 2; CMP(r0, 0x0u);
L_8034830: cyc -= 2; if (!fz) goto L_8034846;
L_8034832: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8034834: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8034836: cyc -= 2; ADDS(r0, r0, r4);
L_8034838: cyc -= 2; r12 = r0;
L_803483A: cyc -= 2; r1 = rd8(r0 + 0);
L_803483C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803483E: cyc -= 2; r0 |= r1; NZ(r0);
L_8034840: cyc -= 2; r1 = r12;
L_8034842: cyc -= 2; w8(r1 + 0, r0);
L_8034844: cyc -= 2; goto L_8034848;
L_8034846: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8034848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803484A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803484C: cyc -= 2; r0 = rd8(r0 + 0);
L_803484E: cyc -= 2; r0 &= r2; NZ(r0);
L_8034850: cyc -= 2; CMP(r0, 0x0u);
L_8034852: cyc -= 2; if (fz) goto L_8034870;
L_8034854: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034856: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8034858: cyc -= 2; r2 = rd8(r0 + 0);
L_803485A: cyc -= 2; r1 = rd8(r3 + 10);
L_803485C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803485E: cyc -= 2; CMP(r1, 0x0u);
L_8034860: cyc -= 2; if (!fz) goto L_8034866;
L_8034862: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034864: cyc -= 2; goto L_8034868;
L_8034866: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034868: cyc -= 2; r0 |= r2; NZ(r0);
L_803486A: cyc -= 2; w8(r3 + 0, r0);
L_803486C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803486E: cyc -= 2; { pc = 0x8034918u; goto out; }
L_8034870: cyc -= 2; CMP(r5, 0x8u);
L_8034872: cyc -= 2; if (fc && !fz) { pc = 0x8034916u; goto out; }
L_8034874: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8034876: cyc -= 2; r1 = 0x8034884u;
L_8034878: cyc -= 2; ADDS(r0, r0, r1);
L_803487A: cyc -= 2; r0 = ldr32(r0 + 0);
L_803487C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803487Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1656(void)
{
    REGS();
    switch (pc) {
    case 0x80348A8u: goto L_80348A8;
    case 0x80348AAu: goto L_80348AA;
    case 0x80348ACu: goto L_80348AC;
    case 0x80348AEu: goto L_80348AE;
    case 0x80348B0u: goto L_80348B0;
    case 0x80348B2u: goto L_80348B2;
    case 0x80348B4u: goto L_80348B4;
    case 0x80348B6u: goto L_80348B6;
    case 0x80348B8u: goto L_80348B8;
    case 0x80348BAu: goto L_80348BA;
    case 0x80348BCu: goto L_80348BC;
    case 0x80348BEu: goto L_80348BE;
    case 0x80348C0u: goto L_80348C0;
    case 0x80348C2u: goto L_80348C2;
    case 0x80348C4u: goto L_80348C4;
    case 0x80348C6u: goto L_80348C6;
    case 0x80348C8u: goto L_80348C8;
    case 0x80348CAu: goto L_80348CA;
    case 0x80348CCu: goto L_80348CC;
    case 0x80348CEu: goto L_80348CE;
    case 0x80348D0u: goto L_80348D0;
    case 0x80348D2u: goto L_80348D2;
    case 0x80348D4u: goto L_80348D4;
    case 0x80348D6u: goto L_80348D6;
    case 0x80348D8u: goto L_80348D8;
    case 0x80348DAu: goto L_80348DA;
    case 0x80348DCu: goto L_80348DC;
    case 0x80348DEu: goto L_80348DE;
    case 0x80348E0u: goto L_80348E0;
    case 0x80348E2u: goto L_80348E2;
    case 0x80348E4u: goto L_80348E4;
    case 0x80348E6u: goto L_80348E6;
    case 0x80348E8u: goto L_80348E8;
    case 0x80348EAu: goto L_80348EA;
    case 0x80348ECu: goto L_80348EC;
    case 0x80348EEu: goto L_80348EE;
    case 0x80348F0u: goto L_80348F0;
    case 0x80348F2u: goto L_80348F2;
    case 0x80348F4u: goto L_80348F4;
    case 0x80348F6u: goto L_80348F6;
    case 0x80348F8u: goto L_80348F8;
    case 0x80348FAu: goto L_80348FA;
    case 0x80348FCu: goto L_80348FC;
    case 0x80348FEu: goto L_80348FE;
    case 0x8034900u: goto L_8034900;
    case 0x8034902u: goto L_8034902;
    case 0x8034904u: goto L_8034904;
    case 0x8034906u: goto L_8034906;
    case 0x8034908u: goto L_8034908;
    case 0x803490Au: goto L_803490A;
    case 0x803490Cu: goto L_803490C;
    case 0x803490Eu: goto L_803490E;
    case 0x8034910u: goto L_8034910;
    case 0x8034912u: goto L_8034912;
    case 0x8034914u: goto L_8034914;
    case 0x8034916u: goto L_8034916;
    case 0x8034918u: goto L_8034918;
    default: goto bad;
    }
L_80348A8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80348AA: cyc -= 2; w8(r3 + 12, r0);
L_80348AC: cyc -= 2; goto L_8034916;
L_80348AE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80348B0: cyc -= 2; w8(r3 + 12, r0);
L_80348B2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80348B4: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80348B6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80348B8: cyc -= 2; w8(r1 + 0, r0);
L_80348BA: cyc -= 2; goto L_8034916;
L_80348BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80348BE: cyc -= 2; w8(r3 + 12, r0);
L_80348C0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80348C2: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80348C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80348C6: cyc -= 2; w8(r1 + 0, r0);
L_80348C8: cyc -= 2; goto L_8034916;
L_80348CA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80348CC: cyc -= 2; w8(r3 + 12, r0);
L_80348CE: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80348D0: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_80348D2: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80348D4: cyc -= 2; w16(r1 + 0, r0);
L_80348D6: cyc -= 2; goto L_8034916;
L_80348D8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80348DA: cyc -= 2; w8(r3 + 12, r0);
L_80348DC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80348DE: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_80348E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80348E2: cyc -= 2; w16(r1 + 0, r0);
L_80348E4: cyc -= 2; goto L_8034916;
L_80348E6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80348E8: cyc -= 2; w8(r3 + 12, r0);
L_80348EA: cyc -= 2; goto L_8034916;
L_80348EC: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_80348EE: cyc -= 2; w8(r3 + 12, r0);
L_80348F0: cyc -= 2; r1 = rd8(r3 + 16);
L_80348F2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80348F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80348F6: cyc -= 2; w8(r3 + 16, r0);
L_80348F8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80348FA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80348FC: cyc -= 2; r14 = 0x8003900u;
L_80348FE: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8034901u; pc = t & ~1u; goto out; }
L_8034900: cyc -= 2; goto L_8034916;
L_8034902: cyc -= 2; r0 = rd8(r3 + 10);
L_8034904: cyc -= 2; ADDS(r2, r0, 0x2u);
L_8034906: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8034908: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803490A: cyc -= 2; r14 = 0x804990Eu;
L_803490C: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x803490Fu; pc = t & ~1u; goto out; }
L_803490E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8034910: cyc -= 2; CMP(r3, 0x0u);
L_8034912: cyc -= 2; if (fz) goto L_8034916;
L_8034914: cyc -= 2; w32(r3 + 80, r4);
L_8034916: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034918: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803491Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1657(void)
{
    REGS();
    switch (pc) {
    case 0x803491Cu: goto L_803491C;
    case 0x803491Eu: goto L_803491E;
    case 0x8034920u: goto L_8034920;
    case 0x8034922u: goto L_8034922;
    case 0x8034924u: goto L_8034924;
    case 0x8034926u: goto L_8034926;
    case 0x8034928u: goto L_8034928;
    case 0x803492Au: goto L_803492A;
    case 0x803492Cu: goto L_803492C;
    case 0x803492Eu: goto L_803492E;
    case 0x8034930u: goto L_8034930;
    case 0x8034932u: goto L_8034932;
    case 0x8034934u: goto L_8034934;
    case 0x8034936u: goto L_8034936;
    case 0x8034938u: goto L_8034938;
    case 0x803493Au: goto L_803493A;
    case 0x803493Cu: goto L_803493C;
    case 0x803493Eu: goto L_803493E;
    case 0x8034940u: goto L_8034940;
    case 0x8034942u: goto L_8034942;
    case 0x8034944u: goto L_8034944;
    case 0x8034946u: goto L_8034946;
    case 0x8034948u: goto L_8034948;
    case 0x803494Au: goto L_803494A;
    case 0x803494Cu: goto L_803494C;
    case 0x803494Eu: goto L_803494E;
    case 0x8034950u: goto L_8034950;
    default: goto bad;
    }
L_803491C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803491E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8034920: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8034922: cyc -= 2; r1 = rd8(r0 + 0);
L_8034924: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8034926: cyc -= 2; r0 &= r1; NZ(r0);
L_8034928: cyc -= 2; CMP(r0, 0xCu);
L_803492A: cyc -= 2; if (fz) goto L_8034950;
L_803492C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803492E: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8034930: cyc -= 2; r0 = rd8(r0 + 0);
L_8034932: cyc -= 2; CMP(r0, 0x0u);
L_8034934: cyc -= 2; if (fz) goto L_8034950;
L_8034936: cyc -= 2; r2 = 0x80CE498u;
L_8034938: cyc -= 2; r0 = rd8(r3 + 15);
L_803493A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803493C: cyc -= 2; w8(r3 + 15, r0);
L_803493E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034940: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_8034942: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8034944: cyc -= 2; r0 &= r1; NZ(r0);
L_8034946: cyc -= 2; ADDS(r0, r0, r2);
L_8034948: cyc -= 2; r0 = rd8(r0 + 0);
L_803494A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803494C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803494E: cyc -= 2; w16(r3 + 54, r0);
L_8034950: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1658(void)
{
    REGS();
    switch (pc) {
    case 0x8034958u: goto L_8034958;
    case 0x803495Au: goto L_803495A;
    case 0x803495Cu: goto L_803495C;
    case 0x803495Eu: goto L_803495E;
    case 0x8034960u: goto L_8034960;
    case 0x8034962u: goto L_8034962;
    case 0x8034964u: goto L_8034964;
    case 0x8034966u: goto L_8034966;
    case 0x8034968u: goto L_8034968;
    case 0x803496Au: goto L_803496A;
    case 0x803496Cu: goto L_803496C;
    case 0x803496Eu: goto L_803496E;
    case 0x8034970u: goto L_8034970;
    case 0x8034972u: goto L_8034972;
    case 0x8034974u: goto L_8034974;
    case 0x8034976u: goto L_8034976;
    case 0x8034978u: goto L_8034978;
    case 0x803497Au: goto L_803497A;
    case 0x803497Cu: goto L_803497C;
    case 0x803497Eu: goto L_803497E;
    case 0x8034980u: goto L_8034980;
    case 0x8034982u: goto L_8034982;
    case 0x8034984u: goto L_8034984;
    case 0x8034986u: goto L_8034986;
    case 0x8034988u: goto L_8034988;
    case 0x803498Au: goto L_803498A;
    case 0x803498Cu: goto L_803498C;
    case 0x803498Eu: goto L_803498E;
    default: goto bad;
    }
L_8034958: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803495A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803495C: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803495E: cyc -= 2; r0 = rd8(r0 + 0);
L_8034960: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8034962: cyc -= 2; r1 &= r0; NZ(r1);
L_8034964: cyc -= 2; CMP(r1, 0x3u);
L_8034966: cyc -= 2; if (fz) goto L_8034988;
L_8034968: cyc -= 2; CMP(r1, 0x1u);
L_803496A: cyc -= 2; if (!fz) goto L_8034976;
L_803496C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803496E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8034970: cyc -= 2; r1 = rd8(r0 + 0);
L_8034972: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8034974: cyc -= 2; goto L_8034982;
L_8034976: cyc -= 2; CMP(r1, 0x2u);
L_8034978: cyc -= 2; if (!fz) goto L_803498C;
L_803497A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803497C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803497E: cyc -= 2; r1 = rd8(r0 + 0);
L_8034980: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8034982: cyc -= 2; r0 &= r1; NZ(r0);
L_8034984: cyc -= 2; CMP(r0, 0x0u);
L_8034986: cyc -= 2; if (fz) goto L_803498C;
L_8034988: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803498A: cyc -= 2; goto L_803498E;
L_803498C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803498E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034990u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1659(void)
{
    REGS();
    switch (pc) {
    case 0x8034990u: goto L_8034990;
    case 0x8034992u: goto L_8034992;
    case 0x8034994u: goto L_8034994;
    case 0x8034996u: goto L_8034996;
    case 0x8034998u: goto L_8034998;
    case 0x803499Au: goto L_803499A;
    case 0x803499Cu: goto L_803499C;
    case 0x803499Eu: goto L_803499E;
    case 0x80349A0u: goto L_80349A0;
    case 0x80349A2u: goto L_80349A2;
    case 0x80349A4u: goto L_80349A4;
    case 0x80349A6u: goto L_80349A6;
    case 0x80349A8u: goto L_80349A8;
    case 0x80349AAu: goto L_80349AA;
    case 0x80349ACu: goto L_80349AC;
    case 0x80349AEu: goto L_80349AE;
    case 0x80349B0u: goto L_80349B0;
    case 0x80349B2u: goto L_80349B2;
    case 0x80349B4u: goto L_80349B4;
    case 0x80349B6u: goto L_80349B6;
    case 0x80349B8u: goto L_80349B8;
    case 0x80349BAu: goto L_80349BA;
    case 0x80349BCu: goto L_80349BC;
    case 0x80349BEu: goto L_80349BE;
    case 0x80349C0u: goto L_80349C0;
    case 0x80349C2u: goto L_80349C2;
    case 0x80349C4u: goto L_80349C4;
    case 0x80349C6u: goto L_80349C6;
    case 0x80349C8u: goto L_80349C8;
    case 0x80349CAu: goto L_80349CA;
    case 0x80349CCu: goto L_80349CC;
    case 0x80349CEu: goto L_80349CE;
    case 0x80349D0u: goto L_80349D0;
    case 0x80349D2u: goto L_80349D2;
    case 0x80349D4u: goto L_80349D4;
    case 0x80349D6u: goto L_80349D6;
    case 0x80349D8u: goto L_80349D8;
    case 0x80349DAu: goto L_80349DA;
    case 0x80349DCu: goto L_80349DC;
    case 0x80349DEu: goto L_80349DE;
    case 0x80349E0u: goto L_80349E0;
    case 0x80349E2u: goto L_80349E2;
    case 0x80349E4u: goto L_80349E4;
    case 0x80349E6u: goto L_80349E6;
    case 0x80349E8u: goto L_80349E8;
    case 0x80349EAu: goto L_80349EA;
    case 0x80349ECu: goto L_80349EC;
    case 0x80349EEu: goto L_80349EE;
    case 0x80349F0u: goto L_80349F0;
    case 0x80349F2u: goto L_80349F2;
    case 0x80349F4u: goto L_80349F4;
    case 0x80349F6u: goto L_80349F6;
    case 0x80349F8u: goto L_80349F8;
    case 0x80349FAu: goto L_80349FA;
    case 0x80349FCu: goto L_80349FC;
    case 0x80349FEu: goto L_80349FE;
    case 0x8034A00u: goto L_8034A00;
    default: goto bad;
    }
L_8034990: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034992: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8034994: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8034996: cyc -= 2; ADDS(r3, r3, 0x7Du);
L_8034998: cyc -= 2; r2 = rd8(r3 + 0);
L_803499A: cyc -= 2; r0 = 0x60u; NZ(r0);
L_803499C: cyc -= 2; r0 &= r2; NZ(r0);
L_803499E: cyc -= 2; CMP(r0, 0x40u);
L_80349A0: cyc -= 2; if (fz) goto L_80349D2;
L_80349A2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80349A4: cyc -= 2; r0 &= r2; NZ(r0);
L_80349A6: cyc -= 2; CMP(r0, 0x0u);
L_80349A8: cyc -= 2; if (fz) goto L_80349D6;
L_80349AA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80349AC: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80349AE: cyc -= 2; r1 = rd8(r4 + 0);
L_80349B0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80349B2: cyc -= 2; r0 &= r1; NZ(r0);
L_80349B4: cyc -= 2; CMP(r0, 0x0u);
L_80349B6: cyc -= 2; if (fz) goto L_80349BE;
L_80349B8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80349BA: cyc -= 2; r0 |= r2; NZ(r0);
L_80349BC: cyc -= 2; w8(r3 + 0, r0);
L_80349BE: cyc -= 2; r1 = rd8(r4 + 0);
L_80349C0: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80349C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80349C4: cyc -= 2; CMP(r0, 0x0u);
L_80349C6: cyc -= 2; if (fz) goto L_80349FE;
L_80349C8: cyc -= 2; r1 = rd8(r3 + 0);
L_80349CA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80349CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80349CE: cyc -= 2; CMP(r0, 0x1u);
L_80349D0: cyc -= 2; if (!fz) goto L_80349FE;
L_80349D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80349D4: cyc -= 2; goto L_8034A00;
L_80349D6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80349D8: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80349DA: cyc -= 2; r1 = rd8(r4 + 0);
L_80349DC: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80349DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80349E0: cyc -= 2; CMP(r0, 0x0u);
L_80349E2: cyc -= 2; if (fz) goto L_80349EA;
L_80349E4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80349E6: cyc -= 2; r0 |= r2; NZ(r0);
L_80349E8: cyc -= 2; w8(r3 + 0, r0);
L_80349EA: cyc -= 2; r1 = rd8(r4 + 0);
L_80349EC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80349EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80349F0: cyc -= 2; CMP(r0, 0x0u);
L_80349F2: cyc -= 2; if (fz) goto L_80349FE;
L_80349F4: cyc -= 2; r1 = rd8(r3 + 0);
L_80349F6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80349F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80349FA: cyc -= 2; CMP(r0, 0x2u);
L_80349FC: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80349D2u; goto out; } goto L_80349D2; }
L_80349FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8034A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1660(void)
{
    REGS();
    switch (pc) {
    case 0x8034A04u: goto L_8034A04;
    case 0x8034A06u: goto L_8034A06;
    case 0x8034A08u: goto L_8034A08;
    case 0x8034A0Au: goto L_8034A0A;
    case 0x8034A0Cu: goto L_8034A0C;
    case 0x8034A0Eu: goto L_8034A0E;
    case 0x8034A10u: goto L_8034A10;
    case 0x8034A12u: goto L_8034A12;
    case 0x8034A14u: goto L_8034A14;
    case 0x8034A16u: goto L_8034A16;
    case 0x8034A18u: goto L_8034A18;
    case 0x8034A1Au: goto L_8034A1A;
    case 0x8034A1Cu: goto L_8034A1C;
    case 0x8034A1Eu: goto L_8034A1E;
    case 0x8034A20u: goto L_8034A20;
    case 0x8034A22u: goto L_8034A22;
    case 0x8034A24u: goto L_8034A24;
    case 0x8034A26u: goto L_8034A26;
    case 0x8034A28u: goto L_8034A28;
    case 0x8034A2Au: goto L_8034A2A;
    case 0x8034A2Cu: goto L_8034A2C;
    case 0x8034A2Eu: goto L_8034A2E;
    case 0x8034A30u: goto L_8034A30;
    case 0x8034A32u: goto L_8034A32;
    case 0x8034A34u: goto L_8034A34;
    case 0x8034A36u: goto L_8034A36;
    case 0x8034A38u: goto L_8034A38;
    case 0x8034A3Au: goto L_8034A3A;
    case 0x8034A3Cu: goto L_8034A3C;
    case 0x8034A3Eu: goto L_8034A3E;
    case 0x8034A40u: goto L_8034A40;
    case 0x8034A42u: goto L_8034A42;
    default: goto bad;
    }
L_8034A04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034A06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034A08: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034A0A: cyc -= 2; r0 = ldr32(r0 + 4);
L_8034A0C: cyc -= 2; CMP(r0, 0x0u);
L_8034A0E: cyc -= 2; if (!fz) goto L_8034A18;
L_8034A10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034A12: cyc -= 2; r14 = 0x805DA16u;
L_8034A14: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x8034A17u; pc = t & ~1u; goto out; }
L_8034A16: cyc -= 2; goto L_8034A42;
L_8034A18: cyc -= 2; r0 = rd8(r4 + 12);
L_8034A1A: cyc -= 2; CMP(r0, 0x0u);
L_8034A1C: cyc -= 2; if (!fz) goto L_8034A3A;
L_8034A1E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8034A20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034A22: cyc -= 2; w8(r4 + 12, r0);
L_8034A24: cyc -= 2; r1 = rd8(r4 + 24);
L_8034A26: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8034A28: cyc -= 2; r0 &= r1; NZ(r0);
L_8034A2A: cyc -= 2; r0 |= r2; NZ(r0);
L_8034A2C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8034A2E: cyc -= 2; r0 |= r1; NZ(r0);
L_8034A30: cyc -= 2; w8(r4 + 24, r0);
L_8034A32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034A34: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034A36: cyc -= 2; r14 = 0x8003A3Au;
L_8034A38: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x8034A3Bu; pc = t & ~1u; goto out; }
L_8034A3A: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034A3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034A3E: cyc -= 2; r14 = 0x806EA42u;
L_8034A40: cyc -= 2; { u32 t = r14 + 2666; r14 = 0x8034A43u; pc = t & ~1u; goto out; }
L_8034A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1661(void)
{
    REGS();
    switch (pc) {
    case 0x8034A44u: goto L_8034A44;
    case 0x8034A46u: goto L_8034A46;
    case 0x8034A48u: goto L_8034A48;
    case 0x8034A4Au: goto L_8034A4A;
    case 0x8034A4Cu: goto L_8034A4C;
    case 0x8034A4Eu: goto L_8034A4E;
    case 0x8034A50u: goto L_8034A50;
    case 0x8034A52u: goto L_8034A52;
    case 0x8034A54u: goto L_8034A54;
    case 0x8034A56u: goto L_8034A56;
    case 0x8034A58u: goto L_8034A58;
    case 0x8034A5Au: goto L_8034A5A;
    case 0x8034A5Cu: goto L_8034A5C;
    case 0x8034A5Eu: goto L_8034A5E;
    case 0x8034A60u: goto L_8034A60;
    case 0x8034A62u: goto L_8034A62;
    case 0x8034A64u: goto L_8034A64;
    case 0x8034A66u: goto L_8034A66;
    default: goto bad;
    }
L_8034A44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034A46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034A48: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034A4A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8034A4C: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_8034A4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034A50: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034A52: cyc -= 2; r14 = 0x806EA56u;
L_8034A54: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8034A57u; pc = t & ~1u; goto out; }
L_8034A56: cyc -= 2; r1 = 0x80CE4A0u;
L_8034A58: cyc -= 2; r0 = rd8(r4 + 12);
L_8034A5A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8034A5C: cyc -= 2; ADDS(r0, r0, r1);
L_8034A5E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8034A60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034A62: cyc -= 2; r14 = 0x8000A66u;
L_8034A64: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8034A67u; pc = t & ~1u; goto out; }
L_8034A66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1662(void)
{
    REGS();
    switch (pc) {
    case 0x8034A6Cu: goto L_8034A6C;
    case 0x8034A6Eu: goto L_8034A6E;
    case 0x8034A70u: goto L_8034A70;
    case 0x8034A72u: goto L_8034A72;
    case 0x8034A74u: goto L_8034A74;
    case 0x8034A76u: goto L_8034A76;
    case 0x8034A78u: goto L_8034A78;
    case 0x8034A7Au: goto L_8034A7A;
    case 0x8034A7Cu: goto L_8034A7C;
    case 0x8034A7Eu: goto L_8034A7E;
    case 0x8034A80u: goto L_8034A80;
    case 0x8034A82u: goto L_8034A82;
    case 0x8034A84u: goto L_8034A84;
    default: goto bad;
    }
L_8034A6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034A6E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8034A70: cyc -= 2; w8(r0 + 12, r1);
L_8034A72: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8034A74: cyc -= 2; w8(r0 + 14, r1);
L_8034A76: cyc -= 2; r1 = rd8(r0 + 10);
L_8034A78: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8034A7A: cyc -= 2; r14 = 0x8003A7Eu;
L_8034A7C: cyc -= 2; { u32 t = r14 + 2170; r14 = 0x8034A7Fu; pc = t & ~1u; goto out; }
L_8034A7E: cyc -= 2; r0 = 0x151u;
L_8034A80: cyc -= 2; r14 = 0x80A1A84u;
L_8034A82: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x8034A85u; pc = t & ~1u; goto out; }
L_8034A84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1663(void)
{
    REGS();
    switch (pc) {
    case 0x8034A8Cu: goto L_8034A8C;
    case 0x8034A8Eu: goto L_8034A8E;
    case 0x8034A90u: goto L_8034A90;
    case 0x8034A92u: goto L_8034A92;
    case 0x8034A94u: goto L_8034A94;
    case 0x8034A96u: goto L_8034A96;
    case 0x8034A98u: goto L_8034A98;
    case 0x8034A9Au: goto L_8034A9A;
    case 0x8034A9Cu: goto L_8034A9C;
    case 0x8034A9Eu: goto L_8034A9E;
    case 0x8034AA0u: goto L_8034AA0;
    case 0x8034AA2u: goto L_8034AA2;
    case 0x8034AA4u: goto L_8034AA4;
    case 0x8034AA6u: goto L_8034AA6;
    case 0x8034AA8u: goto L_8034AA8;
    case 0x8034AAAu: goto L_8034AAA;
    case 0x8034AACu: goto L_8034AAC;
    case 0x8034AAEu: goto L_8034AAE;
    case 0x8034AB0u: goto L_8034AB0;
    case 0x8034AB2u: goto L_8034AB2;
    case 0x8034AB4u: goto L_8034AB4;
    case 0x8034AB6u: goto L_8034AB6;
    case 0x8034AB8u: goto L_8034AB8;
    case 0x8034ABAu: goto L_8034ABA;
    case 0x8034ABCu: goto L_8034ABC;
    case 0x8034ABEu: goto L_8034ABE;
    case 0x8034AC0u: goto L_8034AC0;
    case 0x8034AC2u: goto L_8034AC2;
    case 0x8034AC4u: goto L_8034AC4;
    case 0x8034AC6u: goto L_8034AC6;
    case 0x8034AC8u: goto L_8034AC8;
    case 0x8034ACAu: goto L_8034ACA;
    case 0x8034ACCu: goto L_8034ACC;
    case 0x8034ACEu: goto L_8034ACE;
    case 0x8034AD0u: goto L_8034AD0;
    case 0x8034AD2u: goto L_8034AD2;
    case 0x8034AD4u: goto L_8034AD4;
    case 0x8034AD6u: goto L_8034AD6;
    case 0x8034AD8u: goto L_8034AD8;
    case 0x8034ADAu: goto L_8034ADA;
    case 0x8034ADCu: goto L_8034ADC;
    case 0x8034ADEu: goto L_8034ADE;
    case 0x8034AE0u: goto L_8034AE0;
    case 0x8034AE2u: goto L_8034AE2;
    case 0x8034AE4u: goto L_8034AE4;
    case 0x8034AE6u: goto L_8034AE6;
    case 0x8034AE8u: goto L_8034AE8;
    case 0x8034AEAu: goto L_8034AEA;
    case 0x8034AECu: goto L_8034AEC;
    case 0x8034AEEu: goto L_8034AEE;
    case 0x8034AF0u: goto L_8034AF0;
    case 0x8034AF2u: goto L_8034AF2;
    case 0x8034AF4u: goto L_8034AF4;
    case 0x8034AF6u: goto L_8034AF6;
    case 0x8034AF8u: goto L_8034AF8;
    case 0x8034AFAu: goto L_8034AFA;
    case 0x8034AFCu: goto L_8034AFC;
    case 0x8034AFEu: goto L_8034AFE;
    case 0x8034B00u: goto L_8034B00;
    case 0x8034B02u: goto L_8034B02;
    case 0x8034B04u: goto L_8034B04;
    case 0x8034B06u: goto L_8034B06;
    case 0x8034B08u: goto L_8034B08;
    case 0x8034B0Au: goto L_8034B0A;
    case 0x8034B0Cu: goto L_8034B0C;
    case 0x8034B0Eu: goto L_8034B0E;
    case 0x8034B10u: goto L_8034B10;
    case 0x8034B12u: goto L_8034B12;
    case 0x8034B14u: goto L_8034B14;
    case 0x8034B16u: goto L_8034B16;
    case 0x8034B18u: goto L_8034B18;
    case 0x8034B1Au: goto L_8034B1A;
    default: goto bad;
    }
L_8034A8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034A8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034A90: cyc -= 2; r0 = rd8(r4 + 14);
L_8034A92: cyc -= 2; CMP(r0, 0x0u);
L_8034A94: cyc -= 2; if (fz) goto L_8034A9A;
L_8034A96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8034A98: cyc -= 2; goto L_8034AB4;
L_8034A9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034A9C: cyc -= 2; r14 = 0x8003AA0u;
L_8034A9E: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8034AA1u; pc = t & ~1u; goto out; }
L_8034AA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034AA2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8034AA4: cyc -= 2; r1 = rd8(r0 + 0);
L_8034AA6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8034AA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8034AAA: cyc -= 2; CMP(r0, 0x0u);
L_8034AAC: cyc -= 2; if (fz) goto L_8034AB6;
L_8034AAE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034AB0: cyc -= 2; w8(r4 + 12, r0);
L_8034AB2: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8034AB4: cyc -= 2; w8(r4 + 14, r0);
L_8034AB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034AB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8034ABA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034ABC: cyc -= 2; r0 = rd8(r4 + 14);
L_8034ABE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8034AC0: cyc -= 2; w8(r4 + 14, r0);
L_8034AC2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034AC4: cyc -= 2; CMP(r0, 0x0u);
L_8034AC6: cyc -= 2; if (!fz) goto L_8034AD8;
L_8034AC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8034ACA: cyc -= 2; w8(r4 + 12, r0);
L_8034ACC: cyc -= 2; r1 = rd8(r4 + 10);
L_8034ACE: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8034AD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034AD2: cyc -= 2; r14 = 0x8003AD6u;
L_8034AD4: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8034AD7u; pc = t & ~1u; goto out; }
L_8034AD6: cyc -= 2; goto L_8034B1A;
L_8034AD8: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8034ADA: cyc -= 2; r14 = 0x80A6ADEu;
L_8034ADC: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8034ADFu; pc = t & ~1u; goto out; }
L_8034ADE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034AE0: cyc -= 2; CMP(r5, 0x0u);
L_8034AE2: cyc -= 2; if (fz) goto L_8034B1A;
L_8034AE4: cyc -= 2; r0 = rd8(r4 + 10);
L_8034AE6: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8034AE8: cyc -= 2; w8(r5 + 10, r0);
L_8034AEA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034AEC: cyc -= 2; CMP(r0, 0x0u);
L_8034AEE: cyc -= 2; if (!fz) goto L_8034AF8;
L_8034AF0: cyc -= 2; r1 = rd8(r4 + 14);
L_8034AF2: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8034AF4: cyc -= 2; SUBS(r0, r0, r1);
L_8034AF6: cyc -= 2; goto L_8034AFC;
L_8034AF8: cyc -= 2; r0 = rd8(r4 + 14);
L_8034AFA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8034AFC: cyc -= 2; w8(r5 + 21, r0);
L_8034AFE: cyc -= 2; r0 = rd8(r5 + 10);
L_8034B00: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8034B02: cyc -= 2; r1 = 0x80CE4B0u;
L_8034B04: cyc -= 2; ADDS(r0, r0, r1);
L_8034B06: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034B08: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8034B0A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8034B0C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8034B0E: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8034B10: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8034B12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034B14: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8034B16: cyc -= 2; r14 = 0x806EB1Au;
L_8034B18: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8034B1Bu; pc = t & ~1u; goto out; }
L_8034B1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034B1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1664(void)
{
    REGS();
    switch (pc) {
    case 0x8034B20u: goto L_8034B20;
    case 0x8034B22u: goto L_8034B22;
    case 0x8034B24u: goto L_8034B24;
    case 0x8034B26u: goto L_8034B26;
    case 0x8034B28u: goto L_8034B28;
    case 0x8034B2Au: goto L_8034B2A;
    case 0x8034B2Cu: goto L_8034B2C;
    case 0x8034B2Eu: goto L_8034B2E;
    case 0x8034B30u: goto L_8034B30;
    case 0x8034B32u: goto L_8034B32;
    case 0x8034B34u: goto L_8034B34;
    case 0x8034B36u: goto L_8034B36;
    case 0x8034B38u: goto L_8034B38;
    case 0x8034B3Au: goto L_8034B3A;
    case 0x8034B3Cu: goto L_8034B3C;
    case 0x8034B3Eu: goto L_8034B3E;
    case 0x8034B40u: goto L_8034B40;
    case 0x8034B42u: goto L_8034B42;
    case 0x8034B44u: goto L_8034B44;
    default: goto bad;
    }
L_8034B20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034B22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034B24: cyc -= 2; r14 = 0x8003B28u;
L_8034B26: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x8034B29u; pc = t & ~1u; goto out; }
L_8034B28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034B2A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8034B2C: cyc -= 2; r1 = rd8(r0 + 0);
L_8034B2E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8034B30: cyc -= 2; r0 &= r1; NZ(r0);
L_8034B32: cyc -= 2; CMP(r0, 0x0u);
L_8034B34: cyc -= 2; if (fz) goto L_8034B44;
L_8034B36: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034B38: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8034B3A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8034B3C: cyc -= 2; w16(r0 + 0, r1);
L_8034B3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034B40: cyc -= 2; r14 = 0x805DB44u;
L_8034B42: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8034B45u; pc = t & ~1u; goto out; }
L_8034B44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034B46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1665(void)
{
    REGS();
    switch (pc) {
    case 0x8034B48u: goto L_8034B48;
    case 0x8034B4Au: goto L_8034B4A;
    case 0x8034B4Cu: goto L_8034B4C;
    case 0x8034B4Eu: goto L_8034B4E;
    case 0x8034B50u: goto L_8034B50;
    case 0x8034B52u: goto L_8034B52;
    case 0x8034B54u: goto L_8034B54;
    case 0x8034B56u: goto L_8034B56;
    case 0x8034B58u: goto L_8034B58;
    case 0x8034B5Au: goto L_8034B5A;
    case 0x8034B5Cu: goto L_8034B5C;
    case 0x8034B5Eu: goto L_8034B5E;
    case 0x8034B60u: goto L_8034B60;
    case 0x8034B62u: goto L_8034B62;
    case 0x8034B64u: goto L_8034B64;
    case 0x8034B66u: goto L_8034B66;
    case 0x8034B68u: goto L_8034B68;
    case 0x8034B6Au: goto L_8034B6A;
    case 0x8034B6Cu: goto L_8034B6C;
    case 0x8034B6Eu: goto L_8034B6E;
    case 0x8034B70u: goto L_8034B70;
    case 0x8034B72u: goto L_8034B72;
    case 0x8034B74u: goto L_8034B74;
    case 0x8034B76u: goto L_8034B76;
    case 0x8034B78u: goto L_8034B78;
    case 0x8034B7Au: goto L_8034B7A;
    case 0x8034B7Cu: goto L_8034B7C;
    case 0x8034B7Eu: goto L_8034B7E;
    default: goto bad;
    }
L_8034B48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034B4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034B4C: cyc -= 2; r0 = rd8(r4 + 12);
L_8034B4E: cyc -= 2; CMP(r0, 0x0u);
L_8034B50: cyc -= 2; if (!fz) goto L_8034B5E;
L_8034B52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034B54: cyc -= 2; w8(r4 + 12, r0);
L_8034B56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034B58: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8034B5A: cyc -= 2; r14 = 0x8003B5Eu;
L_8034B5C: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8034B5Fu; pc = t & ~1u; goto out; }
L_8034B5E: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034B60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034B62: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034B64: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8034B66: cyc -= 2; r14 = 0x806EB6Au;
L_8034B68: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8034B6Bu; pc = t & ~1u; goto out; }
L_8034B6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034B6C: cyc -= 2; r14 = 0x8003B70u;
L_8034B6E: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8034B71u; pc = t & ~1u; goto out; }
L_8034B70: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8034B72: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8034B74: cyc -= 2; CMP(r0, 0x0u);
L_8034B76: cyc -= 2; if (!fz) goto L_8034B7E;
L_8034B78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034B7A: cyc -= 2; r14 = 0x8034B7Eu;
L_8034B7C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8034B7Fu; pc = t & ~1u; goto out; }
L_8034B7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034B80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1666(void)
{
    REGS();
    switch (pc) {
    case 0x8034B80u: goto L_8034B80;
    case 0x8034B82u: goto L_8034B82;
    case 0x8034B84u: goto L_8034B84;
    case 0x8034B86u: goto L_8034B86;
    case 0x8034B88u: goto L_8034B88;
    case 0x8034B8Au: goto L_8034B8A;
    case 0x8034B8Cu: goto L_8034B8C;
    case 0x8034B8Eu: goto L_8034B8E;
    case 0x8034B90u: goto L_8034B90;
    case 0x8034B92u: goto L_8034B92;
    case 0x8034B94u: goto L_8034B94;
    case 0x8034B96u: goto L_8034B96;
    case 0x8034B98u: goto L_8034B98;
    case 0x8034B9Au: goto L_8034B9A;
    case 0x8034B9Cu: goto L_8034B9C;
    case 0x8034B9Eu: goto L_8034B9E;
    case 0x8034BA0u: goto L_8034BA0;
    case 0x8034BA2u: goto L_8034BA2;
    case 0x8034BA4u: goto L_8034BA4;
    case 0x8034BA6u: goto L_8034BA6;
    case 0x8034BA8u: goto L_8034BA8;
    case 0x8034BAAu: goto L_8034BAA;
    case 0x8034BACu: goto L_8034BAC;
    case 0x8034BAEu: goto L_8034BAE;
    case 0x8034BB0u: goto L_8034BB0;
    case 0x8034BB2u: goto L_8034BB2;
    case 0x8034BB4u: goto L_8034BB4;
    case 0x8034BB6u: goto L_8034BB6;
    case 0x8034BB8u: goto L_8034BB8;
    case 0x8034BBAu: goto L_8034BBA;
    case 0x8034BBCu: goto L_8034BBC;
    case 0x8034BBEu: goto L_8034BBE;
    case 0x8034BC0u: goto L_8034BC0;
    default: goto bad;
    }
L_8034B80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034B82: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8034B84: cyc -= 2; r0 = 0x3003F80u;
L_8034B86: cyc -= 2; r0 = ldr32(r0 + 48);
L_8034B88: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8034B8A: cyc -= 2; r0 &= r1; NZ(r0);
L_8034B8C: cyc -= 2; CMP(r0, 0x0u);
L_8034B8E: cyc -= 2; if (fz) { pc = 0x8034BDAu; goto out; }
L_8034B90: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8034B92: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8034B94: cyc -= 2; r2 = 0x3000BF0u;
L_8034B96: cyc -= 2; r1 = ldr16(r2 + 6);
L_8034B98: cyc -= 2; SUBS(r0, r0, r1);
L_8034B9A: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8034B9C: cyc -= 2; r1 = ldrsh(r3 + r4);
L_8034B9E: cyc -= 2; r2 = ldr16(r2 + 8);
L_8034BA0: cyc -= 2; SUBS(r1, r1, r2);
L_8034BA2: cyc -= 2; ADDS(r1, r1, 0xDu);
L_8034BA4: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8034BA6: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8034BA8: cyc -= 2; r14 = 0x8001BACu;
L_8034BAA: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x8034BADu; pc = t & ~1u; goto out; }
L_8034BAC: cyc -= 2; CMP(r0, 0x0u);
L_8034BAE: cyc -= 2; if (fz) { pc = 0x8034BDAu; goto out; }
L_8034BB0: cyc -= 2; r0 = 0x30010A0u;
L_8034BB2: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034BB4: cyc -= 2; r0 = rd8(r0 + 0);
L_8034BB6: cyc -= 2; CMP(r0, 0x3Cu);
L_8034BB8: cyc -= 2; if (!fc || fz) { pc = 0x8034BD4u; goto out; }
L_8034BBA: cyc -= 2; r0 = 0x80CE4B4u;
L_8034BBC: cyc -= 2; r14 = 0x807FBC0u;
L_8034BBE: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8034BC1u; pc = t & ~1u; goto out; }
L_8034BC0: cyc -= 2; { pc = 0x8034BDAu; goto out; }
    pc = 0x8034BC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1667(void)
{
    REGS();
    switch (pc) {
    case 0x8034BD4u: goto L_8034BD4;
    case 0x8034BD6u: goto L_8034BD6;
    case 0x8034BD8u: goto L_8034BD8;
    case 0x8034BDAu: goto L_8034BDA;
    default: goto bad;
    }
L_8034BD4: cyc -= 2; r0 = 0x80CE4C8u;
L_8034BD6: cyc -= 2; r14 = 0x807FBDAu;
L_8034BD8: cyc -= 2; { u32 t = r14 + 1606; r14 = 0x8034BDBu; pc = t & ~1u; goto out; }
L_8034BDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034BDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1668(void)
{
    REGS();
    switch (pc) {
    case 0x8034BE0u: goto L_8034BE0;
    case 0x8034BE2u: goto L_8034BE2;
    case 0x8034BE4u: goto L_8034BE4;
    case 0x8034BE6u: goto L_8034BE6;
    case 0x8034BE8u: goto L_8034BE8;
    case 0x8034BEAu: goto L_8034BEA;
    case 0x8034BECu: goto L_8034BEC;
    case 0x8034BEEu: goto L_8034BEE;
    case 0x8034BF0u: goto L_8034BF0;
    case 0x8034BF2u: goto L_8034BF2;
    case 0x8034BF4u: goto L_8034BF4;
    case 0x8034BF6u: goto L_8034BF6;
    default: goto bad;
    }
L_8034BE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8034BE2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034BE4: cyc -= 2; r4 = 0x80CE5BCu;
L_8034BE6: cyc -= 2; r14 = 0x8001BEAu;
L_8034BE8: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8034BEBu; pc = t & ~1u; goto out; }
L_8034BEA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8034BEC: cyc -= 2; ADDS(r0, r0, r4);
L_8034BEE: cyc -= 2; r1 = ldr32(r0 + 0);
L_8034BF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034BF2: cyc -= 2; r14 = 0x8000BF6u;
L_8034BF4: cyc -= 2; { u32 t = r14 + 838; r14 = 0x8034BF7u; pc = t & ~1u; goto out; }
L_8034BF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034BF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1669(void)
{
    REGS();
    switch (pc) {
    case 0x8034BFCu: goto L_8034BFC;
    case 0x8034BFEu: goto L_8034BFE;
    case 0x8034C00u: goto L_8034C00;
    case 0x8034C02u: goto L_8034C02;
    case 0x8034C04u: goto L_8034C04;
    case 0x8034C06u: goto L_8034C06;
    case 0x8034C08u: goto L_8034C08;
    case 0x8034C0Au: goto L_8034C0A;
    case 0x8034C0Cu: goto L_8034C0C;
    case 0x8034C0Eu: goto L_8034C0E;
    case 0x8034C10u: goto L_8034C10;
    case 0x8034C12u: goto L_8034C12;
    case 0x8034C14u: goto L_8034C14;
    case 0x8034C16u: goto L_8034C16;
    default: goto bad;
    }
L_8034BFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034BFE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034C00: cyc -= 2; r0 = rd8(r2 + 10);
L_8034C02: cyc -= 2; CMP(r0, 0x2u);
L_8034C04: cyc -= 2; if (fz) { pc = 0x8034C1Cu; goto out; }
L_8034C06: cyc -= 2; r0 = 0x80CE5D0u;
L_8034C08: cyc -= 2; r1 = rd8(r2 + 12);
L_8034C0A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8034C0C: cyc -= 2; ADDS(r1, r1, r0);
L_8034C0E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8034C10: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8034C12: cyc -= 2; r14 = 0x8000C16u;
L_8034C14: cyc -= 2; { u32 t = r14 + 806; r14 = 0x8034C17u; pc = t & ~1u; goto out; }
L_8034C16: cyc -= 2; { pc = 0x8034C22u; goto out; }
    pc = 0x8034C18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1670(void)
{
    REGS();
    switch (pc) {
    case 0x8034C1Cu: goto L_8034C1C;
    case 0x8034C1Eu: goto L_8034C1E;
    case 0x8034C20u: goto L_8034C20;
    case 0x8034C22u: goto L_8034C22;
    case 0x8034C24u: goto L_8034C24;
    case 0x8034C26u: goto L_8034C26;
    case 0x8034C28u: goto L_8034C28;
    case 0x8034C2Au: goto L_8034C2A;
    case 0x8034C2Cu: goto L_8034C2C;
    case 0x8034C2Eu: goto L_8034C2E;
    case 0x8034C30u: goto L_8034C30;
    case 0x8034C32u: goto L_8034C32;
    case 0x8034C34u: goto L_8034C34;
    default: goto bad;
    }
L_8034C1C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8034C1E: cyc -= 2; r14 = 0x8034C22u;
L_8034C20: cyc -= 2; { u32 t = r14 + 374; r14 = 0x8034C23u; pc = t & ~1u; goto out; }
L_8034C22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034C24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034C26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034C28: cyc -= 2; r14 = 0x8034C2Cu;
L_8034C2A: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8034C2Du; pc = t & ~1u; goto out; }
L_8034C2C: cyc -= 2; r1 = 0x80CE5BCu;
L_8034C2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034C30: cyc -= 2; r14 = 0x8049C34u;
L_8034C32: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8034C35u; pc = t & ~1u; goto out; }
L_8034C34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1671(void)
{
    REGS();
    switch (pc) {
    case 0x8034C3Cu: goto L_8034C3C;
    case 0x8034C3Eu: goto L_8034C3E;
    case 0x8034C40u: goto L_8034C40;
    case 0x8034C42u: goto L_8034C42;
    case 0x8034C44u: goto L_8034C44;
    case 0x8034C46u: goto L_8034C46;
    case 0x8034C48u: goto L_8034C48;
    case 0x8034C4Au: goto L_8034C4A;
    case 0x8034C4Cu: goto L_8034C4C;
    case 0x8034C4Eu: goto L_8034C4E;
    case 0x8034C50u: goto L_8034C50;
    case 0x8034C52u: goto L_8034C52;
    case 0x8034C54u: goto L_8034C54;
    case 0x8034C56u: goto L_8034C56;
    case 0x8034C58u: goto L_8034C58;
    case 0x8034C5Au: goto L_8034C5A;
    case 0x8034C5Cu: goto L_8034C5C;
    case 0x8034C5Eu: goto L_8034C5E;
    case 0x8034C60u: goto L_8034C60;
    case 0x8034C62u: goto L_8034C62;
    case 0x8034C64u: goto L_8034C64;
    case 0x8034C66u: goto L_8034C66;
    case 0x8034C68u: goto L_8034C68;
    case 0x8034C6Au: goto L_8034C6A;
    case 0x8034C6Cu: goto L_8034C6C;
    case 0x8034C6Eu: goto L_8034C6E;
    case 0x8034C70u: goto L_8034C70;
    case 0x8034C72u: goto L_8034C72;
    case 0x8034C74u: goto L_8034C74;
    case 0x8034C76u: goto L_8034C76;
    case 0x8034C78u: goto L_8034C78;
    case 0x8034C7Au: goto L_8034C7A;
    case 0x8034C7Cu: goto L_8034C7C;
    case 0x8034C7Eu: goto L_8034C7E;
    case 0x8034C80u: goto L_8034C80;
    case 0x8034C82u: goto L_8034C82;
    case 0x8034C84u: goto L_8034C84;
    case 0x8034C86u: goto L_8034C86;
    case 0x8034C88u: goto L_8034C88;
    case 0x8034C8Au: goto L_8034C8A;
    case 0x8034C8Cu: goto L_8034C8C;
    case 0x8034C8Eu: goto L_8034C8E;
    case 0x8034C90u: goto L_8034C90;
    case 0x8034C92u: goto L_8034C92;
    case 0x8034C94u: goto L_8034C94;
    case 0x8034C96u: goto L_8034C96;
    case 0x8034C98u: goto L_8034C98;
    case 0x8034C9Au: goto L_8034C9A;
    case 0x8034C9Cu: goto L_8034C9C;
    case 0x8034C9Eu: goto L_8034C9E;
    case 0x8034CA0u: goto L_8034CA0;
    case 0x8034CA2u: goto L_8034CA2;
    case 0x8034CA4u: goto L_8034CA4;
    case 0x8034CA6u: goto L_8034CA6;
    case 0x8034CA8u: goto L_8034CA8;
    case 0x8034CAAu: goto L_8034CAA;
    case 0x8034CACu: goto L_8034CAC;
    case 0x8034CAEu: goto L_8034CAE;
    case 0x8034CB0u: goto L_8034CB0;
    case 0x8034CB2u: goto L_8034CB2;
    case 0x8034CB4u: goto L_8034CB4;
    case 0x8034CB6u: goto L_8034CB6;
    case 0x8034CB8u: goto L_8034CB8;
    case 0x8034CBAu: goto L_8034CBA;
    case 0x8034CBCu: goto L_8034CBC;
    case 0x8034CBEu: goto L_8034CBE;
    case 0x8034CC0u: goto L_8034CC0;
    case 0x8034CC2u: goto L_8034CC2;
    default: goto bad;
    }
L_8034C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034C3E: cyc -= 2; r14 = 0x8049C42u;
L_8034C40: cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8034C43u; pc = t & ~1u; goto out; }
L_8034C42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034C44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8034C46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034C48: cyc -= 2; r14 = 0x8034C4Cu;
L_8034C4A: cyc -= 2; { u32 t = r14 + 952; r14 = 0x8034C4Du; pc = t & ~1u; goto out; }
L_8034C4C: cyc -= 2; CMP(r0, 0x0u);
L_8034C4E: cyc -= 2; if (fz) goto L_8034CC2;
L_8034C50: cyc -= 2; r0 = rd8(r5 + 10);
L_8034C52: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8034C54: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034C56: cyc -= 2; w8(r5 + 12, r0);
L_8034C58: cyc -= 2; w8(r5 + 15, r1);
L_8034C5A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8034C5C: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8034C5E: cyc -= 2; r1 = rd8(r2 + 0);
L_8034C60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034C62: cyc -= 2; r0 |= r1; NZ(r0);
L_8034C64: cyc -= 2; w8(r2 + 0, r0);
L_8034C66: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8034C68: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8034C6A: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8034C6C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8034C6E: cyc -= 2; w16(r1 + 0, r0);
L_8034C70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034C72: cyc -= 2; r14 = 0x8034C76u;
L_8034C74: cyc -= 2; { u32 t = r14 + 634; r14 = 0x8034C77u; pc = t & ~1u; goto out; }
L_8034C76: cyc -= 2; r1 = rd8(r5 + 10);
L_8034C78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034C7A: cyc -= 2; r14 = 0x8003C7Eu;
L_8034C7C: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8034C7Fu; pc = t & ~1u; goto out; }
L_8034C7E: cyc -= 2; r0 = 0x4022u;
L_8034C80: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8034C82: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8034C84: cyc -= 2; r3 = 0x3000BF0u;
L_8034C86: cyc -= 2; r2 = ldr16(r3 + 6);
L_8034C88: cyc -= 2; SUBS(r1, r1, r2);
L_8034C8A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8034C8C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8034C8E: cyc -= 2; r1 &= r4; NZ(r1);
L_8034C90: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8034C92: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8034C94: cyc -= 2; r3 = ldr16(r3 + 8);
L_8034C96: cyc -= 2; SUBS(r2, r2, r3);
L_8034C98: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8034C9A: cyc -= 2; r2 &= r4; NZ(r2);
L_8034C9C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8034C9E: cyc -= 2; r1 |= r2; NZ(r1);
L_8034CA0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8034CA2: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8034CA4: cyc -= 2; r2 = rd8(r2 + 0);
L_8034CA6: cyc -= 2; r14 = 0x7FFFCAAu;
L_8034CA8: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8034CABu; pc = t & ~1u; goto out; }
L_8034CAA: cyc -= 2; r0 = 0x37u; NZ(r0);
L_8034CAC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8034CAE: cyc -= 2; r14 = 0x8049CB2u;
L_8034CB0: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8034CB3u; pc = t & ~1u; goto out; }
L_8034CB2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8034CB4: cyc -= 2; CMP(r1, 0x0u);
L_8034CB6: cyc -= 2; if (fz) goto L_8034CC2;
L_8034CB8: cyc -= 2; w32(r5 + 84, r1);
L_8034CBA: cyc -= 2; w32(r1 + 80, r5);
L_8034CBC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034CBE: cyc -= 2; r14 = 0x806ECC2u;
L_8034CC0: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8034CC3u; pc = t & ~1u; goto out; }
L_8034CC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034CC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1672(void)
{
    REGS();
    switch (pc) {
    case 0x8034CCCu: goto L_8034CCC;
    case 0x8034CCEu: goto L_8034CCE;
    case 0x8034CD0u: goto L_8034CD0;
    case 0x8034CD2u: goto L_8034CD2;
    case 0x8034CD4u: goto L_8034CD4;
    case 0x8034CD6u: goto L_8034CD6;
    case 0x8034CD8u: goto L_8034CD8;
    case 0x8034CDAu: goto L_8034CDA;
    case 0x8034CDCu: goto L_8034CDC;
    case 0x8034CDEu: goto L_8034CDE;
    case 0x8034CE0u: goto L_8034CE0;
    case 0x8034CE2u: goto L_8034CE2;
    case 0x8034CE4u: goto L_8034CE4;
    case 0x8034CE6u: goto L_8034CE6;
    case 0x8034CE8u: goto L_8034CE8;
    case 0x8034CEAu: goto L_8034CEA;
    case 0x8034CECu: goto L_8034CEC;
    case 0x8034CEEu: goto L_8034CEE;
    case 0x8034CF0u: goto L_8034CF0;
    case 0x8034CF2u: goto L_8034CF2;
    case 0x8034CF4u: goto L_8034CF4;
    case 0x8034CF6u: goto L_8034CF6;
    case 0x8034CF8u: goto L_8034CF8;
    case 0x8034CFAu: goto L_8034CFA;
    case 0x8034CFCu: goto L_8034CFC;
    case 0x8034CFEu: goto L_8034CFE;
    case 0x8034D00u: goto L_8034D00;
    case 0x8034D02u: goto L_8034D02;
    case 0x8034D04u: goto L_8034D04;
    case 0x8034D06u: goto L_8034D06;
    case 0x8034D08u: goto L_8034D08;
    case 0x8034D0Au: goto L_8034D0A;
    case 0x8034D0Cu: goto L_8034D0C;
    case 0x8034D0Eu: goto L_8034D0E;
    case 0x8034D10u: goto L_8034D10;
    case 0x8034D12u: goto L_8034D12;
    case 0x8034D14u: goto L_8034D14;
    case 0x8034D16u: goto L_8034D16;
    case 0x8034D18u: goto L_8034D18;
    case 0x8034D1Au: goto L_8034D1A;
    case 0x8034D1Cu: goto L_8034D1C;
    case 0x8034D1Eu: goto L_8034D1E;
    case 0x8034D20u: goto L_8034D20;
    case 0x8034D22u: goto L_8034D22;
    case 0x8034D24u: goto L_8034D24;
    case 0x8034D26u: goto L_8034D26;
    case 0x8034D28u: goto L_8034D28;
    case 0x8034D2Au: goto L_8034D2A;
    case 0x8034D2Cu: goto L_8034D2C;
    case 0x8034D2Eu: goto L_8034D2E;
    case 0x8034D30u: goto L_8034D30;
    case 0x8034D32u: goto L_8034D32;
    case 0x8034D34u: goto L_8034D34;
    default: goto bad;
    }
L_8034CCC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8034CCE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034CD0: cyc -= 2; r14 = 0x8003CD4u;
L_8034CD2: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8034CD5u; pc = t & ~1u; goto out; }
L_8034CD4: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8034CD6: cyc -= 2; ADDS(r6, r6, 0x78u);
L_8034CD8: cyc -= 2; r0 = ldr16(r6 + 0);
L_8034CDA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8034CDC: cyc -= 2; w16(r6 + 0, r0);
L_8034CDE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8034CE0: cyc -= 2; CMP(r0, 0x0u);
L_8034CE2: cyc -= 2; if (!fz) { pc = 0x8034D44u; goto out; }
L_8034CE4: cyc -= 2; r0 = rd8(r5 + 15);
L_8034CE6: cyc -= 2; CMP(r0, 0x7u);
L_8034CE8: cyc -= 2; if (fc && !fz) { pc = 0x8034D3Cu; goto out; }
L_8034CEA: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_8034CEC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034CEE: cyc -= 2; r14 = 0x8049CF2u;
L_8034CF0: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x8034CF3u; pc = t & ~1u; goto out; }
L_8034CF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034CF4: cyc -= 2; CMP(r4, 0x0u);
L_8034CF6: cyc -= 2; if (fz) { pc = 0x8034D3Cu; goto out; }
L_8034CF8: cyc -= 2; r14 = 0x8000CFCu;
L_8034CFA: cyc -= 2; { u32 t = r14 + 412; r14 = 0x8034CFDu; pc = t & ~1u; goto out; }
L_8034CFC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8034CFE: cyc -= 2; r14 = 0x8000D02u;
L_8034D00: cyc -= 2; { u32 t = r14 + 558; r14 = 0x8034D03u; pc = t & ~1u; goto out; }
L_8034D02: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8034D04: cyc -= 2; w8(r4 + 21, r0);
L_8034D06: cyc -= 2; r1 = 0x3000BF0u;
L_8034D08: cyc -= 2; r0 = ldr16(r1 + 30);
L_8034D0A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8034D0C: cyc -= 2; r2 = ldr16(r1 + 6);
L_8034D0E: cyc -= 2; ADDS(r0, r0, r2);
L_8034D10: cyc -= 2; w16(r4 + 46, r0);
L_8034D12: cyc -= 2; r0 = ldr16(r1 + 8);
L_8034D14: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8034D16: cyc -= 2; w16(r4 + 50, r0);
L_8034D18: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034D1A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8034D1C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8034D1E: cyc -= 2; w8(r1 + 0, r0);
L_8034D20: cyc -= 2; w32(r4 + 80, r5);
L_8034D22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034D24: cyc -= 2; r14 = 0x8015D28u;
L_8034D26: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x8034D29u; pc = t & ~1u; goto out; }
L_8034D28: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8034D2A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8034D2C: cyc -= 2; w16(r6 + 0, r0);
L_8034D2E: cyc -= 2; r0 = rd8(r5 + 15);
L_8034D30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8034D32: cyc -= 2; w8(r5 + 15, r0);
L_8034D34: cyc -= 2; { pc = 0x8034D44u; goto out; }
    pc = 0x8034D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1673(void)
{
    REGS();
    switch (pc) {
    case 0x8034D3Cu: goto L_8034D3C;
    case 0x8034D3Eu: goto L_8034D3E;
    case 0x8034D40u: goto L_8034D40;
    case 0x8034D42u: goto L_8034D42;
    case 0x8034D44u: goto L_8034D44;
    default: goto bad;
    }
L_8034D3C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8034D3E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8034D40: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8034D42: cyc -= 2; w16(r1 + 0, r0);
L_8034D44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034D46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1674(void)
{
    REGS();
    switch (pc) {
    case 0x8034D48u: goto L_8034D48;
    case 0x8034D4Au: goto L_8034D4A;
    case 0x8034D4Cu: goto L_8034D4C;
    case 0x8034D4Eu: goto L_8034D4E;
    case 0x8034D50u: goto L_8034D50;
    case 0x8034D52u: goto L_8034D52;
    case 0x8034D54u: goto L_8034D54;
    case 0x8034D56u: goto L_8034D56;
    case 0x8034D58u: goto L_8034D58;
    case 0x8034D5Au: goto L_8034D5A;
    case 0x8034D5Cu: goto L_8034D5C;
    case 0x8034D5Eu: goto L_8034D5E;
    case 0x8034D60u: goto L_8034D60;
    case 0x8034D62u: goto L_8034D62;
    case 0x8034D64u: goto L_8034D64;
    case 0x8034D66u: goto L_8034D66;
    case 0x8034D68u: goto L_8034D68;
    case 0x8034D6Au: goto L_8034D6A;
    case 0x8034D6Cu: goto L_8034D6C;
    case 0x8034D6Eu: goto L_8034D6E;
    case 0x8034D70u: goto L_8034D70;
    case 0x8034D72u: goto L_8034D72;
    case 0x8034D74u: goto L_8034D74;
    case 0x8034D76u: goto L_8034D76;
    case 0x8034D78u: goto L_8034D78;
    case 0x8034D7Au: goto L_8034D7A;
    case 0x8034D7Cu: goto L_8034D7C;
    case 0x8034D7Eu: goto L_8034D7E;
    case 0x8034D80u: goto L_8034D80;
    case 0x8034D82u: goto L_8034D82;
    case 0x8034D84u: goto L_8034D84;
    case 0x8034D86u: goto L_8034D86;
    case 0x8034D88u: goto L_8034D88;
    case 0x8034D8Au: goto L_8034D8A;
    case 0x8034D8Cu: goto L_8034D8C;
    case 0x8034D8Eu: goto L_8034D8E;
    default: goto bad;
    }
L_8034D48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8034D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034D4C: cyc -= 2; r0 = 0x30010A0u;
L_8034D4E: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034D50: cyc -= 2; r0 = rd8(r0 + 0);
L_8034D52: cyc -= 2; CMP(r0, 0x0u);
L_8034D54: cyc -= 2; if (!fz) goto L_8034D8E;
L_8034D56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034D58: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8034D5A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034D5C: cyc -= 2; r14 = 0x80A1D60u;
L_8034D5E: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8034D61u; pc = t & ~1u; goto out; }
L_8034D60: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8034D62: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8034D64: cyc -= 2; r2 = 0x3000BF0u;
L_8034D66: cyc -= 2; r1 = ldr16(r2 + 6);
L_8034D68: cyc -= 2; SUBS(r0, r0, r1);
L_8034D6A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8034D6C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8034D6E: cyc -= 2; r0 &= r3; NZ(r0);
L_8034D70: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8034D72: cyc -= 2; r1 = ldrsh(r4 + r5);
L_8034D74: cyc -= 2; r2 = ldr16(r2 + 8);
L_8034D76: cyc -= 2; SUBS(r1, r1, r2);
L_8034D78: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8034D7A: cyc -= 2; r1 &= r3; NZ(r1);
L_8034D7C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8034D7E: cyc -= 2; r0 |= r1; NZ(r0);
L_8034D80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034D82: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8034D84: cyc -= 2; r1 = rd8(r1 + 0);
L_8034D86: cyc -= 2; r14 = 0x807AD8Au;
L_8034D88: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8034D8Bu; pc = t & ~1u; goto out; }
L_8034D8A: cyc -= 2; r14 = 0x805DD8Eu;
L_8034D8C: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8034D8Fu; pc = t & ~1u; goto out; }
L_8034D8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034D90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1675(void)
{
    REGS();
    switch (pc) {
    case 0x8034D98u: goto L_8034D98;
    case 0x8034D9Au: goto L_8034D9A;
    case 0x8034D9Cu: goto L_8034D9C;
    case 0x8034D9Eu: goto L_8034D9E;
    case 0x8034DA0u: goto L_8034DA0;
    case 0x8034DA2u: goto L_8034DA2;
    case 0x8034DA4u: goto L_8034DA4;
    case 0x8034DA6u: goto L_8034DA6;
    case 0x8034DA8u: goto L_8034DA8;
    default: goto bad;
    }
L_8034D98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034D9A: cyc -= 2; r2 = 0x80CE5DCu;
L_8034D9C: cyc -= 2; r1 = rd8(r0 + 12);
L_8034D9E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8034DA0: cyc -= 2; ADDS(r1, r1, r2);
L_8034DA2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8034DA4: cyc -= 2; r14 = 0x8000DA8u;
L_8034DA6: cyc -= 2; { u32 t = r14 + 404; r14 = 0x8034DA9u; pc = t & ~1u; goto out; }
L_8034DA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034DAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1676(void)
{
    REGS();
    switch (pc) {
    case 0x8034DB0u: goto L_8034DB0;
    case 0x8034DB2u: goto L_8034DB2;
    case 0x8034DB4u: goto L_8034DB4;
    case 0x8034DB6u: goto L_8034DB6;
    case 0x8034DB8u: goto L_8034DB8;
    case 0x8034DBAu: goto L_8034DBA;
    case 0x8034DBCu: goto L_8034DBC;
    case 0x8034DBEu: goto L_8034DBE;
    case 0x8034DC0u: goto L_8034DC0;
    case 0x8034DC2u: goto L_8034DC2;
    case 0x8034DC4u: goto L_8034DC4;
    case 0x8034DC6u: goto L_8034DC6;
    case 0x8034DC8u: goto L_8034DC8;
    case 0x8034DCAu: goto L_8034DCA;
    case 0x8034DCCu: goto L_8034DCC;
    case 0x8034DCEu: goto L_8034DCE;
    case 0x8034DD0u: goto L_8034DD0;
    case 0x8034DD2u: goto L_8034DD2;
    case 0x8034DD4u: goto L_8034DD4;
    case 0x8034DD6u: goto L_8034DD6;
    case 0x8034DD8u: goto L_8034DD8;
    case 0x8034DDAu: goto L_8034DDA;
    case 0x8034DDCu: goto L_8034DDC;
    case 0x8034DDEu: goto L_8034DDE;
    case 0x8034DE0u: goto L_8034DE0;
    case 0x8034DE2u: goto L_8034DE2;
    case 0x8034DE4u: goto L_8034DE4;
    default: goto bad;
    }
L_8034DB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034DB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034DB4: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034DB6: cyc -= 2; r0 = rd8(r0 + 10);
L_8034DB8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8034DBA: cyc -= 2; w8(r4 + 12, r0);
L_8034DBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034DBE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8034DC0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034DC2: cyc -= 2; w8(r1 + 0, r0);
L_8034DC4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8034DC6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8034DC8: cyc -= 2; r0 = rd8(r2 + 0);
L_8034DCA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8034DCC: cyc -= 2; r0 |= r1; NZ(r0);
L_8034DCE: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8034DD0: cyc -= 2; SUBS(r1, 0u, r1);
L_8034DD2: cyc -= 2; r0 &= r1; NZ(r0);
L_8034DD4: cyc -= 2; w8(r2 + 0, r0);
L_8034DD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034DD8: cyc -= 2; r14 = 0x8015DDCu;
L_8034DDA: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x8034DDDu; pc = t & ~1u; goto out; }
L_8034DDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034DDE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8034DE0: cyc -= 2; r14 = 0x8003DE4u;
L_8034DE2: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x8034DE5u; pc = t & ~1u; goto out; }
L_8034DE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1677(void)
{
    REGS();
    switch (pc) {
    case 0x8034DE8u: goto L_8034DE8;
    case 0x8034DEAu: goto L_8034DEA;
    case 0x8034DECu: goto L_8034DEC;
    case 0x8034DEEu: goto L_8034DEE;
    case 0x8034DF0u: goto L_8034DF0;
    case 0x8034DF2u: goto L_8034DF2;
    case 0x8034DF4u: goto L_8034DF4;
    case 0x8034DF6u: goto L_8034DF6;
    case 0x8034DF8u: goto L_8034DF8;
    case 0x8034DFAu: goto L_8034DFA;
    case 0x8034DFCu: goto L_8034DFC;
    case 0x8034DFEu: goto L_8034DFE;
    case 0x8034E00u: goto L_8034E00;
    case 0x8034E02u: goto L_8034E02;
    case 0x8034E04u: goto L_8034E04;
    case 0x8034E06u: goto L_8034E06;
    case 0x8034E08u: goto L_8034E08;
    case 0x8034E0Au: goto L_8034E0A;
    case 0x8034E0Cu: goto L_8034E0C;
    case 0x8034E0Eu: goto L_8034E0E;
    case 0x8034E10u: goto L_8034E10;
    case 0x8034E12u: goto L_8034E12;
    case 0x8034E14u: goto L_8034E14;
    case 0x8034E16u: goto L_8034E16;
    case 0x8034E18u: goto L_8034E18;
    case 0x8034E1Au: goto L_8034E1A;
    case 0x8034E1Cu: goto L_8034E1C;
    case 0x8034E1Eu: goto L_8034E1E;
    case 0x8034E20u: goto L_8034E20;
    case 0x8034E22u: goto L_8034E22;
    case 0x8034E24u: goto L_8034E24;
    case 0x8034E26u: goto L_8034E26;
    case 0x8034E28u: goto L_8034E28;
    case 0x8034E2Au: goto L_8034E2A;
    case 0x8034E2Cu: goto L_8034E2C;
    case 0x8034E2Eu: goto L_8034E2E;
    default: goto bad;
    }
L_8034DE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034DEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034DEC: cyc -= 2; r0 = ldr32(r4 + 80);
L_8034DEE: cyc -= 2; r0 = ldr32(r0 + 4);
L_8034DF0: cyc -= 2; CMP(r0, 0x0u);
L_8034DF2: cyc -= 2; if (!fz) { pc = 0x8034E3Cu; goto out; }
L_8034DF4: cyc -= 2; r1 = rd8(r4 + 24);
L_8034DF6: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8034DF8: cyc -= 2; CMP(r0, 0x0u);
L_8034DFA: cyc -= 2; if (fz) goto L_8034E0A;
L_8034DFC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8034DFE: cyc -= 2; SUBS(r0, 0u, r0);
L_8034E00: cyc -= 2; r0 &= r1; NZ(r0);
L_8034E02: cyc -= 2; w8(r4 + 24, r0);
L_8034E04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034E06: cyc -= 2; r14 = 0x8034E0Au;
L_8034E08: cyc -= 2; { u32 t = r14 + 662; r14 = 0x8034E0Bu; pc = t & ~1u; goto out; }
L_8034E0A: cyc -= 2; r0 = 0x30010A0u;
L_8034E0C: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034E0E: cyc -= 2; r0 = rd8(r0 + 0);
L_8034E10: cyc -= 2; CMP(r0, 0x0u);
L_8034E12: cyc -= 2; if (!fz) { pc = 0x8034E38u; goto out; }
L_8034E14: cyc -= 2; r14 = 0x8078E18u;
L_8034E16: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x8034E19u; pc = t & ~1u; goto out; }
L_8034E18: cyc -= 2; CMP(r0, 0x0u);
L_8034E1A: cyc -= 2; if (fz) { pc = 0x8034E3Cu; goto out; }
L_8034E1C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8034E1E: cyc -= 2; w8(r4 + 12, r0);
L_8034E20: cyc -= 2; r1 = 0x8012E9Cu;
L_8034E22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034E24: cyc -= 2; r14 = 0x807CE28u;
L_8034E26: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8034E29u; pc = t & ~1u; goto out; }
L_8034E28: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034E2A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8034E2C: cyc -= 2; w32(r1 + 0, r0);
L_8034E2E: cyc -= 2; { pc = 0x8034E3Cu; goto out; }
    pc = 0x8034E30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1678(void)
{
    REGS();
    switch (pc) {
    case 0x8034E38u: goto L_8034E38;
    case 0x8034E3Au: goto L_8034E3A;
    case 0x8034E3Cu: goto L_8034E3C;
    default: goto bad;
    }
L_8034E38: cyc -= 2; r14 = 0x805DE3Cu;
L_8034E3A: cyc -= 2; { u32 t = r14 + 972; r14 = 0x8034E3Du; pc = t & ~1u; goto out; }
L_8034E3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034E3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1679(void)
{
    REGS();
    switch (pc) {
    case 0x8034E40u: goto L_8034E40;
    case 0x8034E42u: goto L_8034E42;
    case 0x8034E44u: goto L_8034E44;
    case 0x8034E46u: goto L_8034E46;
    case 0x8034E48u: goto L_8034E48;
    case 0x8034E4Au: goto L_8034E4A;
    case 0x8034E4Cu: goto L_8034E4C;
    case 0x8034E4Eu: goto L_8034E4E;
    case 0x8034E50u: goto L_8034E50;
    case 0x8034E52u: goto L_8034E52;
    case 0x8034E54u: goto L_8034E54;
    case 0x8034E56u: goto L_8034E56;
    case 0x8034E58u: goto L_8034E58;
    case 0x8034E5Au: goto L_8034E5A;
    case 0x8034E5Cu: goto L_8034E5C;
    case 0x8034E5Eu: goto L_8034E5E;
    case 0x8034E60u: goto L_8034E60;
    default: goto bad;
    }
L_8034E40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034E42: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8034E44: cyc -= 2; r0 = ldr32(r1 + 80);
L_8034E46: cyc -= 2; r0 = ldr32(r0 + 4);
L_8034E48: cyc -= 2; CMP(r0, 0x0u);
L_8034E4A: cyc -= 2; if (!fz) goto L_8034E56;
L_8034E4C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8034E4E: cyc -= 2; r14 = 0x8034E52u;
L_8034E50: cyc -= 2; { u32 t = r14 + 590; r14 = 0x8034E53u; pc = t & ~1u; goto out; }
L_8034E52: cyc -= 2; r14 = 0x805DE56u;
L_8034E54: cyc -= 2; { u32 t = r14 + 946; r14 = 0x8034E57u; pc = t & ~1u; goto out; }
L_8034E56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8034E58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034E5A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034E5C: cyc -= 2; r14 = 0x807CE60u;
L_8034E5E: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8034E61u; pc = t & ~1u; goto out; }
L_8034E60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1680(void)
{
    REGS();
    switch (pc) {
    case 0x8034E64u: goto L_8034E64;
    case 0x8034E66u: goto L_8034E66;
    case 0x8034E68u: goto L_8034E68;
    case 0x8034E6Au: goto L_8034E6A;
    case 0x8034E6Cu: goto L_8034E6C;
    case 0x8034E6Eu: goto L_8034E6E;
    case 0x8034E70u: goto L_8034E70;
    case 0x8034E72u: goto L_8034E72;
    case 0x8034E74u: goto L_8034E74;
    case 0x8034E76u: goto L_8034E76;
    case 0x8034E78u: goto L_8034E78;
    case 0x8034E7Au: goto L_8034E7A;
    case 0x8034E7Cu: goto L_8034E7C;
    case 0x8034E7Eu: goto L_8034E7E;
    case 0x8034E80u: goto L_8034E80;
    case 0x8034E82u: goto L_8034E82;
    case 0x8034E84u: goto L_8034E84;
    case 0x8034E86u: goto L_8034E86;
    case 0x8034E88u: goto L_8034E88;
    case 0x8034E8Au: goto L_8034E8A;
    case 0x8034E8Cu: goto L_8034E8C;
    case 0x8034E8Eu: goto L_8034E8E;
    case 0x8034E90u: goto L_8034E90;
    case 0x8034E92u: goto L_8034E92;
    case 0x8034E94u: goto L_8034E94;
    case 0x8034E96u: goto L_8034E96;
    case 0x8034E98u: goto L_8034E98;
    case 0x8034E9Au: goto L_8034E9A;
    case 0x8034E9Cu: goto L_8034E9C;
    case 0x8034E9Eu: goto L_8034E9E;
    case 0x8034EA0u: goto L_8034EA0;
    case 0x8034EA2u: goto L_8034EA2;
    case 0x8034EA4u: goto L_8034EA4;
    case 0x8034EA6u: goto L_8034EA6;
    case 0x8034EA8u: goto L_8034EA8;
    case 0x8034EAAu: goto L_8034EAA;
    case 0x8034EACu: goto L_8034EAC;
    case 0x8034EAEu: goto L_8034EAE;
    case 0x8034EB0u: goto L_8034EB0;
    case 0x8034EB2u: goto L_8034EB2;
    case 0x8034EB4u: goto L_8034EB4;
    case 0x8034EB6u: goto L_8034EB6;
    case 0x8034EB8u: goto L_8034EB8;
    case 0x8034EBAu: goto L_8034EBA;
    case 0x8034EBCu: goto L_8034EBC;
    case 0x8034EBEu: goto L_8034EBE;
    case 0x8034EC0u: goto L_8034EC0;
    case 0x8034EC2u: goto L_8034EC2;
    case 0x8034EC4u: goto L_8034EC4;
    case 0x8034EC6u: goto L_8034EC6;
    case 0x8034EC8u: goto L_8034EC8;
    case 0x8034ECAu: goto L_8034ECA;
    case 0x8034ECCu: goto L_8034ECC;
    case 0x8034ECEu: goto L_8034ECE;
    default: goto bad;
    }
L_8034E64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8034E66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034E68: cyc -= 2; r0 = rd8(r5 + 14);
L_8034E6A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8034E6C: cyc -= 2; w8(r5 + 14, r0);
L_8034E6E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8034E70: cyc -= 2; r0 &= r1; NZ(r0);
L_8034E72: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8034E74: cyc -= 2; r0 &= r1; NZ(r0);
L_8034E76: cyc -= 2; CMP(r0, 0x0u);
L_8034E78: cyc -= 2; if (!fz) goto L_8034EC6;
L_8034E7A: cyc -= 2; r14 = 0x8000E7Eu;
L_8034E7C: cyc -= 2; { u32 t = r14 + 26; r14 = 0x8034E7Fu; pc = t & ~1u; goto out; }
L_8034E7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034E80: cyc -= 2; r0 = 0x80CE5F4u;
L_8034E82: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8034E84: cyc -= 2; r1 &= r4; NZ(r1);
L_8034E86: cyc -= 2; ADDS(r1, r1, r0);
L_8034E88: cyc -= 2; r1 = rd8(r1 + 0);
L_8034E8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034E8C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8034E8E: cyc -= 2; r14 = 0x80A1E92u;
L_8034E90: cyc -= 2; { u32 t = r14 + 822; r14 = 0x8034E93u; pc = t & ~1u; goto out; }
L_8034E92: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8034E94: cyc -= 2; CMP(r3, 0x0u);
L_8034E96: cyc -= 2; if (fz) goto L_8034EC6;
L_8034E98: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8034E9A: cyc -= 2; r0 = 0x77u; NZ(r0);
L_8034E9C: cyc -= 2; r1 &= r0; NZ(r1);
L_8034E9E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8034EA0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8034EA2: cyc -= 2; r2 = 0x3000BF0u;
L_8034EA4: cyc -= 2; r0 = ldr16(r2 + 10);
L_8034EA6: cyc -= 2; ADDS(r0, r0, r1);
L_8034EA8: cyc -= 2; w16(r3 + 46, r0);
L_8034EAA: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r1 = v >> 9; NZ(r1); }
L_8034EAC: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_8034EAE: cyc -= 2; r1 &= r0; NZ(r1);
L_8034EB0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8034EB2: cyc -= 2; r0 = ldr16(r2 + 12);
L_8034EB4: cyc -= 2; ADDS(r0, r0, r1);
L_8034EB6: cyc -= 2; w16(r3 + 50, r0);
L_8034EB8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8034EBA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8034EBC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034EBE: cyc -= 2; w8(r1 + 0, r0);
L_8034EC0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8034EC2: cyc -= 2; r14 = 0x8015EC6u;
L_8034EC4: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8034EC7u; pc = t & ~1u; goto out; }
L_8034EC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8034EC8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034ECA: cyc -= 2; r14 = 0x807CECEu;
L_8034ECC: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8034ECFu; pc = t & ~1u; goto out; }
L_8034ECE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034ED0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1681(void)
{
    REGS();
    switch (pc) {
    case 0x8034ED8u: goto L_8034ED8;
    case 0x8034EDAu: goto L_8034EDA;
    case 0x8034EDCu: goto L_8034EDC;
    case 0x8034EDEu: goto L_8034EDE;
    case 0x8034EE0u: goto L_8034EE0;
    case 0x8034EE2u: goto L_8034EE2;
    case 0x8034EE4u: goto L_8034EE4;
    case 0x8034EE6u: goto L_8034EE6;
    case 0x8034EE8u: goto L_8034EE8;
    default: goto bad;
    }
L_8034ED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034EDC: cyc -= 2; r0 = 0x813A294u;
L_8034EDE: cyc -= 2; r14 = 0x807FEE2u;
L_8034EE0: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8034EE3u; pc = t & ~1u; goto out; }
L_8034EE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034EE4: cyc -= 2; r14 = 0x805DEE8u;
L_8034EE6: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8034EE9u; pc = t & ~1u; goto out; }
L_8034EE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034EEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1682(void)
{
    REGS();
    switch (pc) {
    case 0x8034EF0u: goto L_8034EF0;
    case 0x8034EF2u: goto L_8034EF2;
    case 0x8034EF4u: goto L_8034EF4;
    case 0x8034EF6u: goto L_8034EF6;
    case 0x8034EF8u: goto L_8034EF8;
    case 0x8034EFAu: goto L_8034EFA;
    case 0x8034EFCu: goto L_8034EFC;
    case 0x8034EFEu: goto L_8034EFE;
    case 0x8034F00u: goto L_8034F00;
    case 0x8034F02u: goto L_8034F02;
    case 0x8034F04u: goto L_8034F04;
    case 0x8034F06u: goto L_8034F06;
    case 0x8034F08u: goto L_8034F08;
    case 0x8034F0Au: goto L_8034F0A;
    default: goto bad;
    }
L_8034EF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8034EF2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034EF4: cyc -= 2; r0 = 0x30010A0u;
L_8034EF6: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034EF8: cyc -= 2; r0 = rd8(r0 + 0);
L_8034EFA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8034EFC: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8034EFE: cyc -= 2; w8(r1 + 0, r0);
L_8034F00: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034F02: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8034F04: cyc -= 2; CMP(r0, 0x3Cu);
L_8034F06: cyc -= 2; if (!fc || fz) { pc = 0x8034F10u; goto out; }
L_8034F08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8034F0A: cyc -= 2; { pc = 0x8034F1Au; goto out; }
    pc = 0x8034F0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1683(void)
{
    REGS();
    switch (pc) {
    case 0x8034F10u: goto L_8034F10;
    case 0x8034F12u: goto L_8034F12;
    case 0x8034F14u: goto L_8034F14;
    case 0x8034F16u: goto L_8034F16;
    case 0x8034F18u: goto L_8034F18;
    case 0x8034F1Au: goto L_8034F1A;
    case 0x8034F1Cu: goto L_8034F1C;
    default: goto bad;
    }
L_8034F10: cyc -= 2; CMP(r0, 0x1Eu);
L_8034F12: cyc -= 2; if (!fc || fz) goto L_8034F18;
L_8034F14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034F16: cyc -= 2; goto L_8034F1A;
L_8034F18: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8034F1A: cyc -= 2; w8(r2 + 11, r0);
L_8034F1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034F1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1684(void)
{
    REGS();
    switch (pc) {
    case 0x8034F20u: goto L_8034F20;
    case 0x8034F22u: goto L_8034F22;
    case 0x8034F24u: goto L_8034F24;
    case 0x8034F26u: goto L_8034F26;
    case 0x8034F28u: goto L_8034F28;
    case 0x8034F2Au: goto L_8034F2A;
    case 0x8034F2Cu: goto L_8034F2C;
    case 0x8034F2Eu: goto L_8034F2E;
    case 0x8034F30u: goto L_8034F30;
    case 0x8034F32u: goto L_8034F32;
    case 0x8034F34u: goto L_8034F34;
    case 0x8034F36u: goto L_8034F36;
    case 0x8034F38u: goto L_8034F38;
    case 0x8034F3Au: goto L_8034F3A;
    case 0x8034F3Cu: goto L_8034F3C;
    case 0x8034F3Eu: goto L_8034F3E;
    case 0x8034F40u: goto L_8034F40;
    case 0x8034F42u: goto L_8034F42;
    case 0x8034F44u: goto L_8034F44;
    case 0x8034F46u: goto L_8034F46;
    case 0x8034F48u: goto L_8034F48;
    case 0x8034F4Au: goto L_8034F4A;
    case 0x8034F4Cu: goto L_8034F4C;
    case 0x8034F4Eu: goto L_8034F4E;
    case 0x8034F50u: goto L_8034F50;
    case 0x8034F52u: goto L_8034F52;
    case 0x8034F54u: goto L_8034F54;
    case 0x8034F56u: goto L_8034F56;
    case 0x8034F58u: goto L_8034F58;
    case 0x8034F5Au: goto L_8034F5A;
    case 0x8034F5Cu: goto L_8034F5C;
    case 0x8034F5Eu: goto L_8034F5E;
    case 0x8034F60u: goto L_8034F60;
    case 0x8034F62u: goto L_8034F62;
    case 0x8034F64u: goto L_8034F64;
    case 0x8034F66u: goto L_8034F66;
    case 0x8034F68u: goto L_8034F68;
    case 0x8034F6Au: goto L_8034F6A;
    case 0x8034F6Cu: goto L_8034F6C;
    case 0x8034F6Eu: goto L_8034F6E;
    case 0x8034F70u: goto L_8034F70;
    case 0x8034F72u: goto L_8034F72;
    case 0x8034F74u: goto L_8034F74;
    case 0x8034F76u: goto L_8034F76;
    case 0x8034F78u: goto L_8034F78;
    case 0x8034F7Au: goto L_8034F7A;
    case 0x8034F7Cu: goto L_8034F7C;
    case 0x8034F7Eu: goto L_8034F7E;
    case 0x8034F80u: goto L_8034F80;
    default: goto bad;
    }
L_8034F20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8034F22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8034F24: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8034F26: cyc -= 2; r1 = rd8(r0 + 0);
L_8034F28: cyc -= 2; r0 = rd8(r0 + 0);
L_8034F2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8034F2C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8034F2E: cyc -= 2; CMP(r0, 0x0u);
L_8034F30: cyc -= 2; if (fz || fn != fv) goto L_8034F40;
L_8034F32: cyc -= 2; r0 = ldr32(r4 + 84);
L_8034F34: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8034F36: cyc -= 2; w8(r0 + 0, r1);
L_8034F38: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8034F3A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8034F3C: cyc -= 2; r14 = 0x807FF40u;
L_8034F3E: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8034F41u; pc = t & ~1u; goto out; }
L_8034F40: cyc -= 2; r0 = rd8(r4 + 11);
L_8034F42: cyc -= 2; CMP(r0, 0x0u);
L_8034F44: cyc -= 2; if (fz) { pc = 0x8034F88u; goto out; }
L_8034F46: cyc -= 2; CMP(r0, 0x1u);
L_8034F48: cyc -= 2; if (fz) { pc = 0x8034FA0u; goto out; }
L_8034F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034F4C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8034F4E: cyc -= 2; r1 = rd8(r0 + 0);
L_8034F50: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034F52: cyc -= 2; CMP(r1, 0x0u);
L_8034F54: cyc -= 2; if (!fz) { pc = 0x8034FC0u; goto out; }
L_8034F56: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8034F58: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8034F5A: cyc -= 2; r2 = 0x3000BF0u;
L_8034F5C: cyc -= 2; r1 = ldr16(r2 + 6);
L_8034F5E: cyc -= 2; SUBS(r0, r0, r1);
L_8034F60: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8034F62: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8034F64: cyc -= 2; r0 &= r3; NZ(r0);
L_8034F66: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8034F68: cyc -= 2; r1 = ldrsh(r4 + r6);
L_8034F6A: cyc -= 2; r2 = ldr16(r2 + 8);
L_8034F6C: cyc -= 2; SUBS(r1, r1, r2);
L_8034F6E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8034F70: cyc -= 2; r1 &= r3; NZ(r1);
L_8034F72: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8034F74: cyc -= 2; r0 |= r1; NZ(r0);
L_8034F76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8034F78: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8034F7A: cyc -= 2; r1 = rd8(r1 + 0);
L_8034F7C: cyc -= 2; r14 = 0x807AF80u;
L_8034F7E: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x8034F81u; pc = t & ~1u; goto out; }
L_8034F80: cyc -= 2; { pc = 0x8034FC0u; goto out; }
    pc = 0x8034F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1685(void)
{
    REGS();
    switch (pc) {
    case 0x8034F88u: goto L_8034F88;
    case 0x8034F8Au: goto L_8034F8A;
    case 0x8034F8Cu: goto L_8034F8C;
    case 0x8034F8Eu: goto L_8034F8E;
    case 0x8034F90u: goto L_8034F90;
    case 0x8034F92u: goto L_8034F92;
    case 0x8034F94u: goto L_8034F94;
    case 0x8034F96u: goto L_8034F96;
    case 0x8034F98u: goto L_8034F98;
    case 0x8034F9Au: goto L_8034F9A;
    default: goto bad;
    }
L_8034F88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034F8A: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8034F8C: cyc -= 2; r1 = rd8(r0 + 0);
L_8034F8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034F90: cyc -= 2; CMP(r1, 0x3Bu);
L_8034F92: cyc -= 2; if (fc && !fz) { pc = 0x8034FC0u; goto out; }
L_8034F94: cyc -= 2; r0 = 0x30010A0u;
L_8034F96: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034F98: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8034F9A: cyc -= 2; { pc = 0x8034FB2u; goto out; }
    pc = 0x8034F9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1686(void)
{
    REGS();
    switch (pc) {
    case 0x8034FA0u: goto L_8034FA0;
    case 0x8034FA2u: goto L_8034FA2;
    case 0x8034FA4u: goto L_8034FA4;
    case 0x8034FA6u: goto L_8034FA6;
    case 0x8034FA8u: goto L_8034FA8;
    case 0x8034FAAu: goto L_8034FAA;
    case 0x8034FACu: goto L_8034FAC;
    case 0x8034FAEu: goto L_8034FAE;
    case 0x8034FB0u: goto L_8034FB0;
    case 0x8034FB2u: goto L_8034FB2;
    case 0x8034FB4u: goto L_8034FB4;
    case 0x8034FB6u: goto L_8034FB6;
    case 0x8034FB8u: goto L_8034FB8;
    case 0x8034FBAu: goto L_8034FBA;
    default: goto bad;
    }
L_8034FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034FA2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8034FA4: cyc -= 2; r1 = rd8(r0 + 0);
L_8034FA6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8034FA8: cyc -= 2; CMP(r1, 0x1Du);
L_8034FAA: cyc -= 2; if (fc && !fz) { pc = 0x8034FC0u; goto out; }
L_8034FAC: cyc -= 2; r0 = 0x30010A0u;
L_8034FAE: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034FB0: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8034FB2: cyc -= 2; w8(r0 + 0, r1);
L_8034FB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8034FB6: cyc -= 2; r14 = 0x8034FBAu;
L_8034FB8: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8034FBBu; pc = t & ~1u; goto out; }
L_8034FBA: cyc -= 2; { pc = 0x8034FC8u; goto out; }
    pc = 0x8034FBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1687(void)
{
    REGS();
    switch (pc) {
    case 0x8034FC0u: goto L_8034FC0;
    case 0x8034FC2u: goto L_8034FC2;
    case 0x8034FC4u: goto L_8034FC4;
    case 0x8034FC6u: goto L_8034FC6;
    case 0x8034FC8u: goto L_8034FC8;
    default: goto bad;
    }
L_8034FC0: cyc -= 2; r0 = 0x30010A0u;
L_8034FC2: cyc -= 2; r1 = rd8(r5 + 0);
L_8034FC4: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8034FC6: cyc -= 2; w8(r0 + 0, r1);
L_8034FC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8034FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1688(void)
{
    REGS();
    switch (pc) {
    case 0x8034FD0u: goto L_8034FD0;
    case 0x8034FD2u: goto L_8034FD2;
    case 0x8034FD4u: goto L_8034FD4;
    case 0x8034FD6u: goto L_8034FD6;
    case 0x8034FD8u: goto L_8034FD8;
    case 0x8034FDAu: goto L_8034FDA;
    case 0x8034FDCu: goto L_8034FDC;
    case 0x8034FDEu: goto L_8034FDE;
    case 0x8034FE0u: goto L_8034FE0;
    case 0x8034FE2u: goto L_8034FE2;
    case 0x8034FE4u: goto L_8034FE4;
    case 0x8034FE6u: goto L_8034FE6;
    case 0x8034FE8u: goto L_8034FE8;
    case 0x8034FEAu: goto L_8034FEA;
    case 0x8034FECu: goto L_8034FEC;
    case 0x8034FEEu: goto L_8034FEE;
    case 0x8034FF0u: goto L_8034FF0;
    case 0x8034FF2u: goto L_8034FF2;
    case 0x8034FF4u: goto L_8034FF4;
    case 0x8034FF6u: goto L_8034FF6;
    case 0x8034FF8u: goto L_8034FF8;
    case 0x8034FFAu: goto L_8034FFA;
    case 0x8034FFCu: goto L_8034FFC;
    case 0x8034FFEu: goto L_8034FFE;
    case 0x8035000u: goto L_8035000;
    case 0x8035002u: goto L_8035002;
    default: goto bad;
    }
L_8034FD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8034FD2: cyc -= 2; r2 = rd8(r0 + 16);
L_8034FD4: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8034FD6: cyc -= 2; r1 &= r2; NZ(r1);
L_8034FD8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8034FDA: cyc -= 2; w8(r0 + 16, r1);
L_8034FDC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8034FDE: cyc -= 2; w8(r0 + 0, r4);
L_8034FE0: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_8034FE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8034FE4: cyc -= 2; r14 = 0x8049FE8u;
L_8034FE6: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8034FE9u; pc = t & ~1u; goto out; }
L_8034FE8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8034FEA: cyc -= 2; CMP(r2, 0x0u);
L_8034FEC: cyc -= 2; if (fz) goto L_8035002;
L_8034FEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8034FF0: cyc -= 2; w8(r2 + 11, r0);
L_8034FF2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8034FF4: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8034FF6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8034FF8: cyc -= 2; w8(r1 + 0, r0);
L_8034FFA: cyc -= 2; w32(r2 + 80, r4);
L_8034FFC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8034FFE: cyc -= 2; r14 = 0x8016002u;
L_8035000: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8035003u; pc = t & ~1u; goto out; }
L_8035002: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1689(void)
{
    REGS();
    switch (pc) {
    case 0x8035004u: goto L_8035004;
    case 0x8035006u: goto L_8035006;
    case 0x8035008u: goto L_8035008;
    case 0x803500Au: goto L_803500A;
    case 0x803500Cu: goto L_803500C;
    case 0x803500Eu: goto L_803500E;
    case 0x8035010u: goto L_8035010;
    case 0x8035012u: goto L_8035012;
    case 0x8035014u: goto L_8035014;
    case 0x8035016u: goto L_8035016;
    case 0x8035018u: goto L_8035018;
    case 0x803501Au: goto L_803501A;
    case 0x803501Cu: goto L_803501C;
    default: goto bad;
    }
L_8035004: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8035006: cyc -= 2; r7 = r8_;
L_8035008: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_803500A: cyc -= 2; r8_ = r0;
L_803500C: cyc -= 2; r0 = rd8(r0 + 10);
L_803500E: cyc -= 2; CMP(r0, 0x0u);
L_8035010: cyc -= 2; if (!fz) { pc = 0x8035098u; goto out; }
L_8035012: cyc -= 2; r0 = 0x3003DBCu;
L_8035014: cyc -= 2; r0 = rd8(r0 + 0);
L_8035016: cyc -= 2; CMP(r0, 0x42u);
L_8035018: cyc -= 2; if (!fc || fz) { pc = 0x8035024u; goto out; }
L_803501A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803501C: cyc -= 2; { pc = 0x803509Au; goto out; }
    pc = 0x803501Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1690(void)
{
    REGS();
    switch (pc) {
    case 0x8035024u: goto L_8035024;
    case 0x8035026u: goto L_8035026;
    case 0x8035028u: goto L_8035028;
    case 0x803502Au: goto L_803502A;
    case 0x803502Cu: goto L_803502C;
    case 0x803502Eu: goto L_803502E;
    case 0x8035030u: goto L_8035030;
    case 0x8035032u: goto L_8035032;
    case 0x8035034u: goto L_8035034;
    case 0x8035036u: goto L_8035036;
    case 0x8035038u: goto L_8035038;
    case 0x803503Au: goto L_803503A;
    case 0x803503Cu: goto L_803503C;
    case 0x803503Eu: goto L_803503E;
    case 0x8035040u: goto L_8035040;
    case 0x8035042u: goto L_8035042;
    case 0x8035044u: goto L_8035044;
    case 0x8035046u: goto L_8035046;
    case 0x8035048u: goto L_8035048;
    case 0x803504Au: goto L_803504A;
    case 0x803504Cu: goto L_803504C;
    case 0x803504Eu: goto L_803504E;
    case 0x8035050u: goto L_8035050;
    case 0x8035052u: goto L_8035052;
    case 0x8035054u: goto L_8035054;
    case 0x8035056u: goto L_8035056;
    default: goto bad;
    }
L_8035024: cyc -= 2; r4 = 0x30010D8u;
L_8035026: cyc -= 2; r14 = 0x800002Au;
L_8035028: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x803502Bu; pc = t & ~1u; goto out; }
L_803502A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803502C: cyc -= 2; r14 = 0x8000030u;
L_803502E: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8035031u; pc = t & ~1u; goto out; }
L_8035030: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8035032: cyc -= 2; r0 = rd8(r4 + 0);
L_8035034: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8035036: cyc -= 2; CMP(r6, r0);
L_8035038: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8035026u; goto out; } goto L_8035026; }
L_803503A: cyc -= 2; r2 = 0x30010A0u;
L_803503C: cyc -= 2; ADDS(r2, r2, 0x38u);
L_803503E: cyc -= 2; r1 = rd8(r2 + 0);
L_8035040: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8035042: cyc -= 2; r0 &= r1; NZ(r0);
L_8035044: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8035046: cyc -= 2; r0 |= r1; NZ(r0);
L_8035048: cyc -= 2; w8(r2 + 0, r0);
L_803504A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803504C: cyc -= 2; r4 = 0x80CE5F8u;
L_803504E: cyc -= 2; r7 = 0x3000BF0u;
L_8035050: cyc -= 2; CMP(r5, r6);
L_8035052: cyc -= 2; if (!fz) { pc = 0x8035068u; goto out; }
L_8035054: cyc -= 2; r2 = r8_;
L_8035056: cyc -= 2; { pc = 0x8035072u; goto out; }
    pc = 0x8035058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1691(void)
{
    REGS();
    switch (pc) {
    case 0x8035068u: goto L_8035068;
    case 0x803506Au: goto L_803506A;
    case 0x803506Cu: goto L_803506C;
    case 0x803506Eu: goto L_803506E;
    case 0x8035070u: goto L_8035070;
    case 0x8035072u: goto L_8035072;
    case 0x8035074u: goto L_8035074;
    case 0x8035076u: goto L_8035076;
    case 0x8035078u: goto L_8035078;
    case 0x803507Au: goto L_803507A;
    case 0x803507Cu: goto L_803507C;
    case 0x803507Eu: goto L_803507E;
    case 0x8035080u: goto L_8035080;
    case 0x8035082u: goto L_8035082;
    case 0x8035084u: goto L_8035084;
    case 0x8035086u: goto L_8035086;
    case 0x8035088u: goto L_8035088;
    case 0x803508Au: goto L_803508A;
    case 0x803508Cu: goto L_803508C;
    case 0x803508Eu: goto L_803508E;
    case 0x8035090u: goto L_8035090;
    case 0x8035092u: goto L_8035092;
    case 0x8035094u: goto L_8035094;
    case 0x8035096u: goto L_8035096;
    case 0x8035098u: goto L_8035098;
    case 0x803509Au: goto L_803509A;
    case 0x803509Cu: goto L_803509C;
    case 0x803509Eu: goto L_803509E;
    default: goto bad;
    }
L_8035068: cyc -= 2; r0 = 0x37u; NZ(r0);
L_803506A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803506C: cyc -= 2; r14 = 0x804A070u;
L_803506E: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8035071u; pc = t & ~1u; goto out; }
L_8035070: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8035072: cyc -= 2; r0 = ldr16(r7 + 6);
L_8035074: cyc -= 2; r1 = rd8(r4 + 0);
L_8035076: cyc -= 2; ADDS(r0, r0, r1);
L_8035078: cyc -= 2; w16(r2 + 46, r0);
L_803507A: cyc -= 2; r0 = ldr16(r7 + 8);
L_803507C: cyc -= 2; r1 = rd8(r4 + 1);
L_803507E: cyc -= 2; ADDS(r0, r0, r1);
L_8035080: cyc -= 2; w16(r2 + 50, r0);
L_8035082: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8035084: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8035086: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035088: cyc -= 2; w8(r1 + 0, r0);
L_803508A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803508C: cyc -= 2; r14 = 0x8016090u;
L_803508E: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8035091u; pc = t & ~1u; goto out; }
L_8035090: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8035092: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8035094: cyc -= 2; CMP(r5, 0x5u);
L_8035096: cyc -= 2; if (!fc || fz) { pc = 0x8035050u; goto out; }
L_8035098: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803509A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_803509C: cyc -= 2; r8_ = r3;
L_803509E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80350A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1692(void)
{
    REGS();
    switch (pc) {
    case 0x80350A0u: goto L_80350A0;
    case 0x80350A2u: goto L_80350A2;
    case 0x80350A4u: goto L_80350A4;
    case 0x80350A6u: goto L_80350A6;
    case 0x80350A8u: goto L_80350A8;
    case 0x80350AAu: goto L_80350AA;
    case 0x80350ACu: goto L_80350AC;
    case 0x80350AEu: goto L_80350AE;
    case 0x80350B0u: goto L_80350B0;
    case 0x80350B2u: goto L_80350B2;
    case 0x80350B4u: goto L_80350B4;
    case 0x80350B6u: goto L_80350B6;
    case 0x80350B8u: goto L_80350B8;
    case 0x80350BAu: goto L_80350BA;
    case 0x80350BCu: goto L_80350BC;
    case 0x80350BEu: goto L_80350BE;
    case 0x80350C0u: goto L_80350C0;
    case 0x80350C2u: goto L_80350C2;
    case 0x80350C4u: goto L_80350C4;
    case 0x80350C6u: goto L_80350C6;
    case 0x80350C8u: goto L_80350C8;
    case 0x80350CAu: goto L_80350CA;
    case 0x80350CCu: goto L_80350CC;
    case 0x80350CEu: goto L_80350CE;
    case 0x80350D0u: goto L_80350D0;
    case 0x80350D2u: goto L_80350D2;
    case 0x80350D4u: goto L_80350D4;
    case 0x80350D6u: goto L_80350D6;
    case 0x80350D8u: goto L_80350D8;
    default: goto bad;
    }
L_80350A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80350A2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80350A4: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80350A6: cyc -= 2; r3 = 0x3000BF0u;
L_80350A8: cyc -= 2; r2 = ldr16(r3 + 6);
L_80350AA: cyc -= 2; SUBS(r1, r1, r2);
L_80350AC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80350AE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80350B0: cyc -= 2; r4 &= r2; NZ(r4);
L_80350B2: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80350B4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80350B6: cyc -= 2; r1 = ldr16(r3 + 8);
L_80350B8: cyc -= 2; SUBS(r0, r0, r1);
L_80350BA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80350BC: cyc -= 2; r0 &= r2; NZ(r0);
L_80350BE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80350C0: cyc -= 2; r4 |= r0; NZ(r4);
L_80350C2: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80350C4: cyc -= 2; r5 = 0x80CE604u;
L_80350C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80350C8: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80350CA: cyc -= 2; ADDS(r0, r4, r0);
L_80350CC: cyc -= 2; r14 = 0x807A0D0u;
L_80350CE: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80350D1u; pc = t & ~1u; goto out; }
L_80350D0: cyc -= 2; ADDS(r5, r5, 0x2u);
L_80350D2: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80350D4: cyc -= 2; CMP(r6, 0x17u);
L_80350D6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80350C6u; goto out; } goto L_80350C6; }
L_80350D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80350DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1693(void)
{
    REGS();
    switch (pc) {
    case 0x80350E4u: goto L_80350E4;
    case 0x80350E6u: goto L_80350E6;
    case 0x80350E8u: goto L_80350E8;
    case 0x80350EAu: goto L_80350EA;
    case 0x80350ECu: goto L_80350EC;
    case 0x80350EEu: goto L_80350EE;
    case 0x80350F0u: goto L_80350F0;
    case 0x80350F2u: goto L_80350F2;
    case 0x80350F4u: goto L_80350F4;
    case 0x80350F6u: goto L_80350F6;
    case 0x80350F8u: goto L_80350F8;
    case 0x80350FAu: goto L_80350FA;
    case 0x80350FCu: goto L_80350FC;
    case 0x80350FEu: goto L_80350FE;
    case 0x8035100u: goto L_8035100;
    case 0x8035102u: goto L_8035102;
    case 0x8035104u: goto L_8035104;
    case 0x8035106u: goto L_8035106;
    case 0x8035108u: goto L_8035108;
    case 0x803510Au: goto L_803510A;
    case 0x803510Cu: goto L_803510C;
    case 0x803510Eu: goto L_803510E;
    case 0x8035110u: goto L_8035110;
    case 0x8035112u: goto L_8035112;
    default: goto bad;
    }
L_80350E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80350E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80350E8: cyc -= 2; r0 = rd8(r4 + 12);
L_80350EA: cyc -= 2; CMP(r0, 0x0u);
L_80350EC: cyc -= 2; if (!fz) goto L_803510C;
L_80350EE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80350F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80350F2: cyc -= 2; w8(r4 + 12, r0);
L_80350F4: cyc -= 2; r1 = rd8(r4 + 10);
L_80350F6: cyc -= 2; r1 &= r2; NZ(r1);
L_80350F8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80350FA: cyc -= 2; r2 = rd8(r4 + 24);
L_80350FC: cyc -= 2; SUBS(r0, r0, 0x42u);
L_80350FE: cyc -= 2; r0 &= r2; NZ(r0);
L_8035100: cyc -= 2; r0 |= r1; NZ(r0);
L_8035102: cyc -= 2; w8(r4 + 24, r0);
L_8035104: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035106: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8035108: cyc -= 2; r14 = 0x800410Cu;
L_803510A: cyc -= 2; { u32 t = r14 + 568; r14 = 0x803510Du; pc = t & ~1u; goto out; }
L_803510C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803510E: cyc -= 2; r14 = 0x8035112u;
L_8035110: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8035113u; pc = t & ~1u; goto out; }
L_8035112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1694(void)
{
    REGS();
    switch (pc) {
    case 0x8035114u: goto L_8035114;
    case 0x8035116u: goto L_8035116;
    case 0x8035118u: goto L_8035118;
    case 0x803511Au: goto L_803511A;
    case 0x803511Cu: goto L_803511C;
    case 0x803511Eu: goto L_803511E;
    case 0x8035120u: goto L_8035120;
    default: goto bad;
    }
L_8035114: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8035116: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8035118: cyc -= 2; r0 = rd8(r2 + 10);
L_803511A: cyc -= 2; CMP(r0, 0x0u);
L_803511C: cyc -= 2; if (!fz) { pc = 0x8035128u; goto out; }
L_803511E: cyc -= 2; r0 = 0x80CE660u;
L_8035120: cyc -= 2; { pc = 0x803512Au; goto out; }
    pc = 0x8035122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1695(void)
{
    REGS();
    switch (pc) {
    case 0x8035128u: goto L_8035128;
    case 0x803512Au: goto L_803512A;
    case 0x803512Cu: goto L_803512C;
    case 0x803512Eu: goto L_803512E;
    case 0x8035130u: goto L_8035130;
    case 0x8035132u: goto L_8035132;
    case 0x8035134u: goto L_8035134;
    default: goto bad;
    }
L_8035128: cyc -= 2; r0 = 0x80CE684u;
L_803512A: cyc -= 2; r1 = rd8(r2 + 30);
L_803512C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803512E: cyc -= 2; ADDS(r1, r1, r0);
L_8035130: cyc -= 2; r0 = ldr32(r1 + 0);
L_8035132: cyc -= 2; w32(r2 + 72, r0);
L_8035134: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1696(void)
{
    REGS();
    switch (pc) {
    case 0x803513Cu: goto L_803513C;
    case 0x803513Eu: goto L_803513E;
    case 0x8035140u: goto L_8035140;
    case 0x8035142u: goto L_8035142;
    case 0x8035144u: goto L_8035144;
    case 0x8035146u: goto L_8035146;
    case 0x8035148u: goto L_8035148;
    case 0x803514Au: goto L_803514A;
    case 0x803514Cu: goto L_803514C;
    case 0x803514Eu: goto L_803514E;
    case 0x8035150u: goto L_8035150;
    case 0x8035152u: goto L_8035152;
    default: goto bad;
    }
L_803513C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803513E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8035140: cyc -= 2; r4 = 0x80CE76Cu;
L_8035142: cyc -= 2; r14 = 0x8002146u;
L_8035144: cyc -= 2; { u32 t = r14 + 1790; r14 = 0x8035147u; pc = t & ~1u; goto out; }
L_8035146: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8035148: cyc -= 2; ADDS(r0, r0, r4);
L_803514A: cyc -= 2; r1 = ldr32(r0 + 0);
L_803514C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803514E: cyc -= 2; r14 = 0x8000152u;
L_8035150: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x8035153u; pc = t & ~1u; goto out; }
L_8035152: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035154u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1697(void)
{
    REGS();
    switch (pc) {
    case 0x8035158u: goto L_8035158;
    case 0x803515Au: goto L_803515A;
    case 0x803515Cu: goto L_803515C;
    case 0x803515Eu: goto L_803515E;
    case 0x8035160u: goto L_8035160;
    case 0x8035162u: goto L_8035162;
    case 0x8035164u: goto L_8035164;
    case 0x8035166u: goto L_8035166;
    case 0x8035168u: goto L_8035168;
    case 0x803516Au: goto L_803516A;
    case 0x803516Cu: goto L_803516C;
    case 0x803516Eu: goto L_803516E;
    case 0x8035170u: goto L_8035170;
    case 0x8035172u: goto L_8035172;
    case 0x8035174u: goto L_8035174;
    case 0x8035176u: goto L_8035176;
    case 0x8035178u: goto L_8035178;
    case 0x803517Au: goto L_803517A;
    case 0x803517Cu: goto L_803517C;
    case 0x803517Eu: goto L_803517E;
    case 0x8035180u: goto L_8035180;
    case 0x8035182u: goto L_8035182;
    case 0x8035184u: goto L_8035184;
    case 0x8035186u: goto L_8035186;
    case 0x8035188u: goto L_8035188;
    default: goto bad;
    }
L_8035158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803515A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803515C: cyc -= 2; r1 = rd8(r4 + 10);
L_803515E: cyc -= 2; CMP(r1, 0x0u);
L_8035160: cyc -= 2; if (!fz) goto L_8035184;
L_8035162: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8035164: cyc -= 2; w8(r4 + 12, r0);
L_8035166: cyc -= 2; w8(r4 + 13, r1);
L_8035168: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803516A: cyc -= 2; ADDS(r0, r0, 0x42u);
L_803516C: cyc -= 2; w8(r0 + 0, r1);
L_803516E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8035170: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8035172: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035174: cyc -= 2; w8(r1 + 0, r0);
L_8035176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035178: cyc -= 2; r14 = 0x803617Cu;
L_803517A: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x803517Du; pc = t & ~1u; goto out; }
L_803517C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803517E: cyc -= 2; r14 = 0x8035182u;
L_8035180: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8035183u; pc = t & ~1u; goto out; }
L_8035182: cyc -= 2; goto L_8035188;
L_8035184: cyc -= 2; r14 = 0x805E188u;
L_8035186: cyc -= 2; { u32 t = r14 + 128; r14 = 0x8035189u; pc = t & ~1u; goto out; }
L_8035188: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803518Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1698(void)
{
    REGS();
    switch (pc) {
    case 0x803518Cu: goto L_803518C;
    case 0x803518Eu: goto L_803518E;
    case 0x8035190u: goto L_8035190;
    case 0x8035192u: goto L_8035192;
    case 0x8035194u: goto L_8035194;
    case 0x8035196u: goto L_8035196;
    case 0x8035198u: goto L_8035198;
    case 0x803519Au: goto L_803519A;
    case 0x803519Cu: goto L_803519C;
    case 0x803519Eu: goto L_803519E;
    case 0x80351A0u: goto L_80351A0;
    case 0x80351A2u: goto L_80351A2;
    case 0x80351A4u: goto L_80351A4;
    case 0x80351A6u: goto L_80351A6;
    case 0x80351A8u: goto L_80351A8;
    case 0x80351AAu: goto L_80351AA;
    case 0x80351ACu: goto L_80351AC;
    case 0x80351AEu: goto L_80351AE;
    case 0x80351B0u: goto L_80351B0;
    case 0x80351B2u: goto L_80351B2;
    default: goto bad;
    }
L_803518C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803518E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8035190: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8035192: cyc -= 2; r0 = rd8(r0 + 0);
L_8035194: cyc -= 2; CMP(r0, 0x0u);
L_8035196: cyc -= 2; if (!fz) { pc = 0x80351B8u; goto out; }
L_8035198: cyc -= 2; r0 = rd8(r4 + 13);
L_803519A: cyc -= 2; CMP(r0, 0x3u);
L_803519C: cyc -= 2; if (fz) { pc = 0x80351CCu; goto out; }
L_803519E: cyc -= 2; r2 = 0x3000BF0u;
L_80351A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80351A2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80351A4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80351A6: cyc -= 2; r0 = ldr32(r1 + 12);
L_80351A8: cyc -= 2; w32(r2 + 48, r0);
L_80351AA: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80351AC: cyc -= 2; w8(r1 + 7, r0);
L_80351AE: cyc -= 2; r14 = 0x80781B2u;
L_80351B0: cyc -= 2; { u32 t = r14 + 962; r14 = 0x80351B3u; pc = t & ~1u; goto out; }
L_80351B2: cyc -= 2; { pc = 0x80351CCu; goto out; }
    pc = 0x80351B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1699(void)
{
    REGS();
    switch (pc) {
    case 0x80351B8u: goto L_80351B8;
    case 0x80351BAu: goto L_80351BA;
    case 0x80351BCu: goto L_80351BC;
    case 0x80351BEu: goto L_80351BE;
    case 0x80351C0u: goto L_80351C0;
    case 0x80351C2u: goto L_80351C2;
    case 0x80351C4u: goto L_80351C4;
    case 0x80351C6u: goto L_80351C6;
    case 0x80351C8u: goto L_80351C8;
    case 0x80351CAu: goto L_80351CA;
    case 0x80351CCu: goto L_80351CC;
    case 0x80351CEu: goto L_80351CE;
    case 0x80351D0u: goto L_80351D0;
    case 0x80351D2u: goto L_80351D2;
    case 0x80351D4u: goto L_80351D4;
    case 0x80351D6u: goto L_80351D6;
    case 0x80351D8u: goto L_80351D8;
    case 0x80351DAu: goto L_80351DA;
    case 0x80351DCu: goto L_80351DC;
    case 0x80351DEu: goto L_80351DE;
    case 0x80351E0u: goto L_80351E0;
    case 0x80351E2u: goto L_80351E2;
    case 0x80351E4u: goto L_80351E4;
    case 0x80351E6u: goto L_80351E6;
    case 0x80351E8u: goto L_80351E8;
    case 0x80351EAu: goto L_80351EA;
    case 0x80351ECu: goto L_80351EC;
    case 0x80351EEu: goto L_80351EE;
    case 0x80351F0u: goto L_80351F0;
    case 0x80351F2u: goto L_80351F2;
    case 0x80351F4u: goto L_80351F4;
    case 0x80351F6u: goto L_80351F6;
    case 0x80351F8u: goto L_80351F8;
    case 0x80351FAu: goto L_80351FA;
    case 0x80351FCu: goto L_80351FC;
    case 0x80351FEu: goto L_80351FE;
    case 0x8035200u: goto L_8035200;
    default: goto bad;
    }
L_80351B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80351BA: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80351BC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80351BE: cyc -= 2; r0 = rd8(r1 + 7);
L_80351C0: cyc -= 2; CMP(r0, 0x0u);
L_80351C2: cyc -= 2; if (fz) goto L_80351CC;
L_80351C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80351C6: cyc -= 2; w8(r1 + 7, r0);
L_80351C8: cyc -= 2; r14 = 0x80781CCu;
L_80351CA: cyc -= 2; { u32 t = r14 + 936; r14 = 0x80351CDu; pc = t & ~1u; goto out; }
L_80351CC: cyc -= 2; r1 = 0x80CE780u;
L_80351CE: cyc -= 2; r0 = rd8(r4 + 13);
L_80351D0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80351D2: cyc -= 2; ADDS(r0, r0, r1);
L_80351D4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80351D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80351D8: cyc -= 2; r14 = 0x80001DCu;
L_80351DA: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80351DDu; pc = t & ~1u; goto out; }
L_80351DC: cyc -= 2; r0 = rd8(r4 + 13);
L_80351DE: cyc -= 2; CMP(r0, 0x3u);
L_80351E0: cyc -= 2; if (!fc || fz) goto L_80351E6;
L_80351E2: cyc -= 2; r14 = 0x80781E6u;
L_80351E4: cyc -= 2; { u32 t = r14 + 910; r14 = 0x80351E7u; pc = t & ~1u; goto out; }
L_80351E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80351E8: cyc -= 2; r14 = 0x80041ECu;
L_80351EA: cyc -= 2; { u32 t = r14 + 776; r14 = 0x80351EDu; pc = t & ~1u; goto out; }
L_80351EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80351EE: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80351F0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80351F2: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80351F4: cyc -= 2; r2 = ldr16(r0 + 0);
L_80351F6: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80351F8: cyc -= 2; r3 = ldr16(r0 + 0);
L_80351FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80351FC: cyc -= 2; r14 = 0x805E200u;
L_80351FE: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8035201u; pc = t & ~1u; goto out; }
L_8035200: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1700(void)
{
    REGS();
    switch (pc) {
    case 0x8035208u: goto L_8035208;
    case 0x803520Au: goto L_803520A;
    case 0x803520Cu: goto L_803520C;
    case 0x803520Eu: goto L_803520E;
    case 0x8035210u: goto L_8035210;
    case 0x8035212u: goto L_8035212;
    case 0x8035214u: goto L_8035214;
    case 0x8035216u: goto L_8035216;
    case 0x8035218u: goto L_8035218;
    case 0x803521Au: goto L_803521A;
    case 0x803521Cu: goto L_803521C;
    case 0x803521Eu: goto L_803521E;
    case 0x8035220u: goto L_8035220;
    case 0x8035222u: goto L_8035222;
    case 0x8035224u: goto L_8035224;
    case 0x8035226u: goto L_8035226;
    case 0x8035228u: goto L_8035228;
    case 0x803522Au: goto L_803522A;
    case 0x803522Cu: goto L_803522C;
    case 0x803522Eu: goto L_803522E;
    case 0x8035230u: goto L_8035230;
    case 0x8035232u: goto L_8035232;
    case 0x8035234u: goto L_8035234;
    case 0x8035236u: goto L_8035236;
    case 0x8035238u: goto L_8035238;
    case 0x803523Au: goto L_803523A;
    case 0x803523Cu: goto L_803523C;
    case 0x803523Eu: goto L_803523E;
    case 0x8035240u: goto L_8035240;
    default: goto bad;
    }
L_8035208: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803520A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803520C: cyc -= 2; ADDS(r0, r0, 0x76u);
L_803520E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8035210: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8035212: cyc -= 2; w16(r0 + 0, r1);
L_8035214: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035216: cyc -= 2; w16(r0 + 0, r1);
L_8035218: cyc -= 2; ADDS(r3, r2, 0x0u);
L_803521A: cyc -= 2; ADDS(r3, r3, 0x84u);
L_803521C: cyc -= 2; r0 = ldr32(r3 + 0);
L_803521E: cyc -= 2; w8(r0 + 6, r4);
L_8035220: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8035222: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8035224: cyc -= 2; r1 = rd8(r0 + 0);
L_8035226: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8035228: cyc -= 2; CMP(r0, 0x4u);
L_803522A: cyc -= 2; if (!fz) { pc = 0x8035248u; goto out; }
L_803522C: cyc -= 2; w8(r2 + 13, r0);
L_803522E: cyc -= 2; r0 = 0x2034490u;
L_8035230: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8035232: cyc -= 2; w8(r0 + 0, r1);
L_8035234: cyc -= 2; r14 = 0x8078238u;
L_8035236: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8035239u; pc = t & ~1u; goto out; }
L_8035238: cyc -= 2; r0 = 0x94u; NZ(r0);
L_803523A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803523C: cyc -= 2; r14 = 0x80A2240u;
L_803523E: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8035241u; pc = t & ~1u; goto out; }
L_8035240: cyc -= 2; { pc = 0x803527Au; goto out; }
    pc = 0x8035242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1701(void)
{
    REGS();
    switch (pc) {
    case 0x8035248u: goto L_8035248;
    case 0x803524Au: goto L_803524A;
    case 0x803524Cu: goto L_803524C;
    case 0x803524Eu: goto L_803524E;
    case 0x8035250u: goto L_8035250;
    case 0x8035252u: goto L_8035252;
    case 0x8035254u: goto L_8035254;
    case 0x8035256u: goto L_8035256;
    case 0x8035258u: goto L_8035258;
    case 0x803525Au: goto L_803525A;
    case 0x803525Cu: goto L_803525C;
    case 0x803525Eu: goto L_803525E;
    case 0x8035260u: goto L_8035260;
    case 0x8035262u: goto L_8035262;
    case 0x8035264u: goto L_8035264;
    case 0x8035266u: goto L_8035266;
    case 0x8035268u: goto L_8035268;
    case 0x803526Au: goto L_803526A;
    case 0x803526Cu: goto L_803526C;
    case 0x803526Eu: goto L_803526E;
    case 0x8035270u: goto L_8035270;
    case 0x8035272u: goto L_8035272;
    case 0x8035274u: goto L_8035274;
    case 0x8035276u: goto L_8035276;
    case 0x8035278u: goto L_8035278;
    case 0x803527Au: goto L_803527A;
    default: goto bad;
    }
L_8035248: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803524A: cyc -= 2; r0 &= r1; NZ(r0);
L_803524C: cyc -= 2; CMP(r0, 0x0u);
L_803524E: cyc -= 2; if (!fz) goto L_803525A;
L_8035250: cyc -= 2; w8(r2 + 11, r4);
L_8035252: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8035254: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8035256: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8035258: cyc -= 2; goto L_8035274;
L_803525A: cyc -= 2; r1 = ldr32(r3 + 0);
L_803525C: cyc -= 2; r0 = rd8(r1 + 1);
L_803525E: cyc -= 2; CMP(r0, 0x3u);
L_8035260: cyc -= 2; if (!fc || fz) goto L_8035266;
L_8035262: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035264: cyc -= 2; w8(r1 + 1, r0);
L_8035266: cyc -= 2; r0 = ldr32(r3 + 0);
L_8035268: cyc -= 2; r0 = ldr32(r0 + 12);
L_803526A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803526C: cyc -= 2; w8(r0 + 0, r4);
L_803526E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8035270: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8035272: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8035274: cyc -= 2; w8(r1 + 0, r0);
L_8035276: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035278: cyc -= 2; w8(r2 + 13, r0);
L_803527A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803527Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1702(void)
{
    REGS();
    switch (pc) {
    case 0x803527Cu: goto L_803527C;
    case 0x803527Eu: goto L_803527E;
    case 0x8035280u: goto L_8035280;
    case 0x8035282u: goto L_8035282;
    case 0x8035284u: goto L_8035284;
    case 0x8035286u: goto L_8035286;
    case 0x8035288u: goto L_8035288;
    case 0x803528Au: goto L_803528A;
    case 0x803528Cu: goto L_803528C;
    case 0x803528Eu: goto L_803528E;
    case 0x8035290u: goto L_8035290;
    case 0x8035292u: goto L_8035292;
    case 0x8035294u: goto L_8035294;
    case 0x8035296u: goto L_8035296;
    case 0x8035298u: goto L_8035298;
    case 0x803529Au: goto L_803529A;
    case 0x803529Cu: goto L_803529C;
    case 0x803529Eu: goto L_803529E;
    case 0x80352A0u: goto L_80352A0;
    case 0x80352A2u: goto L_80352A2;
    case 0x80352A4u: goto L_80352A4;
    case 0x80352A6u: goto L_80352A6;
    case 0x80352A8u: goto L_80352A8;
    case 0x80352AAu: goto L_80352AA;
    case 0x80352ACu: goto L_80352AC;
    case 0x80352AEu: goto L_80352AE;
    case 0x80352B0u: goto L_80352B0;
    case 0x80352B2u: goto L_80352B2;
    case 0x80352B4u: goto L_80352B4;
    case 0x80352B6u: goto L_80352B6;
    case 0x80352B8u: goto L_80352B8;
    case 0x80352BAu: goto L_80352BA;
    case 0x80352BCu: goto L_80352BC;
    case 0x80352BEu: goto L_80352BE;
    case 0x80352C0u: goto L_80352C0;
    case 0x80352C2u: goto L_80352C2;
    case 0x80352C4u: goto L_80352C4;
    case 0x80352C6u: goto L_80352C6;
    case 0x80352C8u: goto L_80352C8;
    case 0x80352CAu: goto L_80352CA;
    case 0x80352CCu: goto L_80352CC;
    case 0x80352CEu: goto L_80352CE;
    case 0x80352D0u: goto L_80352D0;
    case 0x80352D2u: goto L_80352D2;
    case 0x80352D4u: goto L_80352D4;
    case 0x80352D6u: goto L_80352D6;
    case 0x80352D8u: goto L_80352D8;
    case 0x80352DAu: goto L_80352DA;
    case 0x80352DCu: goto L_80352DC;
    case 0x80352DEu: goto L_80352DE;
    case 0x80352E0u: goto L_80352E0;
    case 0x80352E2u: goto L_80352E2;
    case 0x80352E4u: goto L_80352E4;
    case 0x80352E6u: goto L_80352E6;
    case 0x80352E8u: goto L_80352E8;
    case 0x80352EAu: goto L_80352EA;
    case 0x80352ECu: goto L_80352EC;
    case 0x80352EEu: goto L_80352EE;
    case 0x80352F0u: goto L_80352F0;
    case 0x80352F2u: goto L_80352F2;
    case 0x80352F4u: goto L_80352F4;
    case 0x80352F6u: goto L_80352F6;
    case 0x80352F8u: goto L_80352F8;
    case 0x80352FAu: goto L_80352FA;
    case 0x80352FCu: goto L_80352FC;
    case 0x80352FEu: goto L_80352FE;
    case 0x8035300u: goto L_8035300;
    case 0x8035302u: goto L_8035302;
    case 0x8035304u: goto L_8035304;
    case 0x8035306u: goto L_8035306;
    case 0x8035308u: goto L_8035308;
    case 0x803530Au: goto L_803530A;
    case 0x803530Cu: goto L_803530C;
    default: goto bad;
    }
L_803527C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803527E: cyc -= 2; r7 = r10;
L_8035280: cyc -= 2; r6 = r9;
L_8035282: cyc -= 2; r5 = r8_;
L_8035284: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8035286: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8035288: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803528A: cyc -= 2; r0 = rd8(r0 + 0);
L_803528C: cyc -= 2; r6 = 0x1u; NZ(r6);
L_803528E: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8035290: cyc -= 2; r4 &= r0; NZ(r4);
L_8035292: cyc -= 2; CMP(r4, 0x0u);
L_8035294: cyc -= 2; if (!fz) { pc = 0x803536Cu; goto out; }
L_8035296: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035298: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803529A: cyc -= 2; r1 = ldr32(r0 + 0);
L_803529C: cyc -= 2; r1 = ldr32(r1 + 12);
L_803529E: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80352A0: cyc -= 2; r2 = rd8(r1 + 0);
L_80352A2: cyc -= 2; r9 = r0;
L_80352A4: cyc -= 2; CMP(r2, 0x0u);
L_80352A6: cyc -= 2; if (fz) goto L_80352AC;
L_80352A8: cyc -= 2; SUBS(r0, r2, 0x1u);
L_80352AA: cyc -= 2; w8(r1 + 0, r0);
L_80352AC: cyc -= 2; r3 = 0x3000BF0u;
L_80352AE: cyc -= 2; r0 = 0x84u; NZ(r0);
L_80352B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80352B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80352B4: cyc -= 2; r0 = ldr16(r3 + 6);
L_80352B6: cyc -= 2; ADDS(r1, r1, r0);
L_80352B8: cyc -= 2; r0 = ldr16(r5 + 46);
L_80352BA: cyc -= 2; SUBS(r1, r1, r0);
L_80352BC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80352BE: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80352C0: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80352C2: cyc -= 2; r0 = ldr16(r3 + 8);
L_80352C4: cyc -= 2; r2 = ldr16(r5 + 50);
L_80352C6: cyc -= 2; SUBS(r0, r0, r2);
L_80352C8: cyc -= 2; ADDS(r0, r0, 0x8Cu);
L_80352CA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80352CC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80352CE: cyc -= 2; CMP(r1, 0x8u);
L_80352D0: cyc -= 2; if (fc && !fz) goto L_80352D6;
L_80352D2: cyc -= 2; CMP(r0, 0x8u);
L_80352D4: cyc -= 2; if (!fc || fz) { pc = 0x8035314u; goto out; }
L_80352D6: cyc -= 2; r1 = r9;
L_80352D8: cyc -= 2; r0 = ldr32(r1 + 0);
L_80352DA: cyc -= 2; w8(r0 + 2, r6);
L_80352DC: cyc -= 2; r0 = ldr16(r3 + 6);
L_80352DE: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80352E0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80352E2: cyc -= 2; ADDS(r0, r0, r1);
L_80352E4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80352E6: cyc -= 2; r1 = ldr32(r5 + 44);
L_80352E8: cyc -= 2; SUBS(r0, r0, r1);
L_80352EA: cyc -= 2; r1 = ldr16(r3 + 8);
L_80352EC: cyc -= 2; ADDS(r1, r1, 0x88u);
L_80352EE: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80352F0: cyc -= 2; r2 = ldr32(r5 + 48);
L_80352F2: cyc -= 2; SUBS(r1, r1, r2);
L_80352F4: cyc -= 2; r14 = 0x80042F8u;
L_80352F6: cyc -= 2; { u32 t = r14 + 890; r14 = 0x80352F9u; pc = t & ~1u; goto out; }
L_80352F8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80352FA: cyc -= 2; w8(r5 + 21, r0);
L_80352FC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80352FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8035300: cyc -= 2; w16(r5 + 36, r0);
L_8035302: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035304: cyc -= 2; r14 = 0x80AE308u;
L_8035306: cyc -= 2; { u32 t = r14 + 480; r14 = 0x8035309u; pc = t & ~1u; goto out; }
L_8035308: cyc -= 2; ADDS(r7, r5, 0x0u);
L_803530A: cyc -= 2; ADDS(r7, r7, 0x79u);
L_803530C: cyc -= 2; { pc = 0x80353D6u; goto out; }
    pc = 0x803530Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1703(void)
{
    REGS();
    switch (pc) {
    case 0x8035314u: goto L_8035314;
    case 0x8035316u: goto L_8035316;
    case 0x8035318u: goto L_8035318;
    case 0x803531Au: goto L_803531A;
    case 0x803531Cu: goto L_803531C;
    case 0x803531Eu: goto L_803531E;
    case 0x8035320u: goto L_8035320;
    case 0x8035322u: goto L_8035322;
    case 0x8035324u: goto L_8035324;
    case 0x8035326u: goto L_8035326;
    case 0x8035328u: goto L_8035328;
    case 0x803532Au: goto L_803532A;
    case 0x803532Cu: goto L_803532C;
    case 0x803532Eu: goto L_803532E;
    case 0x8035330u: goto L_8035330;
    case 0x8035332u: goto L_8035332;
    case 0x8035334u: goto L_8035334;
    case 0x8035336u: goto L_8035336;
    case 0x8035338u: goto L_8035338;
    case 0x803533Au: goto L_803533A;
    case 0x803533Cu: goto L_803533C;
    case 0x803533Eu: goto L_803533E;
    case 0x8035340u: goto L_8035340;
    case 0x8035342u: goto L_8035342;
    case 0x8035344u: goto L_8035344;
    case 0x8035346u: goto L_8035346;
    case 0x8035348u: goto L_8035348;
    case 0x803534Au: goto L_803534A;
    case 0x803534Cu: goto L_803534C;
    case 0x803534Eu: goto L_803534E;
    case 0x8035350u: goto L_8035350;
    case 0x8035352u: goto L_8035352;
    case 0x8035354u: goto L_8035354;
    case 0x8035356u: goto L_8035356;
    case 0x8035358u: goto L_8035358;
    case 0x803535Au: goto L_803535A;
    case 0x803535Cu: goto L_803535C;
    case 0x803535Eu: goto L_803535E;
    case 0x8035360u: goto L_8035360;
    case 0x8035362u: goto L_8035362;
    case 0x8035364u: goto L_8035364;
    case 0x8035366u: goto L_8035366;
    case 0x8035368u: goto L_8035368;
    case 0x803536Au: goto L_803536A;
    case 0x803536Cu: goto L_803536C;
    case 0x803536Eu: goto L_803536E;
    case 0x8035370u: goto L_8035370;
    case 0x8035372u: goto L_8035372;
    case 0x8035374u: goto L_8035374;
    case 0x8035376u: goto L_8035376;
    case 0x8035378u: goto L_8035378;
    case 0x803537Au: goto L_803537A;
    case 0x803537Cu: goto L_803537C;
    case 0x803537Eu: goto L_803537E;
    case 0x8035380u: goto L_8035380;
    case 0x8035382u: goto L_8035382;
    case 0x8035384u: goto L_8035384;
    case 0x8035386u: goto L_8035386;
    case 0x8035388u: goto L_8035388;
    case 0x803538Au: goto L_803538A;
    case 0x803538Cu: goto L_803538C;
    case 0x803538Eu: goto L_803538E;
    case 0x8035390u: goto L_8035390;
    case 0x8035392u: goto L_8035392;
    case 0x8035394u: goto L_8035394;
    case 0x8035396u: goto L_8035396;
    case 0x8035398u: goto L_8035398;
    case 0x803539Au: goto L_803539A;
    case 0x803539Cu: goto L_803539C;
    case 0x803539Eu: goto L_803539E;
    case 0x80353A0u: goto L_80353A0;
    case 0x80353A2u: goto L_80353A2;
    case 0x80353A4u: goto L_80353A4;
    case 0x80353A6u: goto L_80353A6;
    case 0x80353A8u: goto L_80353A8;
    case 0x80353AAu: goto L_80353AA;
    case 0x80353ACu: goto L_80353AC;
    case 0x80353AEu: goto L_80353AE;
    case 0x80353B0u: goto L_80353B0;
    case 0x80353B2u: goto L_80353B2;
    case 0x80353B4u: goto L_80353B4;
    case 0x80353B6u: goto L_80353B6;
    case 0x80353B8u: goto L_80353B8;
    case 0x80353BAu: goto L_80353BA;
    case 0x80353BCu: goto L_80353BC;
    case 0x80353BEu: goto L_80353BE;
    case 0x80353C0u: goto L_80353C0;
    case 0x80353C2u: goto L_80353C2;
    case 0x80353C4u: goto L_80353C4;
    case 0x80353C6u: goto L_80353C6;
    case 0x80353C8u: goto L_80353C8;
    case 0x80353CAu: goto L_80353CA;
    case 0x80353CCu: goto L_80353CC;
    case 0x80353CEu: goto L_80353CE;
    case 0x80353D0u: goto L_80353D0;
    case 0x80353D2u: goto L_80353D2;
    case 0x80353D4u: goto L_80353D4;
    case 0x80353D6u: goto L_80353D6;
    case 0x80353D8u: goto L_80353D8;
    case 0x80353DAu: goto L_80353DA;
    case 0x80353DCu: goto L_80353DC;
    case 0x80353DEu: goto L_80353DE;
    case 0x80353E0u: goto L_80353E0;
    case 0x80353E2u: goto L_80353E2;
    case 0x80353E4u: goto L_80353E4;
    case 0x80353E6u: goto L_80353E6;
    case 0x80353E8u: goto L_80353E8;
    case 0x80353EAu: goto L_80353EA;
    case 0x80353ECu: goto L_80353EC;
    case 0x80353EEu: goto L_80353EE;
    case 0x80353F0u: goto L_80353F0;
    case 0x80353F2u: goto L_80353F2;
    case 0x80353F4u: goto L_80353F4;
    case 0x80353F6u: goto L_80353F6;
    case 0x80353F8u: goto L_80353F8;
    case 0x80353FAu: goto L_80353FA;
    case 0x80353FCu: goto L_80353FC;
    case 0x80353FEu: goto L_80353FE;
    case 0x8035400u: goto L_8035400;
    case 0x8035402u: goto L_8035402;
    case 0x8035404u: goto L_8035404;
    case 0x8035406u: goto L_8035406;
    case 0x8035408u: goto L_8035408;
    case 0x803540Au: goto L_803540A;
    case 0x803540Cu: goto L_803540C;
    case 0x803540Eu: goto L_803540E;
    case 0x8035410u: goto L_8035410;
    case 0x8035412u: goto L_8035412;
    case 0x8035414u: goto L_8035414;
    case 0x8035416u: goto L_8035416;
    case 0x8035418u: goto L_8035418;
    case 0x803541Au: goto L_803541A;
    case 0x803541Cu: goto L_803541C;
    case 0x803541Eu: goto L_803541E;
    case 0x8035420u: goto L_8035420;
    case 0x8035422u: goto L_8035422;
    case 0x8035424u: goto L_8035424;
    case 0x8035426u: goto L_8035426;
    case 0x8035428u: goto L_8035428;
    default: goto bad;
    }
L_8035314: cyc -= 2; r0 = rd8(r5 + 11);
L_8035316: cyc -= 2; CMP(r0, 0x0u);
L_8035318: cyc -= 2; if (!fz) goto L_8035358;
L_803531A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803531C: cyc -= 2; r1 = 0x87u; NZ(r1);
L_803531E: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8035320: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8035322: cyc -= 2; r14 = 0x80A1326u;
L_8035324: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x8035327u; pc = t & ~1u; goto out; }
L_8035326: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035328: cyc -= 2; r1 = 0x87u; NZ(r1);
L_803532A: cyc -= 2; r2 = 0x5u; NZ(r2);
L_803532C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803532E: cyc -= 2; r14 = 0x80A1332u;
L_8035330: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8035333u; pc = t & ~1u; goto out; }
L_8035332: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035334: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8035336: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8035338: cyc -= 2; r3 = 0x2u; NZ(r3);
L_803533A: cyc -= 2; r14 = 0x80A133Eu;
L_803533C: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x803533Fu; pc = t & ~1u; goto out; }
L_803533E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035340: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8035342: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8035344: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8035346: cyc -= 2; r14 = 0x80A134Au;
L_8035348: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x803534Bu; pc = t & ~1u; goto out; }
L_803534A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803534C: cyc -= 2; r1 = 0x87u; NZ(r1);
L_803534E: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8035350: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8035352: cyc -= 2; r14 = 0x80A1356u;
L_8035354: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8035357u; pc = t & ~1u; goto out; }
L_8035356: cyc -= 2; w8(r5 + 11, r6);
L_8035358: cyc -= 2; r1 = r9;
L_803535A: cyc -= 2; r0 = ldr32(r1 + 0);
L_803535C: cyc -= 2; w8(r0 + 2, r4);
L_803535E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035360: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8035362: cyc -= 2; r0 = rd8(r1 + 0);
L_8035364: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035366: cyc -= 2; w8(r1 + 0, r0);
L_8035368: cyc -= 2; ADDS(r7, r1, 0x0u);
L_803536A: cyc -= 2; goto L_80353D6;
L_803536C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803536E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035370: cyc -= 2; r1 = ldr32(r0 + 0);
L_8035372: cyc -= 2; r1 = rd8(r1 + 1);
L_8035374: cyc -= 2; SUBS(r4, r1, 0x1u);
L_8035376: cyc -= 2; r9 = r0;
L_8035378: cyc -= 2; ADDS(r7, r5, 0x0u);
L_803537A: cyc -= 2; ADDS(r7, r7, 0x79u);
L_803537C: cyc -= 2; CMP(r4, 0x0u);
L_803537E: cyc -= 2; if (fz) goto L_80353B8;
L_8035380: cyc -= 2; r12 = r9;
L_8035382: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035384: cyc -= 2; r10 = r0;
L_8035386: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8035388: cyc -= 2; SUBS(r6, r0, 0x4u);
L_803538A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803538C: cyc -= 2; r8_ = r1;
L_803538E: cyc -= 2; r1 = r12;
L_8035390: cyc -= 2; r0 = ldr32(r1 + 0);
L_8035392: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8035394: cyc -= 2; ADDS(r0, r0, r6);
L_8035396: cyc -= 2; r3 = ldr32(r0 + 0);
L_8035398: cyc -= 2; r2 = rd8(r3 + 24);
L_803539A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_803539C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_803539E: cyc -= 2; r0 = r10;
L_80353A0: cyc -= 2; r1 |= r0; NZ(r1);
L_80353A2: cyc -= 2; r0 = r8_;
L_80353A4: cyc -= 2; r1 &= r0; NZ(r1);
L_80353A6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80353A8: cyc -= 2; SUBS(r0, 0u, r0);
L_80353AA: cyc -= 2; r0 &= r2; NZ(r0);
L_80353AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80353AE: cyc -= 2; w8(r3 + 24, r0);
L_80353B0: cyc -= 2; SUBS(r6, r6, 0x4u);
L_80353B2: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80353B4: cyc -= 2; CMP(r4, 0x0u);
L_80353B6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x803538Eu; goto out; } goto L_803538E; }
L_80353B8: cyc -= 2; r1 = 0x30010A0u;
L_80353BA: cyc -= 2; r0 = ldr32(r1 + 0);
L_80353BC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80353BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80353C0: cyc -= 2; CMP(r0, 0x0u);
L_80353C2: cyc -= 2; if (fz) goto L_80353D0;
L_80353C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80353C6: cyc -= 2; r1 = 0x87u; NZ(r1);
L_80353C8: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80353CA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80353CC: cyc -= 2; r14 = 0x80A13D0u;
L_80353CE: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80353D1u; pc = t & ~1u; goto out; }
L_80353D0: cyc -= 2; r0 = rd8(r7 + 0);
L_80353D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80353D4: cyc -= 2; w8(r7 + 0, r0);
L_80353D6: cyc -= 2; r0 = rd8(r7 + 0);
L_80353D8: cyc -= 2; CMP(r0, 0x0u);
L_80353DA: cyc -= 2; if (!fz) { pc = 0x8035468u; goto out; }
L_80353DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80353DE: cyc -= 2; w8(r5 + 13, r0);
L_80353E0: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80353E2: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_80353E4: cyc -= 2; r0 = rd8(r4 + 0);
L_80353E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80353E8: cyc -= 2; w8(r4 + 0, r0);
L_80353EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80353EC: cyc -= 2; r14 = 0x80AD3F0u;
L_80353EE: cyc -= 2; { u32 t = r14 + 996; r14 = 0x80353F1u; pc = t & ~1u; goto out; }
L_80353F0: cyc -= 2; r1 = rd8(r4 + 0);
L_80353F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80353F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80353F6: cyc -= 2; CMP(r0, 0x0u);
L_80353F8: cyc -= 2; if (!fz) { pc = 0x8035430u; goto out; }
L_80353FA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80353FC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80353FE: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8035400: cyc -= 2; w8(r1 + 0, r0);
L_8035402: cyc -= 2; r1 = 0x84u; NZ(r1);
L_8035404: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8035406: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035408: cyc -= 2; r14 = 0x80AD40Cu;
L_803540A: cyc -= 2; { u32 t = r14 + 776; r14 = 0x803540Du; pc = t & ~1u; goto out; }
L_803540C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803540E: cyc -= 2; r1 = 0xEFu; NZ(r1);
L_8035410: cyc -= 2; r14 = 0x801C414u;
L_8035412: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8035415u; pc = t & ~1u; goto out; }
L_8035414: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035416: cyc -= 2; r1 = 0xEFu; NZ(r1);
L_8035418: cyc -= 2; r14 = 0x803641Cu;
L_803541A: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x803541Du; pc = t & ~1u; goto out; }
L_803541C: cyc -= 2; r1 = r9;
L_803541E: cyc -= 2; r0 = ldr32(r1 + 0);
L_8035420: cyc -= 2; r0 = ldr32(r0 + 12);
L_8035422: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8035424: cyc -= 2; r14 = 0x8003428u;
L_8035426: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8035429u; pc = t & ~1u; goto out; }
L_8035428: cyc -= 2; { pc = 0x803545Cu; goto out; }
    pc = 0x803542Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1704(void)
{
    REGS();
    switch (pc) {
    case 0x8035430u: goto L_8035430;
    case 0x8035432u: goto L_8035432;
    case 0x8035434u: goto L_8035434;
    case 0x8035436u: goto L_8035436;
    case 0x8035438u: goto L_8035438;
    case 0x803543Au: goto L_803543A;
    case 0x803543Cu: goto L_803543C;
    case 0x803543Eu: goto L_803543E;
    case 0x8035440u: goto L_8035440;
    case 0x8035442u: goto L_8035442;
    case 0x8035444u: goto L_8035444;
    case 0x8035446u: goto L_8035446;
    case 0x8035448u: goto L_8035448;
    case 0x803544Au: goto L_803544A;
    case 0x803544Cu: goto L_803544C;
    case 0x803544Eu: goto L_803544E;
    case 0x8035450u: goto L_8035450;
    case 0x8035452u: goto L_8035452;
    case 0x8035454u: goto L_8035454;
    case 0x8035456u: goto L_8035456;
    case 0x8035458u: goto L_8035458;
    case 0x803545Au: goto L_803545A;
    case 0x803545Cu: goto L_803545C;
    case 0x803545Eu: goto L_803545E;
    case 0x8035460u: goto L_8035460;
    case 0x8035462u: goto L_8035462;
    case 0x8035464u: goto L_8035464;
    case 0x8035466u: goto L_8035466;
    case 0x8035468u: goto L_8035468;
    case 0x803546Au: goto L_803546A;
    case 0x803546Cu: goto L_803546C;
    case 0x803546Eu: goto L_803546E;
    case 0x8035470u: goto L_8035470;
    default: goto bad;
    }
L_8035430: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035432: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8035434: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8035436: cyc -= 2; w8(r1 + 0, r0);
L_8035438: cyc -= 2; r1 = 0x109u;
L_803543A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803543C: cyc -= 2; r14 = 0x80AD440u;
L_803543E: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8035441u; pc = t & ~1u; goto out; }
L_8035440: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035442: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8035444: cyc -= 2; r14 = 0x801C448u;
L_8035446: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8035449u; pc = t & ~1u; goto out; }
L_8035448: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803544A: cyc -= 2; r1 = 0xF3u; NZ(r1);
L_803544C: cyc -= 2; r14 = 0x8036450u;
L_803544E: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8035451u; pc = t & ~1u; goto out; }
L_8035450: cyc -= 2; r1 = r9;
L_8035452: cyc -= 2; r0 = ldr32(r1 + 0);
L_8035454: cyc -= 2; r0 = ldr32(r0 + 12);
L_8035456: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8035458: cyc -= 2; r14 = 0x800345Cu;
L_803545A: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x803545Du; pc = t & ~1u; goto out; }
L_803545C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803545E: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8035460: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8035462: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8035464: cyc -= 2; r14 = 0x80A1468u;
L_8035466: cyc -= 2; { u32 t = r14 + 3388; r14 = 0x8035469u; pc = t & ~1u; goto out; }
L_8035468: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_803546A: cyc -= 2; r8_ = r3;
L_803546C: cyc -= 2; r9 = r4;
L_803546E: cyc -= 2; r10 = r5;
L_8035470: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1705(void)
{
    REGS();
    switch (pc) {
    case 0x8035478u: goto L_8035478;
    case 0x803547Au: goto L_803547A;
    case 0x803547Cu: goto L_803547C;
    case 0x803547Eu: goto L_803547E;
    case 0x8035480u: goto L_8035480;
    case 0x8035482u: goto L_8035482;
    case 0x8035484u: goto L_8035484;
    case 0x8035486u: goto L_8035486;
    case 0x8035488u: goto L_8035488;
    case 0x803548Au: goto L_803548A;
    case 0x803548Cu: goto L_803548C;
    case 0x803548Eu: goto L_803548E;
    case 0x8035490u: goto L_8035490;
    case 0x8035492u: goto L_8035492;
    case 0x8035494u: goto L_8035494;
    case 0x8035496u: goto L_8035496;
    case 0x8035498u: goto L_8035498;
    case 0x803549Au: goto L_803549A;
    case 0x803549Cu: goto L_803549C;
    case 0x803549Eu: goto L_803549E;
    case 0x80354A0u: goto L_80354A0;
    case 0x80354A2u: goto L_80354A2;
    default: goto bad;
    }
L_8035478: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803547A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803547C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803547E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8035480: cyc -= 2; r0 = ldr32(r0 + 12);
L_8035482: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8035484: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_8035486: cyc -= 2; r0 = rd8(r2 + 0);
L_8035488: cyc -= 2; CMP(r0, 0x80u);
L_803548A: cyc -= 2; if (fz) goto L_8035492;
L_803548C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803548E: cyc -= 2; w8(r2 + 0, r0);
L_8035490: cyc -= 2; goto L_80354A2;
L_8035492: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8035494: cyc -= 2; w8(r1 + 13, r0);
L_8035496: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8035498: cyc -= 2; r0 = 0x96u; NZ(r0);
L_803549A: cyc -= 2; w8(r1 + 0, r0);
L_803549C: cyc -= 2; r1 = 0x3000BF0u;
L_803549E: cyc -= 2; r0 = 0x3001160u;
L_80354A0: cyc -= 2; w32(r1 + 48, r0);
L_80354A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80354A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1706(void)
{
    REGS();
    switch (pc) {
    case 0x80354ACu: goto L_80354AC;
    case 0x80354AEu: goto L_80354AE;
    case 0x80354B0u: goto L_80354B0;
    case 0x80354B2u: goto L_80354B2;
    case 0x80354B4u: goto L_80354B4;
    case 0x80354B6u: goto L_80354B6;
    case 0x80354B8u: goto L_80354B8;
    case 0x80354BAu: goto L_80354BA;
    case 0x80354BCu: goto L_80354BC;
    case 0x80354BEu: goto L_80354BE;
    case 0x80354C0u: goto L_80354C0;
    case 0x80354C2u: goto L_80354C2;
    case 0x80354C4u: goto L_80354C4;
    case 0x80354C6u: goto L_80354C6;
    case 0x80354C8u: goto L_80354C8;
    case 0x80354CAu: goto L_80354CA;
    case 0x80354CCu: goto L_80354CC;
    case 0x80354CEu: goto L_80354CE;
    case 0x80354D0u: goto L_80354D0;
    case 0x80354D2u: goto L_80354D2;
    case 0x80354D4u: goto L_80354D4;
    case 0x80354D6u: goto L_80354D6;
    case 0x80354D8u: goto L_80354D8;
    case 0x80354DAu: goto L_80354DA;
    case 0x80354DCu: goto L_80354DC;
    case 0x80354DEu: goto L_80354DE;
    case 0x80354E0u: goto L_80354E0;
    case 0x80354E2u: goto L_80354E2;
    case 0x80354E4u: goto L_80354E4;
    case 0x80354E6u: goto L_80354E6;
    case 0x80354E8u: goto L_80354E8;
    case 0x80354EAu: goto L_80354EA;
    case 0x80354ECu: goto L_80354EC;
    case 0x80354EEu: goto L_80354EE;
    case 0x80354F0u: goto L_80354F0;
    default: goto bad;
    }
L_80354AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80354AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80354B0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80354B2: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80354B4: cyc -= 2; r0 = rd8(r1 + 0);
L_80354B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80354B8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80354BA: cyc -= 2; w8(r1 + 0, r0);
L_80354BC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80354BE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80354C0: cyc -= 2; CMP(r0, 0xFFu);
L_80354C2: cyc -= 2; if (!fz) goto L_80354F0;
L_80354C4: cyc -= 2; r1 = 0x80CE79Cu;
L_80354C6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80354C8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80354CA: cyc -= 2; r0 = rd8(r0 + 0);
L_80354CC: cyc -= 2; ADDS(r0, r0, r1);
L_80354CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80354D0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80354D2: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80354D4: cyc -= 2; w8(r1 + 0, r0);
L_80354D6: cyc -= 2; r0 = rd8(r2 + 16);
L_80354D8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80354DA: cyc -= 2; r0 |= r1; NZ(r0);
L_80354DC: cyc -= 2; w8(r2 + 16, r0);
L_80354DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80354E0: cyc -= 2; w8(r2 + 12, r0);
L_80354E2: cyc -= 2; w8(r2 + 13, r3);
L_80354E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80354E6: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80354E8: cyc -= 2; w8(r0 + 0, r3);
L_80354EA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80354EC: cyc -= 2; r14 = 0x80364F0u;
L_80354EE: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x80354F1u; pc = t & ~1u; goto out; }
L_80354F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80354F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1707(void)
{
    REGS();
    switch (pc) {
    case 0x80354F8u: goto L_80354F8;
    case 0x80354FAu: goto L_80354FA;
    case 0x80354FCu: goto L_80354FC;
    case 0x80354FEu: goto L_80354FE;
    case 0x8035500u: goto L_8035500;
    case 0x8035502u: goto L_8035502;
    case 0x8035504u: goto L_8035504;
    case 0x8035506u: goto L_8035506;
    case 0x8035508u: goto L_8035508;
    case 0x803550Au: goto L_803550A;
    case 0x803550Cu: goto L_803550C;
    case 0x803550Eu: goto L_803550E;
    case 0x8035510u: goto L_8035510;
    case 0x8035512u: goto L_8035512;
    default: goto bad;
    }
L_80354F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80354FA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80354FC: cyc -= 2; w8(r0 + 13, r1);
L_80354FE: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8035500: cyc -= 2; r2 = 0x9u; NZ(r2);
L_8035502: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8035504: cyc -= 2; r14 = 0x80A1508u;
L_8035506: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8035509u; pc = t & ~1u; goto out; }
L_8035508: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803550A: cyc -= 2; CMP(r1, 0x0u);
L_803550C: cyc -= 2; if (fz) goto L_8035512;
L_803550E: cyc -= 2; r0 = 0x3000BF0u;
L_8035510: cyc -= 2; w32(r0 + 48, r1);
L_8035512: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1708(void)
{
    REGS();
    switch (pc) {
    case 0x8035518u: goto L_8035518;
    case 0x803551Au: goto L_803551A;
    case 0x803551Cu: goto L_803551C;
    case 0x803551Eu: goto L_803551E;
    case 0x8035520u: goto L_8035520;
    case 0x8035522u: goto L_8035522;
    case 0x8035524u: goto L_8035524;
    case 0x8035526u: goto L_8035526;
    case 0x8035528u: goto L_8035528;
    case 0x803552Au: goto L_803552A;
    case 0x803552Cu: goto L_803552C;
    case 0x803552Eu: goto L_803552E;
    case 0x8035530u: goto L_8035530;
    case 0x8035532u: goto L_8035532;
    case 0x8035534u: goto L_8035534;
    case 0x8035536u: goto L_8035536;
    case 0x8035538u: goto L_8035538;
    case 0x803553Au: goto L_803553A;
    case 0x803553Cu: goto L_803553C;
    case 0x803553Eu: goto L_803553E;
    case 0x8035540u: goto L_8035540;
    case 0x8035542u: goto L_8035542;
    case 0x8035544u: goto L_8035544;
    case 0x8035546u: goto L_8035546;
    case 0x8035548u: goto L_8035548;
    case 0x803554Au: goto L_803554A;
    case 0x803554Cu: goto L_803554C;
    case 0x803554Eu: goto L_803554E;
    case 0x8035550u: goto L_8035550;
    case 0x8035552u: goto L_8035552;
    case 0x8035554u: goto L_8035554;
    case 0x8035556u: goto L_8035556;
    case 0x8035558u: goto L_8035558;
    case 0x803555Au: goto L_803555A;
    case 0x803555Cu: goto L_803555C;
    case 0x803555Eu: goto L_803555E;
    case 0x8035560u: goto L_8035560;
    case 0x8035562u: goto L_8035562;
    case 0x8035564u: goto L_8035564;
    case 0x8035566u: goto L_8035566;
    case 0x8035568u: goto L_8035568;
    case 0x803556Au: goto L_803556A;
    case 0x803556Cu: goto L_803556C;
    case 0x803556Eu: goto L_803556E;
    case 0x8035570u: goto L_8035570;
    case 0x8035572u: goto L_8035572;
    case 0x8035574u: goto L_8035574;
    case 0x8035576u: goto L_8035576;
    case 0x8035578u: goto L_8035578;
    case 0x803557Au: goto L_803557A;
    case 0x803557Cu: goto L_803557C;
    case 0x803557Eu: goto L_803557E;
    case 0x8035580u: goto L_8035580;
    case 0x8035582u: goto L_8035582;
    case 0x8035584u: goto L_8035584;
    case 0x8035586u: goto L_8035586;
    case 0x8035588u: goto L_8035588;
    case 0x803558Au: goto L_803558A;
    case 0x803558Cu: goto L_803558C;
    case 0x803558Eu: goto L_803558E;
    case 0x8035590u: goto L_8035590;
    case 0x8035592u: goto L_8035592;
    case 0x8035594u: goto L_8035594;
    case 0x8035596u: goto L_8035596;
    case 0x8035598u: goto L_8035598;
    case 0x803559Au: goto L_803559A;
    case 0x803559Cu: goto L_803559C;
    case 0x803559Eu: goto L_803559E;
    case 0x80355A0u: goto L_80355A0;
    case 0x80355A2u: goto L_80355A2;
    case 0x80355A4u: goto L_80355A4;
    case 0x80355A6u: goto L_80355A6;
    case 0x80355A8u: goto L_80355A8;
    case 0x80355AAu: goto L_80355AA;
    case 0x80355ACu: goto L_80355AC;
    case 0x80355AEu: goto L_80355AE;
    case 0x80355B0u: goto L_80355B0;
    case 0x80355B2u: goto L_80355B2;
    case 0x80355B4u: goto L_80355B4;
    case 0x80355B6u: goto L_80355B6;
    case 0x80355B8u: goto L_80355B8;
    case 0x80355BAu: goto L_80355BA;
    case 0x80355BCu: goto L_80355BC;
    case 0x80355BEu: goto L_80355BE;
    case 0x80355C0u: goto L_80355C0;
    case 0x80355C2u: goto L_80355C2;
    case 0x80355C4u: goto L_80355C4;
    case 0x80355C6u: goto L_80355C6;
    case 0x80355C8u: goto L_80355C8;
    case 0x80355CAu: goto L_80355CA;
    case 0x80355CCu: goto L_80355CC;
    case 0x80355CEu: goto L_80355CE;
    case 0x80355D0u: goto L_80355D0;
    case 0x80355D2u: goto L_80355D2;
    case 0x80355D4u: goto L_80355D4;
    case 0x80355D6u: goto L_80355D6;
    case 0x80355D8u: goto L_80355D8;
    case 0x80355DAu: goto L_80355DA;
    case 0x80355DCu: goto L_80355DC;
    case 0x80355DEu: goto L_80355DE;
    case 0x80355E0u: goto L_80355E0;
    case 0x80355E2u: goto L_80355E2;
    case 0x80355E4u: goto L_80355E4;
    case 0x80355E6u: goto L_80355E6;
    case 0x80355E8u: goto L_80355E8;
    case 0x80355EAu: goto L_80355EA;
    case 0x80355ECu: goto L_80355EC;
    case 0x80355EEu: goto L_80355EE;
    case 0x80355F0u: goto L_80355F0;
    case 0x80355F2u: goto L_80355F2;
    case 0x80355F4u: goto L_80355F4;
    case 0x80355F6u: goto L_80355F6;
    case 0x80355F8u: goto L_80355F8;
    case 0x80355FAu: goto L_80355FA;
    case 0x80355FCu: goto L_80355FC;
    case 0x80355FEu: goto L_80355FE;
    case 0x8035600u: goto L_8035600;
    case 0x8035602u: goto L_8035602;
    case 0x8035604u: goto L_8035604;
    case 0x8035606u: goto L_8035606;
    case 0x8035608u: goto L_8035608;
    case 0x803560Au: goto L_803560A;
    case 0x803560Cu: goto L_803560C;
    case 0x803560Eu: goto L_803560E;
    case 0x8035610u: goto L_8035610;
    case 0x8035612u: goto L_8035612;
    case 0x8035614u: goto L_8035614;
    case 0x8035616u: goto L_8035616;
    case 0x8035618u: goto L_8035618;
    case 0x803561Au: goto L_803561A;
    case 0x803561Cu: goto L_803561C;
    case 0x803561Eu: goto L_803561E;
    case 0x8035620u: goto L_8035620;
    case 0x8035622u: goto L_8035622;
    case 0x8035624u: goto L_8035624;
    case 0x8035626u: goto L_8035626;
    case 0x8035628u: goto L_8035628;
    case 0x803562Au: goto L_803562A;
    case 0x803562Cu: goto L_803562C;
    case 0x803562Eu: goto L_803562E;
    case 0x8035630u: goto L_8035630;
    case 0x8035632u: goto L_8035632;
    case 0x8035634u: goto L_8035634;
    case 0x8035636u: goto L_8035636;
    case 0x8035638u: goto L_8035638;
    case 0x803563Au: goto L_803563A;
    case 0x803563Cu: goto L_803563C;
    case 0x803563Eu: goto L_803563E;
    case 0x8035640u: goto L_8035640;
    case 0x8035642u: goto L_8035642;
    case 0x8035644u: goto L_8035644;
    case 0x8035646u: goto L_8035646;
    case 0x8035648u: goto L_8035648;
    case 0x803564Au: goto L_803564A;
    case 0x803564Cu: goto L_803564C;
    case 0x803564Eu: goto L_803564E;
    case 0x8035650u: goto L_8035650;
    case 0x8035652u: goto L_8035652;
    case 0x8035654u: goto L_8035654;
    case 0x8035656u: goto L_8035656;
    case 0x8035658u: goto L_8035658;
    case 0x803565Au: goto L_803565A;
    case 0x803565Cu: goto L_803565C;
    case 0x803565Eu: goto L_803565E;
    case 0x8035660u: goto L_8035660;
    default: goto bad;
    }
L_8035518: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803551A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803551C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803551E: cyc -= 2; w8(r2 + 13, r0);
L_8035520: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8035522: cyc -= 2; ADDS(r3, r3, 0x79u);
L_8035524: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8035526: cyc -= 2; w8(r3 + 0, r0);
L_8035528: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803552A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803552C: cyc -= 2; w8(r0 + 0, r1);
L_803552E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8035530: cyc -= 2; w8(r0 + 0, r1);
L_8035532: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8035534: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8035536: cyc -= 2; r7 = r9;
L_8035538: cyc -= 2; r6 = r8_;
L_803553A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_803553C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_803553E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8035540: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8035542: cyc -= 2; r0 = rd8(r1 + 0);
L_8035544: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8035546: cyc -= 2; w8(r1 + 0, r0);
L_8035548: cyc -= 2; ADDS(r1, r1, 0x6u);
L_803554A: cyc -= 2; r0 = rd8(r1 + 0);
L_803554C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803554E: cyc -= 2; w8(r1 + 0, r0);
L_8035550: cyc -= 2; ADDS(r4, r7, 0x0u);
L_8035552: cyc -= 2; ADDS(r4, r4, 0x80u);
L_8035554: cyc -= 2; r1 = rd8(r4 + 0);
L_8035556: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8035558: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803555A: cyc -= 2; r0 &= r1; NZ(r0);
L_803555C: cyc -= 2; CMP(r0, 0x0u);
L_803555E: cyc -= 2; if (fz) goto L_803557A;
L_8035560: cyc -= 2; r14 = 0x8000564u;
L_8035562: cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8035565u; pc = t & ~1u; goto out; }
L_8035564: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8035566: cyc -= 2; r0 &= r1; NZ(r0);
L_8035568: cyc -= 2; r1 = rd8(r4 + 0);
L_803556A: cyc -= 2; SUBS(r1, r1, r0);
L_803556C: cyc -= 2; w8(r4 + 0, r1);
L_803556E: cyc -= 2; r1 &= r5; NZ(r1);
L_8035570: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8035572: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8035574: cyc -= 2; CMP(r1, 0x0u);
L_8035576: cyc -= 2; if (!fz) goto L_8035596;
L_8035578: cyc -= 2; goto L_8035594;
L_803557A: cyc -= 2; r14 = 0x800057Eu;
L_803557C: cyc -= 2; { u32 t = r14 + 2330; r14 = 0x803557Fu; pc = t & ~1u; goto out; }
L_803557E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8035580: cyc -= 2; r0 &= r1; NZ(r0);
L_8035582: cyc -= 2; r2 = rd8(r4 + 0);
L_8035584: cyc -= 2; ADDS(r1, r0, r2);
L_8035586: cyc -= 2; w8(r4 + 0, r1);
L_8035588: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803558A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803558C: cyc -= 2; CMP(r0, 0x18u);
L_803558E: cyc -= 2; if (!fc || fz) goto L_8035596;
L_8035590: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8035592: cyc -= 2; r1 |= r0; NZ(r1);
L_8035594: cyc -= 2; w8(r4 + 0, r1);
L_8035596: cyc -= 2; r0 = 0x80C8888u;
L_8035598: cyc -= 2; r8_ = r0;
L_803559A: cyc -= 2; r1 = 0x81u; NZ(r1);
L_803559C: cyc -= 2; ADDS(r1, r1, r7);
L_803559E: cyc -= 2; r9 = r1;
L_80355A0: cyc -= 2; r0 = rd8(r1 + 0);
L_80355A2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80355A4: cyc -= 2; r0 = r0 + r8_;
L_80355A6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80355A8: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80355AA: cyc -= 2; ADDS(r6, r7, 0x0u);
L_80355AC: cyc -= 2; ADDS(r6, r6, 0x80u);
L_80355AE: cyc -= 2; r2 = rd8(r6 + 0);
L_80355B0: cyc -= 2; r4 = 0x7Fu; NZ(r4);
L_80355B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80355B4: cyc -= 2; r1 &= r2; NZ(r1);
L_80355B6: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80355B8: cyc -= 2; r14 = 0x806E5BCu;
L_80355BA: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x80355BDu; pc = t & ~1u; goto out; }
L_80355BC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80355BE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80355C0: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80355C2: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80355C4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80355C6: cyc -= 2; r14 = 0x806E5CAu;
L_80355C8: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80355CBu; pc = t & ~1u; goto out; }
L_80355CA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80355CC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80355CE: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80355D0: cyc -= 2; w8(r1 + 0, r0);
L_80355D2: cyc -= 2; r1 = r9;
L_80355D4: cyc -= 2; r0 = rd8(r1 + 0);
L_80355D6: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80355D8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80355DA: cyc -= 2; r0 = r0 + r8_;
L_80355DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80355DE: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80355E0: cyc -= 2; r1 = rd8(r6 + 0);
L_80355E2: cyc -= 2; r4 &= r1; NZ(r4);
L_80355E4: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_80355E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80355E8: cyc -= 2; r14 = 0x806E5ECu;
L_80355EA: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80355EDu; pc = t & ~1u; goto out; }
L_80355EC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80355EE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80355F0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80355F2: cyc -= 2; r14 = 0x806E5F6u;
L_80355F4: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x80355F7u; pc = t & ~1u; goto out; }
L_80355F6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80355F8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80355FA: cyc -= 2; SUBS(r0, 0u, r0);
L_80355FC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80355FE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8035600: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8035602: cyc -= 2; w8(r1 + 0, r0);
L_8035604: cyc -= 2; ADDS(r1, r1, 0x16u);
L_8035606: cyc -= 2; r0 = rd8(r1 + 0);
L_8035608: cyc -= 2; CMP(r0, 0x0u);
L_803560A: cyc -= 2; if (!fz) { pc = 0x803566Cu; goto out; }
L_803560C: cyc -= 2; r0 = 0x30010A0u;
L_803560E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8035610: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8035612: cyc -= 2; r0 &= r1; NZ(r0);
L_8035614: cyc -= 2; CMP(r0, 0x0u);
L_8035616: cyc -= 2; if (!fz) goto L_8035632;
L_8035618: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803561A: cyc -= 2; r1 = 0x48u; NZ(r1);
L_803561C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803561E: cyc -= 2; r14 = 0x80A1622u;
L_8035620: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8035623u; pc = t & ~1u; goto out; }
L_8035622: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8035624: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035626: cyc -= 2; r0 = ldr32(r0 + 0);
L_8035628: cyc -= 2; r0 = ldr32(r0 + 32);
L_803562A: cyc -= 2; r1 = 0x48u; NZ(r1);
L_803562C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803562E: cyc -= 2; r14 = 0x80A1632u;
L_8035630: cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8035633u; pc = t & ~1u; goto out; }
L_8035632: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8035634: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8035636: cyc -= 2; r0 = rd8(r1 + 0);
L_8035638: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803563A: cyc -= 2; w8(r1 + 0, r0);
L_803563C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803563E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035640: cyc -= 2; CMP(r0, 0x79u);
L_8035642: cyc -= 2; if (!fz) { pc = 0x8035670u; goto out; }
L_8035644: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8035646: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035648: cyc -= 2; r0 = ldr32(r0 + 0);
L_803564A: cyc -= 2; r0 = ldr32(r0 + 8);
L_803564C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803564E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8035650: cyc -= 2; w8(r0 + 0, r1);
L_8035652: cyc -= 2; r0 = 0x94u; NZ(r0);
L_8035654: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8035656: cyc -= 2; r14 = 0x80A265Au;
L_8035658: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x803565Bu; pc = t & ~1u; goto out; }
L_803565A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803565C: cyc -= 2; r14 = 0x8049660u;
L_803565E: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8035661u; pc = t & ~1u; goto out; }
L_8035660: cyc -= 2; { pc = 0x8035670u; goto out; }
    pc = 0x8035662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1709(void)
{
    REGS();
    switch (pc) {
    case 0x803566Cu: goto L_803566C;
    case 0x803566Eu: goto L_803566E;
    case 0x8035670u: goto L_8035670;
    case 0x8035672u: goto L_8035672;
    case 0x8035674u: goto L_8035674;
    case 0x8035676u: goto L_8035676;
    case 0x8035678u: goto L_8035678;
    case 0x803567Au: goto L_803567A;
    case 0x803567Cu: goto L_803567C;
    case 0x803567Eu: goto L_803567E;
    case 0x8035680u: goto L_8035680;
    case 0x8035682u: goto L_8035682;
    case 0x8035684u: goto L_8035684;
    case 0x8035686u: goto L_8035686;
    case 0x8035688u: goto L_8035688;
    case 0x803568Au: goto L_803568A;
    case 0x803568Cu: goto L_803568C;
    case 0x803568Eu: goto L_803568E;
    case 0x8035690u: goto L_8035690;
    case 0x8035692u: goto L_8035692;
    case 0x8035694u: goto L_8035694;
    default: goto bad;
    }
L_803566C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803566E: cyc -= 2; w8(r1 + 0, r0);
L_8035670: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8035672: cyc -= 2; r8_ = r3;
L_8035674: cyc -= 2; r9 = r4;
L_8035676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8035678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803567A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803567C: cyc -= 2; r1 = 0x80CE7A4u;
L_803567E: cyc -= 2; r0 = rd8(r4 + 12);
L_8035680: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8035682: cyc -= 2; ADDS(r0, r0, r1);
L_8035684: cyc -= 2; r1 = ldr32(r0 + 0);
L_8035686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035688: cyc -= 2; r14 = 0x800068Cu;
L_803568A: cyc -= 2; { u32 t = r14 + 2224; r14 = 0x803568Du; pc = t & ~1u; goto out; }
L_803568C: cyc -= 2; r0 = rd8(r4 + 25);
L_803568E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8035690: cyc -= 2; r0 |= r1; NZ(r0);
L_8035692: cyc -= 2; w8(r4 + 25, r0);
L_8035694: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1710(void)
{
    REGS();
    switch (pc) {
    case 0x803569Cu: goto L_803569C;
    case 0x803569Eu: goto L_803569E;
    case 0x80356A0u: goto L_80356A0;
    case 0x80356A2u: goto L_80356A2;
    case 0x80356A4u: goto L_80356A4;
    case 0x80356A6u: goto L_80356A6;
    case 0x80356A8u: goto L_80356A8;
    case 0x80356AAu: goto L_80356AA;
    case 0x80356ACu: goto L_80356AC;
    case 0x80356AEu: goto L_80356AE;
    case 0x80356B0u: goto L_80356B0;
    case 0x80356B2u: goto L_80356B2;
    case 0x80356B4u: goto L_80356B4;
    case 0x80356B6u: goto L_80356B6;
    case 0x80356B8u: goto L_80356B8;
    case 0x80356BAu: goto L_80356BA;
    case 0x80356BCu: goto L_80356BC;
    case 0x80356BEu: goto L_80356BE;
    case 0x80356C0u: goto L_80356C0;
    case 0x80356C2u: goto L_80356C2;
    default: goto bad;
    }
L_803569C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803569E: cyc -= 2; r7 = r9;
L_80356A0: cyc -= 2; r6 = r8_;
L_80356A2: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80356A4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80356A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80356A8: cyc -= 2; w8(r4 + 12, r0);
L_80356AA: cyc -= 2; r0 = rd8(r4 + 24);
L_80356AC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80356AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80356B0: cyc -= 2; w8(r4 + 24, r0);
L_80356B2: cyc -= 2; r0 = rd8(r4 + 10);
L_80356B4: cyc -= 2; CMP(r0, 0x6u);
L_80356B6: cyc -= 2; if (!fc || fz) goto L_80356BA;
L_80356B8: cyc -= 2; { pc = 0x80358F4u; goto out; }
L_80356BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80356BC: cyc -= 2; r1 = 0x80356C8u;
L_80356BE: cyc -= 2; ADDS(r0, r0, r1);
L_80356C0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80356C2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80356C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1711(void)
{
    REGS();
    switch (pc) {
    case 0x80356E4u: goto L_80356E4;
    case 0x80356E6u: goto L_80356E6;
    case 0x80356E8u: goto L_80356E8;
    case 0x80356EAu: goto L_80356EA;
    case 0x80356ECu: goto L_80356EC;
    case 0x80356EEu: goto L_80356EE;
    case 0x80356F0u: goto L_80356F0;
    case 0x80356F2u: goto L_80356F2;
    case 0x80356F4u: goto L_80356F4;
    case 0x80356F6u: goto L_80356F6;
    case 0x80356F8u: goto L_80356F8;
    case 0x80356FAu: goto L_80356FA;
    case 0x80356FCu: goto L_80356FC;
    case 0x80356FEu: goto L_80356FE;
    case 0x8035700u: goto L_8035700;
    case 0x8035702u: goto L_8035702;
    case 0x8035704u: goto L_8035704;
    case 0x8035706u: goto L_8035706;
    case 0x8035708u: goto L_8035708;
    case 0x803570Au: goto L_803570A;
    case 0x803570Cu: goto L_803570C;
    case 0x803570Eu: goto L_803570E;
    case 0x8035710u: goto L_8035710;
    case 0x8035712u: goto L_8035712;
    case 0x8035714u: goto L_8035714;
    case 0x8035716u: goto L_8035716;
    case 0x8035718u: goto L_8035718;
    case 0x803571Au: goto L_803571A;
    case 0x803571Cu: goto L_803571C;
    case 0x803571Eu: goto L_803571E;
    case 0x8035720u: goto L_8035720;
    case 0x8035722u: goto L_8035722;
    case 0x8035724u: goto L_8035724;
    case 0x8035726u: goto L_8035726;
    case 0x8035728u: goto L_8035728;
    case 0x803572Au: goto L_803572A;
    case 0x803572Cu: goto L_803572C;
    case 0x803572Eu: goto L_803572E;
    case 0x8035730u: goto L_8035730;
    case 0x8035732u: goto L_8035732;
    case 0x8035734u: goto L_8035734;
    case 0x8035736u: goto L_8035736;
    case 0x8035738u: goto L_8035738;
    case 0x803573Au: goto L_803573A;
    case 0x803573Cu: goto L_803573C;
    case 0x803573Eu: goto L_803573E;
    case 0x8035740u: goto L_8035740;
    case 0x8035742u: goto L_8035742;
    case 0x8035744u: goto L_8035744;
    case 0x8035746u: goto L_8035746;
    case 0x8035748u: goto L_8035748;
    case 0x803574Au: goto L_803574A;
    case 0x803574Cu: goto L_803574C;
    case 0x803574Eu: goto L_803574E;
    case 0x8035750u: goto L_8035750;
    case 0x8035752u: goto L_8035752;
    case 0x8035754u: goto L_8035754;
    case 0x8035756u: goto L_8035756;
    case 0x8035758u: goto L_8035758;
    case 0x803575Au: goto L_803575A;
    case 0x803575Cu: goto L_803575C;
    case 0x803575Eu: goto L_803575E;
    case 0x8035760u: goto L_8035760;
    case 0x8035762u: goto L_8035762;
    case 0x8035764u: goto L_8035764;
    case 0x8035766u: goto L_8035766;
    case 0x8035768u: goto L_8035768;
    case 0x803576Au: goto L_803576A;
    case 0x803576Cu: goto L_803576C;
    case 0x803576Eu: goto L_803576E;
    case 0x8035770u: goto L_8035770;
    case 0x8035772u: goto L_8035772;
    case 0x8035774u: goto L_8035774;
    case 0x8035776u: goto L_8035776;
    case 0x8035778u: goto L_8035778;
    case 0x803577Au: goto L_803577A;
    case 0x803577Cu: goto L_803577C;
    case 0x803577Eu: goto L_803577E;
    case 0x8035780u: goto L_8035780;
    case 0x8035782u: goto L_8035782;
    case 0x8035784u: goto L_8035784;
    case 0x8035786u: goto L_8035786;
    case 0x8035788u: goto L_8035788;
    case 0x803578Au: goto L_803578A;
    case 0x803578Cu: goto L_803578C;
    case 0x803578Eu: goto L_803578E;
    case 0x8035790u: goto L_8035790;
    case 0x8035792u: goto L_8035792;
    case 0x8035794u: goto L_8035794;
    case 0x8035796u: goto L_8035796;
    case 0x8035798u: goto L_8035798;
    case 0x803579Au: goto L_803579A;
    case 0x803579Cu: goto L_803579C;
    case 0x803579Eu: goto L_803579E;
    case 0x80357A0u: goto L_80357A0;
    case 0x80357A2u: goto L_80357A2;
    case 0x80357A4u: goto L_80357A4;
    case 0x80357A6u: goto L_80357A6;
    case 0x80357A8u: goto L_80357A8;
    case 0x80357AAu: goto L_80357AA;
    case 0x80357ACu: goto L_80357AC;
    case 0x80357AEu: goto L_80357AE;
    case 0x80357B0u: goto L_80357B0;
    case 0x80357B2u: goto L_80357B2;
    case 0x80357B4u: goto L_80357B4;
    case 0x80357B6u: goto L_80357B6;
    case 0x80357B8u: goto L_80357B8;
    case 0x80357BAu: goto L_80357BA;
    case 0x80357BCu: goto L_80357BC;
    case 0x80357BEu: goto L_80357BE;
    case 0x80357C0u: goto L_80357C0;
    case 0x80357C2u: goto L_80357C2;
    case 0x80357C4u: goto L_80357C4;
    case 0x80357C6u: goto L_80357C6;
    case 0x80357C8u: goto L_80357C8;
    case 0x80357CAu: goto L_80357CA;
    case 0x80357CCu: goto L_80357CC;
    case 0x80357CEu: goto L_80357CE;
    case 0x80357D0u: goto L_80357D0;
    case 0x80357D2u: goto L_80357D2;
    case 0x80357D4u: goto L_80357D4;
    case 0x80357D6u: goto L_80357D6;
    case 0x80357D8u: goto L_80357D8;
    case 0x80357DAu: goto L_80357DA;
    case 0x80357DCu: goto L_80357DC;
    case 0x80357DEu: goto L_80357DE;
    case 0x80357E0u: goto L_80357E0;
    case 0x80357E2u: goto L_80357E2;
    case 0x80357E4u: goto L_80357E4;
    case 0x80357E6u: goto L_80357E6;
    case 0x80357E8u: goto L_80357E8;
    case 0x80357EAu: goto L_80357EA;
    case 0x80357ECu: goto L_80357EC;
    case 0x80357EEu: goto L_80357EE;
    case 0x80357F0u: goto L_80357F0;
    case 0x80357F2u: goto L_80357F2;
    case 0x80357F4u: goto L_80357F4;
    case 0x80357F6u: goto L_80357F6;
    case 0x80357F8u: goto L_80357F8;
    case 0x80357FAu: goto L_80357FA;
    case 0x80357FCu: goto L_80357FC;
    case 0x80357FEu: goto L_80357FE;
    case 0x8035800u: goto L_8035800;
    case 0x8035802u: goto L_8035802;
    case 0x8035804u: goto L_8035804;
    case 0x8035806u: goto L_8035806;
    case 0x8035808u: goto L_8035808;
    case 0x803580Au: goto L_803580A;
    case 0x803580Cu: goto L_803580C;
    case 0x803580Eu: goto L_803580E;
    case 0x8035810u: goto L_8035810;
    case 0x8035812u: goto L_8035812;
    case 0x8035814u: goto L_8035814;
    case 0x8035816u: goto L_8035816;
    case 0x8035818u: goto L_8035818;
    case 0x803581Au: goto L_803581A;
    case 0x803581Cu: goto L_803581C;
    case 0x803581Eu: goto L_803581E;
    case 0x8035820u: goto L_8035820;
    case 0x8035822u: goto L_8035822;
    case 0x8035824u: goto L_8035824;
    case 0x8035826u: goto L_8035826;
    case 0x8035828u: goto L_8035828;
    case 0x803582Au: goto L_803582A;
    case 0x803582Cu: goto L_803582C;
    case 0x803582Eu: goto L_803582E;
    case 0x8035830u: goto L_8035830;
    case 0x8035832u: goto L_8035832;
    case 0x8035834u: goto L_8035834;
    case 0x8035836u: goto L_8035836;
    case 0x8035838u: goto L_8035838;
    case 0x803583Au: goto L_803583A;
    case 0x803583Cu: goto L_803583C;
    case 0x803583Eu: goto L_803583E;
    case 0x8035840u: goto L_8035840;
    case 0x8035842u: goto L_8035842;
    case 0x8035844u: goto L_8035844;
    case 0x8035846u: goto L_8035846;
    case 0x8035848u: goto L_8035848;
    case 0x803584Au: goto L_803584A;
    case 0x803584Cu: goto L_803584C;
    default: goto bad;
    }
L_80356E4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80356E6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80356E8: cyc -= 2; r1 = rd8(r2 + 0);
L_80356EA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80356EC: cyc -= 2; SUBS(r0, 0u, r0);
L_80356EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80356F0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80356F2: cyc -= 2; r0 |= r1; NZ(r0);
L_80356F4: cyc -= 2; w8(r2 + 0, r0);
L_80356F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80356F8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80356FA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80356FC: cyc -= 2; w8(r0 + 0, r5);
L_80356FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035700: cyc -= 2; w8(r4 + 14, r0);
L_8035702: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8035704: cyc -= 2; r14 = 0x801D708u;
L_8035706: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8035709u; pc = t & ~1u; goto out; }
L_8035708: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803570A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803570C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803570E: cyc -= 2; w32(r0 + 0, r2);
L_8035710: cyc -= 2; r8_ = r0;
L_8035712: cyc -= 2; CMP(r2, 0x0u);
L_8035714: cyc -= 2; if (!fz) goto L_803571E;
L_8035716: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035718: cyc -= 2; r14 = 0x804971Cu;
L_803571A: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x803571Du; pc = t & ~1u; goto out; }
L_803571C: cyc -= 2; { pc = 0x8035926u; goto out; }
L_803571E: cyc -= 2; w32(r4 + 100, r2);
L_8035720: cyc -= 2; r1 = r8_;
L_8035722: cyc -= 2; r0 = ldr32(r1 + 0);
L_8035724: cyc -= 2; w8(r0 + 6, r5);
L_8035726: cyc -= 2; r1 = ldr32(r1 + 0);
L_8035728: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803572A: cyc -= 2; w8(r1 + 0, r0);
L_803572C: cyc -= 2; r2 = r8_;
L_803572E: cyc -= 2; r0 = ldr32(r2 + 0);
L_8035730: cyc -= 2; w8(r0 + 2, r5);
L_8035732: cyc -= 2; r1 = ldr32(r2 + 0);
L_8035734: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8035736: cyc -= 2; w8(r1 + 1, r0);
L_8035738: cyc -= 2; r0 = rd8(r4 + 25);
L_803573A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803573C: cyc -= 2; r0 |= r1; NZ(r0);
L_803573E: cyc -= 2; w8(r4 + 25, r0);
L_8035740: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8035742: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8035744: cyc -= 2; r0 = rd8(r2 + 0);
L_8035746: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8035748: cyc -= 2; r0 |= r1; NZ(r0);
L_803574A: cyc -= 2; w8(r2 + 0, r0);
L_803574C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803574E: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8035750: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8035752: cyc -= 2; w16(r0 + 0, r1);
L_8035754: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035756: cyc -= 2; w16(r0 + 0, r1);
L_8035758: cyc -= 2; ADDS(r0, r0, 0x6u);
L_803575A: cyc -= 2; w16(r0 + 0, r5);
L_803575C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803575E: cyc -= 2; r0 = 0x79u; NZ(r0);
L_8035760: cyc -= 2; ADDS(r0, r0, r4);
L_8035762: cyc -= 2; r9 = r0;
L_8035764: cyc -= 2; r7 = r8_;
L_8035766: cyc -= 2; ADDS(r6, r5, 0x1u);
L_8035768: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803576A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803576C: cyc -= 2; r14 = 0x804A770u;
L_803576E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8035771u; pc = t & ~1u; goto out; }
L_8035770: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8035772: cyc -= 2; w32(r4 + 84, r1);
L_8035774: cyc -= 2; CMP(r1, 0x0u);
L_8035776: cyc -= 2; if (fz) goto L_8035796;
L_8035778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803577A: cyc -= 2; r14 = 0x806E77Eu;
L_803577C: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x803577Fu; pc = t & ~1u; goto out; }
L_803577E: cyc -= 2; r0 = ldr32(r4 + 84);
L_8035780: cyc -= 2; w32(r0 + 80, r4);
L_8035782: cyc -= 2; r0 = ldr32(r4 + 84);
L_8035784: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035786: cyc -= 2; r1 = ldr32(r7 + 0);
L_8035788: cyc -= 2; w32(r0 + 0, r1);
L_803578A: cyc -= 2; r1 = ldr32(r7 + 0);
L_803578C: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803578E: cyc -= 2; ADDS(r1, r1, 0x20u);
L_8035790: cyc -= 2; ADDS(r1, r1, r0);
L_8035792: cyc -= 2; r0 = ldr32(r4 + 84);
L_8035794: cyc -= 2; w32(r1 + 0, r0);
L_8035796: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8035798: cyc -= 2; CMP(r5, 0x3u);
L_803579A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8035766u; goto out; } goto L_8035766; }
L_803579C: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803579E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80357A0: cyc -= 2; r14 = 0x80497A4u;
L_80357A2: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80357A5u; pc = t & ~1u; goto out; }
L_80357A4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80357A6: cyc -= 2; w32(r4 + 84, r1);
L_80357A8: cyc -= 2; CMP(r1, 0x0u);
L_80357AA: cyc -= 2; if (fz) goto L_80357C0;
L_80357AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80357AE: cyc -= 2; r14 = 0x806E7B2u;
L_80357B0: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80357B3u; pc = t & ~1u; goto out; }
L_80357B2: cyc -= 2; r0 = ldr32(r4 + 84);
L_80357B4: cyc -= 2; w32(r0 + 80, r4);
L_80357B6: cyc -= 2; r0 = ldr32(r4 + 84);
L_80357B8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80357BA: cyc -= 2; r2 = r8_;
L_80357BC: cyc -= 2; r1 = ldr32(r2 + 0);
L_80357BE: cyc -= 2; w32(r0 + 0, r1);
L_80357C0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80357C2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80357C4: cyc -= 2; r14 = 0x80497C8u;
L_80357C6: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x80357C9u; pc = t & ~1u; goto out; }
L_80357C8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80357CA: cyc -= 2; w32(r4 + 84, r1);
L_80357CC: cyc -= 2; CMP(r1, 0x0u);
L_80357CE: cyc -= 2; if (fz) goto L_80357EA;
L_80357D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80357D2: cyc -= 2; r14 = 0x806E7D6u;
L_80357D4: cyc -= 2; { u32 t = r14 + 3214; r14 = 0x80357D7u; pc = t & ~1u; goto out; }
L_80357D6: cyc -= 2; r0 = ldr32(r4 + 84);
L_80357D8: cyc -= 2; w32(r0 + 80, r4);
L_80357DA: cyc -= 2; r0 = ldr32(r4 + 84);
L_80357DC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80357DE: cyc -= 2; r2 = r8_;
L_80357E0: cyc -= 2; r1 = ldr32(r2 + 0);
L_80357E2: cyc -= 2; w32(r0 + 0, r1);
L_80357E4: cyc -= 2; r1 = ldr32(r2 + 0);
L_80357E6: cyc -= 2; r0 = ldr32(r4 + 84);
L_80357E8: cyc -= 2; w32(r1 + 12, r0);
L_80357EA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80357EC: cyc -= 2; r7 = r8_;
L_80357EE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80357F0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80357F2: cyc -= 2; r14 = 0x80497F6u;
L_80357F4: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x80357F7u; pc = t & ~1u; goto out; }
L_80357F6: cyc -= 2; w32(r4 + 84, r0);
L_80357F8: cyc -= 2; ADDS(r6, r5, 0x1u);
L_80357FA: cyc -= 2; CMP(r0, 0x0u);
L_80357FC: cyc -= 2; if (fz) goto L_8035820;
L_80357FE: cyc -= 2; w8(r0 + 11, r5);
L_8035800: cyc -= 2; r1 = ldr32(r4 + 84);
L_8035802: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035804: cyc -= 2; r14 = 0x806E808u;
L_8035806: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x8035809u; pc = t & ~1u; goto out; }
L_8035808: cyc -= 2; r0 = ldr32(r4 + 84);
L_803580A: cyc -= 2; w32(r0 + 80, r4);
L_803580C: cyc -= 2; r0 = ldr32(r4 + 84);
L_803580E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035810: cyc -= 2; r1 = ldr32(r7 + 0);
L_8035812: cyc -= 2; w32(r0 + 0, r1);
L_8035814: cyc -= 2; r1 = ldr32(r7 + 0);
L_8035816: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8035818: cyc -= 2; ADDS(r1, r1, 0xCu);
L_803581A: cyc -= 2; ADDS(r1, r1, r0);
L_803581C: cyc -= 2; r0 = ldr32(r4 + 84);
L_803581E: cyc -= 2; w32(r1 + 0, r0);
L_8035820: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8035822: cyc -= 2; CMP(r5, 0x3u);
L_8035824: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80357EEu; goto out; } goto L_80357EE; }
L_8035826: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8035828: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803582A: cyc -= 2; w8(r4 + 12, r0);
L_803582C: cyc -= 2; w8(r4 + 13, r1);
L_803582E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8035830: cyc -= 2; r1 = r9;
L_8035832: cyc -= 2; w8(r1 + 0, r0);
L_8035834: cyc -= 2; r1 = 0x3001160u;
L_8035836: cyc -= 2; r2 = rd8(r1 + 24);
L_8035838: cyc -= 2; SUBS(r0, r0, 0x40u);
L_803583A: cyc -= 2; r0 &= r2; NZ(r0);
L_803583C: cyc -= 2; w8(r1 + 24, r0);
L_803583E: cyc -= 2; r0 = ldr16(r4 + 46);
L_8035840: cyc -= 2; w16(r1 + 46, r0);
L_8035842: cyc -= 2; r0 = ldr16(r4 + 50);
L_8035844: cyc -= 2; SUBS(r0, r0, 0xA0u);
L_8035846: cyc -= 2; w16(r1 + 50, r0);
L_8035848: cyc -= 2; r0 = 0x3000BF0u;
L_803584A: cyc -= 2; w32(r0 + 48, r4);
L_803584C: cyc -= 2; { pc = 0x80358F4u; goto out; }
    pc = 0x803584Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1712(void)
{
    REGS();
    switch (pc) {
    case 0x8035858u: goto L_8035858;
    case 0x803585Au: goto L_803585A;
    case 0x803585Cu: goto L_803585C;
    case 0x803585Eu: goto L_803585E;
    case 0x8035860u: goto L_8035860;
    case 0x8035862u: goto L_8035862;
    case 0x8035864u: goto L_8035864;
    case 0x8035866u: goto L_8035866;
    case 0x8035868u: goto L_8035868;
    case 0x803586Au: goto L_803586A;
    case 0x803586Cu: goto L_803586C;
    case 0x803586Eu: goto L_803586E;
    case 0x8035870u: goto L_8035870;
    case 0x8035872u: goto L_8035872;
    case 0x8035874u: goto L_8035874;
    case 0x8035876u: goto L_8035876;
    case 0x8035878u: goto L_8035878;
    case 0x803587Au: goto L_803587A;
    case 0x803587Cu: goto L_803587C;
    case 0x803587Eu: goto L_803587E;
    case 0x8035880u: goto L_8035880;
    case 0x8035882u: goto L_8035882;
    case 0x8035884u: goto L_8035884;
    case 0x8035886u: goto L_8035886;
    case 0x8035888u: goto L_8035888;
    case 0x803588Au: goto L_803588A;
    case 0x803588Cu: goto L_803588C;
    case 0x803588Eu: goto L_803588E;
    case 0x8035890u: goto L_8035890;
    case 0x8035892u: goto L_8035892;
    case 0x8035894u: goto L_8035894;
    case 0x8035896u: goto L_8035896;
    case 0x8035898u: goto L_8035898;
    case 0x803589Au: goto L_803589A;
    case 0x803589Cu: goto L_803589C;
    case 0x803589Eu: goto L_803589E;
    case 0x80358A0u: goto L_80358A0;
    case 0x80358A2u: goto L_80358A2;
    case 0x80358A4u: goto L_80358A4;
    case 0x80358A6u: goto L_80358A6;
    case 0x80358A8u: goto L_80358A8;
    case 0x80358AAu: goto L_80358AA;
    case 0x80358ACu: goto L_80358AC;
    case 0x80358AEu: goto L_80358AE;
    case 0x80358B0u: goto L_80358B0;
    case 0x80358B2u: goto L_80358B2;
    case 0x80358B4u: goto L_80358B4;
    case 0x80358B6u: goto L_80358B6;
    case 0x80358B8u: goto L_80358B8;
    case 0x80358BAu: goto L_80358BA;
    case 0x80358BCu: goto L_80358BC;
    case 0x80358BEu: goto L_80358BE;
    case 0x80358C0u: goto L_80358C0;
    case 0x80358C2u: goto L_80358C2;
    case 0x80358C4u: goto L_80358C4;
    case 0x80358C6u: goto L_80358C6;
    case 0x80358C8u: goto L_80358C8;
    case 0x80358CAu: goto L_80358CA;
    case 0x80358CCu: goto L_80358CC;
    case 0x80358CEu: goto L_80358CE;
    case 0x80358D0u: goto L_80358D0;
    case 0x80358D2u: goto L_80358D2;
    case 0x80358D4u: goto L_80358D4;
    case 0x80358D6u: goto L_80358D6;
    case 0x80358D8u: goto L_80358D8;
    case 0x80358DAu: goto L_80358DA;
    case 0x80358DCu: goto L_80358DC;
    case 0x80358DEu: goto L_80358DE;
    case 0x80358E0u: goto L_80358E0;
    case 0x80358E2u: goto L_80358E2;
    case 0x80358E4u: goto L_80358E4;
    case 0x80358E6u: goto L_80358E6;
    case 0x80358E8u: goto L_80358E8;
    case 0x80358EAu: goto L_80358EA;
    case 0x80358ECu: goto L_80358EC;
    case 0x80358EEu: goto L_80358EE;
    case 0x80358F0u: goto L_80358F0;
    case 0x80358F2u: goto L_80358F2;
    case 0x80358F4u: goto L_80358F4;
    case 0x80358F6u: goto L_80358F6;
    case 0x80358F8u: goto L_80358F8;
    case 0x80358FAu: goto L_80358FA;
    case 0x80358FCu: goto L_80358FC;
    case 0x80358FEu: goto L_80358FE;
    case 0x8035900u: goto L_8035900;
    case 0x8035902u: goto L_8035902;
    case 0x8035904u: goto L_8035904;
    case 0x8035906u: goto L_8035906;
    case 0x8035908u: goto L_8035908;
    case 0x803590Au: goto L_803590A;
    default: goto bad;
    }
L_8035858: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803585A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803585C: cyc -= 2; w8(r4 + 14, r0);
L_803585E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035860: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8035862: cyc -= 2; w8(r0 + 0, r1);
L_8035864: cyc -= 2; r1 = rd8(r4 + 10);
L_8035866: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8035868: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803586A: cyc -= 2; r0 &= r1; NZ(r0);
L_803586C: cyc -= 2; CMP(r0, 0x0u);
L_803586E: cyc -= 2; if (!fz) goto L_8035874;
L_8035870: cyc -= 2; w8(r4 + 15, r2);
L_8035872: cyc -= 2; goto L_8035878;
L_8035874: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8035876: cyc -= 2; w8(r4 + 15, r0);
L_8035878: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803587A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803587C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_803587E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8035880: cyc -= 2; w16(r0 + 0, r2);
L_8035882: cyc -= 2; r1 = rd8(r4 + 10);
L_8035884: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035886: cyc -= 2; r0 &= r1; NZ(r0);
L_8035888: cyc -= 2; CMP(r0, 0x0u);
L_803588A: cyc -= 2; if (!fz) goto L_8035898;
L_803588C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803588E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8035890: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8035892: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8035894: cyc -= 2; w16(r1 + 0, r0);
L_8035896: cyc -= 2; goto L_80358F4;
L_8035898: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803589A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_803589C: cyc -= 2; w16(r0 + 0, r2);
L_803589E: cyc -= 2; goto L_80358F4;
L_80358A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80358A2: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80358A4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80358A6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80358A8: cyc -= 2; w16(r0 + 0, r1);
L_80358AA: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80358AC: cyc -= 2; w16(r0 + 0, r1);
L_80358AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80358B0: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80358B2: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_80358B4: cyc -= 2; w8(r1 + 0, r0);
L_80358B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80358B8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80358BA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80358BC: cyc -= 2; w32(r0 + 8, r4);
L_80358BE: cyc -= 2; goto L_80358F4;
L_80358C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80358C2: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80358C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80358C6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80358C8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80358CA: cyc -= 2; w16(r0 + 0, r1);
L_80358CC: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80358CE: cyc -= 2; w16(r0 + 0, r1);
L_80358D0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80358D2: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80358D4: cyc -= 2; r1 = rd8(r3 + 0);
L_80358D6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80358D8: cyc -= 2; SUBS(r0, 0u, r0);
L_80358DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80358DC: cyc -= 2; w8(r3 + 0, r0);
L_80358DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80358E0: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80358E2: cyc -= 2; w8(r0 + 0, r2);
L_80358E4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80358E6: cyc -= 2; w8(r4 + 14, r0);
L_80358E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80358EA: cyc -= 2; w8(r4 + 15, r0);
L_80358EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80358EE: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80358F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80358F2: cyc -= 2; w8(r1 + 0, r0);
L_80358F4: cyc -= 2; r0 = rd8(r4 + 10);
L_80358F6: cyc -= 2; CMP(r0, 0x6u);
L_80358F8: cyc -= 2; if (fz) { pc = 0x8035910u; goto out; }
L_80358FA: cyc -= 2; r0 = 0x80CE7B8u;
L_80358FC: cyc -= 2; r1 = rd8(r4 + 10);
L_80358FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8035900: cyc -= 2; ADDS(r1, r1, r0);
L_8035902: cyc -= 2; r1 = rd8(r1 + 0);
L_8035904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035906: cyc -= 2; r14 = 0x800390Au;
L_8035908: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x803590Bu; pc = t & ~1u; goto out; }
L_803590A: cyc -= 2; { pc = 0x8035920u; goto out; }
    pc = 0x803590Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1713(void)
{
    REGS();
    switch (pc) {
    case 0x8035910u: goto L_8035910;
    case 0x8035912u: goto L_8035912;
    case 0x8035914u: goto L_8035914;
    case 0x8035916u: goto L_8035916;
    case 0x8035918u: goto L_8035918;
    case 0x803591Au: goto L_803591A;
    case 0x803591Cu: goto L_803591C;
    case 0x803591Eu: goto L_803591E;
    case 0x8035920u: goto L_8035920;
    case 0x8035922u: goto L_8035922;
    case 0x8035924u: goto L_8035924;
    case 0x8035926u: goto L_8035926;
    case 0x8035928u: goto L_8035928;
    case 0x803592Au: goto L_803592A;
    case 0x803592Cu: goto L_803592C;
    default: goto bad;
    }
L_8035910: cyc -= 2; r0 = 0x80CE7B8u;
L_8035912: cyc -= 2; r1 = rd8(r4 + 10);
L_8035914: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8035916: cyc -= 2; ADDS(r1, r1, r0);
L_8035918: cyc -= 2; r1 = rd8(r1 + 0);
L_803591A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803591C: cyc -= 2; r14 = 0x8003920u;
L_803591E: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8035921u; pc = t & ~1u; goto out; }
L_8035920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035922: cyc -= 2; r14 = 0x8035926u;
L_8035924: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8035927u; pc = t & ~1u; goto out; }
L_8035926: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8035928: cyc -= 2; r8_ = r3;
L_803592A: cyc -= 2; r9 = r4;
L_803592C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803592Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1714(void)
{
    REGS();
    switch (pc) {
    case 0x8035934u: goto L_8035934;
    case 0x8035936u: goto L_8035936;
    case 0x8035938u: goto L_8035938;
    case 0x803593Au: goto L_803593A;
    case 0x803593Cu: goto L_803593C;
    case 0x803593Eu: goto L_803593E;
    case 0x8035940u: goto L_8035940;
    case 0x8035942u: goto L_8035942;
    case 0x8035944u: goto L_8035944;
    case 0x8035946u: goto L_8035946;
    case 0x8035948u: goto L_8035948;
    case 0x803594Au: goto L_803594A;
    case 0x803594Cu: goto L_803594C;
    case 0x803594Eu: goto L_803594E;
    case 0x8035950u: goto L_8035950;
    case 0x8035952u: goto L_8035952;
    case 0x8035954u: goto L_8035954;
    case 0x8035956u: goto L_8035956;
    case 0x8035958u: goto L_8035958;
    case 0x803595Au: goto L_803595A;
    case 0x803595Cu: goto L_803595C;
    case 0x803595Eu: goto L_803595E;
    case 0x8035960u: goto L_8035960;
    case 0x8035962u: goto L_8035962;
    case 0x8035964u: goto L_8035964;
    case 0x8035966u: goto L_8035966;
    case 0x8035968u: goto L_8035968;
    case 0x803596Au: goto L_803596A;
    case 0x803596Cu: goto L_803596C;
    default: goto bad;
    }
L_8035934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8035936: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8035938: cyc -= 2; r14 = 0x807793Cu;
L_803593A: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x803593Du; pc = t & ~1u; goto out; }
L_803593C: cyc -= 2; r1 = 0x2034490u;
L_803593E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035940: cyc -= 2; w8(r1 + 0, r0);
L_8035942: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035944: cyc -= 2; r14 = 0x8036948u;
L_8035946: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8035949u; pc = t & ~1u; goto out; }
L_8035948: cyc -= 2; r1 = 0x80CE7D8u;
L_803594A: cyc -= 2; r0 = rd8(r4 + 13);
L_803594C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803594E: cyc -= 2; ADDS(r0, r0, r1);
L_8035950: cyc -= 2; r1 = ldr32(r0 + 0);
L_8035952: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035954: cyc -= 2; r14 = 0x8000958u;
L_8035956: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8035959u; pc = t & ~1u; goto out; }
L_8035958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803595A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_803595C: cyc -= 2; r1 = ldr16(r0 + 0);
L_803595E: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035960: cyc -= 2; r2 = ldr16(r0 + 0);
L_8035962: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8035964: cyc -= 2; r3 = ldr16(r0 + 0);
L_8035966: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035968: cyc -= 2; r14 = 0x805D96Cu;
L_803596A: cyc -= 2; { u32 t = r14 + 3512; r14 = 0x803596Du; pc = t & ~1u; goto out; }
L_803596C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803596Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1715(void)
{
    REGS();
    switch (pc) {
    case 0x8035978u: goto L_8035978;
    case 0x803597Au: goto L_803597A;
    case 0x803597Cu: goto L_803597C;
    case 0x803597Eu: goto L_803597E;
    case 0x8035980u: goto L_8035980;
    case 0x8035982u: goto L_8035982;
    case 0x8035984u: goto L_8035984;
    case 0x8035986u: goto L_8035986;
    case 0x8035988u: goto L_8035988;
    case 0x803598Au: goto L_803598A;
    case 0x803598Cu: goto L_803598C;
    case 0x803598Eu: goto L_803598E;
    case 0x8035990u: goto L_8035990;
    case 0x8035992u: goto L_8035992;
    case 0x8035994u: goto L_8035994;
    case 0x8035996u: goto L_8035996;
    case 0x8035998u: goto L_8035998;
    case 0x803599Au: goto L_803599A;
    case 0x803599Cu: goto L_803599C;
    case 0x803599Eu: goto L_803599E;
    case 0x80359A0u: goto L_80359A0;
    case 0x80359A2u: goto L_80359A2;
    case 0x80359A4u: goto L_80359A4;
    case 0x80359A6u: goto L_80359A6;
    case 0x80359A8u: goto L_80359A8;
    case 0x80359AAu: goto L_80359AA;
    case 0x80359ACu: goto L_80359AC;
    case 0x80359AEu: goto L_80359AE;
    case 0x80359B0u: goto L_80359B0;
    case 0x80359B2u: goto L_80359B2;
    case 0x80359B4u: goto L_80359B4;
    case 0x80359B6u: goto L_80359B6;
    case 0x80359B8u: goto L_80359B8;
    case 0x80359BAu: goto L_80359BA;
    case 0x80359BCu: goto L_80359BC;
    case 0x80359BEu: goto L_80359BE;
    case 0x80359C0u: goto L_80359C0;
    case 0x80359C2u: goto L_80359C2;
    case 0x80359C4u: goto L_80359C4;
    case 0x80359C6u: goto L_80359C6;
    case 0x80359C8u: goto L_80359C8;
    case 0x80359CAu: goto L_80359CA;
    case 0x80359CCu: goto L_80359CC;
    default: goto bad;
    }
L_8035978: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803597A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803597C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803597E: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8035980: cyc -= 2; r0 = rd8(r1 + 0);
L_8035982: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035984: cyc -= 2; w8(r1 + 0, r0);
L_8035986: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035988: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803598A: cyc -= 2; CMP(r0, 0xFFu);
L_803598C: cyc -= 2; if (!fz) goto L_80359A2;
L_803598E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035990: cyc -= 2; w8(r2 + 13, r0);
L_8035992: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8035994: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8035996: cyc -= 2; w16(r1 + 0, r0);
L_8035998: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803599A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803599C: cyc -= 2; r1 = ldr32(r0 + 0);
L_803599E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80359A0: cyc -= 2; w8(r1 + 0, r0);
L_80359A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80359A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80359A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80359A8: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80359AA: cyc -= 2; r0 = rd8(r0 + 0);
L_80359AC: cyc -= 2; CMP(r0, 0x80u);
L_80359AE: cyc -= 2; if (!fz) { pc = 0x80359D4u; goto out; }
L_80359B0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80359B2: cyc -= 2; ADDS(r2, r2, 0x79u);
L_80359B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80359B6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80359B8: cyc -= 2; w8(r2 + 0, r0);
L_80359BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80359BC: cyc -= 2; w8(r4 + 13, r0);
L_80359BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80359C0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80359C2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80359C4: cyc -= 2; w8(r0 + 0, r1);
L_80359C6: cyc -= 2; r0 = 0x159u;
L_80359C8: cyc -= 2; r14 = 0x80A29CCu;
L_80359CA: cyc -= 2; { u32 t = r14 + 180; r14 = 0x80359CDu; pc = t & ~1u; goto out; }
L_80359CC: cyc -= 2; { pc = 0x80359E4u; goto out; }
    pc = 0x80359CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1716(void)
{
    REGS();
    switch (pc) {
    case 0x80359D4u: goto L_80359D4;
    case 0x80359D6u: goto L_80359D6;
    case 0x80359D8u: goto L_80359D8;
    case 0x80359DAu: goto L_80359DA;
    case 0x80359DCu: goto L_80359DC;
    case 0x80359DEu: goto L_80359DE;
    case 0x80359E0u: goto L_80359E0;
    case 0x80359E2u: goto L_80359E2;
    case 0x80359E4u: goto L_80359E4;
    case 0x80359E6u: goto L_80359E6;
    case 0x80359E8u: goto L_80359E8;
    case 0x80359EAu: goto L_80359EA;
    case 0x80359ECu: goto L_80359EC;
    default: goto bad;
    }
L_80359D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80359D6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80359D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80359DA: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80359DC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80359DE: cyc -= 2; r2 = ldr16(r1 + 0);
L_80359E0: cyc -= 2; ADDS(r0, r0, r2);
L_80359E2: cyc -= 2; w16(r1 + 0, r0);
L_80359E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80359E6: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80359E8: cyc -= 2; r14 = 0x80369ECu;
L_80359EA: cyc -= 2; { u32 t = r14 + 1344; r14 = 0x80359EDu; pc = t & ~1u; goto out; }
L_80359EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80359EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1717(void)
{
    REGS();
    switch (pc) {
    case 0x80359F0u: goto L_80359F0;
    case 0x80359F2u: goto L_80359F2;
    case 0x80359F4u: goto L_80359F4;
    case 0x80359F6u: goto L_80359F6;
    case 0x80359F8u: goto L_80359F8;
    case 0x80359FAu: goto L_80359FA;
    case 0x80359FCu: goto L_80359FC;
    case 0x80359FEu: goto L_80359FE;
    case 0x8035A00u: goto L_8035A00;
    case 0x8035A02u: goto L_8035A02;
    case 0x8035A04u: goto L_8035A04;
    case 0x8035A06u: goto L_8035A06;
    case 0x8035A08u: goto L_8035A08;
    case 0x8035A0Au: goto L_8035A0A;
    case 0x8035A0Cu: goto L_8035A0C;
    case 0x8035A0Eu: goto L_8035A0E;
    case 0x8035A10u: goto L_8035A10;
    case 0x8035A12u: goto L_8035A12;
    case 0x8035A14u: goto L_8035A14;
    case 0x8035A16u: goto L_8035A16;
    case 0x8035A18u: goto L_8035A18;
    case 0x8035A1Au: goto L_8035A1A;
    case 0x8035A1Cu: goto L_8035A1C;
    case 0x8035A1Eu: goto L_8035A1E;
    case 0x8035A20u: goto L_8035A20;
    case 0x8035A22u: goto L_8035A22;
    case 0x8035A24u: goto L_8035A24;
    case 0x8035A26u: goto L_8035A26;
    case 0x8035A28u: goto L_8035A28;
    default: goto bad;
    }
L_80359F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80359F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80359F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80359F6: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80359F8: cyc -= 2; r0 = rd8(r1 + 0);
L_80359FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80359FC: cyc -= 2; w8(r1 + 0, r0);
L_80359FE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035A00: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035A02: cyc -= 2; CMP(r0, 0xFFu);
L_8035A04: cyc -= 2; if (!fz) goto L_8035A28;
L_8035A06: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8035A08: cyc -= 2; w8(r2 + 13, r0);
L_8035A0A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8035A0C: cyc -= 2; w8(r1 + 0, r0);
L_8035A0E: cyc -= 2; r2 = 0x3001160u;
L_8035A10: cyc -= 2; r3 = rd8(r2 + 24);
L_8035A12: cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8035A14: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8035A16: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8035A18: cyc -= 2; r1 |= r4; NZ(r1);
L_8035A1A: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8035A1C: cyc -= 2; r0 &= r3; NZ(r0);
L_8035A1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8035A20: cyc -= 2; w8(r2 + 24, r0);
L_8035A22: cyc -= 2; r0 = 0x3000BF0u;
L_8035A24: cyc -= 2; w32(r0 + 48, r2);
L_8035A26: cyc -= 2; w8(r0 + 14, r4);
L_8035A28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035A2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1718(void)
{
    REGS();
    switch (pc) {
    case 0x8035A34u: goto L_8035A34;
    case 0x8035A36u: goto L_8035A36;
    case 0x8035A38u: goto L_8035A38;
    case 0x8035A3Au: goto L_8035A3A;
    case 0x8035A3Cu: goto L_8035A3C;
    case 0x8035A3Eu: goto L_8035A3E;
    case 0x8035A40u: goto L_8035A40;
    case 0x8035A42u: goto L_8035A42;
    case 0x8035A44u: goto L_8035A44;
    case 0x8035A46u: goto L_8035A46;
    case 0x8035A48u: goto L_8035A48;
    case 0x8035A4Au: goto L_8035A4A;
    case 0x8035A4Cu: goto L_8035A4C;
    case 0x8035A4Eu: goto L_8035A4E;
    case 0x8035A50u: goto L_8035A50;
    case 0x8035A52u: goto L_8035A52;
    case 0x8035A54u: goto L_8035A54;
    case 0x8035A56u: goto L_8035A56;
    case 0x8035A58u: goto L_8035A58;
    case 0x8035A5Au: goto L_8035A5A;
    case 0x8035A5Cu: goto L_8035A5C;
    case 0x8035A5Eu: goto L_8035A5E;
    case 0x8035A60u: goto L_8035A60;
    case 0x8035A62u: goto L_8035A62;
    case 0x8035A64u: goto L_8035A64;
    default: goto bad;
    }
L_8035A34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8035A36: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8035A38: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8035A3A: cyc -= 2; ADDS(r5, r5, 0x79u);
L_8035A3C: cyc -= 2; r0 = rd8(r5 + 0);
L_8035A3E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035A40: cyc -= 2; w8(r5 + 0, r0);
L_8035A42: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035A44: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035A46: cyc -= 2; CMP(r0, 0xFFu);
L_8035A48: cyc -= 2; if (!fz) goto L_8035A64;
L_8035A4A: cyc -= 2; r1 = 0x3001160u;
L_8035A4C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8035A4E: cyc -= 2; w8(r1 + 21, r0);
L_8035A50: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8035A52: cyc -= 2; w8(r1 + 20, r4);
L_8035A54: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8035A56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8035A58: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8035A5A: cyc -= 2; r14 = 0x8077A5Eu;
L_8035A5C: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x8035A5Fu; pc = t & ~1u; goto out; }
L_8035A5E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8035A60: cyc -= 2; w8(r5 + 0, r0);
L_8035A62: cyc -= 2; w8(r6 + 13, r4);
L_8035A64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035A66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1719(void)
{
    REGS();
    switch (pc) {
    case 0x8035A6Cu: goto L_8035A6C;
    case 0x8035A6Eu: goto L_8035A6E;
    case 0x8035A70u: goto L_8035A70;
    case 0x8035A72u: goto L_8035A72;
    case 0x8035A74u: goto L_8035A74;
    case 0x8035A76u: goto L_8035A76;
    case 0x8035A78u: goto L_8035A78;
    case 0x8035A7Au: goto L_8035A7A;
    case 0x8035A7Cu: goto L_8035A7C;
    case 0x8035A7Eu: goto L_8035A7E;
    case 0x8035A80u: goto L_8035A80;
    case 0x8035A82u: goto L_8035A82;
    case 0x8035A84u: goto L_8035A84;
    case 0x8035A86u: goto L_8035A86;
    case 0x8035A88u: goto L_8035A88;
    case 0x8035A8Au: goto L_8035A8A;
    case 0x8035A8Cu: goto L_8035A8C;
    case 0x8035A8Eu: goto L_8035A8E;
    case 0x8035A90u: goto L_8035A90;
    default: goto bad;
    }
L_8035A6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8035A6E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8035A70: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8035A72: cyc -= 2; ADDS(r2, r2, 0x79u);
L_8035A74: cyc -= 2; r0 = rd8(r2 + 0);
L_8035A76: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8035A78: cyc -= 2; w8(r2 + 0, r1);
L_8035A7A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035A7C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035A7E: cyc -= 2; CMP(r0, 0xFFu);
L_8035A80: cyc -= 2; if (!fz) { pc = 0x8035A98u; goto out; }
L_8035A82: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8035A84: cyc -= 2; w8(r3 + 13, r0);
L_8035A86: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8035A88: cyc -= 2; w8(r2 + 0, r0);
L_8035A8A: cyc -= 2; r1 = 0x3001160u;
L_8035A8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8035A8E: cyc -= 2; w8(r1 + 20, r0);
L_8035A90: cyc -= 2; { pc = 0x8035AACu; goto out; }
    pc = 0x8035A92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1720(void)
{
    REGS();
    switch (pc) {
    case 0x8035A98u: goto L_8035A98;
    case 0x8035A9Au: goto L_8035A9A;
    case 0x8035A9Cu: goto L_8035A9C;
    case 0x8035A9Eu: goto L_8035A9E;
    case 0x8035AA0u: goto L_8035AA0;
    case 0x8035AA2u: goto L_8035AA2;
    case 0x8035AA4u: goto L_8035AA4;
    case 0x8035AA6u: goto L_8035AA6;
    case 0x8035AA8u: goto L_8035AA8;
    case 0x8035AAAu: goto L_8035AAA;
    case 0x8035AACu: goto L_8035AAC;
    default: goto bad;
    }
L_8035A98: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035A9A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035A9C: cyc -= 2; CMP(r0, 0x1Eu);
L_8035A9E: cyc -= 2; if (!fz) goto L_8035AAC;
L_8035AA0: cyc -= 2; r0 = 0x3001160u;
L_8035AA2: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8035AA4: cyc -= 2; SUBS(r2, 0u, r2);
L_8035AA6: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8035AA8: cyc -= 2; r14 = 0x80A1AACu;
L_8035AAA: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x8035AADu; pc = t & ~1u; goto out; }
L_8035AAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1721(void)
{
    REGS();
    switch (pc) {
    case 0x8035AB4u: goto L_8035AB4;
    case 0x8035AB6u: goto L_8035AB6;
    case 0x8035AB8u: goto L_8035AB8;
    case 0x8035ABAu: goto L_8035ABA;
    case 0x8035ABCu: goto L_8035ABC;
    case 0x8035ABEu: goto L_8035ABE;
    case 0x8035AC0u: goto L_8035AC0;
    case 0x8035AC2u: goto L_8035AC2;
    case 0x8035AC4u: goto L_8035AC4;
    case 0x8035AC6u: goto L_8035AC6;
    case 0x8035AC8u: goto L_8035AC8;
    case 0x8035ACAu: goto L_8035ACA;
    case 0x8035ACCu: goto L_8035ACC;
    case 0x8035ACEu: goto L_8035ACE;
    case 0x8035AD0u: goto L_8035AD0;
    case 0x8035AD2u: goto L_8035AD2;
    case 0x8035AD4u: goto L_8035AD4;
    case 0x8035AD6u: goto L_8035AD6;
    case 0x8035AD8u: goto L_8035AD8;
    case 0x8035ADAu: goto L_8035ADA;
    case 0x8035ADCu: goto L_8035ADC;
    case 0x8035ADEu: goto L_8035ADE;
    case 0x8035AE0u: goto L_8035AE0;
    case 0x8035AE2u: goto L_8035AE2;
    case 0x8035AE4u: goto L_8035AE4;
    case 0x8035AE6u: goto L_8035AE6;
    case 0x8035AE8u: goto L_8035AE8;
    case 0x8035AEAu: goto L_8035AEA;
    case 0x8035AECu: goto L_8035AEC;
    case 0x8035AEEu: goto L_8035AEE;
    default: goto bad;
    }
L_8035AB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8035AB6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8035AB8: cyc -= 2; r2 = 0x3001160u;
L_8035ABA: cyc -= 2; r5 = rd8(r2 + 20);
L_8035ABC: cyc -= 2; CMP(r5, 0x4u);
L_8035ABE: cyc -= 2; if (!fz) { pc = 0x8035AFCu; goto out; }
L_8035AC0: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8035AC2: cyc -= 2; ADDS(r2, r2, 0x79u);
L_8035AC4: cyc -= 2; r0 = rd8(r2 + 0);
L_8035AC6: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8035AC8: cyc -= 2; w8(r2 + 0, r1);
L_8035ACA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035ACC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035ACE: cyc -= 2; CMP(r0, 0x1Eu);
L_8035AD0: cyc -= 2; if (!fc || fz) { pc = 0x8035B12u; goto out; }
L_8035AD2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8035AD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035AD6: cyc -= 2; w8(r3 + 12, r0);
L_8035AD8: cyc -= 2; w8(r3 + 13, r4);
L_8035ADA: cyc -= 2; r0 = 0x3000BF0u;
L_8035ADC: cyc -= 2; w8(r0 + 14, r5);
L_8035ADE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8035AE0: cyc -= 2; r14 = 0x8036AE4u;
L_8035AE2: cyc -= 2; { u32 t = r14 + 300; r14 = 0x8035AE5u; pc = t & ~1u; goto out; }
L_8035AE4: cyc -= 2; r0 = 0x2034490u;
L_8035AE6: cyc -= 2; w8(r0 + 0, r4);
L_8035AE8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8035AEA: cyc -= 2; r14 = 0x80A1AEEu;
L_8035AEC: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8035AEFu; pc = t & ~1u; goto out; }
L_8035AEE: cyc -= 2; { pc = 0x8035B12u; goto out; }
    pc = 0x8035AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1722(void)
{
    REGS();
    switch (pc) {
    case 0x8035AFCu: goto L_8035AFC;
    case 0x8035AFEu: goto L_8035AFE;
    case 0x8035B00u: goto L_8035B00;
    case 0x8035B02u: goto L_8035B02;
    case 0x8035B04u: goto L_8035B04;
    case 0x8035B06u: goto L_8035B06;
    case 0x8035B08u: goto L_8035B08;
    case 0x8035B0Au: goto L_8035B0A;
    case 0x8035B0Cu: goto L_8035B0C;
    case 0x8035B0Eu: goto L_8035B0E;
    case 0x8035B10u: goto L_8035B10;
    case 0x8035B12u: goto L_8035B12;
    case 0x8035B14u: goto L_8035B14;
    case 0x8035B16u: goto L_8035B16;
    case 0x8035B18u: goto L_8035B18;
    case 0x8035B1Au: goto L_8035B1A;
    case 0x8035B1Cu: goto L_8035B1C;
    case 0x8035B1Eu: goto L_8035B1E;
    case 0x8035B20u: goto L_8035B20;
    case 0x8035B22u: goto L_8035B22;
    case 0x8035B24u: goto L_8035B24;
    case 0x8035B26u: goto L_8035B26;
    case 0x8035B28u: goto L_8035B28;
    case 0x8035B2Au: goto L_8035B2A;
    case 0x8035B2Cu: goto L_8035B2C;
    case 0x8035B2Eu: goto L_8035B2E;
    case 0x8035B30u: goto L_8035B30;
    case 0x8035B32u: goto L_8035B32;
    case 0x8035B34u: goto L_8035B34;
    case 0x8035B36u: goto L_8035B36;
    case 0x8035B38u: goto L_8035B38;
    case 0x8035B3Au: goto L_8035B3A;
    case 0x8035B3Cu: goto L_8035B3C;
    case 0x8035B3Eu: goto L_8035B3E;
    default: goto bad;
    }
L_8035AFC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8035AFE: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8035B00: cyc -= 2; r0 = rd8(r1 + 0);
L_8035B02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035B04: cyc -= 2; w8(r1 + 0, r0);
L_8035B06: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035B08: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035B0A: cyc -= 2; CMP(r0, 0xFFu);
L_8035B0C: cyc -= 2; if (!fz) goto L_8035B12;
L_8035B0E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8035B10: cyc -= 2; w8(r2 + 20, r0);
L_8035B12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8035B14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8035B16: cyc -= 2; r7 = r8_;
L_8035B18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8035B1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8035B1C: cyc -= 2; r0 = rd8(r5 + 10);
L_8035B1E: cyc -= 2; CMP(r0, 0x0u);
L_8035B20: cyc -= 2; if (fz) goto L_8035B2E;
L_8035B22: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035B24: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8035B26: cyc -= 2; r0 = rd8(r0 + 0);
L_8035B28: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035B2A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8035B2C: cyc -= 2; w8(r1 + 0, r0);
L_8035B2E: cyc -= 2; r0 = rd8(r5 + 10);
L_8035B30: cyc -= 2; CMP(r0, 0x7u);
L_8035B32: cyc -= 2; if (!fc || fz) goto L_8035B36;
L_8035B34: cyc -= 2; { pc = 0x8035EECu; goto out; }
L_8035B36: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8035B38: cyc -= 2; r1 = 0x8035B44u;
L_8035B3A: cyc -= 2; ADDS(r0, r0, r1);
L_8035B3C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8035B3E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8035B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1723(void)
{
    REGS();
    switch (pc) {
    case 0x8035B64u: goto L_8035B64;
    case 0x8035B66u: goto L_8035B66;
    case 0x8035B68u: goto L_8035B68;
    case 0x8035B6Au: goto L_8035B6A;
    case 0x8035B6Cu: goto L_8035B6C;
    case 0x8035B6Eu: goto L_8035B6E;
    case 0x8035B70u: goto L_8035B70;
    case 0x8035B72u: goto L_8035B72;
    case 0x8035B74u: goto L_8035B74;
    case 0x8035B76u: goto L_8035B76;
    case 0x8035B78u: goto L_8035B78;
    case 0x8035B7Au: goto L_8035B7A;
    case 0x8035B7Cu: goto L_8035B7C;
    case 0x8035B7Eu: goto L_8035B7E;
    case 0x8035B80u: goto L_8035B80;
    case 0x8035B82u: goto L_8035B82;
    case 0x8035B84u: goto L_8035B84;
    case 0x8035B86u: goto L_8035B86;
    case 0x8035B88u: goto L_8035B88;
    case 0x8035B8Au: goto L_8035B8A;
    case 0x8035B8Cu: goto L_8035B8C;
    case 0x8035B8Eu: goto L_8035B8E;
    case 0x8035B90u: goto L_8035B90;
    case 0x8035B92u: goto L_8035B92;
    case 0x8035B94u: goto L_8035B94;
    case 0x8035B96u: goto L_8035B96;
    case 0x8035B98u: goto L_8035B98;
    case 0x8035B9Au: goto L_8035B9A;
    case 0x8035B9Cu: goto L_8035B9C;
    case 0x8035B9Eu: goto L_8035B9E;
    case 0x8035BA0u: goto L_8035BA0;
    case 0x8035BA2u: goto L_8035BA2;
    case 0x8035BA4u: goto L_8035BA4;
    case 0x8035BA6u: goto L_8035BA6;
    case 0x8035BA8u: goto L_8035BA8;
    case 0x8035BAAu: goto L_8035BAA;
    case 0x8035BACu: goto L_8035BAC;
    case 0x8035BAEu: goto L_8035BAE;
    case 0x8035BB0u: goto L_8035BB0;
    case 0x8035BB2u: goto L_8035BB2;
    case 0x8035BB4u: goto L_8035BB4;
    case 0x8035BB6u: goto L_8035BB6;
    case 0x8035BB8u: goto L_8035BB8;
    case 0x8035BBAu: goto L_8035BBA;
    case 0x8035BBCu: goto L_8035BBC;
    case 0x8035BBEu: goto L_8035BBE;
    case 0x8035BC0u: goto L_8035BC0;
    case 0x8035BC2u: goto L_8035BC2;
    case 0x8035BC4u: goto L_8035BC4;
    case 0x8035BC6u: goto L_8035BC6;
    case 0x8035BC8u: goto L_8035BC8;
    case 0x8035BCAu: goto L_8035BCA;
    case 0x8035BCCu: goto L_8035BCC;
    case 0x8035BCEu: goto L_8035BCE;
    case 0x8035BD0u: goto L_8035BD0;
    case 0x8035BD2u: goto L_8035BD2;
    case 0x8035BD4u: goto L_8035BD4;
    case 0x8035BD6u: goto L_8035BD6;
    case 0x8035BD8u: goto L_8035BD8;
    case 0x8035BDAu: goto L_8035BDA;
    case 0x8035BDCu: goto L_8035BDC;
    case 0x8035BDEu: goto L_8035BDE;
    case 0x8035BE0u: goto L_8035BE0;
    case 0x8035BE2u: goto L_8035BE2;
    case 0x8035BE4u: goto L_8035BE4;
    case 0x8035BE6u: goto L_8035BE6;
    case 0x8035BE8u: goto L_8035BE8;
    case 0x8035BEAu: goto L_8035BEA;
    case 0x8035BECu: goto L_8035BEC;
    case 0x8035BEEu: goto L_8035BEE;
    case 0x8035BF0u: goto L_8035BF0;
    case 0x8035BF2u: goto L_8035BF2;
    case 0x8035BF4u: goto L_8035BF4;
    case 0x8035BF6u: goto L_8035BF6;
    case 0x8035BF8u: goto L_8035BF8;
    case 0x8035BFAu: goto L_8035BFA;
    case 0x8035BFCu: goto L_8035BFC;
    case 0x8035BFEu: goto L_8035BFE;
    case 0x8035C00u: goto L_8035C00;
    case 0x8035C02u: goto L_8035C02;
    case 0x8035C04u: goto L_8035C04;
    case 0x8035C06u: goto L_8035C06;
    case 0x8035C08u: goto L_8035C08;
    case 0x8035C0Au: goto L_8035C0A;
    case 0x8035C0Cu: goto L_8035C0C;
    case 0x8035C0Eu: goto L_8035C0E;
    case 0x8035C10u: goto L_8035C10;
    case 0x8035C12u: goto L_8035C12;
    case 0x8035C14u: goto L_8035C14;
    case 0x8035C16u: goto L_8035C16;
    case 0x8035C18u: goto L_8035C18;
    case 0x8035C1Au: goto L_8035C1A;
    case 0x8035C1Cu: goto L_8035C1C;
    case 0x8035C1Eu: goto L_8035C1E;
    case 0x8035C20u: goto L_8035C20;
    case 0x8035C22u: goto L_8035C22;
    case 0x8035C24u: goto L_8035C24;
    case 0x8035C26u: goto L_8035C26;
    case 0x8035C28u: goto L_8035C28;
    case 0x8035C2Au: goto L_8035C2A;
    case 0x8035C2Cu: goto L_8035C2C;
    case 0x8035C2Eu: goto L_8035C2E;
    default: goto bad;
    }
L_8035B64: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035B66: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8035B68: cyc -= 2; r1 = rd8(r0 + 0);
L_8035B6A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8035B6C: cyc -= 2; r0 &= r1; NZ(r0);
L_8035B6E: cyc -= 2; CMP(r0, 0x0u);
L_8035B70: cyc -= 2; if (fz) goto L_8035B76;
L_8035B72: cyc -= 2; r14 = 0x805DB76u;
L_8035B74: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8035B77u; pc = t & ~1u; goto out; }
L_8035B76: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035B78: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8035B7A: cyc -= 2; r0 = ldr32(r1 + 0);
L_8035B7C: cyc -= 2; r0 = ldr32(r0 + 8);
L_8035B7E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8035B80: cyc -= 2; r0 = rd8(r0 + 0);
L_8035B82: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8035B84: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8035B86: cyc -= 2; ADDS(r7, r7, 0x76u);
L_8035B88: cyc -= 2; r1 = 0x74u; NZ(r1);
L_8035B8A: cyc -= 2; ADDS(r1, r1, r5);
L_8035B8C: cyc -= 2; r8_ = r1;
L_8035B8E: cyc -= 2; CMP(r0, 0x1u);
L_8035B90: cyc -= 2; if (!fz) goto L_8035BC2;
L_8035B92: cyc -= 2; r1 = ldr16(r7 + 0);
L_8035B94: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8035B96: cyc -= 2; r0 = ldrsh(r7 + r2);
L_8035B98: cyc -= 2; CMP(r0, 0x0u);
L_8035B9A: cyc -= 2; if (fn == fv) goto L_8035BA0;
L_8035B9C: cyc -= 2; SUBS(r0, r1, 0x4u);
L_8035B9E: cyc -= 2; goto L_8035BA2;
L_8035BA0: cyc -= 2; ADDS(r0, r1, 0x4u);
L_8035BA2: cyc -= 2; w16(r7 + 0, r0);
L_8035BA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035BA6: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8035BA8: cyc -= 2; r2 = ldr16(r0 + 0);
L_8035BAA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8035BAC: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8035BAE: cyc -= 2; r8_ = r0;
L_8035BB0: cyc -= 2; CMP(r1, 0x0u);
L_8035BB2: cyc -= 2; if (fn == fv) goto L_8035BBC;
L_8035BB4: cyc -= 2; SUBS(r0, r2, 0x4u);
L_8035BB6: cyc -= 2; r1 = r8_;
L_8035BB8: cyc -= 2; w16(r1 + 0, r0);
L_8035BBA: cyc -= 2; goto L_8035BC2;
L_8035BBC: cyc -= 2; ADDS(r0, r2, 0x4u);
L_8035BBE: cyc -= 2; r2 = r8_;
L_8035BC0: cyc -= 2; w16(r2 + 0, r0);
L_8035BC2: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035BC4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035BC6: cyc -= 2; r14 = 0x806EBCAu;
L_8035BC8: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8035BCBu; pc = t & ~1u; goto out; }
L_8035BCA: cyc -= 2; r0 = ldr32(r6 + 0);
L_8035BCC: cyc -= 2; r0 = rd8(r0 + 2);
L_8035BCE: cyc -= 2; CMP(r0, 0x0u);
L_8035BD0: cyc -= 2; if (!fz) goto L_8035BE6;
L_8035BD2: cyc -= 2; r1 = ldr32(r5 + 80);
L_8035BD4: cyc -= 2; r0 = rd8(r1 + 12);
L_8035BD6: cyc -= 2; CMP(r0, 0x3u);
L_8035BD8: cyc -= 2; if (fz) goto L_8035BE6;
L_8035BDA: cyc -= 2; r0 = rd8(r1 + 13);
L_8035BDC: cyc -= 2; SUBS(r0, r0, 0x3u);
L_8035BDE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035BE0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8035BE2: cyc -= 2; CMP(r0, 0x1u);
L_8035BE4: cyc -= 2; if (!fc || fz) goto L_8035C02;
L_8035BE6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8035BE8: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8035BEA: cyc -= 2; CMP(r0, 0x0u);
L_8035BEC: cyc -= 2; if (fn == fv) goto L_8035BF6;
L_8035BEE: cyc -= 2; r0 = ldr32(r6 + 0);
L_8035BF0: cyc -= 2; r0 = rd8(r0 + 0);
L_8035BF2: cyc -= 2; SUBS(r0, 0u, r0);
L_8035BF4: cyc -= 2; goto L_8035BFA;
L_8035BF6: cyc -= 2; r0 = ldr32(r6 + 0);
L_8035BF8: cyc -= 2; r0 = rd8(r0 + 0);
L_8035BFA: cyc -= 2; w8(r5 + 15, r0);
L_8035BFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035BFE: cyc -= 2; r14 = 0x8035C02u;
L_8035C00: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x8035C03u; pc = t & ~1u; goto out; }
L_8035C02: cyc -= 2; r4 = ldr32(r5 + 80);
L_8035C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035C06: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8035C08: cyc -= 2; r1 = ldr16(r0 + 0);
L_8035C0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8035C0C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8035C0E: cyc -= 2; r14 = 0x8000C12u;
L_8035C10: cyc -= 2; { u32 t = r14 + 790; r14 = 0x8035C13u; pc = t & ~1u; goto out; }
L_8035C12: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8035C14: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_8035C16: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_8035C18: cyc -= 2; r0 = 0xFFFFE000u;
L_8035C1A: cyc -= 2; ADDS(r3, r3, r0);
L_8035C1C: cyc -= 2; r0 = ldr32(r6 + 0);
L_8035C1E: cyc -= 2; r0 = ldr32(r0 + 8);
L_8035C20: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8035C22: cyc -= 2; r0 = rd8(r0 + 0);
L_8035C24: cyc -= 2; CMP(r0, 0x1u);
L_8035C26: cyc -= 2; if (!fz) { pc = 0x8035C34u; goto out; }
L_8035C28: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8035C2A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8035C2C: cyc -= 2; ADDS(r3, r3, r1);
L_8035C2E: cyc -= 2; { pc = 0x8035C3Cu; goto out; }
    pc = 0x8035C30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1724(void)
{
    REGS();
    switch (pc) {
    case 0x8035C34u: goto L_8035C34;
    case 0x8035C36u: goto L_8035C36;
    case 0x8035C38u: goto L_8035C38;
    case 0x8035C3Au: goto L_8035C3A;
    case 0x8035C3Cu: goto L_8035C3C;
    case 0x8035C3Eu: goto L_8035C3E;
    case 0x8035C40u: goto L_8035C40;
    case 0x8035C42u: goto L_8035C42;
    case 0x8035C44u: goto L_8035C44;
    case 0x8035C46u: goto L_8035C46;
    case 0x8035C48u: goto L_8035C48;
    case 0x8035C4Au: goto L_8035C4A;
    case 0x8035C4Cu: goto L_8035C4C;
    case 0x8035C4Eu: goto L_8035C4E;
    case 0x8035C50u: goto L_8035C50;
    case 0x8035C52u: goto L_8035C52;
    case 0x8035C54u: goto L_8035C54;
    case 0x8035C56u: goto L_8035C56;
    case 0x8035C58u: goto L_8035C58;
    case 0x8035C5Au: goto L_8035C5A;
    case 0x8035C5Cu: goto L_8035C5C;
    case 0x8035C5Eu: goto L_8035C5E;
    case 0x8035C60u: goto L_8035C60;
    case 0x8035C62u: goto L_8035C62;
    case 0x8035C64u: goto L_8035C64;
    case 0x8035C66u: goto L_8035C66;
    case 0x8035C68u: goto L_8035C68;
    case 0x8035C6Au: goto L_8035C6A;
    case 0x8035C6Cu: goto L_8035C6C;
    case 0x8035C6Eu: goto L_8035C6E;
    case 0x8035C70u: goto L_8035C70;
    case 0x8035C72u: goto L_8035C72;
    case 0x8035C74u: goto L_8035C74;
    case 0x8035C76u: goto L_8035C76;
    case 0x8035C78u: goto L_8035C78;
    case 0x8035C7Au: goto L_8035C7A;
    case 0x8035C7Cu: goto L_8035C7C;
    case 0x8035C7Eu: goto L_8035C7E;
    case 0x8035C80u: goto L_8035C80;
    case 0x8035C82u: goto L_8035C82;
    case 0x8035C84u: goto L_8035C84;
    case 0x8035C86u: goto L_8035C86;
    case 0x8035C88u: goto L_8035C88;
    default: goto bad;
    }
L_8035C34: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8035C36: cyc -= 2; r2 = 0x88u; NZ(r2);
L_8035C38: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8035C3A: cyc -= 2; ADDS(r3, r0, r2);
L_8035C3C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8035C3E: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8035C40: cyc -= 2; r1 = 0x80CE804u;
L_8035C42: cyc -= 2; r0 = rd8(r5 + 10);
L_8035C44: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035C46: cyc -= 2; ADDS(r0, r0, r1);
L_8035C48: cyc -= 2; r0 = rd8(r0 + 0);
L_8035C4A: cyc -= 2; r2 = rd8(r2 + 0);
L_8035C4C: cyc -= 2; ADDS(r0, r0, r2);
L_8035C4E: cyc -= 2; SUBS(r0, 0u, r0);
L_8035C50: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035C52: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8035C54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035C56: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8035C58: cyc -= 2; r14 = 0x8035C5Cu;
L_8035C5A: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x8035C5Du; pc = t & ~1u; goto out; }
L_8035C5C: cyc -= 2; r2 = ldr32(r5 + 80);
L_8035C5E: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8035C60: cyc -= 2; r1 = 0x80CE808u;
L_8035C62: cyc -= 2; r0 = rd8(r5 + 10);
L_8035C64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035C66: cyc -= 2; ADDS(r0, r0, r1);
L_8035C68: cyc -= 2; r1 = rd8(r0 + 0);
L_8035C6A: cyc -= 2; r2 = rd8(r2 + 0);
L_8035C6C: cyc -= 2; ADDS(r1, r1, r2);
L_8035C6E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035C70: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8035C72: cyc -= 2; r0 = rd8(r0 + 0);
L_8035C74: cyc -= 2; ADDS(r0, r0, r1);
L_8035C76: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035C78: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8035C7A: cyc -= 2; w8(r1 + 0, r0);
L_8035C7C: cyc -= 2; r1 = ldr16(r7 + 0);
L_8035C7E: cyc -= 2; r3 = r8_;
L_8035C80: cyc -= 2; r2 = ldr16(r3 + 0);
L_8035C82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035C84: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8035C86: cyc -= 2; r3 = ldr16(r0 + 0);
L_8035C88: cyc -= 2; { pc = 0x8035DF0u; goto out; }
    pc = 0x8035C8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1725(void)
{
    REGS();
    switch (pc) {
    case 0x8035C94u: goto L_8035C94;
    case 0x8035C96u: goto L_8035C96;
    case 0x8035C98u: goto L_8035C98;
    case 0x8035C9Au: goto L_8035C9A;
    case 0x8035C9Cu: goto L_8035C9C;
    case 0x8035C9Eu: goto L_8035C9E;
    case 0x8035CA0u: goto L_8035CA0;
    case 0x8035CA2u: goto L_8035CA2;
    case 0x8035CA4u: goto L_8035CA4;
    case 0x8035CA6u: goto L_8035CA6;
    case 0x8035CA8u: goto L_8035CA8;
    case 0x8035CAAu: goto L_8035CAA;
    case 0x8035CACu: goto L_8035CAC;
    case 0x8035CAEu: goto L_8035CAE;
    case 0x8035CB0u: goto L_8035CB0;
    case 0x8035CB2u: goto L_8035CB2;
    case 0x8035CB4u: goto L_8035CB4;
    case 0x8035CB6u: goto L_8035CB6;
    case 0x8035CB8u: goto L_8035CB8;
    case 0x8035CBAu: goto L_8035CBA;
    case 0x8035CBCu: goto L_8035CBC;
    case 0x8035CBEu: goto L_8035CBE;
    case 0x8035CC0u: goto L_8035CC0;
    case 0x8035CC2u: goto L_8035CC2;
    case 0x8035CC4u: goto L_8035CC4;
    case 0x8035CC6u: goto L_8035CC6;
    case 0x8035CC8u: goto L_8035CC8;
    case 0x8035CCAu: goto L_8035CCA;
    case 0x8035CCCu: goto L_8035CCC;
    case 0x8035CCEu: goto L_8035CCE;
    case 0x8035CD0u: goto L_8035CD0;
    case 0x8035CD2u: goto L_8035CD2;
    case 0x8035CD4u: goto L_8035CD4;
    case 0x8035CD6u: goto L_8035CD6;
    case 0x8035CD8u: goto L_8035CD8;
    case 0x8035CDAu: goto L_8035CDA;
    case 0x8035CDCu: goto L_8035CDC;
    case 0x8035CDEu: goto L_8035CDE;
    case 0x8035CE0u: goto L_8035CE0;
    case 0x8035CE2u: goto L_8035CE2;
    case 0x8035CE4u: goto L_8035CE4;
    case 0x8035CE6u: goto L_8035CE6;
    case 0x8035CE8u: goto L_8035CE8;
    case 0x8035CEAu: goto L_8035CEA;
    case 0x8035CECu: goto L_8035CEC;
    case 0x8035CEEu: goto L_8035CEE;
    case 0x8035CF0u: goto L_8035CF0;
    case 0x8035CF2u: goto L_8035CF2;
    case 0x8035CF4u: goto L_8035CF4;
    case 0x8035CF6u: goto L_8035CF6;
    case 0x8035CF8u: goto L_8035CF8;
    case 0x8035CFAu: goto L_8035CFA;
    case 0x8035CFCu: goto L_8035CFC;
    case 0x8035CFEu: goto L_8035CFE;
    case 0x8035D00u: goto L_8035D00;
    case 0x8035D02u: goto L_8035D02;
    case 0x8035D04u: goto L_8035D04;
    case 0x8035D06u: goto L_8035D06;
    case 0x8035D08u: goto L_8035D08;
    case 0x8035D0Au: goto L_8035D0A;
    case 0x8035D0Cu: goto L_8035D0C;
    case 0x8035D0Eu: goto L_8035D0E;
    case 0x8035D10u: goto L_8035D10;
    case 0x8035D12u: goto L_8035D12;
    case 0x8035D14u: goto L_8035D14;
    case 0x8035D16u: goto L_8035D16;
    case 0x8035D18u: goto L_8035D18;
    case 0x8035D1Au: goto L_8035D1A;
    case 0x8035D1Cu: goto L_8035D1C;
    case 0x8035D1Eu: goto L_8035D1E;
    case 0x8035D20u: goto L_8035D20;
    case 0x8035D22u: goto L_8035D22;
    case 0x8035D24u: goto L_8035D24;
    case 0x8035D26u: goto L_8035D26;
    case 0x8035D28u: goto L_8035D28;
    case 0x8035D2Au: goto L_8035D2A;
    case 0x8035D2Cu: goto L_8035D2C;
    case 0x8035D2Eu: goto L_8035D2E;
    case 0x8035D30u: goto L_8035D30;
    case 0x8035D32u: goto L_8035D32;
    case 0x8035D34u: goto L_8035D34;
    case 0x8035D36u: goto L_8035D36;
    case 0x8035D38u: goto L_8035D38;
    case 0x8035D3Au: goto L_8035D3A;
    case 0x8035D3Cu: goto L_8035D3C;
    case 0x8035D3Eu: goto L_8035D3E;
    case 0x8035D40u: goto L_8035D40;
    case 0x8035D42u: goto L_8035D42;
    case 0x8035D44u: goto L_8035D44;
    case 0x8035D46u: goto L_8035D46;
    case 0x8035D48u: goto L_8035D48;
    case 0x8035D4Au: goto L_8035D4A;
    case 0x8035D4Cu: goto L_8035D4C;
    case 0x8035D4Eu: goto L_8035D4E;
    case 0x8035D50u: goto L_8035D50;
    case 0x8035D52u: goto L_8035D52;
    case 0x8035D54u: goto L_8035D54;
    case 0x8035D56u: goto L_8035D56;
    case 0x8035D58u: goto L_8035D58;
    case 0x8035D5Au: goto L_8035D5A;
    case 0x8035D5Cu: goto L_8035D5C;
    case 0x8035D5Eu: goto L_8035D5E;
    case 0x8035D60u: goto L_8035D60;
    case 0x8035D62u: goto L_8035D62;
    case 0x8035D64u: goto L_8035D64;
    case 0x8035D66u: goto L_8035D66;
    case 0x8035D68u: goto L_8035D68;
    case 0x8035D6Au: goto L_8035D6A;
    case 0x8035D6Cu: goto L_8035D6C;
    case 0x8035D6Eu: goto L_8035D6E;
    case 0x8035D70u: goto L_8035D70;
    case 0x8035D72u: goto L_8035D72;
    case 0x8035D74u: goto L_8035D74;
    case 0x8035D76u: goto L_8035D76;
    case 0x8035D78u: goto L_8035D78;
    case 0x8035D7Au: goto L_8035D7A;
    case 0x8035D7Cu: goto L_8035D7C;
    case 0x8035D7Eu: goto L_8035D7E;
    case 0x8035D80u: goto L_8035D80;
    case 0x8035D82u: goto L_8035D82;
    case 0x8035D84u: goto L_8035D84;
    case 0x8035D86u: goto L_8035D86;
    case 0x8035D88u: goto L_8035D88;
    case 0x8035D8Au: goto L_8035D8A;
    case 0x8035D8Cu: goto L_8035D8C;
    case 0x8035D8Eu: goto L_8035D8E;
    case 0x8035D90u: goto L_8035D90;
    case 0x8035D92u: goto L_8035D92;
    case 0x8035D94u: goto L_8035D94;
    case 0x8035D96u: goto L_8035D96;
    case 0x8035D98u: goto L_8035D98;
    case 0x8035D9Au: goto L_8035D9A;
    case 0x8035D9Cu: goto L_8035D9C;
    case 0x8035D9Eu: goto L_8035D9E;
    case 0x8035DA0u: goto L_8035DA0;
    case 0x8035DA2u: goto L_8035DA2;
    case 0x8035DA4u: goto L_8035DA4;
    case 0x8035DA6u: goto L_8035DA6;
    case 0x8035DA8u: goto L_8035DA8;
    case 0x8035DAAu: goto L_8035DAA;
    case 0x8035DACu: goto L_8035DAC;
    case 0x8035DAEu: goto L_8035DAE;
    case 0x8035DB0u: goto L_8035DB0;
    case 0x8035DB2u: goto L_8035DB2;
    case 0x8035DB4u: goto L_8035DB4;
    case 0x8035DB6u: goto L_8035DB6;
    case 0x8035DB8u: goto L_8035DB8;
    case 0x8035DBAu: goto L_8035DBA;
    case 0x8035DBCu: goto L_8035DBC;
    case 0x8035DBEu: goto L_8035DBE;
    case 0x8035DC0u: goto L_8035DC0;
    case 0x8035DC2u: goto L_8035DC2;
    case 0x8035DC4u: goto L_8035DC4;
    case 0x8035DC6u: goto L_8035DC6;
    case 0x8035DC8u: goto L_8035DC8;
    case 0x8035DCAu: goto L_8035DCA;
    case 0x8035DCCu: goto L_8035DCC;
    case 0x8035DCEu: goto L_8035DCE;
    case 0x8035DD0u: goto L_8035DD0;
    case 0x8035DD2u: goto L_8035DD2;
    case 0x8035DD4u: goto L_8035DD4;
    case 0x8035DD6u: goto L_8035DD6;
    case 0x8035DD8u: goto L_8035DD8;
    case 0x8035DDAu: goto L_8035DDA;
    case 0x8035DDCu: goto L_8035DDC;
    case 0x8035DDEu: goto L_8035DDE;
    case 0x8035DE0u: goto L_8035DE0;
    case 0x8035DE2u: goto L_8035DE2;
    case 0x8035DE4u: goto L_8035DE4;
    case 0x8035DE6u: goto L_8035DE6;
    case 0x8035DE8u: goto L_8035DE8;
    case 0x8035DEAu: goto L_8035DEA;
    case 0x8035DECu: goto L_8035DEC;
    case 0x8035DEEu: goto L_8035DEE;
    case 0x8035DF0u: goto L_8035DF0;
    case 0x8035DF2u: goto L_8035DF2;
    case 0x8035DF4u: goto L_8035DF4;
    case 0x8035DF6u: goto L_8035DF6;
    case 0x8035DF8u: goto L_8035DF8;
    case 0x8035DFAu: goto L_8035DFA;
    case 0x8035DFCu: goto L_8035DFC;
    case 0x8035DFEu: goto L_8035DFE;
    case 0x8035E00u: goto L_8035E00;
    case 0x8035E02u: goto L_8035E02;
    case 0x8035E04u: goto L_8035E04;
    case 0x8035E06u: goto L_8035E06;
    case 0x8035E08u: goto L_8035E08;
    case 0x8035E0Au: goto L_8035E0A;
    case 0x8035E0Cu: goto L_8035E0C;
    case 0x8035E0Eu: goto L_8035E0E;
    case 0x8035E10u: goto L_8035E10;
    case 0x8035E12u: goto L_8035E12;
    case 0x8035E14u: goto L_8035E14;
    case 0x8035E16u: goto L_8035E16;
    case 0x8035E18u: goto L_8035E18;
    case 0x8035E1Au: goto L_8035E1A;
    case 0x8035E1Cu: goto L_8035E1C;
    case 0x8035E1Eu: goto L_8035E1E;
    case 0x8035E20u: goto L_8035E20;
    case 0x8035E22u: goto L_8035E22;
    case 0x8035E24u: goto L_8035E24;
    case 0x8035E26u: goto L_8035E26;
    case 0x8035E28u: goto L_8035E28;
    case 0x8035E2Au: goto L_8035E2A;
    case 0x8035E2Cu: goto L_8035E2C;
    case 0x8035E2Eu: goto L_8035E2E;
    case 0x8035E30u: goto L_8035E30;
    case 0x8035E32u: goto L_8035E32;
    case 0x8035E34u: goto L_8035E34;
    case 0x8035E36u: goto L_8035E36;
    case 0x8035E38u: goto L_8035E38;
    case 0x8035E3Au: goto L_8035E3A;
    case 0x8035E3Cu: goto L_8035E3C;
    case 0x8035E3Eu: goto L_8035E3E;
    case 0x8035E40u: goto L_8035E40;
    case 0x8035E42u: goto L_8035E42;
    case 0x8035E44u: goto L_8035E44;
    case 0x8035E46u: goto L_8035E46;
    case 0x8035E48u: goto L_8035E48;
    case 0x8035E4Au: goto L_8035E4A;
    case 0x8035E4Cu: goto L_8035E4C;
    case 0x8035E4Eu: goto L_8035E4E;
    case 0x8035E50u: goto L_8035E50;
    case 0x8035E52u: goto L_8035E52;
    case 0x8035E54u: goto L_8035E54;
    case 0x8035E56u: goto L_8035E56;
    case 0x8035E58u: goto L_8035E58;
    case 0x8035E5Au: goto L_8035E5A;
    case 0x8035E5Cu: goto L_8035E5C;
    case 0x8035E5Eu: goto L_8035E5E;
    case 0x8035E60u: goto L_8035E60;
    case 0x8035E62u: goto L_8035E62;
    case 0x8035E64u: goto L_8035E64;
    case 0x8035E66u: goto L_8035E66;
    case 0x8035E68u: goto L_8035E68;
    case 0x8035E6Au: goto L_8035E6A;
    case 0x8035E6Cu: goto L_8035E6C;
    case 0x8035E6Eu: goto L_8035E6E;
    case 0x8035E70u: goto L_8035E70;
    case 0x8035E72u: goto L_8035E72;
    case 0x8035E74u: goto L_8035E74;
    case 0x8035E76u: goto L_8035E76;
    case 0x8035E78u: goto L_8035E78;
    case 0x8035E7Au: goto L_8035E7A;
    case 0x8035E7Cu: goto L_8035E7C;
    case 0x8035E7Eu: goto L_8035E7E;
    case 0x8035E80u: goto L_8035E80;
    case 0x8035E82u: goto L_8035E82;
    case 0x8035E84u: goto L_8035E84;
    case 0x8035E86u: goto L_8035E86;
    case 0x8035E88u: goto L_8035E88;
    case 0x8035E8Au: goto L_8035E8A;
    case 0x8035E8Cu: goto L_8035E8C;
    case 0x8035E8Eu: goto L_8035E8E;
    case 0x8035E90u: goto L_8035E90;
    case 0x8035E92u: goto L_8035E92;
    case 0x8035E94u: goto L_8035E94;
    case 0x8035E96u: goto L_8035E96;
    case 0x8035E98u: goto L_8035E98;
    case 0x8035E9Au: goto L_8035E9A;
    case 0x8035E9Cu: goto L_8035E9C;
    case 0x8035E9Eu: goto L_8035E9E;
    case 0x8035EA0u: goto L_8035EA0;
    case 0x8035EA2u: goto L_8035EA2;
    case 0x8035EA4u: goto L_8035EA4;
    case 0x8035EA6u: goto L_8035EA6;
    case 0x8035EA8u: goto L_8035EA8;
    case 0x8035EAAu: goto L_8035EAA;
    case 0x8035EACu: goto L_8035EAC;
    case 0x8035EAEu: goto L_8035EAE;
    case 0x8035EB0u: goto L_8035EB0;
    case 0x8035EB2u: goto L_8035EB2;
    case 0x8035EB4u: goto L_8035EB4;
    case 0x8035EB6u: goto L_8035EB6;
    case 0x8035EB8u: goto L_8035EB8;
    case 0x8035EBAu: goto L_8035EBA;
    case 0x8035EBCu: goto L_8035EBC;
    case 0x8035EBEu: goto L_8035EBE;
    case 0x8035EC0u: goto L_8035EC0;
    case 0x8035EC2u: goto L_8035EC2;
    case 0x8035EC4u: goto L_8035EC4;
    case 0x8035EC6u: goto L_8035EC6;
    case 0x8035EC8u: goto L_8035EC8;
    case 0x8035ECAu: goto L_8035ECA;
    case 0x8035ECCu: goto L_8035ECC;
    case 0x8035ECEu: goto L_8035ECE;
    case 0x8035ED0u: goto L_8035ED0;
    case 0x8035ED2u: goto L_8035ED2;
    case 0x8035ED4u: goto L_8035ED4;
    case 0x8035ED6u: goto L_8035ED6;
    case 0x8035ED8u: goto L_8035ED8;
    case 0x8035EDAu: goto L_8035EDA;
    case 0x8035EDCu: goto L_8035EDC;
    case 0x8035EDEu: goto L_8035EDE;
    case 0x8035EE0u: goto L_8035EE0;
    case 0x8035EE2u: goto L_8035EE2;
    case 0x8035EE4u: goto L_8035EE4;
    case 0x8035EE6u: goto L_8035EE6;
    case 0x8035EE8u: goto L_8035EE8;
    case 0x8035EEAu: goto L_8035EEA;
    case 0x8035EECu: goto L_8035EEC;
    case 0x8035EEEu: goto L_8035EEE;
    case 0x8035EF0u: goto L_8035EF0;
    default: goto bad;
    }
L_8035C94: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8035C96: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8035C98: cyc -= 2; r0 = ldr32(r4 + 0);
L_8035C9A: cyc -= 2; r0 = ldr32(r0 + 8);
L_8035C9C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8035C9E: cyc -= 2; r0 = rd8(r0 + 0);
L_8035CA0: cyc -= 2; CMP(r0, 0x1u);
L_8035CA2: cyc -= 2; if (fc && !fz) goto L_8035CA8;
L_8035CA4: cyc -= 2; r14 = 0x805DCA8u;
L_8035CA6: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8035CA9u; pc = t & ~1u; goto out; }
L_8035CA8: cyc -= 2; r0 = ldr32(r4 + 0);
L_8035CAA: cyc -= 2; r0 = rd8(r0 + 1);
L_8035CAC: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035CAE: cyc -= 2; r1 = rd8(r5 + 11);
L_8035CB0: cyc -= 2; CMP(r0, r1);
L_8035CB2: cyc -= 2; if (fn == fv) goto L_8035CB8;
L_8035CB4: cyc -= 2; r14 = 0x805DCB8u;
L_8035CB6: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8035CB9u; pc = t & ~1u; goto out; }
L_8035CB8: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035CBA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035CBC: cyc -= 2; r14 = 0x806ECC0u;
L_8035CBE: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8035CC1u; pc = t & ~1u; goto out; }
L_8035CC0: cyc -= 2; r0 = ldr32(r4 + 0);
L_8035CC2: cyc -= 2; r0 = rd8(r0 + 1);
L_8035CC4: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035CC6: cyc -= 2; r2 = rd8(r5 + 11);
L_8035CC8: cyc -= 2; CMP(r0, r2);
L_8035CCA: cyc -= 2; if (!fz) goto L_8035D0A;
L_8035CCC: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035CCE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035CD0: cyc -= 2; r14 = 0x806ECD4u;
L_8035CD2: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8035CD5u; pc = t & ~1u; goto out; }
L_8035CD4: cyc -= 2; r4 = ldr32(r5 + 80);
L_8035CD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035CD8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8035CDA: cyc -= 2; r1 = ldr16(r0 + 0);
L_8035CDC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8035CDE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8035CE0: cyc -= 2; r14 = 0x8000CE4u;
L_8035CE2: cyc -= 2; { u32 t = r14 + 580; r14 = 0x8035CE5u; pc = t & ~1u; goto out; }
L_8035CE4: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8035CE6: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_8035CE8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_8035CEA: cyc -= 2; ADDS(r4, r4, 0x7Bu);
L_8035CEC: cyc -= 2; r0 = rd8(r4 + 0);
L_8035CEE: cyc -= 2; SUBS(r0, 0u, r0);
L_8035CF0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035CF2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8035CF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035CF6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8035CF8: cyc -= 2; r14 = 0x8035CFCu;
L_8035CFA: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8035CFDu; pc = t & ~1u; goto out; }
L_8035CFC: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035CFE: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8035D00: cyc -= 2; r0 = rd8(r0 + 0);
L_8035D02: cyc -= 2; SUBS(r0, 0u, r0);
L_8035D04: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035D06: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8035D08: cyc -= 2; w8(r1 + 0, r0);
L_8035D0A: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035D0C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8035D0E: cyc -= 2; r1 = rd8(r0 + 0);
L_8035D10: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8035D12: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8035D14: cyc -= 2; r0 &= r1; NZ(r0);
L_8035D16: cyc -= 2; CMP(r0, 0x0u);
L_8035D18: cyc -= 2; if (fz) goto L_8035D1C;
L_8035D1A: cyc -= 2; goto L_8035EEC;
L_8035D1C: cyc -= 2; r2 = rd8(r5 + 24);
L_8035D1E: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8035D20: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8035D22: cyc -= 2; r1 |= r3; NZ(r1);
L_8035D24: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8035D26: cyc -= 2; SUBS(r0, 0u, r0);
L_8035D28: cyc -= 2; r0 &= r2; NZ(r0);
L_8035D2A: cyc -= 2; r0 |= r1; NZ(r0);
L_8035D2C: cyc -= 2; w8(r5 + 24, r0);
L_8035D2E: cyc -= 2; goto L_8035EEC;
L_8035D30: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8035D32: cyc -= 2; ADDS(r6, r6, 0x84u);
L_8035D34: cyc -= 2; r0 = ldr32(r6 + 0);
L_8035D36: cyc -= 2; r0 = ldr32(r0 + 8);
L_8035D38: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8035D3A: cyc -= 2; r0 = rd8(r0 + 0);
L_8035D3C: cyc -= 2; CMP(r0, 0x1u);
L_8035D3E: cyc -= 2; if (fc && !fz) goto L_8035D44;
L_8035D40: cyc -= 2; r14 = 0x805DD44u;
L_8035D42: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8035D45u; pc = t & ~1u; goto out; }
L_8035D44: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035D46: cyc -= 2; r14 = 0x8003D4Au;
L_8035D48: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8035D4Bu; pc = t & ~1u; goto out; }
L_8035D4A: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035D4C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8035D4E: cyc -= 2; r1 = rd8(r0 + 0);
L_8035D50: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8035D52: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8035D54: cyc -= 2; r0 &= r1; NZ(r0);
L_8035D56: cyc -= 2; CMP(r0, 0x0u);
L_8035D58: cyc -= 2; if (fz) goto L_8035DA4;
L_8035D5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035D5C: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8035D5E: cyc -= 2; r1 = rd8(r0 + 0);
L_8035D60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035D62: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8035D64: cyc -= 2; r14 = 0x8035D68u;
L_8035D66: cyc -= 2; { u32 t = r14 + 3336; r14 = 0x8035D69u; pc = t & ~1u; goto out; }
L_8035D68: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8035D6A: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8035D6C: cyc -= 2; r1 = rd8(r2 + 0);
L_8035D6E: cyc -= 2; r3 = 0x7Fu; NZ(r3);
L_8035D70: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8035D72: cyc -= 2; r0 &= r1; NZ(r0);
L_8035D74: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8035D76: cyc -= 2; CMP(r0, 0x7u);
L_8035D78: cyc -= 2; if (!fz) goto L_8035DD6;
L_8035D7A: cyc -= 2; r1 = rd8(r5 + 16);
L_8035D7C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8035D7E: cyc -= 2; r0 &= r1; NZ(r0);
L_8035D80: cyc -= 2; w8(r5 + 16, r0);
L_8035D82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035D84: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8035D86: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8035D88: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8035D8A: cyc -= 2; r14 = 0x80A1D8Eu;
L_8035D8C: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8035D8Fu; pc = t & ~1u; goto out; }
L_8035D8E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8035D90: cyc -= 2; w32(r5 + 84, r1);
L_8035D92: cyc -= 2; CMP(r1, 0x0u);
L_8035D94: cyc -= 2; if (fz) goto L_8035DD6;
L_8035D96: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035D98: cyc -= 2; w32(r1 + 80, r0);
L_8035D9A: cyc -= 2; r0 = ldr32(r5 + 84);
L_8035D9C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035D9E: cyc -= 2; r1 = ldr32(r6 + 0);
L_8035DA0: cyc -= 2; w32(r0 + 0, r1);
L_8035DA2: cyc -= 2; goto L_8035DD6;
L_8035DA4: cyc -= 2; r1 = rd8(r5 + 16);
L_8035DA6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8035DA8: cyc -= 2; r0 |= r1; NZ(r0);
L_8035DAA: cyc -= 2; w8(r5 + 16, r0);
L_8035DAC: cyc -= 2; r2 = rd8(r5 + 24);
L_8035DAE: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8035DB0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8035DB2: cyc -= 2; r1 |= r3; NZ(r1);
L_8035DB4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8035DB6: cyc -= 2; SUBS(r0, 0u, r0);
L_8035DB8: cyc -= 2; r0 &= r2; NZ(r0);
L_8035DBA: cyc -= 2; r0 |= r1; NZ(r0);
L_8035DBC: cyc -= 2; w8(r5 + 24, r0);
L_8035DBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035DC0: cyc -= 2; r14 = 0x8035DC4u;
L_8035DC2: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8035DC5u; pc = t & ~1u; goto out; }
L_8035DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035DC6: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8035DC8: cyc -= 2; r1 = rd8(r0 + 0);
L_8035DCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035DCC: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8035DCE: cyc -= 2; r14 = 0x8035DD2u;
L_8035DD0: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x8035DD3u; pc = t & ~1u; goto out; }
L_8035DD2: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8035DD4: cyc -= 2; ADDS(r4, r4, 0x41u);
L_8035DD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8035DD8: cyc -= 2; w8(r4 + 0, r0);
L_8035DDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035DDC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8035DDE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8035DE0: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035DE2: cyc -= 2; r2 = ldr16(r0 + 0);
L_8035DE4: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8035DE6: cyc -= 2; r3 = ldr16(r0 + 0);
L_8035DE8: cyc -= 2; SUBS(r3, 0u, r3);
L_8035DEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8035DEC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8035DEE: cyc -= 2; r3 ^= r0; NZ(r3);
L_8035DF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035DF2: cyc -= 2; r14 = 0x805DDF6u;
L_8035DF4: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x8035DF7u; pc = t & ~1u; goto out; }
L_8035DF6: cyc -= 2; goto L_8035EEC;
L_8035DF8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8035DFA: cyc -= 2; ADDS(r4, r4, 0x45u);
L_8035DFC: cyc -= 2; r0 = rd8(r4 + 0);
L_8035DFE: cyc -= 2; CMP(r0, 0x1u);
L_8035E00: cyc -= 2; if (!fz) goto L_8035E08;
L_8035E02: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8035E04: cyc -= 2; w8(r4 + 0, r0);
L_8035E06: cyc -= 2; goto L_8035EEC;
L_8035E08: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035E0A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035E0C: cyc -= 2; r14 = 0x806EE10u;
L_8035E0E: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8035E11u; pc = t & ~1u; goto out; }
L_8035E10: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035E12: cyc -= 2; r0 = rd8(r0 + 13);
L_8035E14: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8035E16: cyc -= 2; ADDS(r7, r7, 0x76u);
L_8035E18: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8035E1A: cyc -= 2; ADDS(r6, r6, 0x79u);
L_8035E1C: cyc -= 2; CMP(r0, 0x4u);
L_8035E1E: cyc -= 2; if (fz) goto L_8035E42;
L_8035E20: cyc -= 2; r0 = rd8(r4 + 0);
L_8035E22: cyc -= 2; CMP(r0, 0x1u);
L_8035E24: cyc -= 2; if (fz) goto L_8035E42;
L_8035E26: cyc -= 2; r0 = rd8(r6 + 0);
L_8035E28: cyc -= 2; CMP(r0, 0x1Cu);
L_8035E2A: cyc -= 2; if (!fc || fz) goto L_8035E30;
L_8035E2C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035E2E: cyc -= 2; w8(r6 + 0, r0);
L_8035E30: cyc -= 2; r0 = ldr16(r7 + 0);
L_8035E32: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8035E34: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8035E36: cyc -= 2; CMP(r0, r1);
L_8035E38: cyc -= 2; if (!fc || fz) goto L_8035E40;
L_8035E3A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035E3C: cyc -= 2; w16(r7 + 0, r0);
L_8035E3E: cyc -= 2; goto L_8035E42;
L_8035E40: cyc -= 2; w16(r7 + 0, r1);
L_8035E42: cyc -= 2; r4 = ldr32(r5 + 80);
L_8035E44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035E46: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8035E48: cyc -= 2; r1 = ldr16(r0 + 0);
L_8035E4A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8035E4C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8035E4E: cyc -= 2; r14 = 0x8000E52u;
L_8035E50: cyc -= 2; { u32 t = r14 + 214; r14 = 0x8035E53u; pc = t & ~1u; goto out; }
L_8035E52: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8035E54: cyc -= 2; r0 = rd8(r6 + 0);
L_8035E56: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8035E58: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_8035E5A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_8035E5C: cyc -= 2; ADDS(r4, r4, 0x7Bu);
L_8035E5E: cyc -= 2; r0 = rd8(r4 + 0);
L_8035E60: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8035E62: cyc -= 2; SUBS(r0, 0u, r0);
L_8035E64: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035E66: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8035E68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035E6A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8035E6C: cyc -= 2; r14 = 0x8035E70u;
L_8035E6E: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8035E71u; pc = t & ~1u; goto out; }
L_8035E70: cyc -= 2; r0 = ldr32(r5 + 80);
L_8035E72: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8035E74: cyc -= 2; r0 = rd8(r0 + 0);
L_8035E76: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8035E78: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8035E7A: cyc -= 2; w8(r1 + 0, r0);
L_8035E7C: cyc -= 2; r1 = ldr16(r7 + 0);
L_8035E7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035E80: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8035E82: cyc -= 2; r2 = ldr16(r0 + 0);
L_8035E84: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8035E86: cyc -= 2; r3 = ldr16(r0 + 0);
L_8035E88: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035E8A: cyc -= 2; r14 = 0x805DE8Eu;
L_8035E8C: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8035E8Fu; pc = t & ~1u; goto out; }
L_8035E8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035E90: cyc -= 2; r14 = 0x8003E94u;
L_8035E92: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8035E95u; pc = t & ~1u; goto out; }
L_8035E94: cyc -= 2; goto L_8035EEC;
L_8035E96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035E98: cyc -= 2; r14 = 0x8003E9Cu;
L_8035E9A: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8035E9Du; pc = t & ~1u; goto out; }
L_8035E9C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035E9E: cyc -= 2; r14 = 0x8036EA2u;
L_8035EA0: cyc -= 2; { u32 t = r14 + 62; r14 = 0x8035EA3u; pc = t & ~1u; goto out; }
L_8035EA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035EA4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035EA6: cyc -= 2; r1 = ldr32(r0 + 0);
L_8035EA8: cyc -= 2; r0 = rd8(r1 + 6);
L_8035EAA: cyc -= 2; CMP(r0, 0x0u);
L_8035EAC: cyc -= 2; if (fz) goto L_8035EC8;
L_8035EAE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8035EB0: cyc -= 2; w8(r1 + 6, r0);
L_8035EB2: cyc -= 2; r0 = 0x30010A0u;
L_8035EB4: cyc -= 2; r0 = ldr32(r0 + 0);
L_8035EB6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8035EB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8035EBA: cyc -= 2; CMP(r0, 0x0u);
L_8035EBC: cyc -= 2; if (!fz) goto L_8035EC8;
L_8035EBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035EC0: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8035EC2: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8035EC4: cyc -= 2; r14 = 0x8049EC8u;
L_8035EC6: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8035EC9u; pc = t & ~1u; goto out; }
L_8035EC8: cyc -= 2; r1 = 0x80CE7F0u;
L_8035ECA: cyc -= 2; r0 = rd8(r5 + 13);
L_8035ECC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8035ECE: cyc -= 2; ADDS(r0, r0, r1);
L_8035ED0: cyc -= 2; r1 = ldr32(r0 + 0);
L_8035ED2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035ED4: cyc -= 2; r14 = 0x8000ED8u;
L_8035ED6: cyc -= 2; { u32 t = r14 + 100; r14 = 0x8035ED9u; pc = t & ~1u; goto out; }
L_8035ED8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035EDA: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8035EDC: cyc -= 2; r1 = ldr16(r0 + 0);
L_8035EDE: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8035EE0: cyc -= 2; r2 = ldr16(r0 + 0);
L_8035EE2: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8035EE4: cyc -= 2; r3 = ldr16(r0 + 0);
L_8035EE6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8035EE8: cyc -= 2; r14 = 0x805DEECu;
L_8035EEA: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x8035EEDu; pc = t & ~1u; goto out; }
L_8035EEC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8035EEE: cyc -= 2; r8_ = r3;
L_8035EF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1726(void)
{
    REGS();
    switch (pc) {
    case 0x8035EFCu: goto L_8035EFC;
    case 0x8035EFEu: goto L_8035EFE;
    case 0x8035F00u: goto L_8035F00;
    case 0x8035F02u: goto L_8035F02;
    case 0x8035F04u: goto L_8035F04;
    case 0x8035F06u: goto L_8035F06;
    case 0x8035F08u: goto L_8035F08;
    case 0x8035F0Au: goto L_8035F0A;
    case 0x8035F0Cu: goto L_8035F0C;
    case 0x8035F0Eu: goto L_8035F0E;
    case 0x8035F10u: goto L_8035F10;
    case 0x8035F12u: goto L_8035F12;
    case 0x8035F14u: goto L_8035F14;
    case 0x8035F16u: goto L_8035F16;
    case 0x8035F18u: goto L_8035F18;
    case 0x8035F1Au: goto L_8035F1A;
    case 0x8035F1Cu: goto L_8035F1C;
    case 0x8035F1Eu: goto L_8035F1E;
    case 0x8035F20u: goto L_8035F20;
    case 0x8035F22u: goto L_8035F22;
    case 0x8035F24u: goto L_8035F24;
    case 0x8035F26u: goto L_8035F26;
    case 0x8035F28u: goto L_8035F28;
    case 0x8035F2Au: goto L_8035F2A;
    case 0x8035F2Cu: goto L_8035F2C;
    case 0x8035F2Eu: goto L_8035F2E;
    case 0x8035F30u: goto L_8035F30;
    case 0x8035F32u: goto L_8035F32;
    case 0x8035F34u: goto L_8035F34;
    case 0x8035F36u: goto L_8035F36;
    case 0x8035F38u: goto L_8035F38;
    case 0x8035F3Au: goto L_8035F3A;
    case 0x8035F3Cu: goto L_8035F3C;
    case 0x8035F3Eu: goto L_8035F3E;
    case 0x8035F40u: goto L_8035F40;
    case 0x8035F42u: goto L_8035F42;
    case 0x8035F44u: goto L_8035F44;
    case 0x8035F46u: goto L_8035F46;
    case 0x8035F48u: goto L_8035F48;
    case 0x8035F4Au: goto L_8035F4A;
    case 0x8035F4Cu: goto L_8035F4C;
    case 0x8035F4Eu: goto L_8035F4E;
    default: goto bad;
    }
L_8035EFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8035EFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8035F00: cyc -= 2; r2 = 0x3001160u;
L_8035F02: cyc -= 2; r0 = ldr32(r2 + 44);
L_8035F04: cyc -= 2; r1 = ldr32(r4 + 44);
L_8035F06: cyc -= 2; SUBS(r0, r0, r1);
L_8035F08: cyc -= 2; r1 = ldr32(r2 + 48);
L_8035F0A: cyc -= 2; r2 = ldr32(r4 + 48);
L_8035F0C: cyc -= 2; SUBS(r1, r1, r2);
L_8035F0E: cyc -= 2; r14 = 0x8003F12u;
L_8035F10: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8035F13u; pc = t & ~1u; goto out; }
L_8035F12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8035F14: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8035F16: cyc -= 2; r1 = rd8(r1 + 0);
L_8035F18: cyc -= 2; SUBS(r1, 0u, r1);
L_8035F1A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8035F1C: cyc -= 2; r1 ^= r2; NZ(r1);
L_8035F1E: cyc -= 2; SUBS(r0, r0, r1);
L_8035F20: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035F22: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8035F24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F26: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8035F28: cyc -= 2; r1 = rd8(r0 + 0);
L_8035F2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035F2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8035F2E: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8035F30: cyc -= 2; CMP(r0, 0x0u);
L_8035F32: cyc -= 2; if (!fz) goto L_8035F36;
L_8035F34: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8035F36: cyc -= 2; CMN(r2, r1);
L_8035F38: cyc -= 2; if (fz || fn != fv) { pc = 0x8035F6Eu; goto out; }
L_8035F3A: cyc -= 2; CMP(r2, r1);
L_8035F3C: cyc -= 2; if (fn == fv) { pc = 0x8035F6Eu; goto out; }
L_8035F3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F40: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8035F42: cyc -= 2; r0 = rd8(r0 + 0);
L_8035F44: cyc -= 2; CMP(r0, 0xFFu);
L_8035F46: cyc -= 2; if (fz) { pc = 0x8035F54u; goto out; }
L_8035F48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F4A: cyc -= 2; r14 = 0x8035F4Eu;
L_8035F4C: cyc -= 2; { u32 t = r14 + 3266; r14 = 0x8035F4Fu; pc = t & ~1u; goto out; }
L_8035F4E: cyc -= 2; { pc = 0x8035FF4u; goto out; }
    pc = 0x8035F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1727(void)
{
    REGS();
    switch (pc) {
    case 0x8035F54u: goto L_8035F54;
    case 0x8035F56u: goto L_8035F56;
    case 0x8035F58u: goto L_8035F58;
    case 0x8035F5Au: goto L_8035F5A;
    case 0x8035F5Cu: goto L_8035F5C;
    case 0x8035F5Eu: goto L_8035F5E;
    case 0x8035F60u: goto L_8035F60;
    case 0x8035F62u: goto L_8035F62;
    case 0x8035F64u: goto L_8035F64;
    case 0x8035F66u: goto L_8035F66;
    case 0x8035F68u: goto L_8035F68;
    case 0x8035F6Au: goto L_8035F6A;
    case 0x8035F6Cu: goto L_8035F6C;
    case 0x8035F6Eu: goto L_8035F6E;
    case 0x8035F70u: goto L_8035F70;
    case 0x8035F72u: goto L_8035F72;
    case 0x8035F74u: goto L_8035F74;
    case 0x8035F76u: goto L_8035F76;
    case 0x8035F78u: goto L_8035F78;
    case 0x8035F7Au: goto L_8035F7A;
    case 0x8035F7Cu: goto L_8035F7C;
    case 0x8035F7Eu: goto L_8035F7E;
    case 0x8035F80u: goto L_8035F80;
    case 0x8035F82u: goto L_8035F82;
    case 0x8035F84u: goto L_8035F84;
    case 0x8035F86u: goto L_8035F86;
    case 0x8035F88u: goto L_8035F88;
    case 0x8035F8Au: goto L_8035F8A;
    case 0x8035F8Cu: goto L_8035F8C;
    case 0x8035F8Eu: goto L_8035F8E;
    case 0x8035F90u: goto L_8035F90;
    case 0x8035F92u: goto L_8035F92;
    case 0x8035F94u: goto L_8035F94;
    case 0x8035F96u: goto L_8035F96;
    case 0x8035F98u: goto L_8035F98;
    case 0x8035F9Au: goto L_8035F9A;
    case 0x8035F9Cu: goto L_8035F9C;
    case 0x8035F9Eu: goto L_8035F9E;
    case 0x8035FA0u: goto L_8035FA0;
    case 0x8035FA2u: goto L_8035FA2;
    case 0x8035FA4u: goto L_8035FA4;
    case 0x8035FA6u: goto L_8035FA6;
    case 0x8035FA8u: goto L_8035FA8;
    case 0x8035FAAu: goto L_8035FAA;
    case 0x8035FACu: goto L_8035FAC;
    case 0x8035FAEu: goto L_8035FAE;
    case 0x8035FB0u: goto L_8035FB0;
    case 0x8035FB2u: goto L_8035FB2;
    case 0x8035FB4u: goto L_8035FB4;
    case 0x8035FB6u: goto L_8035FB6;
    case 0x8035FB8u: goto L_8035FB8;
    case 0x8035FBAu: goto L_8035FBA;
    case 0x8035FBCu: goto L_8035FBC;
    case 0x8035FBEu: goto L_8035FBE;
    case 0x8035FC0u: goto L_8035FC0;
    case 0x8035FC2u: goto L_8035FC2;
    case 0x8035FC4u: goto L_8035FC4;
    case 0x8035FC6u: goto L_8035FC6;
    case 0x8035FC8u: goto L_8035FC8;
    case 0x8035FCAu: goto L_8035FCA;
    case 0x8035FCCu: goto L_8035FCC;
    case 0x8035FCEu: goto L_8035FCE;
    case 0x8035FD0u: goto L_8035FD0;
    case 0x8035FD2u: goto L_8035FD2;
    case 0x8035FD4u: goto L_8035FD4;
    case 0x8035FD6u: goto L_8035FD6;
    case 0x8035FD8u: goto L_8035FD8;
    case 0x8035FDAu: goto L_8035FDA;
    case 0x8035FDCu: goto L_8035FDC;
    case 0x8035FDEu: goto L_8035FDE;
    default: goto bad;
    }
L_8035F54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F56: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8035F58: cyc -= 2; r0 = rd8(r0 + 0);
L_8035F5A: cyc -= 2; CMP(r0, 0x0u);
L_8035F5C: cyc -= 2; if (!fz) goto L_8035F66;
L_8035F5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F60: cyc -= 2; r14 = 0x8035F64u;
L_8035F62: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x8035F65u; pc = t & ~1u; goto out; }
L_8035F64: cyc -= 2; goto L_8035FA8;
L_8035F66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F68: cyc -= 2; r14 = 0x8035F6Cu;
L_8035F6A: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x8035F6Du; pc = t & ~1u; goto out; }
L_8035F6C: cyc -= 2; goto L_8035FA8;
L_8035F6E: cyc -= 2; CMP(r2, 0x80u);
L_8035F70: cyc -= 2; if (!fc || fz) goto L_8035F8E;
L_8035F72: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8035F74: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_8035F76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F78: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8035F7A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8035F7C: cyc -= 2; r1 = ldr16(r2 + 0);
L_8035F7E: cyc -= 2; ADDS(r0, r0, r1);
L_8035F80: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8035F82: cyc -= 2; w16(r2 + 0, r0);
L_8035F84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035F86: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035F88: cyc -= 2; r0 = ldr32(r0 + 0);
L_8035F8A: cyc -= 2; w8(r0 + 4, r1);
L_8035F8C: cyc -= 2; goto L_8035FA8;
L_8035F8E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8035F90: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_8035F92: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8035F94: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8035F96: cyc -= 2; r0 = ldr16(r2 + 0);
L_8035F98: cyc -= 2; r1 = ldr16(r1 + 0);
L_8035F9A: cyc -= 2; SUBS(r0, r0, r1);
L_8035F9C: cyc -= 2; w16(r2 + 0, r0);
L_8035F9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035FA0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8035FA2: cyc -= 2; r1 = ldr32(r0 + 0);
L_8035FA4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035FA6: cyc -= 2; w8(r1 + 4, r0);
L_8035FA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035FAA: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8035FAC: cyc -= 2; r0 = rd8(r0 + 0);
L_8035FAE: cyc -= 2; SUBS(r0, 0u, r0);
L_8035FB0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8035FB2: cyc -= 2; r0 ^= r1; NZ(r0);
L_8035FB4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8035FB6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_8035FB8: cyc -= 2; w8(r4 + 21, r0);
L_8035FBA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8035FBC: cyc -= 2; ADDS(r5, r5, 0x7Cu);
L_8035FBE: cyc -= 2; r1 = rd8(r5 + 0);
L_8035FC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8035FC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8035FC4: cyc -= 2; CMP(r0, 0x0u);
L_8035FC6: cyc -= 2; if (fz) { pc = 0x8035FECu; goto out; }
L_8035FC8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8035FCA: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8035FCC: cyc -= 2; r2 = ldr16(r3 + 0);
L_8035FCE: cyc -= 2; r0 = 0x27Fu;
L_8035FD0: cyc -= 2; CMP(r2, r0);
L_8035FD2: cyc -= 2; if (fc && !fz) { pc = 0x8035FECu; goto out; }
L_8035FD4: cyc -= 2; r1 = rd8(r5 + 0);
L_8035FD6: cyc -= 2; CMP(r1, 0x1u);
L_8035FD8: cyc -= 2; if (fz) { pc = 0x8035FE4u; goto out; }
L_8035FDA: cyc -= 2; CMP(r1, 0x3u);
L_8035FDC: cyc -= 2; if (fz) { pc = 0x8035FE8u; goto out; }
L_8035FDE: cyc -= 2; { pc = 0x8035FECu; goto out; }
    pc = 0x8035FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1728(void)
{
    REGS();
    switch (pc) {
    case 0x8035FE4u: goto L_8035FE4;
    case 0x8035FE6u: goto L_8035FE6;
    case 0x8035FE8u: goto L_8035FE8;
    case 0x8035FEAu: goto L_8035FEA;
    case 0x8035FECu: goto L_8035FEC;
    case 0x8035FEEu: goto L_8035FEE;
    case 0x8035FF0u: goto L_8035FF0;
    case 0x8035FF2u: goto L_8035FF2;
    case 0x8035FF4u: goto L_8035FF4;
    default: goto bad;
    }
L_8035FE4: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8035FE6: cyc -= 2; goto L_8035FEA;
L_8035FE8: cyc -= 2; ADDS(r0, r2, 0x2u);
L_8035FEA: cyc -= 2; w16(r3 + 0, r0);
L_8035FEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8035FEE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8035FF0: cyc -= 2; r14 = 0x8035FF4u;
L_8035FF2: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8035FF5u; pc = t & ~1u; goto out; }
L_8035FF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8035FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1729(void)
{
    REGS();
    switch (pc) {
    case 0x8035FF8u: goto L_8035FF8;
    case 0x8035FFAu: goto L_8035FFA;
    case 0x8035FFCu: goto L_8035FFC;
    case 0x8035FFEu: goto L_8035FFE;
    case 0x8036000u: goto L_8036000;
    case 0x8036002u: goto L_8036002;
    case 0x8036004u: goto L_8036004;
    case 0x8036006u: goto L_8036006;
    case 0x8036008u: goto L_8036008;
    case 0x803600Au: goto L_803600A;
    case 0x803600Cu: goto L_803600C;
    case 0x803600Eu: goto L_803600E;
    case 0x8036010u: goto L_8036010;
    case 0x8036012u: goto L_8036012;
    case 0x8036014u: goto L_8036014;
    case 0x8036016u: goto L_8036016;
    case 0x8036018u: goto L_8036018;
    case 0x803601Au: goto L_803601A;
    case 0x803601Cu: goto L_803601C;
    case 0x803601Eu: goto L_803601E;
    case 0x8036020u: goto L_8036020;
    case 0x8036022u: goto L_8036022;
    case 0x8036024u: goto L_8036024;
    case 0x8036026u: goto L_8036026;
    case 0x8036028u: goto L_8036028;
    case 0x803602Au: goto L_803602A;
    case 0x803602Cu: goto L_803602C;
    case 0x803602Eu: goto L_803602E;
    case 0x8036030u: goto L_8036030;
    case 0x8036032u: goto L_8036032;
    case 0x8036034u: goto L_8036034;
    case 0x8036036u: goto L_8036036;
    case 0x8036038u: goto L_8036038;
    case 0x803603Au: goto L_803603A;
    case 0x803603Cu: goto L_803603C;
    case 0x803603Eu: goto L_803603E;
    case 0x8036040u: goto L_8036040;
    case 0x8036042u: goto L_8036042;
    case 0x8036044u: goto L_8036044;
    case 0x8036046u: goto L_8036046;
    default: goto bad;
    }
L_8035FF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8035FFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8035FFC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8035FFE: cyc -= 2; ADDS(r5, r5, 0x79u);
L_8036000: cyc -= 2; r0 = rd8(r5 + 0);
L_8036002: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8036004: cyc -= 2; w8(r5 + 0, r0);
L_8036006: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036008: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803600A: cyc -= 2; CMP(r0, 0xFFu);
L_803600C: cyc -= 2; if (fz) goto L_8036020;
L_803600E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036010: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036012: cyc -= 2; r1 = rd8(r0 + 0);
L_8036014: cyc -= 2; CMP(r1, 0x0u);
L_8036016: cyc -= 2; if (fz) goto L_8036020;
L_8036018: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803601A: cyc -= 2; r0 &= r1; NZ(r0);
L_803601C: cyc -= 2; CMP(r0, 0x0u);
L_803601E: cyc -= 2; if (fz) goto L_8036032;
L_8036020: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036022: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8036024: cyc -= 2; r0 = rd8(r1 + 0);
L_8036026: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8036028: cyc -= 2; w8(r1 + 0, r0);
L_803602A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803602C: cyc -= 2; r14 = 0x8036030u;
L_803602E: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8036031u; pc = t & ~1u; goto out; }
L_8036030: cyc -= 2; goto L_803603E;
L_8036032: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036034: cyc -= 2; r14 = 0x80AE038u;
L_8036036: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8036039u; pc = t & ~1u; goto out; }
L_8036038: cyc -= 2; CMP(r0, 0x0u);
L_803603A: cyc -= 2; if (!fz) goto L_803603E;
L_803603C: cyc -= 2; w8(r5 + 0, r0);
L_803603E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036040: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8036042: cyc -= 2; r14 = 0x8036046u;
L_8036044: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x8036047u; pc = t & ~1u; goto out; }
L_8036046: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1730(void)
{
    REGS();
    switch (pc) {
    case 0x8036048u: goto L_8036048;
    case 0x803604Au: goto L_803604A;
    case 0x803604Cu: goto L_803604C;
    case 0x803604Eu: goto L_803604E;
    case 0x8036050u: goto L_8036050;
    case 0x8036052u: goto L_8036052;
    case 0x8036054u: goto L_8036054;
    case 0x8036056u: goto L_8036056;
    case 0x8036058u: goto L_8036058;
    case 0x803605Au: goto L_803605A;
    case 0x803605Cu: goto L_803605C;
    case 0x803605Eu: goto L_803605E;
    case 0x8036060u: goto L_8036060;
    case 0x8036062u: goto L_8036062;
    case 0x8036064u: goto L_8036064;
    default: goto bad;
    }
L_8036048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803604A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803604C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803604E: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8036050: cyc -= 2; r0 = rd8(r1 + 0);
L_8036052: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8036054: cyc -= 2; w8(r1 + 0, r0);
L_8036056: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036058: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803605A: cyc -= 2; CMP(r0, 0xFFu);
L_803605C: cyc -= 2; if (!fz) goto L_8036064;
L_803605E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036060: cyc -= 2; r14 = 0x8036064u;
L_8036062: cyc -= 2; { u32 t = r14 + 3260; r14 = 0x8036065u; pc = t & ~1u; goto out; }
L_8036064: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1731(void)
{
    REGS();
    switch (pc) {
    case 0x8036068u: goto L_8036068;
    case 0x803606Au: goto L_803606A;
    case 0x803606Cu: goto L_803606C;
    case 0x803606Eu: goto L_803606E;
    case 0x8036070u: goto L_8036070;
    case 0x8036072u: goto L_8036072;
    case 0x8036074u: goto L_8036074;
    case 0x8036076u: goto L_8036076;
    case 0x8036078u: goto L_8036078;
    case 0x803607Au: goto L_803607A;
    case 0x803607Cu: goto L_803607C;
    case 0x803607Eu: goto L_803607E;
    case 0x8036080u: goto L_8036080;
    case 0x8036082u: goto L_8036082;
    case 0x8036084u: goto L_8036084;
    case 0x8036086u: goto L_8036086;
    case 0x8036088u: goto L_8036088;
    case 0x803608Au: goto L_803608A;
    case 0x803608Cu: goto L_803608C;
    case 0x803608Eu: goto L_803608E;
    case 0x8036090u: goto L_8036090;
    case 0x8036092u: goto L_8036092;
    case 0x8036094u: goto L_8036094;
    case 0x8036096u: goto L_8036096;
    case 0x8036098u: goto L_8036098;
    case 0x803609Au: goto L_803609A;
    case 0x803609Cu: goto L_803609C;
    case 0x803609Eu: goto L_803609E;
    case 0x80360A0u: goto L_80360A0;
    case 0x80360A2u: goto L_80360A2;
    case 0x80360A4u: goto L_80360A4;
    case 0x80360A6u: goto L_80360A6;
    case 0x80360A8u: goto L_80360A8;
    case 0x80360AAu: goto L_80360AA;
    case 0x80360ACu: goto L_80360AC;
    case 0x80360AEu: goto L_80360AE;
    case 0x80360B0u: goto L_80360B0;
    case 0x80360B2u: goto L_80360B2;
    case 0x80360B4u: goto L_80360B4;
    case 0x80360B6u: goto L_80360B6;
    case 0x80360B8u: goto L_80360B8;
    case 0x80360BAu: goto L_80360BA;
    case 0x80360BCu: goto L_80360BC;
    case 0x80360BEu: goto L_80360BE;
    case 0x80360C0u: goto L_80360C0;
    case 0x80360C2u: goto L_80360C2;
    case 0x80360C4u: goto L_80360C4;
    case 0x80360C6u: goto L_80360C6;
    case 0x80360C8u: goto L_80360C8;
    case 0x80360CAu: goto L_80360CA;
    case 0x80360CCu: goto L_80360CC;
    case 0x80360CEu: goto L_80360CE;
    case 0x80360D0u: goto L_80360D0;
    case 0x80360D2u: goto L_80360D2;
    case 0x80360D4u: goto L_80360D4;
    case 0x80360D6u: goto L_80360D6;
    case 0x80360D8u: goto L_80360D8;
    case 0x80360DAu: goto L_80360DA;
    case 0x80360DCu: goto L_80360DC;
    case 0x80360DEu: goto L_80360DE;
    case 0x80360E0u: goto L_80360E0;
    case 0x80360E2u: goto L_80360E2;
    case 0x80360E4u: goto L_80360E4;
    case 0x80360E6u: goto L_80360E6;
    case 0x80360E8u: goto L_80360E8;
    case 0x80360EAu: goto L_80360EA;
    case 0x80360ECu: goto L_80360EC;
    case 0x80360EEu: goto L_80360EE;
    case 0x80360F0u: goto L_80360F0;
    case 0x80360F2u: goto L_80360F2;
    case 0x80360F4u: goto L_80360F4;
    case 0x80360F6u: goto L_80360F6;
    case 0x80360F8u: goto L_80360F8;
    case 0x80360FAu: goto L_80360FA;
    case 0x80360FCu: goto L_80360FC;
    case 0x80360FEu: goto L_80360FE;
    case 0x8036100u: goto L_8036100;
    case 0x8036102u: goto L_8036102;
    case 0x8036104u: goto L_8036104;
    default: goto bad;
    }
L_8036068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803606A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803606C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803606E: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8036070: cyc -= 2; r0 = rd8(r1 + 0);
L_8036072: cyc -= 2; CMP(r0, 0x0u);
L_8036074: cyc -= 2; if (!fz) goto L_80360F8;
L_8036076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036078: cyc -= 2; r14 = 0x80AE07Cu;
L_803607A: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x803607Du; pc = t & ~1u; goto out; }
L_803607C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803607E: cyc -= 2; r0 = rd8(r4 + 21);
L_8036080: cyc -= 2; CMP(r0, 0x0u);
L_8036082: cyc -= 2; if (fz) goto L_8036096;
L_8036084: cyc -= 2; CMP(r0, 0x10u);
L_8036086: cyc -= 2; if (fz) goto L_8036096;
L_8036088: cyc -= 2; r0 = ldr16(r4 + 42);
L_803608A: cyc -= 2; r1 = 0xEEu; NZ(r1);
L_803608C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_803608E: cyc -= 2; r1 &= r0; NZ(r1);
L_8036090: cyc -= 2; SUBS(r0, 0u, r1);
L_8036092: cyc -= 2; r0 |= r1; NZ(r0);
L_8036094: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_8036096: cyc -= 2; r0 = rd8(r4 + 21);
L_8036098: cyc -= 2; CMP(r0, 0x18u);
L_803609A: cyc -= 2; if (fz) goto L_80360AC;
L_803609C: cyc -= 2; CMP(r0, 0x8u);
L_803609E: cyc -= 2; if (fz) goto L_80360AC;
L_80360A0: cyc -= 2; r1 = ldr16(r4 + 42);
L_80360A2: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_80360A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80360A6: cyc -= 2; CMP(r0, 0x0u);
L_80360A8: cyc -= 2; if (fz) goto L_80360AC;
L_80360AA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80360AC: cyc -= 2; CMP(r2, 0x0u);
L_80360AE: cyc -= 2; if (fz) goto L_80360FC;
L_80360B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80360B2: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80360B4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80360B6: cyc -= 2; w8(r1 + 0, r0);
L_80360B8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80360BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80360BC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80360BE: cyc -= 2; w16(r1 + 0, r0);
L_80360C0: cyc -= 2; r0 = rd8(r4 + 21);
L_80360C2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80360C4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80360C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80360C8: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80360CA: cyc -= 2; w8(r1 + 0, r0);
L_80360CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80360CE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80360D0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80360D2: cyc -= 2; r0 = rd8(r1 + 6);
L_80360D4: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80360D6: cyc -= 2; w8(r1 + 6, r0);
L_80360D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80360DA: cyc -= 2; r14 = 0x80360DEu;
L_80360DC: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80360DFu; pc = t & ~1u; goto out; }
L_80360DE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80360E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80360E2: cyc -= 2; r14 = 0x80800E6u;
L_80360E4: cyc -= 2; { u32 t = r14 + 606; r14 = 0x80360E7u; pc = t & ~1u; goto out; }
L_80360E6: cyc -= 2; r0 = 0xACu; NZ(r0);
L_80360E8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80360EA: cyc -= 2; r14 = 0x80A20EEu;
L_80360EC: cyc -= 2; { u32 t = r14 + 2450; r14 = 0x80360EFu; pc = t & ~1u; goto out; }
L_80360EE: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_80360F0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80360F2: cyc -= 2; r14 = 0x80A20F6u;
L_80360F4: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80360F7u; pc = t & ~1u; goto out; }
L_80360F6: cyc -= 2; goto L_80360FC;
L_80360F8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80360FA: cyc -= 2; w8(r1 + 0, r0);
L_80360FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80360FE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8036100: cyc -= 2; r14 = 0x8036104u;
L_8036102: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x8036105u; pc = t & ~1u; goto out; }
L_8036104: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1732(void)
{
    REGS();
    switch (pc) {
    case 0x8036108u: goto L_8036108;
    case 0x803610Au: goto L_803610A;
    case 0x803610Cu: goto L_803610C;
    case 0x803610Eu: goto L_803610E;
    case 0x8036110u: goto L_8036110;
    case 0x8036112u: goto L_8036112;
    case 0x8036114u: goto L_8036114;
    case 0x8036116u: goto L_8036116;
    case 0x8036118u: goto L_8036118;
    case 0x803611Au: goto L_803611A;
    case 0x803611Cu: goto L_803611C;
    case 0x803611Eu: goto L_803611E;
    case 0x8036120u: goto L_8036120;
    case 0x8036122u: goto L_8036122;
    case 0x8036124u: goto L_8036124;
    case 0x8036126u: goto L_8036126;
    case 0x8036128u: goto L_8036128;
    case 0x803612Au: goto L_803612A;
    case 0x803612Cu: goto L_803612C;
    case 0x803612Eu: goto L_803612E;
    case 0x8036130u: goto L_8036130;
    case 0x8036132u: goto L_8036132;
    case 0x8036134u: goto L_8036134;
    case 0x8036136u: goto L_8036136;
    case 0x8036138u: goto L_8036138;
    case 0x803613Au: goto L_803613A;
    case 0x803613Cu: goto L_803613C;
    case 0x803613Eu: goto L_803613E;
    case 0x8036140u: goto L_8036140;
    case 0x8036142u: goto L_8036142;
    case 0x8036144u: goto L_8036144;
    case 0x8036146u: goto L_8036146;
    case 0x8036148u: goto L_8036148;
    case 0x803614Au: goto L_803614A;
    case 0x803614Cu: goto L_803614C;
    case 0x803614Eu: goto L_803614E;
    case 0x8036150u: goto L_8036150;
    case 0x8036152u: goto L_8036152;
    case 0x8036154u: goto L_8036154;
    case 0x8036156u: goto L_8036156;
    case 0x8036158u: goto L_8036158;
    case 0x803615Au: goto L_803615A;
    case 0x803615Cu: goto L_803615C;
    case 0x803615Eu: goto L_803615E;
    case 0x8036160u: goto L_8036160;
    case 0x8036162u: goto L_8036162;
    case 0x8036164u: goto L_8036164;
    case 0x8036166u: goto L_8036166;
    case 0x8036168u: goto L_8036168;
    case 0x803616Au: goto L_803616A;
    default: goto bad;
    }
L_8036108: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803610A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803610C: cyc -= 2; r1 = 0x80CE80Cu;
L_803610E: cyc -= 2; r0 = rd8(r5 + 11);
L_8036110: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036112: cyc -= 2; ADDS(r0, r0, r1);
L_8036114: cyc -= 2; r1 = ldr32(r0 + 0);
L_8036116: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036118: cyc -= 2; r14 = 0x800011Cu;
L_803611A: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x803611Du; pc = t & ~1u; goto out; }
L_803611C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803611E: cyc -= 2; r14 = 0x8036122u;
L_8036120: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x8036123u; pc = t & ~1u; goto out; }
L_8036122: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036124: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8036126: cyc -= 2; r0 = rd8(r0 + 0);
L_8036128: cyc -= 2; CMP(r0, 0x0u);
L_803612A: cyc -= 2; if (fz) goto L_803616A;
L_803612C: cyc -= 2; r4 = 0x3001160u;
L_803612E: cyc -= 2; r1 = rd8(r4 + 24);
L_8036130: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8036132: cyc -= 2; SUBS(r0, 0u, r0);
L_8036134: cyc -= 2; r0 &= r1; NZ(r0);
L_8036136: cyc -= 2; w8(r4 + 24, r0);
L_8036138: cyc -= 2; r1 = rd8(r4 + 16);
L_803613A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803613C: cyc -= 2; r0 &= r1; NZ(r0);
L_803613E: cyc -= 2; w8(r4 + 16, r0);
L_8036140: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036142: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8036144: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8036146: cyc -= 2; w8(r1 + 0, r0);
L_8036148: cyc -= 2; r14 = 0x807814Cu;
L_803614A: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x803614Du; pc = t & ~1u; goto out; }
L_803614C: cyc -= 2; r14 = 0x8077150u;
L_803614E: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x8036151u; pc = t & ~1u; goto out; }
L_8036150: cyc -= 2; w32(r4 + 80, r5);
L_8036152: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036154: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036156: cyc -= 2; r1 = rd8(r0 + 0);
L_8036158: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803615A: cyc -= 2; SUBS(r1, 0u, r1);
L_803615C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803615E: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8036160: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_8036162: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8036164: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036166: cyc -= 2; r14 = 0x803616Au;
L_8036168: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x803616Bu; pc = t & ~1u; goto out; }
L_803616A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803616Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1733(void)
{
    REGS();
    switch (pc) {
    case 0x8036174u: goto L_8036174;
    case 0x8036176u: goto L_8036176;
    case 0x8036178u: goto L_8036178;
    case 0x803617Au: goto L_803617A;
    case 0x803617Cu: goto L_803617C;
    case 0x803617Eu: goto L_803617E;
    case 0x8036180u: goto L_8036180;
    case 0x8036182u: goto L_8036182;
    case 0x8036184u: goto L_8036184;
    case 0x8036186u: goto L_8036186;
    case 0x8036188u: goto L_8036188;
    case 0x803618Au: goto L_803618A;
    case 0x803618Cu: goto L_803618C;
    case 0x803618Eu: goto L_803618E;
    case 0x8036190u: goto L_8036190;
    case 0x8036192u: goto L_8036192;
    case 0x8036194u: goto L_8036194;
    case 0x8036196u: goto L_8036196;
    case 0x8036198u: goto L_8036198;
    case 0x803619Au: goto L_803619A;
    case 0x803619Cu: goto L_803619C;
    case 0x803619Eu: goto L_803619E;
    case 0x80361A0u: goto L_80361A0;
    case 0x80361A2u: goto L_80361A2;
    case 0x80361A4u: goto L_80361A4;
    case 0x80361A6u: goto L_80361A6;
    case 0x80361A8u: goto L_80361A8;
    case 0x80361AAu: goto L_80361AA;
    case 0x80361ACu: goto L_80361AC;
    case 0x80361AEu: goto L_80361AE;
    case 0x80361B0u: goto L_80361B0;
    case 0x80361B2u: goto L_80361B2;
    case 0x80361B4u: goto L_80361B4;
    case 0x80361B6u: goto L_80361B6;
    default: goto bad;
    }
L_8036174: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8036176: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8036178: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803617A: cyc -= 2; r0 = rd8(r0 + 0);
L_803617C: cyc -= 2; CMP(r0, 0x4u);
L_803617E: cyc -= 2; if (!fz) goto L_8036188;
L_8036180: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036182: cyc -= 2; r14 = 0x8036186u;
L_8036184: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8036187u; pc = t & ~1u; goto out; }
L_8036186: cyc -= 2; goto L_80361B6;
L_8036188: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803618A: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803618C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803618E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036190: cyc -= 2; w16(r1 + 0, r0);
L_8036192: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8036194: cyc -= 2; w8(r2 + 11, r0);
L_8036196: cyc -= 2; SUBS(r1, r1, 0x6u);
L_8036198: cyc -= 2; r1 = rd8(r1 + 0);
L_803619A: cyc -= 2; r0 &= r1; NZ(r0);
L_803619C: cyc -= 2; CMP(r0, 0x0u);
L_803619E: cyc -= 2; if (!fz) goto L_80361A8;
L_80361A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80361A2: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80361A4: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80361A6: cyc -= 2; goto L_80361AE;
L_80361A8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80361AA: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80361AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80361AE: cyc -= 2; w8(r1 + 0, r0);
L_80361B0: cyc -= 2; r0 = 0x155u;
L_80361B2: cyc -= 2; r14 = 0x80A21B6u;
L_80361B4: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80361B7u; pc = t & ~1u; goto out; }
L_80361B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80361B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1734(void)
{
    REGS();
    switch (pc) {
    case 0x80361BCu: goto L_80361BC;
    case 0x80361BEu: goto L_80361BE;
    case 0x80361C0u: goto L_80361C0;
    case 0x80361C2u: goto L_80361C2;
    case 0x80361C4u: goto L_80361C4;
    case 0x80361C6u: goto L_80361C6;
    case 0x80361C8u: goto L_80361C8;
    case 0x80361CAu: goto L_80361CA;
    case 0x80361CCu: goto L_80361CC;
    case 0x80361CEu: goto L_80361CE;
    case 0x80361D0u: goto L_80361D0;
    case 0x80361D2u: goto L_80361D2;
    case 0x80361D4u: goto L_80361D4;
    case 0x80361D6u: goto L_80361D6;
    case 0x80361D8u: goto L_80361D8;
    case 0x80361DAu: goto L_80361DA;
    case 0x80361DCu: goto L_80361DC;
    case 0x80361DEu: goto L_80361DE;
    case 0x80361E0u: goto L_80361E0;
    case 0x80361E2u: goto L_80361E2;
    case 0x80361E4u: goto L_80361E4;
    case 0x80361E6u: goto L_80361E6;
    case 0x80361E8u: goto L_80361E8;
    case 0x80361EAu: goto L_80361EA;
    case 0x80361ECu: goto L_80361EC;
    case 0x80361EEu: goto L_80361EE;
    case 0x80361F0u: goto L_80361F0;
    case 0x80361F2u: goto L_80361F2;
    case 0x80361F4u: goto L_80361F4;
    case 0x80361F6u: goto L_80361F6;
    case 0x80361F8u: goto L_80361F8;
    case 0x80361FAu: goto L_80361FA;
    case 0x80361FCu: goto L_80361FC;
    case 0x80361FEu: goto L_80361FE;
    case 0x8036200u: goto L_8036200;
    case 0x8036202u: goto L_8036202;
    case 0x8036204u: goto L_8036204;
    case 0x8036206u: goto L_8036206;
    case 0x8036208u: goto L_8036208;
    case 0x803620Au: goto L_803620A;
    case 0x803620Cu: goto L_803620C;
    case 0x803620Eu: goto L_803620E;
    case 0x8036210u: goto L_8036210;
    case 0x8036212u: goto L_8036212;
    case 0x8036214u: goto L_8036214;
    case 0x8036216u: goto L_8036216;
    case 0x8036218u: goto L_8036218;
    case 0x803621Au: goto L_803621A;
    case 0x803621Cu: goto L_803621C;
    case 0x803621Eu: goto L_803621E;
    case 0x8036220u: goto L_8036220;
    default: goto bad;
    }
L_80361BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80361BE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80361C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80361C2: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80361C4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80361C6: cyc -= 2; CMP(r0, 0xBFu);
L_80361C8: cyc -= 2; if (fc && !fz) goto L_80361D0;
L_80361CA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80361CC: cyc -= 2; w16(r1 + 0, r0);
L_80361CE: cyc -= 2; goto L_8036220;
L_80361D0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80361D2: cyc -= 2; ADDS(r3, r3, 0x79u);
L_80361D4: cyc -= 2; r0 = rd8(r3 + 0);
L_80361D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80361D8: cyc -= 2; w8(r3 + 0, r0);
L_80361DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80361DC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80361DE: cyc -= 2; CMP(r0, 0xFFu);
L_80361E0: cyc -= 2; if (!fz) goto L_8036220;
L_80361E2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80361E4: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80361E6: cyc -= 2; r1 = rd8(r0 + 0);
L_80361E8: cyc -= 2; CMP(r1, 0x1u);
L_80361EA: cyc -= 2; if (!fz) goto L_8036212;
L_80361EC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80361EE: cyc -= 2; w8(r2 + 11, r0);
L_80361F0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80361F2: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80361F4: cyc -= 2; r0 = rd8(r0 + 0);
L_80361F6: cyc -= 2; r1 &= r0; NZ(r1);
L_80361F8: cyc -= 2; CMP(r1, 0x0u);
L_80361FA: cyc -= 2; if (fz) goto L_8036200;
L_80361FC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80361FE: cyc -= 2; goto L_8036202;
L_8036200: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8036202: cyc -= 2; w8(r3 + 0, r0);
L_8036204: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036206: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036208: cyc -= 2; r1 = ldr32(r0 + 0);
L_803620A: cyc -= 2; SUBS(r0, r0, 0x9u);
L_803620C: cyc -= 2; r0 = rd8(r0 + 0);
L_803620E: cyc -= 2; w8(r1 + 3, r0);
L_8036210: cyc -= 2; goto L_803621A;
L_8036212: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8036214: cyc -= 2; w8(r2 + 11, r0);
L_8036216: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8036218: cyc -= 2; w8(r3 + 0, r0);
L_803621A: cyc -= 2; r0 = 0x155u;
L_803621C: cyc -= 2; r14 = 0x80A2220u;
L_803621E: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x8036221u; pc = t & ~1u; goto out; }
L_8036220: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1735(void)
{
    REGS();
    switch (pc) {
    case 0x8036228u: goto L_8036228;
    case 0x803622Au: goto L_803622A;
    case 0x803622Cu: goto L_803622C;
    case 0x803622Eu: goto L_803622E;
    case 0x8036230u: goto L_8036230;
    case 0x8036232u: goto L_8036232;
    case 0x8036234u: goto L_8036234;
    case 0x8036236u: goto L_8036236;
    case 0x8036238u: goto L_8036238;
    case 0x803623Au: goto L_803623A;
    case 0x803623Cu: goto L_803623C;
    case 0x803623Eu: goto L_803623E;
    case 0x8036240u: goto L_8036240;
    case 0x8036242u: goto L_8036242;
    case 0x8036244u: goto L_8036244;
    case 0x8036246u: goto L_8036246;
    case 0x8036248u: goto L_8036248;
    case 0x803624Au: goto L_803624A;
    case 0x803624Cu: goto L_803624C;
    case 0x803624Eu: goto L_803624E;
    case 0x8036250u: goto L_8036250;
    case 0x8036252u: goto L_8036252;
    case 0x8036254u: goto L_8036254;
    case 0x8036256u: goto L_8036256;
    case 0x8036258u: goto L_8036258;
    case 0x803625Au: goto L_803625A;
    case 0x803625Cu: goto L_803625C;
    case 0x803625Eu: goto L_803625E;
    case 0x8036260u: goto L_8036260;
    case 0x8036262u: goto L_8036262;
    case 0x8036264u: goto L_8036264;
    case 0x8036266u: goto L_8036266;
    case 0x8036268u: goto L_8036268;
    case 0x803626Au: goto L_803626A;
    case 0x803626Cu: goto L_803626C;
    case 0x803626Eu: goto L_803626E;
    case 0x8036270u: goto L_8036270;
    case 0x8036272u: goto L_8036272;
    case 0x8036274u: goto L_8036274;
    case 0x8036276u: goto L_8036276;
    case 0x8036278u: goto L_8036278;
    case 0x803627Au: goto L_803627A;
    case 0x803627Cu: goto L_803627C;
    case 0x803627Eu: goto L_803627E;
    case 0x8036280u: goto L_8036280;
    default: goto bad;
    }
L_8036228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803622A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803622C: cyc -= 2; r0 = 0x79u; NZ(r0);
L_803622E: cyc -= 2; ADDS(r0, r0, r2);
L_8036230: cyc -= 2; r12 = r0;
L_8036232: cyc -= 2; r0 = rd8(r0 + 0);
L_8036234: cyc -= 2; CMP(r0, 0x0u);
L_8036236: cyc -= 2; if (!fz) goto L_803627A;
L_8036238: cyc -= 2; ADDS(r4, r2, 0x0u);
L_803623A: cyc -= 2; ADDS(r4, r4, 0x76u);
L_803623C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803623E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8036240: cyc -= 2; r3 = ldr16(r1 + 0);
L_8036242: cyc -= 2; r0 = ldr16(r4 + 0);
L_8036244: cyc -= 2; CMP(r0, r3);
L_8036246: cyc -= 2; if (fc) goto L_8036250;
L_8036248: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803624A: cyc -= 2; SUBS(r0, r0, 0x8u);
L_803624C: cyc -= 2; w16(r1 + 0, r0);
L_803624E: cyc -= 2; goto L_8036280;
L_8036250: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8036252: cyc -= 2; w8(r2 + 11, r0);
L_8036254: cyc -= 2; r0 = ldr16(r4 + 0);
L_8036256: cyc -= 2; w16(r1 + 0, r0);
L_8036258: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803625A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803625C: cyc -= 2; r0 = rd8(r0 + 0);
L_803625E: cyc -= 2; CMP(r0, 0x2u);
L_8036260: cyc -= 2; if (fz) goto L_8036266;
L_8036262: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8036264: cyc -= 2; goto L_803627C;
L_8036266: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8036268: cyc -= 2; r1 = r12;
L_803626A: cyc -= 2; w8(r1 + 0, r0);
L_803626C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803626E: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8036270: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8036272: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8036274: cyc -= 2; r14 = 0x80A1278u;
L_8036276: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8036279u; pc = t & ~1u; goto out; }
L_8036278: cyc -= 2; goto L_8036280;
L_803627A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803627C: cyc -= 2; r1 = r12;
L_803627E: cyc -= 2; w8(r1 + 0, r0);
L_8036280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1736(void)
{
    REGS();
    switch (pc) {
    case 0x8036284u: goto L_8036284;
    case 0x8036286u: goto L_8036286;
    case 0x8036288u: goto L_8036288;
    case 0x803628Au: goto L_803628A;
    case 0x803628Cu: goto L_803628C;
    case 0x803628Eu: goto L_803628E;
    case 0x8036290u: goto L_8036290;
    case 0x8036292u: goto L_8036292;
    case 0x8036294u: goto L_8036294;
    case 0x8036296u: goto L_8036296;
    case 0x8036298u: goto L_8036298;
    case 0x803629Au: goto L_803629A;
    case 0x803629Cu: goto L_803629C;
    case 0x803629Eu: goto L_803629E;
    case 0x80362A0u: goto L_80362A0;
    case 0x80362A2u: goto L_80362A2;
    case 0x80362A4u: goto L_80362A4;
    default: goto bad;
    }
L_8036284: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8036286: cyc -= 2; r12 = r0;
L_8036288: cyc -= 2; r0 = 0x30010A0u;
L_803628A: cyc -= 2; r0 = ldr32(r0 + 0);
L_803628C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803628E: cyc -= 2; r0 &= r1; NZ(r0);
L_8036290: cyc -= 2; CMP(r0, 0x0u);
L_8036292: cyc -= 2; if (fz) { pc = 0x80362ACu; goto out; }
L_8036294: cyc -= 2; r2 = r12;
L_8036296: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8036298: cyc -= 2; r0 = ldr32(r2 + 0);
L_803629A: cyc -= 2; r1 = ldr32(r0 + 8);
L_803629C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_803629E: cyc -= 2; r0 = ldr16(r1 + 0);
L_80362A0: cyc -= 2; SUBS(r0, r0, 0x8u);
L_80362A2: cyc -= 2; w16(r1 + 0, r0);
L_80362A4: cyc -= 2; { pc = 0x80362D0u; goto out; }
    pc = 0x80362A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1737(void)
{
    REGS();
    switch (pc) {
    case 0x80362ACu: goto L_80362AC;
    case 0x80362AEu: goto L_80362AE;
    case 0x80362B0u: goto L_80362B0;
    case 0x80362B2u: goto L_80362B2;
    case 0x80362B4u: goto L_80362B4;
    case 0x80362B6u: goto L_80362B6;
    case 0x80362B8u: goto L_80362B8;
    case 0x80362BAu: goto L_80362BA;
    case 0x80362BCu: goto L_80362BC;
    case 0x80362BEu: goto L_80362BE;
    case 0x80362C0u: goto L_80362C0;
    case 0x80362C2u: goto L_80362C2;
    case 0x80362C4u: goto L_80362C4;
    case 0x80362C6u: goto L_80362C6;
    case 0x80362C8u: goto L_80362C8;
    case 0x80362CAu: goto L_80362CA;
    case 0x80362CCu: goto L_80362CC;
    case 0x80362CEu: goto L_80362CE;
    case 0x80362D0u: goto L_80362D0;
    case 0x80362D2u: goto L_80362D2;
    case 0x80362D4u: goto L_80362D4;
    case 0x80362D6u: goto L_80362D6;
    case 0x80362D8u: goto L_80362D8;
    case 0x80362DAu: goto L_80362DA;
    case 0x80362DCu: goto L_80362DC;
    case 0x80362DEu: goto L_80362DE;
    case 0x80362E0u: goto L_80362E0;
    case 0x80362E2u: goto L_80362E2;
    case 0x80362E4u: goto L_80362E4;
    case 0x80362E6u: goto L_80362E6;
    case 0x80362E8u: goto L_80362E8;
    case 0x80362EAu: goto L_80362EA;
    case 0x80362ECu: goto L_80362EC;
    case 0x80362EEu: goto L_80362EE;
    case 0x80362F0u: goto L_80362F0;
    case 0x80362F2u: goto L_80362F2;
    case 0x80362F4u: goto L_80362F4;
    case 0x80362F6u: goto L_80362F6;
    case 0x80362F8u: goto L_80362F8;
    case 0x80362FAu: goto L_80362FA;
    case 0x80362FCu: goto L_80362FC;
    case 0x80362FEu: goto L_80362FE;
    case 0x8036300u: goto L_8036300;
    case 0x8036302u: goto L_8036302;
    case 0x8036304u: goto L_8036304;
    case 0x8036306u: goto L_8036306;
    case 0x8036308u: goto L_8036308;
    case 0x803630Au: goto L_803630A;
    default: goto bad;
    }
L_80362AC: cyc -= 2; r2 = r12;
L_80362AE: cyc -= 2; ADDS(r2, r2, 0x84u);
L_80362B0: cyc -= 2; r0 = ldr32(r2 + 0);
L_80362B2: cyc -= 2; r1 = ldr32(r0 + 8);
L_80362B4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80362B6: cyc -= 2; r0 = ldr16(r1 + 0);
L_80362B8: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80362BA: cyc -= 2; w16(r1 + 0, r0);
L_80362BC: cyc -= 2; r0 = ldr32(r2 + 0);
L_80362BE: cyc -= 2; r0 = ldr32(r0 + 8);
L_80362C0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80362C2: cyc -= 2; ADDS(r3, r3, 0x76u);
L_80362C4: cyc -= 2; r0 = ldr16(r3 + 0);
L_80362C6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80362C8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80362CA: cyc -= 2; CMP(r0, r1);
L_80362CC: cyc -= 2; if (!fc || fz) goto L_80362D0;
L_80362CE: cyc -= 2; w16(r3 + 0, r1);
L_80362D0: cyc -= 2; r0 = r12;
L_80362D2: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80362D4: cyc -= 2; r1 = rd8(r0 + 0);
L_80362D6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80362D8: cyc -= 2; CMP(r1, 0x1u);
L_80362DA: cyc -= 2; if (fz) goto L_80362FA;
L_80362DC: cyc -= 2; r0 = ldr32(r2 + 0);
L_80362DE: cyc -= 2; r0 = ldr32(r0 + 8);
L_80362E0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80362E2: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80362E4: cyc -= 2; r0 = rd8(r1 + 0);
L_80362E6: cyc -= 2; CMP(r0, 0x1Fu);
L_80362E8: cyc -= 2; if (fc && !fz) goto L_80362FA;
L_80362EA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80362EC: cyc -= 2; w8(r1 + 0, r0);
L_80362EE: cyc -= 2; r0 = ldr32(r2 + 0);
L_80362F0: cyc -= 2; r1 = ldr32(r0 + 8);
L_80362F2: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80362F4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80362F6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80362F8: cyc -= 2; w16(r1 + 0, r0);
L_80362FA: cyc -= 2; r0 = 0x80CE81Cu;
L_80362FC: cyc -= 2; r1 = rd8(r3 + 0);
L_80362FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8036300: cyc -= 2; ADDS(r1, r1, r0);
L_8036302: cyc -= 2; r1 = ldr32(r1 + 0);
L_8036304: cyc -= 2; r0 = r12;
L_8036306: cyc -= 2; r14 = 0x800030Au;
L_8036308: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x803630Bu; pc = t & ~1u; goto out; }
L_803630A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803630Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1738(void)
{
    REGS();
    switch (pc) {
    case 0x8036310u: goto L_8036310;
    case 0x8036312u: goto L_8036312;
    case 0x8036314u: goto L_8036314;
    case 0x8036316u: goto L_8036316;
    case 0x8036318u: goto L_8036318;
    case 0x803631Au: goto L_803631A;
    case 0x803631Cu: goto L_803631C;
    case 0x803631Eu: goto L_803631E;
    case 0x8036320u: goto L_8036320;
    case 0x8036322u: goto L_8036322;
    case 0x8036324u: goto L_8036324;
    case 0x8036326u: goto L_8036326;
    case 0x8036328u: goto L_8036328;
    case 0x803632Au: goto L_803632A;
    case 0x803632Cu: goto L_803632C;
    case 0x803632Eu: goto L_803632E;
    case 0x8036330u: goto L_8036330;
    case 0x8036332u: goto L_8036332;
    case 0x8036334u: goto L_8036334;
    case 0x8036336u: goto L_8036336;
    case 0x8036338u: goto L_8036338;
    case 0x803633Au: goto L_803633A;
    case 0x803633Cu: goto L_803633C;
    case 0x803633Eu: goto L_803633E;
    case 0x8036340u: goto L_8036340;
    case 0x8036342u: goto L_8036342;
    case 0x8036344u: goto L_8036344;
    case 0x8036346u: goto L_8036346;
    case 0x8036348u: goto L_8036348;
    case 0x803634Au: goto L_803634A;
    default: goto bad;
    }
L_8036310: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8036312: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036314: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8036316: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8036318: cyc -= 2; r14 = 0x804A31Cu;
L_803631A: cyc -= 2; { u32 t = r14 + 908; r14 = 0x803631Du; pc = t & ~1u; goto out; }
L_803631C: cyc -= 2; w32(r4 + 84, r0);
L_803631E: cyc -= 2; CMP(r0, 0x0u);
L_8036320: cyc -= 2; if (fz) goto L_8036334;
L_8036322: cyc -= 2; w32(r0 + 80, r4);
L_8036324: cyc -= 2; r0 = ldr32(r4 + 84);
L_8036326: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036328: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_803632A: cyc -= 2; r1 = rd8(r1 + 0);
L_803632C: cyc -= 2; SUBS(r1, 0u, r1);
L_803632E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8036330: cyc -= 2; r1 ^= r2; NZ(r1);
L_8036332: cyc -= 2; w8(r0 + 21, r1);
L_8036334: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036336: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036338: cyc -= 2; r0 = ldr32(r0 + 0);
L_803633A: cyc -= 2; r1 = ldr32(r0 + 8);
L_803633C: cyc -= 2; ADDS(r1, r1, 0x79u);
L_803633E: cyc -= 2; r0 = rd8(r1 + 0);
L_8036340: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8036342: cyc -= 2; w8(r1 + 0, r0);
L_8036344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036346: cyc -= 2; r14 = 0x803634Au;
L_8036348: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x803634Bu; pc = t & ~1u; goto out; }
L_803634A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803634Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1739(void)
{
    REGS();
    switch (pc) {
    case 0x803634Cu: goto L_803634C;
    case 0x803634Eu: goto L_803634E;
    case 0x8036350u: goto L_8036350;
    case 0x8036352u: goto L_8036352;
    case 0x8036354u: goto L_8036354;
    case 0x8036356u: goto L_8036356;
    case 0x8036358u: goto L_8036358;
    case 0x803635Au: goto L_803635A;
    case 0x803635Cu: goto L_803635C;
    case 0x803635Eu: goto L_803635E;
    case 0x8036360u: goto L_8036360;
    case 0x8036362u: goto L_8036362;
    case 0x8036364u: goto L_8036364;
    case 0x8036366u: goto L_8036366;
    case 0x8036368u: goto L_8036368;
    case 0x803636Au: goto L_803636A;
    case 0x803636Cu: goto L_803636C;
    case 0x803636Eu: goto L_803636E;
    case 0x8036370u: goto L_8036370;
    case 0x8036372u: goto L_8036372;
    case 0x8036374u: goto L_8036374;
    case 0x8036376u: goto L_8036376;
    case 0x8036378u: goto L_8036378;
    case 0x803637Au: goto L_803637A;
    case 0x803637Cu: goto L_803637C;
    case 0x803637Eu: goto L_803637E;
    case 0x8036380u: goto L_8036380;
    case 0x8036382u: goto L_8036382;
    case 0x8036384u: goto L_8036384;
    case 0x8036386u: goto L_8036386;
    case 0x8036388u: goto L_8036388;
    case 0x803638Au: goto L_803638A;
    case 0x803638Cu: goto L_803638C;
    case 0x803638Eu: goto L_803638E;
    case 0x8036390u: goto L_8036390;
    case 0x8036392u: goto L_8036392;
    case 0x8036394u: goto L_8036394;
    case 0x8036396u: goto L_8036396;
    case 0x8036398u: goto L_8036398;
    case 0x803639Au: goto L_803639A;
    case 0x803639Cu: goto L_803639C;
    case 0x803639Eu: goto L_803639E;
    case 0x80363A0u: goto L_80363A0;
    case 0x80363A2u: goto L_80363A2;
    case 0x80363A4u: goto L_80363A4;
    case 0x80363A6u: goto L_80363A6;
    case 0x80363A8u: goto L_80363A8;
    case 0x80363AAu: goto L_80363AA;
    case 0x80363ACu: goto L_80363AC;
    case 0x80363AEu: goto L_80363AE;
    case 0x80363B0u: goto L_80363B0;
    case 0x80363B2u: goto L_80363B2;
    case 0x80363B4u: goto L_80363B4;
    case 0x80363B6u: goto L_80363B6;
    case 0x80363B8u: goto L_80363B8;
    case 0x80363BAu: goto L_80363BA;
    case 0x80363BCu: goto L_80363BC;
    case 0x80363BEu: goto L_80363BE;
    case 0x80363C0u: goto L_80363C0;
    case 0x80363C2u: goto L_80363C2;
    case 0x80363C4u: goto L_80363C4;
    case 0x80363C6u: goto L_80363C6;
    case 0x80363C8u: goto L_80363C8;
    case 0x80363CAu: goto L_80363CA;
    case 0x80363CCu: goto L_80363CC;
    case 0x80363CEu: goto L_80363CE;
    case 0x80363D0u: goto L_80363D0;
    case 0x80363D2u: goto L_80363D2;
    case 0x80363D4u: goto L_80363D4;
    case 0x80363D6u: goto L_80363D6;
    case 0x80363D8u: goto L_80363D8;
    case 0x80363DAu: goto L_80363DA;
    case 0x80363DCu: goto L_80363DC;
    case 0x80363DEu: goto L_80363DE;
    case 0x80363E0u: goto L_80363E0;
    case 0x80363E2u: goto L_80363E2;
    case 0x80363E4u: goto L_80363E4;
    case 0x80363E6u: goto L_80363E6;
    case 0x80363E8u: goto L_80363E8;
    case 0x80363EAu: goto L_80363EA;
    case 0x80363ECu: goto L_80363EC;
    case 0x80363EEu: goto L_80363EE;
    case 0x80363F0u: goto L_80363F0;
    case 0x80363F2u: goto L_80363F2;
    case 0x80363F4u: goto L_80363F4;
    case 0x80363F6u: goto L_80363F6;
    case 0x80363F8u: goto L_80363F8;
    case 0x80363FAu: goto L_80363FA;
    case 0x80363FCu: goto L_80363FC;
    case 0x80363FEu: goto L_80363FE;
    case 0x8036400u: goto L_8036400;
    case 0x8036402u: goto L_8036402;
    case 0x8036404u: goto L_8036404;
    case 0x8036406u: goto L_8036406;
    case 0x8036408u: goto L_8036408;
    case 0x803640Au: goto L_803640A;
    case 0x803640Cu: goto L_803640C;
    case 0x803640Eu: goto L_803640E;
    case 0x8036410u: goto L_8036410;
    case 0x8036412u: goto L_8036412;
    case 0x8036414u: goto L_8036414;
    case 0x8036416u: goto L_8036416;
    default: goto bad;
    }
L_803634C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_803634E: cyc -= 2; r7 = r8_;
L_8036350: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8036352: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036354: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8036356: cyc -= 2; ADDS(r7, r7, 0x80u);
L_8036358: cyc -= 2; r2 = rd8(r7 + 0);
L_803635A: cyc -= 2; CMP(r2, 0x0u);
L_803635C: cyc -= 2; if (!fz) { pc = 0x803644Cu; goto out; }
L_803635E: cyc -= 2; r5 = 0x3001160u;
L_8036360: cyc -= 2; r0 = ldr32(r5 + 44);
L_8036362: cyc -= 2; r1 = ldr32(r4 + 44);
L_8036364: cyc -= 2; SUBS(r0, r0, r1);
L_8036366: cyc -= 2; r1 = ldr32(r5 + 48);
L_8036368: cyc -= 2; r2 = ldr32(r4 + 48);
L_803636A: cyc -= 2; SUBS(r1, r1, r2);
L_803636C: cyc -= 2; r14 = 0x8004370u;
L_803636E: cyc -= 2; { u32 t = r14 + 770; r14 = 0x8036371u; pc = t & ~1u; goto out; }
L_8036370: cyc -= 2; w8(r4 + 21, r0);
L_8036372: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8036374: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8036376: cyc -= 2; r0 = rd8(r2 + 0);
L_8036378: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803637A: cyc -= 2; SUBS(r0, 0u, r0);
L_803637C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803637E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8036380: cyc -= 2; r1 = rd8(r4 + 21);
L_8036382: cyc -= 2; SUBS(r3, r0, r1);
L_8036384: cyc -= 2; r8_ = r2;
L_8036386: cyc -= 2; CMP(r3, 0x0u);
L_8036388: cyc -= 2; if (fn == fv) goto L_803638C;
L_803638A: cyc -= 2; SUBS(r3, 0u, r3);
L_803638C: cyc -= 2; ADDS(r6, r4, 0x0u);
L_803638E: cyc -= 2; ADDS(r6, r6, 0x79u);
L_8036390: cyc -= 2; CMP(r3, 0xFu);
L_8036392: cyc -= 2; if (!fz && fn == fv) { pc = 0x803642Au; goto out; }
L_8036394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036396: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8036398: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_803639A: cyc -= 2; r14 = 0x806F39Eu;
L_803639C: cyc -= 2; { u32 t = r14 + 802; r14 = 0x803639Fu; pc = t & ~1u; goto out; }
L_803639E: cyc -= 2; CMP(r0, 0x0u);
L_80363A0: cyc -= 2; if (fz) { pc = 0x803642Au; goto out; }
L_80363A2: cyc -= 2; r2 = 0x3003F80u;
L_80363A4: cyc -= 2; r1 = ldr32(r2 + 48);
L_80363A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80363A8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80363AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80363AC: cyc -= 2; CMP(r0, 0x0u);
L_80363AE: cyc -= 2; if (!fz) { pc = 0x8036424u; goto out; }
L_80363B0: cyc -= 2; r1 = rd8(r5 + 16);
L_80363B2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80363B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80363B6: cyc -= 2; CMP(r0, 0x0u);
L_80363B8: cyc -= 2; if (fz) { pc = 0x803642Au; goto out; }
L_80363BA: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80363BC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80363BE: cyc -= 2; r0 = r8_;
L_80363C0: cyc -= 2; r2 = rd8(r0 + 0);
L_80363C2: cyc -= 2; SUBS(r2, 0u, r2);
L_80363C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80363C6: cyc -= 2; r14 = 0x806E3CAu;
L_80363C8: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80363CBu; pc = t & ~1u; goto out; }
L_80363CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80363CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80363CE: cyc -= 2; r2 = 0x48u; NZ(r2);
L_80363D0: cyc -= 2; r14 = 0x806F3D4u;
L_80363D2: cyc -= 2; { u32 t = r14 + 748; r14 = 0x80363D5u; pc = t & ~1u; goto out; }
L_80363D4: cyc -= 2; CMP(r0, 0x0u);
L_80363D6: cyc -= 2; if (fz) { pc = 0x803642Au; goto out; }
L_80363D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80363DA: cyc -= 2; w8(r7 + 0, r0);
L_80363DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80363DE: cyc -= 2; w8(r6 + 0, r0);
L_80363E0: cyc -= 2; r2 = 0x3000BF0u;
L_80363E2: cyc -= 2; r0 = ldr16(r2 + 6);
L_80363E4: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80363E6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80363E8: cyc -= 2; ADDS(r0, r0, r1);
L_80363EA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80363EC: cyc -= 2; r1 = ldr32(r4 + 44);
L_80363EE: cyc -= 2; SUBS(r0, r0, r1);
L_80363F0: cyc -= 2; r1 = ldr16(r2 + 8);
L_80363F2: cyc -= 2; ADDS(r1, r1, 0x88u);
L_80363F4: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80363F6: cyc -= 2; r2 = ldr32(r4 + 48);
L_80363F8: cyc -= 2; SUBS(r1, r1, r2);
L_80363FA: cyc -= 2; r14 = 0x80043FEu;
L_80363FC: cyc -= 2; { u32 t = r14 + 628; r14 = 0x80363FFu; pc = t & ~1u; goto out; }
L_80363FE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8036400: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8036402: cyc -= 2; r1 = ldr32(r2 + 0);
L_8036404: cyc -= 2; w8(r1 + 3, r0);
L_8036406: cyc -= 2; r1 = ldr32(r2 + 0);
L_8036408: cyc -= 2; r0 = rd8(r1 + 3);
L_803640A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803640C: cyc -= 2; SUBS(r0, 0u, r0);
L_803640E: cyc -= 2; w8(r1 + 3, r0);
L_8036410: cyc -= 2; r0 = 0xEDu; NZ(r0);
L_8036412: cyc -= 2; r14 = 0x80A2416u;
L_8036414: cyc -= 2; { u32 t = r14 + 1642; r14 = 0x8036417u; pc = t & ~1u; goto out; }
L_8036416: cyc -= 2; { pc = 0x803642Au; goto out; }
    pc = 0x8036418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1740(void)
{
    REGS();
    switch (pc) {
    case 0x8036424u: goto L_8036424;
    case 0x8036426u: goto L_8036426;
    case 0x8036428u: goto L_8036428;
    case 0x803642Au: goto L_803642A;
    case 0x803642Cu: goto L_803642C;
    case 0x803642Eu: goto L_803642E;
    case 0x8036430u: goto L_8036430;
    case 0x8036432u: goto L_8036432;
    case 0x8036434u: goto L_8036434;
    case 0x8036436u: goto L_8036436;
    case 0x8036438u: goto L_8036438;
    case 0x803643Au: goto L_803643A;
    case 0x803643Cu: goto L_803643C;
    case 0x803643Eu: goto L_803643E;
    case 0x8036440u: goto L_8036440;
    case 0x8036442u: goto L_8036442;
    default: goto bad;
    }
L_8036424: cyc -= 2; r0 = 0xFFFFF7FFu;
L_8036426: cyc -= 2; r1 &= r0; NZ(r1);
L_8036428: cyc -= 2; w32(r2 + 48, r1);
L_803642A: cyc -= 2; r0 = 0x30010A0u;
L_803642C: cyc -= 2; r0 = ldr32(r0 + 0);
L_803642E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8036430: cyc -= 2; r0 &= r1; NZ(r0);
L_8036432: cyc -= 2; CMP(r0, 0x0u);
L_8036434: cyc -= 2; if (!fz) { pc = 0x80364FAu; goto out; }
L_8036436: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036438: cyc -= 2; r1 = 0x87u; NZ(r1);
L_803643A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803643C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803643E: cyc -= 2; r14 = 0x80A1442u;
L_8036440: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8036443u; pc = t & ~1u; goto out; }
L_8036442: cyc -= 2; { pc = 0x80364FAu; goto out; }
    pc = 0x8036444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1741(void)
{
    REGS();
    switch (pc) {
    case 0x803644Cu: goto L_803644C;
    case 0x803644Eu: goto L_803644E;
    case 0x8036450u: goto L_8036450;
    case 0x8036452u: goto L_8036452;
    case 0x8036454u: goto L_8036454;
    case 0x8036456u: goto L_8036456;
    case 0x8036458u: goto L_8036458;
    case 0x803645Au: goto L_803645A;
    case 0x803645Cu: goto L_803645C;
    case 0x803645Eu: goto L_803645E;
    case 0x8036460u: goto L_8036460;
    case 0x8036462u: goto L_8036462;
    case 0x8036464u: goto L_8036464;
    case 0x8036466u: goto L_8036466;
    case 0x8036468u: goto L_8036468;
    case 0x803646Au: goto L_803646A;
    case 0x803646Cu: goto L_803646C;
    case 0x803646Eu: goto L_803646E;
    case 0x8036470u: goto L_8036470;
    case 0x8036472u: goto L_8036472;
    case 0x8036474u: goto L_8036474;
    case 0x8036476u: goto L_8036476;
    case 0x8036478u: goto L_8036478;
    case 0x803647Au: goto L_803647A;
    case 0x803647Cu: goto L_803647C;
    case 0x803647Eu: goto L_803647E;
    case 0x8036480u: goto L_8036480;
    case 0x8036482u: goto L_8036482;
    case 0x8036484u: goto L_8036484;
    case 0x8036486u: goto L_8036486;
    case 0x8036488u: goto L_8036488;
    case 0x803648Au: goto L_803648A;
    case 0x803648Cu: goto L_803648C;
    case 0x803648Eu: goto L_803648E;
    case 0x8036490u: goto L_8036490;
    case 0x8036492u: goto L_8036492;
    case 0x8036494u: goto L_8036494;
    case 0x8036496u: goto L_8036496;
    case 0x8036498u: goto L_8036498;
    case 0x803649Au: goto L_803649A;
    case 0x803649Cu: goto L_803649C;
    case 0x803649Eu: goto L_803649E;
    case 0x80364A0u: goto L_80364A0;
    case 0x80364A2u: goto L_80364A2;
    case 0x80364A4u: goto L_80364A4;
    case 0x80364A6u: goto L_80364A6;
    case 0x80364A8u: goto L_80364A8;
    case 0x80364AAu: goto L_80364AA;
    case 0x80364ACu: goto L_80364AC;
    case 0x80364AEu: goto L_80364AE;
    case 0x80364B0u: goto L_80364B0;
    case 0x80364B2u: goto L_80364B2;
    case 0x80364B4u: goto L_80364B4;
    case 0x80364B6u: goto L_80364B6;
    case 0x80364B8u: goto L_80364B8;
    case 0x80364BAu: goto L_80364BA;
    case 0x80364BCu: goto L_80364BC;
    case 0x80364BEu: goto L_80364BE;
    case 0x80364C0u: goto L_80364C0;
    case 0x80364C2u: goto L_80364C2;
    case 0x80364C4u: goto L_80364C4;
    case 0x80364C6u: goto L_80364C6;
    case 0x80364C8u: goto L_80364C8;
    case 0x80364CAu: goto L_80364CA;
    case 0x80364CCu: goto L_80364CC;
    case 0x80364CEu: goto L_80364CE;
    case 0x80364D0u: goto L_80364D0;
    case 0x80364D2u: goto L_80364D2;
    case 0x80364D4u: goto L_80364D4;
    case 0x80364D6u: goto L_80364D6;
    case 0x80364D8u: goto L_80364D8;
    case 0x80364DAu: goto L_80364DA;
    case 0x80364DCu: goto L_80364DC;
    case 0x80364DEu: goto L_80364DE;
    case 0x80364E0u: goto L_80364E0;
    case 0x80364E2u: goto L_80364E2;
    case 0x80364E4u: goto L_80364E4;
    case 0x80364E6u: goto L_80364E6;
    case 0x80364E8u: goto L_80364E8;
    case 0x80364EAu: goto L_80364EA;
    default: goto bad;
    }
L_803644C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803644E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036450: cyc -= 2; r1 = rd8(r0 + 0);
L_8036452: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8036454: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036456: cyc -= 2; r0 &= r1; NZ(r0);
L_8036458: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803645A: cyc -= 2; ADDS(r3, r3, 0x84u);
L_803645C: cyc -= 2; CMP(r0, 0x0u);
L_803645E: cyc -= 2; if (!fz) goto L_8036470;
L_8036460: cyc -= 2; r0 = ldr32(r3 + 0);
L_8036462: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036464: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8036466: cyc -= 2; r0 = rd8(r0 + 3);
L_8036468: cyc -= 2; r8_ = r1;
L_803646A: cyc -= 2; r6 = rd8(r1 + 0);
L_803646C: cyc -= 2; CMP(r0, r6);
L_803646E: cyc -= 2; if (!fz) { pc = 0x80364F0u; goto out; }
L_8036470: cyc -= 2; CMP(r2, 0x1u);
L_8036472: cyc -= 2; if (!fz) goto L_8036490;
L_8036474: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8036476: cyc -= 2; w8(r7 + 0, r0);
L_8036478: cyc -= 2; w8(r4 + 11, r0);
L_803647A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803647C: cyc -= 2; ADDS(r1, r1, 0x79u);
L_803647E: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8036480: cyc -= 2; w8(r1 + 0, r0);
L_8036482: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8036484: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8036486: cyc -= 2; ADDS(r0, r0, 0xD3u);
L_8036488: cyc -= 2; w16(r1 + 0, r0);
L_803648A: cyc -= 2; r0 = ldr32(r3 + 0);
L_803648C: cyc -= 2; w8(r0 + 2, r2);
L_803648E: cyc -= 2; { pc = 0x80365D2u; goto out; }
L_8036490: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8036492: cyc -= 2; w8(r7 + 0, r0);
L_8036494: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036496: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8036498: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803649A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803649C: cyc -= 2; w16(r1 + 0, r0);
L_803649E: cyc -= 2; r0 = ldr32(r3 + 0);
L_80364A0: cyc -= 2; r1 = ldr32(r0 + 8);
L_80364A2: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80364A4: cyc -= 2; r0 = rd8(r1 + 0);
L_80364A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80364A8: cyc -= 2; w8(r1 + 0, r0);
L_80364AA: cyc -= 2; r1 = 0x3001160u;
L_80364AC: cyc -= 2; r2 = rd8(r1 + 24);
L_80364AE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80364B0: cyc -= 2; SUBS(r0, 0u, r0);
L_80364B2: cyc -= 2; r0 &= r2; NZ(r0);
L_80364B4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80364B6: cyc -= 2; r0 |= r2; NZ(r0);
L_80364B8: cyc -= 2; w8(r1 + 24, r0);
L_80364BA: cyc -= 2; r2 = rd8(r1 + 16);
L_80364BC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80364BE: cyc -= 2; r0 &= r2; NZ(r0);
L_80364C0: cyc -= 2; w8(r1 + 16, r0);
L_80364C2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80364C4: cyc -= 2; w8(r1 + 0, r5);
L_80364C6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80364C8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80364CA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80364CC: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_80364CE: cyc -= 2; r1 = rd8(r1 + 0);
L_80364D0: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80364D2: cyc -= 2; SUBS(r1, 0u, r1);
L_80364D4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80364D6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_80364D8: cyc -= 2; r2 = 0x30u; NZ(r2);
L_80364DA: cyc -= 2; r14 = 0x80784DEu;
L_80364DC: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x80364DFu; pc = t & ~1u; goto out; }
L_80364DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80364E0: cyc -= 2; r14 = 0x80364E4u;
L_80364E2: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80364E5u; pc = t & ~1u; goto out; }
L_80364E4: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_80364E6: cyc -= 2; r14 = 0x80A24EAu;
L_80364E8: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x80364EBu; pc = t & ~1u; goto out; }
L_80364EA: cyc -= 2; { pc = 0x80365D2u; goto out; }
    pc = 0x80364ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1742(void)
{
    REGS();
    switch (pc) {
    case 0x80364F0u: goto L_80364F0;
    case 0x80364F2u: goto L_80364F2;
    case 0x80364F4u: goto L_80364F4;
    case 0x80364F6u: goto L_80364F6;
    case 0x80364F8u: goto L_80364F8;
    case 0x80364FAu: goto L_80364FA;
    case 0x80364FCu: goto L_80364FC;
    case 0x80364FEu: goto L_80364FE;
    case 0x8036500u: goto L_8036500;
    case 0x8036502u: goto L_8036502;
    case 0x8036504u: goto L_8036504;
    case 0x8036506u: goto L_8036506;
    case 0x8036508u: goto L_8036508;
    case 0x803650Au: goto L_803650A;
    case 0x803650Cu: goto L_803650C;
    case 0x803650Eu: goto L_803650E;
    case 0x8036510u: goto L_8036510;
    case 0x8036512u: goto L_8036512;
    case 0x8036514u: goto L_8036514;
    case 0x8036516u: goto L_8036516;
    case 0x8036518u: goto L_8036518;
    case 0x803651Au: goto L_803651A;
    case 0x803651Cu: goto L_803651C;
    case 0x803651Eu: goto L_803651E;
    case 0x8036520u: goto L_8036520;
    case 0x8036522u: goto L_8036522;
    case 0x8036524u: goto L_8036524;
    case 0x8036526u: goto L_8036526;
    case 0x8036528u: goto L_8036528;
    case 0x803652Au: goto L_803652A;
    case 0x803652Cu: goto L_803652C;
    case 0x803652Eu: goto L_803652E;
    case 0x8036530u: goto L_8036530;
    case 0x8036532u: goto L_8036532;
    case 0x8036534u: goto L_8036534;
    case 0x8036536u: goto L_8036536;
    case 0x8036538u: goto L_8036538;
    case 0x803653Au: goto L_803653A;
    case 0x803653Cu: goto L_803653C;
    case 0x803653Eu: goto L_803653E;
    case 0x8036540u: goto L_8036540;
    case 0x8036542u: goto L_8036542;
    case 0x8036544u: goto L_8036544;
    case 0x8036546u: goto L_8036546;
    case 0x8036548u: goto L_8036548;
    case 0x803654Au: goto L_803654A;
    case 0x803654Cu: goto L_803654C;
    case 0x803654Eu: goto L_803654E;
    case 0x8036550u: goto L_8036550;
    case 0x8036552u: goto L_8036552;
    case 0x8036554u: goto L_8036554;
    case 0x8036556u: goto L_8036556;
    case 0x8036558u: goto L_8036558;
    case 0x803655Au: goto L_803655A;
    case 0x803655Cu: goto L_803655C;
    case 0x803655Eu: goto L_803655E;
    case 0x8036560u: goto L_8036560;
    case 0x8036562u: goto L_8036562;
    default: goto bad;
    }
L_80364F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80364F2: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80364F4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80364F6: cyc -= 2; w8(r1 + 0, r0);
L_80364F8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80364FA: cyc -= 2; r0 = rd8(r6 + 0);
L_80364FC: cyc -= 2; CMP(r0, 0x0u);
L_80364FE: cyc -= 2; if (!fz) goto L_8036518;
L_8036500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036502: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8036504: cyc -= 2; r0 = ldr16(r0 + 0);
L_8036506: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036508: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803650A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803650C: cyc -= 2; w16(r1 + 0, r0);
L_803650E: cyc -= 2; w8(r4 + 11, r2);
L_8036510: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036512: cyc -= 2; r14 = 0x8036516u;
L_8036514: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8036517u; pc = t & ~1u; goto out; }
L_8036516: cyc -= 2; { pc = 0x80365D2u; goto out; }
L_8036518: cyc -= 2; SUBS(r2, r0, 0x1u);
L_803651A: cyc -= 2; w8(r6 + 0, r2);
L_803651C: cyc -= 2; r0 = 0x3003F80u;
L_803651E: cyc -= 2; r1 = ldr32(r0 + 48);
L_8036520: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036522: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8036524: cyc -= 2; CMP(r1, r0);
L_8036526: cyc -= 2; if (!fz) { pc = 0x8036578u; goto out; }
L_8036528: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803652A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803652C: cyc -= 2; CMP(r0, 0x3Cu);
L_803652E: cyc -= 2; if (!fz) { pc = 0x8036578u; goto out; }
L_8036530: cyc -= 2; r2 = 0x3001160u;
L_8036532: cyc -= 2; r0 = ldr32(r2 + 44);
L_8036534: cyc -= 2; r1 = ldr32(r4 + 44);
L_8036536: cyc -= 2; SUBS(r0, r0, r1);
L_8036538: cyc -= 2; r1 = ldr32(r2 + 48);
L_803653A: cyc -= 2; r2 = ldr32(r4 + 48);
L_803653C: cyc -= 2; SUBS(r1, r1, r2);
L_803653E: cyc -= 2; r14 = 0x8004542u;
L_8036540: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8036543u; pc = t & ~1u; goto out; }
L_8036542: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8036544: cyc -= 2; r7 = r8_;
L_8036546: cyc -= 2; r2 = rd8(r7 + 0);
L_8036548: cyc -= 2; SUBS(r0, 0u, r2);
L_803654A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803654C: cyc -= 2; r0 ^= r1; NZ(r0);
L_803654E: cyc -= 2; SUBS(r0, r3, r0);
L_8036550: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036552: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8036554: cyc -= 2; CMP(r0, 0x80u);
L_8036556: cyc -= 2; if (!fc || fz) { pc = 0x803656Cu; goto out; }
L_8036558: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803655A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803655C: cyc -= 2; r1 = ldr32(r0 + 0);
L_803655E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036560: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8036562: cyc -= 2; { pc = 0x8036576u; goto out; }
    pc = 0x8036564u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1743(void)
{
    REGS();
    switch (pc) {
    case 0x803656Cu: goto L_803656C;
    case 0x803656Eu: goto L_803656E;
    case 0x8036570u: goto L_8036570;
    case 0x8036572u: goto L_8036572;
    case 0x8036574u: goto L_8036574;
    case 0x8036576u: goto L_8036576;
    case 0x8036578u: goto L_8036578;
    case 0x803657Au: goto L_803657A;
    case 0x803657Cu: goto L_803657C;
    case 0x803657Eu: goto L_803657E;
    case 0x8036580u: goto L_8036580;
    case 0x8036582u: goto L_8036582;
    case 0x8036584u: goto L_8036584;
    case 0x8036586u: goto L_8036586;
    case 0x8036588u: goto L_8036588;
    case 0x803658Au: goto L_803658A;
    case 0x803658Cu: goto L_803658C;
    case 0x803658Eu: goto L_803658E;
    case 0x8036590u: goto L_8036590;
    case 0x8036592u: goto L_8036592;
    case 0x8036594u: goto L_8036594;
    case 0x8036596u: goto L_8036596;
    case 0x8036598u: goto L_8036598;
    case 0x803659Au: goto L_803659A;
    case 0x803659Cu: goto L_803659C;
    case 0x803659Eu: goto L_803659E;
    case 0x80365A0u: goto L_80365A0;
    case 0x80365A2u: goto L_80365A2;
    case 0x80365A4u: goto L_80365A4;
    case 0x80365A6u: goto L_80365A6;
    case 0x80365A8u: goto L_80365A8;
    case 0x80365AAu: goto L_80365AA;
    case 0x80365ACu: goto L_80365AC;
    case 0x80365AEu: goto L_80365AE;
    case 0x80365B0u: goto L_80365B0;
    case 0x80365B2u: goto L_80365B2;
    case 0x80365B4u: goto L_80365B4;
    case 0x80365B6u: goto L_80365B6;
    case 0x80365B8u: goto L_80365B8;
    case 0x80365BAu: goto L_80365BA;
    case 0x80365BCu: goto L_80365BC;
    case 0x80365BEu: goto L_80365BE;
    case 0x80365C0u: goto L_80365C0;
    case 0x80365C2u: goto L_80365C2;
    case 0x80365C4u: goto L_80365C4;
    case 0x80365C6u: goto L_80365C6;
    case 0x80365C8u: goto L_80365C8;
    case 0x80365CAu: goto L_80365CA;
    case 0x80365CCu: goto L_80365CC;
    case 0x80365CEu: goto L_80365CE;
    case 0x80365D0u: goto L_80365D0;
    case 0x80365D2u: goto L_80365D2;
    case 0x80365D4u: goto L_80365D4;
    case 0x80365D6u: goto L_80365D6;
    default: goto bad;
    }
L_803656C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803656E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036570: cyc -= 2; r1 = ldr32(r0 + 0);
L_8036572: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036574: cyc -= 2; SUBS(r0, r0, 0x30u);
L_8036576: cyc -= 2; w8(r1 + 3, r0);
L_8036578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803657A: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803657C: cyc -= 2; r0 = rd8(r0 + 0);
L_803657E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8036580: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8036582: cyc -= 2; r2 &= r0; NZ(r2);
L_8036584: cyc -= 2; CMP(r2, 0x0u);
L_8036586: cyc -= 2; if (!fz) goto L_80365D2;
L_8036588: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803658A: cyc -= 2; ADDS(r3, r3, 0x84u);
L_803658C: cyc -= 2; r1 = ldr32(r3 + 0);
L_803658E: cyc -= 2; r0 = rd8(r1 + 3);
L_8036590: cyc -= 2; r6 = r8_;
L_8036592: cyc -= 2; r6 = rd8(r6 + 0);
L_8036594: cyc -= 2; CMP(r0, r6);
L_8036596: cyc -= 2; if (fz) goto L_80365D0;
L_8036598: cyc -= 2; w8(r1 + 2, r5);
L_803659A: cyc -= 2; r0 = ldr32(r3 + 0);
L_803659C: cyc -= 2; r0 = rd8(r0 + 3);
L_803659E: cyc -= 2; r7 = r8_;
L_80365A0: cyc -= 2; r1 = rd8(r7 + 0);
L_80365A2: cyc -= 2; SUBS(r0, r0, r1);
L_80365A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80365A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80365A8: cyc -= 2; CMP(r0, 0x80u);
L_80365AA: cyc -= 2; if (!fc || fz) goto L_80365BE;
L_80365AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80365AE: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80365B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80365B2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80365B4: cyc -= 2; r1 = ldr16(r2 + 0);
L_80365B6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80365B8: cyc -= 2; SUBS(r1, r1, r0);
L_80365BA: cyc -= 2; w16(r2 + 0, r1);
L_80365BC: cyc -= 2; goto L_80365D2;
L_80365BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80365C0: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80365C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80365C4: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80365C6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80365C8: cyc -= 2; r2 = ldr16(r1 + 0);
L_80365CA: cyc -= 2; ADDS(r0, r0, r2);
L_80365CC: cyc -= 2; w16(r1 + 0, r0);
L_80365CE: cyc -= 2; goto L_80365D2;
L_80365D0: cyc -= 2; w8(r1 + 2, r2);
L_80365D2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80365D4: cyc -= 2; r8_ = r3;
L_80365D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80365D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1744(void)
{
    REGS();
    switch (pc) {
    case 0x80365D8u: goto L_80365D8;
    case 0x80365DAu: goto L_80365DA;
    case 0x80365DCu: goto L_80365DC;
    case 0x80365DEu: goto L_80365DE;
    case 0x80365E0u: goto L_80365E0;
    case 0x80365E2u: goto L_80365E2;
    case 0x80365E4u: goto L_80365E4;
    case 0x80365E6u: goto L_80365E6;
    case 0x80365E8u: goto L_80365E8;
    case 0x80365EAu: goto L_80365EA;
    case 0x80365ECu: goto L_80365EC;
    case 0x80365EEu: goto L_80365EE;
    case 0x80365F0u: goto L_80365F0;
    case 0x80365F2u: goto L_80365F2;
    case 0x80365F4u: goto L_80365F4;
    case 0x80365F6u: goto L_80365F6;
    case 0x80365F8u: goto L_80365F8;
    case 0x80365FAu: goto L_80365FA;
    case 0x80365FCu: goto L_80365FC;
    case 0x80365FEu: goto L_80365FE;
    case 0x8036600u: goto L_8036600;
    case 0x8036602u: goto L_8036602;
    case 0x8036604u: goto L_8036604;
    case 0x8036606u: goto L_8036606;
    case 0x8036608u: goto L_8036608;
    case 0x803660Au: goto L_803660A;
    case 0x803660Cu: goto L_803660C;
    case 0x803660Eu: goto L_803660E;
    case 0x8036610u: goto L_8036610;
    case 0x8036612u: goto L_8036612;
    case 0x8036614u: goto L_8036614;
    case 0x8036616u: goto L_8036616;
    case 0x8036618u: goto L_8036618;
    case 0x803661Au: goto L_803661A;
    case 0x803661Cu: goto L_803661C;
    case 0x803661Eu: goto L_803661E;
    case 0x8036620u: goto L_8036620;
    case 0x8036622u: goto L_8036622;
    case 0x8036624u: goto L_8036624;
    case 0x8036626u: goto L_8036626;
    case 0x8036628u: goto L_8036628;
    case 0x803662Au: goto L_803662A;
    case 0x803662Cu: goto L_803662C;
    default: goto bad;
    }
L_80365D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80365DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80365DC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80365DE: cyc -= 2; ADDS(r4, r4, 0x79u);
L_80365E0: cyc -= 2; r1 = rd8(r4 + 0);
L_80365E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80365E4: cyc -= 2; CMP(r0, 0xFFu);
L_80365E6: cyc -= 2; if (!fz) goto L_80365F8;
L_80365E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80365EA: cyc -= 2; w8(r5 + 11, r0);
L_80365EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80365EE: cyc -= 2; r14 = 0x80365F2u;
L_80365F0: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80365F3u; pc = t & ~1u; goto out; }
L_80365F2: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80365F4: cyc -= 2; w8(r4 + 0, r0);
L_80365F6: cyc -= 2; goto L_803662C;
L_80365F8: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80365FA: cyc -= 2; w8(r4 + 0, r0);
L_80365FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80365FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8036600: cyc -= 2; r14 = 0x8052604u;
L_8036602: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x8036605u; pc = t & ~1u; goto out; }
L_8036604: cyc -= 2; r0 = 0x30010A0u;
L_8036606: cyc -= 2; r1 = ldr32(r0 + 0);
L_8036608: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803660A: cyc -= 2; r0 &= r1; NZ(r0);
L_803660C: cyc -= 2; CMP(r0, 0x0u);
L_803660E: cyc -= 2; if (!fz) goto L_803662C;
L_8036610: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8036612: cyc -= 2; r1 &= r0; NZ(r1);
L_8036614: cyc -= 2; CMP(r1, 0x0u);
L_8036616: cyc -= 2; if (!fz) goto L_8036620;
L_8036618: cyc -= 2; r0 = 0x92u; NZ(r0);
L_803661A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803661C: cyc -= 2; r14 = 0x80A2620u;
L_803661E: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8036621u; pc = t & ~1u; goto out; }
L_8036620: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036622: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8036624: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8036626: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8036628: cyc -= 2; r14 = 0x80A162Cu;
L_803662A: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x803662Du; pc = t & ~1u; goto out; }
L_803662C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803662Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1745(void)
{
    REGS();
    switch (pc) {
    case 0x8036634u: goto L_8036634;
    case 0x8036636u: goto L_8036636;
    case 0x8036638u: goto L_8036638;
    case 0x803663Au: goto L_803663A;
    case 0x803663Cu: goto L_803663C;
    case 0x803663Eu: goto L_803663E;
    case 0x8036640u: goto L_8036640;
    case 0x8036642u: goto L_8036642;
    case 0x8036644u: goto L_8036644;
    case 0x8036646u: goto L_8036646;
    case 0x8036648u: goto L_8036648;
    case 0x803664Au: goto L_803664A;
    case 0x803664Cu: goto L_803664C;
    case 0x803664Eu: goto L_803664E;
    case 0x8036650u: goto L_8036650;
    case 0x8036652u: goto L_8036652;
    case 0x8036654u: goto L_8036654;
    case 0x8036656u: goto L_8036656;
    case 0x8036658u: goto L_8036658;
    case 0x803665Au: goto L_803665A;
    case 0x803665Cu: goto L_803665C;
    case 0x803665Eu: goto L_803665E;
    case 0x8036660u: goto L_8036660;
    case 0x8036662u: goto L_8036662;
    case 0x8036664u: goto L_8036664;
    case 0x8036666u: goto L_8036666;
    case 0x8036668u: goto L_8036668;
    case 0x803666Au: goto L_803666A;
    case 0x803666Cu: goto L_803666C;
    case 0x803666Eu: goto L_803666E;
    case 0x8036670u: goto L_8036670;
    case 0x8036672u: goto L_8036672;
    case 0x8036674u: goto L_8036674;
    case 0x8036676u: goto L_8036676;
    case 0x8036678u: goto L_8036678;
    case 0x803667Au: goto L_803667A;
    case 0x803667Cu: goto L_803667C;
    case 0x803667Eu: goto L_803667E;
    case 0x8036680u: goto L_8036680;
    case 0x8036682u: goto L_8036682;
    case 0x8036684u: goto L_8036684;
    case 0x8036686u: goto L_8036686;
    default: goto bad;
    }
L_8036634: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8036636: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036638: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803663A: cyc -= 2; ADDS(r2, r2, 0x79u);
L_803663C: cyc -= 2; r0 = rd8(r2 + 0);
L_803663E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8036640: cyc -= 2; CMP(r1, 0x0u);
L_8036642: cyc -= 2; if (!fz) goto L_8036654;
L_8036644: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036646: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036648: cyc -= 2; r0 = ldr32(r0 + 0);
L_803664A: cyc -= 2; w8(r0 + 2, r1);
L_803664C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803664E: cyc -= 2; r14 = 0x8036652u;
L_8036650: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8036653u; pc = t & ~1u; goto out; }
L_8036652: cyc -= 2; goto L_8036686;
L_8036654: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8036656: cyc -= 2; w8(r2 + 0, r0);
L_8036658: cyc -= 2; r0 = 0x30010A0u;
L_803665A: cyc -= 2; r0 = ldr32(r0 + 0);
L_803665C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803665E: cyc -= 2; r0 &= r1; NZ(r0);
L_8036660: cyc -= 2; CMP(r0, 0x0u);
L_8036662: cyc -= 2; if (!fz) goto L_8036686;
L_8036664: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036666: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8036668: cyc -= 2; r2 = 0x2u; NZ(r2);
L_803666A: cyc -= 2; r14 = 0x804A66Eu;
L_803666C: cyc -= 2; { u32 t = r14 + 58; r14 = 0x803666Fu; pc = t & ~1u; goto out; }
L_803666E: cyc -= 2; w32(r4 + 84, r0);
L_8036670: cyc -= 2; CMP(r0, 0x0u);
L_8036672: cyc -= 2; if (fz) goto L_8036686;
L_8036674: cyc -= 2; w32(r0 + 80, r4);
L_8036676: cyc -= 2; r2 = ldr32(r4 + 84);
L_8036678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803667A: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_803667C: cyc -= 2; r0 = rd8(r0 + 0);
L_803667E: cyc -= 2; SUBS(r0, 0u, r0);
L_8036680: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036682: cyc -= 2; r0 ^= r1; NZ(r0);
L_8036684: cyc -= 2; w8(r2 + 21, r0);
L_8036686: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1746(void)
{
    REGS();
    switch (pc) {
    case 0x803668Cu: goto L_803668C;
    case 0x803668Eu: goto L_803668E;
    case 0x8036690u: goto L_8036690;
    case 0x8036692u: goto L_8036692;
    case 0x8036694u: goto L_8036694;
    case 0x8036696u: goto L_8036696;
    case 0x8036698u: goto L_8036698;
    case 0x803669Au: goto L_803669A;
    case 0x803669Cu: goto L_803669C;
    case 0x803669Eu: goto L_803669E;
    case 0x80366A0u: goto L_80366A0;
    case 0x80366A2u: goto L_80366A2;
    case 0x80366A4u: goto L_80366A4;
    case 0x80366A6u: goto L_80366A6;
    case 0x80366A8u: goto L_80366A8;
    case 0x80366AAu: goto L_80366AA;
    case 0x80366ACu: goto L_80366AC;
    case 0x80366AEu: goto L_80366AE;
    case 0x80366B0u: goto L_80366B0;
    case 0x80366B2u: goto L_80366B2;
    case 0x80366B4u: goto L_80366B4;
    case 0x80366B6u: goto L_80366B6;
    case 0x80366B8u: goto L_80366B8;
    case 0x80366BAu: goto L_80366BA;
    case 0x80366BCu: goto L_80366BC;
    case 0x80366BEu: goto L_80366BE;
    case 0x80366C0u: goto L_80366C0;
    case 0x80366C2u: goto L_80366C2;
    case 0x80366C4u: goto L_80366C4;
    case 0x80366C6u: goto L_80366C6;
    case 0x80366C8u: goto L_80366C8;
    case 0x80366CAu: goto L_80366CA;
    case 0x80366CCu: goto L_80366CC;
    case 0x80366CEu: goto L_80366CE;
    case 0x80366D0u: goto L_80366D0;
    case 0x80366D2u: goto L_80366D2;
    case 0x80366D4u: goto L_80366D4;
    case 0x80366D6u: goto L_80366D6;
    case 0x80366D8u: goto L_80366D8;
    case 0x80366DAu: goto L_80366DA;
    default: goto bad;
    }
L_803668C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803668E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036690: cyc -= 2; r1 = 0x80CE82Cu;
L_8036692: cyc -= 2; r0 = rd8(r4 + 13);
L_8036694: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036696: cyc -= 2; ADDS(r0, r0, r1);
L_8036698: cyc -= 2; r1 = ldr32(r0 + 0);
L_803669A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803669C: cyc -= 2; r14 = 0x80006A0u;
L_803669E: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80366A1u; pc = t & ~1u; goto out; }
L_80366A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80366A2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80366A4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80366A6: cyc -= 2; r0 = rd8(r1 + 6);
L_80366A8: cyc -= 2; CMP(r0, 0x0u);
L_80366AA: cyc -= 2; if (fz) goto L_80366C6;
L_80366AC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80366AE: cyc -= 2; w8(r1 + 6, r0);
L_80366B0: cyc -= 2; r0 = 0x30010A0u;
L_80366B2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80366B4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80366B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80366B8: cyc -= 2; CMP(r0, 0x0u);
L_80366BA: cyc -= 2; if (!fz) goto L_80366C6;
L_80366BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80366BE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80366C0: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80366C2: cyc -= 2; r14 = 0x80496C6u;
L_80366C4: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x80366C7u; pc = t & ~1u; goto out; }
L_80366C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80366C8: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80366CA: cyc -= 2; r1 = ldr16(r0 + 0);
L_80366CC: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80366CE: cyc -= 2; r2 = ldr16(r0 + 0);
L_80366D0: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80366D2: cyc -= 2; r3 = ldr16(r0 + 0);
L_80366D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80366D6: cyc -= 2; r14 = 0x805E6DAu;
L_80366D8: cyc -= 2; { u32 t = r14 + 74; r14 = 0x80366DBu; pc = t & ~1u; goto out; }
L_80366DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80366DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1747(void)
{
    REGS();
    switch (pc) {
    case 0x80366E4u: goto L_80366E4;
    case 0x80366E6u: goto L_80366E6;
    case 0x80366E8u: goto L_80366E8;
    case 0x80366EAu: goto L_80366EA;
    case 0x80366ECu: goto L_80366EC;
    case 0x80366EEu: goto L_80366EE;
    case 0x80366F0u: goto L_80366F0;
    case 0x80366F2u: goto L_80366F2;
    case 0x80366F4u: goto L_80366F4;
    case 0x80366F6u: goto L_80366F6;
    case 0x80366F8u: goto L_80366F8;
    case 0x80366FAu: goto L_80366FA;
    case 0x80366FCu: goto L_80366FC;
    case 0x80366FEu: goto L_80366FE;
    case 0x8036700u: goto L_8036700;
    case 0x8036702u: goto L_8036702;
    case 0x8036704u: goto L_8036704;
    case 0x8036706u: goto L_8036706;
    case 0x8036708u: goto L_8036708;
    case 0x803670Au: goto L_803670A;
    case 0x803670Cu: goto L_803670C;
    case 0x803670Eu: goto L_803670E;
    case 0x8036710u: goto L_8036710;
    case 0x8036712u: goto L_8036712;
    case 0x8036714u: goto L_8036714;
    case 0x8036716u: goto L_8036716;
    case 0x8036718u: goto L_8036718;
    case 0x803671Au: goto L_803671A;
    case 0x803671Cu: goto L_803671C;
    case 0x803671Eu: goto L_803671E;
    case 0x8036720u: goto L_8036720;
    case 0x8036722u: goto L_8036722;
    case 0x8036724u: goto L_8036724;
    case 0x8036726u: goto L_8036726;
    case 0x8036728u: goto L_8036728;
    case 0x803672Au: goto L_803672A;
    case 0x803672Cu: goto L_803672C;
    case 0x803672Eu: goto L_803672E;
    default: goto bad;
    }
L_80366E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80366E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80366E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80366EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80366EC: cyc -= 2; w8(r4 + 13, r0);
L_80366EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80366F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80366F2: cyc -= 2; w16(r4 + 36, r0);
L_80366F4: cyc -= 2; w16(r4 + 42, r1);
L_80366F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80366F8: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80366FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80366FC: cyc -= 2; SUBS(r0, 0u, r0);
L_80366FE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036700: cyc -= 2; r0 ^= r1; NZ(r0);
L_8036702: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036704: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_8036706: cyc -= 2; w8(r4 + 21, r0);
L_8036708: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803670A: cyc -= 2; ADDS(r1, r1, 0x79u);
L_803670C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_803670E: cyc -= 2; w8(r1 + 0, r0);
L_8036710: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8036712: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8036714: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036716: cyc -= 2; w16(r1 + 0, r0);
L_8036718: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803671A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_803671C: cyc -= 2; r1 = ldr32(r0 + 0);
L_803671E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8036720: cyc -= 2; w8(r1 + 0, r0);
L_8036722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036724: cyc -= 2; r14 = 0x8036728u;
L_8036726: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8036729u; pc = t & ~1u; goto out; }
L_8036728: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803672A: cyc -= 2; r14 = 0x803672Eu;
L_803672C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x803672Fu; pc = t & ~1u; goto out; }
L_803672E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1748(void)
{
    REGS();
    switch (pc) {
    case 0x8036730u: goto L_8036730;
    case 0x8036732u: goto L_8036732;
    case 0x8036734u: goto L_8036734;
    case 0x8036736u: goto L_8036736;
    case 0x8036738u: goto L_8036738;
    case 0x803673Au: goto L_803673A;
    case 0x803673Cu: goto L_803673C;
    case 0x803673Eu: goto L_803673E;
    case 0x8036740u: goto L_8036740;
    case 0x8036742u: goto L_8036742;
    case 0x8036744u: goto L_8036744;
    case 0x8036746u: goto L_8036746;
    case 0x8036748u: goto L_8036748;
    case 0x803674Au: goto L_803674A;
    case 0x803674Cu: goto L_803674C;
    case 0x803674Eu: goto L_803674E;
    case 0x8036750u: goto L_8036750;
    case 0x8036752u: goto L_8036752;
    case 0x8036754u: goto L_8036754;
    case 0x8036756u: goto L_8036756;
    case 0x8036758u: goto L_8036758;
    case 0x803675Au: goto L_803675A;
    case 0x803675Cu: goto L_803675C;
    case 0x803675Eu: goto L_803675E;
    case 0x8036760u: goto L_8036760;
    case 0x8036762u: goto L_8036762;
    case 0x8036764u: goto L_8036764;
    case 0x8036766u: goto L_8036766;
    case 0x8036768u: goto L_8036768;
    case 0x803676Au: goto L_803676A;
    case 0x803676Cu: goto L_803676C;
    case 0x803676Eu: goto L_803676E;
    case 0x8036770u: goto L_8036770;
    case 0x8036772u: goto L_8036772;
    case 0x8036774u: goto L_8036774;
    case 0x8036776u: goto L_8036776;
    case 0x8036778u: goto L_8036778;
    case 0x803677Au: goto L_803677A;
    case 0x803677Cu: goto L_803677C;
    case 0x803677Eu: goto L_803677E;
    case 0x8036780u: goto L_8036780;
    case 0x8036782u: goto L_8036782;
    case 0x8036784u: goto L_8036784;
    case 0x8036786u: goto L_8036786;
    case 0x8036788u: goto L_8036788;
    case 0x803678Au: goto L_803678A;
    case 0x803678Cu: goto L_803678C;
    case 0x803678Eu: goto L_803678E;
    case 0x8036790u: goto L_8036790;
    case 0x8036792u: goto L_8036792;
    case 0x8036794u: goto L_8036794;
    case 0x8036796u: goto L_8036796;
    case 0x8036798u: goto L_8036798;
    case 0x803679Au: goto L_803679A;
    case 0x803679Cu: goto L_803679C;
    case 0x803679Eu: goto L_803679E;
    case 0x80367A0u: goto L_80367A0;
    case 0x80367A2u: goto L_80367A2;
    case 0x80367A4u: goto L_80367A4;
    case 0x80367A6u: goto L_80367A6;
    case 0x80367A8u: goto L_80367A8;
    case 0x80367AAu: goto L_80367AA;
    case 0x80367ACu: goto L_80367AC;
    case 0x80367AEu: goto L_80367AE;
    case 0x80367B0u: goto L_80367B0;
    case 0x80367B2u: goto L_80367B2;
    case 0x80367B4u: goto L_80367B4;
    case 0x80367B6u: goto L_80367B6;
    case 0x80367B8u: goto L_80367B8;
    case 0x80367BAu: goto L_80367BA;
    case 0x80367BCu: goto L_80367BC;
    case 0x80367BEu: goto L_80367BE;
    case 0x80367C0u: goto L_80367C0;
    case 0x80367C2u: goto L_80367C2;
    case 0x80367C4u: goto L_80367C4;
    case 0x80367C6u: goto L_80367C6;
    case 0x80367C8u: goto L_80367C8;
    case 0x80367CAu: goto L_80367CA;
    case 0x80367CCu: goto L_80367CC;
    case 0x80367CEu: goto L_80367CE;
    case 0x80367D0u: goto L_80367D0;
    case 0x80367D2u: goto L_80367D2;
    case 0x80367D4u: goto L_80367D4;
    case 0x80367D6u: goto L_80367D6;
    case 0x80367D8u: goto L_80367D8;
    case 0x80367DAu: goto L_80367DA;
    case 0x80367DCu: goto L_80367DC;
    case 0x80367DEu: goto L_80367DE;
    case 0x80367E0u: goto L_80367E0;
    case 0x80367E2u: goto L_80367E2;
    case 0x80367E4u: goto L_80367E4;
    default: goto bad;
    }
L_8036730: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8036732: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036734: cyc -= 2; r14 = 0x80AD738u;
L_8036736: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8036739u; pc = t & ~1u; goto out; }
L_8036738: cyc -= 2; r0 = ldr16(r4 + 42);
L_803673A: cyc -= 2; CMP(r0, 0x0u);
L_803673C: cyc -= 2; if (fz) goto L_80367BA;
L_803673E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8036740: cyc -= 2; w8(r4 + 13, r0);
L_8036742: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8036744: cyc -= 2; ADDS(r3, r3, 0x84u);
L_8036746: cyc -= 2; r1 = ldr32(r3 + 0);
L_8036748: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803674A: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_803674C: cyc -= 2; r0 = rd8(r0 + 0);
L_803674E: cyc -= 2; w8(r1 + 3, r0);
L_8036750: cyc -= 2; r1 = ldr16(r4 + 42);
L_8036752: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_8036754: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8036756: cyc -= 2; r0 &= r1; NZ(r0);
L_8036758: cyc -= 2; CMP(r0, 0x0u);
L_803675A: cyc -= 2; if (fz) goto L_8036764;
L_803675C: cyc -= 2; r1 = ldr32(r3 + 0);
L_803675E: cyc -= 2; r0 = rd8(r1 + 3);
L_8036760: cyc -= 2; SUBS(r0, 0u, r0);
L_8036762: cyc -= 2; w8(r1 + 3, r0);
L_8036764: cyc -= 2; r1 = ldr16(r4 + 42);
L_8036766: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_8036768: cyc -= 2; r0 &= r1; NZ(r0);
L_803676A: cyc -= 2; CMP(r0, 0x0u);
L_803676C: cyc -= 2; if (fz) goto L_803677E;
L_803676E: cyc -= 2; r0 = ldr32(r3 + 0);
L_8036770: cyc -= 2; r1 = rd8(r0 + 3);
L_8036772: cyc -= 2; SUBS(r1, 0u, r1);
L_8036774: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8036776: cyc -= 2; SUBS(r5, 0u, r5);
L_8036778: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803677A: cyc -= 2; r1 ^= r2; NZ(r1);
L_803677C: cyc -= 2; w8(r0 + 3, r1);
L_803677E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036780: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8036782: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8036784: cyc -= 2; w8(r1 + 0, r0);
L_8036786: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8036788: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803678A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803678C: cyc -= 2; w16(r1 + 0, r0);
L_803678E: cyc -= 2; r0 = rd8(r4 + 21);
L_8036790: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8036792: cyc -= 2; r0 ^= r1; NZ(r0);
L_8036794: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036796: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8036798: cyc -= 2; w8(r1 + 0, r0);
L_803679A: cyc -= 2; r1 = ldr32(r3 + 0);
L_803679C: cyc -= 2; r0 = rd8(r1 + 6);
L_803679E: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80367A0: cyc -= 2; w8(r1 + 6, r0);
L_80367A2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80367A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80367A6: cyc -= 2; r14 = 0x807F7AAu;
L_80367A8: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80367ABu; pc = t & ~1u; goto out; }
L_80367AA: cyc -= 2; r0 = 0xACu; NZ(r0);
L_80367AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80367AE: cyc -= 2; r14 = 0x80A27B2u;
L_80367B0: cyc -= 2; { u32 t = r14 + 718; r14 = 0x80367B3u; pc = t & ~1u; goto out; }
L_80367B2: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_80367B4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80367B6: cyc -= 2; r14 = 0x80A27BAu;
L_80367B8: cyc -= 2; { u32 t = r14 + 710; r14 = 0x80367BBu; pc = t & ~1u; goto out; }
L_80367BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80367BC: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80367BE: cyc -= 2; r0 = rd8(r1 + 0);
L_80367C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80367C2: cyc -= 2; w8(r1 + 0, r0);
L_80367C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80367C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80367C8: cyc -= 2; CMP(r0, 0xFFu);
L_80367CA: cyc -= 2; if (!fz) goto L_80367D2;
L_80367CC: cyc -= 2; SUBS(r1, r1, 0x34u);
L_80367CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80367D0: cyc -= 2; w8(r1 + 0, r0);
L_80367D2: cyc -= 2; r0 = 0x30010A0u;
L_80367D4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80367D6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80367D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80367DA: cyc -= 2; CMP(r0, 0x0u);
L_80367DC: cyc -= 2; if (!fz) goto L_80367E4;
L_80367DE: cyc -= 2; r0 = 0x159u;
L_80367E0: cyc -= 2; r14 = 0x80A27E4u;
L_80367E2: cyc -= 2; { u32 t = r14 + 668; r14 = 0x80367E5u; pc = t & ~1u; goto out; }
L_80367E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80367E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1749(void)
{
    REGS();
    switch (pc) {
    case 0x80367F0u: goto L_80367F0;
    case 0x80367F2u: goto L_80367F2;
    case 0x80367F4u: goto L_80367F4;
    case 0x80367F6u: goto L_80367F6;
    case 0x80367F8u: goto L_80367F8;
    case 0x80367FAu: goto L_80367FA;
    case 0x80367FCu: goto L_80367FC;
    case 0x80367FEu: goto L_80367FE;
    case 0x8036800u: goto L_8036800;
    case 0x8036802u: goto L_8036802;
    case 0x8036804u: goto L_8036804;
    case 0x8036806u: goto L_8036806;
    case 0x8036808u: goto L_8036808;
    case 0x803680Au: goto L_803680A;
    case 0x803680Cu: goto L_803680C;
    case 0x803680Eu: goto L_803680E;
    case 0x8036810u: goto L_8036810;
    case 0x8036812u: goto L_8036812;
    case 0x8036814u: goto L_8036814;
    case 0x8036816u: goto L_8036816;
    case 0x8036818u: goto L_8036818;
    case 0x803681Au: goto L_803681A;
    case 0x803681Cu: goto L_803681C;
    case 0x803681Eu: goto L_803681E;
    case 0x8036820u: goto L_8036820;
    case 0x8036822u: goto L_8036822;
    case 0x8036824u: goto L_8036824;
    case 0x8036826u: goto L_8036826;
    case 0x8036828u: goto L_8036828;
    case 0x803682Au: goto L_803682A;
    case 0x803682Cu: goto L_803682C;
    case 0x803682Eu: goto L_803682E;
    case 0x8036830u: goto L_8036830;
    case 0x8036832u: goto L_8036832;
    case 0x8036834u: goto L_8036834;
    case 0x8036836u: goto L_8036836;
    case 0x8036838u: goto L_8036838;
    case 0x803683Au: goto L_803683A;
    case 0x803683Cu: goto L_803683C;
    case 0x803683Eu: goto L_803683E;
    case 0x8036840u: goto L_8036840;
    case 0x8036842u: goto L_8036842;
    case 0x8036844u: goto L_8036844;
    case 0x8036846u: goto L_8036846;
    case 0x8036848u: goto L_8036848;
    case 0x803684Au: goto L_803684A;
    case 0x803684Cu: goto L_803684C;
    case 0x803684Eu: goto L_803684E;
    case 0x8036850u: goto L_8036850;
    case 0x8036852u: goto L_8036852;
    case 0x8036854u: goto L_8036854;
    default: goto bad;
    }
L_80367F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80367F2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80367F4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80367F6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80367F8: cyc -= 2; r1 = rd8(r0 + 3);
L_80367FA: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_80367FC: cyc -= 2; ADDS(r0, r0, r3);
L_80367FE: cyc -= 2; r12 = r0;
L_8036800: cyc -= 2; r0 = rd8(r0 + 0);
L_8036802: cyc -= 2; SUBS(r1, r1, r0);
L_8036804: cyc -= 2; ADDS(r0, r1, 0x7u);
L_8036806: cyc -= 2; CMP(r0, 0xEu);
L_8036808: cyc -= 2; if (fc && !fz) goto L_803682A;
L_803680A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803680C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803680E: cyc -= 2; w8(r3 + 13, r0);
L_8036810: cyc -= 2; r1 = r12;
L_8036812: cyc -= 2; r0 = rd8(r1 + 0);
L_8036814: cyc -= 2; SUBS(r0, 0u, r0);
L_8036816: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036818: cyc -= 2; r0 ^= r1; NZ(r0);
L_803681A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803681C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_803681E: cyc -= 2; w8(r3 + 21, r0);
L_8036820: cyc -= 2; w16(r3 + 42, r2);
L_8036822: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8036824: cyc -= 2; r14 = 0x80AD828u;
L_8036826: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8036829u; pc = t & ~1u; goto out; }
L_8036828: cyc -= 2; goto L_8036854;
L_803682A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803682C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803682E: cyc -= 2; CMP(r0, 0x80u);
L_8036830: cyc -= 2; if (!fc || fz) goto L_8036844;
L_8036832: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8036834: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_8036836: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8036838: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803683A: cyc -= 2; r1 = ldr16(r2 + 0);
L_803683C: cyc -= 2; r0 = ldr16(r0 + 0);
L_803683E: cyc -= 2; SUBS(r1, r1, r0);
L_8036840: cyc -= 2; w16(r2 + 0, r1);
L_8036842: cyc -= 2; goto L_8036854;
L_8036844: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8036846: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8036848: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803684A: cyc -= 2; ADDS(r0, r0, 0x82u);
L_803684C: cyc -= 2; r0 = ldr16(r0 + 0);
L_803684E: cyc -= 2; r2 = ldr16(r1 + 0);
L_8036850: cyc -= 2; ADDS(r0, r0, r2);
L_8036852: cyc -= 2; w16(r1 + 0, r0);
L_8036854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1750(void)
{
    REGS();
    switch (pc) {
    case 0x8036858u: goto L_8036858;
    case 0x803685Au: goto L_803685A;
    case 0x803685Cu: goto L_803685C;
    case 0x803685Eu: goto L_803685E;
    case 0x8036860u: goto L_8036860;
    case 0x8036862u: goto L_8036862;
    case 0x8036864u: goto L_8036864;
    case 0x8036866u: goto L_8036866;
    case 0x8036868u: goto L_8036868;
    case 0x803686Au: goto L_803686A;
    case 0x803686Cu: goto L_803686C;
    case 0x803686Eu: goto L_803686E;
    case 0x8036870u: goto L_8036870;
    case 0x8036872u: goto L_8036872;
    case 0x8036874u: goto L_8036874;
    case 0x8036876u: goto L_8036876;
    case 0x8036878u: goto L_8036878;
    case 0x803687Au: goto L_803687A;
    case 0x803687Cu: goto L_803687C;
    case 0x803687Eu: goto L_803687E;
    case 0x8036880u: goto L_8036880;
    case 0x8036882u: goto L_8036882;
    case 0x8036884u: goto L_8036884;
    case 0x8036886u: goto L_8036886;
    case 0x8036888u: goto L_8036888;
    case 0x803688Au: goto L_803688A;
    case 0x803688Cu: goto L_803688C;
    case 0x803688Eu: goto L_803688E;
    default: goto bad;
    }
L_8036858: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803685A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803685C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803685E: cyc -= 2; r0 = rd8(r0 + 0);
L_8036860: cyc -= 2; CMP(r0, 0x0u);
L_8036862: cyc -= 2; if (fz) goto L_8036882;
L_8036864: cyc -= 2; r2 = 0x3001160u;
L_8036866: cyc -= 2; r1 = rd8(r2 + 24);
L_8036868: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803686A: cyc -= 2; SUBS(r0, 0u, r0);
L_803686C: cyc -= 2; r0 &= r1; NZ(r0);
L_803686E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8036870: cyc -= 2; r0 |= r1; NZ(r0);
L_8036872: cyc -= 2; w8(r2 + 24, r0);
L_8036874: cyc -= 2; r1 = rd8(r2 + 16);
L_8036876: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036878: cyc -= 2; r0 |= r1; NZ(r0);
L_803687A: cyc -= 2; w8(r2 + 16, r0);
L_803687C: cyc -= 2; ADDS(r2, r2, 0x38u);
L_803687E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8036880: cyc -= 2; w8(r2 + 0, r0);
L_8036882: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8036884: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8036886: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8036888: cyc -= 2; w16(r0 + 0, r1);
L_803688A: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803688C: cyc -= 2; w16(r0 + 0, r1);
L_803688E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036890u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1751(void)
{
    REGS();
    switch (pc) {
    case 0x8036894u: goto L_8036894;
    case 0x8036896u: goto L_8036896;
    case 0x8036898u: goto L_8036898;
    case 0x803689Au: goto L_803689A;
    case 0x803689Cu: goto L_803689C;
    case 0x803689Eu: goto L_803689E;
    case 0x80368A0u: goto L_80368A0;
    case 0x80368A2u: goto L_80368A2;
    case 0x80368A4u: goto L_80368A4;
    case 0x80368A6u: goto L_80368A6;
    case 0x80368A8u: goto L_80368A8;
    case 0x80368AAu: goto L_80368AA;
    case 0x80368ACu: goto L_80368AC;
    case 0x80368AEu: goto L_80368AE;
    case 0x80368B0u: goto L_80368B0;
    case 0x80368B2u: goto L_80368B2;
    case 0x80368B4u: goto L_80368B4;
    case 0x80368B6u: goto L_80368B6;
    case 0x80368B8u: goto L_80368B8;
    case 0x80368BAu: goto L_80368BA;
    case 0x80368BCu: goto L_80368BC;
    case 0x80368BEu: goto L_80368BE;
    case 0x80368C0u: goto L_80368C0;
    case 0x80368C2u: goto L_80368C2;
    case 0x80368C4u: goto L_80368C4;
    case 0x80368C6u: goto L_80368C6;
    case 0x80368C8u: goto L_80368C8;
    case 0x80368CAu: goto L_80368CA;
    case 0x80368CCu: goto L_80368CC;
    case 0x80368CEu: goto L_80368CE;
    case 0x80368D0u: goto L_80368D0;
    case 0x80368D2u: goto L_80368D2;
    case 0x80368D4u: goto L_80368D4;
    case 0x80368D6u: goto L_80368D6;
    case 0x80368D8u: goto L_80368D8;
    case 0x80368DAu: goto L_80368DA;
    case 0x80368DCu: goto L_80368DC;
    case 0x80368DEu: goto L_80368DE;
    case 0x80368E0u: goto L_80368E0;
    case 0x80368E2u: goto L_80368E2;
    case 0x80368E4u: goto L_80368E4;
    case 0x80368E6u: goto L_80368E6;
    case 0x80368E8u: goto L_80368E8;
    case 0x80368EAu: goto L_80368EA;
    case 0x80368ECu: goto L_80368EC;
    case 0x80368EEu: goto L_80368EE;
    case 0x80368F0u: goto L_80368F0;
    case 0x80368F2u: goto L_80368F2;
    case 0x80368F4u: goto L_80368F4;
    case 0x80368F6u: goto L_80368F6;
    case 0x80368F8u: goto L_80368F8;
    case 0x80368FAu: goto L_80368FA;
    case 0x80368FCu: goto L_80368FC;
    case 0x80368FEu: goto L_80368FE;
    case 0x8036900u: goto L_8036900;
    case 0x8036902u: goto L_8036902;
    case 0x8036904u: goto L_8036904;
    case 0x8036906u: goto L_8036906;
    case 0x8036908u: goto L_8036908;
    case 0x803690Au: goto L_803690A;
    case 0x803690Cu: goto L_803690C;
    case 0x803690Eu: goto L_803690E;
    case 0x8036910u: goto L_8036910;
    case 0x8036912u: goto L_8036912;
    default: goto bad;
    }
L_8036894: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8036896: cyc -= 2; r6 = r9;
L_8036898: cyc -= 2; r5 = r8_;
L_803689A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_803689C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803689E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80368A0: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80368A2: cyc -= 2; r0 = 0x80C8888u;
L_80368A4: cyc -= 2; r9 = r0;
L_80368A6: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80368A8: cyc -= 2; r0 = r0 + r9;
L_80368AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80368AC: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80368AE: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r6 = v << 16; NZ(r6); }
L_80368B0: cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r6 = (u32)((s32)v >> 16); NZ(r6); }
L_80368B2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80368B4: cyc -= 2; r14 = 0x806E8B8u;
L_80368B6: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x80368B9u; pc = t & ~1u; goto out; }
L_80368B8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80368BA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80368BC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80368BE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80368C0: cyc -= 2; r8_ = r1;
L_80368C2: cyc -= 2; r14 = 0x806E8C6u;
L_80368C4: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80368C7u; pc = t & ~1u; goto out; }
L_80368C6: cyc -= 2; r1 = ldr32(r5 + 80);
L_80368C8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80368CA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80368CC: cyc -= 2; r1 = ldr32(r1 + 44);
L_80368CE: cyc -= 2; ADDS(r1, r1, r0);
L_80368D0: cyc -= 2; w32(r5 + 44, r1);
L_80368D2: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80368D4: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80368D6: cyc -= 2; r4 = r4 + r9;
L_80368D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80368DA: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80368DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80368DE: cyc -= 2; r14 = 0x806E8E2u;
L_80368E0: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80368E3u; pc = t & ~1u; goto out; }
L_80368E2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80368E4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80368E6: cyc -= 2; r1 = r8_;
L_80368E8: cyc -= 2; r14 = 0x806E8ECu;
L_80368EA: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80368EDu; pc = t & ~1u; goto out; }
L_80368EC: cyc -= 2; r2 = ldr32(r5 + 80);
L_80368EE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80368F0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80368F2: cyc -= 2; r1 = ldr32(r2 + 48);
L_80368F4: cyc -= 2; SUBS(r1, r1, r0);
L_80368F6: cyc -= 2; w32(r5 + 48, r1);
L_80368F8: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80368FA: cyc -= 2; r0 = rd8(r2 + 0);
L_80368FC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80368FE: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8036900: cyc -= 2; w8(r1 + 0, r0);
L_8036902: cyc -= 2; r0 = ldr32(r5 + 80);
L_8036904: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8036906: cyc -= 2; r0 = rd8(r0 + 0);
L_8036908: cyc -= 2; ADDS(r5, r5, 0x63u);
L_803690A: cyc -= 2; w8(r5 + 0, r0);
L_803690C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_803690E: cyc -= 2; r8_ = r3;
L_8036910: cyc -= 2; r9 = r4;
L_8036912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1752(void)
{
    REGS();
    switch (pc) {
    case 0x8036918u: goto L_8036918;
    case 0x803691Au: goto L_803691A;
    case 0x803691Cu: goto L_803691C;
    case 0x803691Eu: goto L_803691E;
    case 0x8036920u: goto L_8036920;
    case 0x8036922u: goto L_8036922;
    case 0x8036924u: goto L_8036924;
    case 0x8036926u: goto L_8036926;
    case 0x8036928u: goto L_8036928;
    case 0x803692Au: goto L_803692A;
    case 0x803692Cu: goto L_803692C;
    case 0x803692Eu: goto L_803692E;
    case 0x8036930u: goto L_8036930;
    case 0x8036932u: goto L_8036932;
    case 0x8036934u: goto L_8036934;
    case 0x8036936u: goto L_8036936;
    case 0x8036938u: goto L_8036938;
    case 0x803693Au: goto L_803693A;
    case 0x803693Cu: goto L_803693C;
    case 0x803693Eu: goto L_803693E;
    case 0x8036940u: goto L_8036940;
    case 0x8036942u: goto L_8036942;
    case 0x8036944u: goto L_8036944;
    case 0x8036946u: goto L_8036946;
    case 0x8036948u: goto L_8036948;
    case 0x803694Au: goto L_803694A;
    case 0x803694Cu: goto L_803694C;
    default: goto bad;
    }
L_8036918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803691A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803691C: cyc -= 2; ADDS(r3, r2, 0x0u);
L_803691E: cyc -= 2; ADDS(r3, r3, 0x79u);
L_8036920: cyc -= 2; r0 = rd8(r2 + 15);
L_8036922: cyc -= 2; r4 = rd8(r3 + 0);
L_8036924: cyc -= 2; ADDS(r1, r0, r4);
L_8036926: cyc -= 2; w8(r3 + 0, r1);
L_8036928: cyc -= 2; r4 = rd8(r2 + 15);
L_803692A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803692C: cyc -= 2; r0 = ldrsb(r2 + r0);
L_803692E: cyc -= 2; CMP(r0, 0x0u);
L_8036930: cyc -= 2; if (fn == fv) goto L_803693E;
L_8036932: cyc -= 2; r0 = rd8(r2 + 14);
L_8036934: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8036936: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036938: cyc -= 2; CMN(r1, r0);
L_803693A: cyc -= 2; if (fn == fv) goto L_803694C;
L_803693C: cyc -= 2; goto L_8036948;
L_803693E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8036940: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8036942: cyc -= 2; r1 = rd8(r2 + 14);
L_8036944: cyc -= 2; CMP(r0, r1);
L_8036946: cyc -= 2; if (fz || fn != fv) goto L_803694C;
L_8036948: cyc -= 2; SUBS(r0, 0u, r4);
L_803694A: cyc -= 2; w8(r2 + 15, r0);
L_803694C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803694Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1753(void)
{
    REGS();
    switch (pc) {
    case 0x8036950u: goto L_8036950;
    case 0x8036952u: goto L_8036952;
    case 0x8036954u: goto L_8036954;
    case 0x8036956u: goto L_8036956;
    case 0x8036958u: goto L_8036958;
    case 0x803695Au: goto L_803695A;
    case 0x803695Cu: goto L_803695C;
    case 0x803695Eu: goto L_803695E;
    case 0x8036960u: goto L_8036960;
    case 0x8036962u: goto L_8036962;
    case 0x8036964u: goto L_8036964;
    case 0x8036966u: goto L_8036966;
    case 0x8036968u: goto L_8036968;
    case 0x803696Au: goto L_803696A;
    case 0x803696Cu: goto L_803696C;
    case 0x803696Eu: goto L_803696E;
    case 0x8036970u: goto L_8036970;
    case 0x8036972u: goto L_8036972;
    case 0x8036974u: goto L_8036974;
    case 0x8036976u: goto L_8036976;
    case 0x8036978u: goto L_8036978;
    case 0x803697Au: goto L_803697A;
    case 0x803697Cu: goto L_803697C;
    case 0x803697Eu: goto L_803697E;
    case 0x8036980u: goto L_8036980;
    case 0x8036982u: goto L_8036982;
    case 0x8036984u: goto L_8036984;
    case 0x8036986u: goto L_8036986;
    case 0x8036988u: goto L_8036988;
    case 0x803698Au: goto L_803698A;
    case 0x803698Cu: goto L_803698C;
    case 0x803698Eu: goto L_803698E;
    case 0x8036990u: goto L_8036990;
    case 0x8036992u: goto L_8036992;
    case 0x8036994u: goto L_8036994;
    case 0x8036996u: goto L_8036996;
    case 0x8036998u: goto L_8036998;
    case 0x803699Au: goto L_803699A;
    case 0x803699Cu: goto L_803699C;
    case 0x803699Eu: goto L_803699E;
    case 0x80369A0u: goto L_80369A0;
    case 0x80369A2u: goto L_80369A2;
    case 0x80369A4u: goto L_80369A4;
    case 0x80369A6u: goto L_80369A6;
    case 0x80369A8u: goto L_80369A8;
    case 0x80369AAu: goto L_80369AA;
    case 0x80369ACu: goto L_80369AC;
    case 0x80369AEu: goto L_80369AE;
    case 0x80369B0u: goto L_80369B0;
    case 0x80369B2u: goto L_80369B2;
    case 0x80369B4u: goto L_80369B4;
    case 0x80369B6u: goto L_80369B6;
    case 0x80369B8u: goto L_80369B8;
    case 0x80369BAu: goto L_80369BA;
    case 0x80369BCu: goto L_80369BC;
    case 0x80369BEu: goto L_80369BE;
    case 0x80369C0u: goto L_80369C0;
    case 0x80369C2u: goto L_80369C2;
    case 0x80369C4u: goto L_80369C4;
    case 0x80369C6u: goto L_80369C6;
    case 0x80369C8u: goto L_80369C8;
    case 0x80369CAu: goto L_80369CA;
    case 0x80369CCu: goto L_80369CC;
    case 0x80369CEu: goto L_80369CE;
    case 0x80369D0u: goto L_80369D0;
    case 0x80369D2u: goto L_80369D2;
    case 0x80369D4u: goto L_80369D4;
    case 0x80369D6u: goto L_80369D6;
    case 0x80369D8u: goto L_80369D8;
    case 0x80369DAu: goto L_80369DA;
    case 0x80369DCu: goto L_80369DC;
    case 0x80369DEu: goto L_80369DE;
    case 0x80369E0u: goto L_80369E0;
    case 0x80369E2u: goto L_80369E2;
    case 0x80369E4u: goto L_80369E4;
    case 0x80369E6u: goto L_80369E6;
    case 0x80369E8u: goto L_80369E8;
    case 0x80369EAu: goto L_80369EA;
    case 0x80369ECu: goto L_80369EC;
    case 0x80369EEu: goto L_80369EE;
    case 0x80369F0u: goto L_80369F0;
    case 0x80369F2u: goto L_80369F2;
    case 0x80369F4u: goto L_80369F4;
    case 0x80369F6u: goto L_80369F6;
    case 0x80369F8u: goto L_80369F8;
    case 0x80369FAu: goto L_80369FA;
    case 0x80369FCu: goto L_80369FC;
    case 0x80369FEu: goto L_80369FE;
    case 0x8036A00u: goto L_8036A00;
    case 0x8036A02u: goto L_8036A02;
    case 0x8036A04u: goto L_8036A04;
    case 0x8036A06u: goto L_8036A06;
    case 0x8036A08u: goto L_8036A08;
    case 0x8036A0Au: goto L_8036A0A;
    case 0x8036A0Cu: goto L_8036A0C;
    case 0x8036A0Eu: goto L_8036A0E;
    case 0x8036A10u: goto L_8036A10;
    case 0x8036A12u: goto L_8036A12;
    case 0x8036A14u: goto L_8036A14;
    case 0x8036A16u: goto L_8036A16;
    case 0x8036A18u: goto L_8036A18;
    case 0x8036A1Au: goto L_8036A1A;
    case 0x8036A1Cu: goto L_8036A1C;
    case 0x8036A1Eu: goto L_8036A1E;
    case 0x8036A20u: goto L_8036A20;
    case 0x8036A22u: goto L_8036A22;
    case 0x8036A24u: goto L_8036A24;
    case 0x8036A26u: goto L_8036A26;
    case 0x8036A28u: goto L_8036A28;
    case 0x8036A2Au: goto L_8036A2A;
    case 0x8036A2Cu: goto L_8036A2C;
    case 0x8036A2Eu: goto L_8036A2E;
    case 0x8036A30u: goto L_8036A30;
    case 0x8036A32u: goto L_8036A32;
    case 0x8036A34u: goto L_8036A34;
    case 0x8036A36u: goto L_8036A36;
    case 0x8036A38u: goto L_8036A38;
    case 0x8036A3Au: goto L_8036A3A;
    case 0x8036A3Cu: goto L_8036A3C;
    case 0x8036A3Eu: goto L_8036A3E;
    case 0x8036A40u: goto L_8036A40;
    case 0x8036A42u: goto L_8036A42;
    case 0x8036A44u: goto L_8036A44;
    case 0x8036A46u: goto L_8036A46;
    case 0x8036A48u: goto L_8036A48;
    case 0x8036A4Au: goto L_8036A4A;
    case 0x8036A4Cu: goto L_8036A4C;
    case 0x8036A4Eu: goto L_8036A4E;
    case 0x8036A50u: goto L_8036A50;
    case 0x8036A52u: goto L_8036A52;
    case 0x8036A54u: goto L_8036A54;
    case 0x8036A56u: goto L_8036A56;
    case 0x8036A58u: goto L_8036A58;
    case 0x8036A5Au: goto L_8036A5A;
    case 0x8036A5Cu: goto L_8036A5C;
    case 0x8036A5Eu: goto L_8036A5E;
    case 0x8036A60u: goto L_8036A60;
    case 0x8036A62u: goto L_8036A62;
    case 0x8036A64u: goto L_8036A64;
    case 0x8036A66u: goto L_8036A66;
    case 0x8036A68u: goto L_8036A68;
    case 0x8036A6Au: goto L_8036A6A;
    default: goto bad;
    }
L_8036950: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8036952: cyc -= 2; r7 = r9;
L_8036954: cyc -= 2; r6 = r8_;
L_8036956: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8036958: cyc -= 2; r12 = r1;
L_803695A: cyc -= 2; ADDS(r6, r2, 0x0u);
L_803695C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803695E: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8036960: cyc -= 2; r4 = ldr32(r1 + 0);
L_8036962: cyc -= 2; r2 = ldr32(r4 + 12);
L_8036964: cyc -= 2; r1 = rd8(r4 + 1);
L_8036966: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8036968: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803696A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803696C: cyc -= 2; ADDS(r3, r3, 0xCu);
L_803696E: cyc -= 2; ADDS(r1, r3, r1);
L_8036970: cyc -= 2; r1 = ldr32(r1 + 0);
L_8036972: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8036974: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8036976: cyc -= 2; r0 = rd8(r0 + 0);
L_8036978: cyc -= 2; r1 = rd8(r1 + 0);
L_803697A: cyc -= 2; ADDS(r0, r0, r1);
L_803697C: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_803697E: cyc -= 2; w8(r2 + 0, r0);
L_8036980: cyc -= 2; r0 = rd8(r4 + 1);
L_8036982: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8036984: cyc -= 2; CMP(r0, 0x1u);
L_8036986: cyc -= 2; if (fz) goto L_80369D8;
L_8036988: cyc -= 2; ADDS(r5, r3, 0x0u);
L_803698A: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803698C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803698E: cyc -= 2; r8_ = r0;
L_8036990: cyc -= 2; SUBS(r0, 0u, r6);
L_8036992: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036994: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r7 = (u32)((s32)v >> 24); NZ(r7); }
L_8036996: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036998: cyc -= 2; ADDS(r0, r5, r0);
L_803699A: cyc -= 2; r1 = ldr32(r0 + 0);
L_803699C: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_803699E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80369A0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80369A2: cyc -= 2; ADDS(r0, r5, r0);
L_80369A4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80369A6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80369A8: cyc -= 2; ADDS(r3, r3, 0x7Bu);
L_80369AA: cyc -= 2; r1 = rd8(r1 + 0);
L_80369AC: cyc -= 2; r0 = rd8(r3 + 0);
L_80369AE: cyc -= 2; CMP(r1, r0);
L_80369B0: cyc -= 2; if (fz) goto L_80369CC;
L_80369B2: cyc -= 2; SUBS(r0, r0, r1);
L_80369B4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80369B6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80369B8: cyc -= 2; CMP(r0, 0x0u);
L_80369BA: cyc -= 2; if (fz || fn != fv) goto L_80369C4;
L_80369BC: cyc -= 2; CMP(r0, r8_);
L_80369BE: cyc -= 2; if (fz || fn != fv) goto L_80369CC;
L_80369C0: cyc -= 2; ADDS(r0, r1, r6);
L_80369C2: cyc -= 2; goto L_80369CA;
L_80369C4: cyc -= 2; CMP(r0, r7);
L_80369C6: cyc -= 2; if (fn == fv) goto L_80369CC;
L_80369C8: cyc -= 2; SUBS(r0, r1, r6);
L_80369CA: cyc -= 2; w8(r3 + 0, r0);
L_80369CC: cyc -= 2; r0 = rd8(r4 + 1);
L_80369CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80369D0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80369D2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80369D4: cyc -= 2; CMP(r2, r0);
L_80369D6: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8036996u; goto out; } goto L_8036996; }
L_80369D8: cyc -= 2; r0 = rd8(r4 + 1);
L_80369DA: cyc -= 2; SUBS(r2, r0, 0x1u);
L_80369DC: cyc -= 2; CMP(r2, 0x0u);
L_80369DE: cyc -= 2; if (fz) goto L_8036A64;
L_80369E0: cyc -= 2; r0 = 0x80C8888u;
L_80369E2: cyc -= 2; r9 = r0;
L_80369E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80369E6: cyc -= 2; r8_ = r1;
L_80369E8: cyc -= 2; r1 = r12;
L_80369EA: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_80369EC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = (u32)((s32)v >> 16); NZ(r6); }
L_80369EE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80369F0: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80369F2: cyc -= 2; ADDS(r5, r0, r4);
L_80369F4: cyc -= 2; r7 = 0x80u; NZ(r7);
L_80369F6: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80369F8: cyc -= 2; SUBS(r4, r2, 0x1u);
L_80369FA: cyc -= 2; r0 = ldr32(r5 + 0);
L_80369FC: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80369FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8036A00: cyc -= 2; r1 = r8_;
L_8036A02: cyc -= 2; r0 ^= r1; NZ(r0);
L_8036A04: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036A06: cyc -= 2; r0 = r0 + r9;
L_8036A08: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8036A0A: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8036A0C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8036A0E: cyc -= 2; r14 = 0x806EA12u;
L_8036A10: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8036A13u; pc = t & ~1u; goto out; }
L_8036A12: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036A14: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036A16: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8036A18: cyc -= 2; r14 = 0x806EA1Cu;
L_8036A1A: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8036A1Du; pc = t & ~1u; goto out; }
L_8036A1C: cyc -= 2; r2 = ldr32(r5 + 0);
L_8036A1E: cyc -= 2; r1 = ldr32(r5 + 4);
L_8036A20: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036A22: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8036A24: cyc -= 2; r1 = ldr32(r1 + 44);
L_8036A26: cyc -= 2; ADDS(r1, r1, r0);
L_8036A28: cyc -= 2; w32(r2 + 44, r1);
L_8036A2A: cyc -= 2; r0 = ldr32(r5 + 0);
L_8036A2C: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036A2E: cyc -= 2; r0 = rd8(r0 + 0);
L_8036A30: cyc -= 2; r1 = r8_;
L_8036A32: cyc -= 2; r0 ^= r1; NZ(r0);
L_8036A34: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8036A36: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036A38: cyc -= 2; r0 = r0 + r9;
L_8036A3A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8036A3C: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8036A3E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8036A40: cyc -= 2; r14 = 0x806EA44u;
L_8036A42: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8036A45u; pc = t & ~1u; goto out; }
L_8036A44: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036A46: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036A48: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8036A4A: cyc -= 2; r14 = 0x806EA4Eu;
L_8036A4C: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8036A4Fu; pc = t & ~1u; goto out; }
L_8036A4E: cyc -= 2; r2 = ldr32(r5 + 0);
L_8036A50: cyc -= 2; r1 = ldr32(r5 + 4);
L_8036A52: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036A54: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8036A56: cyc -= 2; r1 = ldr32(r1 + 48);
L_8036A58: cyc -= 2; SUBS(r1, r1, r0);
L_8036A5A: cyc -= 2; w32(r2 + 48, r1);
L_8036A5C: cyc -= 2; SUBS(r5, r5, 0x4u);
L_8036A5E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8036A60: cyc -= 2; CMP(r2, 0x0u);
L_8036A62: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80369F8u; goto out; } goto L_80369F8; }
L_8036A64: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8036A66: cyc -= 2; r8_ = r3;
L_8036A68: cyc -= 2; r9 = r4;
L_8036A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1754(void)
{
    REGS();
    switch (pc) {
    case 0x8036A70u: goto L_8036A70;
    case 0x8036A72u: goto L_8036A72;
    case 0x8036A74u: goto L_8036A74;
    case 0x8036A76u: goto L_8036A76;
    case 0x8036A78u: goto L_8036A78;
    case 0x8036A7Au: goto L_8036A7A;
    case 0x8036A7Cu: goto L_8036A7C;
    case 0x8036A7Eu: goto L_8036A7E;
    case 0x8036A80u: goto L_8036A80;
    case 0x8036A82u: goto L_8036A82;
    case 0x8036A84u: goto L_8036A84;
    case 0x8036A86u: goto L_8036A86;
    case 0x8036A88u: goto L_8036A88;
    case 0x8036A8Au: goto L_8036A8A;
    case 0x8036A8Cu: goto L_8036A8C;
    case 0x8036A8Eu: goto L_8036A8E;
    case 0x8036A90u: goto L_8036A90;
    case 0x8036A92u: goto L_8036A92;
    case 0x8036A94u: goto L_8036A94;
    case 0x8036A96u: goto L_8036A96;
    case 0x8036A98u: goto L_8036A98;
    case 0x8036A9Au: goto L_8036A9A;
    case 0x8036A9Cu: goto L_8036A9C;
    case 0x8036A9Eu: goto L_8036A9E;
    case 0x8036AA0u: goto L_8036AA0;
    case 0x8036AA2u: goto L_8036AA2;
    case 0x8036AA4u: goto L_8036AA4;
    case 0x8036AA6u: goto L_8036AA6;
    case 0x8036AA8u: goto L_8036AA8;
    case 0x8036AAAu: goto L_8036AAA;
    case 0x8036AACu: goto L_8036AAC;
    case 0x8036AAEu: goto L_8036AAE;
    case 0x8036AB0u: goto L_8036AB0;
    case 0x8036AB2u: goto L_8036AB2;
    case 0x8036AB4u: goto L_8036AB4;
    case 0x8036AB6u: goto L_8036AB6;
    case 0x8036AB8u: goto L_8036AB8;
    case 0x8036ABAu: goto L_8036ABA;
    case 0x8036ABCu: goto L_8036ABC;
    case 0x8036ABEu: goto L_8036ABE;
    case 0x8036AC0u: goto L_8036AC0;
    case 0x8036AC2u: goto L_8036AC2;
    case 0x8036AC4u: goto L_8036AC4;
    case 0x8036AC6u: goto L_8036AC6;
    case 0x8036AC8u: goto L_8036AC8;
    case 0x8036ACAu: goto L_8036ACA;
    case 0x8036ACCu: goto L_8036ACC;
    case 0x8036ACEu: goto L_8036ACE;
    case 0x8036AD0u: goto L_8036AD0;
    case 0x8036AD2u: goto L_8036AD2;
    case 0x8036AD4u: goto L_8036AD4;
    case 0x8036AD6u: goto L_8036AD6;
    case 0x8036AD8u: goto L_8036AD8;
    case 0x8036ADAu: goto L_8036ADA;
    case 0x8036ADCu: goto L_8036ADC;
    case 0x8036ADEu: goto L_8036ADE;
    case 0x8036AE0u: goto L_8036AE0;
    case 0x8036AE2u: goto L_8036AE2;
    case 0x8036AE4u: goto L_8036AE4;
    case 0x8036AE6u: goto L_8036AE6;
    case 0x8036AE8u: goto L_8036AE8;
    case 0x8036AEAu: goto L_8036AEA;
    case 0x8036AECu: goto L_8036AEC;
    case 0x8036AEEu: goto L_8036AEE;
    case 0x8036AF0u: goto L_8036AF0;
    case 0x8036AF2u: goto L_8036AF2;
    case 0x8036AF4u: goto L_8036AF4;
    case 0x8036AF6u: goto L_8036AF6;
    case 0x8036AF8u: goto L_8036AF8;
    case 0x8036AFAu: goto L_8036AFA;
    case 0x8036AFCu: goto L_8036AFC;
    case 0x8036AFEu: goto L_8036AFE;
    case 0x8036B00u: goto L_8036B00;
    case 0x8036B02u: goto L_8036B02;
    case 0x8036B04u: goto L_8036B04;
    case 0x8036B06u: goto L_8036B06;
    case 0x8036B08u: goto L_8036B08;
    case 0x8036B0Au: goto L_8036B0A;
    case 0x8036B0Cu: goto L_8036B0C;
    case 0x8036B0Eu: goto L_8036B0E;
    case 0x8036B10u: goto L_8036B10;
    case 0x8036B12u: goto L_8036B12;
    case 0x8036B14u: goto L_8036B14;
    case 0x8036B16u: goto L_8036B16;
    case 0x8036B18u: goto L_8036B18;
    case 0x8036B1Au: goto L_8036B1A;
    case 0x8036B1Cu: goto L_8036B1C;
    case 0x8036B1Eu: goto L_8036B1E;
    case 0x8036B20u: goto L_8036B20;
    case 0x8036B22u: goto L_8036B22;
    case 0x8036B24u: goto L_8036B24;
    case 0x8036B26u: goto L_8036B26;
    case 0x8036B28u: goto L_8036B28;
    case 0x8036B2Au: goto L_8036B2A;
    case 0x8036B2Cu: goto L_8036B2C;
    case 0x8036B2Eu: goto L_8036B2E;
    case 0x8036B30u: goto L_8036B30;
    case 0x8036B32u: goto L_8036B32;
    case 0x8036B34u: goto L_8036B34;
    case 0x8036B36u: goto L_8036B36;
    case 0x8036B38u: goto L_8036B38;
    case 0x8036B3Au: goto L_8036B3A;
    default: goto bad;
    }
L_8036A70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8036A72: cyc -= 2; r7 = r10;
L_8036A74: cyc -= 2; r6 = r9;
L_8036A76: cyc -= 2; r5 = r8_;
L_8036A78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8036A7A: cyc -= 2; r13 -= 12;
L_8036A7C: cyc -= 2; w32(r13 + 0, r1);
L_8036A7E: cyc -= 2; r8_ = r2;
L_8036A80: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036A82: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036A84: cyc -= 2; w32(r13 + 4, r0);
L_8036A86: cyc -= 2; r0 = rd8(r0 + 1);
L_8036A88: cyc -= 2; SUBS(r4, r0, 0x1u);
L_8036A8A: cyc -= 2; CMP(r4, 0x0u);
L_8036A8C: cyc -= 2; if (!fz) goto L_8036A90;
L_8036A8E: cyc -= 2; { pc = 0x8036C00u; goto out; }
L_8036A90: cyc -= 2; r0 = ldr32(r13 + 4);
L_8036A92: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8036A94: cyc -= 2; w32(r13 + 8, r0);
L_8036A96: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_8036A98: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036A9A: cyc -= 2; r10 = r0;
L_8036A9C: cyc -= 2; r1 = r8_;
L_8036A9E: cyc -= 2; CMP(r1, 0x0u);
L_8036AA0: cyc -= 2; if (!fz) { pc = 0x8036B40u; goto out; }
L_8036AA2: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036AA4: cyc -= 2; r2 = ldr32(r13 + 8);
L_8036AA6: cyc -= 2; ADDS(r6, r2, r0);
L_8036AA8: cyc -= 2; r0 = ldr32(r6 + 0);
L_8036AAA: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8036AAC: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8036AAE: cyc -= 2; ADDS(r5, r2, r1);
L_8036AB0: cyc -= 2; r2 = ldr32(r5 + 0);
L_8036AB2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8036AB4: cyc -= 2; r1 = ldrsh(r2 + r3);
L_8036AB6: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8036AB8: cyc -= 2; r2 = ldrsh(r2 + r3);
L_8036ABA: cyc -= 2; r14 = 0x8003ABEu;
L_8036ABC: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8036ABFu; pc = t & ~1u; goto out; }
L_8036ABE: cyc -= 2; r9 = r4;
L_8036AC0: cyc -= 2; r1 = ldr32(r13 + 0);
L_8036AC2: cyc -= 2; CMP(r1, r0);
L_8036AC4: cyc -= 2; if (!fc) goto L_8036AC8;
L_8036AC6: cyc -= 2; { pc = 0x8036BF8u; goto out; }
L_8036AC8: cyc -= 2; r2 = ldr32(r5 + 0);
L_8036ACA: cyc -= 2; r3 = ldr32(r6 + 0);
L_8036ACC: cyc -= 2; r0 = ldr32(r2 + 44);
L_8036ACE: cyc -= 2; r1 = ldr32(r3 + 44);
L_8036AD0: cyc -= 2; SUBS(r0, r0, r1);
L_8036AD2: cyc -= 2; r1 = ldr32(r2 + 48);
L_8036AD4: cyc -= 2; r2 = ldr32(r3 + 48);
L_8036AD6: cyc -= 2; SUBS(r1, r1, r2);
L_8036AD8: cyc -= 2; r14 = 0x8003ADCu;
L_8036ADA: cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8036ADDu; pc = t & ~1u; goto out; }
L_8036ADC: cyc -= 2; r1 = ldr32(r5 + 0);
L_8036ADE: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8036AE0: cyc -= 2; w8(r1 + 0, r0);
L_8036AE2: cyc -= 2; r0 = ldr32(r5 + 0);
L_8036AE4: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036AE6: cyc -= 2; r0 = rd8(r0 + 0);
L_8036AE8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036AEA: cyc -= 2; r2 = 0x80C8888u;
L_8036AEC: cyc -= 2; ADDS(r0, r0, r2);
L_8036AEE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8036AF0: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8036AF2: cyc -= 2; r1 = r10;
L_8036AF4: cyc -= 2; r14 = 0x806EAF8u;
L_8036AF6: cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8036AF9u; pc = t & ~1u; goto out; }
L_8036AF8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036AFA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036AFC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036AFE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8036B00: cyc -= 2; r14 = 0x806EB04u;
L_8036B02: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x8036B05u; pc = t & ~1u; goto out; }
L_8036B04: cyc -= 2; r2 = ldr32(r5 + 0);
L_8036B06: cyc -= 2; r1 = ldr32(r6 + 0);
L_8036B08: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036B0A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8036B0C: cyc -= 2; r1 = ldr32(r1 + 44);
L_8036B0E: cyc -= 2; ADDS(r1, r1, r0);
L_8036B10: cyc -= 2; w32(r2 + 44, r1);
L_8036B12: cyc -= 2; r0 = ldr32(r5 + 0);
L_8036B14: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036B16: cyc -= 2; r0 = rd8(r0 + 0);
L_8036B18: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8036B1A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036B1C: cyc -= 2; r1 = 0x80C8888u;
L_8036B1E: cyc -= 2; ADDS(r0, r0, r1);
L_8036B20: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8036B22: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8036B24: cyc -= 2; r1 = r10;
L_8036B26: cyc -= 2; r14 = 0x806EB2Au;
L_8036B28: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8036B2Bu; pc = t & ~1u; goto out; }
L_8036B2A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036B2C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036B2E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036B30: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8036B32: cyc -= 2; r14 = 0x806EB36u;
L_8036B34: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8036B37u; pc = t & ~1u; goto out; }
L_8036B36: cyc -= 2; r2 = ldr32(r5 + 0);
L_8036B38: cyc -= 2; r1 = ldr32(r6 + 0);
L_8036B3A: cyc -= 2; { pc = 0x8036BEEu; goto out; }
    pc = 0x8036B3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1755(void)
{
    REGS();
    switch (pc) {
    case 0x8036B40u: goto L_8036B40;
    case 0x8036B42u: goto L_8036B42;
    case 0x8036B44u: goto L_8036B44;
    case 0x8036B46u: goto L_8036B46;
    case 0x8036B48u: goto L_8036B48;
    case 0x8036B4Au: goto L_8036B4A;
    case 0x8036B4Cu: goto L_8036B4C;
    case 0x8036B4Eu: goto L_8036B4E;
    case 0x8036B50u: goto L_8036B50;
    case 0x8036B52u: goto L_8036B52;
    case 0x8036B54u: goto L_8036B54;
    case 0x8036B56u: goto L_8036B56;
    case 0x8036B58u: goto L_8036B58;
    case 0x8036B5Au: goto L_8036B5A;
    case 0x8036B5Cu: goto L_8036B5C;
    case 0x8036B5Eu: goto L_8036B5E;
    case 0x8036B60u: goto L_8036B60;
    case 0x8036B62u: goto L_8036B62;
    case 0x8036B64u: goto L_8036B64;
    case 0x8036B66u: goto L_8036B66;
    case 0x8036B68u: goto L_8036B68;
    case 0x8036B6Au: goto L_8036B6A;
    case 0x8036B6Cu: goto L_8036B6C;
    case 0x8036B6Eu: goto L_8036B6E;
    case 0x8036B70u: goto L_8036B70;
    case 0x8036B72u: goto L_8036B72;
    case 0x8036B74u: goto L_8036B74;
    case 0x8036B76u: goto L_8036B76;
    case 0x8036B78u: goto L_8036B78;
    case 0x8036B7Au: goto L_8036B7A;
    case 0x8036B7Cu: goto L_8036B7C;
    case 0x8036B7Eu: goto L_8036B7E;
    case 0x8036B80u: goto L_8036B80;
    case 0x8036B82u: goto L_8036B82;
    case 0x8036B84u: goto L_8036B84;
    case 0x8036B86u: goto L_8036B86;
    case 0x8036B88u: goto L_8036B88;
    case 0x8036B8Au: goto L_8036B8A;
    case 0x8036B8Cu: goto L_8036B8C;
    case 0x8036B8Eu: goto L_8036B8E;
    case 0x8036B90u: goto L_8036B90;
    case 0x8036B92u: goto L_8036B92;
    case 0x8036B94u: goto L_8036B94;
    case 0x8036B96u: goto L_8036B96;
    case 0x8036B98u: goto L_8036B98;
    case 0x8036B9Au: goto L_8036B9A;
    case 0x8036B9Cu: goto L_8036B9C;
    case 0x8036B9Eu: goto L_8036B9E;
    case 0x8036BA0u: goto L_8036BA0;
    case 0x8036BA2u: goto L_8036BA2;
    case 0x8036BA4u: goto L_8036BA4;
    case 0x8036BA6u: goto L_8036BA6;
    case 0x8036BA8u: goto L_8036BA8;
    case 0x8036BAAu: goto L_8036BAA;
    case 0x8036BACu: goto L_8036BAC;
    case 0x8036BAEu: goto L_8036BAE;
    case 0x8036BB0u: goto L_8036BB0;
    case 0x8036BB2u: goto L_8036BB2;
    case 0x8036BB4u: goto L_8036BB4;
    case 0x8036BB6u: goto L_8036BB6;
    case 0x8036BB8u: goto L_8036BB8;
    case 0x8036BBAu: goto L_8036BBA;
    case 0x8036BBCu: goto L_8036BBC;
    case 0x8036BBEu: goto L_8036BBE;
    case 0x8036BC0u: goto L_8036BC0;
    case 0x8036BC2u: goto L_8036BC2;
    case 0x8036BC4u: goto L_8036BC4;
    case 0x8036BC6u: goto L_8036BC6;
    case 0x8036BC8u: goto L_8036BC8;
    case 0x8036BCAu: goto L_8036BCA;
    case 0x8036BCCu: goto L_8036BCC;
    case 0x8036BCEu: goto L_8036BCE;
    case 0x8036BD0u: goto L_8036BD0;
    case 0x8036BD2u: goto L_8036BD2;
    case 0x8036BD4u: goto L_8036BD4;
    case 0x8036BD6u: goto L_8036BD6;
    case 0x8036BD8u: goto L_8036BD8;
    case 0x8036BDAu: goto L_8036BDA;
    case 0x8036BDCu: goto L_8036BDC;
    case 0x8036BDEu: goto L_8036BDE;
    case 0x8036BE0u: goto L_8036BE0;
    case 0x8036BE2u: goto L_8036BE2;
    case 0x8036BE4u: goto L_8036BE4;
    case 0x8036BE6u: goto L_8036BE6;
    case 0x8036BE8u: goto L_8036BE8;
    case 0x8036BEAu: goto L_8036BEA;
    case 0x8036BECu: goto L_8036BEC;
    case 0x8036BEEu: goto L_8036BEE;
    case 0x8036BF0u: goto L_8036BF0;
    case 0x8036BF2u: goto L_8036BF2;
    case 0x8036BF4u: goto L_8036BF4;
    case 0x8036BF6u: goto L_8036BF6;
    case 0x8036BF8u: goto L_8036BF8;
    case 0x8036BFAu: goto L_8036BFA;
    case 0x8036BFCu: goto L_8036BFC;
    case 0x8036BFEu: goto L_8036BFE;
    case 0x8036C00u: goto L_8036C00;
    case 0x8036C02u: goto L_8036C02;
    case 0x8036C04u: goto L_8036C04;
    case 0x8036C06u: goto L_8036C06;
    case 0x8036C08u: goto L_8036C08;
    case 0x8036C0Au: goto L_8036C0A;
    default: goto bad;
    }
L_8036B40: cyc -= 2; SUBS(r2, r4, 0x1u);
L_8036B42: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036B44: cyc -= 2; r3 = ldr32(r13 + 8);
L_8036B46: cyc -= 2; ADDS(r0, r3, r0);
L_8036B48: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036B4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8036B4C: cyc -= 2; ADDS(r5, r5, 0x7Bu);
L_8036B4E: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8036B50: cyc -= 2; ADDS(r0, r3, r1);
L_8036B52: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036B54: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036B56: cyc -= 2; r4 = rd8(r5 + 0);
L_8036B58: cyc -= 2; r3 = rd8(r0 + 0);
L_8036B5A: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8036B5C: cyc -= 2; r6 = ldr32(r13 + 4);
L_8036B5E: cyc -= 2; ADDS(r6, r6, 0xCu);
L_8036B60: cyc -= 2; r9 = r2;
L_8036B62: cyc -= 2; CMP(r4, r3);
L_8036B64: cyc -= 2; if (fz) goto L_8036B8E;
L_8036B66: cyc -= 2; SUBS(r0, r3, r4);
L_8036B68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036B6A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8036B6C: cyc -= 2; CMP(r1, 0x0u);
L_8036B6E: cyc -= 2; if (fz || fn != fv) goto L_8036B7E;
L_8036B70: cyc -= 2; r2 = r8_;
L_8036B72: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036B74: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8036B76: cyc -= 2; CMP(r1, r0);
L_8036B78: cyc -= 2; if (fz || fn != fv) goto L_8036B8E;
L_8036B7A: cyc -= 2; SUBS(r0, r3, r2);
L_8036B7C: cyc -= 2; goto L_8036B8C;
L_8036B7E: cyc -= 2; r2 = r8_;
L_8036B80: cyc -= 2; SUBS(r0, 0u, r2);
L_8036B82: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036B84: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8036B86: cyc -= 2; CMP(r1, r0);
L_8036B88: cyc -= 2; if (fn == fv) goto L_8036B8E;
L_8036B8A: cyc -= 2; ADDS(r0, r3, r2);
L_8036B8C: cyc -= 2; w8(r5 + 0, r0);
L_8036B8E: cyc -= 2; r3 = r9;
L_8036B90: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_8036B92: cyc -= 2; ADDS(r4, r6, r4);
L_8036B94: cyc -= 2; r0 = ldr32(r4 + 0);
L_8036B96: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036B98: cyc -= 2; r0 = rd8(r0 + 0);
L_8036B9A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036B9C: cyc -= 2; r1 = 0x80C8888u;
L_8036B9E: cyc -= 2; ADDS(r0, r0, r1);
L_8036BA0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8036BA2: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8036BA4: cyc -= 2; r1 = r10;
L_8036BA6: cyc -= 2; r14 = 0x806EBAAu;
L_8036BA8: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8036BABu; pc = t & ~1u; goto out; }
L_8036BAA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036BAC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036BAE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036BB0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8036BB2: cyc -= 2; r14 = 0x806EBB6u;
L_8036BB4: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8036BB7u; pc = t & ~1u; goto out; }
L_8036BB6: cyc -= 2; r2 = ldr32(r4 + 0);
L_8036BB8: cyc -= 2; ADDS(r5, r6, r7);
L_8036BBA: cyc -= 2; r1 = ldr32(r5 + 0);
L_8036BBC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036BBE: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8036BC0: cyc -= 2; r1 = ldr32(r1 + 44);
L_8036BC2: cyc -= 2; ADDS(r1, r1, r0);
L_8036BC4: cyc -= 2; w32(r2 + 44, r1);
L_8036BC6: cyc -= 2; r0 = ldr32(r4 + 0);
L_8036BC8: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8036BCA: cyc -= 2; r0 = rd8(r0 + 0);
L_8036BCC: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8036BCE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036BD0: cyc -= 2; r3 = 0x80C8888u;
L_8036BD2: cyc -= 2; ADDS(r0, r0, r3);
L_8036BD4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8036BD6: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8036BD8: cyc -= 2; r1 = r10;
L_8036BDA: cyc -= 2; r14 = 0x806EBDEu;
L_8036BDC: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8036BDFu; pc = t & ~1u; goto out; }
L_8036BDE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036BE0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8036BE2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8036BE4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8036BE6: cyc -= 2; r14 = 0x806EBEAu;
L_8036BE8: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8036BEBu; pc = t & ~1u; goto out; }
L_8036BEA: cyc -= 2; r2 = ldr32(r4 + 0);
L_8036BEC: cyc -= 2; r1 = ldr32(r5 + 0);
L_8036BEE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8036BF0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8036BF2: cyc -= 2; r1 = ldr32(r1 + 48);
L_8036BF4: cyc -= 2; SUBS(r1, r1, r0);
L_8036BF6: cyc -= 2; w32(r2 + 48, r1);
L_8036BF8: cyc -= 2; r4 = r9;
L_8036BFA: cyc -= 2; CMP(r4, 0x0u);
L_8036BFC: cyc -= 2; if (fz) goto L_8036C00;
L_8036BFE: cyc -= 2; { pc = 0x8036A9Cu; goto out; }
L_8036C00: cyc -= 2; r13 += 12;
L_8036C02: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8036C04: cyc -= 2; r8_ = r3;
L_8036C06: cyc -= 2; r9 = r4;
L_8036C08: cyc -= 2; r10 = r5;
L_8036C0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036C0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1756(void)
{
    REGS();
    switch (pc) {
    case 0x8036C10u: goto L_8036C10;
    case 0x8036C12u: goto L_8036C12;
    case 0x8036C14u: goto L_8036C14;
    case 0x8036C16u: goto L_8036C16;
    case 0x8036C18u: goto L_8036C18;
    case 0x8036C1Au: goto L_8036C1A;
    case 0x8036C1Cu: goto L_8036C1C;
    case 0x8036C1Eu: goto L_8036C1E;
    case 0x8036C20u: goto L_8036C20;
    case 0x8036C22u: goto L_8036C22;
    case 0x8036C24u: goto L_8036C24;
    case 0x8036C26u: goto L_8036C26;
    case 0x8036C28u: goto L_8036C28;
    case 0x8036C2Au: goto L_8036C2A;
    case 0x8036C2Cu: goto L_8036C2C;
    case 0x8036C2Eu: goto L_8036C2E;
    case 0x8036C30u: goto L_8036C30;
    case 0x8036C32u: goto L_8036C32;
    case 0x8036C34u: goto L_8036C34;
    case 0x8036C36u: goto L_8036C36;
    case 0x8036C38u: goto L_8036C38;
    case 0x8036C3Au: goto L_8036C3A;
    case 0x8036C3Cu: goto L_8036C3C;
    case 0x8036C3Eu: goto L_8036C3E;
    case 0x8036C40u: goto L_8036C40;
    case 0x8036C42u: goto L_8036C42;
    case 0x8036C44u: goto L_8036C44;
    case 0x8036C46u: goto L_8036C46;
    case 0x8036C48u: goto L_8036C48;
    case 0x8036C4Au: goto L_8036C4A;
    case 0x8036C4Cu: goto L_8036C4C;
    case 0x8036C4Eu: goto L_8036C4E;
    case 0x8036C50u: goto L_8036C50;
    case 0x8036C52u: goto L_8036C52;
    case 0x8036C54u: goto L_8036C54;
    case 0x8036C56u: goto L_8036C56;
    case 0x8036C58u: goto L_8036C58;
    case 0x8036C5Au: goto L_8036C5A;
    case 0x8036C5Cu: goto L_8036C5C;
    case 0x8036C5Eu: goto L_8036C5E;
    case 0x8036C60u: goto L_8036C60;
    case 0x8036C62u: goto L_8036C62;
    case 0x8036C64u: goto L_8036C64;
    case 0x8036C66u: goto L_8036C66;
    case 0x8036C68u: goto L_8036C68;
    case 0x8036C6Au: goto L_8036C6A;
    case 0x8036C6Cu: goto L_8036C6C;
    case 0x8036C6Eu: goto L_8036C6E;
    case 0x8036C70u: goto L_8036C70;
    case 0x8036C72u: goto L_8036C72;
    case 0x8036C74u: goto L_8036C74;
    case 0x8036C76u: goto L_8036C76;
    case 0x8036C78u: goto L_8036C78;
    case 0x8036C7Au: goto L_8036C7A;
    default: goto bad;
    }
L_8036C10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8036C12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036C14: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036C16: cyc -= 2; r2 = rd8(r0 + 0);
L_8036C18: cyc -= 2; CMP(r2, 0x4u);
L_8036C1A: cyc -= 2; if (!fz) goto L_8036C5C;
L_8036C1C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8036C1E: cyc -= 2; ADDS(r3, r3, 0x81u);
L_8036C20: cyc -= 2; r0 = rd8(r3 + 0);
L_8036C22: cyc -= 2; CMP(r0, 0xFFu);
L_8036C24: cyc -= 2; if (fz) goto L_8036C5C;
L_8036C26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8036C28: cyc -= 2; w8(r4 + 13, r2);
L_8036C2A: cyc -= 2; w8(r4 + 11, r1);
L_8036C2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036C2E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8036C30: cyc -= 2; w8(r0 + 0, r1);
L_8036C32: cyc -= 2; r1 = 0x80CE850u;
L_8036C34: cyc -= 2; r0 = rd8(r3 + 0);
L_8036C36: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036C38: cyc -= 2; ADDS(r0, r0, r1);
L_8036C3A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036C3C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8036C3E: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_8036C40: cyc -= 2; r1 = rd8(r2 + 0);
L_8036C42: cyc -= 2; ADDS(r0, r0, r1);
L_8036C44: cyc -= 2; r0 = rd8(r0 + 0);
L_8036C46: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036C48: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8036C4A: cyc -= 2; w8(r1 + 0, r0);
L_8036C4C: cyc -= 2; r0 = rd8(r2 + 0);
L_8036C4E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8036C50: cyc -= 2; w8(r2 + 0, r0);
L_8036C52: cyc -= 2; r0 = rd8(r1 + 0);
L_8036C54: cyc -= 2; CMP(r0, 0x5u);
L_8036C56: cyc -= 2; if (!fz) { pc = 0x8036CC2u; goto out; }
L_8036C58: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8036C5A: cyc -= 2; w8(r3 + 0, r0);
L_8036C5C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8036C5E: cyc -= 2; w8(r4 + 13, r0);
L_8036C60: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8036C62: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_8036C64: cyc -= 2; r1 = rd8(r2 + 0);
L_8036C66: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8036C68: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8036C6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8036C6C: cyc -= 2; CMP(r0, 0x0u);
L_8036C6E: cyc -= 2; if (fz) { pc = 0x8036C94u; goto out; }
L_8036C70: cyc -= 2; r1 = rd8(r2 + 0);
L_8036C72: cyc -= 2; CMP(r1, 0x1u);
L_8036C74: cyc -= 2; if (fz) { pc = 0x8036C80u; goto out; }
L_8036C76: cyc -= 2; CMP(r1, 0x3u);
L_8036C78: cyc -= 2; if (fz) { pc = 0x8036C8Au; goto out; }
L_8036C7A: cyc -= 2; { pc = 0x8036CC2u; goto out; }
    pc = 0x8036C7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1757(void)
{
    REGS();
    switch (pc) {
    case 0x8036C80u: goto L_8036C80;
    case 0x8036C82u: goto L_8036C82;
    case 0x8036C84u: goto L_8036C84;
    case 0x8036C86u: goto L_8036C86;
    case 0x8036C88u: goto L_8036C88;
    case 0x8036C8Au: goto L_8036C8A;
    case 0x8036C8Cu: goto L_8036C8C;
    case 0x8036C8Eu: goto L_8036C8E;
    case 0x8036C90u: goto L_8036C90;
    case 0x8036C92u: goto L_8036C92;
    case 0x8036C94u: goto L_8036C94;
    case 0x8036C96u: goto L_8036C96;
    case 0x8036C98u: goto L_8036C98;
    case 0x8036C9Au: goto L_8036C9A;
    case 0x8036C9Cu: goto L_8036C9C;
    case 0x8036C9Eu: goto L_8036C9E;
    case 0x8036CA0u: goto L_8036CA0;
    case 0x8036CA2u: goto L_8036CA2;
    case 0x8036CA4u: goto L_8036CA4;
    case 0x8036CA6u: goto L_8036CA6;
    case 0x8036CA8u: goto L_8036CA8;
    default: goto bad;
    }
L_8036C80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036C82: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8036C84: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8036C86: cyc -= 2; w8(r1 + 0, r0);
L_8036C88: cyc -= 2; { pc = 0x8036CC2u; goto out; }
L_8036C8A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036C8C: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8036C8E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8036C90: cyc -= 2; w8(r1 + 0, r0);
L_8036C92: cyc -= 2; { pc = 0x8036CC2u; goto out; }
L_8036C94: cyc -= 2; r0 = 0x2034350u;
L_8036C96: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8036C98: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8036C9A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036C9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036C9E: cyc -= 2; CMP(r1, r0);
L_8036CA0: cyc -= 2; if (fz) { pc = 0x8036CB0u; goto out; }
L_8036CA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036CA4: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8036CA6: cyc -= 2; w8(r0 + 0, r3);
L_8036CA8: cyc -= 2; { pc = 0x8036CC2u; goto out; }
    pc = 0x8036CAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1758(void)
{
    REGS();
    switch (pc) {
    case 0x8036CB0u: goto L_8036CB0;
    case 0x8036CB2u: goto L_8036CB2;
    case 0x8036CB4u: goto L_8036CB4;
    case 0x8036CB6u: goto L_8036CB6;
    case 0x8036CB8u: goto L_8036CB8;
    case 0x8036CBAu: goto L_8036CBA;
    case 0x8036CBCu: goto L_8036CBC;
    case 0x8036CBEu: goto L_8036CBE;
    case 0x8036CC0u: goto L_8036CC0;
    case 0x8036CC2u: goto L_8036CC2;
    default: goto bad;
    }
L_8036CB0: cyc -= 2; r0 = 0x80CE838u;
L_8036CB2: cyc -= 2; r14 = 0x8001CB6u;
L_8036CB4: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x8036CB7u; pc = t & ~1u; goto out; }
L_8036CB6: cyc -= 2; r1 = 0x80CE83Cu;
L_8036CB8: cyc -= 2; ADDS(r0, r0, r1);
L_8036CBA: cyc -= 2; r1 = rd8(r0 + 0);
L_8036CBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036CBE: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8036CC0: cyc -= 2; w8(r0 + 0, r1);
L_8036CC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036CC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1759(void)
{
    REGS();
    switch (pc) {
    case 0x8036CCCu: goto L_8036CCC;
    case 0x8036CCEu: goto L_8036CCE;
    case 0x8036CD0u: goto L_8036CD0;
    case 0x8036CD2u: goto L_8036CD2;
    case 0x8036CD4u: goto L_8036CD4;
    case 0x8036CD6u: goto L_8036CD6;
    case 0x8036CD8u: goto L_8036CD8;
    case 0x8036CDAu: goto L_8036CDA;
    case 0x8036CDCu: goto L_8036CDC;
    case 0x8036CDEu: goto L_8036CDE;
    case 0x8036CE0u: goto L_8036CE0;
    case 0x8036CE2u: goto L_8036CE2;
    case 0x8036CE4u: goto L_8036CE4;
    case 0x8036CE6u: goto L_8036CE6;
    case 0x8036CE8u: goto L_8036CE8;
    case 0x8036CEAu: goto L_8036CEA;
    case 0x8036CECu: goto L_8036CEC;
    case 0x8036CEEu: goto L_8036CEE;
    case 0x8036CF0u: goto L_8036CF0;
    case 0x8036CF2u: goto L_8036CF2;
    case 0x8036CF4u: goto L_8036CF4;
    case 0x8036CF6u: goto L_8036CF6;
    case 0x8036CF8u: goto L_8036CF8;
    case 0x8036CFAu: goto L_8036CFA;
    case 0x8036CFCu: goto L_8036CFC;
    case 0x8036CFEu: goto L_8036CFE;
    case 0x8036D00u: goto L_8036D00;
    case 0x8036D02u: goto L_8036D02;
    case 0x8036D04u: goto L_8036D04;
    case 0x8036D06u: goto L_8036D06;
    case 0x8036D08u: goto L_8036D08;
    case 0x8036D0Au: goto L_8036D0A;
    case 0x8036D0Cu: goto L_8036D0C;
    case 0x8036D0Eu: goto L_8036D0E;
    case 0x8036D10u: goto L_8036D10;
    case 0x8036D12u: goto L_8036D12;
    case 0x8036D14u: goto L_8036D14;
    default: goto bad;
    }
L_8036CCC: cyc -= 2; r12 = r0;
L_8036CCE: cyc -= 2; r1 = r12;
L_8036CD0: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8036CD2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8036CD4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036CD6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036CD8: cyc -= 2; w16(r1 + 0, r0);
L_8036CDA: cyc -= 2; r2 = r12;
L_8036CDC: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8036CDE: cyc -= 2; r1 = ldr32(r2 + 0);
L_8036CE0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8036CE2: cyc -= 2; w8(r1 + 0, r0);
L_8036CE4: cyc -= 2; r1 = ldr32(r2 + 0);
L_8036CE6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8036CE8: cyc -= 2; w8(r1 + 4, r0);
L_8036CEA: cyc -= 2; r0 = r12;
L_8036CEC: cyc -= 2; w8(r0 + 13, r3);
L_8036CEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8036CF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8036CF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036CF4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8036CF6: cyc -= 2; w8(r4 + 13, r1);
L_8036CF8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8036CFA: cyc -= 2; w16(r4 + 36, r0);
L_8036CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036CFE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036D00: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036D02: cyc -= 2; w8(r0 + 0, r1);
L_8036D04: cyc -= 2; r0 = 0x80CE860u;
L_8036D06: cyc -= 2; r14 = 0x8001D0Au;
L_8036D08: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x8036D0Bu; pc = t & ~1u; goto out; }
L_8036D0A: cyc -= 2; r1 = 0x80CE864u;
L_8036D0C: cyc -= 2; ADDS(r0, r0, r1);
L_8036D0E: cyc -= 2; r0 = rd8(r0 + 0);
L_8036D10: cyc -= 2; ADDS(r4, r4, 0x79u);
L_8036D12: cyc -= 2; w8(r4 + 0, r0);
L_8036D14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036D16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1760(void)
{
    REGS();
    switch (pc) {
    case 0x8036D20u: goto L_8036D20;
    case 0x8036D22u: goto L_8036D22;
    case 0x8036D24u: goto L_8036D24;
    case 0x8036D26u: goto L_8036D26;
    case 0x8036D28u: goto L_8036D28;
    case 0x8036D2Au: goto L_8036D2A;
    case 0x8036D2Cu: goto L_8036D2C;
    case 0x8036D2Eu: goto L_8036D2E;
    case 0x8036D30u: goto L_8036D30;
    case 0x8036D32u: goto L_8036D32;
    case 0x8036D34u: goto L_8036D34;
    case 0x8036D36u: goto L_8036D36;
    case 0x8036D38u: goto L_8036D38;
    case 0x8036D3Au: goto L_8036D3A;
    case 0x8036D3Cu: goto L_8036D3C;
    case 0x8036D3Eu: goto L_8036D3E;
    case 0x8036D40u: goto L_8036D40;
    case 0x8036D42u: goto L_8036D42;
    case 0x8036D44u: goto L_8036D44;
    case 0x8036D46u: goto L_8036D46;
    case 0x8036D48u: goto L_8036D48;
    case 0x8036D4Au: goto L_8036D4A;
    case 0x8036D4Cu: goto L_8036D4C;
    case 0x8036D4Eu: goto L_8036D4E;
    default: goto bad;
    }
L_8036D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8036D22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036D24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036D26: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8036D28: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8036D2A: cyc -= 2; w8(r1 + 0, r0);
L_8036D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036D2E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036D30: cyc -= 2; r0 = rd8(r0 + 0);
L_8036D32: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8036D34: cyc -= 2; r2 &= r0; NZ(r2);
L_8036D36: cyc -= 2; CMP(r2, 0x0u);
L_8036D38: cyc -= 2; if (!fz) { pc = 0x8036D70u; goto out; }
L_8036D3A: cyc -= 2; r0 = 0x2034350u;
L_8036D3C: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8036D3E: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8036D40: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036D42: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036D44: cyc -= 2; CMP(r1, r0);
L_8036D46: cyc -= 2; if (fz) { pc = 0x8036D54u; goto out; }
L_8036D48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036D4A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8036D4C: cyc -= 2; w8(r0 + 0, r2);
L_8036D4E: cyc -= 2; { pc = 0x8036D78u; goto out; }
    pc = 0x8036D50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1761(void)
{
    REGS();
    switch (pc) {
    case 0x8036D54u: goto L_8036D54;
    case 0x8036D56u: goto L_8036D56;
    case 0x8036D58u: goto L_8036D58;
    case 0x8036D5Au: goto L_8036D5A;
    case 0x8036D5Cu: goto L_8036D5C;
    case 0x8036D5Eu: goto L_8036D5E;
    case 0x8036D60u: goto L_8036D60;
    case 0x8036D62u: goto L_8036D62;
    case 0x8036D64u: goto L_8036D64;
    case 0x8036D66u: goto L_8036D66;
    default: goto bad;
    }
L_8036D54: cyc -= 2; r0 = 0x80CE868u;
L_8036D56: cyc -= 2; r14 = 0x8001D5Au;
L_8036D58: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8036D5Bu; pc = t & ~1u; goto out; }
L_8036D5A: cyc -= 2; r1 = 0x80CE86Bu;
L_8036D5C: cyc -= 2; ADDS(r0, r0, r1);
L_8036D5E: cyc -= 2; r1 = rd8(r0 + 0);
L_8036D60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036D62: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8036D64: cyc -= 2; w8(r0 + 0, r1);
L_8036D66: cyc -= 2; { pc = 0x8036D78u; goto out; }
    pc = 0x8036D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1762(void)
{
    REGS();
    switch (pc) {
    case 0x8036D70u: goto L_8036D70;
    case 0x8036D72u: goto L_8036D72;
    case 0x8036D74u: goto L_8036D74;
    case 0x8036D76u: goto L_8036D76;
    case 0x8036D78u: goto L_8036D78;
    case 0x8036D7Au: goto L_8036D7A;
    case 0x8036D7Cu: goto L_8036D7C;
    case 0x8036D7Eu: goto L_8036D7E;
    case 0x8036D80u: goto L_8036D80;
    case 0x8036D82u: goto L_8036D82;
    case 0x8036D84u: goto L_8036D84;
    case 0x8036D86u: goto L_8036D86;
    case 0x8036D88u: goto L_8036D88;
    case 0x8036D8Au: goto L_8036D8A;
    case 0x8036D8Cu: goto L_8036D8C;
    case 0x8036D8Eu: goto L_8036D8E;
    case 0x8036D90u: goto L_8036D90;
    case 0x8036D92u: goto L_8036D92;
    case 0x8036D94u: goto L_8036D94;
    case 0x8036D96u: goto L_8036D96;
    case 0x8036D98u: goto L_8036D98;
    case 0x8036D9Au: goto L_8036D9A;
    case 0x8036D9Cu: goto L_8036D9C;
    case 0x8036D9Eu: goto L_8036D9E;
    case 0x8036DA0u: goto L_8036DA0;
    case 0x8036DA2u: goto L_8036DA2;
    case 0x8036DA4u: goto L_8036DA4;
    case 0x8036DA6u: goto L_8036DA6;
    case 0x8036DA8u: goto L_8036DA8;
    case 0x8036DAAu: goto L_8036DAA;
    case 0x8036DACu: goto L_8036DAC;
    case 0x8036DAEu: goto L_8036DAE;
    case 0x8036DB0u: goto L_8036DB0;
    case 0x8036DB2u: goto L_8036DB2;
    case 0x8036DB4u: goto L_8036DB4;
    case 0x8036DB6u: goto L_8036DB6;
    case 0x8036DB8u: goto L_8036DB8;
    case 0x8036DBAu: goto L_8036DBA;
    case 0x8036DBCu: goto L_8036DBC;
    case 0x8036DBEu: goto L_8036DBE;
    case 0x8036DC0u: goto L_8036DC0;
    case 0x8036DC2u: goto L_8036DC2;
    case 0x8036DC4u: goto L_8036DC4;
    case 0x8036DC6u: goto L_8036DC6;
    case 0x8036DC8u: goto L_8036DC8;
    case 0x8036DCAu: goto L_8036DCA;
    case 0x8036DCCu: goto L_8036DCC;
    case 0x8036DCEu: goto L_8036DCE;
    case 0x8036DD0u: goto L_8036DD0;
    case 0x8036DD2u: goto L_8036DD2;
    case 0x8036DD4u: goto L_8036DD4;
    case 0x8036DD6u: goto L_8036DD6;
    case 0x8036DD8u: goto L_8036DD8;
    case 0x8036DDAu: goto L_8036DDA;
    case 0x8036DDCu: goto L_8036DDC;
    case 0x8036DDEu: goto L_8036DDE;
    case 0x8036DE0u: goto L_8036DE0;
    case 0x8036DE2u: goto L_8036DE2;
    case 0x8036DE4u: goto L_8036DE4;
    case 0x8036DE6u: goto L_8036DE6;
    case 0x8036DE8u: goto L_8036DE8;
    case 0x8036DEAu: goto L_8036DEA;
    case 0x8036DECu: goto L_8036DEC;
    case 0x8036DEEu: goto L_8036DEE;
    case 0x8036DF0u: goto L_8036DF0;
    case 0x8036DF2u: goto L_8036DF2;
    case 0x8036DF4u: goto L_8036DF4;
    case 0x8036DF6u: goto L_8036DF6;
    case 0x8036DF8u: goto L_8036DF8;
    case 0x8036DFAu: goto L_8036DFA;
    case 0x8036DFCu: goto L_8036DFC;
    case 0x8036DFEu: goto L_8036DFE;
    case 0x8036E00u: goto L_8036E00;
    default: goto bad;
    }
L_8036D70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036D72: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8036D74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8036D76: cyc -= 2; w8(r1 + 0, r0);
L_8036D78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036D7A: cyc -= 2; r14 = 0x8035D7Eu;
L_8036D7C: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8036D7Fu; pc = t & ~1u; goto out; }
L_8036D7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8036D80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8036D82: cyc -= 2; r7 = r9;
L_8036D84: cyc -= 2; r6 = r8_;
L_8036D86: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8036D88: cyc -= 2; r13 -= 4;
L_8036D8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036D8C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8036D8E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8036D90: cyc -= 2; w8(r4 + 13, r0);
L_8036D92: cyc -= 2; w8(r4 + 11, r2);
L_8036D94: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8036D96: cyc -= 2; ADDS(r7, r7, 0x81u);
L_8036D98: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8036D9A: cyc -= 2; w8(r7 + 0, r0);
L_8036D9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036D9E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8036DA0: cyc -= 2; w8(r0 + 0, r2);
L_8036DA2: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8036DA4: cyc -= 2; ADDS(r6, r6, 0x84u);
L_8036DA6: cyc -= 2; r0 = ldr32(r6 + 0);
L_8036DA8: cyc -= 2; w8(r0 + 2, r2);
L_8036DAA: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8036DAC: cyc -= 2; ADDS(r0, r0, r4);
L_8036DAE: cyc -= 2; r8_ = r0;
L_8036DB0: cyc -= 2; r5 = rd8(r0 + 0);
L_8036DB2: cyc -= 2; CMP(r5, 0x0u);
L_8036DB4: cyc -= 2; if (!fz) goto L_8036DBE;
L_8036DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036DB8: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8036DBA: cyc -= 2; w8(r0 + 0, r2);
L_8036DBC: cyc -= 2; { pc = 0x8036E80u; goto out; }
L_8036DBE: cyc -= 2; CMP(r5, 0x4u);
L_8036DC0: cyc -= 2; if (!fz) { pc = 0x8036E4Cu; goto out; }
L_8036DC2: cyc -= 2; w32(r13 + 0, r2);
L_8036DC4: cyc -= 2; r14 = 0x8000DC8u;
L_8036DC6: cyc -= 2; { u32 t = r14 + 208; r14 = 0x8036DC9u; pc = t & ~1u; goto out; }
L_8036DC8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8036DCA: cyc -= 2; r9 = r1;
L_8036DCC: cyc -= 2; r0 &= r1; NZ(r0);
L_8036DCE: cyc -= 2; r2 = ldr32(r13 + 0);
L_8036DD0: cyc -= 2; CMP(r0, 0x0u);
L_8036DD2: cyc -= 2; if (fz) goto L_8036DE2;
L_8036DD4: cyc -= 2; r0 = 0x2034350u;
L_8036DD6: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8036DD8: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8036DDA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036DDC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8036DDE: cyc -= 2; CMP(r1, r0);
L_8036DE0: cyc -= 2; if (fz) { pc = 0x8036E0Cu; goto out; }
L_8036DE2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8036DE4: cyc -= 2; w8(r4 + 13, r0);
L_8036DE6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8036DE8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036DEA: cyc -= 2; w16(r4 + 36, r0);
L_8036DEC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8036DEE: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8036DF0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8036DF2: cyc -= 2; w8(r1 + 0, r0);
L_8036DF4: cyc -= 2; w16(r4 + 42, r2);
L_8036DF6: cyc -= 2; r0 = ldr32(r6 + 0);
L_8036DF8: cyc -= 2; w8(r0 + 0, r5);
L_8036DFA: cyc -= 2; r0 = 0x159u;
L_8036DFC: cyc -= 2; r14 = 0x80A1E00u;
L_8036DFE: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8036E01u; pc = t & ~1u; goto out; }
L_8036E00: cyc -= 2; { pc = 0x8036E80u; goto out; }
    pc = 0x8036E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

