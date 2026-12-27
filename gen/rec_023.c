#include "rec.h"

void rec_7197(void)
{
    REGS();
    switch (pc) {
    case 0x8086378u: goto L_8086378;
    case 0x808637Au: goto L_808637A;
    case 0x808637Cu: goto L_808637C;
    case 0x808637Eu: goto L_808637E;
    case 0x8086380u: goto L_8086380;
    case 0x8086382u: goto L_8086382;
    case 0x8086384u: goto L_8086384;
    case 0x8086386u: goto L_8086386;
    case 0x8086388u: goto L_8086388;
    case 0x808638Au: goto L_808638A;
    case 0x808638Cu: goto L_808638C;
    case 0x808638Eu: goto L_808638E;
    case 0x8086390u: goto L_8086390;
    case 0x8086392u: goto L_8086392;
    case 0x8086394u: goto L_8086394;
    case 0x8086396u: goto L_8086396;
    case 0x8086398u: goto L_8086398;
    case 0x808639Au: goto L_808639A;
    case 0x808639Cu: goto L_808639C;
    case 0x808639Eu: goto L_808639E;
    case 0x80863A0u: goto L_80863A0;
    case 0x80863A2u: goto L_80863A2;
    case 0x80863A4u: goto L_80863A4;
    case 0x80863A6u: goto L_80863A6;
    case 0x80863A8u: goto L_80863A8;
    case 0x80863AAu: goto L_80863AA;
    case 0x80863ACu: goto L_80863AC;
    case 0x80863AEu: goto L_80863AE;
    case 0x80863B0u: goto L_80863B0;
    default: goto bad;
    }
L_8086378: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808637A: cyc -= 2; w8(r4 + 14, r0);
L_808637C: cyc -= 2; r0 = rd8(r4 + 14);
L_808637E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8086382: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086384: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8086386: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8086388: cyc -= 2; w32(r5 + 20, r0);
L_808638A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808638C: cyc -= 2; r14 = 0x8085390u;
L_808638E: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8086391u; pc = t & ~1u; goto out; }
L_8086390: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8086392: cyc -= 2; CMP(r0, 0x0u);
L_8086394: cyc -= 2; if (!fz) goto L_808639E;
L_8086396: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086398: cyc -= 2; w8(r4 + 14, r0);
L_808639A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808639C: cyc -= 2; w32(r5 + 20, r0);
L_808639E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80863A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80863A2: cyc -= 2; r2 = 0x811FE0Cu;
L_80863A4: cyc -= 2; r1 = rd8(r0 + 12);
L_80863A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80863A8: cyc -= 2; ADDS(r1, r1, r2);
L_80863AA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80863AC: cyc -= 2; r14 = 0x80003B0u;
L_80863AE: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80863B1u; pc = t & ~1u; goto out; }
L_80863B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80863B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7198(void)
{
    REGS();
    switch (pc) {
    case 0x80863B8u: goto L_80863B8;
    case 0x80863BAu: goto L_80863BA;
    case 0x80863BCu: goto L_80863BC;
    case 0x80863BEu: goto L_80863BE;
    case 0x80863C0u: goto L_80863C0;
    case 0x80863C2u: goto L_80863C2;
    case 0x80863C4u: goto L_80863C4;
    case 0x80863C6u: goto L_80863C6;
    case 0x80863C8u: goto L_80863C8;
    case 0x80863CAu: goto L_80863CA;
    case 0x80863CCu: goto L_80863CC;
    case 0x80863CEu: goto L_80863CE;
    case 0x80863D0u: goto L_80863D0;
    case 0x80863D2u: goto L_80863D2;
    case 0x80863D4u: goto L_80863D4;
    case 0x80863D6u: goto L_80863D6;
    case 0x80863D8u: goto L_80863D8;
    case 0x80863DAu: goto L_80863DA;
    case 0x80863DCu: goto L_80863DC;
    case 0x80863DEu: goto L_80863DE;
    case 0x80863E0u: goto L_80863E0;
    case 0x80863E2u: goto L_80863E2;
    case 0x80863E4u: goto L_80863E4;
    case 0x80863E6u: goto L_80863E6;
    case 0x80863E8u: goto L_80863E8;
    case 0x80863EAu: goto L_80863EA;
    case 0x80863ECu: goto L_80863EC;
    case 0x80863EEu: goto L_80863EE;
    case 0x80863F0u: goto L_80863F0;
    case 0x80863F2u: goto L_80863F2;
    case 0x80863F4u: goto L_80863F4;
    case 0x80863F6u: goto L_80863F6;
    case 0x80863F8u: goto L_80863F8;
    case 0x80863FAu: goto L_80863FA;
    case 0x80863FCu: goto L_80863FC;
    default: goto bad;
    }
L_80863B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80863BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80863BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80863BE: cyc -= 2; w8(r4 + 12, r0);
L_80863C0: cyc -= 2; r1 = rd8(r4 + 24);
L_80863C2: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80863C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80863C6: cyc -= 2; w8(r4 + 24, r0);
L_80863C8: cyc -= 2; r0 = 0x80FC6ECu;
L_80863CA: cyc -= 2; w32(r4 + 72, r0);
L_80863CC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80863CE: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80863D0: cyc -= 2; r1 = rd8(r2 + 0);
L_80863D2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80863D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80863D6: cyc -= 2; w8(r2 + 0, r0);
L_80863D8: cyc -= 2; r1 = rd8(r4 + 10);
L_80863DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80863DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80863DE: cyc -= 2; r14 = 0x80A13E2u;
L_80863E0: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80863E3u; pc = t & ~1u; goto out; }
L_80863E2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80863E4: cyc -= 2; CMP(r1, 0x0u);
L_80863E6: cyc -= 2; if (fz) goto L_80863FC;
L_80863E8: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80863EA: cyc -= 2; w8(r1 + 14, r0);
L_80863EC: cyc -= 2; w32(r1 + 80, r4);
L_80863EE: cyc -= 2; w32(r4 + 84, r1);
L_80863F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80863F2: cyc -= 2; r14 = 0x806F3F6u;
L_80863F4: cyc -= 2; { u32 t = r14 + 110; r14 = 0x80863F7u; pc = t & ~1u; goto out; }
L_80863F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80863F8: cyc -= 2; r14 = 0x80863FCu;
L_80863FA: cyc -= 2; { u32 t = r14 + 76; r14 = 0x80863FDu; pc = t & ~1u; goto out; }
L_80863FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80863FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7199(void)
{
    REGS();
    switch (pc) {
    case 0x8086404u: goto L_8086404;
    case 0x8086406u: goto L_8086406;
    case 0x8086408u: goto L_8086408;
    case 0x808640Au: goto L_808640A;
    case 0x808640Cu: goto L_808640C;
    case 0x808640Eu: goto L_808640E;
    case 0x8086410u: goto L_8086410;
    case 0x8086412u: goto L_8086412;
    case 0x8086414u: goto L_8086414;
    case 0x8086416u: goto L_8086416;
    case 0x8086418u: goto L_8086418;
    case 0x808641Au: goto L_808641A;
    case 0x808641Cu: goto L_808641C;
    case 0x808641Eu: goto L_808641E;
    case 0x8086420u: goto L_8086420;
    case 0x8086422u: goto L_8086422;
    case 0x8086424u: goto L_8086424;
    case 0x8086426u: goto L_8086426;
    case 0x8086428u: goto L_8086428;
    case 0x808642Au: goto L_808642A;
    case 0x808642Cu: goto L_808642C;
    case 0x808642Eu: goto L_808642E;
    case 0x8086430u: goto L_8086430;
    case 0x8086432u: goto L_8086432;
    case 0x8086434u: goto L_8086434;
    case 0x8086436u: goto L_8086436;
    default: goto bad;
    }
L_8086404: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086406: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086408: cyc -= 2; r0 = ldr32(r4 + 84);
L_808640A: cyc -= 2; r0 = ldr32(r0 + 4);
L_808640C: cyc -= 2; CMP(r0, 0x0u);
L_808640E: cyc -= 2; if (!fz) goto L_8086416;
L_8086410: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8086412: cyc -= 2; w8(r4 + 12, r0);
L_8086414: cyc -= 2; goto L_8086436;
L_8086416: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8086418: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808641A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808641C: cyc -= 2; r14 = 0x8004420u;
L_808641E: cyc -= 2; { u32 t = r14 + 356; r14 = 0x8086421u; pc = t & ~1u; goto out; }
L_8086420: cyc -= 2; CMP(r0, 0x0u);
L_8086422: cyc -= 2; if (!fz) goto L_8086428;
L_8086424: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8086426: cyc -= 2; w8(r4 + 12, r0);
L_8086428: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808642A: cyc -= 2; r14 = 0x80AE42Eu;
L_808642C: cyc -= 2; { u32 t = r14 + 186; r14 = 0x808642Fu; pc = t & ~1u; goto out; }
L_808642E: cyc -= 2; r1 = ldr32(r4 + 84);
L_8086430: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086432: cyc -= 2; r14 = 0x806F436u;
L_8086434: cyc -= 2; { u32 t = r14 + 46; r14 = 0x8086437u; pc = t & ~1u; goto out; }
L_8086436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7200(void)
{
    REGS();
    switch (pc) {
    case 0x8086438u: goto L_8086438;
    case 0x808643Au: goto L_808643A;
    case 0x808643Cu: goto L_808643C;
    case 0x808643Eu: goto L_808643E;
    case 0x8086440u: goto L_8086440;
    case 0x8086442u: goto L_8086442;
    case 0x8086444u: goto L_8086444;
    default: goto bad;
    }
L_8086438: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808643A: cyc -= 2; r1 = ldr32(r0 + 84);
L_808643C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808643E: cyc -= 2; w32(r1 + 80, r0);
L_8086440: cyc -= 2; r14 = 0x805D444u;
L_8086442: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8086445u; pc = t & ~1u; goto out; }
L_8086444: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7201(void)
{
    REGS();
    switch (pc) {
    case 0x8086448u: goto L_8086448;
    case 0x808644Au: goto L_808644A;
    case 0x808644Cu: goto L_808644C;
    case 0x808644Eu: goto L_808644E;
    case 0x8086450u: goto L_8086450;
    case 0x8086452u: goto L_8086452;
    case 0x8086454u: goto L_8086454;
    case 0x8086456u: goto L_8086456;
    case 0x8086458u: goto L_8086458;
    case 0x808645Au: goto L_808645A;
    case 0x808645Cu: goto L_808645C;
    case 0x808645Eu: goto L_808645E;
    case 0x8086460u: goto L_8086460;
    case 0x8086462u: goto L_8086462;
    case 0x8086464u: goto L_8086464;
    case 0x8086466u: goto L_8086466;
    case 0x8086468u: goto L_8086468;
    default: goto bad;
    }
L_8086448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808644A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808644C: cyc -= 2; r14 = 0x8000450u;
L_808644E: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x8086451u; pc = t & ~1u; goto out; }
L_8086450: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8086452: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_8086454: cyc -= 2; w32(r4 + 32, r1);
L_8086456: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8086458: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_808645A: cyc -= 2; r1 &= r2; NZ(r1);
L_808645C: cyc -= 2; w8(r4 + 21, r1);
L_808645E: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_8086460: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8086462: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8086464: cyc -= 2; r0 &= r1; NZ(r0);
L_8086466: cyc -= 2; w16(r4 + 36, r0);
L_8086468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808646Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7202(void)
{
    REGS();
    switch (pc) {
    case 0x808646Cu: goto L_808646C;
    case 0x808646Eu: goto L_808646E;
    case 0x8086470u: goto L_8086470;
    case 0x8086472u: goto L_8086472;
    case 0x8086474u: goto L_8086474;
    case 0x8086476u: goto L_8086476;
    case 0x8086478u: goto L_8086478;
    case 0x808647Au: goto L_808647A;
    case 0x808647Cu: goto L_808647C;
    case 0x808647Eu: goto L_808647E;
    case 0x8086480u: goto L_8086480;
    case 0x8086482u: goto L_8086482;
    case 0x8086484u: goto L_8086484;
    case 0x8086486u: goto L_8086486;
    case 0x8086488u: goto L_8086488;
    case 0x808648Au: goto L_808648A;
    case 0x808648Cu: goto L_808648C;
    case 0x808648Eu: goto L_808648E;
    case 0x8086490u: goto L_8086490;
    default: goto bad;
    }
L_808646C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808646E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086470: cyc -= 2; r0 = rd8(r4 + 12);
L_8086472: cyc -= 2; CMP(r0, 0x0u);
L_8086474: cyc -= 2; if (!fz) goto L_8086480;
L_8086476: cyc -= 2; r0 = rd8(r4 + 10);
L_8086478: cyc -= 2; r1 = 0xBu; NZ(r1);
L_808647A: cyc -= 2; r14 = 0x800047Eu;
L_808647C: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x808647Fu; pc = t & ~1u; goto out; }
L_808647E: cyc -= 2; w8(r4 + 11, r0);
L_8086480: cyc -= 2; r0 = 0x811FE18u;
L_8086482: cyc -= 2; r1 = rd8(r4 + 11);
L_8086484: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086486: cyc -= 2; ADDS(r1, r1, r0);
L_8086488: cyc -= 2; r1 = ldr32(r1 + 0);
L_808648A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808648C: cyc -= 2; r14 = 0x8000490u;
L_808648E: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x8086491u; pc = t & ~1u; goto out; }
L_8086490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7203(void)
{
    REGS();
    switch (pc) {
    case 0x8086498u: goto L_8086498;
    case 0x808649Au: goto L_808649A;
    case 0x808649Cu: goto L_808649C;
    case 0x808649Eu: goto L_808649E;
    case 0x80864A0u: goto L_80864A0;
    case 0x80864A2u: goto L_80864A2;
    case 0x80864A4u: goto L_80864A4;
    case 0x80864A6u: goto L_80864A6;
    case 0x80864A8u: goto L_80864A8;
    case 0x80864AAu: goto L_80864AA;
    case 0x80864ACu: goto L_80864AC;
    case 0x80864AEu: goto L_80864AE;
    case 0x80864B0u: goto L_80864B0;
    case 0x80864B2u: goto L_80864B2;
    case 0x80864B4u: goto L_80864B4;
    case 0x80864B6u: goto L_80864B6;
    case 0x80864B8u: goto L_80864B8;
    case 0x80864BAu: goto L_80864BA;
    case 0x80864BCu: goto L_80864BC;
    case 0x80864BEu: goto L_80864BE;
    default: goto bad;
    }
L_8086498: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808649A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808649C: cyc -= 2; r1 = 0x811FE44u;
L_808649E: cyc -= 2; r0 = rd8(r4 + 12);
L_80864A0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80864A2: cyc -= 2; ADDS(r0, r0, r1);
L_80864A4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80864A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80864A8: cyc -= 2; r14 = 0x80004ACu;
L_80864AA: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80864ADu; pc = t & ~1u; goto out; }
L_80864AC: cyc -= 2; r3 = 0x3001160u;
L_80864AE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80864B0: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80864B2: cyc -= 2; r2 = 0x3000BF0u;
L_80864B4: cyc -= 2; r1 = ldr16(r2 + 8);
L_80864B6: cyc -= 2; SUBS(r0, r0, r1);
L_80864B8: cyc -= 2; CMP(r0, 0xA7u);
L_80864BA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80864CCu; goto out; }
L_80864BC: cyc -= 2; w32(r2 + 48, r4);
L_80864BE: cyc -= 2; { pc = 0x80864CEu; goto out; }
    pc = 0x80864C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7204(void)
{
    REGS();
    switch (pc) {
    case 0x80864CCu: goto L_80864CC;
    case 0x80864CEu: goto L_80864CE;
    case 0x80864D0u: goto L_80864D0;
    case 0x80864D2u: goto L_80864D2;
    case 0x80864D4u: goto L_80864D4;
    case 0x80864D6u: goto L_80864D6;
    case 0x80864D8u: goto L_80864D8;
    case 0x80864DAu: goto L_80864DA;
    case 0x80864DCu: goto L_80864DC;
    case 0x80864DEu: goto L_80864DE;
    case 0x80864E0u: goto L_80864E0;
    case 0x80864E2u: goto L_80864E2;
    case 0x80864E4u: goto L_80864E4;
    case 0x80864E6u: goto L_80864E6;
    case 0x80864E8u: goto L_80864E8;
    default: goto bad;
    }
L_80864CC: cyc -= 2; w32(r2 + 48, r3);
L_80864CE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80864D0: cyc -= 2; w8(r2 + 14, r0);
L_80864D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80864D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80864D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80864D8: cyc -= 2; r14 = 0x80864DCu;
L_80864DA: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x80864DDu; pc = t & ~1u; goto out; }
L_80864DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80864DE: cyc -= 2; w8(r4 + 14, r0);
L_80864E0: cyc -= 2; ADDS(r4, r4, 0x84u);
L_80864E2: cyc -= 2; r0 = 0x91u; NZ(r0);
L_80864E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80864E6: cyc -= 2; w16(r4 + 0, r0);
L_80864E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80864EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7205(void)
{
    REGS();
    switch (pc) {
    case 0x80864ECu: goto L_80864EC;
    case 0x80864EEu: goto L_80864EE;
    case 0x80864F0u: goto L_80864F0;
    case 0x80864F2u: goto L_80864F2;
    case 0x80864F4u: goto L_80864F4;
    case 0x80864F6u: goto L_80864F6;
    case 0x80864F8u: goto L_80864F8;
    case 0x80864FAu: goto L_80864FA;
    case 0x80864FCu: goto L_80864FC;
    case 0x80864FEu: goto L_80864FE;
    case 0x8086500u: goto L_8086500;
    case 0x8086502u: goto L_8086502;
    case 0x8086504u: goto L_8086504;
    case 0x8086506u: goto L_8086506;
    case 0x8086508u: goto L_8086508;
    case 0x808650Au: goto L_808650A;
    case 0x808650Cu: goto L_808650C;
    case 0x808650Eu: goto L_808650E;
    case 0x8086510u: goto L_8086510;
    case 0x8086512u: goto L_8086512;
    case 0x8086514u: goto L_8086514;
    case 0x8086516u: goto L_8086516;
    case 0x8086518u: goto L_8086518;
    case 0x808651Au: goto L_808651A;
    case 0x808651Cu: goto L_808651C;
    case 0x808651Eu: goto L_808651E;
    case 0x8086520u: goto L_8086520;
    case 0x8086522u: goto L_8086522;
    case 0x8086524u: goto L_8086524;
    case 0x8086526u: goto L_8086526;
    case 0x8086528u: goto L_8086528;
    case 0x808652Au: goto L_808652A;
    case 0x808652Cu: goto L_808652C;
    case 0x808652Eu: goto L_808652E;
    case 0x8086530u: goto L_8086530;
    default: goto bad;
    }
L_80864EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80864EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80864F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80864F2: cyc -= 2; r14 = 0x807C4F6u;
L_80864F4: cyc -= 2; { u32 t = r14 + 362; r14 = 0x80864F7u; pc = t & ~1u; goto out; }
L_80864F6: cyc -= 2; CMP(r0, 0x0u);
L_80864F8: cyc -= 2; if (fz) { pc = 0x8086576u; goto out; }
L_80864FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80864FC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80864FE: cyc -= 2; r0 = ldr16(r1 + 0);
L_8086500: cyc -= 2; CMP(r0, 0x0u);
L_8086502: cyc -= 2; if (fz) goto L_8086508;
L_8086504: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086506: cyc -= 2; w16(r1 + 0, r0);
L_8086508: cyc -= 2; r1 = ldr16(r1 + 0);
L_808650A: cyc -= 2; CMP(r1, 0x96u);
L_808650C: cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_808650E: cyc -= 2; CMP(r1, 0x96u);
L_8086510: cyc -= 2; if (!fz && fn == fv) goto L_808651C;
L_8086512: cyc -= 2; CMP(r1, 0x0u);
L_8086514: cyc -= 2; if (fz) { pc = 0x8086538u; goto out; }
L_8086516: cyc -= 2; CMP(r1, 0x82u);
L_8086518: cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_808651A: cyc -= 2; { pc = 0x8086576u; goto out; }
L_808651C: cyc -= 2; CMP(r1, 0xD2u);
L_808651E: cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_8086520: cyc -= 2; CMP(r1, 0xD2u);
L_8086522: cyc -= 2; if (!fz && fn == fv) goto L_808652A;
L_8086524: cyc -= 2; CMP(r1, 0xAAu);
L_8086526: cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_8086528: cyc -= 2; { pc = 0x8086576u; goto out; }
L_808652A: cyc -= 2; r0 = 0x121u;
L_808652C: cyc -= 2; CMP(r1, r0);
L_808652E: cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_8086530: cyc -= 2; { pc = 0x8086576u; goto out; }
    pc = 0x8086532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7206(void)
{
    REGS();
    switch (pc) {
    case 0x8086538u: goto L_8086538;
    case 0x808653Au: goto L_808653A;
    case 0x808653Cu: goto L_808653C;
    case 0x808653Eu: goto L_808653E;
    case 0x8086540u: goto L_8086540;
    case 0x8086542u: goto L_8086542;
    case 0x8086544u: goto L_8086544;
    case 0x8086546u: goto L_8086546;
    case 0x8086548u: goto L_8086548;
    case 0x808654Au: goto L_808654A;
    case 0x808654Cu: goto L_808654C;
    case 0x808654Eu: goto L_808654E;
    case 0x8086550u: goto L_8086550;
    case 0x8086552u: goto L_8086552;
    case 0x8086554u: goto L_8086554;
    case 0x8086556u: goto L_8086556;
    case 0x8086558u: goto L_8086558;
    case 0x808655Au: goto L_808655A;
    case 0x808655Cu: goto L_808655C;
    case 0x808655Eu: goto L_808655E;
    case 0x8086560u: goto L_8086560;
    case 0x8086562u: goto L_8086562;
    case 0x8086564u: goto L_8086564;
    case 0x8086566u: goto L_8086566;
    case 0x8086568u: goto L_8086568;
    case 0x808656Au: goto L_808656A;
    case 0x808656Cu: goto L_808656C;
    case 0x808656Eu: goto L_808656E;
    case 0x8086570u: goto L_8086570;
    case 0x8086572u: goto L_8086572;
    case 0x8086574u: goto L_8086574;
    case 0x8086576u: goto L_8086576;
    default: goto bad;
    }
L_8086538: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808653A: cyc -= 2; w8(r4 + 12, r0);
L_808653C: cyc -= 2; goto L_8086576;
L_808653E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086540: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8086542: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086544: cyc -= 2; r14 = 0x8086548u;
L_8086546: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8086549u; pc = t & ~1u; goto out; }
L_8086548: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808654A: cyc -= 2; CMP(r5, 0x0u);
L_808654C: cyc -= 2; if (fz) goto L_8086576;
L_808654E: cyc -= 2; r3 = 0x811FE5Cu;
L_8086550: cyc -= 2; r1 = rd8(r4 + 14);
L_8086552: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8086554: cyc -= 2; ADDS(r0, r0, r3);
L_8086556: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8086558: cyc -= 2; r2 = ldrsh(r0 + r6);
L_808655A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_808655C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808655E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8086560: cyc -= 2; ADDS(r1, r1, r3);
L_8086562: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8086564: cyc -= 2; r3 = ldrsh(r1 + r0);
L_8086566: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8086568: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808656A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808656C: cyc -= 2; r14 = 0x806E570u;
L_808656E: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8086571u; pc = t & ~1u; goto out; }
L_8086570: cyc -= 2; r0 = rd8(r4 + 14);
L_8086572: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8086574: cyc -= 2; w8(r4 + 14, r0);
L_8086576: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7207(void)
{
    REGS();
    switch (pc) {
    case 0x808657Cu: goto L_808657C;
    case 0x808657Eu: goto L_808657E;
    case 0x8086580u: goto L_8086580;
    case 0x8086582u: goto L_8086582;
    case 0x8086584u: goto L_8086584;
    case 0x8086586u: goto L_8086586;
    case 0x8086588u: goto L_8086588;
    case 0x808658Au: goto L_808658A;
    case 0x808658Cu: goto L_808658C;
    case 0x808658Eu: goto L_808658E;
    case 0x8086590u: goto L_8086590;
    case 0x8086592u: goto L_8086592;
    case 0x8086594u: goto L_8086594;
    case 0x8086596u: goto L_8086596;
    case 0x8086598u: goto L_8086598;
    case 0x808659Au: goto L_808659A;
    case 0x808659Cu: goto L_808659C;
    case 0x808659Eu: goto L_808659E;
    case 0x80865A0u: goto L_80865A0;
    case 0x80865A2u: goto L_80865A2;
    case 0x80865A4u: goto L_80865A4;
    case 0x80865A6u: goto L_80865A6;
    case 0x80865A8u: goto L_80865A8;
    case 0x80865AAu: goto L_80865AA;
    case 0x80865ACu: goto L_80865AC;
    case 0x80865AEu: goto L_80865AE;
    case 0x80865B0u: goto L_80865B0;
    case 0x80865B2u: goto L_80865B2;
    case 0x80865B4u: goto L_80865B4;
    case 0x80865B6u: goto L_80865B6;
    case 0x80865B8u: goto L_80865B8;
    case 0x80865BAu: goto L_80865BA;
    case 0x80865BCu: goto L_80865BC;
    case 0x80865BEu: goto L_80865BE;
    case 0x80865C0u: goto L_80865C0;
    case 0x80865C2u: goto L_80865C2;
    case 0x80865C4u: goto L_80865C4;
    case 0x80865C6u: goto L_80865C6;
    case 0x80865C8u: goto L_80865C8;
    case 0x80865CAu: goto L_80865CA;
    case 0x80865CCu: goto L_80865CC;
    case 0x80865CEu: goto L_80865CE;
    case 0x80865D0u: goto L_80865D0;
    case 0x80865D2u: goto L_80865D2;
    case 0x80865D4u: goto L_80865D4;
    case 0x80865D6u: goto L_80865D6;
    case 0x80865D8u: goto L_80865D8;
    case 0x80865DAu: goto L_80865DA;
    case 0x80865DCu: goto L_80865DC;
    case 0x80865DEu: goto L_80865DE;
    case 0x80865E0u: goto L_80865E0;
    case 0x80865E2u: goto L_80865E2;
    case 0x80865E4u: goto L_80865E4;
    case 0x80865E6u: goto L_80865E6;
    case 0x80865E8u: goto L_80865E8;
    default: goto bad;
    }
L_808657C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808657E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086580: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8086582: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086584: cyc -= 2; r14 = 0x8086588u;
L_8086586: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8086589u; pc = t & ~1u; goto out; }
L_8086588: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808658A: cyc -= 2; CMP(r1, 0x0u);
L_808658C: cyc -= 2; if (fz) goto L_808659E;
L_808658E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8086590: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_8086592: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086594: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086596: cyc -= 2; r14 = 0x806E59Au;
L_8086598: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x808659Bu; pc = t & ~1u; goto out; }
L_808659A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808659C: cyc -= 2; w8(r4 + 12, r0);
L_808659E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80865A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80865A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80865A4: cyc -= 2; r0 = 0x2034350u;
L_80865A6: cyc -= 2; r0 = ldr32(r0 + 104);
L_80865A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80865AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80865AC: cyc -= 2; CMP(r0, 0x0u);
L_80865AE: cyc -= 2; if (fz) goto L_80865E8;
L_80865B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80865B2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80865B4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80865B6: cyc -= 2; r14 = 0x80865BAu;
L_80865B8: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80865BBu; pc = t & ~1u; goto out; }
L_80865BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80865BC: cyc -= 2; CMP(r1, 0x0u);
L_80865BE: cyc -= 2; if (fz) goto L_80865E8;
L_80865C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80865C2: cyc -= 2; r14 = 0x806E5C6u;
L_80865C4: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x80865C7u; pc = t & ~1u; goto out; }
L_80865C6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80865C8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80865CA: cyc -= 2; r14 = 0x804F5CEu;
L_80865CC: cyc -= 2; { u32 t = r14 + 1730; r14 = 0x80865CFu; pc = t & ~1u; goto out; }
L_80865CE: cyc -= 2; r0 = 0x145u;
L_80865D0: cyc -= 2; r14 = 0x80A25D4u;
L_80865D2: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x80865D5u; pc = t & ~1u; goto out; }
L_80865D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80865D6: cyc -= 2; w8(r4 + 12, r0);
L_80865D8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80865DA: cyc -= 2; w8(r4 + 14, r0);
L_80865DC: cyc -= 2; r1 = rd8(r4 + 24);
L_80865DE: cyc -= 2; SUBS(r0, r0, 0x40u);
L_80865E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80865E2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80865E4: cyc -= 2; r0 |= r1; NZ(r0);
L_80865E6: cyc -= 2; w8(r4 + 24, r0);
L_80865E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80865EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7208(void)
{
    REGS();
    switch (pc) {
    case 0x80865F4u: goto L_80865F4;
    case 0x80865F6u: goto L_80865F6;
    case 0x80865F8u: goto L_80865F8;
    case 0x80865FAu: goto L_80865FA;
    case 0x80865FCu: goto L_80865FC;
    case 0x80865FEu: goto L_80865FE;
    case 0x8086600u: goto L_8086600;
    case 0x8086602u: goto L_8086602;
    case 0x8086604u: goto L_8086604;
    case 0x8086606u: goto L_8086606;
    case 0x8086608u: goto L_8086608;
    case 0x808660Au: goto L_808660A;
    case 0x808660Cu: goto L_808660C;
    case 0x808660Eu: goto L_808660E;
    case 0x8086610u: goto L_8086610;
    case 0x8086612u: goto L_8086612;
    case 0x8086614u: goto L_8086614;
    case 0x8086616u: goto L_8086616;
    case 0x8086618u: goto L_8086618;
    case 0x808661Au: goto L_808661A;
    case 0x808661Cu: goto L_808661C;
    case 0x808661Eu: goto L_808661E;
    case 0x8086620u: goto L_8086620;
    case 0x8086622u: goto L_8086622;
    case 0x8086624u: goto L_8086624;
    case 0x8086626u: goto L_8086626;
    case 0x8086628u: goto L_8086628;
    case 0x808662Au: goto L_808662A;
    case 0x808662Cu: goto L_808662C;
    case 0x808662Eu: goto L_808662E;
    default: goto bad;
    }
L_80865F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80865F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80865F8: cyc -= 2; r14 = 0x80035FCu;
L_80865FA: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x80865FDu; pc = t & ~1u; goto out; }
L_80865FC: cyc -= 2; r0 = rd8(r4 + 14);
L_80865FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8086600: cyc -= 2; CMP(r5, 0x0u);
L_8086602: cyc -= 2; if (fz) goto L_808660A;
L_8086604: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086606: cyc -= 2; w8(r4 + 14, r0);
L_8086608: cyc -= 2; goto L_808662E;
L_808660A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808660C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808660E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086610: cyc -= 2; r14 = 0x8086614u;
L_8086612: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x8086615u; pc = t & ~1u; goto out; }
L_8086614: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086616: cyc -= 2; CMP(r1, 0x0u);
L_8086618: cyc -= 2; if (fz) goto L_808662E;
L_808661A: cyc -= 2; r3 = 0xFFEC0000u;
L_808661C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808661E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086620: cyc -= 2; r14 = 0x806E624u;
L_8086622: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x8086625u; pc = t & ~1u; goto out; }
L_8086624: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8086626: cyc -= 2; w8(r4 + 12, r0);
L_8086628: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808662A: cyc -= 2; w8(r4 + 14, r0);
L_808662C: cyc -= 2; w8(r4 + 15, r5);
L_808662E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7209(void)
{
    REGS();
    switch (pc) {
    case 0x8086634u: goto L_8086634;
    case 0x8086636u: goto L_8086636;
    case 0x8086638u: goto L_8086638;
    case 0x808663Au: goto L_808663A;
    case 0x808663Cu: goto L_808663C;
    case 0x808663Eu: goto L_808663E;
    case 0x8086640u: goto L_8086640;
    case 0x8086642u: goto L_8086642;
    case 0x8086644u: goto L_8086644;
    case 0x8086646u: goto L_8086646;
    case 0x8086648u: goto L_8086648;
    case 0x808664Au: goto L_808664A;
    case 0x808664Cu: goto L_808664C;
    case 0x808664Eu: goto L_808664E;
    case 0x8086650u: goto L_8086650;
    case 0x8086652u: goto L_8086652;
    case 0x8086654u: goto L_8086654;
    case 0x8086656u: goto L_8086656;
    case 0x8086658u: goto L_8086658;
    case 0x808665Au: goto L_808665A;
    case 0x808665Cu: goto L_808665C;
    case 0x808665Eu: goto L_808665E;
    case 0x8086660u: goto L_8086660;
    case 0x8086662u: goto L_8086662;
    case 0x8086664u: goto L_8086664;
    case 0x8086666u: goto L_8086666;
    case 0x8086668u: goto L_8086668;
    case 0x808666Au: goto L_808666A;
    case 0x808666Cu: goto L_808666C;
    case 0x808666Eu: goto L_808666E;
    case 0x8086670u: goto L_8086670;
    case 0x8086672u: goto L_8086672;
    default: goto bad;
    }
L_8086634: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8086636: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086638: cyc -= 2; r0 = rd8(r4 + 14);
L_808663A: cyc -= 2; CMP(r0, 0x0u);
L_808663C: cyc -= 2; if (fz) goto L_8086644;
L_808663E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086640: cyc -= 2; w8(r4 + 14, r0);
L_8086642: cyc -= 2; goto L_808666C;
L_8086644: cyc -= 2; r0 = rd8(r4 + 15);
L_8086646: cyc -= 2; CMP(r0, 0x0u);
L_8086648: cyc -= 2; if (!fz) goto L_808666C;
L_808664A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808664C: cyc -= 2; r1 = 0x9u; NZ(r1);
L_808664E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086650: cyc -= 2; r14 = 0x8086654u;
L_8086652: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8086655u; pc = t & ~1u; goto out; }
L_8086654: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8086656: cyc -= 2; CMP(r5, 0x0u);
L_8086658: cyc -= 2; if (fz) goto L_808666C;
L_808665A: cyc -= 2; r3 = 0xFFB40000u;
L_808665C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808665E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8086660: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086662: cyc -= 2; r14 = 0x806E666u;
L_8086664: cyc -= 2; { u32 t = r14 + 3618; r14 = 0x8086667u; pc = t & ~1u; goto out; }
L_8086666: cyc -= 2; w32(r5 + 80, r4);
L_8086668: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808666A: cyc -= 2; w8(r4 + 15, r0);
L_808666C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808666E: cyc -= 2; r14 = 0x8003672u;
L_8086670: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x8086673u; pc = t & ~1u; goto out; }
L_8086672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7210(void)
{
    REGS();
    switch (pc) {
    case 0x8086678u: goto L_8086678;
    case 0x808667Au: goto L_808667A;
    case 0x808667Cu: goto L_808667C;
    case 0x808667Eu: goto L_808667E;
    case 0x8086680u: goto L_8086680;
    case 0x8086682u: goto L_8086682;
    case 0x8086684u: goto L_8086684;
    case 0x8086686u: goto L_8086686;
    case 0x8086688u: goto L_8086688;
    default: goto bad;
    }
L_8086678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808667A: cyc -= 2; r2 = 0x811FE70u;
L_808667C: cyc -= 2; r1 = rd8(r0 + 12);
L_808667E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086680: cyc -= 2; ADDS(r1, r1, r2);
L_8086682: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086684: cyc -= 2; r14 = 0x8000688u;
L_8086686: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x8086689u; pc = t & ~1u; goto out; }
L_8086688: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808668Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7211(void)
{
    REGS();
    switch (pc) {
    case 0x8086690u: goto L_8086690;
    case 0x8086692u: goto L_8086692;
    case 0x8086694u: goto L_8086694;
    case 0x8086696u: goto L_8086696;
    case 0x8086698u: goto L_8086698;
    case 0x808669Au: goto L_808669A;
    case 0x808669Cu: goto L_808669C;
    case 0x808669Eu: goto L_808669E;
    case 0x80866A0u: goto L_80866A0;
    case 0x80866A2u: goto L_80866A2;
    case 0x80866A4u: goto L_80866A4;
    case 0x80866A6u: goto L_80866A6;
    case 0x80866A8u: goto L_80866A8;
    case 0x80866AAu: goto L_80866AA;
    case 0x80866ACu: goto L_80866AC;
    case 0x80866AEu: goto L_80866AE;
    case 0x80866B0u: goto L_80866B0;
    case 0x80866B2u: goto L_80866B2;
    case 0x80866B4u: goto L_80866B4;
    case 0x80866B6u: goto L_80866B6;
    case 0x80866B8u: goto L_80866B8;
    case 0x80866BAu: goto L_80866BA;
    case 0x80866BCu: goto L_80866BC;
    case 0x80866BEu: goto L_80866BE;
    case 0x80866C0u: goto L_80866C0;
    case 0x80866C2u: goto L_80866C2;
    case 0x80866C4u: goto L_80866C4;
    case 0x80866C6u: goto L_80866C6;
    case 0x80866C8u: goto L_80866C8;
    case 0x80866CAu: goto L_80866CA;
    case 0x80866CCu: goto L_80866CC;
    case 0x80866CEu: goto L_80866CE;
    case 0x80866D0u: goto L_80866D0;
    case 0x80866D2u: goto L_80866D2;
    case 0x80866D4u: goto L_80866D4;
    case 0x80866D6u: goto L_80866D6;
    case 0x80866D8u: goto L_80866D8;
    case 0x80866DAu: goto L_80866DA;
    case 0x80866DCu: goto L_80866DC;
    case 0x80866DEu: goto L_80866DE;
    case 0x80866E0u: goto L_80866E0;
    case 0x80866E2u: goto L_80866E2;
    case 0x80866E4u: goto L_80866E4;
    case 0x80866E6u: goto L_80866E6;
    case 0x80866E8u: goto L_80866E8;
    case 0x80866EAu: goto L_80866EA;
    default: goto bad;
    }
L_8086690: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086692: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086694: cyc -= 2; r14 = 0x8086698u;
L_8086696: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8086699u; pc = t & ~1u; goto out; }
L_8086698: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808669A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808669C: cyc -= 2; r1 = rd8(r2 + 0);
L_808669E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80866A0: cyc -= 2; SUBS(r0, 0u, r0);
L_80866A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80866A4: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80866A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80866A8: cyc -= 2; w8(r2 + 0, r0);
L_80866AA: cyc -= 2; r1 = rd8(r4 + 24);
L_80866AC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80866AE: cyc -= 2; SUBS(r0, 0u, r0);
L_80866B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80866B2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80866B4: cyc -= 2; r0 |= r1; NZ(r0);
L_80866B6: cyc -= 2; w8(r4 + 24, r0);
L_80866B8: cyc -= 2; r1 = rd8(r4 + 25);
L_80866BA: cyc -= 2; r0 = 0xDu; NZ(r0);
L_80866BC: cyc -= 2; SUBS(r0, 0u, r0);
L_80866BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80866C0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80866C2: cyc -= 2; r0 |= r1; NZ(r0);
L_80866C4: cyc -= 2; w8(r4 + 25, r0);
L_80866C6: cyc -= 2; r1 = 0x3000F50u;
L_80866C8: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80866CA: cyc -= 2; ADDS(r2, r2, 0x66u);
L_80866CC: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_80866CE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80866D0: cyc -= 2; w16(r2 + 0, r0);
L_80866D2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80866D4: cyc -= 2; r0 = 0x809u;
L_80866D6: cyc -= 2; w16(r1 + 0, r0);
L_80866D8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80866DA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80866DC: cyc -= 2; w16(r4 + 36, r1);
L_80866DE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80866E0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80866E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80866E4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80866E6: cyc -= 2; r14 = 0x805E6EAu;
L_80866E8: cyc -= 2; { u32 t = r14 + 58; r14 = 0x80866EBu; pc = t & ~1u; goto out; }
L_80866EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80866ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7212(void)
{
    REGS();
    switch (pc) {
    case 0x80866F4u: goto L_80866F4;
    case 0x80866F6u: goto L_80866F6;
    case 0x80866F8u: goto L_80866F8;
    case 0x80866FAu: goto L_80866FA;
    case 0x80866FCu: goto L_80866FC;
    case 0x80866FEu: goto L_80866FE;
    case 0x8086700u: goto L_8086700;
    case 0x8086702u: goto L_8086702;
    case 0x8086704u: goto L_8086704;
    case 0x8086706u: goto L_8086706;
    case 0x8086708u: goto L_8086708;
    case 0x808670Au: goto L_808670A;
    case 0x808670Cu: goto L_808670C;
    case 0x808670Eu: goto L_808670E;
    case 0x8086710u: goto L_8086710;
    case 0x8086712u: goto L_8086712;
    case 0x8086714u: goto L_8086714;
    case 0x8086716u: goto L_8086716;
    case 0x8086718u: goto L_8086718;
    case 0x808671Au: goto L_808671A;
    case 0x808671Cu: goto L_808671C;
    case 0x808671Eu: goto L_808671E;
    case 0x8086720u: goto L_8086720;
    case 0x8086722u: goto L_8086722;
    case 0x8086724u: goto L_8086724;
    case 0x8086726u: goto L_8086726;
    case 0x8086728u: goto L_8086728;
    default: goto bad;
    }
L_80866F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80866F6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80866F8: cyc -= 2; r0 = ldr16(r3 + 36);
L_80866FA: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80866FC: cyc -= 2; w16(r3 + 36, r0);
L_80866FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8086700: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8086702: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8086704: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8086706: cyc -= 2; CMP(r0, r2);
L_8086708: cyc -= 2; if (!fz) { pc = 0x8086734u; goto out; }
L_808670A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808670C: cyc -= 2; w8(r3 + 12, r0);
L_808670E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8086710: cyc -= 2; r14 = 0x805D714u;
L_8086712: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x8086715u; pc = t & ~1u; goto out; }
L_8086714: cyc -= 2; r2 = 0x2034350u;
L_8086716: cyc -= 2; r0 = ldr32(r2 + 104);
L_8086718: cyc -= 2; r1 = 0x20u; NZ(r1);
L_808671A: cyc -= 2; r0 |= r1; NZ(r0);
L_808671C: cyc -= 2; w32(r2 + 104, r0);
L_808671E: cyc -= 2; r2 = 0x2033280u;
L_8086720: cyc -= 2; r0 = ldr32(r2 + 0);
L_8086722: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8086724: cyc -= 2; r0 |= r1; NZ(r0);
L_8086726: cyc -= 2; w32(r2 + 0, r0);
L_8086728: cyc -= 2; { pc = 0x8086740u; goto out; }
    pc = 0x808672Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7213(void)
{
    REGS();
    switch (pc) {
    case 0x8086734u: goto L_8086734;
    case 0x8086736u: goto L_8086736;
    case 0x8086738u: goto L_8086738;
    case 0x808673Au: goto L_808673A;
    case 0x808673Cu: goto L_808673C;
    case 0x808673Eu: goto L_808673E;
    case 0x8086740u: goto L_8086740;
    default: goto bad;
    }
L_8086734: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8086736: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8086738: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808673A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808673C: cyc -= 2; r14 = 0x805D740u;
L_808673E: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8086741u; pc = t & ~1u; goto out; }
L_8086740: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7214(void)
{
    REGS();
    switch (pc) {
    case 0x8086744u: goto L_8086744;
    default: goto bad;
    }
L_8086744: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8086746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7215(void)
{
    REGS();
    switch (pc) {
    case 0x8086748u: goto L_8086748;
    case 0x808674Au: goto L_808674A;
    case 0x808674Cu: goto L_808674C;
    case 0x808674Eu: goto L_808674E;
    case 0x8086750u: goto L_8086750;
    case 0x8086752u: goto L_8086752;
    case 0x8086754u: goto L_8086754;
    case 0x8086756u: goto L_8086756;
    case 0x8086758u: goto L_8086758;
    default: goto bad;
    }
L_8086748: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808674A: cyc -= 2; r2 = 0x811FE7Cu;
L_808674C: cyc -= 2; r1 = rd8(r0 + 12);
L_808674E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086750: cyc -= 2; ADDS(r1, r1, r2);
L_8086752: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086754: cyc -= 2; r14 = 0x8000758u;
L_8086756: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x8086759u; pc = t & ~1u; goto out; }
L_8086758: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808675Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7216(void)
{
    REGS();
    switch (pc) {
    case 0x8086760u: goto L_8086760;
    case 0x8086762u: goto L_8086762;
    case 0x8086764u: goto L_8086764;
    case 0x8086766u: goto L_8086766;
    case 0x8086768u: goto L_8086768;
    case 0x808676Au: goto L_808676A;
    case 0x808676Cu: goto L_808676C;
    case 0x808676Eu: goto L_808676E;
    case 0x8086770u: goto L_8086770;
    case 0x8086772u: goto L_8086772;
    case 0x8086774u: goto L_8086774;
    case 0x8086776u: goto L_8086776;
    case 0x8086778u: goto L_8086778;
    case 0x808677Au: goto L_808677A;
    case 0x808677Cu: goto L_808677C;
    case 0x808677Eu: goto L_808677E;
    case 0x8086780u: goto L_8086780;
    case 0x8086782u: goto L_8086782;
    case 0x8086784u: goto L_8086784;
    case 0x8086786u: goto L_8086786;
    case 0x8086788u: goto L_8086788;
    case 0x808678Au: goto L_808678A;
    case 0x808678Cu: goto L_808678C;
    case 0x808678Eu: goto L_808678E;
    default: goto bad;
    }
L_8086760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086764: cyc -= 2; r14 = 0x8086768u;
L_8086766: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8086769u; pc = t & ~1u; goto out; }
L_8086768: cyc -= 2; r1 = rd8(r4 + 24);
L_808676A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808676C: cyc -= 2; SUBS(r0, 0u, r0);
L_808676E: cyc -= 2; r0 &= r1; NZ(r0);
L_8086770: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086772: cyc -= 2; r0 |= r1; NZ(r0);
L_8086774: cyc -= 2; w8(r4 + 24, r0);
L_8086776: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8086778: cyc -= 2; r1 = rd8(r4 + 0);
L_808677A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808677C: cyc -= 2; SUBS(r0, 0u, r0);
L_808677E: cyc -= 2; r0 &= r1; NZ(r0);
L_8086780: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8086782: cyc -= 2; r0 |= r1; NZ(r0);
L_8086784: cyc -= 2; w8(r4 + 0, r0);
L_8086786: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086788: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808678A: cyc -= 2; r14 = 0x800378Eu;
L_808678C: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x808678Fu; pc = t & ~1u; goto out; }
L_808678E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7217(void)
{
    REGS();
    switch (pc) {
    case 0x8086790u: goto L_8086790;
    case 0x8086792u: goto L_8086792;
    case 0x8086794u: goto L_8086794;
    case 0x8086796u: goto L_8086796;
    case 0x8086798u: goto L_8086798;
    case 0x808679Au: goto L_808679A;
    case 0x808679Cu: goto L_808679C;
    case 0x808679Eu: goto L_808679E;
    case 0x80867A0u: goto L_80867A0;
    default: goto bad;
    }
L_8086790: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086792: cyc -= 2; r2 = 0x811FE84u;
L_8086794: cyc -= 2; r1 = rd8(r0 + 12);
L_8086796: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086798: cyc -= 2; ADDS(r1, r1, r2);
L_808679A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808679C: cyc -= 2; r14 = 0x80007A0u;
L_808679E: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x80867A1u; pc = t & ~1u; goto out; }
L_80867A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80867A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7218(void)
{
    REGS();
    switch (pc) {
    case 0x80867A8u: goto L_80867A8;
    case 0x80867AAu: goto L_80867AA;
    case 0x80867ACu: goto L_80867AC;
    case 0x80867AEu: goto L_80867AE;
    case 0x80867B0u: goto L_80867B0;
    case 0x80867B2u: goto L_80867B2;
    case 0x80867B4u: goto L_80867B4;
    case 0x80867B6u: goto L_80867B6;
    case 0x80867B8u: goto L_80867B8;
    case 0x80867BAu: goto L_80867BA;
    case 0x80867BCu: goto L_80867BC;
    case 0x80867BEu: goto L_80867BE;
    case 0x80867C0u: goto L_80867C0;
    case 0x80867C2u: goto L_80867C2;
    case 0x80867C4u: goto L_80867C4;
    case 0x80867C6u: goto L_80867C6;
    case 0x80867C8u: goto L_80867C8;
    case 0x80867CAu: goto L_80867CA;
    case 0x80867CCu: goto L_80867CC;
    case 0x80867CEu: goto L_80867CE;
    case 0x80867D0u: goto L_80867D0;
    case 0x80867D2u: goto L_80867D2;
    case 0x80867D4u: goto L_80867D4;
    case 0x80867D6u: goto L_80867D6;
    case 0x80867D8u: goto L_80867D8;
    case 0x80867DAu: goto L_80867DA;
    case 0x80867DCu: goto L_80867DC;
    default: goto bad;
    }
L_80867A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80867AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80867AC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80867AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80867B0: cyc -= 2; r14 = 0x80867B4u;
L_80867B2: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x80867B5u; pc = t & ~1u; goto out; }
L_80867B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80867B6: cyc -= 2; CMP(r4, 0x0u);
L_80867B8: cyc -= 2; if (fz) goto L_80867DC;
L_80867BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80867BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80867BE: cyc -= 2; r14 = 0x806E7C2u;
L_80867C0: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80867C3u; pc = t & ~1u; goto out; }
L_80867C2: cyc -= 2; w32(r4 + 80, r5);
L_80867C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80867C6: cyc -= 2; r14 = 0x80867CAu;
L_80867C8: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80867CBu; pc = t & ~1u; goto out; }
L_80867CA: cyc -= 2; r1 = rd8(r5 + 24);
L_80867CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80867CE: cyc -= 2; SUBS(r0, 0u, r0);
L_80867D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80867D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80867D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80867D6: cyc -= 2; w8(r5 + 24, r0);
L_80867D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80867DA: cyc -= 2; w8(r5 + 15, r0);
L_80867DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80867DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7219(void)
{
    REGS();
    switch (pc) {
    case 0x80867E0u: goto L_80867E0;
    case 0x80867E2u: goto L_80867E2;
    case 0x80867E4u: goto L_80867E4;
    case 0x80867E6u: goto L_80867E6;
    case 0x80867E8u: goto L_80867E8;
    case 0x80867EAu: goto L_80867EA;
    case 0x80867ECu: goto L_80867EC;
    case 0x80867EEu: goto L_80867EE;
    case 0x80867F0u: goto L_80867F0;
    case 0x80867F2u: goto L_80867F2;
    case 0x80867F4u: goto L_80867F4;
    case 0x80867F6u: goto L_80867F6;
    case 0x80867F8u: goto L_80867F8;
    case 0x80867FAu: goto L_80867FA;
    case 0x80867FCu: goto L_80867FC;
    case 0x80867FEu: goto L_80867FE;
    case 0x8086800u: goto L_8086800;
    case 0x8086802u: goto L_8086802;
    case 0x8086804u: goto L_8086804;
    case 0x8086806u: goto L_8086806;
    default: goto bad;
    }
L_80867E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80867E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80867E4: cyc -= 2; r14 = 0x80037E8u;
L_80867E6: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x80867E9u; pc = t & ~1u; goto out; }
L_80867E8: cyc -= 2; r0 = ldr32(r4 + 52);
L_80867EA: cyc -= 2; r1 = 0xFFFF8000u;
L_80867EC: cyc -= 2; ADDS(r0, r0, r1);
L_80867EE: cyc -= 2; w32(r4 + 52, r0);
L_80867F0: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80867F2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80867F4: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80867F6: cyc -= 2; SUBS(r0, 0u, r0);
L_80867F8: cyc -= 2; CMP(r1, r0);
L_80867FA: cyc -= 2; if (!fz) { pc = 0x8086810u; goto out; }
L_80867FC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80867FE: cyc -= 2; w8(r4 + 12, r0);
L_8086800: cyc -= 2; r0 = 0x141u;
L_8086802: cyc -= 2; r14 = 0x80A2806u;
L_8086804: cyc -= 2; { u32 t = r14 + 634; r14 = 0x8086807u; pc = t & ~1u; goto out; }
L_8086806: cyc -= 2; { pc = 0x808683Eu; goto out; }
    pc = 0x8086808u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7220(void)
{
    REGS();
    switch (pc) {
    case 0x8086810u: goto L_8086810;
    case 0x8086812u: goto L_8086812;
    case 0x8086814u: goto L_8086814;
    case 0x8086816u: goto L_8086816;
    case 0x8086818u: goto L_8086818;
    case 0x808681Au: goto L_808681A;
    case 0x808681Cu: goto L_808681C;
    case 0x808681Eu: goto L_808681E;
    case 0x8086820u: goto L_8086820;
    case 0x8086822u: goto L_8086822;
    case 0x8086824u: goto L_8086824;
    case 0x8086826u: goto L_8086826;
    case 0x8086828u: goto L_8086828;
    case 0x808682Au: goto L_808682A;
    case 0x808682Cu: goto L_808682C;
    case 0x808682Eu: goto L_808682E;
    case 0x8086830u: goto L_8086830;
    case 0x8086832u: goto L_8086832;
    case 0x8086834u: goto L_8086834;
    case 0x8086836u: goto L_8086836;
    case 0x8086838u: goto L_8086838;
    case 0x808683Au: goto L_808683A;
    case 0x808683Cu: goto L_808683C;
    case 0x808683Eu: goto L_808683E;
    default: goto bad;
    }
L_8086810: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8086812: cyc -= 2; SUBS(r0, 0u, r0);
L_8086814: cyc -= 2; CMP(r1, r0);
L_8086816: cyc -= 2; if (!fz) goto L_808683E;
L_8086818: cyc -= 2; r0 = rd8(r4 + 15);
L_808681A: cyc -= 2; CMP(r0, 0x0u);
L_808681C: cyc -= 2; if (!fz) goto L_808683E;
L_808681E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086820: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8086822: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086824: cyc -= 2; r14 = 0x8086828u;
L_8086826: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8086829u; pc = t & ~1u; goto out; }
L_8086828: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808682A: cyc -= 2; CMP(r1, 0x0u);
L_808682C: cyc -= 2; if (fz) goto L_808683E;
L_808682E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8086830: cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
L_8086832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086834: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086836: cyc -= 2; r14 = 0x806E83Au;
L_8086838: cyc -= 2; { u32 t = r14 + 3150; r14 = 0x808683Bu; pc = t & ~1u; goto out; }
L_808683A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808683C: cyc -= 2; w8(r4 + 15, r0);
L_808683E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7221(void)
{
    REGS();
    switch (pc) {
    case 0x8086840u: goto L_8086840;
    case 0x8086842u: goto L_8086842;
    case 0x8086844u: goto L_8086844;
    case 0x8086846u: goto L_8086846;
    case 0x8086848u: goto L_8086848;
    case 0x808684Au: goto L_808684A;
    case 0x808684Cu: goto L_808684C;
    case 0x808684Eu: goto L_808684E;
    case 0x8086850u: goto L_8086850;
    case 0x8086852u: goto L_8086852;
    case 0x8086854u: goto L_8086854;
    case 0x8086856u: goto L_8086856;
    case 0x8086858u: goto L_8086858;
    case 0x808685Au: goto L_808685A;
    case 0x808685Cu: goto L_808685C;
    case 0x808685Eu: goto L_808685E;
    case 0x8086860u: goto L_8086860;
    default: goto bad;
    }
L_8086840: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086842: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086844: cyc -= 2; r14 = 0x8003848u;
L_8086846: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8086849u; pc = t & ~1u; goto out; }
L_8086848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808684A: cyc -= 2; r14 = 0x808684Eu;
L_808684C: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x808684Fu; pc = t & ~1u; goto out; }
L_808684E: cyc -= 2; r0 = 0x2034350u;
L_8086850: cyc -= 2; r0 = ldr32(r0 + 104);
L_8086852: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086854: cyc -= 2; r0 &= r1; NZ(r0);
L_8086856: cyc -= 2; CMP(r0, 0x0u);
L_8086858: cyc -= 2; if (fz) goto L_8086860;
L_808685A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808685C: cyc -= 2; r14 = 0x805D860u;
L_808685E: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8086861u; pc = t & ~1u; goto out; }
L_8086860: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7222(void)
{
    REGS();
    switch (pc) {
    case 0x8086868u: goto L_8086868;
    case 0x808686Au: goto L_808686A;
    case 0x808686Cu: goto L_808686C;
    case 0x808686Eu: goto L_808686E;
    case 0x8086870u: goto L_8086870;
    case 0x8086872u: goto L_8086872;
    case 0x8086874u: goto L_8086874;
    case 0x8086876u: goto L_8086876;
    case 0x8086878u: goto L_8086878;
    default: goto bad;
    }
L_8086868: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808686A: cyc -= 2; r2 = 0x811FE90u;
L_808686C: cyc -= 2; r1 = rd8(r0 + 12);
L_808686E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086870: cyc -= 2; ADDS(r1, r1, r2);
L_8086872: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086874: cyc -= 2; r14 = 0x8000878u;
L_8086876: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8086879u; pc = t & ~1u; goto out; }
L_8086878: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808687Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7223(void)
{
    REGS();
    switch (pc) {
    case 0x8086880u: goto L_8086880;
    case 0x8086882u: goto L_8086882;
    case 0x8086884u: goto L_8086884;
    case 0x8086886u: goto L_8086886;
    case 0x8086888u: goto L_8086888;
    case 0x808688Au: goto L_808688A;
    case 0x808688Cu: goto L_808688C;
    case 0x808688Eu: goto L_808688E;
    case 0x8086890u: goto L_8086890;
    case 0x8086892u: goto L_8086892;
    case 0x8086894u: goto L_8086894;
    case 0x8086896u: goto L_8086896;
    case 0x8086898u: goto L_8086898;
    case 0x808689Au: goto L_808689A;
    case 0x808689Cu: goto L_808689C;
    case 0x808689Eu: goto L_808689E;
    case 0x80868A0u: goto L_80868A0;
    case 0x80868A2u: goto L_80868A2;
    case 0x80868A4u: goto L_80868A4;
    case 0x80868A6u: goto L_80868A6;
    case 0x80868A8u: goto L_80868A8;
    default: goto bad;
    }
L_8086880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086882: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086884: cyc -= 2; r14 = 0x8086888u;
L_8086886: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x8086889u; pc = t & ~1u; goto out; }
L_8086888: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808688A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808688C: cyc -= 2; r1 = rd8(r2 + 0);
L_808688E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086890: cyc -= 2; SUBS(r0, 0u, r0);
L_8086892: cyc -= 2; r0 &= r1; NZ(r0);
L_8086894: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8086896: cyc -= 2; r0 |= r1; NZ(r0);
L_8086898: cyc -= 2; w8(r2 + 0, r0);
L_808689A: cyc -= 2; r1 = rd8(r4 + 24);
L_808689C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808689E: cyc -= 2; SUBS(r0, 0u, r0);
L_80868A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80868A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80868A4: cyc -= 2; r0 |= r1; NZ(r0);
L_80868A6: cyc -= 2; w8(r4 + 24, r0);
L_80868A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80868AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7224(void)
{
    REGS();
    switch (pc) {
    case 0x80868ACu: goto L_80868AC;
    case 0x80868AEu: goto L_80868AE;
    case 0x80868B0u: goto L_80868B0;
    case 0x80868B2u: goto L_80868B2;
    case 0x80868B4u: goto L_80868B4;
    case 0x80868B6u: goto L_80868B6;
    case 0x80868B8u: goto L_80868B8;
    case 0x80868BAu: goto L_80868BA;
    case 0x80868BCu: goto L_80868BC;
    case 0x80868BEu: goto L_80868BE;
    case 0x80868C0u: goto L_80868C0;
    case 0x80868C2u: goto L_80868C2;
    case 0x80868C4u: goto L_80868C4;
    case 0x80868C6u: goto L_80868C6;
    case 0x80868C8u: goto L_80868C8;
    case 0x80868CAu: goto L_80868CA;
    case 0x80868CCu: goto L_80868CC;
    case 0x80868CEu: goto L_80868CE;
    case 0x80868D0u: goto L_80868D0;
    case 0x80868D2u: goto L_80868D2;
    case 0x80868D4u: goto L_80868D4;
    case 0x80868D6u: goto L_80868D6;
    case 0x80868D8u: goto L_80868D8;
    case 0x80868DAu: goto L_80868DA;
    case 0x80868DCu: goto L_80868DC;
    case 0x80868DEu: goto L_80868DE;
    case 0x80868E0u: goto L_80868E0;
    case 0x80868E2u: goto L_80868E2;
    case 0x80868E4u: goto L_80868E4;
    case 0x80868E6u: goto L_80868E6;
    case 0x80868E8u: goto L_80868E8;
    default: goto bad;
    }
L_80868AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80868AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80868B0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80868B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80868B4: cyc -= 2; r14 = 0x806E8B8u;
L_80868B6: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x80868B9u; pc = t & ~1u; goto out; }
L_80868B8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80868BA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80868BC: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80868BE: cyc -= 2; SUBS(r0, 0u, r0);
L_80868C0: cyc -= 2; CMP(r1, r0);
L_80868C2: cyc -= 2; if (!fz) goto L_80868E8;
L_80868C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80868C6: cyc -= 2; w8(r4 + 12, r0);
L_80868C8: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80868CA: cyc -= 2; w8(r4 + 14, r0);
L_80868CC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80868CE: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80868D0: cyc -= 2; w16(r4 + 36, r0);
L_80868D2: cyc -= 2; r0 = rd8(r4 + 25);
L_80868D4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80868D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80868D8: cyc -= 2; w8(r4 + 25, r0);
L_80868DA: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80868DC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80868DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80868E0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80868E2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80868E4: cyc -= 2; r14 = 0x805D8E8u;
L_80868E6: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80868E9u; pc = t & ~1u; goto out; }
L_80868E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80868EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7225(void)
{
    REGS();
    switch (pc) {
    case 0x80868ECu: goto L_80868EC;
    case 0x80868EEu: goto L_80868EE;
    case 0x80868F0u: goto L_80868F0;
    case 0x80868F2u: goto L_80868F2;
    case 0x80868F4u: goto L_80868F4;
    case 0x80868F6u: goto L_80868F6;
    case 0x80868F8u: goto L_80868F8;
    case 0x80868FAu: goto L_80868FA;
    case 0x80868FCu: goto L_80868FC;
    case 0x80868FEu: goto L_80868FE;
    case 0x8086900u: goto L_8086900;
    case 0x8086902u: goto L_8086902;
    case 0x8086904u: goto L_8086904;
    case 0x8086906u: goto L_8086906;
    case 0x8086908u: goto L_8086908;
    case 0x808690Au: goto L_808690A;
    case 0x808690Cu: goto L_808690C;
    case 0x808690Eu: goto L_808690E;
    case 0x8086910u: goto L_8086910;
    default: goto bad;
    }
L_80868EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80868EE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80868F0: cyc -= 2; r0 = rd8(r3 + 14);
L_80868F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80868F4: cyc -= 2; w8(r3 + 14, r0);
L_80868F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80868F8: cyc -= 2; CMP(r0, 0x0u);
L_80868FA: cyc -= 2; if (!fz) { pc = 0x8086918u; goto out; }
L_80868FC: cyc -= 2; r2 = 0x2034350u;
L_80868FE: cyc -= 2; r0 = ldr32(r2 + 104);
L_8086900: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086902: cyc -= 2; r0 |= r1; NZ(r0);
L_8086904: cyc -= 2; w32(r2 + 104, r0);
L_8086906: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8086908: cyc -= 2; w8(r3 + 12, r0);
L_808690A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808690C: cyc -= 2; r14 = 0x805D910u;
L_808690E: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x8086911u; pc = t & ~1u; goto out; }
L_8086910: cyc -= 2; { pc = 0x808692Eu; goto out; }
    pc = 0x8086912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7226(void)
{
    REGS();
    switch (pc) {
    case 0x8086918u: goto L_8086918;
    case 0x808691Au: goto L_808691A;
    case 0x808691Cu: goto L_808691C;
    case 0x808691Eu: goto L_808691E;
    case 0x8086920u: goto L_8086920;
    case 0x8086922u: goto L_8086922;
    case 0x8086924u: goto L_8086924;
    case 0x8086926u: goto L_8086926;
    case 0x8086928u: goto L_8086928;
    case 0x808692Au: goto L_808692A;
    case 0x808692Cu: goto L_808692C;
    case 0x808692Eu: goto L_808692E;
    case 0x8086930u: goto L_8086930;
    case 0x8086932u: goto L_8086932;
    case 0x8086934u: goto L_8086934;
    case 0x8086936u: goto L_8086936;
    case 0x8086938u: goto L_8086938;
    case 0x808693Au: goto L_808693A;
    case 0x808693Cu: goto L_808693C;
    case 0x808693Eu: goto L_808693E;
    case 0x8086940u: goto L_8086940;
    default: goto bad;
    }
L_8086918: cyc -= 2; r2 = ldr16(r3 + 36);
L_808691A: cyc -= 2; SUBS(r2, r2, 0x18u);
L_808691C: cyc -= 2; w16(r3 + 36, r2);
L_808691E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8086920: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8086922: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8086924: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
L_8086926: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8086928: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808692A: cyc -= 2; r14 = 0x805D92Eu;
L_808692C: cyc -= 2; { u32 t = r14 + 3574; r14 = 0x808692Fu; pc = t & ~1u; goto out; }
L_808692E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086932: cyc -= 2; r2 = 0x811FEA0u;
L_8086934: cyc -= 2; r1 = rd8(r0 + 12);
L_8086936: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086938: cyc -= 2; ADDS(r1, r1, r2);
L_808693A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808693C: cyc -= 2; r14 = 0x8000940u;
L_808693E: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8086941u; pc = t & ~1u; goto out; }
L_8086940: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7227(void)
{
    REGS();
    switch (pc) {
    case 0x8086948u: goto L_8086948;
    case 0x808694Au: goto L_808694A;
    case 0x808694Cu: goto L_808694C;
    case 0x808694Eu: goto L_808694E;
    case 0x8086950u: goto L_8086950;
    case 0x8086952u: goto L_8086952;
    case 0x8086954u: goto L_8086954;
    case 0x8086956u: goto L_8086956;
    case 0x8086958u: goto L_8086958;
    case 0x808695Au: goto L_808695A;
    case 0x808695Cu: goto L_808695C;
    case 0x808695Eu: goto L_808695E;
    case 0x8086960u: goto L_8086960;
    case 0x8086962u: goto L_8086962;
    case 0x8086964u: goto L_8086964;
    case 0x8086966u: goto L_8086966;
    case 0x8086968u: goto L_8086968;
    case 0x808696Au: goto L_808696A;
    case 0x808696Cu: goto L_808696C;
    case 0x808696Eu: goto L_808696E;
    case 0x8086970u: goto L_8086970;
    case 0x8086972u: goto L_8086972;
    case 0x8086974u: goto L_8086974;
    case 0x8086976u: goto L_8086976;
    case 0x8086978u: goto L_8086978;
    default: goto bad;
    }
L_8086948: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808694A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808694C: cyc -= 2; r14 = 0x8086950u;
L_808694E: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8086951u; pc = t & ~1u; goto out; }
L_8086950: cyc -= 2; r1 = rd8(r4 + 24);
L_8086952: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8086954: cyc -= 2; SUBS(r0, 0u, r0);
L_8086956: cyc -= 2; r0 &= r1; NZ(r0);
L_8086958: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808695A: cyc -= 2; r0 |= r1; NZ(r0);
L_808695C: cyc -= 2; w8(r4 + 24, r0);
L_808695E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8086960: cyc -= 2; w16(r4 + 54, r0);
L_8086962: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8086964: cyc -= 2; r1 = rd8(r4 + 0);
L_8086966: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8086968: cyc -= 2; r0 &= r1; NZ(r0);
L_808696A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808696C: cyc -= 2; r0 |= r1; NZ(r0);
L_808696E: cyc -= 2; w8(r4 + 0, r0);
L_8086970: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8086972: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8086974: cyc -= 2; r14 = 0x80A2978u;
L_8086976: cyc -= 2; { u32 t = r14 + 264; r14 = 0x8086979u; pc = t & ~1u; goto out; }
L_8086978: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808697Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7228(void)
{
    REGS();
    switch (pc) {
    case 0x808697Cu: goto L_808697C;
    case 0x808697Eu: goto L_808697E;
    case 0x8086980u: goto L_8086980;
    case 0x8086982u: goto L_8086982;
    case 0x8086984u: goto L_8086984;
    case 0x8086986u: goto L_8086986;
    case 0x8086988u: goto L_8086988;
    case 0x808698Au: goto L_808698A;
    case 0x808698Cu: goto L_808698C;
    case 0x808698Eu: goto L_808698E;
    case 0x8086990u: goto L_8086990;
    case 0x8086992u: goto L_8086992;
    case 0x8086994u: goto L_8086994;
    case 0x8086996u: goto L_8086996;
    case 0x8086998u: goto L_8086998;
    default: goto bad;
    }
L_808697C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808697E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086980: cyc -= 2; r14 = 0x8003984u;
L_8086982: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x8086985u; pc = t & ~1u; goto out; }
L_8086984: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086986: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8086988: cyc -= 2; r1 = rd8(r0 + 0);
L_808698A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808698C: cyc -= 2; r0 &= r1; NZ(r0);
L_808698E: cyc -= 2; CMP(r0, 0x0u);
L_8086990: cyc -= 2; if (fz) goto L_8086998;
L_8086992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086994: cyc -= 2; r14 = 0x805D998u;
L_8086996: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x8086999u; pc = t & ~1u; goto out; }
L_8086998: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808699Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7229(void)
{
    REGS();
    switch (pc) {
    case 0x808699Cu: goto L_808699C;
    case 0x808699Eu: goto L_808699E;
    case 0x80869A0u: goto L_80869A0;
    case 0x80869A2u: goto L_80869A2;
    case 0x80869A4u: goto L_80869A4;
    case 0x80869A6u: goto L_80869A6;
    case 0x80869A8u: goto L_80869A8;
    case 0x80869AAu: goto L_80869AA;
    case 0x80869ACu: goto L_80869AC;
    default: goto bad;
    }
L_808699C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808699E: cyc -= 2; r2 = 0x811FEA8u;
L_80869A0: cyc -= 2; r1 = rd8(r0 + 12);
L_80869A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80869A4: cyc -= 2; ADDS(r1, r1, r2);
L_80869A6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80869A8: cyc -= 2; r14 = 0x80009ACu;
L_80869AA: cyc -= 2; { u32 t = r14 + 1424; r14 = 0x80869ADu; pc = t & ~1u; goto out; }
L_80869AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80869AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7230(void)
{
    REGS();
    switch (pc) {
    case 0x80869B4u: goto L_80869B4;
    case 0x80869B6u: goto L_80869B6;
    case 0x80869B8u: goto L_80869B8;
    case 0x80869BAu: goto L_80869BA;
    case 0x80869BCu: goto L_80869BC;
    case 0x80869BEu: goto L_80869BE;
    case 0x80869C0u: goto L_80869C0;
    case 0x80869C2u: goto L_80869C2;
    case 0x80869C4u: goto L_80869C4;
    case 0x80869C6u: goto L_80869C6;
    case 0x80869C8u: goto L_80869C8;
    case 0x80869CAu: goto L_80869CA;
    case 0x80869CCu: goto L_80869CC;
    case 0x80869CEu: goto L_80869CE;
    case 0x80869D0u: goto L_80869D0;
    case 0x80869D2u: goto L_80869D2;
    case 0x80869D4u: goto L_80869D4;
    case 0x80869D6u: goto L_80869D6;
    case 0x80869D8u: goto L_80869D8;
    case 0x80869DAu: goto L_80869DA;
    case 0x80869DCu: goto L_80869DC;
    case 0x80869DEu: goto L_80869DE;
    case 0x80869E0u: goto L_80869E0;
    case 0x80869E2u: goto L_80869E2;
    case 0x80869E4u: goto L_80869E4;
    case 0x80869E6u: goto L_80869E6;
    case 0x80869E8u: goto L_80869E8;
    case 0x80869EAu: goto L_80869EA;
    case 0x80869ECu: goto L_80869EC;
    case 0x80869EEu: goto L_80869EE;
    case 0x80869F0u: goto L_80869F0;
    case 0x80869F2u: goto L_80869F2;
    default: goto bad;
    }
L_80869B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80869B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80869B8: cyc -= 2; r14 = 0x80869BCu;
L_80869BA: cyc -= 2; { u32 t = r14 + 928; r14 = 0x80869BDu; pc = t & ~1u; goto out; }
L_80869BC: cyc -= 2; r1 = rd8(r4 + 24);
L_80869BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80869C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80869C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80869C4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80869C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80869C8: cyc -= 2; w8(r4 + 24, r0);
L_80869CA: cyc -= 2; ADDS(r4, r4, 0x29u);
L_80869CC: cyc -= 2; r1 = rd8(r4 + 0);
L_80869CE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80869D0: cyc -= 2; SUBS(r0, 0u, r0);
L_80869D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80869D4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80869D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80869D8: cyc -= 2; w8(r4 + 0, r0);
L_80869DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80869DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80869DE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80869E0: cyc -= 2; r0 = 0x2034350u;
L_80869E2: cyc -= 2; r0 = ldr32(r0 + 104);
L_80869E4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80869E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80869E8: cyc -= 2; CMP(r0, 0x0u);
L_80869EA: cyc -= 2; if (fz) { pc = 0x80869F8u; goto out; }
L_80869EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80869EE: cyc -= 2; r14 = 0x805D9F2u;
L_80869F0: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x80869F3u; pc = t & ~1u; goto out; }
L_80869F2: cyc -= 2; { pc = 0x80869FEu; goto out; }
    pc = 0x80869F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7231(void)
{
    REGS();
    switch (pc) {
    case 0x80869F8u: goto L_80869F8;
    case 0x80869FAu: goto L_80869FA;
    case 0x80869FCu: goto L_80869FC;
    case 0x80869FEu: goto L_80869FE;
    case 0x8086A00u: goto L_8086A00;
    case 0x8086A02u: goto L_8086A02;
    case 0x8086A04u: goto L_8086A04;
    case 0x8086A06u: goto L_8086A06;
    case 0x8086A08u: goto L_8086A08;
    case 0x8086A0Au: goto L_8086A0A;
    case 0x8086A0Cu: goto L_8086A0C;
    case 0x8086A0Eu: goto L_8086A0E;
    case 0x8086A10u: goto L_8086A10;
    default: goto bad;
    }
L_80869F8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80869FA: cyc -= 2; r14 = 0x80039FEu;
L_80869FC: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x80869FFu; pc = t & ~1u; goto out; }
L_80869FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086A00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086A02: cyc -= 2; r2 = 0x811FEB0u;
L_8086A04: cyc -= 2; r1 = rd8(r0 + 12);
L_8086A06: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086A08: cyc -= 2; ADDS(r1, r1, r2);
L_8086A0A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086A0C: cyc -= 2; r14 = 0x8000A10u;
L_8086A0E: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8086A11u; pc = t & ~1u; goto out; }
L_8086A10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086A12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7232(void)
{
    REGS();
    switch (pc) {
    case 0x8086A18u: goto L_8086A18;
    case 0x8086A1Au: goto L_8086A1A;
    case 0x8086A1Cu: goto L_8086A1C;
    case 0x8086A1Eu: goto L_8086A1E;
    case 0x8086A20u: goto L_8086A20;
    case 0x8086A22u: goto L_8086A22;
    case 0x8086A24u: goto L_8086A24;
    case 0x8086A26u: goto L_8086A26;
    case 0x8086A28u: goto L_8086A28;
    case 0x8086A2Au: goto L_8086A2A;
    case 0x8086A2Cu: goto L_8086A2C;
    case 0x8086A2Eu: goto L_8086A2E;
    case 0x8086A30u: goto L_8086A30;
    case 0x8086A32u: goto L_8086A32;
    case 0x8086A34u: goto L_8086A34;
    case 0x8086A36u: goto L_8086A36;
    case 0x8086A38u: goto L_8086A38;
    case 0x8086A3Au: goto L_8086A3A;
    case 0x8086A3Cu: goto L_8086A3C;
    case 0x8086A3Eu: goto L_8086A3E;
    case 0x8086A40u: goto L_8086A40;
    case 0x8086A42u: goto L_8086A42;
    case 0x8086A44u: goto L_8086A44;
    case 0x8086A46u: goto L_8086A46;
    default: goto bad;
    }
L_8086A18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086A1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086A1C: cyc -= 2; r14 = 0x8086A20u;
L_8086A1E: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8086A21u; pc = t & ~1u; goto out; }
L_8086A20: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8086A22: cyc -= 2; w8(r4 + 14, r0);
L_8086A24: cyc -= 2; r1 = rd8(r4 + 24);
L_8086A26: cyc -= 2; SUBS(r0, r0, 0x7Cu);
L_8086A28: cyc -= 2; r0 &= r1; NZ(r0);
L_8086A2A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086A2C: cyc -= 2; r0 |= r1; NZ(r0);
L_8086A2E: cyc -= 2; w8(r4 + 24, r0);
L_8086A30: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8086A32: cyc -= 2; r1 = rd8(r4 + 0);
L_8086A34: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086A36: cyc -= 2; SUBS(r0, 0u, r0);
L_8086A38: cyc -= 2; r0 &= r1; NZ(r0);
L_8086A3A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8086A3C: cyc -= 2; r0 |= r1; NZ(r0);
L_8086A3E: cyc -= 2; w8(r4 + 0, r0);
L_8086A40: cyc -= 2; r0 = 0xF9u; NZ(r0);
L_8086A42: cyc -= 2; r14 = 0x80A2A46u;
L_8086A44: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8086A47u; pc = t & ~1u; goto out; }
L_8086A46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086A48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7233(void)
{
    REGS();
    switch (pc) {
    case 0x8086A48u: goto L_8086A48;
    case 0x8086A4Au: goto L_8086A4A;
    case 0x8086A4Cu: goto L_8086A4C;
    case 0x8086A4Eu: goto L_8086A4E;
    case 0x8086A50u: goto L_8086A50;
    case 0x8086A52u: goto L_8086A52;
    case 0x8086A54u: goto L_8086A54;
    case 0x8086A56u: goto L_8086A56;
    case 0x8086A58u: goto L_8086A58;
    case 0x8086A5Au: goto L_8086A5A;
    case 0x8086A5Cu: goto L_8086A5C;
    case 0x8086A5Eu: goto L_8086A5E;
    case 0x8086A60u: goto L_8086A60;
    case 0x8086A62u: goto L_8086A62;
    case 0x8086A64u: goto L_8086A64;
    case 0x8086A66u: goto L_8086A66;
    case 0x8086A68u: goto L_8086A68;
    case 0x8086A6Au: goto L_8086A6A;
    case 0x8086A6Cu: goto L_8086A6C;
    case 0x8086A6Eu: goto L_8086A6E;
    case 0x8086A70u: goto L_8086A70;
    case 0x8086A72u: goto L_8086A72;
    case 0x8086A74u: goto L_8086A74;
    case 0x8086A76u: goto L_8086A76;
    case 0x8086A78u: goto L_8086A78;
    case 0x8086A7Au: goto L_8086A7A;
    case 0x8086A7Cu: goto L_8086A7C;
    case 0x8086A7Eu: goto L_8086A7E;
    case 0x8086A80u: goto L_8086A80;
    case 0x8086A82u: goto L_8086A82;
    case 0x8086A84u: goto L_8086A84;
    case 0x8086A86u: goto L_8086A86;
    default: goto bad;
    }
L_8086A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086A4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086A4C: cyc -= 2; r14 = 0x8003A50u;
L_8086A4E: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8086A51u; pc = t & ~1u; goto out; }
L_8086A50: cyc -= 2; r0 = rd8(r4 + 14);
L_8086A52: cyc -= 2; CMP(r0, 0x0u);
L_8086A54: cyc -= 2; if (fz) goto L_8086A5C;
L_8086A56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086A58: cyc -= 2; w8(r4 + 14, r0);
L_8086A5A: cyc -= 2; goto L_8086A86;
L_8086A5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086A5E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8086A60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086A62: cyc -= 2; r14 = 0x8086A66u;
L_8086A64: cyc -= 2; { u32 t = r14 + 802; r14 = 0x8086A67u; pc = t & ~1u; goto out; }
L_8086A66: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086A68: cyc -= 2; CMP(r1, 0x0u);
L_8086A6A: cyc -= 2; if (fz) goto L_8086A86;
L_8086A6C: cyc -= 2; r3 = 0xFFF80000u;
L_8086A6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086A70: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086A72: cyc -= 2; r14 = 0x806EA76u;
L_8086A74: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8086A77u; pc = t & ~1u; goto out; }
L_8086A76: cyc -= 2; r2 = 0x2034350u;
L_8086A78: cyc -= 2; r0 = ldr32(r2 + 104);
L_8086A7A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8086A7C: cyc -= 2; r0 |= r1; NZ(r0);
L_8086A7E: cyc -= 2; w32(r2 + 104, r0);
L_8086A80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086A82: cyc -= 2; r14 = 0x805DA86u;
L_8086A84: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8086A87u; pc = t & ~1u; goto out; }
L_8086A86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086A88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7234(void)
{
    REGS();
    switch (pc) {
    case 0x8086A90u: goto L_8086A90;
    case 0x8086A92u: goto L_8086A92;
    case 0x8086A94u: goto L_8086A94;
    case 0x8086A96u: goto L_8086A96;
    case 0x8086A98u: goto L_8086A98;
    case 0x8086A9Au: goto L_8086A9A;
    case 0x8086A9Cu: goto L_8086A9C;
    case 0x8086A9Eu: goto L_8086A9E;
    case 0x8086AA0u: goto L_8086AA0;
    default: goto bad;
    }
L_8086A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086A92: cyc -= 2; r2 = 0x811FEB8u;
L_8086A94: cyc -= 2; r1 = rd8(r0 + 12);
L_8086A96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086A98: cyc -= 2; ADDS(r1, r1, r2);
L_8086A9A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086A9C: cyc -= 2; r14 = 0x8000AA0u;
L_8086A9E: cyc -= 2; { u32 t = r14 + 1180; r14 = 0x8086AA1u; pc = t & ~1u; goto out; }
L_8086AA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086AA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7235(void)
{
    REGS();
    switch (pc) {
    case 0x8086AA8u: goto L_8086AA8;
    case 0x8086AAAu: goto L_8086AAA;
    case 0x8086AACu: goto L_8086AAC;
    case 0x8086AAEu: goto L_8086AAE;
    case 0x8086AB0u: goto L_8086AB0;
    case 0x8086AB2u: goto L_8086AB2;
    case 0x8086AB4u: goto L_8086AB4;
    case 0x8086AB6u: goto L_8086AB6;
    case 0x8086AB8u: goto L_8086AB8;
    case 0x8086ABAu: goto L_8086ABA;
    case 0x8086ABCu: goto L_8086ABC;
    case 0x8086ABEu: goto L_8086ABE;
    case 0x8086AC0u: goto L_8086AC0;
    case 0x8086AC2u: goto L_8086AC2;
    case 0x8086AC4u: goto L_8086AC4;
    case 0x8086AC6u: goto L_8086AC6;
    case 0x8086AC8u: goto L_8086AC8;
    case 0x8086ACAu: goto L_8086ACA;
    case 0x8086ACCu: goto L_8086ACC;
    case 0x8086ACEu: goto L_8086ACE;
    case 0x8086AD0u: goto L_8086AD0;
    case 0x8086AD2u: goto L_8086AD2;
    case 0x8086AD4u: goto L_8086AD4;
    case 0x8086AD6u: goto L_8086AD6;
    case 0x8086AD8u: goto L_8086AD8;
    case 0x8086ADAu: goto L_8086ADA;
    case 0x8086ADCu: goto L_8086ADC;
    case 0x8086ADEu: goto L_8086ADE;
    case 0x8086AE0u: goto L_8086AE0;
    case 0x8086AE2u: goto L_8086AE2;
    case 0x8086AE4u: goto L_8086AE4;
    case 0x8086AE6u: goto L_8086AE6;
    case 0x8086AE8u: goto L_8086AE8;
    case 0x8086AEAu: goto L_8086AEA;
    case 0x8086AECu: goto L_8086AEC;
    default: goto bad;
    }
L_8086AA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086AAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086AAC: cyc -= 2; r14 = 0x8086AB0u;
L_8086AAE: cyc -= 2; { u32 t = r14 + 684; r14 = 0x8086AB1u; pc = t & ~1u; goto out; }
L_8086AB0: cyc -= 2; r1 = rd8(r4 + 24);
L_8086AB2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8086AB4: cyc -= 2; SUBS(r0, 0u, r0);
L_8086AB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8086AB8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086ABA: cyc -= 2; r0 |= r1; NZ(r0);
L_8086ABC: cyc -= 2; w8(r4 + 24, r0);
L_8086ABE: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8086AC0: cyc -= 2; r1 = rd8(r4 + 0);
L_8086AC2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086AC4: cyc -= 2; SUBS(r0, 0u, r0);
L_8086AC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8086AC8: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8086ACA: cyc -= 2; r0 |= r1; NZ(r0);
L_8086ACC: cyc -= 2; w8(r4 + 0, r0);
L_8086ACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086AD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086AD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086AD4: cyc -= 2; r14 = 0x8003AD8u;
L_8086AD6: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8086AD9u; pc = t & ~1u; goto out; }
L_8086AD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086ADA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8086ADC: cyc -= 2; r1 = rd8(r0 + 0);
L_8086ADE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8086AE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8086AE2: cyc -= 2; CMP(r0, 0x0u);
L_8086AE4: cyc -= 2; if (fz) goto L_8086AEC;
L_8086AE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086AE8: cyc -= 2; r14 = 0x805DAECu;
L_8086AEA: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8086AEDu; pc = t & ~1u; goto out; }
L_8086AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7236(void)
{
    REGS();
    switch (pc) {
    case 0x8086AF0u: goto L_8086AF0;
    case 0x8086AF2u: goto L_8086AF2;
    case 0x8086AF4u: goto L_8086AF4;
    case 0x8086AF6u: goto L_8086AF6;
    case 0x8086AF8u: goto L_8086AF8;
    case 0x8086AFAu: goto L_8086AFA;
    case 0x8086AFCu: goto L_8086AFC;
    case 0x8086AFEu: goto L_8086AFE;
    case 0x8086B00u: goto L_8086B00;
    case 0x8086B02u: goto L_8086B02;
    case 0x8086B04u: goto L_8086B04;
    case 0x8086B06u: goto L_8086B06;
    case 0x8086B08u: goto L_8086B08;
    case 0x8086B0Au: goto L_8086B0A;
    default: goto bad;
    }
L_8086AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086AF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086AF4: cyc -= 2; r0 = rd8(r4 + 11);
L_8086AF6: cyc -= 2; CMP(r0, 0x0u);
L_8086AF8: cyc -= 2; if (!fz) { pc = 0x8086B10u; goto out; }
L_8086AFA: cyc -= 2; r0 = 0x811FEC0u;
L_8086AFC: cyc -= 2; r1 = rd8(r4 + 12);
L_8086AFE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086B00: cyc -= 2; ADDS(r1, r1, r0);
L_8086B02: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086B04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086B06: cyc -= 2; r14 = 0x8000B0Au;
L_8086B08: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8086B0Bu; pc = t & ~1u; goto out; }
L_8086B0A: cyc -= 2; { pc = 0x8086B26u; goto out; }
    pc = 0x8086B0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7237(void)
{
    REGS();
    switch (pc) {
    case 0x8086B10u: goto L_8086B10;
    case 0x8086B12u: goto L_8086B12;
    case 0x8086B14u: goto L_8086B14;
    case 0x8086B16u: goto L_8086B16;
    case 0x8086B18u: goto L_8086B18;
    case 0x8086B1Au: goto L_8086B1A;
    case 0x8086B1Cu: goto L_8086B1C;
    case 0x8086B1Eu: goto L_8086B1E;
    case 0x8086B20u: goto L_8086B20;
    case 0x8086B22u: goto L_8086B22;
    case 0x8086B24u: goto L_8086B24;
    case 0x8086B26u: goto L_8086B26;
    default: goto bad;
    }
L_8086B10: cyc -= 2; r0 = 0x811FED0u;
L_8086B12: cyc -= 2; r1 = rd8(r4 + 12);
L_8086B14: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086B16: cyc -= 2; ADDS(r1, r1, r0);
L_8086B18: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086B1C: cyc -= 2; r14 = 0x8000B20u;
L_8086B1E: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8086B21u; pc = t & ~1u; goto out; }
L_8086B20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086B22: cyc -= 2; r14 = 0x8003B26u;
L_8086B24: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x8086B27u; pc = t & ~1u; goto out; }
L_8086B26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086B28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7238(void)
{
    REGS();
    switch (pc) {
    case 0x8086B2Cu: goto L_8086B2C;
    case 0x8086B2Eu: goto L_8086B2E;
    case 0x8086B30u: goto L_8086B30;
    case 0x8086B32u: goto L_8086B32;
    case 0x8086B34u: goto L_8086B34;
    case 0x8086B36u: goto L_8086B36;
    case 0x8086B38u: goto L_8086B38;
    case 0x8086B3Au: goto L_8086B3A;
    case 0x8086B3Cu: goto L_8086B3C;
    case 0x8086B3Eu: goto L_8086B3E;
    case 0x8086B40u: goto L_8086B40;
    case 0x8086B42u: goto L_8086B42;
    case 0x8086B44u: goto L_8086B44;
    case 0x8086B46u: goto L_8086B46;
    case 0x8086B48u: goto L_8086B48;
    case 0x8086B4Au: goto L_8086B4A;
    case 0x8086B4Cu: goto L_8086B4C;
    case 0x8086B4Eu: goto L_8086B4E;
    case 0x8086B50u: goto L_8086B50;
    case 0x8086B52u: goto L_8086B52;
    case 0x8086B54u: goto L_8086B54;
    case 0x8086B56u: goto L_8086B56;
    case 0x8086B58u: goto L_8086B58;
    case 0x8086B5Au: goto L_8086B5A;
    case 0x8086B5Cu: goto L_8086B5C;
    case 0x8086B5Eu: goto L_8086B5E;
    case 0x8086B60u: goto L_8086B60;
    case 0x8086B62u: goto L_8086B62;
    case 0x8086B64u: goto L_8086B64;
    case 0x8086B66u: goto L_8086B66;
    case 0x8086B68u: goto L_8086B68;
    case 0x8086B6Au: goto L_8086B6A;
    case 0x8086B6Cu: goto L_8086B6C;
    case 0x8086B6Eu: goto L_8086B6E;
    case 0x8086B70u: goto L_8086B70;
    case 0x8086B72u: goto L_8086B72;
    case 0x8086B74u: goto L_8086B74;
    case 0x8086B76u: goto L_8086B76;
    case 0x8086B78u: goto L_8086B78;
    case 0x8086B7Au: goto L_8086B7A;
    default: goto bad;
    }
L_8086B2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086B2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086B30: cyc -= 2; r14 = 0x8086B34u;
L_8086B32: cyc -= 2; { u32 t = r14 + 552; r14 = 0x8086B35u; pc = t & ~1u; goto out; }
L_8086B34: cyc -= 2; r1 = rd8(r4 + 24);
L_8086B36: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8086B38: cyc -= 2; SUBS(r0, 0u, r0);
L_8086B3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8086B3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086B3E: cyc -= 2; r0 |= r1; NZ(r0);
L_8086B40: cyc -= 2; w8(r4 + 24, r0);
L_8086B42: cyc -= 2; r2 = rd8(r4 + 27);
L_8086B44: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8086B46: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8086B48: cyc -= 2; r0 &= r2; NZ(r0);
L_8086B4A: cyc -= 2; w8(r4 + 27, r0);
L_8086B4C: cyc -= 2; r0 = rd8(r4 + 25);
L_8086B4E: cyc -= 2; r1 &= r0; NZ(r1);
L_8086B50: cyc -= 2; w8(r4 + 25, r1);
L_8086B52: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8086B54: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8086B56: cyc -= 2; r1 = rd8(r2 + 0);
L_8086B58: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086B5A: cyc -= 2; SUBS(r0, 0u, r0);
L_8086B5C: cyc -= 2; r0 &= r1; NZ(r0);
L_8086B5E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8086B60: cyc -= 2; r0 |= r1; NZ(r0);
L_8086B62: cyc -= 2; w8(r2 + 0, r0);
L_8086B64: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8086B66: cyc -= 2; w16(r4 + 36, r0);
L_8086B68: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8086B6A: cyc -= 2; w8(r4 + 21, r0);
L_8086B6C: cyc -= 2; r0 = 0x811FEE4u;
L_8086B6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8086B70: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8086B72: cyc -= 2; r1 &= r0; NZ(r1);
L_8086B74: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8086B76: cyc -= 2; r0 |= r1; NZ(r0);
L_8086B78: cyc -= 2; w8(r4 + 26, r0);
L_8086B7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086B7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7239(void)
{
    REGS();
    switch (pc) {
    case 0x8086B80u: goto L_8086B80;
    default: goto bad;
    }
L_8086B80: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8086B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7240(void)
{
    REGS();
    switch (pc) {
    case 0x8086B84u: goto L_8086B84;
    case 0x8086B86u: goto L_8086B86;
    case 0x8086B88u: goto L_8086B88;
    case 0x8086B8Au: goto L_8086B8A;
    case 0x8086B8Cu: goto L_8086B8C;
    case 0x8086B8Eu: goto L_8086B8E;
    case 0x8086B90u: goto L_8086B90;
    case 0x8086B92u: goto L_8086B92;
    case 0x8086B94u: goto L_8086B94;
    case 0x8086B96u: goto L_8086B96;
    case 0x8086B98u: goto L_8086B98;
    case 0x8086B9Au: goto L_8086B9A;
    case 0x8086B9Cu: goto L_8086B9C;
    case 0x8086B9Eu: goto L_8086B9E;
    case 0x8086BA0u: goto L_8086BA0;
    case 0x8086BA2u: goto L_8086BA2;
    case 0x8086BA4u: goto L_8086BA4;
    case 0x8086BA6u: goto L_8086BA6;
    default: goto bad;
    }
L_8086B84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086B86: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086B88: cyc -= 2; r0 = rd8(r1 + 14);
L_8086B8A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086B8C: cyc -= 2; w8(r1 + 14, r0);
L_8086B8E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8086B90: cyc -= 2; CMP(r0, 0x0u);
L_8086B92: cyc -= 2; if (!fz) goto L_8086BA6;
L_8086B94: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8086B96: cyc -= 2; w8(r1 + 12, r0);
L_8086B98: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8086B9A: cyc -= 2; w8(r1 + 14, r0);
L_8086B9C: cyc -= 2; r2 = 0x2034350u;
L_8086B9E: cyc -= 2; r0 = ldr32(r2 + 104);
L_8086BA0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8086BA2: cyc -= 2; r0 |= r1; NZ(r0);
L_8086BA4: cyc -= 2; w32(r2 + 104, r0);
L_8086BA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086BA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7241(void)
{
    REGS();
    switch (pc) {
    case 0x8086BACu: goto L_8086BAC;
    case 0x8086BAEu: goto L_8086BAE;
    case 0x8086BB0u: goto L_8086BB0;
    case 0x8086BB2u: goto L_8086BB2;
    case 0x8086BB4u: goto L_8086BB4;
    case 0x8086BB6u: goto L_8086BB6;
    case 0x8086BB8u: goto L_8086BB8;
    case 0x8086BBAu: goto L_8086BBA;
    case 0x8086BBCu: goto L_8086BBC;
    case 0x8086BBEu: goto L_8086BBE;
    case 0x8086BC0u: goto L_8086BC0;
    case 0x8086BC2u: goto L_8086BC2;
    case 0x8086BC4u: goto L_8086BC4;
    case 0x8086BC6u: goto L_8086BC6;
    case 0x8086BC8u: goto L_8086BC8;
    case 0x8086BCAu: goto L_8086BCA;
    case 0x8086BCCu: goto L_8086BCC;
    default: goto bad;
    }
L_8086BAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086BAE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8086BB0: cyc -= 2; r0 = rd8(r3 + 14);
L_8086BB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086BB4: cyc -= 2; w8(r3 + 14, r0);
L_8086BB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8086BB8: cyc -= 2; CMP(r0, 0x0u);
L_8086BBA: cyc -= 2; if (!fz) goto L_8086BCC;
L_8086BBC: cyc -= 2; r0 = 0x2034350u;
L_8086BBE: cyc -= 2; r1 = ldr32(r0 + 104);
L_8086BC0: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8086BC2: cyc -= 2; r1 |= r2; NZ(r1);
L_8086BC4: cyc -= 2; w32(r0 + 104, r1);
L_8086BC6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8086BC8: cyc -= 2; r14 = 0x805DBCCu;
L_8086BCA: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8086BCDu; pc = t & ~1u; goto out; }
L_8086BCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086BCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7242(void)
{
    REGS();
    switch (pc) {
    case 0x8086BD4u: goto L_8086BD4;
    case 0x8086BD6u: goto L_8086BD6;
    case 0x8086BD8u: goto L_8086BD8;
    case 0x8086BDAu: goto L_8086BDA;
    case 0x8086BDCu: goto L_8086BDC;
    case 0x8086BDEu: goto L_8086BDE;
    case 0x8086BE0u: goto L_8086BE0;
    case 0x8086BE2u: goto L_8086BE2;
    case 0x8086BE4u: goto L_8086BE4;
    case 0x8086BE6u: goto L_8086BE6;
    case 0x8086BE8u: goto L_8086BE8;
    case 0x8086BEAu: goto L_8086BEA;
    case 0x8086BECu: goto L_8086BEC;
    case 0x8086BEEu: goto L_8086BEE;
    case 0x8086BF0u: goto L_8086BF0;
    case 0x8086BF2u: goto L_8086BF2;
    case 0x8086BF4u: goto L_8086BF4;
    case 0x8086BF6u: goto L_8086BF6;
    case 0x8086BF8u: goto L_8086BF8;
    case 0x8086BFAu: goto L_8086BFA;
    case 0x8086BFCu: goto L_8086BFC;
    case 0x8086BFEu: goto L_8086BFE;
    case 0x8086C00u: goto L_8086C00;
    case 0x8086C02u: goto L_8086C02;
    case 0x8086C04u: goto L_8086C04;
    case 0x8086C06u: goto L_8086C06;
    case 0x8086C08u: goto L_8086C08;
    case 0x8086C0Au: goto L_8086C0A;
    case 0x8086C0Cu: goto L_8086C0C;
    case 0x8086C0Eu: goto L_8086C0E;
    case 0x8086C10u: goto L_8086C10;
    case 0x8086C12u: goto L_8086C12;
    case 0x8086C14u: goto L_8086C14;
    case 0x8086C16u: goto L_8086C16;
    case 0x8086C18u: goto L_8086C18;
    default: goto bad;
    }
L_8086BD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8086BD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086BD8: cyc -= 2; r3 = ldr32(r4 + 84);
L_8086BDA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8086BDC: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8086BDE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8086BE0: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8086BE2: cyc -= 2; CMP(r1, r0);
L_8086BE4: cyc -= 2; if (!fz) goto L_8086BFA;
L_8086BE6: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8086BE8: cyc -= 2; r0 = ldrsh(r3 + r5);
L_8086BEA: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8086BEC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8086BEE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8086BF0: cyc -= 2; CMP(r0, r1);
L_8086BF2: cyc -= 2; if (!fz) goto L_8086BFA;
L_8086BF4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8086BF6: cyc -= 2; w8(r4 + 12, r0);
L_8086BF8: cyc -= 2; goto L_8086C18;
L_8086BFA: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8086BFC: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8086BFE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8086C00: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8086C02: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8086C04: cyc -= 2; r2 = ldrsh(r3 + r5);
L_8086C06: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8086C08: cyc -= 2; r3 = ldrsh(r3 + r5);
L_8086C0A: cyc -= 2; SUBS(r3, r3, 0x20u);
L_8086C0C: cyc -= 2; r14 = 0x8003C10u;
L_8086C0E: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x8086C11u; pc = t & ~1u; goto out; }
L_8086C10: cyc -= 2; w8(r4 + 21, r0);
L_8086C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086C14: cyc -= 2; r14 = 0x806EC18u;
L_8086C16: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8086C19u; pc = t & ~1u; goto out; }
L_8086C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7243(void)
{
    REGS();
    switch (pc) {
    case 0x8086C1Cu: goto L_8086C1C;
    case 0x8086C1Eu: goto L_8086C1E;
    case 0x8086C20u: goto L_8086C20;
    case 0x8086C22u: goto L_8086C22;
    case 0x8086C24u: goto L_8086C24;
    case 0x8086C26u: goto L_8086C26;
    case 0x8086C28u: goto L_8086C28;
    case 0x8086C2Au: goto L_8086C2A;
    case 0x8086C2Cu: goto L_8086C2C;
    case 0x8086C2Eu: goto L_8086C2E;
    case 0x8086C30u: goto L_8086C30;
    case 0x8086C32u: goto L_8086C32;
    case 0x8086C34u: goto L_8086C34;
    case 0x8086C36u: goto L_8086C36;
    case 0x8086C38u: goto L_8086C38;
    default: goto bad;
    }
L_8086C1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086C1E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8086C20: cyc -= 2; r0 = 0x2034350u;
L_8086C22: cyc -= 2; r0 = ldr32(r0 + 104);
L_8086C24: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8086C26: cyc -= 2; r0 &= r1; NZ(r0);
L_8086C28: cyc -= 2; CMP(r0, 0x0u);
L_8086C2A: cyc -= 2; if (fz) goto L_8086C38;
L_8086C2C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8086C2E: cyc -= 2; w8(r2 + 12, r0);
L_8086C30: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8086C32: cyc -= 2; w8(r2 + 14, r0);
L_8086C34: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8086C36: cyc -= 2; w8(r2 + 21, r0);
L_8086C38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7244(void)
{
    REGS();
    switch (pc) {
    case 0x8086C40u: goto L_8086C40;
    case 0x8086C42u: goto L_8086C42;
    case 0x8086C44u: goto L_8086C44;
    case 0x8086C46u: goto L_8086C46;
    case 0x8086C48u: goto L_8086C48;
    case 0x8086C4Au: goto L_8086C4A;
    case 0x8086C4Cu: goto L_8086C4C;
    case 0x8086C4Eu: goto L_8086C4E;
    case 0x8086C50u: goto L_8086C50;
    case 0x8086C52u: goto L_8086C52;
    case 0x8086C54u: goto L_8086C54;
    default: goto bad;
    }
L_8086C40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086C42: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086C44: cyc -= 2; r0 = rd8(r1 + 14);
L_8086C46: cyc -= 2; CMP(r0, 0x0u);
L_8086C48: cyc -= 2; if (fz) goto L_8086C54;
L_8086C4A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086C4C: cyc -= 2; w8(r1 + 14, r0);
L_8086C4E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8086C50: cyc -= 2; r14 = 0x806EC54u;
L_8086C52: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8086C55u; pc = t & ~1u; goto out; }
L_8086C54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7245(void)
{
    REGS();
    switch (pc) {
    case 0x8086C58u: goto L_8086C58;
    case 0x8086C5Au: goto L_8086C5A;
    case 0x8086C5Cu: goto L_8086C5C;
    case 0x8086C5Eu: goto L_8086C5E;
    case 0x8086C60u: goto L_8086C60;
    case 0x8086C62u: goto L_8086C62;
    case 0x8086C64u: goto L_8086C64;
    case 0x8086C66u: goto L_8086C66;
    case 0x8086C68u: goto L_8086C68;
    case 0x8086C6Au: goto L_8086C6A;
    case 0x8086C6Cu: goto L_8086C6C;
    case 0x8086C6Eu: goto L_8086C6E;
    case 0x8086C70u: goto L_8086C70;
    case 0x8086C72u: goto L_8086C72;
    case 0x8086C74u: goto L_8086C74;
    case 0x8086C76u: goto L_8086C76;
    case 0x8086C78u: goto L_8086C78;
    case 0x8086C7Au: goto L_8086C7A;
    case 0x8086C7Cu: goto L_8086C7C;
    case 0x8086C7Eu: goto L_8086C7E;
    case 0x8086C80u: goto L_8086C80;
    default: goto bad;
    }
L_8086C58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086C5A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086C5C: cyc -= 2; r0 = rd8(r1 + 14);
L_8086C5E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086C60: cyc -= 2; w8(r1 + 14, r0);
L_8086C62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8086C64: cyc -= 2; CMP(r0, 0x0u);
L_8086C66: cyc -= 2; if (!fz) goto L_8086C6E;
L_8086C68: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8086C6A: cyc -= 2; r14 = 0x805DC6Eu;
L_8086C6C: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8086C6Fu; pc = t & ~1u; goto out; }
L_8086C6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086C70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086C72: cyc -= 2; r2 = 0x811FEECu;
L_8086C74: cyc -= 2; r1 = rd8(r0 + 12);
L_8086C76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086C78: cyc -= 2; ADDS(r1, r1, r2);
L_8086C7A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086C7C: cyc -= 2; r14 = 0x8000C80u;
L_8086C7E: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8086C81u; pc = t & ~1u; goto out; }
L_8086C80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7246(void)
{
    REGS();
    switch (pc) {
    case 0x8086C88u: goto L_8086C88;
    case 0x8086C8Au: goto L_8086C8A;
    case 0x8086C8Cu: goto L_8086C8C;
    case 0x8086C8Eu: goto L_8086C8E;
    case 0x8086C90u: goto L_8086C90;
    case 0x8086C92u: goto L_8086C92;
    case 0x8086C94u: goto L_8086C94;
    case 0x8086C96u: goto L_8086C96;
    case 0x8086C98u: goto L_8086C98;
    case 0x8086C9Au: goto L_8086C9A;
    case 0x8086C9Cu: goto L_8086C9C;
    case 0x8086C9Eu: goto L_8086C9E;
    case 0x8086CA0u: goto L_8086CA0;
    case 0x8086CA2u: goto L_8086CA2;
    case 0x8086CA4u: goto L_8086CA4;
    case 0x8086CA6u: goto L_8086CA6;
    case 0x8086CA8u: goto L_8086CA8;
    case 0x8086CAAu: goto L_8086CAA;
    case 0x8086CACu: goto L_8086CAC;
    case 0x8086CAEu: goto L_8086CAE;
    case 0x8086CB0u: goto L_8086CB0;
    case 0x8086CB2u: goto L_8086CB2;
    case 0x8086CB4u: goto L_8086CB4;
    case 0x8086CB6u: goto L_8086CB6;
    case 0x8086CB8u: goto L_8086CB8;
    case 0x8086CBAu: goto L_8086CBA;
    case 0x8086CBCu: goto L_8086CBC;
    case 0x8086CBEu: goto L_8086CBE;
    case 0x8086CC0u: goto L_8086CC0;
    case 0x8086CC2u: goto L_8086CC2;
    case 0x8086CC4u: goto L_8086CC4;
    case 0x8086CC6u: goto L_8086CC6;
    case 0x8086CC8u: goto L_8086CC8;
    case 0x8086CCAu: goto L_8086CCA;
    case 0x8086CCCu: goto L_8086CCC;
    case 0x8086CCEu: goto L_8086CCE;
    case 0x8086CD0u: goto L_8086CD0;
    case 0x8086CD2u: goto L_8086CD2;
    default: goto bad;
    }
L_8086C88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086C8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086C8C: cyc -= 2; r1 = rd8(r4 + 24);
L_8086C8E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8086C90: cyc -= 2; SUBS(r0, 0u, r0);
L_8086C92: cyc -= 2; r0 &= r1; NZ(r0);
L_8086C94: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086C96: cyc -= 2; r0 |= r1; NZ(r0);
L_8086C98: cyc -= 2; w8(r4 + 24, r0);
L_8086C9A: cyc -= 2; r1 = rd8(r4 + 27);
L_8086C9C: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8086C9E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8086CA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8086CA2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8086CA4: cyc -= 2; r0 |= r1; NZ(r0);
L_8086CA6: cyc -= 2; w8(r4 + 27, r0);
L_8086CA8: cyc -= 2; r0 = rd8(r4 + 25);
L_8086CAA: cyc -= 2; r2 &= r0; NZ(r2);
L_8086CAC: cyc -= 2; w8(r4 + 25, r2);
L_8086CAE: cyc -= 2; r1 = ldr16(r4 + 46);
L_8086CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086CB2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8086CB4: cyc -= 2; w16(r0 + 0, r1);
L_8086CB6: cyc -= 2; r0 = ldr16(r4 + 50);
L_8086CB8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086CBA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8086CBC: cyc -= 2; w16(r1 + 0, r0);
L_8086CBE: cyc -= 2; r14 = 0x8000CC2u;
L_8086CC0: cyc -= 2; { u32 t = r14 + 470; r14 = 0x8086CC3u; pc = t & ~1u; goto out; }
L_8086CC2: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8086CC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8086CC6: cyc -= 2; w8(r4 + 21, r0);
L_8086CC8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8086CCA: cyc -= 2; w16(r4 + 36, r0);
L_8086CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086CCE: cyc -= 2; r14 = 0x8086CD2u;
L_8086CD0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x8086CD3u; pc = t & ~1u; goto out; }
L_8086CD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7247(void)
{
    REGS();
    switch (pc) {
    case 0x8086CD4u: goto L_8086CD4;
    case 0x8086CD6u: goto L_8086CD6;
    case 0x8086CD8u: goto L_8086CD8;
    case 0x8086CDAu: goto L_8086CDA;
    case 0x8086CDCu: goto L_8086CDC;
    case 0x8086CDEu: goto L_8086CDE;
    case 0x8086CE0u: goto L_8086CE0;
    case 0x8086CE2u: goto L_8086CE2;
    case 0x8086CE4u: goto L_8086CE4;
    case 0x8086CE6u: goto L_8086CE6;
    case 0x8086CE8u: goto L_8086CE8;
    case 0x8086CEAu: goto L_8086CEA;
    case 0x8086CECu: goto L_8086CEC;
    case 0x8086CEEu: goto L_8086CEE;
    case 0x8086CF0u: goto L_8086CF0;
    case 0x8086CF2u: goto L_8086CF2;
    case 0x8086CF4u: goto L_8086CF4;
    case 0x8086CF6u: goto L_8086CF6;
    case 0x8086CF8u: goto L_8086CF8;
    case 0x8086CFAu: goto L_8086CFA;
    case 0x8086CFCu: goto L_8086CFC;
    case 0x8086CFEu: goto L_8086CFE;
    case 0x8086D00u: goto L_8086D00;
    case 0x8086D02u: goto L_8086D02;
    case 0x8086D04u: goto L_8086D04;
    case 0x8086D06u: goto L_8086D06;
    case 0x8086D08u: goto L_8086D08;
    case 0x8086D0Au: goto L_8086D0A;
    case 0x8086D0Cu: goto L_8086D0C;
    case 0x8086D0Eu: goto L_8086D0E;
    case 0x8086D10u: goto L_8086D10;
    case 0x8086D12u: goto L_8086D12;
    case 0x8086D14u: goto L_8086D14;
    case 0x8086D16u: goto L_8086D16;
    case 0x8086D18u: goto L_8086D18;
    case 0x8086D1Au: goto L_8086D1A;
    case 0x8086D1Cu: goto L_8086D1C;
    case 0x8086D1Eu: goto L_8086D1E;
    case 0x8086D20u: goto L_8086D20;
    case 0x8086D22u: goto L_8086D22;
    case 0x8086D24u: goto L_8086D24;
    case 0x8086D26u: goto L_8086D26;
    case 0x8086D28u: goto L_8086D28;
    case 0x8086D2Au: goto L_8086D2A;
    case 0x8086D2Cu: goto L_8086D2C;
    case 0x8086D2Eu: goto L_8086D2E;
    case 0x8086D30u: goto L_8086D30;
    case 0x8086D32u: goto L_8086D32;
    case 0x8086D34u: goto L_8086D34;
    case 0x8086D36u: goto L_8086D36;
    case 0x8086D38u: goto L_8086D38;
    case 0x8086D3Au: goto L_8086D3A;
    case 0x8086D3Cu: goto L_8086D3C;
    case 0x8086D3Eu: goto L_8086D3E;
    case 0x8086D40u: goto L_8086D40;
    case 0x8086D42u: goto L_8086D42;
    case 0x8086D44u: goto L_8086D44;
    case 0x8086D46u: goto L_8086D46;
    case 0x8086D48u: goto L_8086D48;
    case 0x8086D4Au: goto L_8086D4A;
    case 0x8086D4Cu: goto L_8086D4C;
    case 0x8086D4Eu: goto L_8086D4E;
    case 0x8086D50u: goto L_8086D50;
    case 0x8086D52u: goto L_8086D52;
    default: goto bad;
    }
L_8086CD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8086CD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086CD8: cyc -= 2; r14 = 0x806ECDCu;
L_8086CDA: cyc -= 2; { u32 t = r14 + 1024; r14 = 0x8086CDDu; pc = t & ~1u; goto out; }
L_8086CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086CDE: cyc -= 2; r14 = 0x8003CE2u;
L_8086CE0: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8086CE3u; pc = t & ~1u; goto out; }
L_8086CE2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8086CE4: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8086CE6: cyc -= 2; r0 = ldr16(r2 + 0);
L_8086CE8: cyc -= 2; r1 = ldr16(r4 + 46);
L_8086CEA: cyc -= 2; SUBS(r0, r0, r1);
L_8086CEC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8086CEE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8086CF0: cyc -= 2; CMP(r0, 0xCu);
L_8086CF2: cyc -= 2; if (fc && !fz) goto L_8086D06;
L_8086CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086CF6: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8086CF8: cyc -= 2; r0 = ldr16(r0 + 0);
L_8086CFA: cyc -= 2; r1 = ldr16(r4 + 50);
L_8086CFC: cyc -= 2; SUBS(r0, r0, r1);
L_8086CFE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8086D00: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8086D02: cyc -= 2; CMP(r0, 0xCu);
L_8086D04: cyc -= 2; if (!fc || fz) goto L_8086D38;
L_8086D06: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8086D08: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8086D0A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8086D0C: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8086D0E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8086D10: cyc -= 2; r2 = ldrsh(r2 + r5);
L_8086D12: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8086D14: cyc -= 2; ADDS(r3, r3, 0x6Au);
L_8086D16: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8086D18: cyc -= 2; r3 = ldrsh(r3 + r5);
L_8086D1A: cyc -= 2; r14 = 0x8003D1Eu;
L_8086D1C: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8086D1Fu; pc = t & ~1u; goto out; }
L_8086D1E: cyc -= 2; w8(r4 + 21, r0);
L_8086D20: cyc -= 2; r14 = 0x8000D24u;
L_8086D22: cyc -= 2; { u32 t = r14 + 372; r14 = 0x8086D25u; pc = t & ~1u; goto out; }
L_8086D24: cyc -= 2; r2 = 0x811FEF4u;
L_8086D26: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8086D28: cyc -= 2; r1 &= r0; NZ(r1);
L_8086D2A: cyc -= 2; ADDS(r1, r1, r2);
L_8086D2C: cyc -= 2; r0 = rd8(r1 + 0);
L_8086D2E: cyc -= 2; r1 = rd8(r4 + 21);
L_8086D30: cyc -= 2; ADDS(r0, r0, r1);
L_8086D32: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8086D34: cyc -= 2; r0 &= r1; NZ(r0);
L_8086D36: cyc -= 2; w8(r4 + 21, r0);
L_8086D38: cyc -= 2; r1 = 0x80C8888u;
L_8086D3A: cyc -= 2; r0 = rd8(r4 + 14);
L_8086D3C: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8086D3E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8086D40: cyc -= 2; ADDS(r0, r0, r1);
L_8086D42: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8086D44: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8086D46: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_8086D48: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8086D4A: cyc -= 2; w16(r4 + 54, r0);
L_8086D4C: cyc -= 2; r0 = rd8(r4 + 14);
L_8086D4E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8086D50: cyc -= 2; w8(r4 + 14, r0);
L_8086D52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7248(void)
{
    REGS();
    switch (pc) {
    case 0x8086D5Cu: goto L_8086D5C;
    case 0x8086D5Eu: goto L_8086D5E;
    case 0x8086D60u: goto L_8086D60;
    case 0x8086D62u: goto L_8086D62;
    case 0x8086D64u: goto L_8086D64;
    case 0x8086D66u: goto L_8086D66;
    case 0x8086D68u: goto L_8086D68;
    case 0x8086D6Au: goto L_8086D6A;
    case 0x8086D6Cu: goto L_8086D6C;
    case 0x8086D6Eu: goto L_8086D6E;
    case 0x8086D70u: goto L_8086D70;
    case 0x8086D72u: goto L_8086D72;
    case 0x8086D74u: goto L_8086D74;
    case 0x8086D76u: goto L_8086D76;
    case 0x8086D78u: goto L_8086D78;
    case 0x8086D7Au: goto L_8086D7A;
    case 0x8086D7Cu: goto L_8086D7C;
    case 0x8086D7Eu: goto L_8086D7E;
    case 0x8086D80u: goto L_8086D80;
    case 0x8086D82u: goto L_8086D82;
    case 0x8086D84u: goto L_8086D84;
    case 0x8086D86u: goto L_8086D86;
    case 0x8086D88u: goto L_8086D88;
    case 0x8086D8Au: goto L_8086D8A;
    case 0x8086D8Cu: goto L_8086D8C;
    case 0x8086D8Eu: goto L_8086D8E;
    case 0x8086D90u: goto L_8086D90;
    case 0x8086D92u: goto L_8086D92;
    case 0x8086D94u: goto L_8086D94;
    case 0x8086D96u: goto L_8086D96;
    case 0x8086D98u: goto L_8086D98;
    case 0x8086D9Au: goto L_8086D9A;
    case 0x8086D9Cu: goto L_8086D9C;
    case 0x8086D9Eu: goto L_8086D9E;
    case 0x8086DA0u: goto L_8086DA0;
    case 0x8086DA2u: goto L_8086DA2;
    case 0x8086DA4u: goto L_8086DA4;
    case 0x8086DA6u: goto L_8086DA6;
    case 0x8086DA8u: goto L_8086DA8;
    case 0x8086DAAu: goto L_8086DAA;
    default: goto bad;
    }
L_8086D5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086D5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086D60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086D62: cyc -= 2; w8(r4 + 12, r0);
L_8086D64: cyc -= 2; r0 = rd8(r4 + 10);
L_8086D66: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8086D68: cyc -= 2; r14 = 0x8000D6Cu;
L_8086D6A: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8086D6Du; pc = t & ~1u; goto out; }
L_8086D6C: cyc -= 2; w8(r4 + 11, r0);
L_8086D6E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086D70: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8086D72: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8086D74: cyc -= 2; w8(r1 + 0, r0);
L_8086D76: cyc -= 2; r1 = rd8(r4 + 11);
L_8086D78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086D7A: cyc -= 2; r14 = 0x8003D7Eu;
L_8086D7C: cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8086D7Fu; pc = t & ~1u; goto out; }
L_8086D7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086D80: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8086D82: cyc -= 2; r14 = 0x805DD86u;
L_8086D84: cyc -= 2; { u32 t = r14 + 162; r14 = 0x8086D87u; pc = t & ~1u; goto out; }
L_8086D86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086D88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8086D8A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8086D8C: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8086D8E: cyc -= 2; r0 = rd8(r0 + 10);
L_8086D90: cyc -= 2; r4 = 0xBu; NZ(r4);
L_8086D92: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8086D94: cyc -= 2; r14 = 0x8000D98u;
L_8086D96: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8086D99u; pc = t & ~1u; goto out; }
L_8086D98: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8086D9A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8086D9C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086D9E: cyc -= 2; r1 *= r4; NZ(r1); cyc -= 3;
L_8086DA0: cyc -= 2; ADDS(r1, r1, r5);
L_8086DA2: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_8086DA4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8086DA6: cyc -= 2; r14 = 0x80A1DAAu;
L_8086DA8: cyc -= 2; { u32 t = r14 + 978; r14 = 0x8086DABu; pc = t & ~1u; goto out; }
L_8086DAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086DACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7249(void)
{
    REGS();
    switch (pc) {
    case 0x8086DACu: goto L_8086DAC;
    case 0x8086DAEu: goto L_8086DAE;
    case 0x8086DB0u: goto L_8086DB0;
    case 0x8086DB2u: goto L_8086DB2;
    case 0x8086DB4u: goto L_8086DB4;
    case 0x8086DB6u: goto L_8086DB6;
    case 0x8086DB8u: goto L_8086DB8;
    case 0x8086DBAu: goto L_8086DBA;
    case 0x8086DBCu: goto L_8086DBC;
    case 0x8086DBEu: goto L_8086DBE;
    case 0x8086DC0u: goto L_8086DC0;
    case 0x8086DC2u: goto L_8086DC2;
    case 0x8086DC4u: goto L_8086DC4;
    case 0x8086DC6u: goto L_8086DC6;
    case 0x8086DC8u: goto L_8086DC8;
    case 0x8086DCAu: goto L_8086DCA;
    case 0x8086DCCu: goto L_8086DCC;
    case 0x8086DCEu: goto L_8086DCE;
    case 0x8086DD0u: goto L_8086DD0;
    case 0x8086DD2u: goto L_8086DD2;
    case 0x8086DD4u: goto L_8086DD4;
    default: goto bad;
    }
L_8086DAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086DAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086DB0: cyc -= 2; r0 = rd8(r4 + 14);
L_8086DB2: cyc -= 2; CMP(r0, 0x0u);
L_8086DB4: cyc -= 2; if (fz) goto L_8086DBA;
L_8086DB6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086DB8: cyc -= 2; goto L_8086DD2;
L_8086DBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086DBC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8086DBE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086DC0: cyc -= 2; r14 = 0x8085DC4u;
L_8086DC2: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8086DC5u; pc = t & ~1u; goto out; }
L_8086DC4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8086DC6: cyc -= 2; CMP(r1, 0x0u);
L_8086DC8: cyc -= 2; if (fz) goto L_8086DD4;
L_8086DCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086DCC: cyc -= 2; r14 = 0x806EDD0u;
L_8086DCE: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8086DD1u; pc = t & ~1u; goto out; }
L_8086DD0: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8086DD2: cyc -= 2; w8(r4 + 14, r0);
L_8086DD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7250(void)
{
    REGS();
    switch (pc) {
    case 0x8086DD8u: goto L_8086DD8;
    case 0x8086DDAu: goto L_8086DDA;
    case 0x8086DDCu: goto L_8086DDC;
    case 0x8086DDEu: goto L_8086DDE;
    case 0x8086DE0u: goto L_8086DE0;
    case 0x8086DE2u: goto L_8086DE2;
    case 0x8086DE4u: goto L_8086DE4;
    case 0x8086DE6u: goto L_8086DE6;
    default: goto bad;
    }
L_8086DD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086DDA: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_8086DDC: cyc -= 2; r14 = 0x80A1DE0u;
L_8086DDE: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x8086DE1u; pc = t & ~1u; goto out; }
L_8086DE0: cyc -= 2; r1 = 0x3000BF0u;
L_8086DE2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8086DE4: cyc -= 2; w32(r1 + 48, r0);
L_8086DE6: cyc -= 2; { pc = 0x8086DF0u; goto out; }
    pc = 0x8086DE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7251(void)
{
    REGS();
    switch (pc) {
    case 0x8086DECu: goto L_8086DEC;
    case 0x8086DEEu: goto L_8086DEE;
    case 0x8086DF0u: goto L_8086DF0;
    case 0x8086DF2u: goto L_8086DF2;
    case 0x8086DF4u: goto L_8086DF4;
    case 0x8086DF6u: goto L_8086DF6;
    case 0x8086DF8u: goto L_8086DF8;
    case 0x8086DFAu: goto L_8086DFA;
    case 0x8086DFCu: goto L_8086DFC;
    case 0x8086DFEu: goto L_8086DFE;
    case 0x8086E00u: goto L_8086E00;
    case 0x8086E02u: goto L_8086E02;
    case 0x8086E04u: goto L_8086E04;
    case 0x8086E06u: goto L_8086E06;
    case 0x8086E08u: goto L_8086E08;
    case 0x8086E0Au: goto L_8086E0A;
    case 0x8086E0Cu: goto L_8086E0C;
    case 0x8086E0Eu: goto L_8086E0E;
    case 0x8086E10u: goto L_8086E10;
    case 0x8086E12u: goto L_8086E12;
    case 0x8086E14u: goto L_8086E14;
    case 0x8086E16u: goto L_8086E16;
    case 0x8086E18u: goto L_8086E18;
    case 0x8086E1Au: goto L_8086E1A;
    case 0x8086E1Cu: goto L_8086E1C;
    case 0x8086E1Eu: goto L_8086E1E;
    case 0x8086E20u: goto L_8086E20;
    case 0x8086E22u: goto L_8086E22;
    case 0x8086E24u: goto L_8086E24;
    case 0x8086E26u: goto L_8086E26;
    case 0x8086E28u: goto L_8086E28;
    case 0x8086E2Au: goto L_8086E2A;
    case 0x8086E2Cu: goto L_8086E2C;
    case 0x8086E2Eu: goto L_8086E2E;
    case 0x8086E30u: goto L_8086E30;
    case 0x8086E32u: goto L_8086E32;
    case 0x8086E34u: goto L_8086E34;
    default: goto bad;
    }
L_8086DEC: cyc -= 2; r14 = 0x805DDF0u;
L_8086DEE: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8086DF1u; pc = t & ~1u; goto out; }
L_8086DF0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8086DF2: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_8086DF4: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8086DF6: cyc -= 2; r14 = 0x805DDFAu;
L_8086DF8: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8086DFBu; pc = t & ~1u; goto out; }
L_8086DFA: cyc -= 2; CMP(r0, 0x0u);
L_8086DFC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8086DECu; goto out; } goto L_8086DEC; }
L_8086DFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086E00: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8086E02: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8086E04: cyc -= 2; r14 = 0x8077E08u;
L_8086E06: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8086E09u; pc = t & ~1u; goto out; }
L_8086E08: cyc -= 2; r0 = 0x64u; NZ(r0);
L_8086E0A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8086E0C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086E0E: cyc -= 2; r14 = 0x80A1E12u;
L_8086E10: cyc -= 2; { u32 t = r14 + 874; r14 = 0x8086E13u; pc = t & ~1u; goto out; }
L_8086E12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086E14: cyc -= 2; CMP(r4, 0x0u);
L_8086E16: cyc -= 2; if (fz) goto L_8086E2A;
L_8086E18: cyc -= 2; r0 = 0x3001160u;
L_8086E1A: cyc -= 2; w32(r4 + 80, r0);
L_8086E1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086E1E: cyc -= 2; r14 = 0x806EE22u;
L_8086E20: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x8086E23u; pc = t & ~1u; goto out; }
L_8086E22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086E24: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8086E26: cyc -= 2; r14 = 0x805CE2Au;
L_8086E28: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x8086E2Bu; pc = t & ~1u; goto out; }
L_8086E2A: cyc -= 2; r1 = ldr32(r5 + 4);
L_8086E2C: cyc -= 2; CMP(r1, 0x0u);
L_8086E2E: cyc -= 2; if (fz) { pc = 0x8086E3Cu; goto out; }
L_8086E30: cyc -= 2; CMP(r1, 0x1u);
L_8086E32: cyc -= 2; if (fz) { pc = 0x8086E48u; goto out; }
L_8086E34: cyc -= 2; { pc = 0x8086E50u; goto out; }
    pc = 0x8086E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7252(void)
{
    REGS();
    switch (pc) {
    case 0x8086E3Cu: goto L_8086E3C;
    case 0x8086E3Eu: goto L_8086E3E;
    case 0x8086E40u: goto L_8086E40;
    default: goto bad;
    }
L_8086E3C: cyc -= 2; r0 = 0x2002A40u;
L_8086E3E: cyc -= 2; ADDS(r0, r0, 0xADu);
L_8086E40: cyc -= 2; { pc = 0x8086E4Eu; goto out; }
    pc = 0x8086E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7253(void)
{
    REGS();
    switch (pc) {
    case 0x8086E48u: goto L_8086E48;
    case 0x8086E4Au: goto L_8086E4A;
    case 0x8086E4Cu: goto L_8086E4C;
    case 0x8086E4Eu: goto L_8086E4E;
    case 0x8086E50u: goto L_8086E50;
    default: goto bad;
    }
L_8086E48: cyc -= 2; r0 = 0x2002A40u;
L_8086E4A: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8086E4C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8086E4E: cyc -= 2; w8(r0 + 0, r1);
L_8086E50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7254(void)
{
    REGS();
    switch (pc) {
    case 0x8086E58u: goto L_8086E58;
    case 0x8086E5Au: goto L_8086E5A;
    case 0x8086E5Cu: goto L_8086E5C;
    case 0x8086E5Eu: goto L_8086E5E;
    case 0x8086E60u: goto L_8086E60;
    case 0x8086E62u: goto L_8086E62;
    case 0x8086E64u: goto L_8086E64;
    case 0x8086E66u: goto L_8086E66;
    case 0x8086E68u: goto L_8086E68;
    case 0x8086E6Au: goto L_8086E6A;
    case 0x8086E6Cu: goto L_8086E6C;
    case 0x8086E6Eu: goto L_8086E6E;
    case 0x8086E70u: goto L_8086E70;
    case 0x8086E72u: goto L_8086E72;
    case 0x8086E74u: goto L_8086E74;
    case 0x8086E76u: goto L_8086E76;
    case 0x8086E78u: goto L_8086E78;
    default: goto bad;
    }
L_8086E58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086E5A: cyc -= 2; r13 -= 4;
L_8086E5C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8086E5E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8086E60: cyc -= 2; w32(r13 + 0, r0);
L_8086E62: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8086E64: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8086E66: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8086E68: cyc -= 2; r3 = 0xBu; NZ(r3);
L_8086E6A: cyc -= 2; r14 = 0x805DE6Eu;
L_8086E6C: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8086E6Fu; pc = t & ~1u; goto out; }
L_8086E6E: cyc -= 2; CMP(r0, 0x0u);
L_8086E70: cyc -= 2; if (fz) goto L_8086E74;
L_8086E72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086E74: cyc -= 2; w32(r4 + 20, r0);
L_8086E76: cyc -= 2; r13 += 4;
L_8086E78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7255(void)
{
    REGS();
    switch (pc) {
    case 0x8086E7Cu: goto L_8086E7C;
    case 0x8086E7Eu: goto L_8086E7E;
    case 0x8086E80u: goto L_8086E80;
    case 0x8086E82u: goto L_8086E82;
    case 0x8086E84u: goto L_8086E84;
    case 0x8086E86u: goto L_8086E86;
    case 0x8086E88u: goto L_8086E88;
    case 0x8086E8Au: goto L_8086E8A;
    case 0x8086E8Cu: goto L_8086E8C;
    case 0x8086E8Eu: goto L_8086E8E;
    case 0x8086E90u: goto L_8086E90;
    case 0x8086E92u: goto L_8086E92;
    case 0x8086E94u: goto L_8086E94;
    case 0x8086E96u: goto L_8086E96;
    case 0x8086E98u: goto L_8086E98;
    case 0x8086E9Au: goto L_8086E9A;
    case 0x8086E9Cu: goto L_8086E9C;
    case 0x8086E9Eu: goto L_8086E9E;
    case 0x8086EA0u: goto L_8086EA0;
    case 0x8086EA2u: goto L_8086EA2;
    case 0x8086EA4u: goto L_8086EA4;
    case 0x8086EA6u: goto L_8086EA6;
    case 0x8086EA8u: goto L_8086EA8;
    case 0x8086EAAu: goto L_8086EAA;
    case 0x8086EACu: goto L_8086EAC;
    case 0x8086EAEu: goto L_8086EAE;
    case 0x8086EB0u: goto L_8086EB0;
    case 0x8086EB2u: goto L_8086EB2;
    case 0x8086EB4u: goto L_8086EB4;
    case 0x8086EB6u: goto L_8086EB6;
    case 0x8086EB8u: goto L_8086EB8;
    default: goto bad;
    }
L_8086E7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086E7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086E80: cyc -= 2; r0 = rd8(r4 + 12);
L_8086E82: cyc -= 2; CMP(r0, 0x0u);
L_8086E84: cyc -= 2; if (!fz) goto L_8086E8A;
L_8086E86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086E88: cyc -= 2; w8(r4 + 12, r0);
L_8086E8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086E8C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8086E8E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8086E90: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8086E92: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086E94: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8086E96: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8086E98: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8086E9A: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8086E9C: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8086E9E: cyc -= 2; r14 = 0x8001EA2u;
L_8086EA0: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8086EA3u; pc = t & ~1u; goto out; }
L_8086EA2: cyc -= 2; CMP(r0, 0x0u);
L_8086EA4: cyc -= 2; if (!fz) goto L_8086EB8;
L_8086EA6: cyc -= 2; r2 = ldr32(r4 + 80);
L_8086EA8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086EAA: cyc -= 2; r4 = rd8(r4 + 11);
L_8086EAC: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_8086EAE: cyc -= 2; r0 = ldr32(r2 + 32);
L_8086EB0: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8086EB2: cyc -= 2; w32(r2 + 32, r0);
L_8086EB4: cyc -= 2; r14 = 0x805DEB8u;
L_8086EB6: cyc -= 2; { u32 t = r14 + 848; r14 = 0x8086EB9u; pc = t & ~1u; goto out; }
L_8086EB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086EBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7256(void)
{
    REGS();
    switch (pc) {
    case 0x8086EBCu: goto L_8086EBC;
    case 0x8086EBEu: goto L_8086EBE;
    case 0x8086EC0u: goto L_8086EC0;
    case 0x8086EC2u: goto L_8086EC2;
    case 0x8086EC4u: goto L_8086EC4;
    case 0x8086EC6u: goto L_8086EC6;
    case 0x8086EC8u: goto L_8086EC8;
    case 0x8086ECAu: goto L_8086ECA;
    case 0x8086ECCu: goto L_8086ECC;
    default: goto bad;
    }
L_8086EBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086EBE: cyc -= 2; r2 = 0x811FFE8u;
L_8086EC0: cyc -= 2; r1 = rd8(r0 + 12);
L_8086EC2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086EC4: cyc -= 2; ADDS(r1, r1, r2);
L_8086EC6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086EC8: cyc -= 2; r14 = 0x8000ECCu;
L_8086ECA: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8086ECDu; pc = t & ~1u; goto out; }
L_8086ECC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086ECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7257(void)
{
    REGS();
    switch (pc) {
    case 0x8086ED4u: goto L_8086ED4;
    case 0x8086ED6u: goto L_8086ED6;
    case 0x8086ED8u: goto L_8086ED8;
    case 0x8086EDAu: goto L_8086EDA;
    case 0x8086EDCu: goto L_8086EDC;
    default: goto bad;
    }
L_8086ED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8086ED6: cyc -= 2; r14 = 0x805DEDAu;
L_8086ED8: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8086EDBu; pc = t & ~1u; goto out; }
L_8086EDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086EDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8086EDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7258(void)
{
    REGS();
    switch (pc) {
    case 0x8086EE0u: goto L_8086EE0;
    case 0x8086EE2u: goto L_8086EE2;
    case 0x8086EE4u: goto L_8086EE4;
    case 0x8086EE6u: goto L_8086EE6;
    case 0x8086EE8u: goto L_8086EE8;
    case 0x8086EEAu: goto L_8086EEA;
    case 0x8086EECu: goto L_8086EEC;
    case 0x8086EEEu: goto L_8086EEE;
    case 0x8086EF0u: goto L_8086EF0;
    case 0x8086EF2u: goto L_8086EF2;
    case 0x8086EF4u: goto L_8086EF4;
    case 0x8086EF6u: goto L_8086EF6;
    case 0x8086EF8u: goto L_8086EF8;
    case 0x8086EFAu: goto L_8086EFA;
    case 0x8086EFCu: goto L_8086EFC;
    default: goto bad;
    }
L_8086EE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086EE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086EE4: cyc -= 2; r14 = 0x805CEE8u;
L_8086EE6: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x8086EE9u; pc = t & ~1u; goto out; }
L_8086EE8: cyc -= 2; CMP(r0, 0x0u);
L_8086EEA: cyc -= 2; if (!fz) goto L_8086EFC;
L_8086EEC: cyc -= 2; r0 = 0x8120000u;
L_8086EEE: cyc -= 2; r1 = rd8(r4 + 12);
L_8086EF0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086EF2: cyc -= 2; ADDS(r1, r1, r0);
L_8086EF4: cyc -= 2; r1 = ldr32(r1 + 0);
L_8086EF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086EF8: cyc -= 2; r14 = 0x8000EFCu;
L_8086EFA: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8086EFDu; pc = t & ~1u; goto out; }
L_8086EFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086EFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7259(void)
{
    REGS();
    switch (pc) {
    case 0x8086F04u: goto L_8086F04;
    case 0x8086F06u: goto L_8086F06;
    case 0x8086F08u: goto L_8086F08;
    case 0x8086F0Au: goto L_8086F0A;
    case 0x8086F0Cu: goto L_8086F0C;
    case 0x8086F0Eu: goto L_8086F0E;
    case 0x8086F10u: goto L_8086F10;
    case 0x8086F12u: goto L_8086F12;
    case 0x8086F14u: goto L_8086F14;
    case 0x8086F16u: goto L_8086F16;
    case 0x8086F18u: goto L_8086F18;
    case 0x8086F1Au: goto L_8086F1A;
    case 0x8086F1Cu: goto L_8086F1C;
    case 0x8086F1Eu: goto L_8086F1E;
    case 0x8086F20u: goto L_8086F20;
    case 0x8086F22u: goto L_8086F22;
    case 0x8086F24u: goto L_8086F24;
    case 0x8086F26u: goto L_8086F26;
    case 0x8086F28u: goto L_8086F28;
    case 0x8086F2Au: goto L_8086F2A;
    case 0x8086F2Cu: goto L_8086F2C;
    case 0x8086F2Eu: goto L_8086F2E;
    case 0x8086F30u: goto L_8086F30;
    case 0x8086F32u: goto L_8086F32;
    case 0x8086F34u: goto L_8086F34;
    case 0x8086F36u: goto L_8086F36;
    case 0x8086F38u: goto L_8086F38;
    case 0x8086F3Au: goto L_8086F3A;
    case 0x8086F3Cu: goto L_8086F3C;
    case 0x8086F3Eu: goto L_8086F3E;
    case 0x8086F40u: goto L_8086F40;
    case 0x8086F42u: goto L_8086F42;
    case 0x8086F44u: goto L_8086F44;
    case 0x8086F46u: goto L_8086F46;
    case 0x8086F48u: goto L_8086F48;
    case 0x8086F4Au: goto L_8086F4A;
    case 0x8086F4Cu: goto L_8086F4C;
    case 0x8086F4Eu: goto L_8086F4E;
    case 0x8086F50u: goto L_8086F50;
    case 0x8086F52u: goto L_8086F52;
    case 0x8086F54u: goto L_8086F54;
    case 0x8086F56u: goto L_8086F56;
    case 0x8086F58u: goto L_8086F58;
    case 0x8086F5Au: goto L_8086F5A;
    case 0x8086F5Cu: goto L_8086F5C;
    case 0x8086F5Eu: goto L_8086F5E;
    case 0x8086F60u: goto L_8086F60;
    case 0x8086F62u: goto L_8086F62;
    case 0x8086F64u: goto L_8086F64;
    case 0x8086F66u: goto L_8086F66;
    case 0x8086F68u: goto L_8086F68;
    case 0x8086F6Au: goto L_8086F6A;
    default: goto bad;
    }
L_8086F04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086F06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086F08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086F0A: cyc -= 2; w8(r4 + 12, r0);
L_8086F0C: cyc -= 2; r0 = 0x3001160u;
L_8086F0E: cyc -= 2; r0 = rd8(r0 + 20);
L_8086F10: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8086F12: cyc -= 2; w8(r4 + 20, r0);
L_8086F14: cyc -= 2; r1 = rd8(r4 + 25);
L_8086F16: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8086F18: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8086F1A: cyc -= 2; r0 &= r1; NZ(r0);
L_8086F1C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8086F1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8086F20: cyc -= 2; w8(r4 + 25, r0);
L_8086F22: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8086F24: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8086F26: cyc -= 2; r1 = rd8(r3 + 0);
L_8086F28: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086F2A: cyc -= 2; SUBS(r0, 0u, r0);
L_8086F2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8086F2E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8086F30: cyc -= 2; r0 |= r1; NZ(r0);
L_8086F32: cyc -= 2; w8(r3 + 0, r0);
L_8086F34: cyc -= 2; r1 = rd8(r4 + 27);
L_8086F36: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8086F38: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086F3A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8086F3C: cyc -= 2; r2 &= r1; NZ(r2);
L_8086F3E: cyc -= 2; r2 |= r0; NZ(r2);
L_8086F40: cyc -= 2; w8(r4 + 27, r2);
L_8086F42: cyc -= 2; r0 = rd8(r4 + 11);
L_8086F44: cyc -= 2; CMP(r0, 0x0u);
L_8086F46: cyc -= 2; if (fz) { pc = 0x8086F70u; goto out; }
L_8086F48: cyc -= 2; r1 = rd8(r4 + 26);
L_8086F4A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8086F4C: cyc -= 2; SUBS(r0, 0u, r0);
L_8086F4E: cyc -= 2; r0 &= r1; NZ(r0);
L_8086F50: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086F52: cyc -= 2; r0 |= r1; NZ(r0);
L_8086F54: cyc -= 2; w8(r4 + 26, r0);
L_8086F56: cyc -= 2; r0 = rd8(r4 + 20);
L_8086F58: cyc -= 2; CMP(r0, 0x1u);
L_8086F5A: cyc -= 2; if (!fz) goto L_8086F64;
L_8086F5C: cyc -= 2; r0 = rd8(r4 + 24);
L_8086F5E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8086F60: cyc -= 2; r0 |= r1; NZ(r0);
L_8086F62: cyc -= 2; w8(r4 + 24, r0);
L_8086F64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086F66: cyc -= 2; r14 = 0x8086F6Au;
L_8086F68: cyc -= 2; { u32 t = r14 + 178; r14 = 0x8086F6Bu; pc = t & ~1u; goto out; }
L_8086F6A: cyc -= 2; { pc = 0x8086FB8u; goto out; }
    pc = 0x8086F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7260(void)
{
    REGS();
    switch (pc) {
    case 0x8086F70u: goto L_8086F70;
    case 0x8086F72u: goto L_8086F72;
    case 0x8086F74u: goto L_8086F74;
    case 0x8086F76u: goto L_8086F76;
    case 0x8086F78u: goto L_8086F78;
    case 0x8086F7Au: goto L_8086F7A;
    case 0x8086F7Cu: goto L_8086F7C;
    case 0x8086F7Eu: goto L_8086F7E;
    case 0x8086F80u: goto L_8086F80;
    case 0x8086F82u: goto L_8086F82;
    case 0x8086F84u: goto L_8086F84;
    case 0x8086F86u: goto L_8086F86;
    case 0x8086F88u: goto L_8086F88;
    case 0x8086F8Au: goto L_8086F8A;
    case 0x8086F8Cu: goto L_8086F8C;
    case 0x8086F8Eu: goto L_8086F8E;
    default: goto bad;
    }
L_8086F70: cyc -= 2; r0 = 0x2033A90u;
L_8086F72: cyc -= 2; r0 = rd8(r0 + 1);
L_8086F74: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8086F76: cyc -= 2; CMP(r0, 0x10u);
L_8086F78: cyc -= 2; if (!fz) goto L_8086F7E;
L_8086F7A: cyc -= 2; r1 = 0xB5u; NZ(r1);
L_8086F7C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8086F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086F80: cyc -= 2; r14 = 0x801CF84u;
L_8086F82: cyc -= 2; { u32 t = r14 + 872; r14 = 0x8086F85u; pc = t & ~1u; goto out; }
L_8086F84: cyc -= 2; r0 = rd8(r4 + 20);
L_8086F86: cyc -= 2; CMP(r0, 0x1u);
L_8086F88: cyc -= 2; if (fz) { pc = 0x8086F94u; goto out; }
L_8086F8A: cyc -= 2; CMP(r0, 0x3u);
L_8086F8C: cyc -= 2; if (!fz) { pc = 0x8086FAAu; goto out; }
L_8086F8E: cyc -= 2; { pc = 0x8086F9Cu; goto out; }
    pc = 0x8086F90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7261(void)
{
    REGS();
    switch (pc) {
    case 0x8086F94u: goto L_8086F94;
    case 0x8086F96u: goto L_8086F96;
    case 0x8086F98u: goto L_8086F98;
    case 0x8086F9Au: goto L_8086F9A;
    case 0x8086F9Cu: goto L_8086F9C;
    case 0x8086F9Eu: goto L_8086F9E;
    case 0x8086FA0u: goto L_8086FA0;
    case 0x8086FA2u: goto L_8086FA2;
    case 0x8086FA4u: goto L_8086FA4;
    case 0x8086FA6u: goto L_8086FA6;
    case 0x8086FA8u: goto L_8086FA8;
    case 0x8086FAAu: goto L_8086FAA;
    case 0x8086FACu: goto L_8086FAC;
    case 0x8086FAEu: goto L_8086FAE;
    case 0x8086FB0u: goto L_8086FB0;
    case 0x8086FB2u: goto L_8086FB2;
    case 0x8086FB4u: goto L_8086FB4;
    case 0x8086FB6u: goto L_8086FB6;
    case 0x8086FB8u: goto L_8086FB8;
    case 0x8086FBAu: goto L_8086FBA;
    case 0x8086FBCu: goto L_8086FBC;
    case 0x8086FBEu: goto L_8086FBE;
    case 0x8086FC0u: goto L_8086FC0;
    case 0x8086FC2u: goto L_8086FC2;
    case 0x8086FC4u: goto L_8086FC4;
    case 0x8086FC6u: goto L_8086FC6;
    case 0x8086FC8u: goto L_8086FC8;
    case 0x8086FCAu: goto L_8086FCA;
    case 0x8086FCCu: goto L_8086FCC;
    case 0x8086FCEu: goto L_8086FCE;
    default: goto bad;
    }
L_8086F94: cyc -= 2; r0 = rd8(r4 + 24);
L_8086F96: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8086F98: cyc -= 2; r0 |= r1; NZ(r0);
L_8086F9A: cyc -= 2; w8(r4 + 24, r0);
L_8086F9C: cyc -= 2; r0 = rd8(r4 + 10);
L_8086F9E: cyc -= 2; CMP(r0, 0x40u);
L_8086FA0: cyc -= 2; if (!fz) goto L_8086FB8;
L_8086FA2: cyc -= 2; r0 = ldr16(r4 + 50);
L_8086FA4: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8086FA6: cyc -= 2; w16(r4 + 50, r0);
L_8086FA8: cyc -= 2; goto L_8086FB8;
L_8086FAA: cyc -= 2; r0 = rd8(r4 + 10);
L_8086FAC: cyc -= 2; CMP(r0, 0x40u);
L_8086FAE: cyc -= 2; if (!fz) goto L_8086FB8;
L_8086FB0: cyc -= 2; r0 = rd8(r4 + 24);
L_8086FB2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8086FB4: cyc -= 2; r0 |= r1; NZ(r0);
L_8086FB6: cyc -= 2; w8(r4 + 24, r0);
L_8086FB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086FBA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8086FBC: cyc -= 2; r14 = 0x805CFC0u;
L_8086FBE: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x8086FC1u; pc = t & ~1u; goto out; }
L_8086FC0: cyc -= 2; r1 = rd8(r4 + 11);
L_8086FC2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8086FC4: cyc -= 2; r0 = rd8(r4 + 20);
L_8086FC6: cyc -= 2; ADDS(r1, r1, r0);
L_8086FC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086FCA: cyc -= 2; r14 = 0x8003FCEu;
L_8086FCC: cyc -= 2; { u32 t = r14 + 810; r14 = 0x8086FCFu; pc = t & ~1u; goto out; }
L_8086FCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7262(void)
{
    REGS();
    switch (pc) {
    case 0x8086FD0u: goto L_8086FD0;
    case 0x8086FD2u: goto L_8086FD2;
    case 0x8086FD4u: goto L_8086FD4;
    case 0x8086FD6u: goto L_8086FD6;
    case 0x8086FD8u: goto L_8086FD8;
    case 0x8086FDAu: goto L_8086FDA;
    case 0x8086FDCu: goto L_8086FDC;
    case 0x8086FDEu: goto L_8086FDE;
    case 0x8086FE0u: goto L_8086FE0;
    case 0x8086FE2u: goto L_8086FE2;
    case 0x8086FE4u: goto L_8086FE4;
    case 0x8086FE6u: goto L_8086FE6;
    case 0x8086FE8u: goto L_8086FE8;
    case 0x8086FEAu: goto L_8086FEA;
    case 0x8086FECu: goto L_8086FEC;
    case 0x8086FEEu: goto L_8086FEE;
    case 0x8086FF0u: goto L_8086FF0;
    case 0x8086FF2u: goto L_8086FF2;
    case 0x8086FF4u: goto L_8086FF4;
    case 0x8086FF6u: goto L_8086FF6;
    case 0x8086FF8u: goto L_8086FF8;
    case 0x8086FFAu: goto L_8086FFA;
    case 0x8086FFCu: goto L_8086FFC;
    case 0x8086FFEu: goto L_8086FFE;
    case 0x8087000u: goto L_8087000;
    case 0x8087002u: goto L_8087002;
    case 0x8087004u: goto L_8087004;
    case 0x8087006u: goto L_8087006;
    case 0x8087008u: goto L_8087008;
    case 0x808700Au: goto L_808700A;
    case 0x808700Cu: goto L_808700C;
    case 0x808700Eu: goto L_808700E;
    case 0x8087010u: goto L_8087010;
    case 0x8087012u: goto L_8087012;
    case 0x8087014u: goto L_8087014;
    default: goto bad;
    }
L_8086FD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8086FD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086FD4: cyc -= 2; r14 = 0x8003FD8u;
L_8086FD6: cyc -= 2; { u32 t = r14 + 820; r14 = 0x8086FD9u; pc = t & ~1u; goto out; }
L_8086FD8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8086FDA: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8086FDC: cyc -= 2; r1 = rd8(r5 + 0);
L_8086FDE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8086FE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8086FE2: cyc -= 2; CMP(r0, 0x0u);
L_8086FE4: cyc -= 2; if (fz) goto L_8086FEA;
L_8086FE6: cyc -= 2; r14 = 0x805DFEAu;
L_8086FE8: cyc -= 2; { u32 t = r14 + 542; r14 = 0x8086FEBu; pc = t & ~1u; goto out; }
L_8086FEA: cyc -= 2; r0 = rd8(r4 + 11);
L_8086FEC: cyc -= 2; CMP(r0, 0x0u);
L_8086FEE: cyc -= 2; if (fz) goto L_8087014;
L_8086FF0: cyc -= 2; r0 = 0x3001160u;
L_8086FF2: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8086FF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8086FF6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8086FF8: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8086FFA: cyc -= 2; r0 = rd8(r5 + 0);
L_8086FFC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8086FFE: cyc -= 2; SUBS(r1, r1, r0);
L_8087000: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8087002: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8087004: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087006: cyc -= 2; r1 &= r0; NZ(r1);
L_8087008: cyc -= 2; r2 = rd8(r3 + 0);
L_808700A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808700C: cyc -= 2; SUBS(r0, 0u, r0);
L_808700E: cyc -= 2; r0 &= r2; NZ(r0);
L_8087010: cyc -= 2; r0 |= r1; NZ(r0);
L_8087012: cyc -= 2; w8(r3 + 0, r0);
L_8087014: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7263(void)
{
    REGS();
    switch (pc) {
    case 0x808701Cu: goto L_808701C;
    case 0x808701Eu: goto L_808701E;
    case 0x8087020u: goto L_8087020;
    case 0x8087022u: goto L_8087022;
    case 0x8087024u: goto L_8087024;
    case 0x8087026u: goto L_8087026;
    case 0x8087028u: goto L_8087028;
    case 0x808702Au: goto L_808702A;
    case 0x808702Cu: goto L_808702C;
    case 0x808702Eu: goto L_808702E;
    case 0x8087030u: goto L_8087030;
    case 0x8087032u: goto L_8087032;
    case 0x8087034u: goto L_8087034;
    case 0x8087036u: goto L_8087036;
    case 0x8087038u: goto L_8087038;
    case 0x808703Au: goto L_808703A;
    case 0x808703Cu: goto L_808703C;
    case 0x808703Eu: goto L_808703E;
    case 0x8087040u: goto L_8087040;
    case 0x8087042u: goto L_8087042;
    case 0x8087044u: goto L_8087044;
    case 0x8087046u: goto L_8087046;
    case 0x8087048u: goto L_8087048;
    case 0x808704Au: goto L_808704A;
    case 0x808704Cu: goto L_808704C;
    case 0x808704Eu: goto L_808704E;
    case 0x8087050u: goto L_8087050;
    case 0x8087052u: goto L_8087052;
    case 0x8087054u: goto L_8087054;
    case 0x8087056u: goto L_8087056;
    case 0x8087058u: goto L_8087058;
    case 0x808705Au: goto L_808705A;
    case 0x808705Cu: goto L_808705C;
    case 0x808705Eu: goto L_808705E;
    default: goto bad;
    }
L_808701C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808701E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087020: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8087022: cyc -= 2; r5 = ldrsh(r4 + r0);
L_8087024: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8087026: cyc -= 2; r6 = ldrsh(r4 + r1);
L_8087028: cyc -= 2; r1 = rd8(r4 + 20);
L_808702A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808702C: cyc -= 2; r0 = 0x8120008u;
L_808702E: cyc -= 2; ADDS(r1, r1, r0);
L_8087030: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8087032: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8087034: cyc -= 2; r2 = ldr16(r4 + 46);
L_8087036: cyc -= 2; ADDS(r0, r0, r2);
L_8087038: cyc -= 2; w16(r4 + 46, r0);
L_808703A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808703C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808703E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8087040: cyc -= 2; ADDS(r0, r0, r1);
L_8087042: cyc -= 2; w16(r4 + 50, r0);
L_8087044: cyc -= 2; r0 = 0x3000BF0u;
L_8087046: cyc -= 2; r1 = ldr16(r0 + 4);
L_8087048: cyc -= 2; r0 = 0x403u;
L_808704A: cyc -= 2; r2 = 0x17u; NZ(r2);
L_808704C: cyc -= 2; CMP(r1, r0);
L_808704E: cyc -= 2; if (!fz) goto L_8087052;
L_8087050: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8087052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087054: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8087056: cyc -= 2; r14 = 0x805405Au;
L_8087058: cyc -= 2; { u32 t = r14 + 186; r14 = 0x808705Bu; pc = t & ~1u; goto out; }
L_808705A: cyc -= 2; w16(r4 + 46, r5);
L_808705C: cyc -= 2; w16(r4 + 50, r6);
L_808705E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7264(void)
{
    REGS();
    switch (pc) {
    case 0x808706Cu: goto L_808706C;
    case 0x808706Eu: goto L_808706E;
    case 0x8087070u: goto L_8087070;
    case 0x8087072u: goto L_8087072;
    case 0x8087074u: goto L_8087074;
    case 0x8087076u: goto L_8087076;
    case 0x8087078u: goto L_8087078;
    case 0x808707Au: goto L_808707A;
    case 0x808707Cu: goto L_808707C;
    default: goto bad;
    }
L_808706C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808706E: cyc -= 2; r2 = 0x8120154u;
L_8087070: cyc -= 2; r1 = rd8(r0 + 12);
L_8087072: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8087074: cyc -= 2; ADDS(r1, r1, r2);
L_8087076: cyc -= 2; r1 = ldr32(r1 + 0);
L_8087078: cyc -= 2; r14 = 0x800007Cu;
L_808707A: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x808707Du; pc = t & ~1u; goto out; }
L_808707C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808707Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7265(void)
{
    REGS();
    switch (pc) {
    case 0x8087084u: goto L_8087084;
    case 0x8087086u: goto L_8087086;
    case 0x8087088u: goto L_8087088;
    case 0x808708Au: goto L_808708A;
    case 0x808708Cu: goto L_808708C;
    case 0x808708Eu: goto L_808708E;
    case 0x8087090u: goto L_8087090;
    case 0x8087092u: goto L_8087092;
    case 0x8087094u: goto L_8087094;
    case 0x8087096u: goto L_8087096;
    case 0x8087098u: goto L_8087098;
    case 0x808709Au: goto L_808709A;
    case 0x808709Cu: goto L_808709C;
    case 0x808709Eu: goto L_808709E;
    case 0x80870A0u: goto L_80870A0;
    case 0x80870A2u: goto L_80870A2;
    case 0x80870A4u: goto L_80870A4;
    case 0x80870A6u: goto L_80870A6;
    case 0x80870A8u: goto L_80870A8;
    case 0x80870AAu: goto L_80870AA;
    case 0x80870ACu: goto L_80870AC;
    case 0x80870AEu: goto L_80870AE;
    case 0x80870B0u: goto L_80870B0;
    case 0x80870B2u: goto L_80870B2;
    case 0x80870B4u: goto L_80870B4;
    case 0x80870B6u: goto L_80870B6;
    case 0x80870B8u: goto L_80870B8;
    case 0x80870BAu: goto L_80870BA;
    case 0x80870BCu: goto L_80870BC;
    case 0x80870BEu: goto L_80870BE;
    case 0x80870C0u: goto L_80870C0;
    case 0x80870C2u: goto L_80870C2;
    case 0x80870C4u: goto L_80870C4;
    case 0x80870C6u: goto L_80870C6;
    case 0x80870C8u: goto L_80870C8;
    case 0x80870CAu: goto L_80870CA;
    case 0x80870CCu: goto L_80870CC;
    case 0x80870CEu: goto L_80870CE;
    case 0x80870D0u: goto L_80870D0;
    case 0x80870D2u: goto L_80870D2;
    case 0x80870D4u: goto L_80870D4;
    case 0x80870D6u: goto L_80870D6;
    case 0x80870D8u: goto L_80870D8;
    case 0x80870DAu: goto L_80870DA;
    case 0x80870DCu: goto L_80870DC;
    case 0x80870DEu: goto L_80870DE;
    case 0x80870E0u: goto L_80870E0;
    case 0x80870E2u: goto L_80870E2;
    case 0x80870E4u: goto L_80870E4;
    case 0x80870E6u: goto L_80870E6;
    case 0x80870E8u: goto L_80870E8;
    case 0x80870EAu: goto L_80870EA;
    case 0x80870ECu: goto L_80870EC;
    case 0x80870EEu: goto L_80870EE;
    case 0x80870F0u: goto L_80870F0;
    case 0x80870F2u: goto L_80870F2;
    case 0x80870F4u: goto L_80870F4;
    case 0x80870F6u: goto L_80870F6;
    case 0x80870F8u: goto L_80870F8;
    case 0x80870FAu: goto L_80870FA;
    case 0x80870FCu: goto L_80870FC;
    case 0x80870FEu: goto L_80870FE;
    case 0x8087100u: goto L_8087100;
    case 0x8087102u: goto L_8087102;
    case 0x8087104u: goto L_8087104;
    case 0x8087106u: goto L_8087106;
    case 0x8087108u: goto L_8087108;
    case 0x808710Au: goto L_808710A;
    case 0x808710Cu: goto L_808710C;
    case 0x808710Eu: goto L_808710E;
    case 0x8087110u: goto L_8087110;
    case 0x8087112u: goto L_8087112;
    case 0x8087114u: goto L_8087114;
    case 0x8087116u: goto L_8087116;
    case 0x8087118u: goto L_8087118;
    case 0x808711Au: goto L_808711A;
    case 0x808711Cu: goto L_808711C;
    case 0x808711Eu: goto L_808711E;
    case 0x8087120u: goto L_8087120;
    case 0x8087122u: goto L_8087122;
    case 0x8087124u: goto L_8087124;
    case 0x8087126u: goto L_8087126;
    case 0x8087128u: goto L_8087128;
    case 0x808712Au: goto L_808712A;
    case 0x808712Cu: goto L_808712C;
    case 0x808712Eu: goto L_808712E;
    case 0x8087130u: goto L_8087130;
    case 0x8087132u: goto L_8087132;
    case 0x8087134u: goto L_8087134;
    case 0x8087136u: goto L_8087136;
    case 0x8087138u: goto L_8087138;
    default: goto bad;
    }
L_8087084: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087086: cyc -= 2; r12 = r0;
L_8087088: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808708A: cyc -= 2; r1 = r12;
L_808708C: cyc -= 2; w8(r1 + 12, r0);
L_808708E: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_8087090: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8087092: cyc -= 2; w32(r1 + 32, r0);
L_8087094: cyc -= 2; r2 = rd8(r1 + 20);
L_8087096: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8087098: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808709A: cyc -= 2; r0 ^= r1; NZ(r0);
L_808709C: cyc -= 2; r3 = r12;
L_808709E: cyc -= 2; w8(r3 + 21, r0);
L_80870A0: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80870A2: cyc -= 2; CMP(r2, 0x0u);
L_80870A4: cyc -= 2; if (!fz) goto L_80870BE;
L_80870A6: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80870A8: cyc -= 2; r2 = rd8(r3 + 0);
L_80870AA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_80870AC: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_80870AE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80870B0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80870B2: cyc -= 2; r1 &= r0; NZ(r1);
L_80870B4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80870B6: cyc -= 2; SUBS(r0, 0u, r0);
L_80870B8: cyc -= 2; r0 &= r2; NZ(r0);
L_80870BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80870BC: cyc -= 2; w8(r3 + 0, r0);
L_80870BE: cyc -= 2; r1 = 0x8120168u;
L_80870C0: cyc -= 2; r2 = r12;
L_80870C2: cyc -= 2; r0 = rd8(r2 + 20);
L_80870C4: cyc -= 2; ADDS(r0, r0, r1);
L_80870C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80870C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80870CA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80870CC: cyc -= 2; r3 = ldr16(r2 + 46);
L_80870CE: cyc -= 2; ADDS(r0, r0, r3);
L_80870D0: cyc -= 2; w16(r2 + 46, r0);
L_80870D2: cyc -= 2; r0 = rd8(r2 + 20);
L_80870D4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80870D6: cyc -= 2; ADDS(r0, r0, r1);
L_80870D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80870DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80870DC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80870DE: cyc -= 2; r1 = ldr16(r2 + 50);
L_80870E0: cyc -= 2; ADDS(r0, r0, r1);
L_80870E2: cyc -= 2; w16(r2 + 50, r0);
L_80870E4: cyc -= 2; r3 = 0x8120160u;
L_80870E6: cyc -= 2; r0 = rd8(r2 + 15);
L_80870E8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80870EA: cyc -= 2; ADDS(r0, r0, r3);
L_80870EC: cyc -= 2; r1 = rd8(r0 + 3);
L_80870EE: cyc -= 2; r0 = r12;
L_80870F0: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80870F2: cyc -= 2; w16(r0 + 0, r1);
L_80870F4: cyc -= 2; r0 = rd8(r2 + 15);
L_80870F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80870F8: cyc -= 2; ADDS(r0, r0, r3);
L_80870FA: cyc -= 2; r1 = rd8(r0 + 1);
L_80870FC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80870FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8087100: cyc -= 2; r2 = rd8(r2 + 26);
L_8087102: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8087104: cyc -= 2; SUBS(r0, 0u, r0);
L_8087106: cyc -= 2; r0 &= r2; NZ(r0);
L_8087108: cyc -= 2; r0 |= r1; NZ(r0);
L_808710A: cyc -= 2; r2 = r12;
L_808710C: cyc -= 2; w8(r2 + 26, r0);
L_808710E: cyc -= 2; r0 = rd8(r2 + 15);
L_8087110: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8087112: cyc -= 2; ADDS(r0, r0, r3);
L_8087114: cyc -= 2; r0 = rd8(r0 + 2);
L_8087116: cyc -= 2; w32(r2 + 108, r0);
L_8087118: cyc -= 2; r0 = 0x3001160u;
L_808711A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808711C: cyc -= 2; r1 = rd8(r0 + 0);
L_808711E: cyc -= 2; r0 = r12;
L_8087120: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8087122: cyc -= 2; w8(r0 + 0, r1);
L_8087124: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087126: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8087128: cyc -= 2; w16(r2 + 36, r0);
L_808712A: cyc -= 2; r0 = rd8(r2 + 15);
L_808712C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808712E: cyc -= 2; ADDS(r0, r0, r3);
L_8087130: cyc -= 2; r1 = rd8(r0 + 0);
L_8087132: cyc -= 2; r0 = r12;
L_8087134: cyc -= 2; r14 = 0x8004138u;
L_8087136: cyc -= 2; { u32 t = r14 + 448; r14 = 0x8087139u; pc = t & ~1u; goto out; }
L_8087138: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808713Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7266(void)
{
    REGS();
    switch (pc) {
    case 0x8087148u: goto L_8087148;
    case 0x808714Au: goto L_808714A;
    case 0x808714Cu: goto L_808714C;
    case 0x808714Eu: goto L_808714E;
    case 0x8087150u: goto L_8087150;
    case 0x8087152u: goto L_8087152;
    case 0x8087154u: goto L_8087154;
    case 0x8087156u: goto L_8087156;
    case 0x8087158u: goto L_8087158;
    case 0x808715Au: goto L_808715A;
    case 0x808715Cu: goto L_808715C;
    default: goto bad;
    }
L_8087148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808714A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808714C: cyc -= 2; r0 = ldr32(r4 + 108);
L_808714E: cyc -= 2; CMP(r0, 0x0u);
L_8087150: cyc -= 2; if (fz) { pc = 0x8087164u; goto out; }
L_8087152: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8087154: cyc -= 2; w32(r4 + 108, r0);
L_8087156: cyc -= 2; r0 = 0x3003F80u;
L_8087158: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_808715A: cyc -= 2; r0 = rd8(r0 + 0);
L_808715C: cyc -= 2; { pc = 0x8087174u; goto out; }
    pc = 0x808715Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7267(void)
{
    REGS();
    switch (pc) {
    case 0x8087164u: goto L_8087164;
    case 0x8087166u: goto L_8087166;
    case 0x8087168u: goto L_8087168;
    case 0x808716Au: goto L_808716A;
    case 0x808716Cu: goto L_808716C;
    case 0x808716Eu: goto L_808716E;
    case 0x8087170u: goto L_8087170;
    case 0x8087172u: goto L_8087172;
    case 0x8087174u: goto L_8087174;
    case 0x8087176u: goto L_8087176;
    case 0x8087178u: goto L_8087178;
    case 0x808717Au: goto L_808717A;
    case 0x808717Cu: goto L_808717C;
    default: goto bad;
    }
L_8087164: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087166: cyc -= 2; r14 = 0x80AE16Au;
L_8087168: cyc -= 2; { u32 t = r14 + 982; r14 = 0x808716Bu; pc = t & ~1u; goto out; }
L_808716A: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_808716C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808716E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087170: cyc -= 2; r14 = 0x8003174u;
L_8087172: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8087175u; pc = t & ~1u; goto out; }
L_8087174: cyc -= 2; CMP(r0, 0x0u);
L_8087176: cyc -= 2; if (!fz) goto L_808717C;
L_8087178: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808717A: cyc -= 2; w8(r4 + 12, r0);
L_808717C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808717Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7268(void)
{
    REGS();
    switch (pc) {
    case 0x8087180u: goto L_8087180;
    case 0x8087182u: goto L_8087182;
    case 0x8087184u: goto L_8087184;
    case 0x8087186u: goto L_8087186;
    case 0x8087188u: goto L_8087188;
    case 0x808718Au: goto L_808718A;
    case 0x808718Cu: goto L_808718C;
    case 0x808718Eu: goto L_808718E;
    case 0x8087190u: goto L_8087190;
    case 0x8087192u: goto L_8087192;
    case 0x8087194u: goto L_8087194;
    case 0x8087196u: goto L_8087196;
    case 0x8087198u: goto L_8087198;
    case 0x808719Au: goto L_808719A;
    case 0x808719Cu: goto L_808719C;
    case 0x808719Eu: goto L_808719E;
    case 0x80871A0u: goto L_80871A0;
    case 0x80871A2u: goto L_80871A2;
    case 0x80871A4u: goto L_80871A4;
    case 0x80871A6u: goto L_80871A6;
    case 0x80871A8u: goto L_80871A8;
    case 0x80871AAu: goto L_80871AA;
    case 0x80871ACu: goto L_80871AC;
    case 0x80871AEu: goto L_80871AE;
    case 0x80871B0u: goto L_80871B0;
    case 0x80871B2u: goto L_80871B2;
    case 0x80871B4u: goto L_80871B4;
    case 0x80871B6u: goto L_80871B6;
    case 0x80871B8u: goto L_80871B8;
    case 0x80871BAu: goto L_80871BA;
    case 0x80871BCu: goto L_80871BC;
    case 0x80871BEu: goto L_80871BE;
    case 0x80871C0u: goto L_80871C0;
    case 0x80871C2u: goto L_80871C2;
    case 0x80871C4u: goto L_80871C4;
    case 0x80871C6u: goto L_80871C6;
    case 0x80871C8u: goto L_80871C8;
    case 0x80871CAu: goto L_80871CA;
    case 0x80871CCu: goto L_80871CC;
    case 0x80871CEu: goto L_80871CE;
    case 0x80871D0u: goto L_80871D0;
    case 0x80871D2u: goto L_80871D2;
    case 0x80871D4u: goto L_80871D4;
    case 0x80871D6u: goto L_80871D6;
    case 0x80871D8u: goto L_80871D8;
    case 0x80871DAu: goto L_80871DA;
    case 0x80871DCu: goto L_80871DC;
    case 0x80871DEu: goto L_80871DE;
    case 0x80871E0u: goto L_80871E0;
    case 0x80871E2u: goto L_80871E2;
    case 0x80871E4u: goto L_80871E4;
    default: goto bad;
    }
L_8087180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8087182: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087184: cyc -= 2; r14 = 0x8000188u;
L_8087186: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8087189u; pc = t & ~1u; goto out; }
L_8087188: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808718A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808718C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808718E: cyc -= 2; CMP(r0, 0x25u);
L_8087190: cyc -= 2; if (fz) goto L_80871AC;
L_8087192: cyc -= 2; CMP(r0, 0x25u);
L_8087194: cyc -= 2; if (!fz && fn == fv) goto L_80871A0;
L_8087196: cyc -= 2; CMP(r0, 0x21u);
L_8087198: cyc -= 2; if (fz) goto L_80871A6;
L_808719A: cyc -= 2; CMP(r0, 0x24u);
L_808719C: cyc -= 2; if (fz) goto L_80871B2;
L_808719E: cyc -= 2; goto L_80871BE;
L_80871A0: cyc -= 2; CMP(r1, 0x30u);
L_80871A2: cyc -= 2; if (fz) goto L_80871B2;
L_80871A4: cyc -= 2; goto L_80871BE;
L_80871A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80871A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80871AA: cyc -= 2; goto L_80871B6;
L_80871AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80871AE: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80871B0: cyc -= 2; goto L_80871B6;
L_80871B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80871B4: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80871B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80871B8: cyc -= 2; r14 = 0x80A21BCu;
L_80871BA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x80871BDu; pc = t & ~1u; goto out; }
L_80871BC: cyc -= 2; goto L_80871E0;
L_80871BE: cyc -= 2; r0 = rd8(r4 + 11);
L_80871C0: cyc -= 2; CMP(r0, 0x0u);
L_80871C2: cyc -= 2; if (fz) goto L_80871E0;
L_80871C4: cyc -= 2; CMP(r0, 0xFu);
L_80871C6: cyc -= 2; if (!fz) goto L_80871D4;
L_80871C8: cyc -= 2; r1 = rd8(r4 + 14);
L_80871CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80871CC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80871CE: cyc -= 2; r14 = 0x80A11D2u;
L_80871D0: cyc -= 2; { u32 t = r14 + 4086; r14 = 0x80871D3u; pc = t & ~1u; goto out; }
L_80871D2: cyc -= 2; goto L_80871E0;
L_80871D4: cyc -= 2; r1 = rd8(r4 + 11);
L_80871D6: cyc -= 2; r2 = rd8(r4 + 14);
L_80871D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80871DA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80871DC: cyc -= 2; r14 = 0x80A11E0u;
L_80871DE: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80871E1u; pc = t & ~1u; goto out; }
L_80871E0: cyc -= 2; r14 = 0x805E1E4u;
L_80871E2: cyc -= 2; { u32 t = r14 + 36; r14 = 0x80871E5u; pc = t & ~1u; goto out; }
L_80871E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80871E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7269(void)
{
    REGS();
    switch (pc) {
    case 0x80871E8u: goto L_80871E8;
    case 0x80871EAu: goto L_80871EA;
    case 0x80871ECu: goto L_80871EC;
    case 0x80871EEu: goto L_80871EE;
    case 0x80871F0u: goto L_80871F0;
    case 0x80871F2u: goto L_80871F2;
    case 0x80871F4u: goto L_80871F4;
    case 0x80871F6u: goto L_80871F6;
    case 0x80871F8u: goto L_80871F8;
    default: goto bad;
    }
L_80871E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80871EA: cyc -= 2; r2 = 0x8120170u;
L_80871EC: cyc -= 2; r1 = rd8(r0 + 12);
L_80871EE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80871F0: cyc -= 2; ADDS(r1, r1, r2);
L_80871F2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80871F4: cyc -= 2; r14 = 0x80001F8u;
L_80871F6: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x80871F9u; pc = t & ~1u; goto out; }
L_80871F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80871FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7270(void)
{
    REGS();
    switch (pc) {
    case 0x8087200u: goto L_8087200;
    case 0x8087202u: goto L_8087202;
    case 0x8087204u: goto L_8087204;
    case 0x8087206u: goto L_8087206;
    case 0x8087208u: goto L_8087208;
    case 0x808720Au: goto L_808720A;
    case 0x808720Cu: goto L_808720C;
    case 0x808720Eu: goto L_808720E;
    case 0x8087210u: goto L_8087210;
    case 0x8087212u: goto L_8087212;
    case 0x8087214u: goto L_8087214;
    case 0x8087216u: goto L_8087216;
    case 0x8087218u: goto L_8087218;
    case 0x808721Au: goto L_808721A;
    case 0x808721Cu: goto L_808721C;
    case 0x808721Eu: goto L_808721E;
    case 0x8087220u: goto L_8087220;
    case 0x8087222u: goto L_8087222;
    case 0x8087224u: goto L_8087224;
    case 0x8087226u: goto L_8087226;
    case 0x8087228u: goto L_8087228;
    case 0x808722Au: goto L_808722A;
    case 0x808722Cu: goto L_808722C;
    case 0x808722Eu: goto L_808722E;
    case 0x8087230u: goto L_8087230;
    case 0x8087232u: goto L_8087232;
    case 0x8087234u: goto L_8087234;
    case 0x8087236u: goto L_8087236;
    case 0x8087238u: goto L_8087238;
    case 0x808723Au: goto L_808723A;
    case 0x808723Cu: goto L_808723C;
    case 0x808723Eu: goto L_808723E;
    case 0x8087240u: goto L_8087240;
    case 0x8087242u: goto L_8087242;
    case 0x8087244u: goto L_8087244;
    case 0x8087246u: goto L_8087246;
    case 0x8087248u: goto L_8087248;
    case 0x808724Au: goto L_808724A;
    case 0x808724Cu: goto L_808724C;
    case 0x808724Eu: goto L_808724E;
    case 0x8087250u: goto L_8087250;
    case 0x8087252u: goto L_8087252;
    case 0x8087254u: goto L_8087254;
    case 0x8087256u: goto L_8087256;
    case 0x8087258u: goto L_8087258;
    case 0x808725Au: goto L_808725A;
    case 0x808725Cu: goto L_808725C;
    case 0x808725Eu: goto L_808725E;
    default: goto bad;
    }
L_8087200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8087202: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087204: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8087206: cyc -= 2; r0 = rd8(r0 + 0);
L_8087208: cyc -= 2; CMP(r0, 0x0u);
L_808720A: cyc -= 2; if (!fz) goto L_8087212;
L_808720C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808720E: cyc -= 2; r14 = 0x8016212u;
L_8087210: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x8087213u; pc = t & ~1u; goto out; }
L_8087212: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087214: cyc -= 2; w8(r4 + 12, r0);
L_8087216: cyc -= 2; r1 = rd8(r4 + 16);
L_8087218: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808721A: cyc -= 2; r0 |= r1; NZ(r0);
L_808721C: cyc -= 2; w8(r4 + 16, r0);
L_808721E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087220: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8087222: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8087224: cyc -= 2; w8(r1 + 0, r0);
L_8087226: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8087228: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808722A: cyc -= 2; w8(r1 + 0, r0);
L_808722C: cyc -= 2; SUBS(r1, r1, 0x6u);
L_808722E: cyc -= 2; r0 = 0xA9u; NZ(r0);
L_8087230: cyc -= 2; w8(r1 + 0, r0);
L_8087232: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8087234: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8087236: cyc -= 2; w8(r1 + 0, r0);
L_8087238: cyc -= 2; r0 = 0x812019Cu;
L_808723A: cyc -= 2; r0 = ldr32(r0 + 0);
L_808723C: cyc -= 2; w32(r4 + 72, r0);
L_808723E: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8087240: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_8087242: cyc -= 2; w8(r1 + 0, r0);
L_8087244: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087246: cyc -= 2; r14 = 0x808724Au;
L_8087248: cyc -= 2; { u32 t = r14 + 94; r14 = 0x808724Bu; pc = t & ~1u; goto out; }
L_808724A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808724C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808724E: cyc -= 2; r14 = 0x8004252u;
L_8087250: cyc -= 2; { u32 t = r14 + 166; r14 = 0x8087253u; pc = t & ~1u; goto out; }
L_8087252: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087254: cyc -= 2; r14 = 0x8017258u;
L_8087256: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8087259u; pc = t & ~1u; goto out; }
L_8087258: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_808725A: cyc -= 2; r14 = 0x800425Eu;
L_808725C: cyc -= 2; { u32 t = r14 + 706; r14 = 0x808725Fu; pc = t & ~1u; goto out; }
L_808725E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7271(void)
{
    REGS();
    switch (pc) {
    case 0x8087264u: goto L_8087264;
    case 0x8087266u: goto L_8087266;
    case 0x8087268u: goto L_8087268;
    case 0x808726Au: goto L_808726A;
    case 0x808726Cu: goto L_808726C;
    case 0x808726Eu: goto L_808726E;
    case 0x8087270u: goto L_8087270;
    case 0x8087272u: goto L_8087272;
    case 0x8087274u: goto L_8087274;
    case 0x8087276u: goto L_8087276;
    case 0x8087278u: goto L_8087278;
    case 0x808727Au: goto L_808727A;
    case 0x808727Cu: goto L_808727C;
    case 0x808727Eu: goto L_808727E;
    case 0x8087280u: goto L_8087280;
    case 0x8087282u: goto L_8087282;
    case 0x8087284u: goto L_8087284;
    case 0x8087286u: goto L_8087286;
    case 0x8087288u: goto L_8087288;
    case 0x808728Au: goto L_808728A;
    case 0x808728Cu: goto L_808728C;
    case 0x808728Eu: goto L_808728E;
    case 0x8087290u: goto L_8087290;
    case 0x8087292u: goto L_8087292;
    case 0x8087294u: goto L_8087294;
    default: goto bad;
    }
L_8087264: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8087266: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087268: cyc -= 2; r14 = 0x800426Cu;
L_808726A: cyc -= 2; { u32 t = r14 + 160; r14 = 0x808726Du; pc = t & ~1u; goto out; }
L_808726C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808726E: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8087270: cyc -= 2; r1 = rd8(r2 + 0);
L_8087272: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087274: cyc -= 2; r0 &= r1; NZ(r0);
L_8087276: cyc -= 2; CMP(r0, 0x0u);
L_8087278: cyc -= 2; if (fz) goto L_8087280;
L_808727A: cyc -= 2; r14 = 0x805D27Eu;
L_808727C: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x808727Fu; pc = t & ~1u; goto out; }
L_808727E: cyc -= 2; { pc = 0x80872A4u; goto out; }
L_8087280: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8087282: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8087284: cyc -= 2; CMP(r0, 0x4u);
L_8087286: cyc -= 2; if (fc && !fz) { pc = 0x808729Cu; goto out; }
L_8087288: cyc -= 2; r0 = 0x812019Cu;
L_808728A: cyc -= 2; r1 = rd8(r2 + 0);
L_808728C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808728E: cyc -= 2; ADDS(r1, r1, r0);
L_8087290: cyc -= 2; r0 = ldr32(r1 + 0);
L_8087292: cyc -= 2; w32(r4 + 72, r0);
L_8087294: cyc -= 2; { pc = 0x80872A4u; goto out; }
    pc = 0x8087296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7272(void)
{
    REGS();
    switch (pc) {
    case 0x808729Cu: goto L_808729C;
    case 0x808729Eu: goto L_808729E;
    case 0x80872A0u: goto L_80872A0;
    case 0x80872A2u: goto L_80872A2;
    case 0x80872A4u: goto L_80872A4;
    default: goto bad;
    }
L_808729C: cyc -= 2; r1 = rd8(r4 + 16);
L_808729E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80872A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80872A2: cyc -= 2; w8(r4 + 16, r0);
L_80872A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80872A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7273(void)
{
    REGS();
    switch (pc) {
    case 0x80872A8u: goto L_80872A8;
    case 0x80872AAu: goto L_80872AA;
    case 0x80872ACu: goto L_80872AC;
    case 0x80872AEu: goto L_80872AE;
    case 0x80872B0u: goto L_80872B0;
    case 0x80872B2u: goto L_80872B2;
    case 0x80872B4u: goto L_80872B4;
    case 0x80872B6u: goto L_80872B6;
    case 0x80872B8u: goto L_80872B8;
    case 0x80872BAu: goto L_80872BA;
    case 0x80872BCu: goto L_80872BC;
    case 0x80872BEu: goto L_80872BE;
    case 0x80872C0u: goto L_80872C0;
    case 0x80872C2u: goto L_80872C2;
    case 0x80872C4u: goto L_80872C4;
    case 0x80872C6u: goto L_80872C6;
    case 0x80872C8u: goto L_80872C8;
    case 0x80872CAu: goto L_80872CA;
    case 0x80872CCu: goto L_80872CC;
    case 0x80872CEu: goto L_80872CE;
    case 0x80872D0u: goto L_80872D0;
    case 0x80872D2u: goto L_80872D2;
    case 0x80872D4u: goto L_80872D4;
    case 0x80872D6u: goto L_80872D6;
    case 0x80872D8u: goto L_80872D8;
    case 0x80872DAu: goto L_80872DA;
    case 0x80872DCu: goto L_80872DC;
    case 0x80872DEu: goto L_80872DE;
    case 0x80872E0u: goto L_80872E0;
    case 0x80872E2u: goto L_80872E2;
    case 0x80872E4u: goto L_80872E4;
    case 0x80872E6u: goto L_80872E6;
    case 0x80872E8u: goto L_80872E8;
    case 0x80872EAu: goto L_80872EA;
    case 0x80872ECu: goto L_80872EC;
    case 0x80872EEu: goto L_80872EE;
    case 0x80872F0u: goto L_80872F0;
    case 0x80872F2u: goto L_80872F2;
    case 0x80872F4u: goto L_80872F4;
    case 0x80872F6u: goto L_80872F6;
    case 0x80872F8u: goto L_80872F8;
    case 0x80872FAu: goto L_80872FA;
    case 0x80872FCu: goto L_80872FC;
    case 0x80872FEu: goto L_80872FE;
    case 0x8087300u: goto L_8087300;
    case 0x8087302u: goto L_8087302;
    case 0x8087304u: goto L_8087304;
    case 0x8087306u: goto L_8087306;
    case 0x8087308u: goto L_8087308;
    case 0x808730Au: goto L_808730A;
    case 0x808730Cu: goto L_808730C;
    case 0x808730Eu: goto L_808730E;
    case 0x8087310u: goto L_8087310;
    case 0x8087312u: goto L_8087312;
    case 0x8087314u: goto L_8087314;
    case 0x8087316u: goto L_8087316;
    case 0x8087318u: goto L_8087318;
    case 0x808731Au: goto L_808731A;
    case 0x808731Cu: goto L_808731C;
    case 0x808731Eu: goto L_808731E;
    case 0x8087320u: goto L_8087320;
    case 0x8087322u: goto L_8087322;
    case 0x8087324u: goto L_8087324;
    case 0x8087326u: goto L_8087326;
    case 0x8087328u: goto L_8087328;
    case 0x808732Au: goto L_808732A;
    case 0x808732Cu: goto L_808732C;
    case 0x808732Eu: goto L_808732E;
    case 0x8087330u: goto L_8087330;
    case 0x8087332u: goto L_8087332;
    case 0x8087334u: goto L_8087334;
    case 0x8087336u: goto L_8087336;
    default: goto bad;
    }
L_80872A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80872AA: cyc -= 2; r7 = r10;
L_80872AC: cyc -= 2; r6 = r9;
L_80872AE: cyc -= 2; r5 = r8_;
L_80872B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80872B2: cyc -= 2; r13 -= 16;
L_80872B4: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80872B6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80872B8: cyc -= 2; r0 = ldrsh(r7 + r1);
L_80872BA: cyc -= 2; w32(r13 + 0, r0);
L_80872BC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80872BE: cyc -= 2; r2 = ldrsh(r7 + r0);
L_80872C0: cyc -= 2; w32(r13 + 4, r2);
L_80872C2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80872C4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80872C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80872C8: cyc -= 2; r8_ = r0;
L_80872CA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80872CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80872CE: cyc -= 2; r1 = r8_;
L_80872D0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80872D2: cyc -= 2; w32(r13 + 8, r1);
L_80872D4: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80872D6: cyc -= 2; SUBS(r2, 0u, r2);
L_80872D8: cyc -= 2; r9 = r2;
L_80872DA: cyc -= 2; r1 = ldr32(r13 + 0);
L_80872DC: cyc -= 2; ADDS(r1, r1, r0);
L_80872DE: cyc -= 2; r10 = r1;
L_80872E0: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80872E2: cyc -= 2; w32(r13 + 12, r0);
L_80872E4: cyc -= 2; r6 = r10;
L_80872E6: cyc -= 2; r2 = 0x3000BF0u;
L_80872E8: cyc -= 2; r0 = ldr16(r2 + 6);
L_80872EA: cyc -= 2; SUBS(r0, r6, r0);
L_80872EC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80872EE: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80872F0: cyc -= 2; r4 &= r0; NZ(r4);
L_80872F2: cyc -= 2; r5 = ldr32(r13 + 4);
L_80872F4: cyc -= 2; r5 = r5 + r9;
L_80872F6: cyc -= 2; r0 = ldr16(r2 + 8);
L_80872F8: cyc -= 2; SUBS(r0, r5, r0);
L_80872FA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80872FC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80872FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8087300: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8087302: cyc -= 2; r4 |= r0; NZ(r4);
L_8087304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087306: cyc -= 2; r2 = ldr32(r13 + 8);
L_8087308: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_808730A: cyc -= 2; r14 = 0x800030Eu;
L_808730C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x808730Fu; pc = t & ~1u; goto out; }
L_808730E: cyc -= 2; CMP(r0, 0x2Eu);
L_8087310: cyc -= 2; if (!fz) { pc = 0x808734Cu; goto out; }
L_8087312: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087314: cyc -= 2; r1 = r8_;
L_8087316: cyc -= 2; r14 = 0x7FFF31Au;
L_8087318: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x808731Bu; pc = t & ~1u; goto out; }
L_808731A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808731C: cyc -= 2; r0 = 0xDAu; NZ(r0);
L_808731E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8087320: cyc -= 2; CMP(r1, r0);
L_8087322: cyc -= 2; if (fc && !fz) { pc = 0x808733Cu; goto out; }
L_8087324: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8087326: cyc -= 2; CMP(r1, r0);
L_8087328: cyc -= 2; if (!fc) { pc = 0x808733Cu; goto out; }
L_808732A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808732C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808732E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8087330: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8087332: cyc -= 2; r14 = 0x8008336u;
L_8087334: cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8087337u; pc = t & ~1u; goto out; }
L_8087336: cyc -= 2; { pc = 0x8087358u; goto out; }
    pc = 0x8087338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7274(void)
{
    REGS();
    switch (pc) {
    case 0x808733Cu: goto L_808733C;
    case 0x808733Eu: goto L_808733E;
    case 0x8087340u: goto L_8087340;
    case 0x8087342u: goto L_8087342;
    case 0x8087344u: goto L_8087344;
    case 0x8087346u: goto L_8087346;
    default: goto bad;
    }
L_808733C: cyc -= 2; r0 = 0x4022u;
L_808733E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087340: cyc -= 2; r2 = r8_;
L_8087342: cyc -= 2; r14 = 0x7FFF346u;
L_8087344: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8087347u; pc = t & ~1u; goto out; }
L_8087346: cyc -= 2; { pc = 0x8087358u; goto out; }
    pc = 0x8087348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7275(void)
{
    REGS();
    switch (pc) {
    case 0x808734Cu: goto L_808734C;
    case 0x808734Eu: goto L_808734E;
    case 0x8087350u: goto L_8087350;
    case 0x8087352u: goto L_8087352;
    case 0x8087354u: goto L_8087354;
    case 0x8087356u: goto L_8087356;
    case 0x8087358u: goto L_8087358;
    case 0x808735Au: goto L_808735A;
    case 0x808735Cu: goto L_808735C;
    case 0x808735Eu: goto L_808735E;
    case 0x8087360u: goto L_8087360;
    case 0x8087362u: goto L_8087362;
    case 0x8087364u: goto L_8087364;
    case 0x8087366u: goto L_8087366;
    case 0x8087368u: goto L_8087368;
    case 0x808736Au: goto L_808736A;
    case 0x808736Cu: goto L_808736C;
    case 0x808736Eu: goto L_808736E;
    case 0x8087370u: goto L_8087370;
    case 0x8087372u: goto L_8087372;
    case 0x8087374u: goto L_8087374;
    case 0x8087376u: goto L_8087376;
    case 0x8087378u: goto L_8087378;
    case 0x808737Au: goto L_808737A;
    case 0x808737Cu: goto L_808737C;
    case 0x808737Eu: goto L_808737E;
    case 0x8087380u: goto L_8087380;
    case 0x8087382u: goto L_8087382;
    case 0x8087384u: goto L_8087384;
    case 0x8087386u: goto L_8087386;
    case 0x8087388u: goto L_8087388;
    case 0x808738Au: goto L_808738A;
    case 0x808738Cu: goto L_808738C;
    case 0x808738Eu: goto L_808738E;
    case 0x8087390u: goto L_8087390;
    case 0x8087392u: goto L_8087392;
    case 0x8087394u: goto L_8087394;
    case 0x8087396u: goto L_8087396;
    case 0x8087398u: goto L_8087398;
    default: goto bad;
    }
L_808734C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808734E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8087350: cyc -= 2; r2 = r10;
L_8087352: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8087354: cyc -= 2; r14 = 0x8008358u;
L_8087356: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8087359u; pc = t & ~1u; goto out; }
L_8087358: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808735A: cyc -= 2; r9 = r9 + r0;
L_808735C: cyc -= 2; r1 = r9;
L_808735E: cyc -= 2; CMP(r1, 0x10u);
L_8087360: cyc -= 2; if (fz || fn != fv) { pc = 0x80872E6u; goto out; }
L_8087362: cyc -= 2; r0 = ldr32(r13 + 12);
L_8087364: cyc -= 2; CMP(r0, 0x10u);
L_8087366: cyc -= 2; if (fz || fn != fv) { pc = 0x80872D4u; goto out; }
L_8087368: cyc -= 2; r13 += 16;
L_808736A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_808736C: cyc -= 2; r8_ = r3;
L_808736E: cyc -= 2; r9 = r4;
L_8087370: cyc -= 2; r10 = r5;
L_8087372: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8087374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8087376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087378: cyc -= 2; r0 = 0x81201B0u;
L_808737A: cyc -= 2; r1 = rd8(r4 + 12);
L_808737C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808737E: cyc -= 2; ADDS(r1, r1, r0);
L_8087380: cyc -= 2; r1 = ldr32(r1 + 0);
L_8087382: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087384: cyc -= 2; r14 = 0x8000388u;
L_8087386: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x8087389u; pc = t & ~1u; goto out; }
L_8087388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808738A: cyc -= 2; r14 = 0x800338Eu;
L_808738C: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x808738Fu; pc = t & ~1u; goto out; }
L_808738E: cyc -= 2; r0 = rd8(r4 + 14);
L_8087390: cyc -= 2; CMP(r0, 0x0u);
L_8087392: cyc -= 2; if (fz) { pc = 0x80873A0u; goto out; }
L_8087394: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8087396: cyc -= 2; w8(r4 + 14, r0);
L_8087398: cyc -= 2; { pc = 0x80873C6u; goto out; }
    pc = 0x808739Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7276(void)
{
    REGS();
    switch (pc) {
    case 0x80873A0u: goto L_80873A0;
    case 0x80873A2u: goto L_80873A2;
    case 0x80873A4u: goto L_80873A4;
    case 0x80873A6u: goto L_80873A6;
    case 0x80873A8u: goto L_80873A8;
    case 0x80873AAu: goto L_80873AA;
    case 0x80873ACu: goto L_80873AC;
    case 0x80873AEu: goto L_80873AE;
    case 0x80873B0u: goto L_80873B0;
    case 0x80873B2u: goto L_80873B2;
    case 0x80873B4u: goto L_80873B4;
    case 0x80873B6u: goto L_80873B6;
    case 0x80873B8u: goto L_80873B8;
    case 0x80873BAu: goto L_80873BA;
    case 0x80873BCu: goto L_80873BC;
    case 0x80873BEu: goto L_80873BE;
    case 0x80873C0u: goto L_80873C0;
    case 0x80873C2u: goto L_80873C2;
    case 0x80873C4u: goto L_80873C4;
    case 0x80873C6u: goto L_80873C6;
    case 0x80873C8u: goto L_80873C8;
    case 0x80873CAu: goto L_80873CA;
    case 0x80873CCu: goto L_80873CC;
    case 0x80873CEu: goto L_80873CE;
    case 0x80873D0u: goto L_80873D0;
    case 0x80873D2u: goto L_80873D2;
    case 0x80873D4u: goto L_80873D4;
    case 0x80873D6u: goto L_80873D6;
    case 0x80873D8u: goto L_80873D8;
    case 0x80873DAu: goto L_80873DA;
    case 0x80873DCu: goto L_80873DC;
    case 0x80873DEu: goto L_80873DE;
    case 0x80873E0u: goto L_80873E0;
    case 0x80873E2u: goto L_80873E2;
    case 0x80873E4u: goto L_80873E4;
    case 0x80873E6u: goto L_80873E6;
    case 0x80873E8u: goto L_80873E8;
    default: goto bad;
    }
L_80873A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80873A2: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80873A4: cyc -= 2; r0 = rd8(r0 + 0);
L_80873A6: cyc -= 2; CMP(r0, 0xAu);
L_80873A8: cyc -= 2; if (!fz) goto L_80873B4;
L_80873AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80873AC: cyc -= 2; r1 = 0xDu; NZ(r1);
L_80873AE: cyc -= 2; r14 = 0x80033B2u;
L_80873B0: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80873B3u; pc = t & ~1u; goto out; }
L_80873B2: cyc -= 2; goto L_80873C6;
L_80873B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80873B6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80873B8: cyc -= 2; r1 = rd8(r0 + 0);
L_80873BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80873BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80873BE: cyc -= 2; CMP(r0, 0x0u);
L_80873C0: cyc -= 2; if (fz) goto L_80873C6;
L_80873C2: cyc -= 2; r14 = 0x805D3C6u;
L_80873C4: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80873C7u; pc = t & ~1u; goto out; }
L_80873C6: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80873C8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80873CA: cyc -= 2; CMP(r0, 0x0u);
L_80873CC: cyc -= 2; if (fz) goto L_80873E8;
L_80873CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80873D0: cyc -= 2; r14 = 0x806E3D4u;
L_80873D2: cyc -= 2; { u32 t = r14 + 3336; r14 = 0x80873D5u; pc = t & ~1u; goto out; }
L_80873D4: cyc -= 2; r1 = ldr16(r4 + 36);
L_80873D6: cyc -= 2; r2 = 0x24u; NZ(r2);
L_80873D8: cyc -= 2; r0 = ldrsh(r4 + r2);
L_80873DA: cyc -= 2; CMP(r0, 0x10u);
L_80873DC: cyc -= 2; if (fz || fn != fv) goto L_80873E4;
L_80873DE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80873E0: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80873E2: cyc -= 2; goto L_80873E6;
L_80873E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80873E6: cyc -= 2; w16(r4 + 36, r0);
L_80873E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80873EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7277(void)
{
    REGS();
    switch (pc) {
    case 0x80873ECu: goto L_80873EC;
    case 0x80873EEu: goto L_80873EE;
    case 0x80873F0u: goto L_80873F0;
    case 0x80873F2u: goto L_80873F2;
    case 0x80873F4u: goto L_80873F4;
    case 0x80873F6u: goto L_80873F6;
    case 0x80873F8u: goto L_80873F8;
    case 0x80873FAu: goto L_80873FA;
    case 0x80873FCu: goto L_80873FC;
    case 0x80873FEu: goto L_80873FE;
    case 0x8087400u: goto L_8087400;
    case 0x8087402u: goto L_8087402;
    case 0x8087404u: goto L_8087404;
    case 0x8087406u: goto L_8087406;
    case 0x8087408u: goto L_8087408;
    case 0x808740Au: goto L_808740A;
    case 0x808740Cu: goto L_808740C;
    case 0x808740Eu: goto L_808740E;
    case 0x8087410u: goto L_8087410;
    case 0x8087412u: goto L_8087412;
    case 0x8087414u: goto L_8087414;
    case 0x8087416u: goto L_8087416;
    case 0x8087418u: goto L_8087418;
    case 0x808741Au: goto L_808741A;
    case 0x808741Cu: goto L_808741C;
    case 0x808741Eu: goto L_808741E;
    case 0x8087420u: goto L_8087420;
    case 0x8087422u: goto L_8087422;
    case 0x8087424u: goto L_8087424;
    case 0x8087426u: goto L_8087426;
    default: goto bad;
    }
L_80873EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80873EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80873F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80873F2: cyc -= 2; w8(r4 + 12, r0);
L_80873F4: cyc -= 2; r0 = rd8(r4 + 11);
L_80873F6: cyc -= 2; CMP(r0, 0x0u);
L_80873F8: cyc -= 2; if (fz) goto L_8087402;
L_80873FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80873FC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80873FE: cyc -= 2; r14 = 0x801C402u;
L_8087400: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x8087403u; pc = t & ~1u; goto out; }
L_8087402: cyc -= 2; r0 = rd8(r4 + 10);
L_8087404: cyc -= 2; CMP(r0, 0x2u);
L_8087406: cyc -= 2; if (!fc || fz) goto L_8087418;
L_8087408: cyc -= 2; r0 = 0x81201C0u;
L_808740A: cyc -= 2; r1 = rd8(r4 + 10);
L_808740C: cyc -= 2; SUBS(r1, r1, 0x3u);
L_808740E: cyc -= 2; ADDS(r1, r1, r0);
L_8087410: cyc -= 2; r1 = rd8(r1 + 0);
L_8087412: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087414: cyc -= 2; r14 = 0x801C418u;
L_8087416: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8087419u; pc = t & ~1u; goto out; }
L_8087418: cyc -= 2; r0 = rd8(r4 + 10);
L_808741A: cyc -= 2; CMP(r0, 0x4u);
L_808741C: cyc -= 2; if (fc && !fz) { pc = 0x80874CCu; goto out; }
L_808741E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8087420: cyc -= 2; r1 = 0x8087430u;
L_8087422: cyc -= 2; ADDS(r0, r0, r1);
L_8087424: cyc -= 2; r0 = ldr32(r0 + 0);
L_8087426: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8087428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7278(void)
{
    REGS();
    switch (pc) {
    case 0x8087444u: goto L_8087444;
    case 0x8087446u: goto L_8087446;
    case 0x8087448u: goto L_8087448;
    case 0x808744Au: goto L_808744A;
    case 0x808744Cu: goto L_808744C;
    case 0x808744Eu: goto L_808744E;
    case 0x8087450u: goto L_8087450;
    case 0x8087452u: goto L_8087452;
    case 0x8087454u: goto L_8087454;
    case 0x8087456u: goto L_8087456;
    case 0x8087458u: goto L_8087458;
    case 0x808745Au: goto L_808745A;
    case 0x808745Cu: goto L_808745C;
    case 0x808745Eu: goto L_808745E;
    case 0x8087460u: goto L_8087460;
    case 0x8087462u: goto L_8087462;
    case 0x8087464u: goto L_8087464;
    case 0x8087466u: goto L_8087466;
    case 0x8087468u: goto L_8087468;
    case 0x808746Au: goto L_808746A;
    case 0x808746Cu: goto L_808746C;
    case 0x808746Eu: goto L_808746E;
    case 0x8087470u: goto L_8087470;
    case 0x8087472u: goto L_8087472;
    case 0x8087474u: goto L_8087474;
    case 0x8087476u: goto L_8087476;
    case 0x8087478u: goto L_8087478;
    case 0x808747Au: goto L_808747A;
    case 0x808747Cu: goto L_808747C;
    case 0x808747Eu: goto L_808747E;
    case 0x8087480u: goto L_8087480;
    case 0x8087482u: goto L_8087482;
    case 0x8087484u: goto L_8087484;
    case 0x8087486u: goto L_8087486;
    case 0x8087488u: goto L_8087488;
    case 0x808748Au: goto L_808748A;
    case 0x808748Cu: goto L_808748C;
    case 0x808748Eu: goto L_808748E;
    case 0x8087490u: goto L_8087490;
    case 0x8087492u: goto L_8087492;
    case 0x8087494u: goto L_8087494;
    case 0x8087496u: goto L_8087496;
    case 0x8087498u: goto L_8087498;
    case 0x808749Au: goto L_808749A;
    case 0x808749Cu: goto L_808749C;
    case 0x808749Eu: goto L_808749E;
    case 0x80874A0u: goto L_80874A0;
    case 0x80874A2u: goto L_80874A2;
    case 0x80874A4u: goto L_80874A4;
    case 0x80874A6u: goto L_80874A6;
    case 0x80874A8u: goto L_80874A8;
    case 0x80874AAu: goto L_80874AA;
    case 0x80874ACu: goto L_80874AC;
    case 0x80874AEu: goto L_80874AE;
    case 0x80874B0u: goto L_80874B0;
    case 0x80874B2u: goto L_80874B2;
    case 0x80874B4u: goto L_80874B4;
    case 0x80874B6u: goto L_80874B6;
    case 0x80874B8u: goto L_80874B8;
    case 0x80874BAu: goto L_80874BA;
    case 0x80874BCu: goto L_80874BC;
    default: goto bad;
    }
L_8087444: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087446: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8087448: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808744A: cyc -= 2; w8(r1 + 0, r0);
L_808744C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808744E: cyc -= 2; r14 = 0x8016452u;
L_8087450: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8087453u; pc = t & ~1u; goto out; }
L_8087452: cyc -= 2; r1 = rd8(r4 + 16);
L_8087454: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087456: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8087458: cyc -= 2; r0 |= r1; NZ(r0);
L_808745A: cyc -= 2; w8(r4 + 16, r0);
L_808745C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808745E: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8087460: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087462: cyc -= 2; w8(r1 + 0, r0);
L_8087464: cyc -= 2; SUBS(r1, r1, 0x9u);
L_8087466: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087468: cyc -= 2; w8(r1 + 0, r0);
L_808746A: cyc -= 2; ADDS(r1, r1, 0x3u);
L_808746C: cyc -= 2; r0 = 0xAAu; NZ(r0);
L_808746E: cyc -= 2; w8(r1 + 0, r0);
L_8087470: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8087472: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8087474: cyc -= 2; w8(r1 + 0, r0);
L_8087476: cyc -= 2; r0 = 0x81201D4u;
L_8087478: cyc -= 2; w32(r4 + 72, r0);
L_808747A: cyc -= 2; w8(r4 + 28, r2);
L_808747C: cyc -= 2; r14 = 0x8000480u;
L_808747E: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x8087481u; pc = t & ~1u; goto out; }
L_8087480: cyc -= 2; r2 = 0x81201C2u;
L_8087482: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8087484: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8087486: cyc -= 2; r1 &= r3; NZ(r1);
L_8087488: cyc -= 2; ADDS(r1, r1, r2);
L_808748A: cyc -= 2; r1 = rd8(r1 + 0);
L_808748C: cyc -= 2; w8(r4 + 14, r1);
L_808748E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
L_8087490: cyc -= 2; r2 &= r3; NZ(r2);
L_8087492: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8087494: cyc -= 2; r1 &= r0; NZ(r1);
L_8087496: cyc -= 2; CMP(r1, 0x0u);
L_8087498: cyc -= 2; if (fz) goto L_808749C;
L_808749A: cyc -= 2; SUBS(r2, 0u, r2);
L_808749C: cyc -= 2; r0 = ldr16(r4 + 46);
L_808749E: cyc -= 2; ADDS(r0, r0, r2);
L_80874A0: cyc -= 2; w16(r4 + 46, r0);
L_80874A2: cyc -= 2; r0 = ldr16(r4 + 50);
L_80874A4: cyc -= 2; ADDS(r0, r0, r2);
L_80874A6: cyc -= 2; w16(r4 + 50, r0);
L_80874A8: cyc -= 2; r0 = 0x3001160u;
L_80874AA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80874AC: cyc -= 2; r1 = rd8(r0 + 0);
L_80874AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80874B0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80874B2: cyc -= 2; w8(r0 + 0, r1);
L_80874B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80874B6: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80874B8: cyc -= 2; r14 = 0x80034BCu;
L_80874BA: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80874BDu; pc = t & ~1u; goto out; }
L_80874BC: cyc -= 2; { pc = 0x80874D4u; goto out; }
    pc = 0x80874BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7279(void)
{
    REGS();
    switch (pc) {
    case 0x80874CCu: goto L_80874CC;
    case 0x80874CEu: goto L_80874CE;
    case 0x80874D0u: goto L_80874D0;
    case 0x80874D2u: goto L_80874D2;
    case 0x80874D4u: goto L_80874D4;
    default: goto bad;
    }
L_80874CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80874CE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80874D0: cyc -= 2; r14 = 0x80034D4u;
L_80874D2: cyc -= 2; { u32 t = r14 + 3620; r14 = 0x80874D5u; pc = t & ~1u; goto out; }
L_80874D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80874D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7280(void)
{
    REGS();
    switch (pc) {
    case 0x80874D8u: goto L_80874D8;
    case 0x80874DAu: goto L_80874DA;
    case 0x80874DCu: goto L_80874DC;
    case 0x80874DEu: goto L_80874DE;
    case 0x80874E0u: goto L_80874E0;
    case 0x80874E2u: goto L_80874E2;
    case 0x80874E4u: goto L_80874E4;
    case 0x80874E6u: goto L_80874E6;
    case 0x80874E8u: goto L_80874E8;
    case 0x80874EAu: goto L_80874EA;
    case 0x80874ECu: goto L_80874EC;
    case 0x80874EEu: goto L_80874EE;
    case 0x80874F0u: goto L_80874F0;
    case 0x80874F2u: goto L_80874F2;
    case 0x80874F4u: goto L_80874F4;
    case 0x80874F6u: goto L_80874F6;
    case 0x80874F8u: goto L_80874F8;
    case 0x80874FAu: goto L_80874FA;
    case 0x80874FCu: goto L_80874FC;
    case 0x80874FEu: goto L_80874FE;
    case 0x8087500u: goto L_8087500;
    case 0x8087502u: goto L_8087502;
    case 0x8087504u: goto L_8087504;
    case 0x8087506u: goto L_8087506;
    case 0x8087508u: goto L_8087508;
    case 0x808750Au: goto L_808750A;
    case 0x808750Cu: goto L_808750C;
    case 0x808750Eu: goto L_808750E;
    case 0x8087510u: goto L_8087510;
    case 0x8087512u: goto L_8087512;
    case 0x8087514u: goto L_8087514;
    case 0x8087516u: goto L_8087516;
    case 0x8087518u: goto L_8087518;
    case 0x808751Au: goto L_808751A;
    case 0x808751Cu: goto L_808751C;
    case 0x808751Eu: goto L_808751E;
    case 0x8087520u: goto L_8087520;
    case 0x8087522u: goto L_8087522;
    case 0x8087524u: goto L_8087524;
    case 0x8087526u: goto L_8087526;
    case 0x8087528u: goto L_8087528;
    case 0x808752Au: goto L_808752A;
    case 0x808752Cu: goto L_808752C;
    case 0x808752Eu: goto L_808752E;
    case 0x8087530u: goto L_8087530;
    case 0x8087532u: goto L_8087532;
    default: goto bad;
    }
L_80874D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80874DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80874DC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80874DE: cyc -= 2; r1 = rd8(r0 + 0);
L_80874E0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80874E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80874E4: cyc -= 2; CMP(r0, 0x0u);
L_80874E6: cyc -= 2; if (fz) goto L_8087532;
L_80874E8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80874EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80874EC: cyc -= 2; CMP(r0, 0x16u);
L_80874EE: cyc -= 2; if (fz) goto L_8087518;
L_80874F0: cyc -= 2; CMP(r0, 0x16u);
L_80874F2: cyc -= 2; if (!fz && fn == fv) goto L_80874FA;
L_80874F4: cyc -= 2; CMP(r0, 0x13u);
L_80874F6: cyc -= 2; if (fz) goto L_808752A;
L_80874F8: cyc -= 2; goto L_8087532;
L_80874FA: cyc -= 2; CMP(r0, 0x1Cu);
L_80874FC: cyc -= 2; if (!fz && fn == fv) goto L_8087532;
L_80874FE: cyc -= 2; CMP(r0, 0x1Bu);
L_8087500: cyc -= 2; if (fn != fv) goto L_8087532;
L_8087502: cyc -= 2; r1 = ldr32(r4 + 76);
L_8087504: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8087506: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8087508: cyc -= 2; r0 = ldr32(r0 + 0);
L_808750A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_808750C: cyc -= 2; r1 = ldr32(r1 + 0);
L_808750E: cyc -= 2; r2 = ldr32(r4 + 44);
L_8087510: cyc -= 2; r3 = ldr32(r4 + 48);
L_8087512: cyc -= 2; r14 = 0x8004516u;
L_8087514: cyc -= 2; { u32 t = r14 + 342; r14 = 0x8087517u; pc = t & ~1u; goto out; }
L_8087516: cyc -= 2; goto L_8087520;
L_8087518: cyc -= 2; r0 = ldr32(r4 + 76);
L_808751A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808751C: cyc -= 2; r14 = 0x8004520u;
L_808751E: cyc -= 2; { u32 t = r14 + 316; r14 = 0x8087521u; pc = t & ~1u; goto out; }
L_8087520: cyc -= 2; w8(r4 + 21, r0);
L_8087522: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087524: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8087526: cyc -= 2; w16(r4 + 36, r0);
L_8087528: cyc -= 2; goto L_8087532;
L_808752A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808752C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808752E: cyc -= 2; w8(r4 + 12, r0);
L_8087530: cyc -= 2; w8(r4 + 13, r1);
L_8087532: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7281(void)
{
    REGS();
    switch (pc) {
    case 0x8087534u: goto L_8087534;
    case 0x8087536u: goto L_8087536;
    case 0x8087538u: goto L_8087538;
    case 0x808753Au: goto L_808753A;
    case 0x808753Cu: goto L_808753C;
    case 0x808753Eu: goto L_808753E;
    case 0x8087540u: goto L_8087540;
    case 0x8087542u: goto L_8087542;
    case 0x8087544u: goto L_8087544;
    case 0x8087546u: goto L_8087546;
    case 0x8087548u: goto L_8087548;
    case 0x808754Au: goto L_808754A;
    case 0x808754Cu: goto L_808754C;
    case 0x808754Eu: goto L_808754E;
    case 0x8087550u: goto L_8087550;
    case 0x8087552u: goto L_8087552;
    case 0x8087554u: goto L_8087554;
    default: goto bad;
    }
L_8087534: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087536: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8087538: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808753A: cyc -= 2; r1 = rd8(r0 + 0);
L_808753C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808753E: cyc -= 2; r0 &= r1; NZ(r0);
L_8087540: cyc -= 2; CMP(r0, 0x0u);
L_8087542: cyc -= 2; if (fz) { pc = 0x808755Cu; goto out; }
L_8087544: cyc -= 2; r0 = 0x81201C8u;
L_8087546: cyc -= 2; r1 = rd8(r2 + 13);
L_8087548: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808754A: cyc -= 2; ADDS(r1, r1, r0);
L_808754C: cyc -= 2; r1 = ldr32(r1 + 0);
L_808754E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8087550: cyc -= 2; r14 = 0x8000554u;
L_8087552: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8087555u; pc = t & ~1u; goto out; }
L_8087554: cyc -= 2; { pc = 0x8087560u; goto out; }
    pc = 0x8087556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7282(void)
{
    REGS();
    switch (pc) {
    case 0x808755Cu: goto L_808755C;
    case 0x808755Eu: goto L_808755E;
    case 0x8087560u: goto L_8087560;
    default: goto bad;
    }
L_808755C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808755E: cyc -= 2; w8(r2 + 12, r0);
L_8087560: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7283(void)
{
    REGS();
    switch (pc) {
    case 0x8087564u: goto L_8087564;
    case 0x8087566u: goto L_8087566;
    case 0x8087568u: goto L_8087568;
    case 0x808756Au: goto L_808756A;
    case 0x808756Cu: goto L_808756C;
    case 0x808756Eu: goto L_808756E;
    case 0x8087570u: goto L_8087570;
    case 0x8087572u: goto L_8087572;
    case 0x8087574u: goto L_8087574;
    default: goto bad;
    }
L_8087564: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8087566: cyc -= 2; ADDS(r2, r2, 0x46u);
L_8087568: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808756A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808756C: cyc -= 2; w16(r2 + 0, r1);
L_808756E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8087570: cyc -= 2; w8(r0 + 13, r1);
L_8087572: cyc -= 2; w8(r0 + 29, r1);
L_8087574: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8087576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7284(void)
{
    REGS();
    switch (pc) {
    case 0x8087578u: goto L_8087578;
    case 0x808757Au: goto L_808757A;
    case 0x808757Cu: goto L_808757C;
    case 0x808757Eu: goto L_808757E;
    case 0x8087580u: goto L_8087580;
    case 0x8087582u: goto L_8087582;
    case 0x8087584u: goto L_8087584;
    case 0x8087586u: goto L_8087586;
    case 0x8087588u: goto L_8087588;
    case 0x808758Au: goto L_808758A;
    case 0x808758Cu: goto L_808758C;
    case 0x808758Eu: goto L_808758E;
    case 0x8087590u: goto L_8087590;
    case 0x8087592u: goto L_8087592;
    case 0x8087594u: goto L_8087594;
    case 0x8087596u: goto L_8087596;
    case 0x8087598u: goto L_8087598;
    default: goto bad;
    }
L_8087578: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808757A: cyc -= 2; r14 = 0x806E57Eu;
L_808757C: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x808757Fu; pc = t & ~1u; goto out; }
L_808757E: cyc -= 2; CMP(r0, 0x0u);
L_8087580: cyc -= 2; if (fz) goto L_8087586;
L_8087582: cyc -= 2; r14 = 0x805D586u;
L_8087584: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8087587u; pc = t & ~1u; goto out; }
L_8087586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8087588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808758A: cyc -= 2; r2 = 0x81201DCu;
L_808758C: cyc -= 2; r1 = rd8(r0 + 12);
L_808758E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8087590: cyc -= 2; ADDS(r1, r1, r2);
L_8087592: cyc -= 2; r1 = ldr32(r1 + 0);
L_8087594: cyc -= 2; r14 = 0x8000598u;
L_8087596: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8087599u; pc = t & ~1u; goto out; }
L_8087598: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808759Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7285(void)
{
    REGS();
    switch (pc) {
    case 0x80875A0u: goto L_80875A0;
    case 0x80875A2u: goto L_80875A2;
    case 0x80875A4u: goto L_80875A4;
    case 0x80875A6u: goto L_80875A6;
    case 0x80875A8u: goto L_80875A8;
    case 0x80875AAu: goto L_80875AA;
    case 0x80875ACu: goto L_80875AC;
    case 0x80875AEu: goto L_80875AE;
    case 0x80875B0u: goto L_80875B0;
    case 0x80875B2u: goto L_80875B2;
    case 0x80875B4u: goto L_80875B4;
    case 0x80875B6u: goto L_80875B6;
    case 0x80875B8u: goto L_80875B8;
    case 0x80875BAu: goto L_80875BA;
    case 0x80875BCu: goto L_80875BC;
    case 0x80875BEu: goto L_80875BE;
    case 0x80875C0u: goto L_80875C0;
    case 0x80875C2u: goto L_80875C2;
    case 0x80875C4u: goto L_80875C4;
    case 0x80875C6u: goto L_80875C6;
    case 0x80875C8u: goto L_80875C8;
    case 0x80875CAu: goto L_80875CA;
    case 0x80875CCu: goto L_80875CC;
    case 0x80875CEu: goto L_80875CE;
    case 0x80875D0u: goto L_80875D0;
    case 0x80875D2u: goto L_80875D2;
    case 0x80875D4u: goto L_80875D4;
    case 0x80875D6u: goto L_80875D6;
    case 0x80875D8u: goto L_80875D8;
    case 0x80875DAu: goto L_80875DA;
    case 0x80875DCu: goto L_80875DC;
    case 0x80875DEu: goto L_80875DE;
    case 0x80875E0u: goto L_80875E0;
    case 0x80875E2u: goto L_80875E2;
    case 0x80875E4u: goto L_80875E4;
    case 0x80875E6u: goto L_80875E6;
    case 0x80875E8u: goto L_80875E8;
    case 0x80875EAu: goto L_80875EA;
    case 0x80875ECu: goto L_80875EC;
    case 0x80875EEu: goto L_80875EE;
    case 0x80875F0u: goto L_80875F0;
    case 0x80875F2u: goto L_80875F2;
    case 0x80875F4u: goto L_80875F4;
    case 0x80875F6u: goto L_80875F6;
    case 0x80875F8u: goto L_80875F8;
    case 0x80875FAu: goto L_80875FA;
    case 0x80875FCu: goto L_80875FC;
    case 0x80875FEu: goto L_80875FE;
    case 0x8087600u: goto L_8087600;
    case 0x8087602u: goto L_8087602;
    case 0x8087604u: goto L_8087604;
    case 0x8087606u: goto L_8087606;
    case 0x8087608u: goto L_8087608;
    case 0x808760Au: goto L_808760A;
    case 0x808760Cu: goto L_808760C;
    case 0x808760Eu: goto L_808760E;
    case 0x8087610u: goto L_8087610;
    case 0x8087612u: goto L_8087612;
    case 0x8087614u: goto L_8087614;
    case 0x8087616u: goto L_8087616;
    case 0x8087618u: goto L_8087618;
    case 0x808761Au: goto L_808761A;
    case 0x808761Cu: goto L_808761C;
    case 0x808761Eu: goto L_808761E;
    case 0x8087620u: goto L_8087620;
    case 0x8087622u: goto L_8087622;
    case 0x8087624u: goto L_8087624;
    case 0x8087626u: goto L_8087626;
    case 0x8087628u: goto L_8087628;
    case 0x808762Au: goto L_808762A;
    case 0x808762Cu: goto L_808762C;
    case 0x808762Eu: goto L_808762E;
    case 0x8087630u: goto L_8087630;
    case 0x8087632u: goto L_8087632;
    case 0x8087634u: goto L_8087634;
    case 0x8087636u: goto L_8087636;
    case 0x8087638u: goto L_8087638;
    default: goto bad;
    }
L_80875A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80875A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80875A4: cyc -= 2; r0 = rd8(r4 + 10);
L_80875A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80875A8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80875AA: cyc -= 2; w8(r4 + 12, r0);
L_80875AC: cyc -= 2; r0 = rd8(r4 + 10);
L_80875AE: cyc -= 2; CMP(r0, 0x1u);
L_80875B0: cyc -= 2; if (fz) goto L_80875E0;
L_80875B2: cyc -= 2; CMP(r0, 0x1u);
L_80875B4: cyc -= 2; if (!fz && fn == fv) goto L_80875BC;
L_80875B6: cyc -= 2; CMP(r0, 0x0u);
L_80875B8: cyc -= 2; if (fz) goto L_80875C6;
L_80875BA: cyc -= 2; { pc = 0x8087682u; goto out; }
L_80875BC: cyc -= 2; CMP(r0, 0x2u);
L_80875BE: cyc -= 2; if (fz) { pc = 0x8087640u; goto out; }
L_80875C0: cyc -= 2; CMP(r0, 0x3u);
L_80875C2: cyc -= 2; if (fz) { pc = 0x8087658u; goto out; }
L_80875C4: cyc -= 2; { pc = 0x8087682u; goto out; }
L_80875C6: cyc -= 2; r0 = 0x5Eu; NZ(r0);
L_80875C8: cyc -= 2; r14 = 0x807C5CCu;
L_80875CA: cyc -= 2; { u32 t = r14 + 40; r14 = 0x80875CDu; pc = t & ~1u; goto out; }
L_80875CC: cyc -= 2; CMP(r0, 0x0u);
L_80875CE: cyc -= 2; if (fz) goto L_80875F2;
L_80875D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80875D2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80875D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80875D6: cyc -= 2; w8(r1 + 0, r0);
L_80875D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80875DA: cyc -= 2; r14 = 0x80775DEu;
L_80875DC: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x80875DFu; pc = t & ~1u; goto out; }
L_80875DE: cyc -= 2; goto L_80875F8;
L_80875E0: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80875E2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80875E4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80875E6: cyc -= 2; r14 = 0x80A15EAu;
L_80875E8: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x80875EBu; pc = t & ~1u; goto out; }
L_80875EA: cyc -= 2; CMP(r0, 0x0u);
L_80875EC: cyc -= 2; if (fz) goto L_80875F2;
L_80875EE: cyc -= 2; w32(r0 + 80, r4);
L_80875F0: cyc -= 2; w32(r4 + 84, r0);
L_80875F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80875F4: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80875F6: cyc -= 2; w8(r0 + 0, r5);
L_80875F8: cyc -= 2; r0 = rd8(r4 + 25);
L_80875FA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80875FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80875FE: cyc -= 2; w8(r4 + 25, r0);
L_8087600: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8087602: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8087604: cyc -= 2; r0 = rd8(r2 + 0);
L_8087606: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8087608: cyc -= 2; r0 |= r1; NZ(r0);
L_808760A: cyc -= 2; w8(r2 + 0, r0);
L_808760C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808760E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8087610: cyc -= 2; r2 = 0x3000BF0u;
L_8087612: cyc -= 2; r0 = ldr16(r2 + 6);
L_8087614: cyc -= 2; SUBS(r1, r1, r0);
L_8087616: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8087618: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808761A: cyc -= 2; r1 &= r3; NZ(r1);
L_808761C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_808761E: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8087620: cyc -= 2; r2 = ldr16(r2 + 8);
L_8087622: cyc -= 2; SUBS(r0, r0, r2);
L_8087624: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8087626: cyc -= 2; r0 &= r3; NZ(r0);
L_8087628: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808762A: cyc -= 2; r1 |= r0; NZ(r1);
L_808762C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808762E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8087630: cyc -= 2; w16(r0 + 0, r1);
L_8087632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087634: cyc -= 2; r14 = 0x8087638u;
L_8087636: cyc -= 2; { u32 t = r14 + 736; r14 = 0x8087639u; pc = t & ~1u; goto out; }
L_8087638: cyc -= 2; { pc = 0x8087682u; goto out; }
    pc = 0x808763Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7286(void)
{
    REGS();
    switch (pc) {
    case 0x8087640u: goto L_8087640;
    case 0x8087642u: goto L_8087642;
    case 0x8087644u: goto L_8087644;
    case 0x8087646u: goto L_8087646;
    case 0x8087648u: goto L_8087648;
    case 0x808764Au: goto L_808764A;
    case 0x808764Cu: goto L_808764C;
    case 0x808764Eu: goto L_808764E;
    case 0x8087650u: goto L_8087650;
    case 0x8087652u: goto L_8087652;
    case 0x8087654u: goto L_8087654;
    case 0x8087656u: goto L_8087656;
    case 0x8087658u: goto L_8087658;
    case 0x808765Au: goto L_808765A;
    case 0x808765Cu: goto L_808765C;
    case 0x808765Eu: goto L_808765E;
    case 0x8087660u: goto L_8087660;
    case 0x8087662u: goto L_8087662;
    case 0x8087664u: goto L_8087664;
    case 0x8087666u: goto L_8087666;
    case 0x8087668u: goto L_8087668;
    case 0x808766Au: goto L_808766A;
    case 0x808766Cu: goto L_808766C;
    case 0x808766Eu: goto L_808766E;
    case 0x8087670u: goto L_8087670;
    case 0x8087672u: goto L_8087672;
    case 0x8087674u: goto L_8087674;
    case 0x8087676u: goto L_8087676;
    case 0x8087678u: goto L_8087678;
    case 0x808767Au: goto L_808767A;
    case 0x808767Cu: goto L_808767C;
    case 0x808767Eu: goto L_808767E;
    case 0x8087680u: goto L_8087680;
    case 0x8087682u: goto L_8087682;
    default: goto bad;
    }
L_8087640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087642: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8087644: cyc -= 2; w8(r0 + 0, r5);
L_8087646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087648: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808764A: cyc -= 2; r14 = 0x805D64Eu;
L_808764C: cyc -= 2; { u32 t = r14 + 2010; r14 = 0x808764Fu; pc = t & ~1u; goto out; }
L_808764E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087650: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8087652: cyc -= 2; r14 = 0x8003656u;
L_8087654: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x8087657u; pc = t & ~1u; goto out; }
L_8087656: cyc -= 2; goto L_8087682;
L_8087658: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_808765A: cyc -= 2; w8(r4 + 14, r0);
L_808765C: cyc -= 2; w8(r4 + 15, r5);
L_808765E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087660: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8087662: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087664: cyc -= 2; w8(r1 + 0, r0);
L_8087666: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087668: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808766A: cyc -= 2; w8(r0 + 0, r5);
L_808766C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808766E: cyc -= 2; w8(r0 + 0, r5);
L_8087670: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8087672: cyc -= 2; w8(r0 + 0, r5);
L_8087674: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087676: cyc -= 2; r14 = 0x808767Au;
L_8087678: cyc -= 2; { u32 t = r14 + 910; r14 = 0x808767Bu; pc = t & ~1u; goto out; }
L_808767A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808767C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808767E: cyc -= 2; r14 = 0x805D682u;
L_8087680: cyc -= 2; { u32 t = r14 + 1958; r14 = 0x8087683u; pc = t & ~1u; goto out; }
L_8087682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7287(void)
{
    REGS();
    switch (pc) {
    case 0x8087684u: goto L_8087684;
    case 0x8087686u: goto L_8087686;
    case 0x8087688u: goto L_8087688;
    case 0x808768Au: goto L_808768A;
    case 0x808768Cu: goto L_808768C;
    case 0x808768Eu: goto L_808768E;
    case 0x8087690u: goto L_8087690;
    case 0x8087692u: goto L_8087692;
    case 0x8087694u: goto L_8087694;
    case 0x8087696u: goto L_8087696;
    case 0x8087698u: goto L_8087698;
    case 0x808769Au: goto L_808769A;
    case 0x808769Cu: goto L_808769C;
    case 0x808769Eu: goto L_808769E;
    case 0x80876A0u: goto L_80876A0;
    case 0x80876A2u: goto L_80876A2;
    case 0x80876A4u: goto L_80876A4;
    case 0x80876A6u: goto L_80876A6;
    case 0x80876A8u: goto L_80876A8;
    case 0x80876AAu: goto L_80876AA;
    case 0x80876ACu: goto L_80876AC;
    case 0x80876AEu: goto L_80876AE;
    case 0x80876B0u: goto L_80876B0;
    case 0x80876B2u: goto L_80876B2;
    case 0x80876B4u: goto L_80876B4;
    case 0x80876B6u: goto L_80876B6;
    case 0x80876B8u: goto L_80876B8;
    case 0x80876BAu: goto L_80876BA;
    case 0x80876BCu: goto L_80876BC;
    case 0x80876BEu: goto L_80876BE;
    case 0x80876C0u: goto L_80876C0;
    case 0x80876C2u: goto L_80876C2;
    case 0x80876C4u: goto L_80876C4;
    case 0x80876C6u: goto L_80876C6;
    case 0x80876C8u: goto L_80876C8;
    case 0x80876CAu: goto L_80876CA;
    case 0x80876CCu: goto L_80876CC;
    case 0x80876CEu: goto L_80876CE;
    case 0x80876D0u: goto L_80876D0;
    case 0x80876D2u: goto L_80876D2;
    case 0x80876D4u: goto L_80876D4;
    case 0x80876D6u: goto L_80876D6;
    case 0x80876D8u: goto L_80876D8;
    case 0x80876DAu: goto L_80876DA;
    case 0x80876DCu: goto L_80876DC;
    case 0x80876DEu: goto L_80876DE;
    case 0x80876E0u: goto L_80876E0;
    case 0x80876E2u: goto L_80876E2;
    case 0x80876E4u: goto L_80876E4;
    case 0x80876E6u: goto L_80876E6;
    case 0x80876E8u: goto L_80876E8;
    case 0x80876EAu: goto L_80876EA;
    case 0x80876ECu: goto L_80876EC;
    case 0x80876EEu: goto L_80876EE;
    case 0x80876F0u: goto L_80876F0;
    case 0x80876F2u: goto L_80876F2;
    case 0x80876F4u: goto L_80876F4;
    case 0x80876F6u: goto L_80876F6;
    default: goto bad;
    }
L_8087684: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8087686: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087688: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808768A: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_808768C: cyc -= 2; r0 = rd8(r5 + 0);
L_808768E: cyc -= 2; CMP(r0, 0x1u);
L_8087690: cyc -= 2; if (fz) goto L_80876A6;
L_8087692: cyc -= 2; CMP(r0, 0x1u);
L_8087694: cyc -= 2; if (!fz && fn == fv) goto L_80876DE;
L_8087696: cyc -= 2; CMP(r0, 0x0u);
L_8087698: cyc -= 2; if (!fz) goto L_80876DE;
L_808769A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808769C: cyc -= 2; w8(r5 + 0, r0);
L_808769E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80876A0: cyc -= 2; r14 = 0x80776A4u;
L_80876A2: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x80876A5u; pc = t & ~1u; goto out; }
L_80876A4: cyc -= 2; goto L_80876F6;
L_80876A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80876A8: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80876AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80876AC: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80876AE: cyc -= 2; CMP(r0, 0x0u);
L_80876B0: cyc -= 2; if (fz) goto L_80876F6;
L_80876B2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80876B4: cyc -= 2; w8(r1 + 0, r0);
L_80876B6: cyc -= 2; r14 = 0x80786BAu;
L_80876B8: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x80876BBu; pc = t & ~1u; goto out; }
L_80876BA: cyc -= 2; r0 = 0x5Eu; NZ(r0);
L_80876BC: cyc -= 2; r14 = 0x807B6C0u;
L_80876BE: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x80876C1u; pc = t & ~1u; goto out; }
L_80876C0: cyc -= 2; CMP(r0, 0x0u);
L_80876C2: cyc -= 2; if (fz) goto L_80876D6;
L_80876C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80876C6: cyc -= 2; w8(r5 + 0, r0);
L_80876C8: cyc -= 2; r14 = 0x807C6CCu;
L_80876CA: cyc -= 2; { u32 t = r14 + 104; r14 = 0x80876CDu; pc = t & ~1u; goto out; }
L_80876CC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80876CE: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80876D0: cyc -= 2; r14 = 0x80A66D4u;
L_80876D2: cyc -= 2; { u32 t = r14 + 604; r14 = 0x80876D5u; pc = t & ~1u; goto out; }
L_80876D4: cyc -= 2; goto L_80876F6;
L_80876D6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80876D8: cyc -= 2; r14 = 0x807C6DCu;
L_80876DA: cyc -= 2; { u32 t = r14 + 88; r14 = 0x80876DDu; pc = t & ~1u; goto out; }
L_80876DC: cyc -= 2; goto L_80876F6;
L_80876DE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80876E0: cyc -= 2; r14 = 0x807B6E4u;
L_80876E2: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80876E5u; pc = t & ~1u; goto out; }
L_80876E4: cyc -= 2; CMP(r0, 0x0u);
L_80876E6: cyc -= 2; if (!fz) goto L_80876F6;
L_80876E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80876EA: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80876EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80876EE: cyc -= 2; w8(r1 + 0, r0);
L_80876F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80876F2: cyc -= 2; r14 = 0x80776F6u;
L_80876F4: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80876F7u; pc = t & ~1u; goto out; }
L_80876F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80876F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7288(void)
{
    REGS();
    switch (pc) {
    case 0x80876F8u: goto L_80876F8;
    case 0x80876FAu: goto L_80876FA;
    case 0x80876FCu: goto L_80876FC;
    case 0x80876FEu: goto L_80876FE;
    case 0x8087700u: goto L_8087700;
    case 0x8087702u: goto L_8087702;
    case 0x8087704u: goto L_8087704;
    case 0x8087706u: goto L_8087706;
    case 0x8087708u: goto L_8087708;
    case 0x808770Au: goto L_808770A;
    case 0x808770Cu: goto L_808770C;
    case 0x808770Eu: goto L_808770E;
    case 0x8087710u: goto L_8087710;
    case 0x8087712u: goto L_8087712;
    case 0x8087714u: goto L_8087714;
    case 0x8087716u: goto L_8087716;
    case 0x8087718u: goto L_8087718;
    case 0x808771Au: goto L_808771A;
    case 0x808771Cu: goto L_808771C;
    case 0x808771Eu: goto L_808771E;
    case 0x8087720u: goto L_8087720;
    case 0x8087722u: goto L_8087722;
    case 0x8087724u: goto L_8087724;
    case 0x8087726u: goto L_8087726;
    case 0x8087728u: goto L_8087728;
    case 0x808772Au: goto L_808772A;
    case 0x808772Cu: goto L_808772C;
    case 0x808772Eu: goto L_808772E;
    case 0x8087730u: goto L_8087730;
    case 0x8087732u: goto L_8087732;
    case 0x8087734u: goto L_8087734;
    case 0x8087736u: goto L_8087736;
    case 0x8087738u: goto L_8087738;
    case 0x808773Au: goto L_808773A;
    case 0x808773Cu: goto L_808773C;
    case 0x808773Eu: goto L_808773E;
    case 0x8087740u: goto L_8087740;
    case 0x8087742u: goto L_8087742;
    case 0x8087744u: goto L_8087744;
    case 0x8087746u: goto L_8087746;
    case 0x8087748u: goto L_8087748;
    case 0x808774Au: goto L_808774A;
    case 0x808774Cu: goto L_808774C;
    case 0x808774Eu: goto L_808774E;
    case 0x8087750u: goto L_8087750;
    case 0x8087752u: goto L_8087752;
    case 0x8087754u: goto L_8087754;
    case 0x8087756u: goto L_8087756;
    case 0x8087758u: goto L_8087758;
    case 0x808775Au: goto L_808775A;
    case 0x808775Cu: goto L_808775C;
    case 0x808775Eu: goto L_808775E;
    case 0x8087760u: goto L_8087760;
    case 0x8087762u: goto L_8087762;
    case 0x8087764u: goto L_8087764;
    case 0x8087766u: goto L_8087766;
    case 0x8087768u: goto L_8087768;
    case 0x808776Au: goto L_808776A;
    case 0x808776Cu: goto L_808776C;
    case 0x808776Eu: goto L_808776E;
    case 0x8087770u: goto L_8087770;
    case 0x8087772u: goto L_8087772;
    case 0x8087774u: goto L_8087774;
    case 0x8087776u: goto L_8087776;
    case 0x8087778u: goto L_8087778;
    case 0x808777Au: goto L_808777A;
    case 0x808777Cu: goto L_808777C;
    case 0x808777Eu: goto L_808777E;
    case 0x8087780u: goto L_8087780;
    case 0x8087782u: goto L_8087782;
    case 0x8087784u: goto L_8087784;
    case 0x8087786u: goto L_8087786;
    case 0x8087788u: goto L_8087788;
    case 0x808778Au: goto L_808778A;
    case 0x808778Cu: goto L_808778C;
    default: goto bad;
    }
L_80876F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80876FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80876FC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80876FE: cyc -= 2; ADDS(r4, r4, 0x7Au);
L_8087700: cyc -= 2; r0 = rd8(r4 + 0);
L_8087702: cyc -= 2; CMP(r0, 0x1u);
L_8087704: cyc -= 2; if (fz) goto L_808773C;
L_8087706: cyc -= 2; CMP(r0, 0x1u);
L_8087708: cyc -= 2; if (!fz && fn == fv) goto L_8087710;
L_808770A: cyc -= 2; CMP(r0, 0x0u);
L_808770C: cyc -= 2; if (fz) goto L_8087716;
L_808770E: cyc -= 2; goto L_808778C;
L_8087710: cyc -= 2; CMP(r0, 0x2u);
L_8087712: cyc -= 2; if (fz) goto L_8087736;
L_8087714: cyc -= 2; goto L_808778C;
L_8087716: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8087718: cyc -= 2; r14 = 0x807B71Cu;
L_808771A: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x808771Du; pc = t & ~1u; goto out; }
L_808771C: cyc -= 2; CMP(r0, 0x0u);
L_808771E: cyc -= 2; if (fz) goto L_808778C;
L_8087720: cyc -= 2; r0 = 0x5Eu; NZ(r0);
L_8087722: cyc -= 2; r14 = 0x807B726u;
L_8087724: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x8087727u; pc = t & ~1u; goto out; }
L_8087726: cyc -= 2; CMP(r0, 0x0u);
L_8087728: cyc -= 2; if (fz) goto L_8087730;
L_808772A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808772C: cyc -= 2; w8(r4 + 0, r0);
L_808772E: cyc -= 2; goto L_808778C;
L_8087730: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8087732: cyc -= 2; w8(r4 + 0, r0);
L_8087734: cyc -= 2; goto L_808778C;
L_8087736: cyc -= 2; r0 = 0x5Eu; NZ(r0);
L_8087738: cyc -= 2; r14 = 0x807B73Cu;
L_808773A: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x808773Du; pc = t & ~1u; goto out; }
L_808773C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808773E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8087740: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8087742: cyc -= 2; w8(r1 + 0, r0);
L_8087744: cyc -= 2; r0 = ldr32(r5 + 84);
L_8087746: cyc -= 2; r14 = 0x808774Au;
L_8087748: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x808774Bu; pc = t & ~1u; goto out; }
L_808774A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808774C: cyc -= 2; r14 = 0x807C750u;
L_808774E: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8087751u; pc = t & ~1u; goto out; }
L_8087750: cyc -= 2; r0 = 0x22u; NZ(r0);
L_8087752: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8087754: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8087756: cyc -= 2; r14 = 0x80A175Au;
L_8087758: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x808775Bu; pc = t & ~1u; goto out; }
L_808775A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808775C: cyc -= 2; CMP(r4, 0x0u);
L_808775E: cyc -= 2; if (fz) goto L_8087786;
L_8087760: cyc -= 2; w32(r4 + 80, r5);
L_8087762: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087764: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8087766: cyc -= 2; r0 = rd8(r0 + 0);
L_8087768: cyc -= 2; w8(r4 + 15, r0);
L_808776A: cyc -= 2; r1 = 0x80FB928u;
L_808776C: cyc -= 2; r0 = rd8(r4 + 15);
L_808776E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8087770: cyc -= 2; ADDS(r0, r0, r1);
L_8087772: cyc -= 2; r0 = rd8(r0 + 7);
L_8087774: cyc -= 2; w8(r4 + 11, r0);
L_8087776: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8087778: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_808777A: cyc -= 2; r3 = 0xE0u; NZ(r3);
L_808777C: cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
L_808777E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087780: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087782: cyc -= 2; r14 = 0x806E786u;
L_8087784: cyc -= 2; { u32 t = r14 + 3330; r14 = 0x8087787u; pc = t & ~1u; goto out; }
L_8087786: cyc -= 2; r0 = 0x111u;
L_8087788: cyc -= 2; r14 = 0x800378Cu;
L_808778A: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x808778Du; pc = t & ~1u; goto out; }
L_808778C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808778Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7289(void)
{
    REGS();
    switch (pc) {
    case 0x8087798u: goto L_8087798;
    case 0x808779Au: goto L_808779A;
    case 0x808779Cu: goto L_808779C;
    case 0x808779Eu: goto L_808779E;
    case 0x80877A0u: goto L_80877A0;
    case 0x80877A2u: goto L_80877A2;
    case 0x80877A4u: goto L_80877A4;
    case 0x80877A6u: goto L_80877A6;
    case 0x80877A8u: goto L_80877A8;
    case 0x80877AAu: goto L_80877AA;
    case 0x80877ACu: goto L_80877AC;
    case 0x80877AEu: goto L_80877AE;
    case 0x80877B0u: goto L_80877B0;
    case 0x80877B2u: goto L_80877B2;
    case 0x80877B4u: goto L_80877B4;
    case 0x80877B6u: goto L_80877B6;
    case 0x80877B8u: goto L_80877B8;
    case 0x80877BAu: goto L_80877BA;
    case 0x80877BCu: goto L_80877BC;
    case 0x80877BEu: goto L_80877BE;
    case 0x80877C0u: goto L_80877C0;
    case 0x80877C2u: goto L_80877C2;
    case 0x80877C4u: goto L_80877C4;
    case 0x80877C6u: goto L_80877C6;
    case 0x80877C8u: goto L_80877C8;
    case 0x80877CAu: goto L_80877CA;
    case 0x80877CCu: goto L_80877CC;
    case 0x80877CEu: goto L_80877CE;
    case 0x80877D0u: goto L_80877D0;
    case 0x80877D2u: goto L_80877D2;
    case 0x80877D4u: goto L_80877D4;
    case 0x80877D6u: goto L_80877D6;
    case 0x80877D8u: goto L_80877D8;
    case 0x80877DAu: goto L_80877DA;
    case 0x80877DCu: goto L_80877DC;
    case 0x80877DEu: goto L_80877DE;
    case 0x80877E0u: goto L_80877E0;
    case 0x80877E2u: goto L_80877E2;
    case 0x80877E4u: goto L_80877E4;
    case 0x80877E6u: goto L_80877E6;
    default: goto bad;
    }
L_8087798: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808779A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808779C: cyc -= 2; r14 = 0x80037A0u;
L_808779E: cyc -= 2; { u32 t = r14 + 2924; r14 = 0x80877A1u; pc = t & ~1u; goto out; }
L_80877A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80877A2: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80877A4: cyc -= 2; r0 = rd8(r2 + 0);
L_80877A6: cyc -= 2; CMP(r0, 0x1u);
L_80877A8: cyc -= 2; if (fz) { pc = 0x80877ECu; goto out; }
L_80877AA: cyc -= 2; CMP(r0, 0x1u);
L_80877AC: cyc -= 2; if (!fz && fn == fv) { pc = 0x8087818u; goto out; }
L_80877AE: cyc -= 2; CMP(r0, 0x0u);
L_80877B0: cyc -= 2; if (!fz) { pc = 0x8087818u; goto out; }
L_80877B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80877B4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80877B6: cyc -= 2; r1 = rd8(r0 + 0);
L_80877B8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80877BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80877BC: cyc -= 2; CMP(r0, 0x0u);
L_80877BE: cyc -= 2; if (fz) { pc = 0x8087836u; goto out; }
L_80877C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80877C2: cyc -= 2; w8(r2 + 0, r0);
L_80877C4: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80877C6: cyc -= 2; w8(r4 + 14, r0);
L_80877C8: cyc -= 2; r1 = 0x81201F0u;
L_80877CA: cyc -= 2; r0 = rd8(r4 + 11);
L_80877CC: cyc -= 2; ADDS(r0, r0, r1);
L_80877CE: cyc -= 2; r1 = rd8(r0 + 0);
L_80877D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80877D2: cyc -= 2; r14 = 0x801C7D6u;
L_80877D4: cyc -= 2; { u32 t = r14 + 2838; r14 = 0x80877D7u; pc = t & ~1u; goto out; }
L_80877D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80877D8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80877DA: cyc -= 2; r14 = 0x80037DEu;
L_80877DC: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x80877DFu; pc = t & ~1u; goto out; }
L_80877DE: cyc -= 2; r0 = 0x88u; NZ(r0);
L_80877E0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80877E2: cyc -= 2; r14 = 0x80A27E6u;
L_80877E4: cyc -= 2; { u32 t = r14 + 666; r14 = 0x80877E7u; pc = t & ~1u; goto out; }
L_80877E6: cyc -= 2; { pc = 0x8087836u; goto out; }
    pc = 0x80877E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7290(void)
{
    REGS();
    switch (pc) {
    case 0x80877ECu: goto L_80877EC;
    case 0x80877EEu: goto L_80877EE;
    case 0x80877F0u: goto L_80877F0;
    case 0x80877F2u: goto L_80877F2;
    case 0x80877F4u: goto L_80877F4;
    case 0x80877F6u: goto L_80877F6;
    case 0x80877F8u: goto L_80877F8;
    case 0x80877FAu: goto L_80877FA;
    case 0x80877FCu: goto L_80877FC;
    case 0x80877FEu: goto L_80877FE;
    case 0x8087800u: goto L_8087800;
    case 0x8087802u: goto L_8087802;
    case 0x8087804u: goto L_8087804;
    case 0x8087806u: goto L_8087806;
    case 0x8087808u: goto L_8087808;
    case 0x808780Au: goto L_808780A;
    case 0x808780Cu: goto L_808780C;
    case 0x808780Eu: goto L_808780E;
    case 0x8087810u: goto L_8087810;
    case 0x8087812u: goto L_8087812;
    case 0x8087814u: goto L_8087814;
    case 0x8087816u: goto L_8087816;
    case 0x8087818u: goto L_8087818;
    case 0x808781Au: goto L_808781A;
    case 0x808781Cu: goto L_808781C;
    case 0x808781Eu: goto L_808781E;
    case 0x8087820u: goto L_8087820;
    case 0x8087822u: goto L_8087822;
    case 0x8087824u: goto L_8087824;
    case 0x8087826u: goto L_8087826;
    case 0x8087828u: goto L_8087828;
    case 0x808782Au: goto L_808782A;
    case 0x808782Cu: goto L_808782C;
    case 0x808782Eu: goto L_808782E;
    case 0x8087830u: goto L_8087830;
    case 0x8087832u: goto L_8087832;
    case 0x8087834u: goto L_8087834;
    case 0x8087836u: goto L_8087836;
    default: goto bad;
    }
L_80877EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80877EE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80877F0: cyc -= 2; r1 = rd8(r0 + 0);
L_80877F2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80877F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80877F6: cyc -= 2; CMP(r0, 0x0u);
L_80877F8: cyc -= 2; if (fz) goto L_8087836;
L_80877FA: cyc -= 2; r0 = rd8(r4 + 14);
L_80877FC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80877FE: cyc -= 2; w8(r4 + 14, r0);
L_8087800: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8087802: cyc -= 2; CMP(r0, 0x0u);
L_8087804: cyc -= 2; if (!fz) goto L_8087836;
L_8087806: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8087808: cyc -= 2; w8(r2 + 0, r0);
L_808780A: cyc -= 2; r14 = 0x807B80Eu;
L_808780C: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x808780Fu; pc = t & ~1u; goto out; }
L_808780E: cyc -= 2; r1 = rd8(r4 + 15);
L_8087810: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087812: cyc -= 2; r14 = 0x80A6816u;
L_8087814: cyc -= 2; { u32 t = r14 + 282; r14 = 0x8087817u; pc = t & ~1u; goto out; }
L_8087816: cyc -= 2; goto L_8087836;
L_8087818: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808781A: cyc -= 2; r14 = 0x807B81Eu;
L_808781C: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x808781Fu; pc = t & ~1u; goto out; }
L_808781E: cyc -= 2; CMP(r0, 0x0u);
L_8087820: cyc -= 2; if (!fz) goto L_8087836;
L_8087822: cyc -= 2; r1 = rd8(r4 + 24);
L_8087824: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8087826: cyc -= 2; SUBS(r0, 0u, r0);
L_8087828: cyc -= 2; r0 &= r1; NZ(r0);
L_808782A: cyc -= 2; w8(r4 + 24, r0);
L_808782C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_808782E: cyc -= 2; r14 = 0x807B832u;
L_8087830: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8087833u; pc = t & ~1u; goto out; }
L_8087832: cyc -= 2; r14 = 0x805D836u;
L_8087834: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8087837u; pc = t & ~1u; goto out; }
L_8087836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7291(void)
{
    REGS();
    switch (pc) {
    case 0x8087838u: goto L_8087838;
    case 0x808783Au: goto L_808783A;
    case 0x808783Cu: goto L_808783C;
    case 0x808783Eu: goto L_808783E;
    case 0x8087840u: goto L_8087840;
    case 0x8087842u: goto L_8087842;
    case 0x8087844u: goto L_8087844;
    case 0x8087846u: goto L_8087846;
    case 0x8087848u: goto L_8087848;
    case 0x808784Au: goto L_808784A;
    case 0x808784Cu: goto L_808784C;
    case 0x808784Eu: goto L_808784E;
    case 0x8087850u: goto L_8087850;
    case 0x8087852u: goto L_8087852;
    case 0x8087854u: goto L_8087854;
    case 0x8087856u: goto L_8087856;
    case 0x8087858u: goto L_8087858;
    case 0x808785Au: goto L_808785A;
    case 0x808785Cu: goto L_808785C;
    case 0x808785Eu: goto L_808785E;
    case 0x8087860u: goto L_8087860;
    case 0x8087862u: goto L_8087862;
    case 0x8087864u: goto L_8087864;
    case 0x8087866u: goto L_8087866;
    case 0x8087868u: goto L_8087868;
    case 0x808786Au: goto L_808786A;
    case 0x808786Cu: goto L_808786C;
    case 0x808786Eu: goto L_808786E;
    case 0x8087870u: goto L_8087870;
    case 0x8087872u: goto L_8087872;
    case 0x8087874u: goto L_8087874;
    case 0x8087876u: goto L_8087876;
    case 0x8087878u: goto L_8087878;
    case 0x808787Au: goto L_808787A;
    case 0x808787Cu: goto L_808787C;
    case 0x808787Eu: goto L_808787E;
    case 0x8087880u: goto L_8087880;
    case 0x8087882u: goto L_8087882;
    case 0x8087884u: goto L_8087884;
    case 0x8087886u: goto L_8087886;
    case 0x8087888u: goto L_8087888;
    case 0x808788Au: goto L_808788A;
    case 0x808788Cu: goto L_808788C;
    case 0x808788Eu: goto L_808788E;
    case 0x8087890u: goto L_8087890;
    case 0x8087892u: goto L_8087892;
    case 0x8087894u: goto L_8087894;
    case 0x8087896u: goto L_8087896;
    case 0x8087898u: goto L_8087898;
    case 0x808789Au: goto L_808789A;
    case 0x808789Cu: goto L_808789C;
    case 0x808789Eu: goto L_808789E;
    case 0x80878A0u: goto L_80878A0;
    case 0x80878A2u: goto L_80878A2;
    case 0x80878A4u: goto L_80878A4;
    case 0x80878A6u: goto L_80878A6;
    case 0x80878A8u: goto L_80878A8;
    case 0x80878AAu: goto L_80878AA;
    case 0x80878ACu: goto L_80878AC;
    case 0x80878AEu: goto L_80878AE;
    default: goto bad;
    }
L_8087838: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808783A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808783C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808783E: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_8087840: cyc -= 2; r1 = rd8(r5 + 0);
L_8087842: cyc -= 2; CMP(r1, 0x1u);
L_8087844: cyc -= 2; if (fz) goto L_8087888;
L_8087846: cyc -= 2; CMP(r1, 0x1u);
L_8087848: cyc -= 2; if (!fz && fn == fv) goto L_8087850;
L_808784A: cyc -= 2; CMP(r1, 0x0u);
L_808784C: cyc -= 2; if (fz) goto L_8087856;
L_808784E: cyc -= 2; { pc = 0x808790Cu; goto out; }
L_8087850: cyc -= 2; CMP(r1, 0x2u);
L_8087852: cyc -= 2; if (fz) { pc = 0x80878EAu; goto out; }
L_8087854: cyc -= 2; { pc = 0x808790Cu; goto out; }
L_8087856: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087858: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_808785A: cyc -= 2; r0 = rd8(r0 + 0);
L_808785C: cyc -= 2; CMP(r0, 0x4u);
L_808785E: cyc -= 2; if (!fz) goto L_8087880;
L_8087860: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087862: cyc -= 2; r14 = 0x807B866u;
L_8087864: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8087867u; pc = t & ~1u; goto out; }
L_8087866: cyc -= 2; CMP(r0, 0x0u);
L_8087868: cyc -= 2; if (fz) { pc = 0x808790Cu; goto out; }
L_808786A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808786C: cyc -= 2; w8(r5 + 0, r0);
L_808786E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087870: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8087872: cyc -= 2; w8(r1 + 0, r0);
L_8087874: cyc -= 2; r14 = 0x807B878u;
L_8087876: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8087879u; pc = t & ~1u; goto out; }
L_8087878: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808787A: cyc -= 2; r14 = 0x808787Eu;
L_808787C: cyc -= 2; { u32 t = r14 + 902; r14 = 0x808787Fu; pc = t & ~1u; goto out; }
L_808787E: cyc -= 2; { pc = 0x80878E2u; goto out; }
L_8087880: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087882: cyc -= 2; r14 = 0x8087886u;
L_8087884: cyc -= 2; { u32 t = r14 + 526; r14 = 0x8087887u; pc = t & ~1u; goto out; }
L_8087886: cyc -= 2; { pc = 0x808790Cu; goto out; }
L_8087888: cyc -= 2; r0 = rd8(r4 + 14);
L_808788A: cyc -= 2; CMP(r0, 0x0u);
L_808788C: cyc -= 2; if (fz) goto L_8087892;
L_808788E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8087890: cyc -= 2; w8(r4 + 14, r0);
L_8087892: cyc -= 2; r2 = 0x3000FF0u;
L_8087894: cyc -= 2; r0 = ldr16(r2 + 2);
L_8087896: cyc -= 2; r1 &= r0; NZ(r1);
L_8087898: cyc -= 2; CMP(r1, 0x0u);
L_808789A: cyc -= 2; if (fz) { pc = 0x80878B4u; goto out; }
L_808789C: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_808789E: cyc -= 2; r14 = 0x80A28A2u;
L_80878A0: cyc -= 2; { u32 t = r14 + 478; r14 = 0x80878A3u; pc = t & ~1u; goto out; }
L_80878A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80878A4: cyc -= 2; w8(r5 + 0, r0);
L_80878A6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80878A8: cyc -= 2; w8(r4 + 14, r0);
L_80878AA: cyc -= 2; r14 = 0x804F8AEu;
L_80878AC: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80878AFu; pc = t & ~1u; goto out; }
L_80878AE: cyc -= 2; { pc = 0x808790Cu; goto out; }
    pc = 0x80878B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7292(void)
{
    REGS();
    switch (pc) {
    case 0x80878B4u: goto L_80878B4;
    case 0x80878B6u: goto L_80878B6;
    case 0x80878B8u: goto L_80878B8;
    case 0x80878BAu: goto L_80878BA;
    case 0x80878BCu: goto L_80878BC;
    case 0x80878BEu: goto L_80878BE;
    case 0x80878C0u: goto L_80878C0;
    case 0x80878C2u: goto L_80878C2;
    case 0x80878C4u: goto L_80878C4;
    case 0x80878C6u: goto L_80878C6;
    case 0x80878C8u: goto L_80878C8;
    case 0x80878CAu: goto L_80878CA;
    case 0x80878CCu: goto L_80878CC;
    case 0x80878CEu: goto L_80878CE;
    case 0x80878D0u: goto L_80878D0;
    case 0x80878D2u: goto L_80878D2;
    case 0x80878D4u: goto L_80878D4;
    case 0x80878D6u: goto L_80878D6;
    case 0x80878D8u: goto L_80878D8;
    case 0x80878DAu: goto L_80878DA;
    case 0x80878DCu: goto L_80878DC;
    case 0x80878DEu: goto L_80878DE;
    case 0x80878E0u: goto L_80878E0;
    case 0x80878E2u: goto L_80878E2;
    case 0x80878E4u: goto L_80878E4;
    case 0x80878E6u: goto L_80878E6;
    case 0x80878E8u: goto L_80878E8;
    case 0x80878EAu: goto L_80878EA;
    case 0x80878ECu: goto L_80878EC;
    case 0x80878EEu: goto L_80878EE;
    case 0x80878F0u: goto L_80878F0;
    case 0x80878F2u: goto L_80878F2;
    case 0x80878F4u: goto L_80878F4;
    case 0x80878F6u: goto L_80878F6;
    case 0x80878F8u: goto L_80878F8;
    case 0x80878FAu: goto L_80878FA;
    case 0x80878FCu: goto L_80878FC;
    case 0x80878FEu: goto L_80878FE;
    case 0x8087900u: goto L_8087900;
    case 0x8087902u: goto L_8087902;
    case 0x8087904u: goto L_8087904;
    case 0x8087906u: goto L_8087906;
    case 0x8087908u: goto L_8087908;
    case 0x808790Au: goto L_808790A;
    case 0x808790Cu: goto L_808790C;
    default: goto bad;
    }
L_80878B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80878B6: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80878B8: cyc -= 2; r6 = rd8(r0 + 0);
L_80878BA: cyc -= 2; r1 = ldr16(r2 + 4);
L_80878BC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80878BE: cyc -= 2; CMP(r1, 0x40u);
L_80878C0: cyc -= 2; if (fz) goto L_80878C8;
L_80878C2: cyc -= 2; CMP(r1, 0x80u);
L_80878C4: cyc -= 2; if (fz) goto L_80878D2;
L_80878C6: cyc -= 2; goto L_80878DC;
L_80878C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80878CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80878CC: cyc -= 2; r14 = 0x80878D0u;
L_80878CE: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80878D1u; pc = t & ~1u; goto out; }
L_80878D0: cyc -= 2; goto L_80878DC;
L_80878D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80878D4: cyc -= 2; SUBS(r1, 0u, r1);
L_80878D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80878D8: cyc -= 2; r14 = 0x80878DCu;
L_80878DA: cyc -= 2; { u32 t = r14 + 120; r14 = 0x80878DDu; pc = t & ~1u; goto out; }
L_80878DC: cyc -= 2; r5 = rd8(r5 + 0);
L_80878DE: cyc -= 2; CMP(r6, r5);
L_80878E0: cyc -= 2; if (fz) goto L_808790C;
L_80878E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80878E4: cyc -= 2; r14 = 0x80878E8u;
L_80878E6: cyc -= 2; { u32 t = r14 + 856; r14 = 0x80878E9u; pc = t & ~1u; goto out; }
L_80878E8: cyc -= 2; goto L_808790C;
L_80878EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80878EC: cyc -= 2; w8(r5 + 0, r0);
L_80878EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80878F0: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_80878F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80878F4: cyc -= 2; w8(r1 + 0, r0);
L_80878F6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80878F8: cyc -= 2; r14 = 0x807B8FCu;
L_80878FA: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x80878FDu; pc = t & ~1u; goto out; }
L_80878FC: cyc -= 2; r0 = 0x431Au;
L_80878FE: cyc -= 2; r14 = 0x8055902u;
L_8087900: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8087903u; pc = t & ~1u; goto out; }
L_8087902: cyc -= 2; r1 = 0x2000050u;
L_8087904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087906: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8087908: cyc -= 2; r0 = rd8(r0 + 0);
L_808790A: cyc -= 2; w32(r1 + 16, r0);
L_808790C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808790Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7293(void)
{
    REGS();
    switch (pc) {
    case 0x8087918u: goto L_8087918;
    case 0x808791Au: goto L_808791A;
    case 0x808791Cu: goto L_808791C;
    case 0x808791Eu: goto L_808791E;
    case 0x8087920u: goto L_8087920;
    case 0x8087922u: goto L_8087922;
    case 0x8087924u: goto L_8087924;
    case 0x8087926u: goto L_8087926;
    case 0x8087928u: goto L_8087928;
    case 0x808792Au: goto L_808792A;
    case 0x808792Cu: goto L_808792C;
    case 0x808792Eu: goto L_808792E;
    case 0x8087930u: goto L_8087930;
    case 0x8087932u: goto L_8087932;
    case 0x8087934u: goto L_8087934;
    case 0x8087936u: goto L_8087936;
    case 0x8087938u: goto L_8087938;
    case 0x808793Au: goto L_808793A;
    case 0x808793Cu: goto L_808793C;
    case 0x808793Eu: goto L_808793E;
    case 0x8087940u: goto L_8087940;
    case 0x8087942u: goto L_8087942;
    case 0x8087944u: goto L_8087944;
    case 0x8087946u: goto L_8087946;
    case 0x8087948u: goto L_8087948;
    case 0x808794Au: goto L_808794A;
    case 0x808794Cu: goto L_808794C;
    default: goto bad;
    }
L_8087918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808791A: cyc -= 2; r1 = rd8(r0 + 10);
L_808791C: cyc -= 2; CMP(r1, 0x1u);
L_808791E: cyc -= 2; if (!fz && fn == fv) goto L_808794C;
L_8087920: cyc -= 2; CMP(r1, 0x0u);
L_8087922: cyc -= 2; if (fn != fv) goto L_808794C;
L_8087924: cyc -= 2; r5 = 0x4022u;
L_8087926: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087928: cyc -= 2; ADDS(r4, r4, 0x78u);
L_808792A: cyc -= 2; r1 = ldr16(r4 + 0);
L_808792C: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808792E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087930: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8087932: cyc -= 2; r14 = 0x7FFF936u;
L_8087934: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8087937u; pc = t & ~1u; goto out; }
L_8087936: cyc -= 2; r1 = ldr16(r4 + 0);
L_8087938: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808793A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808793C: cyc -= 2; r14 = 0x7FFF940u;
L_808793E: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8087941u; pc = t & ~1u; goto out; }
L_8087940: cyc -= 2; r1 = ldr16(r4 + 0);
L_8087942: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8087944: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087946: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8087948: cyc -= 2; r14 = 0x7FFF94Cu;
L_808794A: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x808794Du; pc = t & ~1u; goto out; }
L_808794C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808794Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7294(void)
{
    REGS();
    switch (pc) {
    case 0x8087954u: goto L_8087954;
    case 0x8087956u: goto L_8087956;
    case 0x8087958u: goto L_8087958;
    case 0x808795Au: goto L_808795A;
    case 0x808795Cu: goto L_808795C;
    case 0x808795Eu: goto L_808795E;
    case 0x8087960u: goto L_8087960;
    case 0x8087962u: goto L_8087962;
    case 0x8087964u: goto L_8087964;
    case 0x8087966u: goto L_8087966;
    case 0x8087968u: goto L_8087968;
    case 0x808796Au: goto L_808796A;
    case 0x808796Cu: goto L_808796C;
    case 0x808796Eu: goto L_808796E;
    case 0x8087970u: goto L_8087970;
    case 0x8087972u: goto L_8087972;
    case 0x8087974u: goto L_8087974;
    case 0x8087976u: goto L_8087976;
    case 0x8087978u: goto L_8087978;
    case 0x808797Au: goto L_808797A;
    case 0x808797Cu: goto L_808797C;
    case 0x808797Eu: goto L_808797E;
    case 0x8087980u: goto L_8087980;
    case 0x8087982u: goto L_8087982;
    case 0x8087984u: goto L_8087984;
    case 0x8087986u: goto L_8087986;
    case 0x8087988u: goto L_8087988;
    case 0x808798Au: goto L_808798A;
    case 0x808798Cu: goto L_808798C;
    case 0x808798Eu: goto L_808798E;
    case 0x8087990u: goto L_8087990;
    case 0x8087992u: goto L_8087992;
    case 0x8087994u: goto L_8087994;
    case 0x8087996u: goto L_8087996;
    case 0x8087998u: goto L_8087998;
    case 0x808799Au: goto L_808799A;
    case 0x808799Cu: goto L_808799C;
    case 0x808799Eu: goto L_808799E;
    case 0x80879A0u: goto L_80879A0;
    case 0x80879A2u: goto L_80879A2;
    case 0x80879A4u: goto L_80879A4;
    case 0x80879A6u: goto L_80879A6;
    case 0x80879A8u: goto L_80879A8;
    case 0x80879AAu: goto L_80879AA;
    case 0x80879ACu: goto L_80879AC;
    case 0x80879AEu: goto L_80879AE;
    case 0x80879B0u: goto L_80879B0;
    case 0x80879B2u: goto L_80879B2;
    case 0x80879B4u: goto L_80879B4;
    case 0x80879B6u: goto L_80879B6;
    case 0x80879B8u: goto L_80879B8;
    case 0x80879BAu: goto L_80879BA;
    case 0x80879BCu: goto L_80879BC;
    default: goto bad;
    }
L_8087954: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8087956: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8087958: cyc -= 2; ADDS(r6, r1, 0x0u);
L_808795A: cyc -= 2; ADDS(r7, r5, 0x0u);
L_808795C: cyc -= 2; ADDS(r7, r7, 0x83u);
L_808795E: cyc -= 2; r0 = rd8(r7 + 0);
L_8087960: cyc -= 2; ADDS(r4, r0, r6);
L_8087962: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8087964: cyc -= 2; r14 = 0x807B968u;
L_8087966: cyc -= 2; { u32 t = r14 + 3212; r14 = 0x8087969u; pc = t & ~1u; goto out; }
L_8087968: cyc -= 2; CMP(r0, 0x0u);
L_808796A: cyc -= 2; if (!fz) { pc = 0x80879CEu; goto out; }
L_808796C: cyc -= 2; CMP(r6, 0x0u);
L_808796E: cyc -= 2; if (fn == fv) goto L_808799E;
L_8087970: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087972: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8087974: cyc -= 2; r1 = rd8(r0 + 0);
L_8087976: cyc -= 2; CMP(r4, r1);
L_8087978: cyc -= 2; if (fc) goto L_808798A;
L_808797A: cyc -= 2; r0 = rd8(r7 + 0);
L_808797C: cyc -= 2; CMP(r0, r1);
L_808797E: cyc -= 2; if (fz) { pc = 0x80879CEu; goto out; }
L_8087980: cyc -= 2; w8(r7 + 0, r1);
L_8087982: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8087984: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8087986: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087988: cyc -= 2; goto L_8087994;
L_808798A: cyc -= 2; w8(r7 + 0, r4);
L_808798C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808798E: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8087990: cyc -= 2; r0 = rd8(r1 + 0);
L_8087992: cyc -= 2; ADDS(r0, r0, r6);
L_8087994: cyc -= 2; w8(r1 + 0, r0);
L_8087996: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8087998: cyc -= 2; r14 = 0x80A299Cu;
L_808799A: cyc -= 2; { u32 t = r14 + 228; r14 = 0x808799Du; pc = t & ~1u; goto out; }
L_808799C: cyc -= 2; { pc = 0x80879ECu; goto out; }
L_808799E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80879A0: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80879A2: cyc -= 2; r3 = rd8(r1 + 0);
L_80879A4: cyc -= 2; ADDS(r2, r3, r6);
L_80879A6: cyc -= 2; r0 = 0x2002A40u;
L_80879A8: cyc -= 2; ADDS(r0, r0, 0xC2u);
L_80879AA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80879AC: cyc -= 2; CMP(r2, r0);
L_80879AE: cyc -= 2; if (!fc || fz) { pc = 0x80879C4u; goto out; }
L_80879B0: cyc -= 2; CMP(r0, r3);
L_80879B2: cyc -= 2; if (fz) { pc = 0x80879CEu; goto out; }
L_80879B4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80879B6: cyc -= 2; SUBS(r0, r2, r3);
L_80879B8: cyc -= 2; r7 = rd8(r7 + 0);
L_80879BA: cyc -= 2; ADDS(r4, r0, r7);
L_80879BC: cyc -= 2; { pc = 0x80879DEu; goto out; }
    pc = 0x80879BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7295(void)
{
    REGS();
    switch (pc) {
    case 0x80879C4u: goto L_80879C4;
    case 0x80879C6u: goto L_80879C6;
    case 0x80879C8u: goto L_80879C8;
    case 0x80879CAu: goto L_80879CA;
    case 0x80879CCu: goto L_80879CC;
    case 0x80879CEu: goto L_80879CE;
    case 0x80879D0u: goto L_80879D0;
    case 0x80879D2u: goto L_80879D2;
    case 0x80879D4u: goto L_80879D4;
    case 0x80879D6u: goto L_80879D6;
    case 0x80879D8u: goto L_80879D8;
    case 0x80879DAu: goto L_80879DA;
    case 0x80879DCu: goto L_80879DC;
    case 0x80879DEu: goto L_80879DE;
    case 0x80879E0u: goto L_80879E0;
    case 0x80879E2u: goto L_80879E2;
    case 0x80879E4u: goto L_80879E4;
    case 0x80879E6u: goto L_80879E6;
    case 0x80879E8u: goto L_80879E8;
    case 0x80879EAu: goto L_80879EA;
    case 0x80879ECu: goto L_80879EC;
    default: goto bad;
    }
L_80879C4: cyc -= 2; CMP(r4, 0x64u);
L_80879C6: cyc -= 2; if (!fc || fz) goto L_80879DE;
L_80879C8: cyc -= 2; r0 = rd8(r7 + 0);
L_80879CA: cyc -= 2; CMP(r0, 0x64u);
L_80879CC: cyc -= 2; if (!fz) goto L_80879D6;
L_80879CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80879D0: cyc -= 2; r14 = 0x80879D4u;
L_80879D2: cyc -= 2; { u32 t = r14 + 28; r14 = 0x80879D5u; pc = t & ~1u; goto out; }
L_80879D4: cyc -= 2; goto L_80879EC;
L_80879D6: cyc -= 2; r4 = 0x64u; NZ(r4);
L_80879D8: cyc -= 2; r0 = rd8(r7 + 0);
L_80879DA: cyc -= 2; SUBS(r6, r4, r0);
L_80879DC: cyc -= 2; ADDS(r2, r3, r6);
L_80879DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80879E0: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80879E2: cyc -= 2; w8(r0 + 0, r4);
L_80879E4: cyc -= 2; w8(r1 + 0, r2);
L_80879E6: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80879E8: cyc -= 2; r14 = 0x80A29ECu;
L_80879EA: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80879EDu; pc = t & ~1u; goto out; }
L_80879EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80879EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7296(void)
{
    REGS();
    switch (pc) {
    case 0x80879F0u: goto L_80879F0;
    case 0x80879F2u: goto L_80879F2;
    case 0x80879F4u: goto L_80879F4;
    case 0x80879F6u: goto L_80879F6;
    case 0x80879F8u: goto L_80879F8;
    case 0x80879FAu: goto L_80879FA;
    case 0x80879FCu: goto L_80879FC;
    case 0x80879FEu: goto L_80879FE;
    case 0x8087A00u: goto L_8087A00;
    case 0x8087A02u: goto L_8087A02;
    case 0x8087A04u: goto L_8087A04;
    default: goto bad;
    }
L_80879F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80879F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80879F4: cyc -= 2; r0 = rd8(r1 + 14);
L_80879F6: cyc -= 2; CMP(r0, 0x0u);
L_80879F8: cyc -= 2; if (!fz) goto L_8087A04;
L_80879FA: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80879FC: cyc -= 2; w8(r1 + 14, r0);
L_80879FE: cyc -= 2; r0 = 0x6Du; NZ(r0);
L_8087A00: cyc -= 2; r14 = 0x80A2A04u;
L_8087A02: cyc -= 2; { u32 t = r14 + 124; r14 = 0x8087A05u; pc = t & ~1u; goto out; }
L_8087A04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7297(void)
{
    REGS();
    switch (pc) {
    case 0x8087A08u: goto L_8087A08;
    case 0x8087A0Au: goto L_8087A0A;
    case 0x8087A0Cu: goto L_8087A0C;
    case 0x8087A0Eu: goto L_8087A0E;
    case 0x8087A10u: goto L_8087A10;
    case 0x8087A12u: goto L_8087A12;
    case 0x8087A14u: goto L_8087A14;
    case 0x8087A16u: goto L_8087A16;
    case 0x8087A18u: goto L_8087A18;
    default: goto bad;
    }
L_8087A08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8087A0A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8087A0C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8087A0E: cyc -= 2; r0 = 0x2002A40u;
L_8087A10: cyc -= 2; r0 = rd8(r0 + 6);
L_8087A12: cyc -= 2; CMP(r0, 0x0u);
L_8087A14: cyc -= 2; if (fz) { pc = 0x8087A20u; goto out; }
L_8087A16: cyc -= 2; r4 = 0x9u; NZ(r4);
L_8087A18: cyc -= 2; { pc = 0x8087A8Cu; goto out; }
    pc = 0x8087A1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7298(void)
{
    REGS();
    switch (pc) {
    case 0x8087A20u: goto L_8087A20;
    case 0x8087A22u: goto L_8087A22;
    case 0x8087A24u: goto L_8087A24;
    case 0x8087A26u: goto L_8087A26;
    case 0x8087A28u: goto L_8087A28;
    case 0x8087A2Au: goto L_8087A2A;
    case 0x8087A2Cu: goto L_8087A2C;
    case 0x8087A2Eu: goto L_8087A2E;
    case 0x8087A30u: goto L_8087A30;
    case 0x8087A32u: goto L_8087A32;
    case 0x8087A34u: goto L_8087A34;
    case 0x8087A36u: goto L_8087A36;
    case 0x8087A38u: goto L_8087A38;
    case 0x8087A3Au: goto L_8087A3A;
    case 0x8087A3Cu: goto L_8087A3C;
    case 0x8087A3Eu: goto L_8087A3E;
    case 0x8087A40u: goto L_8087A40;
    case 0x8087A42u: goto L_8087A42;
    case 0x8087A44u: goto L_8087A44;
    case 0x8087A46u: goto L_8087A46;
    case 0x8087A48u: goto L_8087A48;
    case 0x8087A4Au: goto L_8087A4A;
    case 0x8087A4Cu: goto L_8087A4C;
    case 0x8087A4Eu: goto L_8087A4E;
    case 0x8087A50u: goto L_8087A50;
    case 0x8087A52u: goto L_8087A52;
    case 0x8087A54u: goto L_8087A54;
    case 0x8087A56u: goto L_8087A56;
    case 0x8087A58u: goto L_8087A58;
    case 0x8087A5Au: goto L_8087A5A;
    case 0x8087A5Cu: goto L_8087A5C;
    case 0x8087A5Eu: goto L_8087A5E;
    case 0x8087A60u: goto L_8087A60;
    case 0x8087A62u: goto L_8087A62;
    case 0x8087A64u: goto L_8087A64;
    case 0x8087A66u: goto L_8087A66;
    case 0x8087A68u: goto L_8087A68;
    case 0x8087A6Au: goto L_8087A6A;
    case 0x8087A6Cu: goto L_8087A6C;
    case 0x8087A6Eu: goto L_8087A6E;
    case 0x8087A70u: goto L_8087A70;
    case 0x8087A72u: goto L_8087A72;
    case 0x8087A74u: goto L_8087A74;
    case 0x8087A76u: goto L_8087A76;
    case 0x8087A78u: goto L_8087A78;
    case 0x8087A7Au: goto L_8087A7A;
    case 0x8087A7Cu: goto L_8087A7C;
    case 0x8087A7Eu: goto L_8087A7E;
    case 0x8087A80u: goto L_8087A80;
    case 0x8087A82u: goto L_8087A82;
    case 0x8087A84u: goto L_8087A84;
    case 0x8087A86u: goto L_8087A86;
    case 0x8087A88u: goto L_8087A88;
    case 0x8087A8Au: goto L_8087A8A;
    case 0x8087A8Cu: goto L_8087A8C;
    case 0x8087A8Eu: goto L_8087A8E;
    case 0x8087A90u: goto L_8087A90;
    case 0x8087A92u: goto L_8087A92;
    default: goto bad;
    }
L_8087A20: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8087A22: cyc -= 2; r14 = 0x807BA26u;
L_8087A24: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x8087A27u; pc = t & ~1u; goto out; }
L_8087A26: cyc -= 2; CMP(r0, 0x0u);
L_8087A28: cyc -= 2; if (fz) goto L_8087A2E;
L_8087A2A: cyc -= 2; r4 = 0x7u; NZ(r4);
L_8087A2C: cyc -= 2; goto L_8087A8C;
L_8087A2E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087A30: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8087A32: cyc -= 2; r1 = 0x77u; NZ(r1);
L_8087A34: cyc -= 2; r14 = 0x807BA38u;
L_8087A36: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8087A39u; pc = t & ~1u; goto out; }
L_8087A38: cyc -= 2; CMP(r0, 0x0u);
L_8087A3A: cyc -= 2; if (fz) goto L_8087A40;
L_8087A3C: cyc -= 2; r4 = 0x6u; NZ(r4);
L_8087A3E: cyc -= 2; goto L_8087A8C;
L_8087A40: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8087A42: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8087A44: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8087A46: cyc -= 2; r14 = 0x807BA4Au;
L_8087A48: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8087A4Bu; pc = t & ~1u; goto out; }
L_8087A4A: cyc -= 2; CMP(r0, 0x0u);
L_8087A4C: cyc -= 2; if (fz) goto L_8087A52;
L_8087A4E: cyc -= 2; r4 = 0x5u; NZ(r4);
L_8087A50: cyc -= 2; goto L_8087A8C;
L_8087A52: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8087A54: cyc -= 2; r14 = 0x807BA58u;
L_8087A56: cyc -= 2; { u32 t = r14 + 3068; r14 = 0x8087A59u; pc = t & ~1u; goto out; }
L_8087A58: cyc -= 2; CMP(r0, 0x0u);
L_8087A5A: cyc -= 2; if (fz) goto L_8087A60;
L_8087A5C: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8087A5E: cyc -= 2; goto L_8087A8C;
L_8087A60: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8087A62: cyc -= 2; r14 = 0x807BA66u;
L_8087A64: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x8087A67u; pc = t & ~1u; goto out; }
L_8087A66: cyc -= 2; CMP(r0, 0x0u);
L_8087A68: cyc -= 2; if (fz) goto L_8087A6E;
L_8087A6A: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8087A6C: cyc -= 2; goto L_8087A8C;
L_8087A6E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087A70: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8087A72: cyc -= 2; r1 = 0x9Bu; NZ(r1);
L_8087A74: cyc -= 2; r14 = 0x807BA78u;
L_8087A76: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8087A79u; pc = t & ~1u; goto out; }
L_8087A78: cyc -= 2; CMP(r0, 0x0u);
L_8087A7A: cyc -= 2; if (fz) goto L_8087A80;
L_8087A7C: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8087A7E: cyc -= 2; goto L_8087A8C;
L_8087A80: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8087A82: cyc -= 2; r14 = 0x807BA86u;
L_8087A84: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x8087A87u; pc = t & ~1u; goto out; }
L_8087A86: cyc -= 2; CMP(r0, 0x0u);
L_8087A88: cyc -= 2; if (fz) goto L_8087A8C;
L_8087A8A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087A8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087A8E: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8087A90: cyc -= 2; w8(r0 + 0, r4);
L_8087A92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7299(void)
{
    REGS();
    switch (pc) {
    case 0x8087A94u: goto L_8087A94;
    case 0x8087A96u: goto L_8087A96;
    case 0x8087A98u: goto L_8087A98;
    case 0x8087A9Au: goto L_8087A9A;
    case 0x8087A9Cu: goto L_8087A9C;
    case 0x8087A9Eu: goto L_8087A9E;
    case 0x8087AA0u: goto L_8087AA0;
    case 0x8087AA2u: goto L_8087AA2;
    case 0x8087AA4u: goto L_8087AA4;
    case 0x8087AA6u: goto L_8087AA6;
    case 0x8087AA8u: goto L_8087AA8;
    case 0x8087AAAu: goto L_8087AAA;
    case 0x8087AACu: goto L_8087AAC;
    case 0x8087AAEu: goto L_8087AAE;
    case 0x8087AB0u: goto L_8087AB0;
    case 0x8087AB2u: goto L_8087AB2;
    case 0x8087AB4u: goto L_8087AB4;
    case 0x8087AB6u: goto L_8087AB6;
    case 0x8087AB8u: goto L_8087AB8;
    case 0x8087ABAu: goto L_8087ABA;
    case 0x8087ABCu: goto L_8087ABC;
    case 0x8087ABEu: goto L_8087ABE;
    case 0x8087AC0u: goto L_8087AC0;
    case 0x8087AC2u: goto L_8087AC2;
    case 0x8087AC4u: goto L_8087AC4;
    case 0x8087AC6u: goto L_8087AC6;
    case 0x8087AC8u: goto L_8087AC8;
    case 0x8087ACAu: goto L_8087ACA;
    case 0x8087ACCu: goto L_8087ACC;
    case 0x8087ACEu: goto L_8087ACE;
    case 0x8087AD0u: goto L_8087AD0;
    case 0x8087AD2u: goto L_8087AD2;
    case 0x8087AD4u: goto L_8087AD4;
    case 0x8087AD6u: goto L_8087AD6;
    case 0x8087AD8u: goto L_8087AD8;
    case 0x8087ADAu: goto L_8087ADA;
    case 0x8087ADCu: goto L_8087ADC;
    case 0x8087ADEu: goto L_8087ADE;
    case 0x8087AE0u: goto L_8087AE0;
    case 0x8087AE2u: goto L_8087AE2;
    case 0x8087AE4u: goto L_8087AE4;
    case 0x8087AE6u: goto L_8087AE6;
    case 0x8087AE8u: goto L_8087AE8;
    case 0x8087AEAu: goto L_8087AEA;
    case 0x8087AECu: goto L_8087AEC;
    case 0x8087AEEu: goto L_8087AEE;
    case 0x8087AF0u: goto L_8087AF0;
    case 0x8087AF2u: goto L_8087AF2;
    case 0x8087AF4u: goto L_8087AF4;
    case 0x8087AF6u: goto L_8087AF6;
    case 0x8087AF8u: goto L_8087AF8;
    case 0x8087AFAu: goto L_8087AFA;
    case 0x8087AFCu: goto L_8087AFC;
    case 0x8087AFEu: goto L_8087AFE;
    case 0x8087B00u: goto L_8087B00;
    case 0x8087B02u: goto L_8087B02;
    case 0x8087B04u: goto L_8087B04;
    case 0x8087B06u: goto L_8087B06;
    case 0x8087B08u: goto L_8087B08;
    case 0x8087B0Au: goto L_8087B0A;
    case 0x8087B0Cu: goto L_8087B0C;
    case 0x8087B0Eu: goto L_8087B0E;
    case 0x8087B10u: goto L_8087B10;
    case 0x8087B12u: goto L_8087B12;
    default: goto bad;
    }
L_8087A94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8087A96: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8087A98: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8087A9A: cyc -= 2; r1 = rd8(r0 + 0);
L_8087A9C: cyc -= 2; r0 = 0x81201F4u;
L_8087A9E: cyc -= 2; ADDS(r6, r1, r0);
L_8087AA0: cyc -= 2; r4 = rd8(r6 + 0);
L_8087AA2: cyc -= 2; r0 = rd8(r6 + 1);
L_8087AA4: cyc -= 2; CMP(r4, r0);
L_8087AA6: cyc -= 2; if (fc) goto L_8087AC6;
L_8087AA8: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8087AAA: cyc -= 2; ADDS(r5, r5, 0x7Cu);
L_8087AAC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8087AAE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087AB0: cyc -= 2; r14 = 0x8087AB4u;
L_8087AB2: cyc -= 2; { u32 t = r14 + 104; r14 = 0x8087AB5u; pc = t & ~1u; goto out; }
L_8087AB4: cyc -= 2; CMP(r0, 0x0u);
L_8087AB6: cyc -= 2; if (fz) goto L_8087ABE;
L_8087AB8: cyc -= 2; r0 = rd8(r5 + 0);
L_8087ABA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8087ABC: cyc -= 2; w8(r5 + 0, r0);
L_8087ABE: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8087AC0: cyc -= 2; r0 = rd8(r6 + 1);
L_8087AC2: cyc -= 2; CMP(r4, r0);
L_8087AC4: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8087AACu; goto out; } goto L_8087AAC; }
L_8087AC6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8087AC8: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8087ACA: cyc -= 2; r0 = rd8(r1 + 0);
L_8087ACC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8087ACE: cyc -= 2; w8(r1 + 0, r0);
L_8087AD0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8087AD2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8087AD4: cyc -= 2; CMP(r0, 0x4u);
L_8087AD6: cyc -= 2; if (!fz) goto L_8087B12;
L_8087AD8: cyc -= 2; r5 = 0x2002A40u;
L_8087ADA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8087ADC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8087ADE: cyc -= 2; r1 = rd8(r5 + 9);
L_8087AE0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087AE2: cyc -= 2; r0 = rd8(r4 + 0);
L_8087AE4: cyc -= 2; CMP(r1, r0);
L_8087AE6: cyc -= 2; if (fz) goto L_8087AF6;
L_8087AE8: cyc -= 2; CMP(r1, 0x0u);
L_8087AEA: cyc -= 2; if (fz) goto L_8087AF2;
L_8087AEC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8087AEE: cyc -= 2; r14 = 0x807BAF2u;
L_8087AF0: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8087AF3u; pc = t & ~1u; goto out; }
L_8087AF2: cyc -= 2; r0 = rd8(r4 + 0);
L_8087AF4: cyc -= 2; w8(r5 + 9, r0);
L_8087AF6: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8087AF8: cyc -= 2; r14 = 0x807BAFCu;
L_8087AFA: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8087AFDu; pc = t & ~1u; goto out; }
L_8087AFC: cyc -= 2; CMP(r0, 0x0u);
L_8087AFE: cyc -= 2; if (fz) goto L_8087B12;
L_8087B00: cyc -= 2; r0 = 0x2002A40u;
L_8087B02: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087B04: cyc -= 2; r1 = rd8(r4 + 0);
L_8087B06: cyc -= 2; r0 = rd8(r0 + 0);
L_8087B08: cyc -= 2; CMP(r1, r0);
L_8087B0A: cyc -= 2; if (fz) goto L_8087B12;
L_8087B0C: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8087B0E: cyc -= 2; r14 = 0x807BB12u;
L_8087B10: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x8087B13u; pc = t & ~1u; goto out; }
L_8087B12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087B14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7300(void)
{
    REGS();
    switch (pc) {
    case 0x8087B1Cu: goto L_8087B1C;
    case 0x8087B1Eu: goto L_8087B1E;
    case 0x8087B20u: goto L_8087B20;
    case 0x8087B22u: goto L_8087B22;
    case 0x8087B24u: goto L_8087B24;
    case 0x8087B26u: goto L_8087B26;
    case 0x8087B28u: goto L_8087B28;
    case 0x8087B2Au: goto L_8087B2A;
    case 0x8087B2Cu: goto L_8087B2C;
    case 0x8087B2Eu: goto L_8087B2E;
    case 0x8087B30u: goto L_8087B30;
    case 0x8087B32u: goto L_8087B32;
    case 0x8087B34u: goto L_8087B34;
    case 0x8087B36u: goto L_8087B36;
    case 0x8087B38u: goto L_8087B38;
    case 0x8087B3Au: goto L_8087B3A;
    case 0x8087B3Cu: goto L_8087B3C;
    case 0x8087B3Eu: goto L_8087B3E;
    case 0x8087B40u: goto L_8087B40;
    case 0x8087B42u: goto L_8087B42;
    default: goto bad;
    }
L_8087B1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8087B1E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8087B20: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8087B22: cyc -= 2; r0 = 0x80FB928u;
L_8087B24: cyc -= 2; ADDS(r1, r1, r0);
L_8087B26: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8087B28: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8087B2A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8087B2C: cyc -= 2; r0 = rd8(r0 + 0);
L_8087B2E: cyc -= 2; r3 = rd8(r1 + 6);
L_8087B30: cyc -= 2; CMP(r0, r3);
L_8087B32: cyc -= 2; if (fc) { pc = 0x8087BFCu; goto out; }
L_8087B34: cyc -= 2; r0 = rd8(r1 + 6);
L_8087B36: cyc -= 2; CMP(r0, 0x10u);
L_8087B38: cyc -= 2; if (fz) { pc = 0x8087B5Au; goto out; }
L_8087B3A: cyc -= 2; CMP(r0, 0x10u);
L_8087B3C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8087B48u; goto out; }
L_8087B3E: cyc -= 2; CMP(r0, 0x8u);
L_8087B40: cyc -= 2; if (fz) { pc = 0x8087B50u; goto out; }
L_8087B42: cyc -= 2; { pc = 0x8087BFEu; goto out; }
    pc = 0x8087B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7301(void)
{
    REGS();
    switch (pc) {
    case 0x8087B48u: goto L_8087B48;
    case 0x8087B4Au: goto L_8087B4A;
    case 0x8087B4Cu: goto L_8087B4C;
    case 0x8087B4Eu: goto L_8087B4E;
    case 0x8087B50u: goto L_8087B50;
    case 0x8087B52u: goto L_8087B52;
    case 0x8087B54u: goto L_8087B54;
    case 0x8087B56u: goto L_8087B56;
    case 0x8087B58u: goto L_8087B58;
    case 0x8087B5Au: goto L_8087B5A;
    case 0x8087B5Cu: goto L_8087B5C;
    case 0x8087B5Eu: goto L_8087B5E;
    case 0x8087B60u: goto L_8087B60;
    case 0x8087B62u: goto L_8087B62;
    case 0x8087B64u: goto L_8087B64;
    case 0x8087B66u: goto L_8087B66;
    case 0x8087B68u: goto L_8087B68;
    case 0x8087B6Au: goto L_8087B6A;
    case 0x8087B6Cu: goto L_8087B6C;
    default: goto bad;
    }
L_8087B48: cyc -= 2; CMP(r0, 0x20u);
L_8087B4A: cyc -= 2; if (fz) goto L_8087B5E;
L_8087B4C: cyc -= 2; CMP(r0, 0x40u);
L_8087B4E: cyc -= 2; if (!fz) { pc = 0x8087BFEu; goto out; }
L_8087B50: cyc -= 2; r0 = ldr32(r1 + 0);
L_8087B52: cyc -= 2; r1 = ldr16(r1 + 4);
L_8087B54: cyc -= 2; r14 = 0x807BB58u;
L_8087B56: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x8087B59u; pc = t & ~1u; goto out; }
L_8087B58: cyc -= 2; { pc = 0x8087BF8u; goto out; }
L_8087B5A: cyc -= 2; r0 = ldr16(r1 + 4);
L_8087B5C: cyc -= 2; { pc = 0x8087BF4u; goto out; }
L_8087B5E: cyc -= 2; r0 = ldr16(r1 + 4);
L_8087B60: cyc -= 2; CMP(r0, 0x4u);
L_8087B62: cyc -= 2; if (fc && !fz) { pc = 0x8087BFEu; goto out; }
L_8087B64: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8087B66: cyc -= 2; r1 = 0x8087B74u;
L_8087B68: cyc -= 2; ADDS(r0, r0, r1);
L_8087B6A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8087B6C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8087B6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7302(void)
{
    REGS();
    switch (pc) {
    case 0x8087B88u: goto L_8087B88;
    case 0x8087B8Au: goto L_8087B8A;
    case 0x8087B8Cu: goto L_8087B8C;
    case 0x8087B8Eu: goto L_8087B8E;
    case 0x8087B90u: goto L_8087B90;
    case 0x8087B92u: goto L_8087B92;
    case 0x8087B94u: goto L_8087B94;
    case 0x8087B96u: goto L_8087B96;
    case 0x8087B98u: goto L_8087B98;
    case 0x8087B9Au: goto L_8087B9A;
    case 0x8087B9Cu: goto L_8087B9C;
    case 0x8087B9Eu: goto L_8087B9E;
    case 0x8087BA0u: goto L_8087BA0;
    case 0x8087BA2u: goto L_8087BA2;
    case 0x8087BA4u: goto L_8087BA4;
    case 0x8087BA6u: goto L_8087BA6;
    case 0x8087BA8u: goto L_8087BA8;
    case 0x8087BAAu: goto L_8087BAA;
    case 0x8087BACu: goto L_8087BAC;
    case 0x8087BAEu: goto L_8087BAE;
    case 0x8087BB0u: goto L_8087BB0;
    case 0x8087BB2u: goto L_8087BB2;
    case 0x8087BB4u: goto L_8087BB4;
    case 0x8087BB6u: goto L_8087BB6;
    case 0x8087BB8u: goto L_8087BB8;
    case 0x8087BBAu: goto L_8087BBA;
    case 0x8087BBCu: goto L_8087BBC;
    case 0x8087BBEu: goto L_8087BBE;
    case 0x8087BC0u: goto L_8087BC0;
    case 0x8087BC2u: goto L_8087BC2;
    case 0x8087BC4u: goto L_8087BC4;
    case 0x8087BC6u: goto L_8087BC6;
    case 0x8087BC8u: goto L_8087BC8;
    case 0x8087BCAu: goto L_8087BCA;
    case 0x8087BCCu: goto L_8087BCC;
    case 0x8087BCEu: goto L_8087BCE;
    case 0x8087BD0u: goto L_8087BD0;
    case 0x8087BD2u: goto L_8087BD2;
    case 0x8087BD4u: goto L_8087BD4;
    case 0x8087BD6u: goto L_8087BD6;
    case 0x8087BD8u: goto L_8087BD8;
    case 0x8087BDAu: goto L_8087BDA;
    case 0x8087BDCu: goto L_8087BDC;
    case 0x8087BDEu: goto L_8087BDE;
    case 0x8087BE0u: goto L_8087BE0;
    case 0x8087BE2u: goto L_8087BE2;
    case 0x8087BE4u: goto L_8087BE4;
    case 0x8087BE6u: goto L_8087BE6;
    case 0x8087BE8u: goto L_8087BE8;
    case 0x8087BEAu: goto L_8087BEA;
    case 0x8087BECu: goto L_8087BEC;
    case 0x8087BEEu: goto L_8087BEE;
    case 0x8087BF0u: goto L_8087BF0;
    case 0x8087BF2u: goto L_8087BF2;
    case 0x8087BF4u: goto L_8087BF4;
    case 0x8087BF6u: goto L_8087BF6;
    case 0x8087BF8u: goto L_8087BF8;
    case 0x8087BFAu: goto L_8087BFA;
    case 0x8087BFCu: goto L_8087BFC;
    case 0x8087BFEu: goto L_8087BFE;
    case 0x8087C00u: goto L_8087C00;
    default: goto bad;
    }
L_8087B88: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8087B8A: cyc -= 2; r14 = 0x801DB8Eu;
L_8087B8C: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x8087B8Fu; pc = t & ~1u; goto out; }
L_8087B8E: cyc -= 2; CMP(r0, 0x0u);
L_8087B90: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087B92: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8087B94: cyc -= 2; r14 = 0x801DB98u;
L_8087B96: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8087B99u; pc = t & ~1u; goto out; }
L_8087B98: cyc -= 2; CMP(r0, 0x0u);
L_8087B9A: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087B9C: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8087B9E: cyc -= 2; goto L_8087BF4;
L_8087BA0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8087BA2: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8087BA4: cyc -= 2; r0 = rd8(r0 + 0);
L_8087BA6: cyc -= 2; CMP(r0, 0x4u);
L_8087BA8: cyc -= 2; if (!fc || fz) goto L_8087BFE;
L_8087BAA: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8087BAC: cyc -= 2; goto L_8087BF4;
L_8087BAE: cyc -= 2; r0 = 0x54u; NZ(r0);
L_8087BB0: cyc -= 2; r14 = 0x801DBB4u;
L_8087BB2: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x8087BB5u; pc = t & ~1u; goto out; }
L_8087BB4: cyc -= 2; CMP(r0, 0x0u);
L_8087BB6: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087BB8: cyc -= 2; r0 = 0x56u; NZ(r0);
L_8087BBA: cyc -= 2; r14 = 0x801DBBEu;
L_8087BBC: cyc -= 2; { u32 t = r14 + 3182; r14 = 0x8087BBFu; pc = t & ~1u; goto out; }
L_8087BBE: cyc -= 2; CMP(r0, 0x0u);
L_8087BC0: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087BC2: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_8087BC4: cyc -= 2; goto L_8087BF4;
L_8087BC6: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_8087BC8: cyc -= 2; r14 = 0x801DBCCu;
L_8087BCA: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8087BCDu; pc = t & ~1u; goto out; }
L_8087BCC: cyc -= 2; CMP(r0, 0x0u);
L_8087BCE: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087BD0: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_8087BD2: cyc -= 2; r14 = 0x801DBD6u;
L_8087BD4: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x8087BD7u; pc = t & ~1u; goto out; }
L_8087BD6: cyc -= 2; CMP(r0, 0x0u);
L_8087BD8: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087BDA: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8087BDC: cyc -= 2; goto L_8087BF4;
L_8087BDE: cyc -= 2; r0 = 0x49u; NZ(r0);
L_8087BE0: cyc -= 2; r14 = 0x801DBE4u;
L_8087BE2: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8087BE5u; pc = t & ~1u; goto out; }
L_8087BE4: cyc -= 2; CMP(r0, 0x0u);
L_8087BE6: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087BE8: cyc -= 2; r0 = 0x55u; NZ(r0);
L_8087BEA: cyc -= 2; r14 = 0x801DBEEu;
L_8087BEC: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x8087BEFu; pc = t & ~1u; goto out; }
L_8087BEE: cyc -= 2; CMP(r0, 0x0u);
L_8087BF0: cyc -= 2; if (!fz) goto L_8087BFC;
L_8087BF2: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8087BF4: cyc -= 2; r14 = 0x801DBF8u;
L_8087BF6: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x8087BF9u; pc = t & ~1u; goto out; }
L_8087BF8: cyc -= 2; CMP(r0, 0x0u);
L_8087BFA: cyc -= 2; if (fz) goto L_8087BFE;
L_8087BFC: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087BFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087C00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7303(void)
{
    REGS();
    switch (pc) {
    case 0x8087C04u: goto L_8087C04;
    case 0x8087C06u: goto L_8087C06;
    case 0x8087C08u: goto L_8087C08;
    case 0x8087C0Au: goto L_8087C0A;
    case 0x8087C0Cu: goto L_8087C0C;
    case 0x8087C0Eu: goto L_8087C0E;
    case 0x8087C10u: goto L_8087C10;
    case 0x8087C12u: goto L_8087C12;
    case 0x8087C14u: goto L_8087C14;
    case 0x8087C16u: goto L_8087C16;
    case 0x8087C18u: goto L_8087C18;
    case 0x8087C1Au: goto L_8087C1A;
    case 0x8087C1Cu: goto L_8087C1C;
    case 0x8087C1Eu: goto L_8087C1E;
    case 0x8087C20u: goto L_8087C20;
    case 0x8087C22u: goto L_8087C22;
    case 0x8087C24u: goto L_8087C24;
    case 0x8087C26u: goto L_8087C26;
    case 0x8087C28u: goto L_8087C28;
    case 0x8087C2Au: goto L_8087C2A;
    case 0x8087C2Cu: goto L_8087C2C;
    case 0x8087C2Eu: goto L_8087C2E;
    case 0x8087C30u: goto L_8087C30;
    case 0x8087C32u: goto L_8087C32;
    case 0x8087C34u: goto L_8087C34;
    case 0x8087C36u: goto L_8087C36;
    case 0x8087C38u: goto L_8087C38;
    case 0x8087C3Au: goto L_8087C3A;
    default: goto bad;
    }
L_8087C04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8087C06: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8087C08: cyc -= 2; r4 = 0x64u; NZ(r4);
L_8087C0A: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8087C0C: cyc -= 2; r1 = rd8(r0 + 0);
L_8087C0E: cyc -= 2; r0 = 0x2002A40u;
L_8087C10: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087C12: cyc -= 2; r0 = rd8(r0 + 0);
L_8087C14: cyc -= 2; SUBS(r0, r1, r0);
L_8087C16: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_8087C18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087C1A: cyc -= 2; r14 = 0x8000C1Eu;
L_8087C1C: cyc -= 2; { u32 t = r14 + 778; r14 = 0x8087C1Fu; pc = t & ~1u; goto out; }
L_8087C1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087C20: cyc -= 2; CMP(r4, 0x0u);
L_8087C22: cyc -= 2; if (!fz) goto L_8087C30;
L_8087C24: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8087C26: cyc -= 2; r14 = 0x807BC2Au;
L_8087C28: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8087C2Bu; pc = t & ~1u; goto out; }
L_8087C2A: cyc -= 2; CMP(r0, 0x0u);
L_8087C2C: cyc -= 2; if (!fz) goto L_8087C30;
L_8087C2E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087C30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8087C32: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8087C34: cyc -= 2; w8(r0 + 0, r4);
L_8087C36: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8087C38: cyc -= 2; w8(r0 + 0, r4);
L_8087C3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087C3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7304(void)
{
    REGS();
    switch (pc) {
    case 0x8087C40u: goto L_8087C40;
    case 0x8087C42u: goto L_8087C42;
    case 0x8087C44u: goto L_8087C44;
    case 0x8087C46u: goto L_8087C46;
    case 0x8087C48u: goto L_8087C48;
    case 0x8087C4Au: goto L_8087C4A;
    case 0x8087C4Cu: goto L_8087C4C;
    case 0x8087C4Eu: goto L_8087C4E;
    case 0x8087C50u: goto L_8087C50;
    case 0x8087C52u: goto L_8087C52;
    case 0x8087C54u: goto L_8087C54;
    case 0x8087C56u: goto L_8087C56;
    case 0x8087C58u: goto L_8087C58;
    case 0x8087C5Au: goto L_8087C5A;
    case 0x8087C5Cu: goto L_8087C5C;
    case 0x8087C5Eu: goto L_8087C5E;
    case 0x8087C60u: goto L_8087C60;
    case 0x8087C62u: goto L_8087C62;
    case 0x8087C64u: goto L_8087C64;
    case 0x8087C66u: goto L_8087C66;
    case 0x8087C68u: goto L_8087C68;
    case 0x8087C6Au: goto L_8087C6A;
    case 0x8087C6Cu: goto L_8087C6C;
    case 0x8087C6Eu: goto L_8087C6E;
    case 0x8087C70u: goto L_8087C70;
    case 0x8087C72u: goto L_8087C72;
    case 0x8087C74u: goto L_8087C74;
    case 0x8087C76u: goto L_8087C76;
    case 0x8087C78u: goto L_8087C78;
    case 0x8087C7Au: goto L_8087C7A;
    case 0x8087C7Cu: goto L_8087C7C;
    case 0x8087C7Eu: goto L_8087C7E;
    case 0x8087C80u: goto L_8087C80;
    case 0x8087C82u: goto L_8087C82;
    case 0x8087C84u: goto L_8087C84;
    default: goto bad;
    }
L_8087C40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8087C42: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8087C44: cyc -= 2; r14 = 0x804FC48u;
L_8087C46: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8087C49u; pc = t & ~1u; goto out; }
L_8087C48: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087C4A: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8087C4C: cyc -= 2; r0 = rd8(r0 + 0);
L_8087C4E: cyc -= 2; r4 = 0x20227E8u;
L_8087C50: cyc -= 2; r5 = 0x202020u;
L_8087C52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087C54: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8087C56: cyc -= 2; r14 = 0x8055C5Au;
L_8087C58: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x8087C5Bu; pc = t & ~1u; goto out; }
L_8087C5A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087C5C: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8087C5E: cyc -= 2; r0 = rd8(r0 + 0);
L_8087C60: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8087C62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087C64: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8087C66: cyc -= 2; r14 = 0x8055C6Au;
L_8087C68: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x8087C6Bu; pc = t & ~1u; goto out; }
L_8087C6A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8087C6C: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8087C6E: cyc -= 2; r0 = rd8(r0 + 7);
L_8087C70: cyc -= 2; CMP(r0, 0x0u);
L_8087C72: cyc -= 2; if (!fz) { pc = 0x8087C98u; goto out; }
L_8087C74: cyc -= 2; r1 = 0x812022Cu;
L_8087C76: cyc -= 2; r0 = rd8(r6 + 11);
L_8087C78: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8087C7A: cyc -= 2; ADDS(r0, r0, r1);
L_8087C7C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8087C7E: cyc -= 2; r1 = 0x81201FCu;
L_8087C80: cyc -= 2; r14 = 0x805EC84u;
L_8087C82: cyc -= 2; { u32 t = r14 + 624; r14 = 0x8087C85u; pc = t & ~1u; goto out; }
L_8087C84: cyc -= 2; { pc = 0x8087CA8u; goto out; }
    pc = 0x8087C86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7305(void)
{
    REGS();
    switch (pc) {
    case 0x8087C98u: goto L_8087C98;
    case 0x8087C9Au: goto L_8087C9A;
    case 0x8087C9Cu: goto L_8087C9C;
    case 0x8087C9Eu: goto L_8087C9E;
    case 0x8087CA0u: goto L_8087CA0;
    case 0x8087CA2u: goto L_8087CA2;
    case 0x8087CA4u: goto L_8087CA4;
    case 0x8087CA6u: goto L_8087CA6;
    case 0x8087CA8u: goto L_8087CA8;
    case 0x8087CAAu: goto L_8087CAA;
    case 0x8087CACu: goto L_8087CAC;
    case 0x8087CAEu: goto L_8087CAE;
    default: goto bad;
    }
L_8087C98: cyc -= 2; r1 = 0x812022Cu;
L_8087C9A: cyc -= 2; r0 = rd8(r6 + 11);
L_8087C9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8087C9E: cyc -= 2; ADDS(r0, r0, r1);
L_8087CA0: cyc -= 2; r0 = ldr16(r0 + 0);
L_8087CA2: cyc -= 2; r1 = 0x8120214u;
L_8087CA4: cyc -= 2; r14 = 0x805ECA8u;
L_8087CA6: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8087CA9u; pc = t & ~1u; goto out; }
L_8087CA8: cyc -= 2; r1 = 0x3000F50u;
L_8087CAA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087CAC: cyc -= 2; w16(r1 + 14, r0);
L_8087CAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087CB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7306(void)
{
    REGS();
    switch (pc) {
    case 0x8087CBCu: goto L_8087CBC;
    case 0x8087CBEu: goto L_8087CBE;
    case 0x8087CC0u: goto L_8087CC0;
    case 0x8087CC2u: goto L_8087CC2;
    case 0x8087CC4u: goto L_8087CC4;
    case 0x8087CC6u: goto L_8087CC6;
    case 0x8087CC8u: goto L_8087CC8;
    case 0x8087CCAu: goto L_8087CCA;
    case 0x8087CCCu: goto L_8087CCC;
    case 0x8087CCEu: goto L_8087CCE;
    case 0x8087CD0u: goto L_8087CD0;
    case 0x8087CD2u: goto L_8087CD2;
    case 0x8087CD4u: goto L_8087CD4;
    case 0x8087CD6u: goto L_8087CD6;
    case 0x8087CD8u: goto L_8087CD8;
    case 0x8087CDAu: goto L_8087CDA;
    case 0x8087CDCu: goto L_8087CDC;
    case 0x8087CDEu: goto L_8087CDE;
    case 0x8087CE0u: goto L_8087CE0;
    case 0x8087CE2u: goto L_8087CE2;
    case 0x8087CE4u: goto L_8087CE4;
    case 0x8087CE6u: goto L_8087CE6;
    case 0x8087CE8u: goto L_8087CE8;
    case 0x8087CEAu: goto L_8087CEA;
    case 0x8087CECu: goto L_8087CEC;
    case 0x8087CEEu: goto L_8087CEE;
    case 0x8087CF0u: goto L_8087CF0;
    case 0x8087CF2u: goto L_8087CF2;
    case 0x8087CF4u: goto L_8087CF4;
    case 0x8087CF6u: goto L_8087CF6;
    case 0x8087CF8u: goto L_8087CF8;
    case 0x8087CFAu: goto L_8087CFA;
    case 0x8087CFCu: goto L_8087CFC;
    case 0x8087CFEu: goto L_8087CFE;
    case 0x8087D00u: goto L_8087D00;
    case 0x8087D02u: goto L_8087D02;
    case 0x8087D04u: goto L_8087D04;
    case 0x8087D06u: goto L_8087D06;
    case 0x8087D08u: goto L_8087D08;
    case 0x8087D0Au: goto L_8087D0A;
    case 0x8087D0Cu: goto L_8087D0C;
    case 0x8087D0Eu: goto L_8087D0E;
    case 0x8087D10u: goto L_8087D10;
    case 0x8087D12u: goto L_8087D12;
    case 0x8087D14u: goto L_8087D14;
    case 0x8087D16u: goto L_8087D16;
    case 0x8087D18u: goto L_8087D18;
    case 0x8087D1Au: goto L_8087D1A;
    case 0x8087D1Cu: goto L_8087D1C;
    case 0x8087D1Eu: goto L_8087D1E;
    case 0x8087D20u: goto L_8087D20;
    case 0x8087D22u: goto L_8087D22;
    case 0x8087D24u: goto L_8087D24;
    case 0x8087D26u: goto L_8087D26;
    default: goto bad;
    }
L_8087CBC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8087CBE: cyc -= 2; r7 = r8_;
L_8087CC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8087CC2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8087CC4: cyc -= 2; r4 = 0x7Fu; NZ(r4);
L_8087CC6: cyc -= 2; r14 = 0x8000CCAu;
L_8087CC8: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8087CCBu; pc = t & ~1u; goto out; }
L_8087CCA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8087CCC: cyc -= 2; r5 &= r4; NZ(r5);
L_8087CCE: cyc -= 2; CMP(r5, 0x63u);
L_8087CD0: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8087CC6u; goto out; } goto L_8087CC6; }
L_8087CD2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087CD4: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8087CD6: cyc -= 2; r0 = rd8(r0 + 0);
L_8087CD8: cyc -= 2; SUBS(r0, 0u, r0);
L_8087CDA: cyc -= 2; r14 = 0x8053CDEu;
L_8087CDC: cyc -= 2; { u32 t = r14 + 378; r14 = 0x8087CDFu; pc = t & ~1u; goto out; }
L_8087CDE: cyc -= 2; r14 = 0x8000CE2u;
L_8087CE0: cyc -= 2; { u32 t = r14 + 438; r14 = 0x8087CE3u; pc = t & ~1u; goto out; }
L_8087CE2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8087CE4: cyc -= 2; r1 &= r0; NZ(r1);
L_8087CE6: cyc -= 2; ADDS(r4, r1, 0x1u);
L_8087CE8: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8087CEA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087CEC: cyc -= 2; r14 = 0x8087CF0u;
L_8087CEE: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8087CF1u; pc = t & ~1u; goto out; }
L_8087CF0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087CF2: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8087CF4: cyc -= 2; r0 = rd8(r0 + 0);
L_8087CF6: cyc -= 2; CMP(r5, r0);
L_8087CF8: cyc -= 2; if (fc) { pc = 0x8087D34u; goto out; }
L_8087CFA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8087CFC: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_8087CFE: cyc -= 2; ADDS(r0, r0, r6);
L_8087D00: cyc -= 2; r8_ = r0;
L_8087D02: cyc -= 2; CMP(r5, 0x0u);
L_8087D04: cyc -= 2; if (!fz) { pc = 0x8087D72u; goto out; }
L_8087D06: cyc -= 2; CMP(r4, 0x88u);
L_8087D08: cyc -= 2; if (!fc || fz) goto L_8087D0C;
L_8087D0A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087D0C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087D0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087D10: cyc -= 2; r14 = 0x8086D14u;
L_8087D12: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8087D15u; pc = t & ~1u; goto out; }
L_8087D14: cyc -= 2; CMP(r0, 0x0u);
L_8087D16: cyc -= 2; if (fz) { pc = 0x8087D2Cu; goto out; }
L_8087D18: cyc -= 2; r0 = 0x2002B0Eu;
L_8087D1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087D1C: cyc -= 2; r14 = 0x801CD20u;
L_8087D1E: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8087D21u; pc = t & ~1u; goto out; }
L_8087D20: cyc -= 2; CMP(r0, 0x0u);
L_8087D22: cyc -= 2; if (!fz) { pc = 0x8087D2Cu; goto out; }
L_8087D24: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8087D26: cyc -= 2; { pc = 0x8087D2Eu; goto out; }
    pc = 0x8087D28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7307(void)
{
    REGS();
    switch (pc) {
    case 0x8087D2Cu: goto L_8087D2C;
    case 0x8087D2Eu: goto L_8087D2E;
    case 0x8087D30u: goto L_8087D30;
    case 0x8087D32u: goto L_8087D32;
    case 0x8087D34u: goto L_8087D34;
    case 0x8087D36u: goto L_8087D36;
    case 0x8087D38u: goto L_8087D38;
    case 0x8087D3Au: goto L_8087D3A;
    case 0x8087D3Cu: goto L_8087D3C;
    case 0x8087D3Eu: goto L_8087D3E;
    case 0x8087D40u: goto L_8087D40;
    case 0x8087D42u: goto L_8087D42;
    case 0x8087D44u: goto L_8087D44;
    case 0x8087D46u: goto L_8087D46;
    case 0x8087D48u: goto L_8087D48;
    case 0x8087D4Au: goto L_8087D4A;
    case 0x8087D4Cu: goto L_8087D4C;
    case 0x8087D4Eu: goto L_8087D4E;
    case 0x8087D50u: goto L_8087D50;
    case 0x8087D52u: goto L_8087D52;
    case 0x8087D54u: goto L_8087D54;
    case 0x8087D56u: goto L_8087D56;
    case 0x8087D58u: goto L_8087D58;
    case 0x8087D5Au: goto L_8087D5A;
    case 0x8087D5Cu: goto L_8087D5C;
    case 0x8087D5Eu: goto L_8087D5E;
    case 0x8087D60u: goto L_8087D60;
    default: goto bad;
    }
L_8087D2C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8087D2E: cyc -= 2; CMP(r7, r4);
L_8087D30: cyc -= 2; if (!fz) { pc = 0x8087D02u; goto out; }
L_8087D32: cyc -= 2; { pc = 0x8087D6Eu; goto out; }
L_8087D34: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8087D36: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_8087D38: cyc -= 2; ADDS(r0, r0, r6);
L_8087D3A: cyc -= 2; r8_ = r0;
L_8087D3C: cyc -= 2; CMP(r5, 0x0u);
L_8087D3E: cyc -= 2; if (fz) { pc = 0x8087DA4u; goto out; }
L_8087D40: cyc -= 2; CMP(r4, 0x88u);
L_8087D42: cyc -= 2; if (!fc || fz) goto L_8087D46;
L_8087D44: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087D46: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087D48: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087D4A: cyc -= 2; r14 = 0x8086D4Eu;
L_8087D4C: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x8087D4Fu; pc = t & ~1u; goto out; }
L_8087D4E: cyc -= 2; CMP(r0, 0x0u);
L_8087D50: cyc -= 2; if (fz) { pc = 0x8087D68u; goto out; }
L_8087D52: cyc -= 2; r0 = 0x2002B0Eu;
L_8087D54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087D56: cyc -= 2; r14 = 0x801CD5Au;
L_8087D58: cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8087D5Bu; pc = t & ~1u; goto out; }
L_8087D5A: cyc -= 2; CMP(r0, 0x0u);
L_8087D5C: cyc -= 2; if (fz) { pc = 0x8087D68u; goto out; }
L_8087D5E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8087D60: cyc -= 2; { pc = 0x8087D6Au; goto out; }
    pc = 0x8087D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7308(void)
{
    REGS();
    switch (pc) {
    case 0x8087D68u: goto L_8087D68;
    case 0x8087D6Au: goto L_8087D6A;
    case 0x8087D6Cu: goto L_8087D6C;
    case 0x8087D6Eu: goto L_8087D6E;
    case 0x8087D70u: goto L_8087D70;
    case 0x8087D72u: goto L_8087D72;
    case 0x8087D74u: goto L_8087D74;
    case 0x8087D76u: goto L_8087D76;
    case 0x8087D78u: goto L_8087D78;
    case 0x8087D7Au: goto L_8087D7A;
    case 0x8087D7Cu: goto L_8087D7C;
    case 0x8087D7Eu: goto L_8087D7E;
    case 0x8087D80u: goto L_8087D80;
    case 0x8087D82u: goto L_8087D82;
    case 0x8087D84u: goto L_8087D84;
    case 0x8087D86u: goto L_8087D86;
    case 0x8087D88u: goto L_8087D88;
    case 0x8087D8Au: goto L_8087D8A;
    case 0x8087D8Cu: goto L_8087D8C;
    case 0x8087D8Eu: goto L_8087D8E;
    case 0x8087D90u: goto L_8087D90;
    default: goto bad;
    }
L_8087D68: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8087D6A: cyc -= 2; CMP(r7, r4);
L_8087D6C: cyc -= 2; if (!fz) { pc = 0x8087D3Cu; goto out; }
L_8087D6E: cyc -= 2; CMP(r5, 0x0u);
L_8087D70: cyc -= 2; if (fz) { pc = 0x8087DA4u; goto out; }
L_8087D72: cyc -= 2; r0 = 0x2002A40u;
L_8087D74: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087D76: cyc -= 2; r1 = rd8(r0 + 0);
L_8087D78: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8087D7A: cyc -= 2; w8(r0 + 0, r1);
L_8087D7C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087D7E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8087D80: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8087D82: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8087D84: cyc -= 2; r0 = rd8(r0 + 0);
L_8087D86: cyc -= 2; CMP(r1, r0);
L_8087D88: cyc -= 2; if (fz) { pc = 0x8087D98u; goto out; }
L_8087D8A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087D8C: cyc -= 2; r14 = 0x807BD90u;
L_8087D8E: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8087D91u; pc = t & ~1u; goto out; }
L_8087D90: cyc -= 2; { pc = 0x8087DA4u; goto out; }
    pc = 0x8087D92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7309(void)
{
    REGS();
    switch (pc) {
    case 0x8087D98u: goto L_8087D98;
    case 0x8087D9Au: goto L_8087D9A;
    case 0x8087D9Cu: goto L_8087D9C;
    case 0x8087D9Eu: goto L_8087D9E;
    case 0x8087DA0u: goto L_8087DA0;
    case 0x8087DA2u: goto L_8087DA2;
    case 0x8087DA4u: goto L_8087DA4;
    case 0x8087DA6u: goto L_8087DA6;
    case 0x8087DA8u: goto L_8087DA8;
    case 0x8087DAAu: goto L_8087DAA;
    case 0x8087DACu: goto L_8087DAC;
    case 0x8087DAEu: goto L_8087DAE;
    case 0x8087DB0u: goto L_8087DB0;
    case 0x8087DB2u: goto L_8087DB2;
    case 0x8087DB4u: goto L_8087DB4;
    case 0x8087DB6u: goto L_8087DB6;
    case 0x8087DB8u: goto L_8087DB8;
    case 0x8087DBAu: goto L_8087DBA;
    case 0x8087DBCu: goto L_8087DBC;
    case 0x8087DBEu: goto L_8087DBE;
    case 0x8087DC0u: goto L_8087DC0;
    case 0x8087DC2u: goto L_8087DC2;
    case 0x8087DC4u: goto L_8087DC4;
    case 0x8087DC6u: goto L_8087DC6;
    case 0x8087DC8u: goto L_8087DC8;
    case 0x8087DCAu: goto L_8087DCA;
    case 0x8087DCCu: goto L_8087DCC;
    default: goto bad;
    }
L_8087D98: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8087D9A: cyc -= 2; r14 = 0x807BD9Eu;
L_8087D9C: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8087D9Fu; pc = t & ~1u; goto out; }
L_8087D9E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8087DA0: cyc -= 2; r14 = 0x807BDA4u;
L_8087DA2: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8087DA5u; pc = t & ~1u; goto out; }
L_8087DA4: cyc -= 2; r0 = r8_;
L_8087DA6: cyc -= 2; w8(r0 + 0, r4);
L_8087DA8: cyc -= 2; r0 = ldr32(r6 + 80);
L_8087DAA: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8087DAC: cyc -= 2; w8(r0 + 0, r4);
L_8087DAE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8087DB0: cyc -= 2; r8_ = r3;
L_8087DB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8087DB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087DB6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8087DB8: cyc -= 2; r0 = 0x2002A40u;
L_8087DBA: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087DBC: cyc -= 2; r0 = rd8(r0 + 0);
L_8087DBE: cyc -= 2; CMP(r0, 0x31u);
L_8087DC0: cyc -= 2; if (fc && !fz) { pc = 0x8087DD4u; goto out; }
L_8087DC2: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8087DC4: cyc -= 2; r0 = rd8(r1 + 0);
L_8087DC6: cyc -= 2; CMP(r0, 0xEu);
L_8087DC8: cyc -= 2; if (fc && !fz) { pc = 0x8087E00u; goto out; }
L_8087DCA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8087DCC: cyc -= 2; { pc = 0x8087DFEu; goto out; }
    pc = 0x8087DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7310(void)
{
    REGS();
    switch (pc) {
    case 0x8087DD4u: goto L_8087DD4;
    case 0x8087DD6u: goto L_8087DD6;
    case 0x8087DD8u: goto L_8087DD8;
    case 0x8087DDAu: goto L_8087DDA;
    case 0x8087DDCu: goto L_8087DDC;
    case 0x8087DDEu: goto L_8087DDE;
    case 0x8087DE0u: goto L_8087DE0;
    case 0x8087DE2u: goto L_8087DE2;
    case 0x8087DE4u: goto L_8087DE4;
    case 0x8087DE6u: goto L_8087DE6;
    case 0x8087DE8u: goto L_8087DE8;
    case 0x8087DEAu: goto L_8087DEA;
    case 0x8087DECu: goto L_8087DEC;
    case 0x8087DEEu: goto L_8087DEE;
    case 0x8087DF0u: goto L_8087DF0;
    case 0x8087DF2u: goto L_8087DF2;
    case 0x8087DF4u: goto L_8087DF4;
    case 0x8087DF6u: goto L_8087DF6;
    case 0x8087DF8u: goto L_8087DF8;
    case 0x8087DFAu: goto L_8087DFA;
    case 0x8087DFCu: goto L_8087DFC;
    case 0x8087DFEu: goto L_8087DFE;
    case 0x8087E00u: goto L_8087E00;
    default: goto bad;
    }
L_8087DD4: cyc -= 2; CMP(r0, 0x4Fu);
L_8087DD6: cyc -= 2; if (fc && !fz) goto L_8087DE4;
L_8087DD8: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8087DDA: cyc -= 2; r0 = rd8(r1 + 0);
L_8087DDC: cyc -= 2; CMP(r0, 0xBu);
L_8087DDE: cyc -= 2; if (fc && !fz) goto L_8087E00;
L_8087DE0: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8087DE2: cyc -= 2; goto L_8087DFE;
L_8087DE4: cyc -= 2; CMP(r0, 0x6Du);
L_8087DE6: cyc -= 2; if (fc && !fz) goto L_8087DF4;
L_8087DE8: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8087DEA: cyc -= 2; r0 = rd8(r1 + 0);
L_8087DEC: cyc -= 2; CMP(r0, 0x8u);
L_8087DEE: cyc -= 2; if (fc && !fz) goto L_8087E00;
L_8087DF0: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8087DF2: cyc -= 2; goto L_8087DFE;
L_8087DF4: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8087DF6: cyc -= 2; r0 = rd8(r1 + 0);
L_8087DF8: cyc -= 2; CMP(r0, 0x5u);
L_8087DFA: cyc -= 2; if (fc && !fz) goto L_8087E00;
L_8087DFC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8087DFE: cyc -= 2; w8(r1 + 0, r0);
L_8087E00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7311(void)
{
    REGS();
    switch (pc) {
    case 0x8087E04u: goto L_8087E04;
    case 0x8087E06u: goto L_8087E06;
    case 0x8087E08u: goto L_8087E08;
    case 0x8087E0Au: goto L_8087E0A;
    case 0x8087E0Cu: goto L_8087E0C;
    case 0x8087E0Eu: goto L_8087E0E;
    case 0x8087E10u: goto L_8087E10;
    case 0x8087E12u: goto L_8087E12;
    case 0x8087E14u: goto L_8087E14;
    case 0x8087E16u: goto L_8087E16;
    case 0x8087E18u: goto L_8087E18;
    case 0x8087E1Au: goto L_8087E1A;
    case 0x8087E1Cu: goto L_8087E1C;
    case 0x8087E1Eu: goto L_8087E1E;
    case 0x8087E20u: goto L_8087E20;
    default: goto bad;
    }
L_8087E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8087E06: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8087E08: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8087E0A: cyc -= 2; r14 = 0x807BE0Eu;
L_8087E0C: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x8087E0Fu; pc = t & ~1u; goto out; }
L_8087E0E: cyc -= 2; CMP(r0, 0x0u);
L_8087E10: cyc -= 2; if (!fz) { pc = 0x8087E30u; goto out; }
L_8087E12: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087E14: cyc -= 2; r14 = 0x807BE18u;
L_8087E16: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8087E19u; pc = t & ~1u; goto out; }
L_8087E18: cyc -= 2; CMP(r0, 0x0u);
L_8087E1A: cyc -= 2; if (!fz) { pc = 0x8087E28u; goto out; }
L_8087E1C: cyc -= 2; r1 = 0x4322u;
L_8087E1E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087E20: cyc -= 2; { pc = 0x8087E5Eu; goto out; }
    pc = 0x8087E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7312(void)
{
    REGS();
    switch (pc) {
    case 0x8087E28u: goto L_8087E28;
    case 0x8087E2Au: goto L_8087E2A;
    default: goto bad;
    }
L_8087E28: cyc -= 2; r1 = 0x4325u;
L_8087E2A: cyc -= 2; { pc = 0x8087E5Eu; goto out; }
    pc = 0x8087E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7313(void)
{
    REGS();
    switch (pc) {
    case 0x8087E30u: goto L_8087E30;
    case 0x8087E32u: goto L_8087E32;
    case 0x8087E34u: goto L_8087E34;
    case 0x8087E36u: goto L_8087E36;
    case 0x8087E38u: goto L_8087E38;
    case 0x8087E3Au: goto L_8087E3A;
    case 0x8087E3Cu: goto L_8087E3C;
    case 0x8087E3Eu: goto L_8087E3E;
    case 0x8087E40u: goto L_8087E40;
    case 0x8087E42u: goto L_8087E42;
    case 0x8087E44u: goto L_8087E44;
    case 0x8087E46u: goto L_8087E46;
    case 0x8087E48u: goto L_8087E48;
    default: goto bad;
    }
L_8087E30: cyc -= 2; r1 = 0x2002A40u;
L_8087E32: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8087E34: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087E36: cyc -= 2; r0 = rd8(r0 + 0);
L_8087E38: cyc -= 2; CMP(r0, 0x82u);
L_8087E3A: cyc -= 2; if (fz) { pc = 0x8087E54u; goto out; }
L_8087E3C: cyc -= 2; CMP(r0, 0x88u);
L_8087E3E: cyc -= 2; if (!fz) { pc = 0x8087E5Cu; goto out; }
L_8087E40: cyc -= 2; ADDS(r1, r1, 0xB1u);
L_8087E42: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8087E44: cyc -= 2; w8(r1 + 0, r0);
L_8087E46: cyc -= 2; r1 = 0x4329u;
L_8087E48: cyc -= 2; { pc = 0x8087E5Eu; goto out; }
    pc = 0x8087E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7314(void)
{
    REGS();
    switch (pc) {
    case 0x8087E54u: goto L_8087E54;
    case 0x8087E56u: goto L_8087E56;
    case 0x8087E58u: goto L_8087E58;
    case 0x8087E5Au: goto L_8087E5A;
    case 0x8087E5Cu: goto L_8087E5C;
    case 0x8087E5Eu: goto L_8087E5E;
    case 0x8087E60u: goto L_8087E60;
    case 0x8087E62u: goto L_8087E62;
    case 0x8087E64u: goto L_8087E64;
    case 0x8087E66u: goto L_8087E66;
    case 0x8087E68u: goto L_8087E68;
    case 0x8087E6Au: goto L_8087E6A;
    case 0x8087E6Cu: goto L_8087E6C;
    case 0x8087E6Eu: goto L_8087E6E;
    case 0x8087E70u: goto L_8087E70;
    case 0x8087E72u: goto L_8087E72;
    case 0x8087E74u: goto L_8087E74;
    case 0x8087E76u: goto L_8087E76;
    default: goto bad;
    }
L_8087E54: cyc -= 2; r0 = rd8(r1 + 6);
L_8087E56: cyc -= 2; r1 = 0x4328u;
L_8087E58: cyc -= 2; CMP(r0, 0x0u);
L_8087E5A: cyc -= 2; if (fz) goto L_8087E5E;
L_8087E5C: cyc -= 2; r1 = 0x4327u;
L_8087E5E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8087E60: cyc -= 2; r14 = 0x8055E64u;
L_8087E62: cyc -= 2; { u32 t = r14 + 148; r14 = 0x8087E65u; pc = t & ~1u; goto out; }
L_8087E64: cyc -= 2; r1 = 0x2000050u;
L_8087E66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087E68: cyc -= 2; w8(r1 + 6, r0);
L_8087E6A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8087E6C: cyc -= 2; w8(r1 + 7, r0);
L_8087E6E: cyc -= 2; CMP(r4, 0x0u);
L_8087E70: cyc -= 2; if (fz) goto L_8087E76;
L_8087E72: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8087E74: cyc -= 2; w32(r1 + 16, r0);
L_8087E76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087E78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7315(void)
{
    REGS();
    switch (pc) {
    case 0x8087E84u: goto L_8087E84;
    case 0x8087E86u: goto L_8087E86;
    case 0x8087E88u: goto L_8087E88;
    case 0x8087E8Au: goto L_8087E8A;
    case 0x8087E8Cu: goto L_8087E8C;
    case 0x8087E8Eu: goto L_8087E8E;
    case 0x8087E90u: goto L_8087E90;
    case 0x8087E92u: goto L_8087E92;
    case 0x8087E94u: goto L_8087E94;
    case 0x8087E96u: goto L_8087E96;
    default: goto bad;
    }
L_8087E84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087E86: cyc -= 2; r0 = 0x2002A40u;
L_8087E88: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087E8A: cyc -= 2; r0 = rd8(r0 + 0);
L_8087E8C: cyc -= 2; CMP(r0, 0x82u);
L_8087E8E: cyc -= 2; if (fz) { pc = 0x8087EA0u; goto out; }
L_8087E90: cyc -= 2; CMP(r0, 0x88u);
L_8087E92: cyc -= 2; if (!fz) { pc = 0x8087EA8u; goto out; }
L_8087E94: cyc -= 2; r0 = 0x432Fu;
L_8087E96: cyc -= 2; { pc = 0x8087EAAu; goto out; }
    pc = 0x8087E98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7316(void)
{
    REGS();
    switch (pc) {
    case 0x8087EA0u: goto L_8087EA0;
    case 0x8087EA2u: goto L_8087EA2;
    default: goto bad;
    }
L_8087EA0: cyc -= 2; r0 = 0x4314u;
L_8087EA2: cyc -= 2; { pc = 0x8087EAAu; goto out; }
    pc = 0x8087EA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7317(void)
{
    REGS();
    switch (pc) {
    case 0x8087EA8u: goto L_8087EA8;
    case 0x8087EAAu: goto L_8087EAA;
    case 0x8087EACu: goto L_8087EAC;
    case 0x8087EAEu: goto L_8087EAE;
    case 0x8087EB0u: goto L_8087EB0;
    case 0x8087EB2u: goto L_8087EB2;
    case 0x8087EB4u: goto L_8087EB4;
    case 0x8087EB6u: goto L_8087EB6;
    case 0x8087EB8u: goto L_8087EB8;
    default: goto bad;
    }
L_8087EA8: cyc -= 2; r0 = 0x4311u;
L_8087EAA: cyc -= 2; r14 = 0x8055EAEu;
L_8087EAC: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8087EAFu; pc = t & ~1u; goto out; }
L_8087EAE: cyc -= 2; r0 = 0x2000050u;
L_8087EB0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8087EB2: cyc -= 2; w8(r0 + 6, r1);
L_8087EB4: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8087EB6: cyc -= 2; w8(r0 + 7, r1);
L_8087EB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087EBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7318(void)
{
    REGS();
    switch (pc) {
    case 0x8087EC4u: goto L_8087EC4;
    case 0x8087EC6u: goto L_8087EC6;
    case 0x8087EC8u: goto L_8087EC8;
    case 0x8087ECAu: goto L_8087ECA;
    case 0x8087ECCu: goto L_8087ECC;
    case 0x8087ECEu: goto L_8087ECE;
    case 0x8087ED0u: goto L_8087ED0;
    case 0x8087ED2u: goto L_8087ED2;
    case 0x8087ED4u: goto L_8087ED4;
    case 0x8087ED6u: goto L_8087ED6;
    case 0x8087ED8u: goto L_8087ED8;
    case 0x8087EDAu: goto L_8087EDA;
    case 0x8087EDCu: goto L_8087EDC;
    case 0x8087EDEu: goto L_8087EDE;
    case 0x8087EE0u: goto L_8087EE0;
    case 0x8087EE2u: goto L_8087EE2;
    case 0x8087EE4u: goto L_8087EE4;
    default: goto bad;
    }
L_8087EC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087EC6: cyc -= 2; r0 = 0x2002A40u;
L_8087EC8: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_8087ECA: cyc -= 2; r0 = rd8(r0 + 0);
L_8087ECC: cyc -= 2; r1 = 0x4315u;
L_8087ECE: cyc -= 2; CMP(r0, 0x82u);
L_8087ED0: cyc -= 2; if (fz) goto L_8087ED4;
L_8087ED2: cyc -= 2; SUBS(r1, r1, 0x7u);
L_8087ED4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8087ED6: cyc -= 2; r14 = 0x8055EDAu;
L_8087ED8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x8087EDBu; pc = t & ~1u; goto out; }
L_8087EDA: cyc -= 2; r0 = 0x2000050u;
L_8087EDC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8087EDE: cyc -= 2; w8(r0 + 6, r1);
L_8087EE0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8087EE2: cyc -= 2; w8(r0 + 7, r1);
L_8087EE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7319(void)
{
    REGS();
    switch (pc) {
    case 0x8087EF4u: goto L_8087EF4;
    case 0x8087EF6u: goto L_8087EF6;
    case 0x8087EF8u: goto L_8087EF8;
    case 0x8087EFAu: goto L_8087EFA;
    case 0x8087EFCu: goto L_8087EFC;
    case 0x8087EFEu: goto L_8087EFE;
    case 0x8087F00u: goto L_8087F00;
    case 0x8087F02u: goto L_8087F02;
    case 0x8087F04u: goto L_8087F04;
    case 0x8087F06u: goto L_8087F06;
    case 0x8087F08u: goto L_8087F08;
    case 0x8087F0Au: goto L_8087F0A;
    case 0x8087F0Cu: goto L_8087F0C;
    case 0x8087F0Eu: goto L_8087F0E;
    default: goto bad;
    }
L_8087EF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087EF6: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8087EF8: cyc -= 2; r14 = 0x807BEFCu;
L_8087EFA: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8087EFDu; pc = t & ~1u; goto out; }
L_8087EFC: cyc -= 2; CMP(r0, 0x0u);
L_8087EFE: cyc -= 2; if (fz) { pc = 0x8087F14u; goto out; }
L_8087F00: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8087F02: cyc -= 2; r14 = 0x807BF06u;
L_8087F04: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8087F07u; pc = t & ~1u; goto out; }
L_8087F06: cyc -= 2; r1 = 0x430Cu;
L_8087F08: cyc -= 2; CMP(r0, 0x0u);
L_8087F0A: cyc -= 2; if (fz) { pc = 0x8087F16u; goto out; }
L_8087F0C: cyc -= 2; ADDS(r1, r1, 0x7u);
L_8087F0E: cyc -= 2; { pc = 0x8087F16u; goto out; }
    pc = 0x8087F10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7320(void)
{
    REGS();
    switch (pc) {
    case 0x8087F14u: goto L_8087F14;
    case 0x8087F16u: goto L_8087F16;
    case 0x8087F18u: goto L_8087F18;
    case 0x8087F1Au: goto L_8087F1A;
    case 0x8087F1Cu: goto L_8087F1C;
    case 0x8087F1Eu: goto L_8087F1E;
    case 0x8087F20u: goto L_8087F20;
    case 0x8087F22u: goto L_8087F22;
    case 0x8087F24u: goto L_8087F24;
    case 0x8087F26u: goto L_8087F26;
    default: goto bad;
    }
L_8087F14: cyc -= 2; r1 = 0x430Bu;
L_8087F16: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8087F18: cyc -= 2; r14 = 0x8054F1Cu;
L_8087F1A: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x8087F1Du; pc = t & ~1u; goto out; }
L_8087F1C: cyc -= 2; r0 = 0x2000050u;
L_8087F1E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8087F20: cyc -= 2; w8(r0 + 6, r1);
L_8087F22: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8087F24: cyc -= 2; w8(r0 + 7, r1);
L_8087F26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7321(void)
{
    REGS();
    switch (pc) {
    case 0x8087F30u: goto L_8087F30;
    case 0x8087F32u: goto L_8087F32;
    case 0x8087F34u: goto L_8087F34;
    case 0x8087F36u: goto L_8087F36;
    case 0x8087F38u: goto L_8087F38;
    case 0x8087F3Au: goto L_8087F3A;
    case 0x8087F3Cu: goto L_8087F3C;
    case 0x8087F3Eu: goto L_8087F3E;
    case 0x8087F40u: goto L_8087F40;
    case 0x8087F42u: goto L_8087F42;
    case 0x8087F44u: goto L_8087F44;
    case 0x8087F46u: goto L_8087F46;
    case 0x8087F48u: goto L_8087F48;
    case 0x8087F4Au: goto L_8087F4A;
    case 0x8087F4Cu: goto L_8087F4C;
    case 0x8087F4Eu: goto L_8087F4E;
    case 0x8087F50u: goto L_8087F50;
    case 0x8087F52u: goto L_8087F52;
    case 0x8087F54u: goto L_8087F54;
    case 0x8087F56u: goto L_8087F56;
    case 0x8087F58u: goto L_8087F58;
    case 0x8087F5Au: goto L_8087F5A;
    case 0x8087F5Cu: goto L_8087F5C;
    default: goto bad;
    }
L_8087F30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087F32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8087F34: cyc -= 2; r14 = 0x807BF38u;
L_8087F36: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8087F39u; pc = t & ~1u; goto out; }
L_8087F38: cyc -= 2; CMP(r0, 0x0u);
L_8087F3A: cyc -= 2; if (!fz) { pc = 0x8087F68u; goto out; }
L_8087F3C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087F3E: cyc -= 2; r14 = 0x807BF42u;
L_8087F40: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8087F43u; pc = t & ~1u; goto out; }
L_8087F42: cyc -= 2; CMP(r0, 0x0u);
L_8087F44: cyc -= 2; if (!fz) { pc = 0x8087F8Au; goto out; }
L_8087F46: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8087F48: cyc -= 2; r14 = 0x8051F4Cu;
L_8087F4A: cyc -= 2; { u32 t = r14 + 924; r14 = 0x8087F4Du; pc = t & ~1u; goto out; }
L_8087F4C: cyc -= 2; r0 = 0x4326u;
L_8087F4E: cyc -= 2; r14 = 0x8054F52u;
L_8087F50: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8087F53u; pc = t & ~1u; goto out; }
L_8087F52: cyc -= 2; r1 = 0x2000050u;
L_8087F54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087F56: cyc -= 2; w8(r1 + 6, r0);
L_8087F58: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8087F5A: cyc -= 2; w8(r1 + 7, r0);
L_8087F5C: cyc -= 2; { pc = 0x8087F8Au; goto out; }
    pc = 0x8087F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7322(void)
{
    REGS();
    switch (pc) {
    case 0x8087F68u: goto L_8087F68;
    case 0x8087F6Au: goto L_8087F6A;
    case 0x8087F6Cu: goto L_8087F6C;
    case 0x8087F6Eu: goto L_8087F6E;
    case 0x8087F70u: goto L_8087F70;
    case 0x8087F72u: goto L_8087F72;
    case 0x8087F74u: goto L_8087F74;
    case 0x8087F76u: goto L_8087F76;
    case 0x8087F78u: goto L_8087F78;
    case 0x8087F7Au: goto L_8087F7A;
    case 0x8087F7Cu: goto L_8087F7C;
    case 0x8087F7Eu: goto L_8087F7E;
    case 0x8087F80u: goto L_8087F80;
    case 0x8087F82u: goto L_8087F82;
    case 0x8087F84u: goto L_8087F84;
    case 0x8087F86u: goto L_8087F86;
    case 0x8087F88u: goto L_8087F88;
    case 0x8087F8Au: goto L_8087F8A;
    case 0x8087F8Cu: goto L_8087F8C;
    case 0x8087F8Eu: goto L_8087F8E;
    case 0x8087F90u: goto L_8087F90;
    case 0x8087F92u: goto L_8087F92;
    case 0x8087F94u: goto L_8087F94;
    case 0x8087F96u: goto L_8087F96;
    default: goto bad;
    }
L_8087F68: cyc -= 2; r1 = 0x2002A40u;
L_8087F6A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8087F6C: cyc -= 2; ADDS(r0, r0, 0xB1u);
L_8087F6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8087F70: cyc -= 2; CMP(r0, 0x0u);
L_8087F72: cyc -= 2; if (fz) goto L_8087F8A;
L_8087F74: cyc -= 2; ADDS(r1, r1, 0xBBu);
L_8087F76: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8087F78: cyc -= 2; w8(r1 + 0, r0);
L_8087F7A: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_8087F7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8087F7E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8087F80: cyc -= 2; r14 = 0x80A6F84u;
L_8087F82: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x8087F85u; pc = t & ~1u; goto out; }
L_8087F84: cyc -= 2; r0 = 0x59u; NZ(r0);
L_8087F86: cyc -= 2; r14 = 0x807BF8Au;
L_8087F88: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x8087F8Bu; pc = t & ~1u; goto out; }
L_8087F8A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8087F8C: cyc -= 2; r14 = 0x807BF90u;
L_8087F8E: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8087F91u; pc = t & ~1u; goto out; }
L_8087F90: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087F92: cyc -= 2; r14 = 0x807BF96u;
L_8087F94: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8087F97u; pc = t & ~1u; goto out; }
L_8087F96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087F98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7323(void)
{
    REGS();
    switch (pc) {
    case 0x8087F9Cu: goto L_8087F9C;
    case 0x8087F9Eu: goto L_8087F9E;
    case 0x8087FA0u: goto L_8087FA0;
    case 0x8087FA2u: goto L_8087FA2;
    case 0x8087FA4u: goto L_8087FA4;
    case 0x8087FA6u: goto L_8087FA6;
    case 0x8087FA8u: goto L_8087FA8;
    case 0x8087FAAu: goto L_8087FAA;
    case 0x8087FACu: goto L_8087FAC;
    default: goto bad;
    }
L_8087F9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8087F9E: cyc -= 2; r2 = 0x8120268u;
L_8087FA0: cyc -= 2; r1 = rd8(r0 + 12);
L_8087FA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8087FA4: cyc -= 2; ADDS(r1, r1, r2);
L_8087FA6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8087FA8: cyc -= 2; r14 = 0x7FFFFACu;
L_8087FAA: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8087FADu; pc = t & ~1u; goto out; }
L_8087FAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087FAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7324(void)
{
    REGS();
    switch (pc) {
    case 0x8087FB4u: goto L_8087FB4;
    case 0x8087FB6u: goto L_8087FB6;
    case 0x8087FB8u: goto L_8087FB8;
    case 0x8087FBAu: goto L_8087FBA;
    case 0x8087FBCu: goto L_8087FBC;
    case 0x8087FBEu: goto L_8087FBE;
    case 0x8087FC0u: goto L_8087FC0;
    case 0x8087FC2u: goto L_8087FC2;
    case 0x8087FC4u: goto L_8087FC4;
    case 0x8087FC6u: goto L_8087FC6;
    case 0x8087FC8u: goto L_8087FC8;
    case 0x8087FCAu: goto L_8087FCA;
    case 0x8087FCCu: goto L_8087FCC;
    case 0x8087FCEu: goto L_8087FCE;
    case 0x8087FD0u: goto L_8087FD0;
    case 0x8087FD2u: goto L_8087FD2;
    case 0x8087FD4u: goto L_8087FD4;
    case 0x8087FD6u: goto L_8087FD6;
    case 0x8087FD8u: goto L_8087FD8;
    case 0x8087FDAu: goto L_8087FDA;
    case 0x8087FDCu: goto L_8087FDC;
    case 0x8087FDEu: goto L_8087FDE;
    case 0x8087FE0u: goto L_8087FE0;
    case 0x8087FE2u: goto L_8087FE2;
    case 0x8087FE4u: goto L_8087FE4;
    case 0x8087FE6u: goto L_8087FE6;
    case 0x8087FE8u: goto L_8087FE8;
    case 0x8087FEAu: goto L_8087FEA;
    case 0x8087FECu: goto L_8087FEC;
    case 0x8087FEEu: goto L_8087FEE;
    case 0x8087FF0u: goto L_8087FF0;
    case 0x8087FF2u: goto L_8087FF2;
    case 0x8087FF4u: goto L_8087FF4;
    case 0x8087FF6u: goto L_8087FF6;
    case 0x8087FF8u: goto L_8087FF8;
    case 0x8087FFAu: goto L_8087FFA;
    case 0x8087FFCu: goto L_8087FFC;
    case 0x8087FFEu: goto L_8087FFE;
    case 0x8088000u: goto L_8088000;
    case 0x8088002u: goto L_8088002;
    case 0x8088004u: goto L_8088004;
    case 0x8088006u: goto L_8088006;
    case 0x8088008u: goto L_8088008;
    case 0x808800Au: goto L_808800A;
    case 0x808800Cu: goto L_808800C;
    case 0x808800Eu: goto L_808800E;
    default: goto bad;
    }
L_8087FB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8087FB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8087FB8: cyc -= 2; r1 = rd8(r4 + 10);
L_8087FBA: cyc -= 2; r6 = 0x3u; NZ(r6);
L_8087FBC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8087FBE: cyc -= 2; r0 &= r1; NZ(r0);
L_8087FC0: cyc -= 2; w8(r4 + 20, r0);
L_8087FC2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8087FC4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8087FC6: cyc -= 2; r1 = rd8(r2 + 0);
L_8087FC8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8087FCA: cyc -= 2; SUBS(r0, 0u, r0);
L_8087FCC: cyc -= 2; r0 &= r1; NZ(r0);
L_8087FCE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8087FD0: cyc -= 2; r0 |= r1; NZ(r0);
L_8087FD2: cyc -= 2; w8(r2 + 0, r0);
L_8087FD4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8087FD6: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8087FD8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8087FDA: cyc -= 2; w8(r1 + 0, r0);
L_8087FDC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8087FDE: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8087FE0: cyc -= 2; w8(r1 + 0, r0);
L_8087FE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087FE4: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8087FE6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8087FE8: cyc -= 2; w8(r0 + 0, r5);
L_8087FEA: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8087FEC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8087FEE: cyc -= 2; w8(r1 + 0, r0);
L_8087FF0: cyc -= 2; r0 = 0x80FC6ACu;
L_8087FF2: cyc -= 2; w32(r4 + 72, r0);
L_8087FF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8087FF6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8087FF8: cyc -= 2; r0 = ldr16(r0 + 0);
L_8087FFA: cyc -= 2; r14 = 0x807BFFEu;
L_8087FFC: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8087FFFu; pc = t & ~1u; goto out; }
L_8087FFE: cyc -= 2; CMP(r0, 0x0u);
L_8088000: cyc -= 2; if (fz) { pc = 0x8088014u; goto out; }
L_8088002: cyc -= 2; w8(r4 + 12, r6);
L_8088004: cyc -= 2; r1 = rd8(r4 + 20);
L_8088006: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8088008: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808800A: cyc -= 2; r14 = 0x800400Eu;
L_808800C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x808800Fu; pc = t & ~1u; goto out; }
L_808800E: cyc -= 2; { pc = 0x8088026u; goto out; }
    pc = 0x8088010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7325(void)
{
    REGS();
    switch (pc) {
    case 0x8088014u: goto L_8088014;
    case 0x8088016u: goto L_8088016;
    case 0x8088018u: goto L_8088018;
    case 0x808801Au: goto L_808801A;
    case 0x808801Cu: goto L_808801C;
    case 0x808801Eu: goto L_808801E;
    case 0x8088020u: goto L_8088020;
    case 0x8088022u: goto L_8088022;
    case 0x8088024u: goto L_8088024;
    case 0x8088026u: goto L_8088026;
    case 0x8088028u: goto L_8088028;
    case 0x808802Au: goto L_808802A;
    case 0x808802Cu: goto L_808802C;
    case 0x808802Eu: goto L_808802E;
    case 0x8088030u: goto L_8088030;
    case 0x8088032u: goto L_8088032;
    case 0x8088034u: goto L_8088034;
    case 0x8088036u: goto L_8088036;
    case 0x8088038u: goto L_8088038;
    case 0x808803Au: goto L_808803A;
    case 0x808803Cu: goto L_808803C;
    case 0x808803Eu: goto L_808803E;
    case 0x8088040u: goto L_8088040;
    case 0x8088042u: goto L_8088042;
    case 0x8088044u: goto L_8088044;
    case 0x8088046u: goto L_8088046;
    case 0x8088048u: goto L_8088048;
    case 0x808804Au: goto L_808804A;
    case 0x808804Cu: goto L_808804C;
    case 0x808804Eu: goto L_808804E;
    case 0x8088050u: goto L_8088050;
    case 0x8088052u: goto L_8088052;
    case 0x8088054u: goto L_8088054;
    case 0x8088056u: goto L_8088056;
    case 0x8088058u: goto L_8088058;
    case 0x808805Au: goto L_808805A;
    case 0x808805Cu: goto L_808805C;
    case 0x808805Eu: goto L_808805E;
    case 0x8088060u: goto L_8088060;
    case 0x8088062u: goto L_8088062;
    case 0x8088064u: goto L_8088064;
    case 0x8088066u: goto L_8088066;
    case 0x8088068u: goto L_8088068;
    case 0x808806Au: goto L_808806A;
    default: goto bad;
    }
L_8088014: cyc -= 2; w8(r4 + 12, r5);
L_8088016: cyc -= 2; r0 = rd8(r4 + 16);
L_8088018: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808801A: cyc -= 2; r0 |= r1; NZ(r0);
L_808801C: cyc -= 2; w8(r4 + 16, r0);
L_808801E: cyc -= 2; r1 = rd8(r4 + 20);
L_8088020: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088022: cyc -= 2; r14 = 0x8004026u;
L_8088024: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8088027u; pc = t & ~1u; goto out; }
L_8088026: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088028: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808802A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808802C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808802E: cyc -= 2; r0 = rd8(r0 + 0);
L_8088030: cyc -= 2; CMP(r0, 0x95u);
L_8088032: cyc -= 2; if (fz) goto L_8088038;
L_8088034: cyc -= 2; CMP(r0, 0x8Eu);
L_8088036: cyc -= 2; if (!fz) goto L_808806A;
L_8088038: cyc -= 2; r0 = ldr32(r4 + 76);
L_808803A: cyc -= 2; r1 = rd8(r0 + 21);
L_808803C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_808803E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8088040: cyc -= 2; r1 &= r0; NZ(r1);
L_8088042: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_8088044: cyc -= 2; r2 = rd8(r4 + 20);
L_8088046: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8088048: cyc -= 2; r0 &= r2; NZ(r0);
L_808804A: cyc -= 2; CMP(r1, r0);
L_808804C: cyc -= 2; if (!fz) goto L_808806A;
L_808804E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8088050: cyc -= 2; w8(r4 + 12, r0);
L_8088052: cyc -= 2; r1 = rd8(r4 + 16);
L_8088054: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8088056: cyc -= 2; r0 &= r1; NZ(r0);
L_8088058: cyc -= 2; w8(r4 + 16, r0);
L_808805A: cyc -= 2; r0 = 0x111u;
L_808805C: cyc -= 2; r14 = 0x8004060u;
L_808805E: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x8088061u; pc = t & ~1u; goto out; }
L_8088060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088062: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8088064: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088066: cyc -= 2; r14 = 0x807C06Au;
L_8088068: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x808806Bu; pc = t & ~1u; goto out; }
L_808806A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808806Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7326(void)
{
    REGS();
    switch (pc) {
    case 0x8088070u: goto L_8088070;
    case 0x8088072u: goto L_8088072;
    case 0x8088074u: goto L_8088074;
    case 0x8088076u: goto L_8088076;
    case 0x8088078u: goto L_8088078;
    case 0x808807Au: goto L_808807A;
    case 0x808807Cu: goto L_808807C;
    case 0x808807Eu: goto L_808807E;
    case 0x8088080u: goto L_8088080;
    case 0x8088082u: goto L_8088082;
    case 0x8088084u: goto L_8088084;
    case 0x8088086u: goto L_8088086;
    case 0x8088088u: goto L_8088088;
    case 0x808808Au: goto L_808808A;
    case 0x808808Cu: goto L_808808C;
    case 0x808808Eu: goto L_808808E;
    case 0x8088090u: goto L_8088090;
    case 0x8088092u: goto L_8088092;
    case 0x8088094u: goto L_8088094;
    case 0x8088096u: goto L_8088096;
    case 0x8088098u: goto L_8088098;
    case 0x808809Au: goto L_808809A;
    case 0x808809Cu: goto L_808809C;
    case 0x808809Eu: goto L_808809E;
    default: goto bad;
    }
L_8088070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088072: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088074: cyc -= 2; r14 = 0x8004078u;
L_8088076: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8088079u; pc = t & ~1u; goto out; }
L_8088078: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808807A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808807C: cyc -= 2; r1 = rd8(r0 + 0);
L_808807E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8088080: cyc -= 2; r0 &= r1; NZ(r0);
L_8088082: cyc -= 2; CMP(r0, 0x0u);
L_8088084: cyc -= 2; if (fz) goto L_808809E;
L_8088086: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8088088: cyc -= 2; w8(r4 + 12, r0);
L_808808A: cyc -= 2; r0 = rd8(r4 + 14);
L_808808C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808808E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088090: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8088092: cyc -= 2; w16(r1 + 0, r0);
L_8088094: cyc -= 2; r1 = rd8(r4 + 20);
L_8088096: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8088098: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808809A: cyc -= 2; r14 = 0x800409Eu;
L_808809C: cyc -= 2; { u32 t = r14 + 602; r14 = 0x808809Fu; pc = t & ~1u; goto out; }
L_808809E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80880A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7327(void)
{
    REGS();
    switch (pc) {
    case 0x80880A0u: goto L_80880A0;
    case 0x80880A2u: goto L_80880A2;
    case 0x80880A4u: goto L_80880A4;
    case 0x80880A6u: goto L_80880A6;
    case 0x80880A8u: goto L_80880A8;
    case 0x80880AAu: goto L_80880AA;
    case 0x80880ACu: goto L_80880AC;
    case 0x80880AEu: goto L_80880AE;
    case 0x80880B0u: goto L_80880B0;
    case 0x80880B2u: goto L_80880B2;
    case 0x80880B4u: goto L_80880B4;
    case 0x80880B6u: goto L_80880B6;
    case 0x80880B8u: goto L_80880B8;
    case 0x80880BAu: goto L_80880BA;
    case 0x80880BCu: goto L_80880BC;
    case 0x80880BEu: goto L_80880BE;
    case 0x80880C0u: goto L_80880C0;
    case 0x80880C2u: goto L_80880C2;
    case 0x80880C4u: goto L_80880C4;
    case 0x80880C6u: goto L_80880C6;
    case 0x80880C8u: goto L_80880C8;
    case 0x80880CAu: goto L_80880CA;
    case 0x80880CCu: goto L_80880CC;
    case 0x80880CEu: goto L_80880CE;
    case 0x80880D0u: goto L_80880D0;
    case 0x80880D2u: goto L_80880D2;
    case 0x80880D4u: goto L_80880D4;
    case 0x80880D6u: goto L_80880D6;
    case 0x80880D8u: goto L_80880D8;
    case 0x80880DAu: goto L_80880DA;
    case 0x80880DCu: goto L_80880DC;
    case 0x80880DEu: goto L_80880DE;
    case 0x80880E0u: goto L_80880E0;
    case 0x80880E2u: goto L_80880E2;
    case 0x80880E4u: goto L_80880E4;
    case 0x80880E6u: goto L_80880E6;
    default: goto bad;
    }
L_80880A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80880A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80880A4: cyc -= 2; r0 = rd8(r4 + 14);
L_80880A6: cyc -= 2; CMP(r0, 0x0u);
L_80880A8: cyc -= 2; if (fz) goto L_80880E6;
L_80880AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80880AC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80880AE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80880B0: cyc -= 2; ADDS(r2, r2, 0x84u);
L_80880B2: cyc -= 2; r1 = ldr16(r0 + 0);
L_80880B4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80880B6: cyc -= 2; r0 = ldr16(r2 + 0);
L_80880B8: cyc -= 2; CMP(r1, r0);
L_80880BA: cyc -= 2; if (fz) goto L_80880CC;
L_80880BC: cyc -= 2; r0 = ldr16(r2 + 0);
L_80880BE: cyc -= 2; r14 = 0x807C0C2u;
L_80880C0: cyc -= 2; { u32 t = r14 + 1350; r14 = 0x80880C3u; pc = t & ~1u; goto out; }
L_80880C2: cyc -= 2; CMP(r0, 0x0u);
L_80880C4: cyc -= 2; if (fz) goto L_80880CC;
L_80880C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80880C8: cyc -= 2; w8(r4 + 14, r0);
L_80880CA: cyc -= 2; goto L_80880E6;
L_80880CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80880CE: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80880D0: cyc -= 2; r0 = ldr16(r1 + 0);
L_80880D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80880D4: cyc -= 2; w16(r1 + 0, r0);
L_80880D6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80880D8: cyc -= 2; CMP(r0, 0x0u);
L_80880DA: cyc -= 2; if (!fz) goto L_80880E6;
L_80880DC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80880DE: cyc -= 2; w8(r4 + 12, r0);
L_80880E0: cyc -= 2; r0 = ldr16(r5 + 0);
L_80880E2: cyc -= 2; r14 = 0x807C0E6u;
L_80880E4: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x80880E7u; pc = t & ~1u; goto out; }
L_80880E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80880E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7328(void)
{
    REGS();
    switch (pc) {
    case 0x80880E8u: goto L_80880E8;
    case 0x80880EAu: goto L_80880EA;
    case 0x80880ECu: goto L_80880EC;
    case 0x80880EEu: goto L_80880EE;
    case 0x80880F0u: goto L_80880F0;
    case 0x80880F2u: goto L_80880F2;
    case 0x80880F4u: goto L_80880F4;
    case 0x80880F6u: goto L_80880F6;
    case 0x80880F8u: goto L_80880F8;
    case 0x80880FAu: goto L_80880FA;
    case 0x80880FCu: goto L_80880FC;
    case 0x80880FEu: goto L_80880FE;
    case 0x8088100u: goto L_8088100;
    case 0x8088102u: goto L_8088102;
    case 0x8088104u: goto L_8088104;
    case 0x8088106u: goto L_8088106;
    case 0x8088108u: goto L_8088108;
    case 0x808810Au: goto L_808810A;
    case 0x808810Cu: goto L_808810C;
    case 0x808810Eu: goto L_808810E;
    case 0x8088110u: goto L_8088110;
    case 0x8088112u: goto L_8088112;
    case 0x8088114u: goto L_8088114;
    case 0x8088116u: goto L_8088116;
    case 0x8088118u: goto L_8088118;
    case 0x808811Au: goto L_808811A;
    case 0x808811Cu: goto L_808811C;
    case 0x808811Eu: goto L_808811E;
    case 0x8088120u: goto L_8088120;
    case 0x8088122u: goto L_8088122;
    case 0x8088124u: goto L_8088124;
    case 0x8088126u: goto L_8088126;
    case 0x8088128u: goto L_8088128;
    case 0x808812Au: goto L_808812A;
    case 0x808812Cu: goto L_808812C;
    case 0x808812Eu: goto L_808812E;
    case 0x8088130u: goto L_8088130;
    case 0x8088132u: goto L_8088132;
    case 0x8088134u: goto L_8088134;
    case 0x8088136u: goto L_8088136;
    case 0x8088138u: goto L_8088138;
    case 0x808813Au: goto L_808813A;
    case 0x808813Cu: goto L_808813C;
    case 0x808813Eu: goto L_808813E;
    case 0x8088140u: goto L_8088140;
    case 0x8088142u: goto L_8088142;
    case 0x8088144u: goto L_8088144;
    case 0x8088146u: goto L_8088146;
    case 0x8088148u: goto L_8088148;
    default: goto bad;
    }
L_80880E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80880EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80880EC: cyc -= 2; r14 = 0x80040F0u;
L_80880EE: cyc -= 2; { u32 t = r14 + 540; r14 = 0x80880F1u; pc = t & ~1u; goto out; }
L_80880F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80880F2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80880F4: cyc -= 2; r1 = rd8(r0 + 0);
L_80880F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80880F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80880FA: cyc -= 2; CMP(r0, 0x0u);
L_80880FC: cyc -= 2; if (fz) goto L_8088112;
L_80880FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088100: cyc -= 2; w8(r4 + 12, r0);
L_8088102: cyc -= 2; r1 = rd8(r4 + 16);
L_8088104: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8088106: cyc -= 2; r0 |= r1; NZ(r0);
L_8088108: cyc -= 2; w8(r4 + 16, r0);
L_808810A: cyc -= 2; r1 = rd8(r4 + 20);
L_808810C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808810E: cyc -= 2; r14 = 0x8004112u;
L_8088110: cyc -= 2; { u32 t = r14 + 486; r14 = 0x8088113u; pc = t & ~1u; goto out; }
L_8088112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088114: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088116: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088118: cyc -= 2; r0 = rd8(r4 + 15);
L_808811A: cyc -= 2; CMP(r0, 0x0u);
L_808811C: cyc -= 2; if (fz) goto L_8088138;
L_808811E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088120: cyc -= 2; w8(r4 + 15, r0);
L_8088122: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088124: cyc -= 2; CMP(r0, 0x0u);
L_8088126: cyc -= 2; if (!fz) goto L_8088138;
L_8088128: cyc -= 2; r0 = rd8(r4 + 20);
L_808812A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808812C: cyc -= 2; ADDS(r1, r1, 0x72u);
L_808812E: cyc -= 2; w8(r1 + 0, r0);
L_8088130: cyc -= 2; r1 = rd8(r4 + 20);
L_8088132: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088134: cyc -= 2; r14 = 0x8004138u;
L_8088136: cyc -= 2; { u32 t = r14 + 448; r14 = 0x8088139u; pc = t & ~1u; goto out; }
L_8088138: cyc -= 2; r0 = 0x8120328u;
L_808813A: cyc -= 2; r1 = rd8(r4 + 12);
L_808813C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808813E: cyc -= 2; ADDS(r1, r1, r0);
L_8088140: cyc -= 2; r1 = ldr32(r1 + 0);
L_8088142: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088144: cyc -= 2; r14 = 0x8000148u;
L_8088146: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8088149u; pc = t & ~1u; goto out; }
L_8088148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808814Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7329(void)
{
    REGS();
    switch (pc) {
    case 0x8088150u: goto L_8088150;
    case 0x8088152u: goto L_8088152;
    case 0x8088154u: goto L_8088154;
    case 0x8088156u: goto L_8088156;
    case 0x8088158u: goto L_8088158;
    case 0x808815Au: goto L_808815A;
    case 0x808815Cu: goto L_808815C;
    case 0x808815Eu: goto L_808815E;
    case 0x8088160u: goto L_8088160;
    case 0x8088162u: goto L_8088162;
    case 0x8088164u: goto L_8088164;
    case 0x8088166u: goto L_8088166;
    case 0x8088168u: goto L_8088168;
    case 0x808816Au: goto L_808816A;
    case 0x808816Cu: goto L_808816C;
    case 0x808816Eu: goto L_808816E;
    case 0x8088170u: goto L_8088170;
    case 0x8088172u: goto L_8088172;
    case 0x8088174u: goto L_8088174;
    case 0x8088176u: goto L_8088176;
    default: goto bad;
    }
L_8088150: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8088152: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088154: cyc -= 2; w8(r0 + 12, r1);
L_8088156: cyc -= 2; r2 = rd8(r0 + 24);
L_8088158: cyc -= 2; SUBS(r1, r1, 0x5u);
L_808815A: cyc -= 2; r1 &= r2; NZ(r1);
L_808815C: cyc -= 2; r1 |= r3; NZ(r1);
L_808815E: cyc -= 2; w8(r0 + 24, r1);
L_8088160: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8088162: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8088164: cyc -= 2; r1 = rd8(r3 + 0);
L_8088166: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8088168: cyc -= 2; r1 |= r2; NZ(r1);
L_808816A: cyc -= 2; w8(r3 + 0, r1);
L_808816C: cyc -= 2; r1 = 0x80FC718u;
L_808816E: cyc -= 2; w32(r0 + 72, r1);
L_8088170: cyc -= 2; r1 = rd8(r0 + 20);
L_8088172: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8088174: cyc -= 2; w8(r0 + 0, r1);
L_8088176: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8088178u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7330(void)
{
    REGS();
    switch (pc) {
    case 0x808817Cu: goto L_808817C;
    case 0x808817Eu: goto L_808817E;
    case 0x8088180u: goto L_8088180;
    case 0x8088182u: goto L_8088182;
    case 0x8088184u: goto L_8088184;
    case 0x8088186u: goto L_8088186;
    case 0x8088188u: goto L_8088188;
    case 0x808818Au: goto L_808818A;
    case 0x808818Cu: goto L_808818C;
    case 0x808818Eu: goto L_808818E;
    case 0x8088190u: goto L_8088190;
    case 0x8088192u: goto L_8088192;
    case 0x8088194u: goto L_8088194;
    case 0x8088196u: goto L_8088196;
    case 0x8088198u: goto L_8088198;
    case 0x808819Au: goto L_808819A;
    case 0x808819Cu: goto L_808819C;
    case 0x808819Eu: goto L_808819E;
    case 0x80881A0u: goto L_80881A0;
    case 0x80881A2u: goto L_80881A2;
    case 0x80881A4u: goto L_80881A4;
    case 0x80881A6u: goto L_80881A6;
    case 0x80881A8u: goto L_80881A8;
    case 0x80881AAu: goto L_80881AA;
    case 0x80881ACu: goto L_80881AC;
    case 0x80881AEu: goto L_80881AE;
    case 0x80881B0u: goto L_80881B0;
    case 0x80881B2u: goto L_80881B2;
    case 0x80881B4u: goto L_80881B4;
    case 0x80881B6u: goto L_80881B6;
    case 0x80881B8u: goto L_80881B8;
    case 0x80881BAu: goto L_80881BA;
    case 0x80881BCu: goto L_80881BC;
    case 0x80881BEu: goto L_80881BE;
    case 0x80881C0u: goto L_80881C0;
    default: goto bad;
    }
L_808817C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808817E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088180: cyc -= 2; r14 = 0x8088184u;
L_8088182: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8088185u; pc = t & ~1u; goto out; }
L_8088184: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088186: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088188: cyc -= 2; r14 = 0x808818Cu;
L_808818A: cyc -= 2; { u32 t = r14 + 300; r14 = 0x808818Du; pc = t & ~1u; goto out; }
L_808818C: cyc -= 2; ADDS(r4, r4, r0);
L_808818E: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_8088190: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_8088192: cyc -= 2; r1 = rd8(r5 + 10);
L_8088194: cyc -= 2; ADDS(r0, r1, 0x2u);
L_8088196: cyc -= 2; CMP(r0, r4);
L_8088198: cyc -= 2; if (!fz && fn == fv) { pc = 0x80881C8u; goto out; }
L_808819A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808819C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808819E: cyc -= 2; w8(r5 + 12, r0);
L_80881A0: cyc -= 2; w8(r5 + 15, r1);
L_80881A2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80881A4: cyc -= 2; w8(r5 + 20, r0);
L_80881A6: cyc -= 2; w16(r5 + 54, r1);
L_80881A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80881AA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80881AC: cyc -= 2; r14 = 0x80041B0u;
L_80881AE: cyc -= 2; { u32 t = r14 + 328; r14 = 0x80881B1u; pc = t & ~1u; goto out; }
L_80881B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80881B2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80881B4: cyc -= 2; r0 = ldr16(r0 + 0);
L_80881B6: cyc -= 2; r14 = 0x807C1BAu;
L_80881B8: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x80881BBu; pc = t & ~1u; goto out; }
L_80881BA: cyc -= 2; r0 = 0x16Bu;
L_80881BC: cyc -= 2; r14 = 0x80041C0u;
L_80881BE: cyc -= 2; { u32 t = r14 + 864; r14 = 0x80881C1u; pc = t & ~1u; goto out; }
L_80881C0: cyc -= 2; { pc = 0x8088202u; goto out; }
    pc = 0x80881C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7331(void)
{
    REGS();
    switch (pc) {
    case 0x80881C8u: goto L_80881C8;
    case 0x80881CAu: goto L_80881CA;
    case 0x80881CCu: goto L_80881CC;
    case 0x80881CEu: goto L_80881CE;
    case 0x80881D0u: goto L_80881D0;
    case 0x80881D2u: goto L_80881D2;
    case 0x80881D4u: goto L_80881D4;
    case 0x80881D6u: goto L_80881D6;
    case 0x80881D8u: goto L_80881D8;
    case 0x80881DAu: goto L_80881DA;
    case 0x80881DCu: goto L_80881DC;
    case 0x80881DEu: goto L_80881DE;
    case 0x80881E0u: goto L_80881E0;
    case 0x80881E2u: goto L_80881E2;
    case 0x80881E4u: goto L_80881E4;
    case 0x80881E6u: goto L_80881E6;
    case 0x80881E8u: goto L_80881E8;
    case 0x80881EAu: goto L_80881EA;
    case 0x80881ECu: goto L_80881EC;
    case 0x80881EEu: goto L_80881EE;
    case 0x80881F0u: goto L_80881F0;
    case 0x80881F2u: goto L_80881F2;
    case 0x80881F4u: goto L_80881F4;
    case 0x80881F6u: goto L_80881F6;
    case 0x80881F8u: goto L_80881F8;
    case 0x80881FAu: goto L_80881FA;
    case 0x80881FCu: goto L_80881FC;
    case 0x80881FEu: goto L_80881FE;
    case 0x8088200u: goto L_8088200;
    case 0x8088202u: goto L_8088202;
    default: goto bad;
    }
L_80881C8: cyc -= 2; r0 = rd8(r5 + 20);
L_80881CA: cyc -= 2; CMP(r4, r0);
L_80881CC: cyc -= 2; if (!fc || fz) goto L_80881F4;
L_80881CE: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80881D0: cyc -= 2; CMP(r0, r4);
L_80881D2: cyc -= 2; if (!fz) goto L_80881E2;
L_80881D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80881D6: cyc -= 2; w8(r5 + 15, r0);
L_80881D8: cyc -= 2; ADDS(r1, r4, 0x1u);
L_80881DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80881DC: cyc -= 2; r14 = 0x80041E0u;
L_80881DE: cyc -= 2; { u32 t = r14 + 280; r14 = 0x80881E1u; pc = t & ~1u; goto out; }
L_80881E0: cyc -= 2; goto L_80881EA;
L_80881E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80881E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80881E6: cyc -= 2; r14 = 0x80041EAu;
L_80881E8: cyc -= 2; { u32 t = r14 + 270; r14 = 0x80881EBu; pc = t & ~1u; goto out; }
L_80881EA: cyc -= 2; r0 = 0x86u; NZ(r0);
L_80881EC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80881EE: cyc -= 2; r14 = 0x80041F2u;
L_80881F0: cyc -= 2; { u32 t = r14 + 814; r14 = 0x80881F3u; pc = t & ~1u; goto out; }
L_80881F2: cyc -= 2; goto L_8088200;
L_80881F4: cyc -= 2; CMP(r4, r0);
L_80881F6: cyc -= 2; if (fc) goto L_8088200;
L_80881F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80881FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80881FC: cyc -= 2; r14 = 0x8004200u;
L_80881FE: cyc -= 2; { u32 t = r14 + 248; r14 = 0x8088201u; pc = t & ~1u; goto out; }
L_8088200: cyc -= 2; w8(r5 + 20, r4);
L_8088202: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7332(void)
{
    REGS();
    switch (pc) {
    case 0x8088204u: goto L_8088204;
    case 0x8088206u: goto L_8088206;
    case 0x8088208u: goto L_8088208;
    case 0x808820Au: goto L_808820A;
    case 0x808820Cu: goto L_808820C;
    case 0x808820Eu: goto L_808820E;
    case 0x8088210u: goto L_8088210;
    case 0x8088212u: goto L_8088212;
    case 0x8088214u: goto L_8088214;
    case 0x8088216u: goto L_8088216;
    case 0x8088218u: goto L_8088218;
    case 0x808821Au: goto L_808821A;
    case 0x808821Cu: goto L_808821C;
    case 0x808821Eu: goto L_808821E;
    case 0x8088220u: goto L_8088220;
    case 0x8088222u: goto L_8088222;
    case 0x8088224u: goto L_8088224;
    case 0x8088226u: goto L_8088226;
    case 0x8088228u: goto L_8088228;
    case 0x808822Au: goto L_808822A;
    case 0x808822Cu: goto L_808822C;
    case 0x808822Eu: goto L_808822E;
    case 0x8088230u: goto L_8088230;
    case 0x8088232u: goto L_8088232;
    case 0x8088234u: goto L_8088234;
    case 0x8088236u: goto L_8088236;
    case 0x8088238u: goto L_8088238;
    case 0x808823Au: goto L_808823A;
    case 0x808823Cu: goto L_808823C;
    case 0x808823Eu: goto L_808823E;
    case 0x8088240u: goto L_8088240;
    case 0x8088242u: goto L_8088242;
    case 0x8088244u: goto L_8088244;
    default: goto bad;
    }
L_8088204: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8088206: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088208: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808820A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808820C: cyc -= 2; CMP(r0, 0x0u);
L_808820E: cyc -= 2; if (fz) goto L_8088244;
L_8088210: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088212: cyc -= 2; r14 = 0x8088216u;
L_8088214: cyc -= 2; { u32 t = r14 + 50; r14 = 0x8088217u; pc = t & ~1u; goto out; }
L_8088216: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088218: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808821A: cyc -= 2; r14 = 0x808821Eu;
L_808821C: cyc -= 2; { u32 t = r14 + 154; r14 = 0x808821Fu; pc = t & ~1u; goto out; }
L_808821E: cyc -= 2; ADDS(r4, r4, r0);
L_8088220: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_8088222: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_8088224: cyc -= 2; r0 = rd8(r5 + 10);
L_8088226: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8088228: cyc -= 2; CMP(r0, r4);
L_808822A: cyc -= 2; if (fz || fn != fv) goto L_8088244;
L_808822C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808822E: cyc -= 2; w8(r5 + 12, r0);
L_8088230: cyc -= 2; w8(r5 + 20, r4);
L_8088232: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088234: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8088236: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088238: cyc -= 2; r14 = 0x807C23Cu;
L_808823A: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x808823Du; pc = t & ~1u; goto out; }
L_808823C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808823E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088240: cyc -= 2; r14 = 0x8004244u;
L_8088242: cyc -= 2; { u32 t = r14 + 180; r14 = 0x8088245u; pc = t & ~1u; goto out; }
L_8088244: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088246u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7333(void)
{
    REGS();
    switch (pc) {
    case 0x8088248u: goto L_8088248;
    case 0x808824Au: goto L_808824A;
    case 0x808824Cu: goto L_808824C;
    case 0x808824Eu: goto L_808824E;
    case 0x8088250u: goto L_8088250;
    case 0x8088252u: goto L_8088252;
    case 0x8088254u: goto L_8088254;
    case 0x8088256u: goto L_8088256;
    case 0x8088258u: goto L_8088258;
    case 0x808825Au: goto L_808825A;
    case 0x808825Cu: goto L_808825C;
    case 0x808825Eu: goto L_808825E;
    case 0x8088260u: goto L_8088260;
    case 0x8088262u: goto L_8088262;
    case 0x8088264u: goto L_8088264;
    case 0x8088266u: goto L_8088266;
    case 0x8088268u: goto L_8088268;
    case 0x808826Au: goto L_808826A;
    case 0x808826Cu: goto L_808826C;
    case 0x808826Eu: goto L_808826E;
    case 0x8088270u: goto L_8088270;
    case 0x8088272u: goto L_8088272;
    case 0x8088274u: goto L_8088274;
    case 0x8088276u: goto L_8088276;
    case 0x8088278u: goto L_8088278;
    case 0x808827Au: goto L_808827A;
    case 0x808827Cu: goto L_808827C;
    case 0x808827Eu: goto L_808827E;
    case 0x8088280u: goto L_8088280;
    case 0x8088282u: goto L_8088282;
    case 0x8088284u: goto L_8088284;
    case 0x8088286u: goto L_8088286;
    case 0x8088288u: goto L_8088288;
    case 0x808828Au: goto L_808828A;
    case 0x808828Cu: goto L_808828C;
    case 0x808828Eu: goto L_808828E;
    case 0x8088290u: goto L_8088290;
    case 0x8088292u: goto L_8088292;
    case 0x8088294u: goto L_8088294;
    case 0x8088296u: goto L_8088296;
    case 0x8088298u: goto L_8088298;
    case 0x808829Au: goto L_808829A;
    case 0x808829Cu: goto L_808829C;
    case 0x808829Eu: goto L_808829E;
    case 0x80882A0u: goto L_80882A0;
    case 0x80882A2u: goto L_80882A2;
    case 0x80882A4u: goto L_80882A4;
    case 0x80882A6u: goto L_80882A6;
    case 0x80882A8u: goto L_80882A8;
    case 0x80882AAu: goto L_80882AA;
    case 0x80882ACu: goto L_80882AC;
    case 0x80882AEu: goto L_80882AE;
    default: goto bad;
    }
L_8088248: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808824A: cyc -= 2; r7 = r8_;
L_808824C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808824E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8088250: cyc -= 2; r1 = ldr16(r0 + 46);
L_8088252: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8088254: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8088256: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8088258: cyc -= 2; r12 = r1;
L_808825A: cyc -= 2; r1 = ldr16(r0 + 50);
L_808825C: cyc -= 2; SUBS(r1, r1, 0x8u);
L_808825E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8088260: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
L_8088262: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8088264: cyc -= 2; r1 = 0x2034350u;
L_8088266: cyc -= 2; r2 = 0x8120334u;
L_8088268: cyc -= 2; r8_ = r2;
L_808826A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_808826C: cyc -= 2; ADDS(r3, r3, 0xACu);
L_808826E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8088270: cyc -= 2; ADDS(r6, r6, 0x72u);
L_8088272: cyc -= 2; r2 = ldr32(r3 + 0);
L_8088274: cyc -= 2; CMP(r2, 0x0u);
L_8088276: cyc -= 2; if (fz) goto L_80882A0;
L_8088278: cyc -= 2; r0 = ldr16(r2 + 46);
L_808827A: cyc -= 2; r1 = r12;
L_808827C: cyc -= 2; SUBS(r0, r0, r1);
L_808827E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8088280: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8088282: cyc -= 2; CMP(r0, 0x10u);
L_8088284: cyc -= 2; if (fc && !fz) goto L_80882A0;
L_8088286: cyc -= 2; r0 = ldr16(r2 + 50);
L_8088288: cyc -= 2; SUBS(r0, r0, r7);
L_808828A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808828C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_808828E: cyc -= 2; CMP(r0, 0x10u);
L_8088290: cyc -= 2; if (fc && !fz) goto L_80882A0;
L_8088292: cyc -= 2; r0 = rd8(r6 + 0);
L_8088294: cyc -= 2; r0 = r0 + r8_;
L_8088296: cyc -= 2; r1 = rd8(r0 + 0);
L_8088298: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808829A: cyc -= 2; ADDS(r0, r0, 0x63u);
L_808829C: cyc -= 2; w8(r0 + 0, r1);
L_808829E: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80882A0: cyc -= 2; ADDS(r3, r3, 0x4u);
L_80882A2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80882A4: cyc -= 2; CMP(r4, 0x7u);
L_80882A6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8088272u; goto out; } goto L_8088272; }
L_80882A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80882AA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80882AC: cyc -= 2; r8_ = r3;
L_80882AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80882B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7334(void)
{
    REGS();
    switch (pc) {
    case 0x80882B8u: goto L_80882B8;
    case 0x80882BAu: goto L_80882BA;
    case 0x80882BCu: goto L_80882BC;
    case 0x80882BEu: goto L_80882BE;
    case 0x80882C0u: goto L_80882C0;
    case 0x80882C2u: goto L_80882C2;
    case 0x80882C4u: goto L_80882C4;
    case 0x80882C6u: goto L_80882C6;
    case 0x80882C8u: goto L_80882C8;
    case 0x80882CAu: goto L_80882CA;
    case 0x80882CCu: goto L_80882CC;
    case 0x80882CEu: goto L_80882CE;
    case 0x80882D0u: goto L_80882D0;
    case 0x80882D2u: goto L_80882D2;
    case 0x80882D4u: goto L_80882D4;
    case 0x80882D6u: goto L_80882D6;
    case 0x80882D8u: goto L_80882D8;
    case 0x80882DAu: goto L_80882DA;
    case 0x80882DCu: goto L_80882DC;
    case 0x80882DEu: goto L_80882DE;
    case 0x80882E0u: goto L_80882E0;
    case 0x80882E2u: goto L_80882E2;
    case 0x80882E4u: goto L_80882E4;
    case 0x80882E6u: goto L_80882E6;
    case 0x80882E8u: goto L_80882E8;
    case 0x80882EAu: goto L_80882EA;
    case 0x80882ECu: goto L_80882EC;
    case 0x80882EEu: goto L_80882EE;
    case 0x80882F0u: goto L_80882F0;
    case 0x80882F2u: goto L_80882F2;
    case 0x80882F4u: goto L_80882F4;
    case 0x80882F6u: goto L_80882F6;
    case 0x80882F8u: goto L_80882F8;
    case 0x80882FAu: goto L_80882FA;
    case 0x80882FCu: goto L_80882FC;
    case 0x80882FEu: goto L_80882FE;
    case 0x8088300u: goto L_8088300;
    case 0x8088302u: goto L_8088302;
    case 0x8088304u: goto L_8088304;
    case 0x8088306u: goto L_8088306;
    case 0x8088308u: goto L_8088308;
    case 0x808830Au: goto L_808830A;
    case 0x808830Cu: goto L_808830C;
    case 0x808830Eu: goto L_808830E;
    case 0x8088310u: goto L_8088310;
    case 0x8088312u: goto L_8088312;
    case 0x8088314u: goto L_8088314;
    case 0x8088316u: goto L_8088316;
    case 0x8088318u: goto L_8088318;
    case 0x808831Au: goto L_808831A;
    case 0x808831Cu: goto L_808831C;
    case 0x808831Eu: goto L_808831E;
    case 0x8088320u: goto L_8088320;
    case 0x8088322u: goto L_8088322;
    case 0x8088324u: goto L_8088324;
    case 0x8088326u: goto L_8088326;
    case 0x8088328u: goto L_8088328;
    case 0x808832Au: goto L_808832A;
    case 0x808832Cu: goto L_808832C;
    case 0x808832Eu: goto L_808832E;
    case 0x8088330u: goto L_8088330;
    case 0x8088332u: goto L_8088332;
    case 0x8088334u: goto L_8088334;
    case 0x8088336u: goto L_8088336;
    case 0x8088338u: goto L_8088338;
    case 0x808833Au: goto L_808833A;
    case 0x808833Cu: goto L_808833C;
    case 0x808833Eu: goto L_808833E;
    case 0x8088340u: goto L_8088340;
    case 0x8088342u: goto L_8088342;
    case 0x8088344u: goto L_8088344;
    case 0x8088346u: goto L_8088346;
    case 0x8088348u: goto L_8088348;
    case 0x808834Au: goto L_808834A;
    case 0x808834Cu: goto L_808834C;
    default: goto bad;
    }
L_80882B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80882BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80882BC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80882BE: cyc -= 2; r14 = 0x80172C2u;
L_80882C0: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80882C3u; pc = t & ~1u; goto out; }
L_80882C2: cyc -= 2; CMP(r0, 0x0u);
L_80882C4: cyc -= 2; if (fz) goto L_80882DA;
L_80882C6: cyc -= 2; r1 = 0x3001160u;
L_80882C8: cyc -= 2; r2 = 0x8120334u;
L_80882CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80882CC: cyc -= 2; ADDS(r0, r0, 0x72u);
L_80882CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80882D0: cyc -= 2; ADDS(r0, r0, r2);
L_80882D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80882D4: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80882D6: cyc -= 2; w8(r1 + 0, r0);
L_80882D8: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80882DA: cyc -= 2; r0 = 0x3003F80u;
L_80882DC: cyc -= 2; r0 = ldr32(r0 + 48);
L_80882DE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80882E0: cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
L_80882E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80882E4: cyc -= 2; CMP(r0, 0x0u);
L_80882E6: cyc -= 2; if (fz) goto L_808834A;
L_80882E8: cyc -= 2; r6 = 0x3004040u;
L_80882EA: cyc -= 2; r1 = ldr32(r6 + 0);
L_80882EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80882EE: cyc -= 2; r14 = 0x80172F2u;
L_80882F0: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x80882F3u; pc = t & ~1u; goto out; }
L_80882F2: cyc -= 2; CMP(r0, 0x0u);
L_80882F4: cyc -= 2; if (fz) goto L_808830A;
L_80882F6: cyc -= 2; r1 = ldr32(r6 + 0);
L_80882F8: cyc -= 2; r2 = 0x8120334u;
L_80882FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80882FC: cyc -= 2; ADDS(r0, r0, 0x72u);
L_80882FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8088300: cyc -= 2; ADDS(r0, r0, r2);
L_8088302: cyc -= 2; r0 = rd8(r0 + 0);
L_8088304: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8088306: cyc -= 2; w8(r1 + 0, r0);
L_8088308: cyc -= 2; ADDS(r5, r5, 0x1u);
L_808830A: cyc -= 2; r1 = ldr32(r6 + 4);
L_808830C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808830E: cyc -= 2; r14 = 0x8017312u;
L_8088310: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8088313u; pc = t & ~1u; goto out; }
L_8088312: cyc -= 2; CMP(r0, 0x0u);
L_8088314: cyc -= 2; if (fz) goto L_808832A;
L_8088316: cyc -= 2; r1 = ldr32(r6 + 4);
L_8088318: cyc -= 2; r2 = 0x8120334u;
L_808831A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808831C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808831E: cyc -= 2; r0 = rd8(r0 + 0);
L_8088320: cyc -= 2; ADDS(r0, r0, r2);
L_8088322: cyc -= 2; r0 = rd8(r0 + 0);
L_8088324: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8088326: cyc -= 2; w8(r1 + 0, r0);
L_8088328: cyc -= 2; ADDS(r5, r5, 0x1u);
L_808832A: cyc -= 2; r1 = ldr32(r6 + 8);
L_808832C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808832E: cyc -= 2; r14 = 0x8017332u;
L_8088330: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8088333u; pc = t & ~1u; goto out; }
L_8088332: cyc -= 2; CMP(r0, 0x0u);
L_8088334: cyc -= 2; if (fz) goto L_808834A;
L_8088336: cyc -= 2; r1 = ldr32(r6 + 8);
L_8088338: cyc -= 2; r2 = 0x8120334u;
L_808833A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808833C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808833E: cyc -= 2; r0 = rd8(r0 + 0);
L_8088340: cyc -= 2; ADDS(r0, r0, r2);
L_8088342: cyc -= 2; r0 = rd8(r0 + 0);
L_8088344: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8088346: cyc -= 2; w8(r1 + 0, r0);
L_8088348: cyc -= 2; ADDS(r5, r5, 0x1u);
L_808834A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808834C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808834Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7335(void)
{
    REGS();
    switch (pc) {
    case 0x8088360u: goto L_8088360;
    case 0x8088362u: goto L_8088362;
    case 0x8088364u: goto L_8088364;
    case 0x8088366u: goto L_8088366;
    case 0x8088368u: goto L_8088368;
    case 0x808836Au: goto L_808836A;
    case 0x808836Cu: goto L_808836C;
    case 0x808836Eu: goto L_808836E;
    case 0x8088370u: goto L_8088370;
    default: goto bad;
    }
L_8088360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8088362: cyc -= 2; r2 = 0x812037Cu;
L_8088364: cyc -= 2; r1 = rd8(r0 + 10);
L_8088366: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8088368: cyc -= 2; ADDS(r1, r1, r2);
L_808836A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808836C: cyc -= 2; r14 = 0x8000370u;
L_808836E: cyc -= 2; { u32 t = r14 + 3020; r14 = 0x8088371u; pc = t & ~1u; goto out; }
L_8088370: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7336(void)
{
    REGS();
    switch (pc) {
    case 0x8088378u: goto L_8088378;
    case 0x808837Au: goto L_808837A;
    case 0x808837Cu: goto L_808837C;
    case 0x808837Eu: goto L_808837E;
    case 0x8088380u: goto L_8088380;
    case 0x8088382u: goto L_8088382;
    case 0x8088384u: goto L_8088384;
    case 0x8088386u: goto L_8088386;
    case 0x8088388u: goto L_8088388;
    case 0x808838Au: goto L_808838A;
    case 0x808838Cu: goto L_808838C;
    case 0x808838Eu: goto L_808838E;
    case 0x8088390u: goto L_8088390;
    case 0x8088392u: goto L_8088392;
    case 0x8088394u: goto L_8088394;
    case 0x8088396u: goto L_8088396;
    case 0x8088398u: goto L_8088398;
    case 0x808839Au: goto L_808839A;
    case 0x808839Cu: goto L_808839C;
    case 0x808839Eu: goto L_808839E;
    case 0x80883A0u: goto L_80883A0;
    case 0x80883A2u: goto L_80883A2;
    case 0x80883A4u: goto L_80883A4;
    case 0x80883A6u: goto L_80883A6;
    case 0x80883A8u: goto L_80883A8;
    case 0x80883AAu: goto L_80883AA;
    default: goto bad;
    }
L_8088378: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808837A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808837C: cyc -= 2; r0 = rd8(r4 + 12);
L_808837E: cyc -= 2; CMP(r0, 0x0u);
L_8088380: cyc -= 2; if (!fz) { pc = 0x80883F4u; goto out; }
L_8088382: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088384: cyc -= 2; w8(r4 + 12, r0);
L_8088386: cyc -= 2; r0 = rd8(r4 + 24);
L_8088388: cyc -= 2; r2 = 0x3u; NZ(r2);
L_808838A: cyc -= 2; r0 |= r2; NZ(r0);
L_808838C: cyc -= 2; w8(r4 + 24, r0);
L_808838E: cyc -= 2; r1 = rd8(r4 + 17);
L_8088390: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8088392: cyc -= 2; SUBS(r0, 0u, r0);
L_8088394: cyc -= 2; r0 &= r1; NZ(r0);
L_8088396: cyc -= 2; r0 |= r2; NZ(r0);
L_8088398: cyc -= 2; w8(r4 + 17, r0);
L_808839A: cyc -= 2; r0 = 0x17u; NZ(r0);
L_808839C: cyc -= 2; r14 = 0x807C3A0u;
L_808839E: cyc -= 2; { u32 t = r14 + 692; r14 = 0x80883A1u; pc = t & ~1u; goto out; }
L_80883A0: cyc -= 2; CMP(r0, 0x0u);
L_80883A2: cyc -= 2; if (fz) { pc = 0x80883B0u; goto out; }
L_80883A4: cyc -= 2; r0 = 0x2002A40u;
L_80883A6: cyc -= 2; r0 = rd8(r0 + 7);
L_80883A8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80883AA: cyc -= 2; { pc = 0x80883B4u; goto out; }
    pc = 0x80883ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7337(void)
{
    REGS();
    switch (pc) {
    case 0x80883B0u: goto L_80883B0;
    case 0x80883B2u: goto L_80883B2;
    case 0x80883B4u: goto L_80883B4;
    case 0x80883B6u: goto L_80883B6;
    case 0x80883B8u: goto L_80883B8;
    case 0x80883BAu: goto L_80883BA;
    case 0x80883BCu: goto L_80883BC;
    case 0x80883BEu: goto L_80883BE;
    case 0x80883C0u: goto L_80883C0;
    case 0x80883C2u: goto L_80883C2;
    case 0x80883C4u: goto L_80883C4;
    case 0x80883C6u: goto L_80883C6;
    case 0x80883C8u: goto L_80883C8;
    case 0x80883CAu: goto L_80883CA;
    case 0x80883CCu: goto L_80883CC;
    case 0x80883CEu: goto L_80883CE;
    case 0x80883D0u: goto L_80883D0;
    case 0x80883D2u: goto L_80883D2;
    case 0x80883D4u: goto L_80883D4;
    case 0x80883D6u: goto L_80883D6;
    case 0x80883D8u: goto L_80883D8;
    case 0x80883DAu: goto L_80883DA;
    case 0x80883DCu: goto L_80883DC;
    case 0x80883DEu: goto L_80883DE;
    case 0x80883E0u: goto L_80883E0;
    case 0x80883E2u: goto L_80883E2;
    case 0x80883E4u: goto L_80883E4;
    default: goto bad;
    }
L_80883B0: cyc -= 2; r0 = 0x2002A40u;
L_80883B2: cyc -= 2; r0 = rd8(r0 + 7);
L_80883B4: cyc -= 2; w8(r4 + 30, r0);
L_80883B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80883B8: cyc -= 2; r14 = 0x80883BCu;
L_80883BA: cyc -= 2; { u32 t = r14 + 308; r14 = 0x80883BDu; pc = t & ~1u; goto out; }
L_80883BC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80883BE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80883C0: cyc -= 2; r2 = 0x3000BF0u;
L_80883C2: cyc -= 2; r1 = ldr16(r2 + 6);
L_80883C4: cyc -= 2; SUBS(r0, r0, r1);
L_80883C6: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80883C8: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80883CA: cyc -= 2; r2 = ldr16(r2 + 8);
L_80883CC: cyc -= 2; SUBS(r1, r1, r2);
L_80883CE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80883D0: cyc -= 2; r3 = 0x60u; NZ(r3);
L_80883D2: cyc -= 2; r14 = 0x80023D6u;
L_80883D4: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x80883D7u; pc = t & ~1u; goto out; }
L_80883D6: cyc -= 2; CMP(r0, 0x0u);
L_80883D8: cyc -= 2; if (fz) { pc = 0x8088492u; goto out; }
L_80883DA: cyc -= 2; r0 = 0x2034350u;
L_80883DC: cyc -= 2; r1 = ldr32(r0 + 104);
L_80883DE: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80883E0: cyc -= 2; r1 |= r2; NZ(r1);
L_80883E2: cyc -= 2; w32(r0 + 104, r1);
L_80883E4: cyc -= 2; { pc = 0x8088492u; goto out; }
    pc = 0x80883E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7338(void)
{
    REGS();
    switch (pc) {
    case 0x80883F4u: goto L_80883F4;
    case 0x80883F6u: goto L_80883F6;
    case 0x80883F8u: goto L_80883F8;
    case 0x80883FAu: goto L_80883FA;
    case 0x80883FCu: goto L_80883FC;
    case 0x80883FEu: goto L_80883FE;
    case 0x8088400u: goto L_8088400;
    case 0x8088402u: goto L_8088402;
    case 0x8088404u: goto L_8088404;
    case 0x8088406u: goto L_8088406;
    case 0x8088408u: goto L_8088408;
    case 0x808840Au: goto L_808840A;
    case 0x808840Cu: goto L_808840C;
    case 0x808840Eu: goto L_808840E;
    case 0x8088410u: goto L_8088410;
    case 0x8088412u: goto L_8088412;
    case 0x8088414u: goto L_8088414;
    case 0x8088416u: goto L_8088416;
    case 0x8088418u: goto L_8088418;
    case 0x808841Au: goto L_808841A;
    case 0x808841Cu: goto L_808841C;
    case 0x808841Eu: goto L_808841E;
    case 0x8088420u: goto L_8088420;
    case 0x8088422u: goto L_8088422;
    case 0x8088424u: goto L_8088424;
    case 0x8088426u: goto L_8088426;
    case 0x8088428u: goto L_8088428;
    case 0x808842Au: goto L_808842A;
    case 0x808842Cu: goto L_808842C;
    case 0x808842Eu: goto L_808842E;
    case 0x8088430u: goto L_8088430;
    case 0x8088432u: goto L_8088432;
    case 0x8088434u: goto L_8088434;
    case 0x8088436u: goto L_8088436;
    case 0x8088438u: goto L_8088438;
    case 0x808843Au: goto L_808843A;
    case 0x808843Cu: goto L_808843C;
    case 0x808843Eu: goto L_808843E;
    case 0x8088440u: goto L_8088440;
    case 0x8088442u: goto L_8088442;
    case 0x8088444u: goto L_8088444;
    case 0x8088446u: goto L_8088446;
    case 0x8088448u: goto L_8088448;
    case 0x808844Au: goto L_808844A;
    case 0x808844Cu: goto L_808844C;
    case 0x808844Eu: goto L_808844E;
    case 0x8088450u: goto L_8088450;
    case 0x8088452u: goto L_8088452;
    case 0x8088454u: goto L_8088454;
    case 0x8088456u: goto L_8088456;
    case 0x8088458u: goto L_8088458;
    case 0x808845Au: goto L_808845A;
    case 0x808845Cu: goto L_808845C;
    case 0x808845Eu: goto L_808845E;
    case 0x8088460u: goto L_8088460;
    case 0x8088462u: goto L_8088462;
    case 0x8088464u: goto L_8088464;
    case 0x8088466u: goto L_8088466;
    case 0x8088468u: goto L_8088468;
    case 0x808846Au: goto L_808846A;
    case 0x808846Cu: goto L_808846C;
    case 0x808846Eu: goto L_808846E;
    case 0x8088470u: goto L_8088470;
    case 0x8088472u: goto L_8088472;
    case 0x8088474u: goto L_8088474;
    case 0x8088476u: goto L_8088476;
    case 0x8088478u: goto L_8088478;
    case 0x808847Au: goto L_808847A;
    case 0x808847Cu: goto L_808847C;
    default: goto bad;
    }
L_80883F4: cyc -= 2; r5 = 0x2034350u;
L_80883F6: cyc -= 2; r1 = ldr32(r5 + 104);
L_80883F8: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80883FA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80883FC: cyc -= 2; r0 &= r6; NZ(r0);
L_80883FE: cyc -= 2; CMP(r0, 0x0u);
L_8088400: cyc -= 2; if (fz) goto L_8088416;
L_8088402: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8088404: cyc -= 2; SUBS(r0, 0u, r0);
L_8088406: cyc -= 2; r1 &= r0; NZ(r1);
L_8088408: cyc -= 2; w32(r5 + 104, r1);
L_808840A: cyc -= 2; w8(r4 + 14, r6);
L_808840C: cyc -= 2; r0 = 0x8120364u;
L_808840E: cyc -= 2; w32(r4 + 104, r0);
L_8088410: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_8088412: cyc -= 2; r14 = 0x80A2416u;
L_8088414: cyc -= 2; { u32 t = r14 + 1642; r14 = 0x8088417u; pc = t & ~1u; goto out; }
L_8088416: cyc -= 2; r1 = ldr32(r5 + 104);
L_8088418: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808841A: cyc -= 2; r0 &= r1; NZ(r0);
L_808841C: cyc -= 2; CMP(r0, 0x0u);
L_808841E: cyc -= 2; if (fz) goto L_8088434;
L_8088420: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8088422: cyc -= 2; SUBS(r0, 0u, r0);
L_8088424: cyc -= 2; r1 &= r0; NZ(r1);
L_8088426: cyc -= 2; w32(r5 + 104, r1);
L_8088428: cyc -= 2; w8(r4 + 14, r6);
L_808842A: cyc -= 2; r0 = 0x812036Du;
L_808842C: cyc -= 2; w32(r4 + 104, r0);
L_808842E: cyc -= 2; r0 = 0x89u; NZ(r0);
L_8088430: cyc -= 2; r14 = 0x80A2434u;
L_8088432: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8088435u; pc = t & ~1u; goto out; }
L_8088434: cyc -= 2; r1 = ldr32(r5 + 104);
L_8088436: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088438: cyc -= 2; r0 &= r1; NZ(r0);
L_808843A: cyc -= 2; CMP(r0, 0x0u);
L_808843C: cyc -= 2; if (fz) goto L_8088452;
L_808843E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8088440: cyc -= 2; SUBS(r0, 0u, r0);
L_8088442: cyc -= 2; r1 &= r0; NZ(r1);
L_8088444: cyc -= 2; w32(r5 + 104, r1);
L_8088446: cyc -= 2; w8(r4 + 14, r6);
L_8088448: cyc -= 2; r0 = 0x8120376u;
L_808844A: cyc -= 2; w32(r4 + 104, r0);
L_808844C: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_808844E: cyc -= 2; r14 = 0x80A2452u;
L_8088450: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8088453u; pc = t & ~1u; goto out; }
L_8088452: cyc -= 2; r0 = rd8(r4 + 14);
L_8088454: cyc -= 2; CMP(r0, 0x0u);
L_8088456: cyc -= 2; if (fz) { pc = 0x8088492u; goto out; }
L_8088458: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808845A: cyc -= 2; w8(r4 + 14, r0);
L_808845C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808845E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_8088460: cyc -= 2; CMP(r3, 0x0u);
L_8088462: cyc -= 2; if (!fz) { pc = 0x8088492u; goto out; }
L_8088464: cyc -= 2; r1 = ldr32(r4 + 104);
L_8088466: cyc -= 2; r0 = rd8(r1 + 0);
L_8088468: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808846A: cyc -= 2; ADDS(r2, r2, 0x63u);
L_808846C: cyc -= 2; w8(r2 + 0, r0);
L_808846E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8088470: cyc -= 2; r0 = rd8(r1 + 0);
L_8088472: cyc -= 2; CMP(r0, 0xFFu);
L_8088474: cyc -= 2; if (fz) { pc = 0x8088490u; goto out; }
L_8088476: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8088478: cyc -= 2; w8(r4 + 14, r0);
L_808847A: cyc -= 2; w32(r4 + 104, r1);
L_808847C: cyc -= 2; { pc = 0x8088492u; goto out; }
    pc = 0x808847Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7339(void)
{
    REGS();
    switch (pc) {
    case 0x8088490u: goto L_8088490;
    case 0x8088492u: goto L_8088492;
    case 0x8088494u: goto L_8088494;
    case 0x8088496u: goto L_8088496;
    case 0x8088498u: goto L_8088498;
    case 0x808849Au: goto L_808849A;
    case 0x808849Cu: goto L_808849C;
    case 0x808849Eu: goto L_808849E;
    case 0x80884A0u: goto L_80884A0;
    case 0x80884A2u: goto L_80884A2;
    case 0x80884A4u: goto L_80884A4;
    case 0x80884A6u: goto L_80884A6;
    case 0x80884A8u: goto L_80884A8;
    case 0x80884AAu: goto L_80884AA;
    case 0x80884ACu: goto L_80884AC;
    case 0x80884AEu: goto L_80884AE;
    case 0x80884B0u: goto L_80884B0;
    case 0x80884B2u: goto L_80884B2;
    case 0x80884B4u: goto L_80884B4;
    case 0x80884B6u: goto L_80884B6;
    case 0x80884B8u: goto L_80884B8;
    case 0x80884BAu: goto L_80884BA;
    case 0x80884BCu: goto L_80884BC;
    case 0x80884BEu: goto L_80884BE;
    case 0x80884C0u: goto L_80884C0;
    case 0x80884C2u: goto L_80884C2;
    case 0x80884C4u: goto L_80884C4;
    case 0x80884C6u: goto L_80884C6;
    case 0x80884C8u: goto L_80884C8;
    case 0x80884CAu: goto L_80884CA;
    case 0x80884CCu: goto L_80884CC;
    case 0x80884CEu: goto L_80884CE;
    case 0x80884D0u: goto L_80884D0;
    case 0x80884D2u: goto L_80884D2;
    case 0x80884D4u: goto L_80884D4;
    case 0x80884D6u: goto L_80884D6;
    case 0x80884D8u: goto L_80884D8;
    case 0x80884DAu: goto L_80884DA;
    case 0x80884DCu: goto L_80884DC;
    case 0x80884DEu: goto L_80884DE;
    case 0x80884E0u: goto L_80884E0;
    case 0x80884E2u: goto L_80884E2;
    case 0x80884E4u: goto L_80884E4;
    case 0x80884E6u: goto L_80884E6;
    case 0x80884E8u: goto L_80884E8;
    case 0x80884EAu: goto L_80884EA;
    case 0x80884ECu: goto L_80884EC;
    case 0x80884EEu: goto L_80884EE;
    default: goto bad;
    }
L_8088490: cyc -= 2; w8(r2 + 0, r3);
L_8088492: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8088494: cyc -= 2; ADDS(r5, r5, 0x29u);
L_8088496: cyc -= 2; r1 = rd8(r5 + 0);
L_8088498: cyc -= 2; r6 = 0x8u; NZ(r6);
L_808849A: cyc -= 2; SUBS(r6, 0u, r6);
L_808849C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808849E: cyc -= 2; r0 &= r1; NZ(r0);
L_80884A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80884A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80884A4: cyc -= 2; w8(r5 + 0, r0);
L_80884A6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80884A8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80884AA: cyc -= 2; SUBS(r0, r0, 0x50u);
L_80884AC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80884AE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80884B0: cyc -= 2; SUBS(r1, r1, 0x50u);
L_80884B2: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80884B4: cyc -= 2; r3 = 0x30u; NZ(r3);
L_80884B6: cyc -= 2; r14 = 0x806F4BAu;
L_80884B8: cyc -= 2; { u32 t = r14 + 386; r14 = 0x80884BBu; pc = t & ~1u; goto out; }
L_80884BA: cyc -= 2; CMP(r0, 0x0u);
L_80884BC: cyc -= 2; if (fz) goto L_80884CA;
L_80884BE: cyc -= 2; r0 = rd8(r5 + 0);
L_80884C0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80884C2: cyc -= 2; r1 &= r0; NZ(r1);
L_80884C4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80884C6: cyc -= 2; r1 |= r0; NZ(r1);
L_80884C8: cyc -= 2; w8(r5 + 0, r1);
L_80884CA: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80884CC: cyc -= 2; r0 = ldrsh(r4 + r3);
L_80884CE: cyc -= 2; SUBS(r0, r0, 0x50u);
L_80884D0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80884D2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80884D4: cyc -= 2; ADDS(r1, r1, 0x30u);
L_80884D6: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80884D8: cyc -= 2; r3 = 0x30u; NZ(r3);
L_80884DA: cyc -= 2; r14 = 0x806F4DEu;
L_80884DC: cyc -= 2; { u32 t = r14 + 350; r14 = 0x80884DFu; pc = t & ~1u; goto out; }
L_80884DE: cyc -= 2; CMP(r0, 0x0u);
L_80884E0: cyc -= 2; if (fz) goto L_80884EE;
L_80884E2: cyc -= 2; r0 = rd8(r5 + 0);
L_80884E4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80884E6: cyc -= 2; r1 &= r0; NZ(r1);
L_80884E8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80884EA: cyc -= 2; r1 |= r0; NZ(r1);
L_80884EC: cyc -= 2; w8(r5 + 0, r1);
L_80884EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80884F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7340(void)
{
    REGS();
    switch (pc) {
    case 0x80884F0u: goto L_80884F0;
    case 0x80884F2u: goto L_80884F2;
    case 0x80884F4u: goto L_80884F4;
    case 0x80884F6u: goto L_80884F6;
    case 0x80884F8u: goto L_80884F8;
    case 0x80884FAu: goto L_80884FA;
    case 0x80884FCu: goto L_80884FC;
    case 0x80884FEu: goto L_80884FE;
    case 0x8088500u: goto L_8088500;
    case 0x8088502u: goto L_8088502;
    case 0x8088504u: goto L_8088504;
    case 0x8088506u: goto L_8088506;
    case 0x8088508u: goto L_8088508;
    case 0x808850Au: goto L_808850A;
    case 0x808850Cu: goto L_808850C;
    case 0x808850Eu: goto L_808850E;
    case 0x8088510u: goto L_8088510;
    case 0x8088512u: goto L_8088512;
    case 0x8088514u: goto L_8088514;
    case 0x8088516u: goto L_8088516;
    case 0x8088518u: goto L_8088518;
    case 0x808851Au: goto L_808851A;
    case 0x808851Cu: goto L_808851C;
    case 0x808851Eu: goto L_808851E;
    case 0x8088520u: goto L_8088520;
    case 0x8088522u: goto L_8088522;
    case 0x8088524u: goto L_8088524;
    case 0x8088526u: goto L_8088526;
    case 0x8088528u: goto L_8088528;
    case 0x808852Au: goto L_808852A;
    case 0x808852Cu: goto L_808852C;
    case 0x808852Eu: goto L_808852E;
    case 0x8088530u: goto L_8088530;
    case 0x8088532u: goto L_8088532;
    case 0x8088534u: goto L_8088534;
    case 0x8088536u: goto L_8088536;
    case 0x8088538u: goto L_8088538;
    case 0x808853Au: goto L_808853A;
    case 0x808853Cu: goto L_808853C;
    case 0x808853Eu: goto L_808853E;
    case 0x8088540u: goto L_8088540;
    case 0x8088542u: goto L_8088542;
    case 0x8088544u: goto L_8088544;
    case 0x8088546u: goto L_8088546;
    case 0x8088548u: goto L_8088548;
    case 0x808854Au: goto L_808854A;
    case 0x808854Cu: goto L_808854C;
    case 0x808854Eu: goto L_808854E;
    case 0x8088550u: goto L_8088550;
    case 0x8088552u: goto L_8088552;
    case 0x8088554u: goto L_8088554;
    case 0x8088556u: goto L_8088556;
    case 0x8088558u: goto L_8088558;
    case 0x808855Au: goto L_808855A;
    case 0x808855Cu: goto L_808855C;
    case 0x808855Eu: goto L_808855E;
    case 0x8088560u: goto L_8088560;
    case 0x8088562u: goto L_8088562;
    case 0x8088564u: goto L_8088564;
    case 0x8088566u: goto L_8088566;
    case 0x8088568u: goto L_8088568;
    case 0x808856Au: goto L_808856A;
    case 0x808856Cu: goto L_808856C;
    case 0x808856Eu: goto L_808856E;
    case 0x8088570u: goto L_8088570;
    case 0x8088572u: goto L_8088572;
    case 0x8088574u: goto L_8088574;
    case 0x8088576u: goto L_8088576;
    case 0x8088578u: goto L_8088578;
    case 0x808857Au: goto L_808857A;
    case 0x808857Cu: goto L_808857C;
    case 0x808857Eu: goto L_808857E;
    case 0x8088580u: goto L_8088580;
    case 0x8088582u: goto L_8088582;
    default: goto bad;
    }
L_80884F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80884F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80884F4: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80884F6: cyc -= 2; r14 = 0x807C4FAu;
L_80884F8: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80884FBu; pc = t & ~1u; goto out; }
L_80884FA: cyc -= 2; CMP(r0, 0x0u);
L_80884FC: cyc -= 2; if (!fz) goto L_808852C;
L_80884FE: cyc -= 2; r3 = 0x78u; NZ(r3);
L_8088500: cyc -= 2; SUBS(r3, 0u, r3);
L_8088502: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088504: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8088506: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088508: cyc -= 2; r14 = 0x808850Cu;
L_808850A: cyc -= 2; { u32 t = r14 + 124; r14 = 0x808850Du; pc = t & ~1u; goto out; }
L_808850C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808850E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8088510: cyc -= 2; r2 = 0x15u; NZ(r2);
L_8088512: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8088514: cyc -= 2; r14 = 0x8088518u;
L_8088516: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8088519u; pc = t & ~1u; goto out; }
L_8088518: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808851A: cyc -= 2; CMP(r2, 0x0u);
L_808851C: cyc -= 2; if (fz) goto L_808852C;
L_808851E: cyc -= 2; r0 = 0x3000BF0u;
L_8088520: cyc -= 2; r1 = ldr16(r0 + 6);
L_8088522: cyc -= 2; ADDS(r1, r1, 0x48u);
L_8088524: cyc -= 2; w16(r2 + 46, r1);
L_8088526: cyc -= 2; r0 = ldr16(r0 + 8);
L_8088528: cyc -= 2; ADDS(r0, r0, 0xC8u);
L_808852A: cyc -= 2; w16(r2 + 50, r0);
L_808852C: cyc -= 2; r0 = 0x16u; NZ(r0);
L_808852E: cyc -= 2; r14 = 0x807C532u;
L_8088530: cyc -= 2; { u32 t = r14 + 194; r14 = 0x8088533u; pc = t & ~1u; goto out; }
L_8088532: cyc -= 2; CMP(r0, 0x0u);
L_8088534: cyc -= 2; if (!fz) goto L_8088568;
L_8088536: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088538: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808853A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808853C: cyc -= 2; r3 = 0x78u; NZ(r3);
L_808853E: cyc -= 2; r14 = 0x8088542u;
L_8088540: cyc -= 2; { u32 t = r14 + 70; r14 = 0x8088543u; pc = t & ~1u; goto out; }
L_8088542: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088544: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8088546: cyc -= 2; r2 = 0x16u; NZ(r2);
L_8088548: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808854A: cyc -= 2; r14 = 0x808854Eu;
L_808854C: cyc -= 2; { u32 t = r14 + 58; r14 = 0x808854Fu; pc = t & ~1u; goto out; }
L_808854E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8088550: cyc -= 2; CMP(r2, 0x0u);
L_8088552: cyc -= 2; if (fz) goto L_8088568;
L_8088554: cyc -= 2; r0 = 0x3000BF0u;
L_8088556: cyc -= 2; r3 = 0xC4u; NZ(r3);
L_8088558: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_808855A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808855C: cyc -= 2; r3 = ldr16(r0 + 6);
L_808855E: cyc -= 2; ADDS(r1, r1, r3);
L_8088560: cyc -= 2; w16(r2 + 46, r1);
L_8088562: cyc -= 2; r0 = ldr16(r0 + 8);
L_8088564: cyc -= 2; ADDS(r0, r0, 0xC8u);
L_8088566: cyc -= 2; w16(r2 + 50, r0);
L_8088568: cyc -= 2; r3 = 0x78u; NZ(r3);
L_808856A: cyc -= 2; SUBS(r3, 0u, r3);
L_808856C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808856E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088570: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088572: cyc -= 2; r14 = 0x8088576u;
L_8088574: cyc -= 2; { u32 t = r14 + 18; r14 = 0x8088577u; pc = t & ~1u; goto out; }
L_8088576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088578: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808857A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808857C: cyc -= 2; r3 = 0x78u; NZ(r3);
L_808857E: cyc -= 2; r14 = 0x8088582u;
L_8088580: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8088583u; pc = t & ~1u; goto out; }
L_8088582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7341(void)
{
    REGS();
    switch (pc) {
    case 0x8088588u: goto L_8088588;
    case 0x808858Au: goto L_808858A;
    case 0x808858Cu: goto L_808858C;
    case 0x808858Eu: goto L_808858E;
    case 0x8088590u: goto L_8088590;
    case 0x8088592u: goto L_8088592;
    case 0x8088594u: goto L_8088594;
    case 0x8088596u: goto L_8088596;
    case 0x8088598u: goto L_8088598;
    case 0x808859Au: goto L_808859A;
    case 0x808859Cu: goto L_808859C;
    case 0x808859Eu: goto L_808859E;
    case 0x80885A0u: goto L_80885A0;
    case 0x80885A2u: goto L_80885A2;
    case 0x80885A4u: goto L_80885A4;
    case 0x80885A6u: goto L_80885A6;
    case 0x80885A8u: goto L_80885A8;
    default: goto bad;
    }
L_8088588: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808858A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808858C: cyc -= 2; ADDS(r5, r3, 0x0u);
L_808858E: cyc -= 2; r0 = 0x25u; NZ(r0);
L_8088590: cyc -= 2; r14 = 0x80A1594u;
L_8088592: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x8088595u; pc = t & ~1u; goto out; }
L_8088594: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8088596: cyc -= 2; CMP(r1, 0x0u);
L_8088598: cyc -= 2; if (fz) goto L_80885A6;
L_808859A: cyc -= 2; r0 = ldr16(r4 + 46);
L_808859C: cyc -= 2; ADDS(r0, r0, r5);
L_808859E: cyc -= 2; w16(r1 + 46, r0);
L_80885A0: cyc -= 2; r0 = ldr16(r4 + 50);
L_80885A2: cyc -= 2; w16(r1 + 50, r0);
L_80885A4: cyc -= 2; w32(r1 + 80, r4);
L_80885A6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80885A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80885AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7342(void)
{
    REGS();
    switch (pc) {
    case 0x80885ACu: goto L_80885AC;
    case 0x80885AEu: goto L_80885AE;
    case 0x80885B0u: goto L_80885B0;
    case 0x80885B2u: goto L_80885B2;
    case 0x80885B4u: goto L_80885B4;
    case 0x80885B6u: goto L_80885B6;
    case 0x80885B8u: goto L_80885B8;
    case 0x80885BAu: goto L_80885BA;
    case 0x80885BCu: goto L_80885BC;
    case 0x80885BEu: goto L_80885BE;
    case 0x80885C0u: goto L_80885C0;
    case 0x80885C2u: goto L_80885C2;
    case 0x80885C4u: goto L_80885C4;
    case 0x80885C6u: goto L_80885C6;
    case 0x80885C8u: goto L_80885C8;
    case 0x80885CAu: goto L_80885CA;
    case 0x80885CCu: goto L_80885CC;
    case 0x80885CEu: goto L_80885CE;
    case 0x80885D0u: goto L_80885D0;
    case 0x80885D2u: goto L_80885D2;
    case 0x80885D4u: goto L_80885D4;
    case 0x80885D6u: goto L_80885D6;
    case 0x80885D8u: goto L_80885D8;
    case 0x80885DAu: goto L_80885DA;
    case 0x80885DCu: goto L_80885DC;
    case 0x80885DEu: goto L_80885DE;
    case 0x80885E0u: goto L_80885E0;
    case 0x80885E2u: goto L_80885E2;
    case 0x80885E4u: goto L_80885E4;
    case 0x80885E6u: goto L_80885E6;
    case 0x80885E8u: goto L_80885E8;
    case 0x80885EAu: goto L_80885EA;
    case 0x80885ECu: goto L_80885EC;
    case 0x80885EEu: goto L_80885EE;
    case 0x80885F0u: goto L_80885F0;
    case 0x80885F2u: goto L_80885F2;
    case 0x80885F4u: goto L_80885F4;
    case 0x80885F6u: goto L_80885F6;
    case 0x80885F8u: goto L_80885F8;
    default: goto bad;
    }
L_80885AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80885AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80885B0: cyc -= 2; r1 = 0x8120390u;
L_80885B2: cyc -= 2; r0 = ldr32(r4 + 80);
L_80885B4: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80885B6: cyc -= 2; r0 = rd8(r0 + 0);
L_80885B8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_80885BA: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_80885BC: cyc -= 2; ADDS(r0, r0, r1);
L_80885BE: cyc -= 2; r0 = rd8(r0 + 0);
L_80885C0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80885C2: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80885C4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80885C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80885C8: cyc -= 2; r2 = rd8(r3 + 0);
L_80885CA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80885CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80885CE: cyc -= 2; r0 &= r2; NZ(r0);
L_80885D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80885D2: cyc -= 2; w8(r3 + 0, r0);
L_80885D4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80885D6: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80885D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80885DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80885DC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80885DE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80885E0: cyc -= 2; ADDS(r0, r0, r1);
L_80885E2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80885E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80885E6: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80885E8: cyc -= 2; w8(r1 + 0, r0);
L_80885EA: cyc -= 2; r0 = rd8(r4 + 12);
L_80885EC: cyc -= 2; CMP(r0, 0x1u);
L_80885EE: cyc -= 2; if (fz) { pc = 0x808865Cu; goto out; }
L_80885F0: cyc -= 2; CMP(r0, 0x1u);
L_80885F2: cyc -= 2; if (!fz && fn == fv) { pc = 0x8088600u; goto out; }
L_80885F4: cyc -= 2; CMP(r0, 0x0u);
L_80885F6: cyc -= 2; if (fz) { pc = 0x808860Au; goto out; }
L_80885F8: cyc -= 2; { pc = 0x80886C0u; goto out; }
    pc = 0x80885FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7343(void)
{
    REGS();
    switch (pc) {
    case 0x8088600u: goto L_8088600;
    case 0x8088602u: goto L_8088602;
    case 0x8088604u: goto L_8088604;
    case 0x8088606u: goto L_8088606;
    case 0x8088608u: goto L_8088608;
    case 0x808860Au: goto L_808860A;
    case 0x808860Cu: goto L_808860C;
    case 0x808860Eu: goto L_808860E;
    case 0x8088610u: goto L_8088610;
    case 0x8088612u: goto L_8088612;
    case 0x8088614u: goto L_8088614;
    case 0x8088616u: goto L_8088616;
    case 0x8088618u: goto L_8088618;
    case 0x808861Au: goto L_808861A;
    case 0x808861Cu: goto L_808861C;
    case 0x808861Eu: goto L_808861E;
    case 0x8088620u: goto L_8088620;
    case 0x8088622u: goto L_8088622;
    case 0x8088624u: goto L_8088624;
    case 0x8088626u: goto L_8088626;
    case 0x8088628u: goto L_8088628;
    case 0x808862Au: goto L_808862A;
    case 0x808862Cu: goto L_808862C;
    case 0x808862Eu: goto L_808862E;
    case 0x8088630u: goto L_8088630;
    case 0x8088632u: goto L_8088632;
    case 0x8088634u: goto L_8088634;
    case 0x8088636u: goto L_8088636;
    case 0x8088638u: goto L_8088638;
    case 0x808863Au: goto L_808863A;
    case 0x808863Cu: goto L_808863C;
    case 0x808863Eu: goto L_808863E;
    case 0x8088640u: goto L_8088640;
    case 0x8088642u: goto L_8088642;
    case 0x8088644u: goto L_8088644;
    case 0x8088646u: goto L_8088646;
    case 0x8088648u: goto L_8088648;
    case 0x808864Au: goto L_808864A;
    case 0x808864Cu: goto L_808864C;
    case 0x808864Eu: goto L_808864E;
    case 0x8088650u: goto L_8088650;
    case 0x8088652u: goto L_8088652;
    case 0x8088654u: goto L_8088654;
    case 0x8088656u: goto L_8088656;
    default: goto bad;
    }
L_8088600: cyc -= 2; CMP(r0, 0x2u);
L_8088602: cyc -= 2; if (fz) { pc = 0x808866Au; goto out; }
L_8088604: cyc -= 2; CMP(r0, 0x3u);
L_8088606: cyc -= 2; if (fz) { pc = 0x808868Au; goto out; }
L_8088608: cyc -= 2; { pc = 0x80886C0u; goto out; }
L_808860A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808860C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808860E: cyc -= 2; w8(r4 + 12, r0);
L_8088610: cyc -= 2; r1 = rd8(r4 + 24);
L_8088612: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8088614: cyc -= 2; r0 &= r1; NZ(r0);
L_8088616: cyc -= 2; r0 |= r2; NZ(r0);
L_8088618: cyc -= 2; w8(r4 + 24, r0);
L_808861A: cyc -= 2; r2 = rd8(r4 + 11);
L_808861C: cyc -= 2; ADDS(r0, r2, 0x4u);
L_808861E: cyc -= 2; w8(r4 + 30, r0);
L_8088620: cyc -= 2; r1 = rd8(r4 + 17);
L_8088622: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8088624: cyc -= 2; SUBS(r0, 0u, r0);
L_8088626: cyc -= 2; r0 &= r1; NZ(r0);
L_8088628: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808862A: cyc -= 2; r0 |= r1; NZ(r0);
L_808862C: cyc -= 2; w8(r4 + 17, r0);
L_808862E: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8088630: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8088632: cyc -= 2; CMP(r2, 0x0u);
L_8088634: cyc -= 2; if (!fz) goto L_8088638;
L_8088636: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8088638: cyc -= 2; w8(r4 + 15, r0);
L_808863A: cyc -= 2; r0 = rd8(r4 + 15);
L_808863C: cyc -= 2; r14 = 0x807B640u;
L_808863E: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x8088641u; pc = t & ~1u; goto out; }
L_8088640: cyc -= 2; CMP(r0, 0x0u);
L_8088642: cyc -= 2; if (fz) { pc = 0x80886C0u; goto out; }
L_8088644: cyc -= 2; r1 = 0x8120398u;
L_8088646: cyc -= 2; r0 = rd8(r4 + 11);
L_8088648: cyc -= 2; ADDS(r0, r0, r1);
L_808864A: cyc -= 2; r0 = rd8(r0 + 0);
L_808864C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808864E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8088650: cyc -= 2; r1 = ldr16(r4 + 46);
L_8088652: cyc -= 2; ADDS(r0, r0, r1);
L_8088654: cyc -= 2; w16(r4 + 46, r0);
L_8088656: cyc -= 2; { pc = 0x80886BCu; goto out; }
    pc = 0x8088658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7344(void)
{
    REGS();
    switch (pc) {
    case 0x808865Cu: goto L_808865C;
    case 0x808865Eu: goto L_808865E;
    case 0x8088660u: goto L_8088660;
    case 0x8088662u: goto L_8088662;
    case 0x8088664u: goto L_8088664;
    case 0x8088666u: goto L_8088666;
    case 0x8088668u: goto L_8088668;
    case 0x808866Au: goto L_808866A;
    case 0x808866Cu: goto L_808866C;
    case 0x808866Eu: goto L_808866E;
    case 0x8088670u: goto L_8088670;
    case 0x8088672u: goto L_8088672;
    case 0x8088674u: goto L_8088674;
    case 0x8088676u: goto L_8088676;
    case 0x8088678u: goto L_8088678;
    case 0x808867Au: goto L_808867A;
    case 0x808867Cu: goto L_808867C;
    case 0x808867Eu: goto L_808867E;
    case 0x8088680u: goto L_8088680;
    case 0x8088682u: goto L_8088682;
    case 0x8088684u: goto L_8088684;
    case 0x8088686u: goto L_8088686;
    case 0x8088688u: goto L_8088688;
    case 0x808868Au: goto L_808868A;
    case 0x808868Cu: goto L_808868C;
    case 0x808868Eu: goto L_808868E;
    case 0x8088690u: goto L_8088690;
    case 0x8088692u: goto L_8088692;
    case 0x8088694u: goto L_8088694;
    case 0x8088696u: goto L_8088696;
    case 0x8088698u: goto L_8088698;
    case 0x808869Au: goto L_808869A;
    case 0x808869Cu: goto L_808869C;
    case 0x808869Eu: goto L_808869E;
    case 0x80886A0u: goto L_80886A0;
    case 0x80886A2u: goto L_80886A2;
    case 0x80886A4u: goto L_80886A4;
    case 0x80886A6u: goto L_80886A6;
    default: goto bad;
    }
L_808865C: cyc -= 2; r0 = rd8(r4 + 15);
L_808865E: cyc -= 2; r14 = 0x807B662u;
L_8088660: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8088663u; pc = t & ~1u; goto out; }
L_8088662: cyc -= 2; CMP(r0, 0x0u);
L_8088664: cyc -= 2; if (fz) { pc = 0x80886C0u; goto out; }
L_8088666: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8088668: cyc -= 2; { pc = 0x80886BEu; goto out; }
L_808866A: cyc -= 2; r2 = 0x2034350u;
L_808866C: cyc -= 2; r1 = ldr32(r2 + 104);
L_808866E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8088670: cyc -= 2; r0 &= r1; NZ(r0);
L_8088672: cyc -= 2; CMP(r0, 0x0u);
L_8088674: cyc -= 2; if (fz) { pc = 0x80886C0u; goto out; }
L_8088676: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8088678: cyc -= 2; SUBS(r0, 0u, r0);
L_808867A: cyc -= 2; r1 &= r0; NZ(r1);
L_808867C: cyc -= 2; w32(r2 + 104, r1);
L_808867E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8088680: cyc -= 2; w8(r4 + 12, r0);
L_8088682: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088684: cyc -= 2; w8(r4 + 13, r0);
L_8088686: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088688: cyc -= 2; w8(r4 + 14, r0);
L_808868A: cyc -= 2; r0 = rd8(r4 + 14);
L_808868C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808868E: cyc -= 2; w8(r4 + 14, r0);
L_8088690: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088692: cyc -= 2; CMP(r0, 0x0u);
L_8088694: cyc -= 2; if (!fz) { pc = 0x80886C0u; goto out; }
L_8088696: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8088698: cyc -= 2; w8(r4 + 14, r0);
L_808869A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808869C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808869E: cyc -= 2; r0 = rd8(r4 + 11);
L_80886A0: cyc -= 2; CMP(r0, 0x0u);
L_80886A2: cyc -= 2; if (fz) { pc = 0x80886ACu; goto out; }
L_80886A4: cyc -= 2; SUBS(r0, r1, 0x2u);
L_80886A6: cyc -= 2; { pc = 0x80886AEu; goto out; }
    pc = 0x80886A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7345(void)
{
    REGS();
    switch (pc) {
    case 0x80886ACu: goto L_80886AC;
    case 0x80886AEu: goto L_80886AE;
    case 0x80886B0u: goto L_80886B0;
    case 0x80886B2u: goto L_80886B2;
    case 0x80886B4u: goto L_80886B4;
    case 0x80886B6u: goto L_80886B6;
    case 0x80886B8u: goto L_80886B8;
    case 0x80886BAu: goto L_80886BA;
    case 0x80886BCu: goto L_80886BC;
    case 0x80886BEu: goto L_80886BE;
    case 0x80886C0u: goto L_80886C0;
    default: goto bad;
    }
L_80886AC: cyc -= 2; ADDS(r0, r1, 0x2u);
L_80886AE: cyc -= 2; w16(r4 + 46, r0);
L_80886B0: cyc -= 2; r0 = rd8(r4 + 13);
L_80886B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80886B4: cyc -= 2; w8(r4 + 13, r0);
L_80886B6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80886B8: cyc -= 2; CMP(r0, 0x0u);
L_80886BA: cyc -= 2; if (!fz) goto L_80886C0;
L_80886BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80886BE: cyc -= 2; w8(r4 + 12, r0);
L_80886C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80886C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7346(void)
{
    REGS();
    switch (pc) {
    case 0x80886C4u: goto L_80886C4;
    case 0x80886C6u: goto L_80886C6;
    case 0x80886C8u: goto L_80886C8;
    case 0x80886CAu: goto L_80886CA;
    case 0x80886CCu: goto L_80886CC;
    case 0x80886CEu: goto L_80886CE;
    case 0x80886D0u: goto L_80886D0;
    case 0x80886D2u: goto L_80886D2;
    case 0x80886D4u: goto L_80886D4;
    case 0x80886D6u: goto L_80886D6;
    case 0x80886D8u: goto L_80886D8;
    case 0x80886DAu: goto L_80886DA;
    case 0x80886DCu: goto L_80886DC;
    case 0x80886DEu: goto L_80886DE;
    case 0x80886E0u: goto L_80886E0;
    case 0x80886E2u: goto L_80886E2;
    case 0x80886E4u: goto L_80886E4;
    case 0x80886E6u: goto L_80886E6;
    case 0x80886E8u: goto L_80886E8;
    case 0x80886EAu: goto L_80886EA;
    case 0x80886ECu: goto L_80886EC;
    case 0x80886EEu: goto L_80886EE;
    case 0x80886F0u: goto L_80886F0;
    case 0x80886F2u: goto L_80886F2;
    case 0x80886F4u: goto L_80886F4;
    default: goto bad;
    }
L_80886C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80886C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80886C8: cyc -= 2; r0 = rd8(r4 + 12);
L_80886CA: cyc -= 2; CMP(r0, 0x1u);
L_80886CC: cyc -= 2; if (fz) { pc = 0x8088738u; goto out; }
L_80886CE: cyc -= 2; CMP(r0, 0x1u);
L_80886D0: cyc -= 2; if (!fz && fn == fv) goto L_80886D8;
L_80886D2: cyc -= 2; CMP(r0, 0x0u);
L_80886D4: cyc -= 2; if (fz) { pc = 0x80886FCu; goto out; }
L_80886D6: cyc -= 2; { pc = 0x8088760u; goto out; }
L_80886D8: cyc -= 2; CMP(r0, 0x4u);
L_80886DA: cyc -= 2; if (!fz && fn == fv) { pc = 0x8088760u; goto out; }
L_80886DC: cyc -= 2; r0 = 0x2034350u;
L_80886DE: cyc -= 2; r0 = ldr32(r0 + 104);
L_80886E0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80886E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80886E4: cyc -= 2; CMP(r0, 0x0u);
L_80886E6: cyc -= 2; if (fz) { pc = 0x808877Eu; goto out; }
L_80886E8: cyc -= 2; r0 = rd8(r4 + 14);
L_80886EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80886EC: cyc -= 2; w8(r4 + 14, r0);
L_80886EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80886F0: cyc -= 2; CMP(r0, 0x0u);
L_80886F2: cyc -= 2; if (!fz) { pc = 0x808877Eu; goto out; }
L_80886F4: cyc -= 2; { pc = 0x808874Eu; goto out; }
    pc = 0x80886F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7347(void)
{
    REGS();
    switch (pc) {
    case 0x80886FCu: goto L_80886FC;
    case 0x80886FEu: goto L_80886FE;
    case 0x8088700u: goto L_8088700;
    case 0x8088702u: goto L_8088702;
    case 0x8088704u: goto L_8088704;
    case 0x8088706u: goto L_8088706;
    case 0x8088708u: goto L_8088708;
    case 0x808870Au: goto L_808870A;
    case 0x808870Cu: goto L_808870C;
    case 0x808870Eu: goto L_808870E;
    case 0x8088710u: goto L_8088710;
    case 0x8088712u: goto L_8088712;
    case 0x8088714u: goto L_8088714;
    case 0x8088716u: goto L_8088716;
    case 0x8088718u: goto L_8088718;
    case 0x808871Au: goto L_808871A;
    case 0x808871Cu: goto L_808871C;
    case 0x808871Eu: goto L_808871E;
    case 0x8088720u: goto L_8088720;
    case 0x8088722u: goto L_8088722;
    case 0x8088724u: goto L_8088724;
    case 0x8088726u: goto L_8088726;
    case 0x8088728u: goto L_8088728;
    case 0x808872Au: goto L_808872A;
    case 0x808872Cu: goto L_808872C;
    case 0x808872Eu: goto L_808872E;
    case 0x8088730u: goto L_8088730;
    case 0x8088732u: goto L_8088732;
    case 0x8088734u: goto L_8088734;
    case 0x8088736u: goto L_8088736;
    case 0x8088738u: goto L_8088738;
    case 0x808873Au: goto L_808873A;
    case 0x808873Cu: goto L_808873C;
    case 0x808873Eu: goto L_808873E;
    case 0x8088740u: goto L_8088740;
    case 0x8088742u: goto L_8088742;
    case 0x8088744u: goto L_8088744;
    case 0x8088746u: goto L_8088746;
    case 0x8088748u: goto L_8088748;
    case 0x808874Au: goto L_808874A;
    case 0x808874Cu: goto L_808874C;
    case 0x808874Eu: goto L_808874E;
    case 0x8088750u: goto L_8088750;
    case 0x8088752u: goto L_8088752;
    case 0x8088754u: goto L_8088754;
    case 0x8088756u: goto L_8088756;
    case 0x8088758u: goto L_8088758;
    case 0x808875Au: goto L_808875A;
    case 0x808875Cu: goto L_808875C;
    case 0x808875Eu: goto L_808875E;
    case 0x8088760u: goto L_8088760;
    case 0x8088762u: goto L_8088762;
    case 0x8088764u: goto L_8088764;
    case 0x8088766u: goto L_8088766;
    case 0x8088768u: goto L_8088768;
    case 0x808876Au: goto L_808876A;
    case 0x808876Cu: goto L_808876C;
    case 0x808876Eu: goto L_808876E;
    case 0x8088770u: goto L_8088770;
    case 0x8088772u: goto L_8088772;
    case 0x8088774u: goto L_8088774;
    case 0x8088776u: goto L_8088776;
    case 0x8088778u: goto L_8088778;
    case 0x808877Au: goto L_808877A;
    case 0x808877Cu: goto L_808877C;
    case 0x808877Eu: goto L_808877E;
    default: goto bad;
    }
L_80886FC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80886FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088700: cyc -= 2; w8(r4 + 12, r0);
L_8088702: cyc -= 2; r1 = rd8(r4 + 24);
L_8088704: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8088706: cyc -= 2; r0 &= r1; NZ(r0);
L_8088708: cyc -= 2; r0 |= r2; NZ(r0);
L_808870A: cyc -= 2; w8(r4 + 24, r0);
L_808870C: cyc -= 2; r0 = rd8(r4 + 11);
L_808870E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8088710: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8088712: cyc -= 2; w8(r4 + 30, r0);
L_8088714: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088716: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8088718: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808871A: cyc -= 2; w8(r1 + 0, r0);
L_808871C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808871E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088720: cyc -= 2; r14 = 0x805D724u;
L_8088722: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8088725u; pc = t & ~1u; goto out; }
L_8088724: cyc -= 2; r0 = rd8(r4 + 11);
L_8088726: cyc -= 2; r1 = 0x16u; NZ(r1);
L_8088728: cyc -= 2; CMP(r0, 0x0u);
L_808872A: cyc -= 2; if (!fz) goto L_808872E;
L_808872C: cyc -= 2; r1 = 0x15u; NZ(r1);
L_808872E: cyc -= 2; w8(r4 + 11, r1);
L_8088730: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088732: cyc -= 2; r14 = 0x8016736u;
L_8088734: cyc -= 2; { u32 t = r14 + 786; r14 = 0x8088737u; pc = t & ~1u; goto out; }
L_8088736: cyc -= 2; goto L_808877E;
L_8088738: cyc -= 2; r0 = rd8(r4 + 11);
L_808873A: cyc -= 2; r14 = 0x807B73Eu;
L_808873C: cyc -= 2; { u32 t = r14 + 3766; r14 = 0x808873Fu; pc = t & ~1u; goto out; }
L_808873E: cyc -= 2; CMP(r0, 0x0u);
L_8088740: cyc -= 2; if (fz) goto L_808877E;
L_8088742: cyc -= 2; r0 = rd8(r4 + 12);
L_8088744: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8088746: cyc -= 2; w8(r4 + 12, r0);
L_8088748: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808874A: cyc -= 2; w8(r4 + 14, r0);
L_808874C: cyc -= 2; goto L_808877E;
L_808874E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8088750: cyc -= 2; w8(r4 + 14, r0);
L_8088752: cyc -= 2; r0 = rd8(r4 + 30);
L_8088754: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8088756: cyc -= 2; w8(r4 + 30, r0);
L_8088758: cyc -= 2; r0 = rd8(r4 + 12);
L_808875A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808875C: cyc -= 2; w8(r4 + 12, r0);
L_808875E: cyc -= 2; goto L_808877E;
L_8088760: cyc -= 2; r0 = rd8(r4 + 14);
L_8088762: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088764: cyc -= 2; w8(r4 + 14, r0);
L_8088766: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088768: cyc -= 2; CMP(r0, 0x0u);
L_808876A: cyc -= 2; if (!fz) goto L_808877E;
L_808876C: cyc -= 2; r0 = 0x2034350u;
L_808876E: cyc -= 2; r1 = ldr32(r0 + 104);
L_8088770: cyc -= 2; r2 = 0x9u; NZ(r2);
L_8088772: cyc -= 2; SUBS(r2, 0u, r2);
L_8088774: cyc -= 2; r1 &= r2; NZ(r1);
L_8088776: cyc -= 2; w32(r0 + 104, r1);
L_8088778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808877A: cyc -= 2; r14 = 0x805D77Eu;
L_808877C: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x808877Fu; pc = t & ~1u; goto out; }
L_808877E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7348(void)
{
    REGS();
    switch (pc) {
    case 0x8088784u: goto L_8088784;
    case 0x8088786u: goto L_8088786;
    case 0x8088788u: goto L_8088788;
    case 0x808878Au: goto L_808878A;
    case 0x808878Cu: goto L_808878C;
    case 0x808878Eu: goto L_808878E;
    case 0x8088790u: goto L_8088790;
    case 0x8088792u: goto L_8088792;
    case 0x8088794u: goto L_8088794;
    case 0x8088796u: goto L_8088796;
    case 0x8088798u: goto L_8088798;
    case 0x808879Au: goto L_808879A;
    case 0x808879Cu: goto L_808879C;
    case 0x808879Eu: goto L_808879E;
    case 0x80887A0u: goto L_80887A0;
    case 0x80887A2u: goto L_80887A2;
    case 0x80887A4u: goto L_80887A4;
    case 0x80887A6u: goto L_80887A6;
    case 0x80887A8u: goto L_80887A8;
    case 0x80887AAu: goto L_80887AA;
    case 0x80887ACu: goto L_80887AC;
    case 0x80887AEu: goto L_80887AE;
    case 0x80887B0u: goto L_80887B0;
    case 0x80887B2u: goto L_80887B2;
    case 0x80887B4u: goto L_80887B4;
    case 0x80887B6u: goto L_80887B6;
    case 0x80887B8u: goto L_80887B8;
    case 0x80887BAu: goto L_80887BA;
    case 0x80887BCu: goto L_80887BC;
    case 0x80887BEu: goto L_80887BE;
    default: goto bad;
    }
L_8088784: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088786: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088788: cyc -= 2; r0 = rd8(r4 + 12);
L_808878A: cyc -= 2; CMP(r0, 0x0u);
L_808878C: cyc -= 2; if (!fz) goto L_80887A4;
L_808878E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088790: cyc -= 2; w8(r4 + 12, r0);
L_8088792: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088794: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8088796: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8088798: cyc -= 2; w8(r1 + 0, r0);
L_808879A: cyc -= 2; r2 = 0x2034350u;
L_808879C: cyc -= 2; r0 = ldr32(r2 + 104);
L_808879E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80887A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80887A2: cyc -= 2; w32(r2 + 104, r0);
L_80887A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80887A6: cyc -= 2; r14 = 0x806E7AAu;
L_80887A8: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x80887ABu; pc = t & ~1u; goto out; }
L_80887AA: cyc -= 2; CMP(r0, 0x0u);
L_80887AC: cyc -= 2; if (fz) { pc = 0x80887C4u; goto out; }
L_80887AE: cyc -= 2; r0 = 0x2034350u;
L_80887B0: cyc -= 2; r1 = ldr32(r0 + 104);
L_80887B2: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80887B4: cyc -= 2; r1 |= r2; NZ(r1);
L_80887B6: cyc -= 2; w32(r0 + 104, r1);
L_80887B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80887BA: cyc -= 2; r14 = 0x805D7BEu;
L_80887BC: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x80887BFu; pc = t & ~1u; goto out; }
L_80887BE: cyc -= 2; { pc = 0x8088824u; goto out; }
    pc = 0x80887C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7349(void)
{
    REGS();
    switch (pc) {
    case 0x80887C4u: goto L_80887C4;
    case 0x80887C6u: goto L_80887C6;
    case 0x80887C8u: goto L_80887C8;
    case 0x80887CAu: goto L_80887CA;
    case 0x80887CCu: goto L_80887CC;
    case 0x80887CEu: goto L_80887CE;
    case 0x80887D0u: goto L_80887D0;
    case 0x80887D2u: goto L_80887D2;
    case 0x80887D4u: goto L_80887D4;
    case 0x80887D6u: goto L_80887D6;
    case 0x80887D8u: goto L_80887D8;
    case 0x80887DAu: goto L_80887DA;
    case 0x80887DCu: goto L_80887DC;
    case 0x80887DEu: goto L_80887DE;
    case 0x80887E0u: goto L_80887E0;
    case 0x80887E2u: goto L_80887E2;
    case 0x80887E4u: goto L_80887E4;
    case 0x80887E6u: goto L_80887E6;
    case 0x80887E8u: goto L_80887E8;
    case 0x80887EAu: goto L_80887EA;
    case 0x80887ECu: goto L_80887EC;
    case 0x80887EEu: goto L_80887EE;
    case 0x80887F0u: goto L_80887F0;
    case 0x80887F2u: goto L_80887F2;
    case 0x80887F4u: goto L_80887F4;
    case 0x80887F6u: goto L_80887F6;
    case 0x80887F8u: goto L_80887F8;
    case 0x80887FAu: goto L_80887FA;
    case 0x80887FCu: goto L_80887FC;
    case 0x80887FEu: goto L_80887FE;
    case 0x8088800u: goto L_8088800;
    case 0x8088802u: goto L_8088802;
    case 0x8088804u: goto L_8088804;
    case 0x8088806u: goto L_8088806;
    case 0x8088808u: goto L_8088808;
    case 0x808880Au: goto L_808880A;
    case 0x808880Cu: goto L_808880C;
    case 0x808880Eu: goto L_808880E;
    case 0x8088810u: goto L_8088810;
    case 0x8088812u: goto L_8088812;
    case 0x8088814u: goto L_8088814;
    case 0x8088816u: goto L_8088816;
    case 0x8088818u: goto L_8088818;
    case 0x808881Au: goto L_808881A;
    case 0x808881Cu: goto L_808881C;
    case 0x808881Eu: goto L_808881E;
    case 0x8088820u: goto L_8088820;
    case 0x8088822u: goto L_8088822;
    case 0x8088824u: goto L_8088824;
    default: goto bad;
    }
L_80887C4: cyc -= 2; r0 = 0x30010A0u;
L_80887C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80887C8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80887CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80887CC: cyc -= 2; CMP(r0, 0x0u);
L_80887CE: cyc -= 2; if (!fz) goto L_8088824;
L_80887D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80887D2: cyc -= 2; r1 = 0x2Au; NZ(r1);
L_80887D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80887D6: cyc -= 2; r3 = 0x1Eu; NZ(r3);
L_80887D8: cyc -= 2; r14 = 0x80A17DCu;
L_80887DA: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80887DDu; pc = t & ~1u; goto out; }
L_80887DC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80887DE: cyc -= 2; CMP(r4, 0x0u);
L_80887E0: cyc -= 2; if (fz) goto L_8088824;
L_80887E2: cyc -= 2; r1 = rd8(r4 + 17);
L_80887E4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80887E6: cyc -= 2; SUBS(r0, 0u, r0);
L_80887E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80887EA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80887EC: cyc -= 2; r0 |= r1; NZ(r0);
L_80887EE: cyc -= 2; w8(r4 + 17, r0);
L_80887F0: cyc -= 2; r2 = rd8(r4 + 25);
L_80887F2: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80887F4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80887F6: cyc -= 2; r0 &= r2; NZ(r0);
L_80887F8: cyc -= 2; w8(r4 + 25, r0);
L_80887FA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80887FC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80887FE: cyc -= 2; r2 = rd8(r3 + 0);
L_8088800: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8088802: cyc -= 2; SUBS(r0, 0u, r0);
L_8088804: cyc -= 2; r0 &= r2; NZ(r0);
L_8088806: cyc -= 2; w8(r3 + 0, r0);
L_8088808: cyc -= 2; r0 = rd8(r4 + 27);
L_808880A: cyc -= 2; r1 &= r0; NZ(r1);
L_808880C: cyc -= 2; w8(r4 + 27, r1);
L_808880E: cyc -= 2; r14 = 0x8000812u;
L_8088810: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8088813u; pc = t & ~1u; goto out; }
L_8088812: cyc -= 2; r2 = 0x812039Au;
L_8088814: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088816: cyc -= 2; r1 &= r0; NZ(r1);
L_8088818: cyc -= 2; ADDS(r1, r1, r2);
L_808881A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808881C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808881E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8088820: cyc -= 2; ADDS(r0, r0, r1);
L_8088822: cyc -= 2; w16(r4 + 50, r0);
L_8088824: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7350(void)
{
    REGS();
    switch (pc) {
    case 0x8088830u: goto L_8088830;
    case 0x8088832u: goto L_8088832;
    case 0x8088834u: goto L_8088834;
    case 0x8088836u: goto L_8088836;
    case 0x8088838u: goto L_8088838;
    case 0x808883Au: goto L_808883A;
    case 0x808883Cu: goto L_808883C;
    case 0x808883Eu: goto L_808883E;
    case 0x8088840u: goto L_8088840;
    case 0x8088842u: goto L_8088842;
    case 0x8088844u: goto L_8088844;
    case 0x8088846u: goto L_8088846;
    case 0x8088848u: goto L_8088848;
    case 0x808884Au: goto L_808884A;
    case 0x808884Cu: goto L_808884C;
    case 0x808884Eu: goto L_808884E;
    case 0x8088850u: goto L_8088850;
    case 0x8088852u: goto L_8088852;
    case 0x8088854u: goto L_8088854;
    case 0x8088856u: goto L_8088856;
    case 0x8088858u: goto L_8088858;
    case 0x808885Au: goto L_808885A;
    case 0x808885Cu: goto L_808885C;
    case 0x808885Eu: goto L_808885E;
    case 0x8088860u: goto L_8088860;
    case 0x8088862u: goto L_8088862;
    case 0x8088864u: goto L_8088864;
    case 0x8088866u: goto L_8088866;
    case 0x8088868u: goto L_8088868;
    case 0x808886Au: goto L_808886A;
    case 0x808886Cu: goto L_808886C;
    case 0x808886Eu: goto L_808886E;
    case 0x8088870u: goto L_8088870;
    case 0x8088872u: goto L_8088872;
    case 0x8088874u: goto L_8088874;
    case 0x8088876u: goto L_8088876;
    case 0x8088878u: goto L_8088878;
    case 0x808887Au: goto L_808887A;
    case 0x808887Cu: goto L_808887C;
    case 0x808887Eu: goto L_808887E;
    case 0x8088880u: goto L_8088880;
    case 0x8088882u: goto L_8088882;
    case 0x8088884u: goto L_8088884;
    case 0x8088886u: goto L_8088886;
    case 0x8088888u: goto L_8088888;
    case 0x808888Au: goto L_808888A;
    case 0x808888Cu: goto L_808888C;
    case 0x808888Eu: goto L_808888E;
    case 0x8088890u: goto L_8088890;
    case 0x8088892u: goto L_8088892;
    case 0x8088894u: goto L_8088894;
    case 0x8088896u: goto L_8088896;
    case 0x8088898u: goto L_8088898;
    case 0x808889Au: goto L_808889A;
    case 0x808889Cu: goto L_808889C;
    case 0x808889Eu: goto L_808889E;
    case 0x80888A0u: goto L_80888A0;
    case 0x80888A2u: goto L_80888A2;
    case 0x80888A4u: goto L_80888A4;
    case 0x80888A6u: goto L_80888A6;
    case 0x80888A8u: goto L_80888A8;
    case 0x80888AAu: goto L_80888AA;
    case 0x80888ACu: goto L_80888AC;
    case 0x80888AEu: goto L_80888AE;
    case 0x80888B0u: goto L_80888B0;
    case 0x80888B2u: goto L_80888B2;
    case 0x80888B4u: goto L_80888B4;
    case 0x80888B6u: goto L_80888B6;
    case 0x80888B8u: goto L_80888B8;
    case 0x80888BAu: goto L_80888BA;
    case 0x80888BCu: goto L_80888BC;
    case 0x80888BEu: goto L_80888BE;
    case 0x80888C0u: goto L_80888C0;
    case 0x80888C2u: goto L_80888C2;
    case 0x80888C4u: goto L_80888C4;
    case 0x80888C6u: goto L_80888C6;
    case 0x80888C8u: goto L_80888C8;
    case 0x80888CAu: goto L_80888CA;
    case 0x80888CCu: goto L_80888CC;
    case 0x80888CEu: goto L_80888CE;
    case 0x80888D0u: goto L_80888D0;
    case 0x80888D2u: goto L_80888D2;
    case 0x80888D4u: goto L_80888D4;
    case 0x80888D6u: goto L_80888D6;
    case 0x80888D8u: goto L_80888D8;
    case 0x80888DAu: goto L_80888DA;
    case 0x80888DCu: goto L_80888DC;
    case 0x80888DEu: goto L_80888DE;
    case 0x80888E0u: goto L_80888E0;
    case 0x80888E2u: goto L_80888E2;
    case 0x80888E4u: goto L_80888E4;
    case 0x80888E6u: goto L_80888E6;
    case 0x80888E8u: goto L_80888E8;
    case 0x80888EAu: goto L_80888EA;
    case 0x80888ECu: goto L_80888EC;
    case 0x80888EEu: goto L_80888EE;
    case 0x80888F0u: goto L_80888F0;
    case 0x80888F2u: goto L_80888F2;
    case 0x80888F4u: goto L_80888F4;
    default: goto bad;
    }
L_8088830: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8088832: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088834: cyc -= 2; r0 = rd8(r4 + 12);
L_8088836: cyc -= 2; CMP(r0, 0x1u);
L_8088838: cyc -= 2; if (fz) goto L_8088872;
L_808883A: cyc -= 2; CMP(r0, 0x1u);
L_808883C: cyc -= 2; if (!fz && fn == fv) goto L_8088844;
L_808883E: cyc -= 2; CMP(r0, 0x0u);
L_8088840: cyc -= 2; if (fz) goto L_808884E;
L_8088842: cyc -= 2; { pc = 0x8088930u; goto out; }
L_8088844: cyc -= 2; CMP(r0, 0x2u);
L_8088846: cyc -= 2; if (fz) { pc = 0x80888FCu; goto out; }
L_8088848: cyc -= 2; CMP(r0, 0x3u);
L_808884A: cyc -= 2; if (fz) { pc = 0x8088914u; goto out; }
L_808884C: cyc -= 2; { pc = 0x8088930u; goto out; }
L_808884E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088850: cyc -= 2; w8(r4 + 12, r0);
L_8088852: cyc -= 2; r1 = rd8(r4 + 17);
L_8088854: cyc -= 2; SUBS(r0, r0, 0x11u);
L_8088856: cyc -= 2; r0 &= r1; NZ(r0);
L_8088858: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808885A: cyc -= 2; r0 |= r1; NZ(r0);
L_808885C: cyc -= 2; w8(r4 + 17, r0);
L_808885E: cyc -= 2; r0 = rd8(r4 + 11);
L_8088860: cyc -= 2; r14 = 0x807B864u;
L_8088862: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x8088865u; pc = t & ~1u; goto out; }
L_8088864: cyc -= 2; CMP(r0, 0x0u);
L_8088866: cyc -= 2; if (!fz) goto L_808886A;
L_8088868: cyc -= 2; { pc = 0x808899Eu; goto out; }
L_808886A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808886C: cyc -= 2; r14 = 0x805D870u;
L_808886E: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x8088871u; pc = t & ~1u; goto out; }
L_8088870: cyc -= 2; { pc = 0x808899Eu; goto out; }
L_8088872: cyc -= 2; r0 = rd8(r4 + 11);
L_8088874: cyc -= 2; r14 = 0x807B878u;
L_8088876: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x8088879u; pc = t & ~1u; goto out; }
L_8088878: cyc -= 2; CMP(r0, 0x0u);
L_808887A: cyc -= 2; if (!fz) goto L_808887E;
L_808887C: cyc -= 2; { pc = 0x808899Eu; goto out; }
L_808887E: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8088880: cyc -= 2; w8(r4 + 12, r5);
L_8088882: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8088884: cyc -= 2; w8(r4 + 14, r0);
L_8088886: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8088888: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808888A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808888C: cyc -= 2; r14 = 0x805D890u;
L_808888E: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8088891u; pc = t & ~1u; goto out; }
L_8088890: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_8088892: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088894: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088896: cyc -= 2; r14 = 0x80A189Au;
L_8088898: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x808889Bu; pc = t & ~1u; goto out; }
L_808889A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808889C: cyc -= 2; CMP(r2, 0x0u);
L_808889E: cyc -= 2; if (fz) goto L_80888CC;
L_80888A0: cyc -= 2; r1 = rd8(r2 + 17);
L_80888A2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80888A4: cyc -= 2; SUBS(r0, 0u, r0);
L_80888A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80888A8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80888AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80888AC: cyc -= 2; w8(r2 + 17, r0);
L_80888AE: cyc -= 2; r0 = ldr16(r4 + 46);
L_80888B0: cyc -= 2; w16(r2 + 46, r0);
L_80888B2: cyc -= 2; r0 = ldr16(r4 + 50);
L_80888B4: cyc -= 2; w16(r2 + 50, r0);
L_80888B6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80888B8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80888BA: cyc -= 2; w8(r0 + 0, r5);
L_80888BC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80888BE: cyc -= 2; r1 = rd8(r2 + 0);
L_80888C0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80888C2: cyc -= 2; SUBS(r0, 0u, r0);
L_80888C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80888C6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80888C8: cyc -= 2; r0 |= r1; NZ(r0);
L_80888CA: cyc -= 2; w8(r2 + 0, r0);
L_80888CC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80888CE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80888D0: cyc -= 2; r2 = 0x3000BF0u;
L_80888D2: cyc -= 2; r0 = ldr16(r2 + 6);
L_80888D4: cyc -= 2; SUBS(r1, r1, r0);
L_80888D6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80888D8: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80888DA: cyc -= 2; r1 &= r3; NZ(r1);
L_80888DC: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80888DE: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80888E0: cyc -= 2; r2 = ldr16(r2 + 8);
L_80888E2: cyc -= 2; SUBS(r0, r0, r2);
L_80888E4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80888E6: cyc -= 2; r0 &= r3; NZ(r0);
L_80888E8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80888EA: cyc -= 2; r1 |= r0; NZ(r1);
L_80888EC: cyc -= 2; r0 = 0x76u; NZ(r0);
L_80888EE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80888F0: cyc -= 2; r14 = 0x807A8F4u;
L_80888F2: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80888F5u; pc = t & ~1u; goto out; }
L_80888F4: cyc -= 2; { pc = 0x808899Eu; goto out; }
    pc = 0x80888F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7351(void)
{
    REGS();
    switch (pc) {
    case 0x80888FCu: goto L_80888FC;
    case 0x80888FEu: goto L_80888FE;
    case 0x8088900u: goto L_8088900;
    case 0x8088902u: goto L_8088902;
    case 0x8088904u: goto L_8088904;
    case 0x8088906u: goto L_8088906;
    case 0x8088908u: goto L_8088908;
    case 0x808890Au: goto L_808890A;
    case 0x808890Cu: goto L_808890C;
    case 0x808890Eu: goto L_808890E;
    case 0x8088910u: goto L_8088910;
    case 0x8088912u: goto L_8088912;
    case 0x8088914u: goto L_8088914;
    case 0x8088916u: goto L_8088916;
    case 0x8088918u: goto L_8088918;
    case 0x808891Au: goto L_808891A;
    case 0x808891Cu: goto L_808891C;
    case 0x808891Eu: goto L_808891E;
    case 0x8088920u: goto L_8088920;
    case 0x8088922u: goto L_8088922;
    case 0x8088924u: goto L_8088924;
    case 0x8088926u: goto L_8088926;
    case 0x8088928u: goto L_8088928;
    default: goto bad;
    }
L_80888FC: cyc -= 2; r0 = rd8(r4 + 14);
L_80888FE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088900: cyc -= 2; w8(r4 + 14, r0);
L_8088902: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088904: cyc -= 2; CMP(r0, 0x0u);
L_8088906: cyc -= 2; if (!fz) { pc = 0x808899Eu; goto out; }
L_8088908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808890A: cyc -= 2; r14 = 0x808890Eu;
L_808890C: cyc -= 2; { u32 t = r14 + 150; r14 = 0x808890Fu; pc = t & ~1u; goto out; }
L_808890E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8088910: cyc -= 2; w8(r4 + 12, r0);
L_8088912: cyc -= 2; { pc = 0x808899Eu; goto out; }
L_8088914: cyc -= 2; r0 = 0x2034350u;
L_8088916: cyc -= 2; r0 = ldr32(r0 + 104);
L_8088918: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808891A: cyc -= 2; r0 &= r1; NZ(r0);
L_808891C: cyc -= 2; CMP(r0, 0x0u);
L_808891E: cyc -= 2; if (fz) { pc = 0x808899Eu; goto out; }
L_8088920: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088922: cyc -= 2; w8(r4 + 12, r0);
L_8088924: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8088926: cyc -= 2; w8(r4 + 14, r0);
L_8088928: cyc -= 2; { pc = 0x808899Eu; goto out; }
    pc = 0x808892Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7352(void)
{
    REGS();
    switch (pc) {
    case 0x8088930u: goto L_8088930;
    case 0x8088932u: goto L_8088932;
    case 0x8088934u: goto L_8088934;
    case 0x8088936u: goto L_8088936;
    case 0x8088938u: goto L_8088938;
    case 0x808893Au: goto L_808893A;
    case 0x808893Cu: goto L_808893C;
    case 0x808893Eu: goto L_808893E;
    case 0x8088940u: goto L_8088940;
    case 0x8088942u: goto L_8088942;
    case 0x8088944u: goto L_8088944;
    case 0x8088946u: goto L_8088946;
    case 0x8088948u: goto L_8088948;
    case 0x808894Au: goto L_808894A;
    case 0x808894Cu: goto L_808894C;
    case 0x808894Eu: goto L_808894E;
    case 0x8088950u: goto L_8088950;
    default: goto bad;
    }
L_8088930: cyc -= 2; r0 = rd8(r4 + 14);
L_8088932: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088934: cyc -= 2; w8(r4 + 14, r0);
L_8088936: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088938: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808893A: cyc -= 2; CMP(r0, 0x5Au);
L_808893C: cyc -= 2; if (!fz) { pc = 0x808896Cu; goto out; }
L_808893E: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8088940: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8088942: cyc -= 2; r14 = 0x807B946u;
L_8088944: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x8088947u; pc = t & ~1u; goto out; }
L_8088946: cyc -= 2; CMP(r0, 0x0u);
L_8088948: cyc -= 2; if (fz) { pc = 0x8088958u; goto out; }
L_808894A: cyc -= 2; r0 = 0x2034350u;
L_808894C: cyc -= 2; r1 = ldr32(r0 + 104);
L_808894E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8088950: cyc -= 2; { pc = 0x808895Eu; goto out; }
    pc = 0x8088952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7353(void)
{
    REGS();
    switch (pc) {
    case 0x8088958u: goto L_8088958;
    case 0x808895Au: goto L_808895A;
    case 0x808895Cu: goto L_808895C;
    case 0x808895Eu: goto L_808895E;
    case 0x8088960u: goto L_8088960;
    case 0x8088962u: goto L_8088962;
    case 0x8088964u: goto L_8088964;
    case 0x8088966u: goto L_8088966;
    case 0x8088968u: goto L_8088968;
    case 0x808896Au: goto L_808896A;
    case 0x808896Cu: goto L_808896C;
    case 0x808896Eu: goto L_808896E;
    case 0x8088970u: goto L_8088970;
    case 0x8088972u: goto L_8088972;
    case 0x8088974u: goto L_8088974;
    case 0x8088976u: goto L_8088976;
    case 0x8088978u: goto L_8088978;
    case 0x808897Au: goto L_808897A;
    case 0x808897Cu: goto L_808897C;
    case 0x808897Eu: goto L_808897E;
    case 0x8088980u: goto L_8088980;
    case 0x8088982u: goto L_8088982;
    case 0x8088984u: goto L_8088984;
    case 0x8088986u: goto L_8088986;
    case 0x8088988u: goto L_8088988;
    case 0x808898Au: goto L_808898A;
    case 0x808898Cu: goto L_808898C;
    case 0x808898Eu: goto L_808898E;
    case 0x8088990u: goto L_8088990;
    case 0x8088992u: goto L_8088992;
    case 0x8088994u: goto L_8088994;
    case 0x8088996u: goto L_8088996;
    case 0x8088998u: goto L_8088998;
    case 0x808899Au: goto L_808899A;
    case 0x808899Cu: goto L_808899C;
    case 0x808899Eu: goto L_808899E;
    default: goto bad;
    }
L_8088958: cyc -= 2; r0 = 0x2034350u;
L_808895A: cyc -= 2; r1 = ldr32(r0 + 104);
L_808895C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808895E: cyc -= 2; r1 |= r2; NZ(r1);
L_8088960: cyc -= 2; w32(r0 + 104, r1);
L_8088962: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8088964: cyc -= 2; r0 = ldr32(r2 + 104);
L_8088966: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8088968: cyc -= 2; r0 |= r1; NZ(r0);
L_808896A: cyc -= 2; w32(r2 + 104, r0);
L_808896C: cyc -= 2; r0 = rd8(r4 + 14);
L_808896E: cyc -= 2; CMP(r0, 0x0u);
L_8088970: cyc -= 2; if (!fz) goto L_808899E;
L_8088972: cyc -= 2; r2 = 0x2034350u;
L_8088974: cyc -= 2; r0 = ldr32(r2 + 104);
L_8088976: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8088978: cyc -= 2; SUBS(r1, 0u, r1);
L_808897A: cyc -= 2; r0 &= r1; NZ(r0);
L_808897C: cyc -= 2; w32(r2 + 104, r0);
L_808897E: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8088980: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8088982: cyc -= 2; r14 = 0x807B986u;
L_8088984: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x8088987u; pc = t & ~1u; goto out; }
L_8088986: cyc -= 2; CMP(r0, 0x0u);
L_8088988: cyc -= 2; if (fz) goto L_8088998;
L_808898A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808898C: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_808898E: cyc -= 2; r14 = 0x805D992u;
L_8088990: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8088993u; pc = t & ~1u; goto out; }
L_8088992: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8088994: cyc -= 2; r14 = 0x80A2998u;
L_8088996: cyc -= 2; { u32 t = r14 + 232; r14 = 0x8088999u; pc = t & ~1u; goto out; }
L_8088998: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808899A: cyc -= 2; r14 = 0x805D99Eu;
L_808899C: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x808899Fu; pc = t & ~1u; goto out; }
L_808899E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80889A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7354(void)
{
    REGS();
    switch (pc) {
    case 0x80889A4u: goto L_80889A4;
    case 0x80889A6u: goto L_80889A6;
    case 0x80889A8u: goto L_80889A8;
    case 0x80889AAu: goto L_80889AA;
    case 0x80889ACu: goto L_80889AC;
    case 0x80889AEu: goto L_80889AE;
    case 0x80889B0u: goto L_80889B0;
    case 0x80889B2u: goto L_80889B2;
    case 0x80889B4u: goto L_80889B4;
    case 0x80889B6u: goto L_80889B6;
    case 0x80889B8u: goto L_80889B8;
    case 0x80889BAu: goto L_80889BA;
    case 0x80889BCu: goto L_80889BC;
    case 0x80889BEu: goto L_80889BE;
    case 0x80889C0u: goto L_80889C0;
    case 0x80889C2u: goto L_80889C2;
    case 0x80889C4u: goto L_80889C4;
    case 0x80889C6u: goto L_80889C6;
    case 0x80889C8u: goto L_80889C8;
    case 0x80889CAu: goto L_80889CA;
    case 0x80889CCu: goto L_80889CC;
    case 0x80889CEu: goto L_80889CE;
    case 0x80889D0u: goto L_80889D0;
    default: goto bad;
    }
L_80889A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80889A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80889A8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80889AA: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80889AC: cyc -= 2; r1 = 0x3000BF0u;
L_80889AE: cyc -= 2; r1 = ldr16(r1 + 6);
L_80889B0: cyc -= 2; SUBS(r0, r0, r1);
L_80889B2: cyc -= 2; CMP(r0, 0xFFu);
L_80889B4: cyc -= 2; if (!fz && fn == fv) { pc = 0x80889DCu; goto out; }
L_80889B6: cyc -= 2; r4 = 0x812039Eu;
L_80889B8: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80889BA: cyc -= 2; SUBS(r2, 0u, r2);
L_80889BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80889BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80889C0: cyc -= 2; r14 = 0x80889C4u;
L_80889C2: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80889C5u; pc = t & ~1u; goto out; }
L_80889C4: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80889C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80889C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80889CA: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80889CC: cyc -= 2; r14 = 0x80889D0u;
L_80889CE: cyc -= 2; { u32 t = r14 + 44; r14 = 0x80889D1u; pc = t & ~1u; goto out; }
L_80889D0: cyc -= 2; { pc = 0x80889F6u; goto out; }
    pc = 0x80889D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7355(void)
{
    REGS();
    switch (pc) {
    case 0x80889DCu: goto L_80889DC;
    case 0x80889DEu: goto L_80889DE;
    case 0x80889E0u: goto L_80889E0;
    case 0x80889E2u: goto L_80889E2;
    case 0x80889E4u: goto L_80889E4;
    case 0x80889E6u: goto L_80889E6;
    case 0x80889E8u: goto L_80889E8;
    case 0x80889EAu: goto L_80889EA;
    case 0x80889ECu: goto L_80889EC;
    case 0x80889EEu: goto L_80889EE;
    case 0x80889F0u: goto L_80889F0;
    case 0x80889F2u: goto L_80889F2;
    case 0x80889F4u: goto L_80889F4;
    case 0x80889F6u: goto L_80889F6;
    default: goto bad;
    }
L_80889DC: cyc -= 2; r4 = 0x81203A6u;
L_80889DE: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80889E0: cyc -= 2; SUBS(r2, 0u, r2);
L_80889E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80889E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80889E6: cyc -= 2; r14 = 0x80889EAu;
L_80889E8: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80889EBu; pc = t & ~1u; goto out; }
L_80889EA: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80889EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80889EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80889F0: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80889F2: cyc -= 2; r14 = 0x80889F6u;
L_80889F4: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80889F7u; pc = t & ~1u; goto out; }
L_80889F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80889F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7356(void)
{
    REGS();
    switch (pc) {
    case 0x80889FCu: goto L_80889FC;
    case 0x80889FEu: goto L_80889FE;
    case 0x8088A00u: goto L_8088A00;
    case 0x8088A02u: goto L_8088A02;
    case 0x8088A04u: goto L_8088A04;
    case 0x8088A06u: goto L_8088A06;
    case 0x8088A08u: goto L_8088A08;
    case 0x8088A0Au: goto L_8088A0A;
    case 0x8088A0Cu: goto L_8088A0C;
    case 0x8088A0Eu: goto L_8088A0E;
    case 0x8088A10u: goto L_8088A10;
    case 0x8088A12u: goto L_8088A12;
    case 0x8088A14u: goto L_8088A14;
    case 0x8088A16u: goto L_8088A16;
    case 0x8088A18u: goto L_8088A18;
    case 0x8088A1Au: goto L_8088A1A;
    case 0x8088A1Cu: goto L_8088A1C;
    case 0x8088A1Eu: goto L_8088A1E;
    case 0x8088A20u: goto L_8088A20;
    case 0x8088A22u: goto L_8088A22;
    case 0x8088A24u: goto L_8088A24;
    case 0x8088A26u: goto L_8088A26;
    case 0x8088A28u: goto L_8088A28;
    case 0x8088A2Au: goto L_8088A2A;
    case 0x8088A2Cu: goto L_8088A2C;
    case 0x8088A2Eu: goto L_8088A2E;
    case 0x8088A30u: goto L_8088A30;
    case 0x8088A32u: goto L_8088A32;
    case 0x8088A34u: goto L_8088A34;
    case 0x8088A36u: goto L_8088A36;
    case 0x8088A38u: goto L_8088A38;
    case 0x8088A3Au: goto L_8088A3A;
    case 0x8088A3Cu: goto L_8088A3C;
    case 0x8088A3Eu: goto L_8088A3E;
    case 0x8088A40u: goto L_8088A40;
    case 0x8088A42u: goto L_8088A42;
    default: goto bad;
    }
L_80889FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80889FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088A00: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8088A02: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8088A04: cyc -= 2; r0 = 0x25u; NZ(r0);
L_8088A06: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088A08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088A0A: cyc -= 2; r14 = 0x80A1A0Eu;
L_8088A0C: cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8088A0Fu; pc = t & ~1u; goto out; }
L_8088A0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088A10: cyc -= 2; CMP(r4, 0x0u);
L_8088A12: cyc -= 2; if (fz) goto L_8088A42;
L_8088A14: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088A16: cyc -= 2; r14 = 0x805DA1Au;
L_8088A18: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8088A1Bu; pc = t & ~1u; goto out; }
L_8088A1A: cyc -= 2; r0 = ldr16(r5 + 46);
L_8088A1C: cyc -= 2; w16(r4 + 46, r0);
L_8088A1E: cyc -= 2; r0 = ldr16(r5 + 50);
L_8088A20: cyc -= 2; ADDS(r0, r0, r6);
L_8088A22: cyc -= 2; w16(r4 + 50, r0);
L_8088A24: cyc -= 2; w32(r4 + 80, r5);
L_8088A26: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8088A28: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8088A2A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088A2C: cyc -= 2; r0 = ldrsh(r7 + r2);
L_8088A2E: cyc -= 2; ADDS(r1, r1, r0);
L_8088A30: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8088A32: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8088A34: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8088A36: cyc -= 2; r0 = ldrsh(r7 + r3);
L_8088A38: cyc -= 2; ADDS(r2, r2, r0);
L_8088A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088A3C: cyc -= 2; r3 = 0x5Au; NZ(r3);
L_8088A3E: cyc -= 2; r14 = 0x806EA42u;
L_8088A40: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8088A43u; pc = t & ~1u; goto out; }
L_8088A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7357(void)
{
    REGS();
    switch (pc) {
    case 0x8088A44u: goto L_8088A44;
    case 0x8088A46u: goto L_8088A46;
    case 0x8088A48u: goto L_8088A48;
    case 0x8088A4Au: goto L_8088A4A;
    case 0x8088A4Cu: goto L_8088A4C;
    case 0x8088A4Eu: goto L_8088A4E;
    case 0x8088A50u: goto L_8088A50;
    case 0x8088A52u: goto L_8088A52;
    case 0x8088A54u: goto L_8088A54;
    case 0x8088A56u: goto L_8088A56;
    case 0x8088A58u: goto L_8088A58;
    case 0x8088A5Au: goto L_8088A5A;
    case 0x8088A5Cu: goto L_8088A5C;
    case 0x8088A5Eu: goto L_8088A5E;
    case 0x8088A60u: goto L_8088A60;
    case 0x8088A62u: goto L_8088A62;
    case 0x8088A64u: goto L_8088A64;
    case 0x8088A66u: goto L_8088A66;
    case 0x8088A68u: goto L_8088A68;
    case 0x8088A6Au: goto L_8088A6A;
    case 0x8088A6Cu: goto L_8088A6C;
    case 0x8088A6Eu: goto L_8088A6E;
    case 0x8088A70u: goto L_8088A70;
    case 0x8088A72u: goto L_8088A72;
    case 0x8088A74u: goto L_8088A74;
    case 0x8088A76u: goto L_8088A76;
    case 0x8088A78u: goto L_8088A78;
    case 0x8088A7Au: goto L_8088A7A;
    case 0x8088A7Cu: goto L_8088A7C;
    case 0x8088A7Eu: goto L_8088A7E;
    case 0x8088A80u: goto L_8088A80;
    case 0x8088A82u: goto L_8088A82;
    case 0x8088A84u: goto L_8088A84;
    case 0x8088A86u: goto L_8088A86;
    case 0x8088A88u: goto L_8088A88;
    case 0x8088A8Au: goto L_8088A8A;
    case 0x8088A8Cu: goto L_8088A8C;
    case 0x8088A8Eu: goto L_8088A8E;
    case 0x8088A90u: goto L_8088A90;
    case 0x8088A92u: goto L_8088A92;
    case 0x8088A94u: goto L_8088A94;
    case 0x8088A96u: goto L_8088A96;
    case 0x8088A98u: goto L_8088A98;
    case 0x8088A9Au: goto L_8088A9A;
    case 0x8088A9Cu: goto L_8088A9C;
    case 0x8088A9Eu: goto L_8088A9E;
    case 0x8088AA0u: goto L_8088AA0;
    case 0x8088AA2u: goto L_8088AA2;
    case 0x8088AA4u: goto L_8088AA4;
    case 0x8088AA6u: goto L_8088AA6;
    case 0x8088AA8u: goto L_8088AA8;
    case 0x8088AAAu: goto L_8088AAA;
    case 0x8088AACu: goto L_8088AAC;
    case 0x8088AAEu: goto L_8088AAE;
    case 0x8088AB0u: goto L_8088AB0;
    case 0x8088AB2u: goto L_8088AB2;
    case 0x8088AB4u: goto L_8088AB4;
    case 0x8088AB6u: goto L_8088AB6;
    case 0x8088AB8u: goto L_8088AB8;
    case 0x8088ABAu: goto L_8088ABA;
    case 0x8088ABCu: goto L_8088ABC;
    case 0x8088ABEu: goto L_8088ABE;
    case 0x8088AC0u: goto L_8088AC0;
    case 0x8088AC2u: goto L_8088AC2;
    case 0x8088AC4u: goto L_8088AC4;
    case 0x8088AC6u: goto L_8088AC6;
    case 0x8088AC8u: goto L_8088AC8;
    case 0x8088ACAu: goto L_8088ACA;
    case 0x8088ACCu: goto L_8088ACC;
    case 0x8088ACEu: goto L_8088ACE;
    case 0x8088AD0u: goto L_8088AD0;
    case 0x8088AD2u: goto L_8088AD2;
    case 0x8088AD4u: goto L_8088AD4;
    case 0x8088AD6u: goto L_8088AD6;
    case 0x8088AD8u: goto L_8088AD8;
    case 0x8088ADAu: goto L_8088ADA;
    case 0x8088ADCu: goto L_8088ADC;
    case 0x8088ADEu: goto L_8088ADE;
    case 0x8088AE0u: goto L_8088AE0;
    default: goto bad;
    }
L_8088A44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8088A46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088A48: cyc -= 2; r0 = rd8(r5 + 12);
L_8088A4A: cyc -= 2; CMP(r0, 0x0u);
L_8088A4C: cyc -= 2; if (!fz) goto L_8088AAC;
L_8088A4E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8088A50: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8088A52: cyc -= 2; w8(r5 + 12, r3);
L_8088A54: cyc -= 2; r1 = rd8(r5 + 24);
L_8088A56: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088A58: cyc -= 2; SUBS(r0, 0u, r0);
L_8088A5A: cyc -= 2; r0 &= r1; NZ(r0);
L_8088A5C: cyc -= 2; r0 |= r2; NZ(r0);
L_8088A5E: cyc -= 2; w8(r5 + 24, r0);
L_8088A60: cyc -= 2; r0 = rd8(r5 + 10);
L_8088A62: cyc -= 2; w8(r5 + 30, r0);
L_8088A64: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8088A66: cyc -= 2; w8(r5 + 14, r0);
L_8088A68: cyc -= 2; w8(r5 + 15, r3);
L_8088A6A: cyc -= 2; r0 = rd8(r5 + 10);
L_8088A6C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8088A6E: cyc -= 2; ADDS(r3, r3, r0);
L_8088A70: cyc -= 2; r0 = 0x81203C8u;
L_8088A72: cyc -= 2; ADDS(r3, r3, r0);
L_8088A74: cyc -= 2; r1 = rd8(r3 + 0);
L_8088A76: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8088A78: cyc -= 2; r4 = rd8(r5 + 25);
L_8088A7A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8088A7C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8088A7E: cyc -= 2; r0 &= r4; NZ(r0);
L_8088A80: cyc -= 2; r0 |= r1; NZ(r0);
L_8088A82: cyc -= 2; w8(r5 + 25, r0);
L_8088A84: cyc -= 2; r0 = rd8(r3 + 1);
L_8088A86: cyc -= 2; r1 = 0x29u; NZ(r1);
L_8088A88: cyc -= 2; ADDS(r1, r1, r5);
L_8088A8A: cyc -= 2; r12 = r1;
L_8088A8C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8088A8E: cyc -= 2; r1 &= r0; NZ(r1);
L_8088A90: cyc -= 2; r0 = r12;
L_8088A92: cyc -= 2; r4 = rd8(r0 + 0);
L_8088A94: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8088A96: cyc -= 2; SUBS(r0, 0u, r0);
L_8088A98: cyc -= 2; r0 &= r4; NZ(r0);
L_8088A9A: cyc -= 2; r0 |= r1; NZ(r0);
L_8088A9C: cyc -= 2; r1 = r12;
L_8088A9E: cyc -= 2; w8(r1 + 0, r0);
L_8088AA0: cyc -= 2; r0 = rd8(r3 + 2);
L_8088AA2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8088AA4: cyc -= 2; r1 = rd8(r5 + 27);
L_8088AA6: cyc -= 2; r2 &= r1; NZ(r2);
L_8088AA8: cyc -= 2; r2 |= r0; NZ(r2);
L_8088AAA: cyc -= 2; w8(r5 + 27, r2);
L_8088AAC: cyc -= 2; r0 = rd8(r5 + 10);
L_8088AAE: cyc -= 2; CMP(r0, 0x4u);
L_8088AB0: cyc -= 2; if (!fz) goto L_8088AE0;
L_8088AB2: cyc -= 2; r0 = rd8(r5 + 14);
L_8088AB4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088AB6: cyc -= 2; w8(r5 + 14, r0);
L_8088AB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088ABA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_8088ABC: cyc -= 2; CMP(r3, 0x0u);
L_8088ABE: cyc -= 2; if (!fz) goto L_8088AE0;
L_8088AC0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8088AC2: cyc -= 2; w8(r5 + 14, r0);
L_8088AC4: cyc -= 2; r2 = 0x81203DAu;
L_8088AC6: cyc -= 2; r0 = rd8(r5 + 15);
L_8088AC8: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8088ACA: cyc -= 2; w8(r5 + 15, r1);
L_8088ACC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088ACE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8088AD0: cyc -= 2; ADDS(r0, r0, r2);
L_8088AD2: cyc -= 2; r0 = rd8(r0 + 0);
L_8088AD4: cyc -= 2; w8(r5 + 30, r0);
L_8088AD6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8088AD8: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8088ADA: cyc -= 2; CMP(r1, 0x3u);
L_8088ADC: cyc -= 2; if (!fz) goto L_8088AE0;
L_8088ADE: cyc -= 2; w8(r5 + 15, r3);
L_8088AE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7358(void)
{
    REGS();
    switch (pc) {
    case 0x8088AECu: goto L_8088AEC;
    case 0x8088AEEu: goto L_8088AEE;
    case 0x8088AF0u: goto L_8088AF0;
    case 0x8088AF2u: goto L_8088AF2;
    case 0x8088AF4u: goto L_8088AF4;
    case 0x8088AF6u: goto L_8088AF6;
    case 0x8088AF8u: goto L_8088AF8;
    case 0x8088AFAu: goto L_8088AFA;
    case 0x8088AFCu: goto L_8088AFC;
    default: goto bad;
    }
L_8088AEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8088AEE: cyc -= 2; r2 = 0x81203E0u;
L_8088AF0: cyc -= 2; r1 = rd8(r0 + 12);
L_8088AF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8088AF4: cyc -= 2; ADDS(r1, r1, r2);
L_8088AF6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8088AF8: cyc -= 2; r14 = 0x8000AFCu;
L_8088AFA: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x8088AFDu; pc = t & ~1u; goto out; }
L_8088AFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7359(void)
{
    REGS();
    switch (pc) {
    case 0x8088B04u: goto L_8088B04;
    case 0x8088B06u: goto L_8088B06;
    case 0x8088B08u: goto L_8088B08;
    case 0x8088B0Au: goto L_8088B0A;
    case 0x8088B0Cu: goto L_8088B0C;
    case 0x8088B0Eu: goto L_8088B0E;
    case 0x8088B10u: goto L_8088B10;
    case 0x8088B12u: goto L_8088B12;
    case 0x8088B14u: goto L_8088B14;
    case 0x8088B16u: goto L_8088B16;
    case 0x8088B18u: goto L_8088B18;
    case 0x8088B1Au: goto L_8088B1A;
    case 0x8088B1Cu: goto L_8088B1C;
    case 0x8088B1Eu: goto L_8088B1E;
    case 0x8088B20u: goto L_8088B20;
    case 0x8088B22u: goto L_8088B22;
    case 0x8088B24u: goto L_8088B24;
    case 0x8088B26u: goto L_8088B26;
    case 0x8088B28u: goto L_8088B28;
    case 0x8088B2Au: goto L_8088B2A;
    case 0x8088B2Cu: goto L_8088B2C;
    case 0x8088B2Eu: goto L_8088B2E;
    case 0x8088B30u: goto L_8088B30;
    case 0x8088B32u: goto L_8088B32;
    case 0x8088B34u: goto L_8088B34;
    case 0x8088B36u: goto L_8088B36;
    case 0x8088B38u: goto L_8088B38;
    case 0x8088B3Au: goto L_8088B3A;
    case 0x8088B3Cu: goto L_8088B3C;
    case 0x8088B3Eu: goto L_8088B3E;
    case 0x8088B40u: goto L_8088B40;
    case 0x8088B42u: goto L_8088B42;
    case 0x8088B44u: goto L_8088B44;
    case 0x8088B46u: goto L_8088B46;
    default: goto bad;
    }
L_8088B04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088B06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088B08: cyc -= 2; r14 = 0x8088B0Cu;
L_8088B0A: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8088B0Du; pc = t & ~1u; goto out; }
L_8088B0C: cyc -= 2; CMP(r0, 0x0u);
L_8088B0E: cyc -= 2; if (fz) goto L_8088B46;
L_8088B10: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8088B12: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8088B14: cyc -= 2; w8(r4 + 12, r2);
L_8088B16: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8088B18: cyc -= 2; w16(r4 + 36, r0);
L_8088B1A: cyc -= 2; r1 = rd8(r4 + 17);
L_8088B1C: cyc -= 2; SUBS(r0, r0, 0x90u);
L_8088B1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8088B20: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088B22: cyc -= 2; r0 |= r1; NZ(r0);
L_8088B24: cyc -= 2; w8(r4 + 17, r0);
L_8088B26: cyc -= 2; r0 = 0x80FC738u;
L_8088B28: cyc -= 2; w32(r4 + 72, r0);
L_8088B2A: cyc -= 2; w8(r4 + 22, r2);
L_8088B2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088B2E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8088B30: cyc -= 2; w16(r0 + 0, r3);
L_8088B32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088B34: cyc -= 2; r14 = 0x8088B38u;
L_8088B36: cyc -= 2; { u32 t = r14 + 556; r14 = 0x8088B39u; pc = t & ~1u; goto out; }
L_8088B38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088B3A: cyc -= 2; r14 = 0x8088B3Eu;
L_8088B3C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x8088B3Fu; pc = t & ~1u; goto out; }
L_8088B3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088B40: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8088B42: cyc -= 2; r14 = 0x8003B46u;
L_8088B44: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8088B47u; pc = t & ~1u; goto out; }
L_8088B46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088B48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7360(void)
{
    REGS();
    switch (pc) {
    case 0x8088B4Cu: goto L_8088B4C;
    case 0x8088B4Eu: goto L_8088B4E;
    case 0x8088B50u: goto L_8088B50;
    case 0x8088B52u: goto L_8088B52;
    case 0x8088B54u: goto L_8088B54;
    case 0x8088B56u: goto L_8088B56;
    case 0x8088B58u: goto L_8088B58;
    case 0x8088B5Au: goto L_8088B5A;
    case 0x8088B5Cu: goto L_8088B5C;
    case 0x8088B5Eu: goto L_8088B5E;
    case 0x8088B60u: goto L_8088B60;
    case 0x8088B62u: goto L_8088B62;
    case 0x8088B64u: goto L_8088B64;
    case 0x8088B66u: goto L_8088B66;
    case 0x8088B68u: goto L_8088B68;
    case 0x8088B6Au: goto L_8088B6A;
    case 0x8088B6Cu: goto L_8088B6C;
    case 0x8088B6Eu: goto L_8088B6E;
    case 0x8088B70u: goto L_8088B70;
    case 0x8088B72u: goto L_8088B72;
    case 0x8088B74u: goto L_8088B74;
    case 0x8088B76u: goto L_8088B76;
    case 0x8088B78u: goto L_8088B78;
    case 0x8088B7Au: goto L_8088B7A;
    case 0x8088B7Cu: goto L_8088B7C;
    case 0x8088B7Eu: goto L_8088B7E;
    case 0x8088B80u: goto L_8088B80;
    case 0x8088B82u: goto L_8088B82;
    case 0x8088B84u: goto L_8088B84;
    default: goto bad;
    }
L_8088B4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8088B4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088B50: cyc -= 2; r14 = 0x8003B54u;
L_8088B52: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x8088B55u; pc = t & ~1u; goto out; }
L_8088B54: cyc -= 2; CMP(r0, 0x0u);
L_8088B56: cyc -= 2; if (!fz) { pc = 0x8088BD0u; goto out; }
L_8088B58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088B5A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8088B5C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088B5E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088B60: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8088B62: cyc -= 2; r1 = rd8(r1 + 0);
L_8088B64: cyc -= 2; r14 = 0x7FFFB68u;
L_8088B66: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8088B69u; pc = t & ~1u; goto out; }
L_8088B68: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8088B6A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_8088B6C: cyc -= 2; r0 = 0x400Bu;
L_8088B6E: cyc -= 2; CMP(r5, r0);
L_8088B70: cyc -= 2; if (fz) { pc = 0x8088BCAu; goto out; }
L_8088B72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088B74: cyc -= 2; r14 = 0x8088B78u;
L_8088B76: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x8088B79u; pc = t & ~1u; goto out; }
L_8088B78: cyc -= 2; CMP(r0, 0x1u);
L_8088B7A: cyc -= 2; if (fz) { pc = 0x8088B8Cu; goto out; }
L_8088B7C: cyc -= 2; CMP(r0, 0x1u);
L_8088B7E: cyc -= 2; if (!fc) { pc = 0x8088BA4u; goto out; }
L_8088B80: cyc -= 2; CMP(r0, 0x2u);
L_8088B82: cyc -= 2; if (fz) { pc = 0x8088BC2u; goto out; }
L_8088B84: cyc -= 2; { pc = 0x8088BD0u; goto out; }
    pc = 0x8088B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7361(void)
{
    REGS();
    switch (pc) {
    case 0x8088B8Cu: goto L_8088B8C;
    case 0x8088B8Eu: goto L_8088B8E;
    case 0x8088B90u: goto L_8088B90;
    case 0x8088B92u: goto L_8088B92;
    case 0x8088B94u: goto L_8088B94;
    case 0x8088B96u: goto L_8088B96;
    case 0x8088B98u: goto L_8088B98;
    case 0x8088B9Au: goto L_8088B9A;
    case 0x8088B9Cu: goto L_8088B9C;
    case 0x8088B9Eu: goto L_8088B9E;
    case 0x8088BA0u: goto L_8088BA0;
    case 0x8088BA2u: goto L_8088BA2;
    case 0x8088BA4u: goto L_8088BA4;
    case 0x8088BA6u: goto L_8088BA6;
    case 0x8088BA8u: goto L_8088BA8;
    case 0x8088BAAu: goto L_8088BAA;
    case 0x8088BACu: goto L_8088BAC;
    case 0x8088BAEu: goto L_8088BAE;
    case 0x8088BB0u: goto L_8088BB0;
    case 0x8088BB2u: goto L_8088BB2;
    case 0x8088BB4u: goto L_8088BB4;
    case 0x8088BB6u: goto L_8088BB6;
    case 0x8088BB8u: goto L_8088BB8;
    case 0x8088BBAu: goto L_8088BBA;
    case 0x8088BBCu: goto L_8088BBC;
    case 0x8088BBEu: goto L_8088BBE;
    case 0x8088BC0u: goto L_8088BC0;
    case 0x8088BC2u: goto L_8088BC2;
    case 0x8088BC4u: goto L_8088BC4;
    case 0x8088BC6u: goto L_8088BC6;
    case 0x8088BC8u: goto L_8088BC8;
    case 0x8088BCAu: goto L_8088BCA;
    case 0x8088BCCu: goto L_8088BCC;
    case 0x8088BCEu: goto L_8088BCE;
    case 0x8088BD0u: goto L_8088BD0;
    default: goto bad;
    }
L_8088B8C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088B8E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8088B90: cyc -= 2; w8(r4 + 12, r0);
L_8088B92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088B94: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8088B96: cyc -= 2; r0 &= r1; NZ(r0);
L_8088B98: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8088B9A: cyc -= 2; w8(r4 + 21, r0);
L_8088B9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088B9E: cyc -= 2; r14 = 0x8088BA2u;
L_8088BA0: cyc -= 2; { u32 t = r14 + 678; r14 = 0x8088BA3u; pc = t & ~1u; goto out; }
L_8088BA2: cyc -= 2; goto L_8088BD0;
L_8088BA4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8088BA6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8088BA8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088BAA: cyc -= 2; r14 = 0x80A1BAEu;
L_8088BAC: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8088BAFu; pc = t & ~1u; goto out; }
L_8088BAE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8088BB0: cyc -= 2; CMP(r1, 0x0u);
L_8088BB2: cyc -= 2; if (fz) goto L_8088BBA;
L_8088BB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088BB6: cyc -= 2; r14 = 0x806EBBAu;
L_8088BB8: cyc -= 2; { u32 t = r14 + 2218; r14 = 0x8088BBBu; pc = t & ~1u; goto out; }
L_8088BBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088BBC: cyc -= 2; r14 = 0x8088BC0u;
L_8088BBE: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8088BC1u; pc = t & ~1u; goto out; }
L_8088BC0: cyc -= 2; goto L_8088BD0;
L_8088BC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088BC4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8088BC6: cyc -= 2; w16(r0 + 0, r5);
L_8088BC8: cyc -= 2; goto L_8088BD0;
L_8088BCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088BCC: cyc -= 2; r14 = 0x8077BD0u;
L_8088BCE: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8088BD1u; pc = t & ~1u; goto out; }
L_8088BD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088BD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7362(void)
{
    REGS();
    switch (pc) {
    case 0x8088BD4u: goto L_8088BD4;
    case 0x8088BD6u: goto L_8088BD6;
    case 0x8088BD8u: goto L_8088BD8;
    case 0x8088BDAu: goto L_8088BDA;
    case 0x8088BDCu: goto L_8088BDC;
    case 0x8088BDEu: goto L_8088BDE;
    case 0x8088BE0u: goto L_8088BE0;
    case 0x8088BE2u: goto L_8088BE2;
    case 0x8088BE4u: goto L_8088BE4;
    case 0x8088BE6u: goto L_8088BE6;
    case 0x8088BE8u: goto L_8088BE8;
    case 0x8088BEAu: goto L_8088BEA;
    case 0x8088BECu: goto L_8088BEC;
    case 0x8088BEEu: goto L_8088BEE;
    case 0x8088BF0u: goto L_8088BF0;
    case 0x8088BF2u: goto L_8088BF2;
    case 0x8088BF4u: goto L_8088BF4;
    case 0x8088BF6u: goto L_8088BF6;
    case 0x8088BF8u: goto L_8088BF8;
    case 0x8088BFAu: goto L_8088BFA;
    case 0x8088BFCu: goto L_8088BFC;
    case 0x8088BFEu: goto L_8088BFE;
    case 0x8088C00u: goto L_8088C00;
    case 0x8088C02u: goto L_8088C02;
    case 0x8088C04u: goto L_8088C04;
    case 0x8088C06u: goto L_8088C06;
    default: goto bad;
    }
L_8088BD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8088BD6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8088BD8: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8088BDA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088BDC: cyc -= 2; CMP(r0, 0x0u);
L_8088BDE: cyc -= 2; if (fz) goto L_8088BE8;
L_8088BE0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8088BE2: cyc -= 2; r14 = 0x8088BE6u;
L_8088BE4: cyc -= 2; { u32 t = r14 + 746; r14 = 0x8088BE7u; pc = t & ~1u; goto out; }
L_8088BE6: cyc -= 2; goto L_8088C06;
L_8088BE8: cyc -= 2; r0 = 0x3003F80u;
L_8088BEA: cyc -= 2; r0 = rd8(r0 + 5);
L_8088BEC: cyc -= 2; CMP(r0, 0x0u);
L_8088BEE: cyc -= 2; if (!fz) goto L_8088BF4;
L_8088BF0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8088BF2: cyc -= 2; w8(r2 + 13, r0);
L_8088BF4: cyc -= 2; r0 = 0x81203F4u;
L_8088BF6: cyc -= 2; r1 = rd8(r2 + 13);
L_8088BF8: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8088BFA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8088BFC: cyc -= 2; ADDS(r1, r1, r0);
L_8088BFE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8088C00: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8088C02: cyc -= 2; r14 = 0x8000C06u;
L_8088C04: cyc -= 2; { u32 t = r14 + 822; r14 = 0x8088C07u; pc = t & ~1u; goto out; }
L_8088C06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7363(void)
{
    REGS();
    switch (pc) {
    case 0x8088C10u: goto L_8088C10;
    case 0x8088C12u: goto L_8088C12;
    case 0x8088C14u: goto L_8088C14;
    case 0x8088C16u: goto L_8088C16;
    case 0x8088C18u: goto L_8088C18;
    case 0x8088C1Au: goto L_8088C1A;
    case 0x8088C1Cu: goto L_8088C1C;
    case 0x8088C1Eu: goto L_8088C1E;
    case 0x8088C20u: goto L_8088C20;
    case 0x8088C22u: goto L_8088C22;
    case 0x8088C24u: goto L_8088C24;
    case 0x8088C26u: goto L_8088C26;
    case 0x8088C28u: goto L_8088C28;
    case 0x8088C2Au: goto L_8088C2A;
    case 0x8088C2Cu: goto L_8088C2C;
    case 0x8088C2Eu: goto L_8088C2E;
    case 0x8088C30u: goto L_8088C30;
    case 0x8088C32u: goto L_8088C32;
    case 0x8088C34u: goto L_8088C34;
    case 0x8088C36u: goto L_8088C36;
    case 0x8088C38u: goto L_8088C38;
    case 0x8088C3Au: goto L_8088C3A;
    case 0x8088C3Cu: goto L_8088C3C;
    case 0x8088C3Eu: goto L_8088C3E;
    case 0x8088C40u: goto L_8088C40;
    case 0x8088C42u: goto L_8088C42;
    case 0x8088C44u: goto L_8088C44;
    case 0x8088C46u: goto L_8088C46;
    case 0x8088C48u: goto L_8088C48;
    case 0x8088C4Au: goto L_8088C4A;
    case 0x8088C4Cu: goto L_8088C4C;
    case 0x8088C4Eu: goto L_8088C4E;
    case 0x8088C50u: goto L_8088C50;
    case 0x8088C52u: goto L_8088C52;
    case 0x8088C54u: goto L_8088C54;
    case 0x8088C56u: goto L_8088C56;
    case 0x8088C58u: goto L_8088C58;
    case 0x8088C5Au: goto L_8088C5A;
    case 0x8088C5Cu: goto L_8088C5C;
    case 0x8088C5Eu: goto L_8088C5E;
    case 0x8088C60u: goto L_8088C60;
    case 0x8088C62u: goto L_8088C62;
    case 0x8088C64u: goto L_8088C64;
    case 0x8088C66u: goto L_8088C66;
    case 0x8088C68u: goto L_8088C68;
    default: goto bad;
    }
L_8088C10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8088C12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088C14: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8088C16: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8088C18: cyc -= 2; r0 = rd8(r1 + 0);
L_8088C1A: cyc -= 2; CMP(r0, 0x0u);
L_8088C1C: cyc -= 2; if (!fz) goto L_8088C3C;
L_8088C1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088C20: cyc -= 2; w8(r1 + 0, r0);
L_8088C22: cyc -= 2; r1 = 0x3001160u;
L_8088C24: cyc -= 2; r0 = rd8(r1 + 20);
L_8088C26: cyc -= 2; r2 = 0x81203FCu;
L_8088C28: cyc -= 2; ADDS(r0, r0, r2);
L_8088C2A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088C2C: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8088C2E: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8088C30: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8088C32: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8088C34: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8088C36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088C38: cyc -= 2; r14 = 0x806EC3Cu;
L_8088C3A: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8088C3Du; pc = t & ~1u; goto out; }
L_8088C3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088C3E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8088C40: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088C42: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8088C44: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8088C46: cyc -= 2; r1 = rd8(r1 + 0);
L_8088C48: cyc -= 2; r14 = 0x7FFFC4Cu;
L_8088C4A: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8088C4Du; pc = t & ~1u; goto out; }
L_8088C4C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8088C4E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_8088C50: cyc -= 2; r0 = 0x400Bu;
L_8088C52: cyc -= 2; CMP(r4, r0);
L_8088C54: cyc -= 2; if (fz) { pc = 0x8088CB0u; goto out; }
L_8088C56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088C58: cyc -= 2; r14 = 0x8088C5Cu;
L_8088C5A: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8088C5Du; pc = t & ~1u; goto out; }
L_8088C5C: cyc -= 2; CMP(r0, 0x1u);
L_8088C5E: cyc -= 2; if (fz) { pc = 0x8088C78u; goto out; }
L_8088C60: cyc -= 2; CMP(r0, 0x1u);
L_8088C62: cyc -= 2; if (!fc) { pc = 0x8088C8Cu; goto out; }
L_8088C64: cyc -= 2; CMP(r0, 0x2u);
L_8088C66: cyc -= 2; if (fz) { pc = 0x8088CAAu; goto out; }
L_8088C68: cyc -= 2; { pc = 0x8088CB0u; goto out; }
    pc = 0x8088C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7364(void)
{
    REGS();
    switch (pc) {
    case 0x8088C78u: goto L_8088C78;
    case 0x8088C7Au: goto L_8088C7A;
    case 0x8088C7Cu: goto L_8088C7C;
    case 0x8088C7Eu: goto L_8088C7E;
    case 0x8088C80u: goto L_8088C80;
    case 0x8088C82u: goto L_8088C82;
    case 0x8088C84u: goto L_8088C84;
    case 0x8088C86u: goto L_8088C86;
    case 0x8088C88u: goto L_8088C88;
    case 0x8088C8Au: goto L_8088C8A;
    case 0x8088C8Cu: goto L_8088C8C;
    case 0x8088C8Eu: goto L_8088C8E;
    case 0x8088C90u: goto L_8088C90;
    case 0x8088C92u: goto L_8088C92;
    case 0x8088C94u: goto L_8088C94;
    case 0x8088C96u: goto L_8088C96;
    case 0x8088C98u: goto L_8088C98;
    case 0x8088C9Au: goto L_8088C9A;
    case 0x8088C9Cu: goto L_8088C9C;
    case 0x8088C9Eu: goto L_8088C9E;
    case 0x8088CA0u: goto L_8088CA0;
    case 0x8088CA2u: goto L_8088CA2;
    case 0x8088CA4u: goto L_8088CA4;
    case 0x8088CA6u: goto L_8088CA6;
    case 0x8088CA8u: goto L_8088CA8;
    case 0x8088CAAu: goto L_8088CAA;
    case 0x8088CACu: goto L_8088CAC;
    case 0x8088CAEu: goto L_8088CAE;
    case 0x8088CB0u: goto L_8088CB0;
    case 0x8088CB2u: goto L_8088CB2;
    case 0x8088CB4u: goto L_8088CB4;
    case 0x8088CB6u: goto L_8088CB6;
    case 0x8088CB8u: goto L_8088CB8;
    case 0x8088CBAu: goto L_8088CBA;
    case 0x8088CBCu: goto L_8088CBC;
    case 0x8088CBEu: goto L_8088CBE;
    case 0x8088CC0u: goto L_8088CC0;
    case 0x8088CC2u: goto L_8088CC2;
    case 0x8088CC4u: goto L_8088CC4;
    case 0x8088CC6u: goto L_8088CC6;
    case 0x8088CC8u: goto L_8088CC8;
    case 0x8088CCAu: goto L_8088CCA;
    case 0x8088CCCu: goto L_8088CCC;
    case 0x8088CCEu: goto L_8088CCE;
    case 0x8088CD0u: goto L_8088CD0;
    case 0x8088CD2u: goto L_8088CD2;
    case 0x8088CD4u: goto L_8088CD4;
    case 0x8088CD6u: goto L_8088CD6;
    case 0x8088CD8u: goto L_8088CD8;
    case 0x8088CDAu: goto L_8088CDA;
    case 0x8088CDCu: goto L_8088CDC;
    case 0x8088CDEu: goto L_8088CDE;
    case 0x8088CE0u: goto L_8088CE0;
    case 0x8088CE2u: goto L_8088CE2;
    case 0x8088CE4u: goto L_8088CE4;
    case 0x8088CE6u: goto L_8088CE6;
    default: goto bad;
    }
L_8088C78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088C7A: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8088C7C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8088C7E: cyc -= 2; r0 &= r1; NZ(r0);
L_8088C80: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8088C82: cyc -= 2; w8(r5 + 21, r0);
L_8088C84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088C86: cyc -= 2; r14 = 0x8088C8Au;
L_8088C88: cyc -= 2; { u32 t = r14 + 446; r14 = 0x8088C8Bu; pc = t & ~1u; goto out; }
L_8088C8A: cyc -= 2; goto L_8088CB0;
L_8088C8C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8088C8E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8088C90: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088C92: cyc -= 2; r14 = 0x80A1C96u;
L_8088C94: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8088C97u; pc = t & ~1u; goto out; }
L_8088C96: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8088C98: cyc -= 2; CMP(r1, 0x0u);
L_8088C9A: cyc -= 2; if (fz) goto L_8088CA2;
L_8088C9C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088C9E: cyc -= 2; r14 = 0x806ECA2u;
L_8088CA0: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8088CA3u; pc = t & ~1u; goto out; }
L_8088CA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088CA4: cyc -= 2; r14 = 0x8088CA8u;
L_8088CA6: cyc -= 2; { u32 t = r14 + 356; r14 = 0x8088CA9u; pc = t & ~1u; goto out; }
L_8088CA8: cyc -= 2; goto L_8088CE6;
L_8088CAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088CAC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8088CAE: cyc -= 2; w16(r0 + 0, r4);
L_8088CB0: cyc -= 2; r14 = 0x8088CB4u;
L_8088CB2: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8088CB5u; pc = t & ~1u; goto out; }
L_8088CB4: cyc -= 2; CMP(r0, 0x0u);
L_8088CB6: cyc -= 2; if (fz) goto L_8088CE6;
L_8088CB8: cyc -= 2; r2 = 0x3003F80u;
L_8088CBA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8088CBC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8088CBE: cyc -= 2; w8(r2 + 12, r0);
L_8088CC0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8088CC2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8088CC4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8088CC6: cyc -= 2; w8(r1 + 0, r0);
L_8088CC8: cyc -= 2; r0 = ldr32(r2 + 48);
L_8088CCA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088CCC: cyc -= 2; r0 |= r1; NZ(r0);
L_8088CCE: cyc -= 2; w32(r2 + 48, r0);
L_8088CD0: cyc -= 2; r0 = 0x3001160u;
L_8088CD2: cyc -= 2; w16(r0 + 44, r3);
L_8088CD4: cyc -= 2; w16(r0 + 48, r3);
L_8088CD6: cyc -= 2; r0 = rd8(r0 + 20);
L_8088CD8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8088CDA: cyc -= 2; r0 ^= r1; NZ(r0);
L_8088CDC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8088CDE: cyc -= 2; w8(r5 + 21, r0);
L_8088CE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088CE2: cyc -= 2; r14 = 0x8088CE6u;
L_8088CE4: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8088CE7u; pc = t & ~1u; goto out; }
L_8088CE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7365(void)
{
    REGS();
    switch (pc) {
    case 0x8088CF0u: goto L_8088CF0;
    case 0x8088CF2u: goto L_8088CF2;
    case 0x8088CF4u: goto L_8088CF4;
    case 0x8088CF6u: goto L_8088CF6;
    case 0x8088CF8u: goto L_8088CF8;
    case 0x8088CFAu: goto L_8088CFA;
    case 0x8088CFCu: goto L_8088CFC;
    case 0x8088CFEu: goto L_8088CFE;
    case 0x8088D00u: goto L_8088D00;
    case 0x8088D02u: goto L_8088D02;
    case 0x8088D04u: goto L_8088D04;
    case 0x8088D06u: goto L_8088D06;
    case 0x8088D08u: goto L_8088D08;
    case 0x8088D0Au: goto L_8088D0A;
    case 0x8088D0Cu: goto L_8088D0C;
    default: goto bad;
    }
L_8088CF0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088CF2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088CF4: cyc -= 2; w8(r0 + 12, r1);
L_8088CF6: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8088CF8: cyc -= 2; w8(r0 + 0, r2);
L_8088CFA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8088CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088CFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088D00: cyc -= 2; r14 = 0x8088D04u;
L_8088D02: cyc -= 2; { u32 t = r14 + 460; r14 = 0x8088D05u; pc = t & ~1u; goto out; }
L_8088D04: cyc -= 2; CMP(r0, 0x0u);
L_8088D06: cyc -= 2; if (fz) goto L_8088D0C;
L_8088D08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088D0A: cyc -= 2; w8(r4 + 12, r0);
L_8088D0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7366(void)
{
    REGS();
    switch (pc) {
    case 0x8088D10u: goto L_8088D10;
    case 0x8088D12u: goto L_8088D12;
    case 0x8088D14u: goto L_8088D14;
    case 0x8088D16u: goto L_8088D16;
    case 0x8088D18u: goto L_8088D18;
    case 0x8088D1Au: goto L_8088D1A;
    case 0x8088D1Cu: goto L_8088D1C;
    case 0x8088D1Eu: goto L_8088D1E;
    case 0x8088D20u: goto L_8088D20;
    case 0x8088D22u: goto L_8088D22;
    case 0x8088D24u: goto L_8088D24;
    case 0x8088D26u: goto L_8088D26;
    case 0x8088D28u: goto L_8088D28;
    case 0x8088D2Au: goto L_8088D2A;
    case 0x8088D2Cu: goto L_8088D2C;
    case 0x8088D2Eu: goto L_8088D2E;
    case 0x8088D30u: goto L_8088D30;
    case 0x8088D32u: goto L_8088D32;
    case 0x8088D34u: goto L_8088D34;
    case 0x8088D36u: goto L_8088D36;
    case 0x8088D38u: goto L_8088D38;
    case 0x8088D3Au: goto L_8088D3A;
    case 0x8088D3Cu: goto L_8088D3C;
    case 0x8088D3Eu: goto L_8088D3E;
    case 0x8088D40u: goto L_8088D40;
    case 0x8088D42u: goto L_8088D42;
    case 0x8088D44u: goto L_8088D44;
    case 0x8088D46u: goto L_8088D46;
    case 0x8088D48u: goto L_8088D48;
    case 0x8088D4Au: goto L_8088D4A;
    case 0x8088D4Cu: goto L_8088D4C;
    case 0x8088D4Eu: goto L_8088D4E;
    case 0x8088D50u: goto L_8088D50;
    case 0x8088D52u: goto L_8088D52;
    case 0x8088D54u: goto L_8088D54;
    case 0x8088D56u: goto L_8088D56;
    case 0x8088D58u: goto L_8088D58;
    case 0x8088D5Au: goto L_8088D5A;
    case 0x8088D5Cu: goto L_8088D5C;
    case 0x8088D5Eu: goto L_8088D5E;
    default: goto bad;
    }
L_8088D10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088D12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088D14: cyc -= 2; r0 = rd8(r4 + 14);
L_8088D16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088D18: cyc -= 2; w8(r4 + 14, r0);
L_8088D1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8088D1C: cyc -= 2; CMP(r0, 0x0u);
L_8088D1E: cyc -= 2; if (fz) goto L_8088D34;
L_8088D20: cyc -= 2; r2 = rd8(r4 + 24);
L_8088D22: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8088D24: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8088D26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088D28: cyc -= 2; r1 ^= r0; NZ(r1);
L_8088D2A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8088D2C: cyc -= 2; r0 &= r2; NZ(r0);
L_8088D2E: cyc -= 2; r0 |= r1; NZ(r0);
L_8088D30: cyc -= 2; w8(r4 + 24, r0);
L_8088D32: cyc -= 2; goto L_8088D5E;
L_8088D34: cyc -= 2; r1 = rd8(r4 + 24);
L_8088D36: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088D38: cyc -= 2; SUBS(r0, 0u, r0);
L_8088D3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8088D3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088D3E: cyc -= 2; r0 |= r1; NZ(r0);
L_8088D40: cyc -= 2; w8(r4 + 24, r0);
L_8088D42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088D44: cyc -= 2; w8(r4 + 12, r0);
L_8088D46: cyc -= 2; r0 = 0x400Bu;
L_8088D48: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088D4A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8088D4C: cyc -= 2; r1 = ldr16(r1 + 0);
L_8088D4E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8088D50: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8088D52: cyc -= 2; r2 = rd8(r2 + 0);
L_8088D54: cyc -= 2; r14 = 0x7FFFD58u;
L_8088D56: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8088D59u; pc = t & ~1u; goto out; }
L_8088D58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088D5A: cyc -= 2; r14 = 0x8088D5Eu;
L_8088D5C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8088D5Fu; pc = t & ~1u; goto out; }
L_8088D5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7367(void)
{
    REGS();
    switch (pc) {
    case 0x8088D64u: goto L_8088D64;
    case 0x8088D66u: goto L_8088D66;
    case 0x8088D68u: goto L_8088D68;
    case 0x8088D6Au: goto L_8088D6A;
    case 0x8088D6Cu: goto L_8088D6C;
    case 0x8088D6Eu: goto L_8088D6E;
    case 0x8088D70u: goto L_8088D70;
    case 0x8088D72u: goto L_8088D72;
    case 0x8088D74u: goto L_8088D74;
    case 0x8088D76u: goto L_8088D76;
    case 0x8088D78u: goto L_8088D78;
    case 0x8088D7Au: goto L_8088D7A;
    case 0x8088D7Cu: goto L_8088D7C;
    case 0x8088D7Eu: goto L_8088D7E;
    case 0x8088D80u: goto L_8088D80;
    case 0x8088D82u: goto L_8088D82;
    case 0x8088D84u: goto L_8088D84;
    case 0x8088D86u: goto L_8088D86;
    case 0x8088D88u: goto L_8088D88;
    case 0x8088D8Au: goto L_8088D8A;
    case 0x8088D8Cu: goto L_8088D8C;
    case 0x8088D8Eu: goto L_8088D8E;
    case 0x8088D90u: goto L_8088D90;
    case 0x8088D92u: goto L_8088D92;
    case 0x8088D94u: goto L_8088D94;
    case 0x8088D96u: goto L_8088D96;
    case 0x8088D98u: goto L_8088D98;
    case 0x8088D9Au: goto L_8088D9A;
    case 0x8088D9Cu: goto L_8088D9C;
    case 0x8088D9Eu: goto L_8088D9E;
    case 0x8088DA0u: goto L_8088DA0;
    case 0x8088DA2u: goto L_8088DA2;
    case 0x8088DA4u: goto L_8088DA4;
    case 0x8088DA6u: goto L_8088DA6;
    case 0x8088DA8u: goto L_8088DA8;
    case 0x8088DAAu: goto L_8088DAA;
    case 0x8088DACu: goto L_8088DAC;
    case 0x8088DAEu: goto L_8088DAE;
    case 0x8088DB0u: goto L_8088DB0;
    case 0x8088DB2u: goto L_8088DB2;
    case 0x8088DB4u: goto L_8088DB4;
    case 0x8088DB6u: goto L_8088DB6;
    case 0x8088DB8u: goto L_8088DB8;
    case 0x8088DBAu: goto L_8088DBA;
    case 0x8088DBCu: goto L_8088DBC;
    case 0x8088DBEu: goto L_8088DBE;
    case 0x8088DC0u: goto L_8088DC0;
    case 0x8088DC2u: goto L_8088DC2;
    case 0x8088DC4u: goto L_8088DC4;
    case 0x8088DC6u: goto L_8088DC6;
    case 0x8088DC8u: goto L_8088DC8;
    case 0x8088DCAu: goto L_8088DCA;
    case 0x8088DCCu: goto L_8088DCC;
    default: goto bad;
    }
L_8088D64: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8088D66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088D68: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8088D6A: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8088D6C: cyc -= 2; r2 = 0x3000BF0u;
L_8088D6E: cyc -= 2; r0 = ldr16(r2 + 6);
L_8088D70: cyc -= 2; SUBS(r1, r1, r0);
L_8088D72: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8088D74: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8088D76: cyc -= 2; r1 &= r3; NZ(r1);
L_8088D78: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8088D7A: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8088D7C: cyc -= 2; r2 = ldr16(r2 + 8);
L_8088D7E: cyc -= 2; SUBS(r0, r0, r2);
L_8088D80: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8088D82: cyc -= 2; r0 &= r3; NZ(r0);
L_8088D84: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8088D86: cyc -= 2; r1 |= r0; NZ(r1);
L_8088D88: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8088D8A: cyc -= 2; ADDS(r6, r6, 0x84u);
L_8088D8C: cyc -= 2; w16(r6 + 0, r1);
L_8088D8E: cyc -= 2; r0 = ldr16(r6 + 0);
L_8088D90: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8088D92: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8088D94: cyc -= 2; r1 = rd8(r4 + 0);
L_8088D96: cyc -= 2; r14 = 0x7FFFD9Au;
L_8088D98: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8088D9Bu; pc = t & ~1u; goto out; }
L_8088D9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8088D9C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8088D9E: cyc -= 2; w16(r1 + 0, r0);
L_8088DA0: cyc -= 2; r5 = 0x400Bu;
L_8088DA2: cyc -= 2; r1 = ldr16(r6 + 0);
L_8088DA4: cyc -= 2; r2 = rd8(r4 + 0);
L_8088DA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088DA8: cyc -= 2; r14 = 0x7FFFDACu;
L_8088DAA: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x8088DADu; pc = t & ~1u; goto out; }
L_8088DAC: cyc -= 2; r0 = rd8(r4 + 0);
L_8088DAE: cyc -= 2; CMP(r0, 0x2u);
L_8088DB0: cyc -= 2; if (!fz) goto L_8088DCC;
L_8088DB2: cyc -= 2; r0 = ldr16(r6 + 0);
L_8088DB4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088DB6: cyc -= 2; r14 = 0x7FFFDBAu;
L_8088DB8: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8088DBBu; pc = t & ~1u; goto out; }
L_8088DBA: cyc -= 2; r1 = 0xC4u; NZ(r1);
L_8088DBC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8088DBE: cyc -= 2; CMP(r0, r1);
L_8088DC0: cyc -= 2; if (!fz) goto L_8088DCC;
L_8088DC2: cyc -= 2; r1 = ldr16(r6 + 0);
L_8088DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088DC6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8088DC8: cyc -= 2; r14 = 0x7FFFDCCu;
L_8088DCA: cyc -= 2; { u32 t = r14 + 986; r14 = 0x8088DCDu; pc = t & ~1u; goto out; }
L_8088DCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7368(void)
{
    REGS();
    switch (pc) {
    case 0x8088DD8u: goto L_8088DD8;
    case 0x8088DDAu: goto L_8088DDA;
    case 0x8088DDCu: goto L_8088DDC;
    case 0x8088DDEu: goto L_8088DDE;
    case 0x8088DE0u: goto L_8088DE0;
    case 0x8088DE2u: goto L_8088DE2;
    case 0x8088DE4u: goto L_8088DE4;
    case 0x8088DE6u: goto L_8088DE6;
    case 0x8088DE8u: goto L_8088DE8;
    case 0x8088DEAu: goto L_8088DEA;
    case 0x8088DECu: goto L_8088DEC;
    case 0x8088DEEu: goto L_8088DEE;
    default: goto bad;
    }
L_8088DD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088DDA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8088DDC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088DDE: cyc -= 2; r1 = 0x2034350u;
L_8088DE0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8088DE2: cyc -= 2; ADDS(r4, r4, 0xACu);
L_8088DE4: cyc -= 2; r0 = ldr32(r4 + 0);
L_8088DE6: cyc -= 2; r12 = r1;
L_8088DE8: cyc -= 2; CMP(r0, 0x0u);
L_8088DEA: cyc -= 2; if (!fz) { pc = 0x8088DF4u; goto out; }
L_8088DEC: cyc -= 2; w32(r4 + 0, r3);
L_8088DEE: cyc -= 2; { pc = 0x8088E0Au; goto out; }
    pc = 0x8088DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7369(void)
{
    REGS();
    switch (pc) {
    case 0x8088DF4u: goto L_8088DF4;
    case 0x8088DF6u: goto L_8088DF6;
    case 0x8088DF8u: goto L_8088DF8;
    case 0x8088DFAu: goto L_8088DFA;
    case 0x8088DFCu: goto L_8088DFC;
    case 0x8088DFEu: goto L_8088DFE;
    case 0x8088E00u: goto L_8088E00;
    case 0x8088E02u: goto L_8088E02;
    case 0x8088E04u: goto L_8088E04;
    case 0x8088E06u: goto L_8088E06;
    case 0x8088E08u: goto L_8088E08;
    case 0x8088E0Au: goto L_8088E0A;
    case 0x8088E0Cu: goto L_8088E0C;
    case 0x8088E0Eu: goto L_8088E0E;
    case 0x8088E10u: goto L_8088E10;
    case 0x8088E12u: goto L_8088E12;
    case 0x8088E14u: goto L_8088E14;
    case 0x8088E16u: goto L_8088E16;
    case 0x8088E18u: goto L_8088E18;
    case 0x8088E1Au: goto L_8088E1A;
    case 0x8088E1Cu: goto L_8088E1C;
    case 0x8088E1Eu: goto L_8088E1E;
    case 0x8088E20u: goto L_8088E20;
    case 0x8088E22u: goto L_8088E22;
    default: goto bad;
    }
L_8088DF4: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8088DF6: cyc -= 2; CMP(r2, 0x7u);
L_8088DF8: cyc -= 2; if (fc && !fz) goto L_8088E0A;
L_8088DFA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8088DFC: cyc -= 2; r1 = r12;
L_8088DFE: cyc -= 2; ADDS(r1, r1, 0xACu);
L_8088E00: cyc -= 2; ADDS(r1, r0, r1);
L_8088E02: cyc -= 2; r0 = ldr32(r1 + 0);
L_8088E04: cyc -= 2; CMP(r0, 0x0u);
L_8088E06: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8088DF4u; goto out; } goto L_8088DF4; }
L_8088E08: cyc -= 2; w32(r1 + 0, r3);
L_8088E0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088E0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088E0E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8088E10: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088E12: cyc -= 2; r1 = 0x2034350u;
L_8088E14: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8088E16: cyc -= 2; ADDS(r4, r4, 0xACu);
L_8088E18: cyc -= 2; r0 = ldr32(r4 + 0);
L_8088E1A: cyc -= 2; r12 = r1;
L_8088E1C: cyc -= 2; CMP(r3, r0);
L_8088E1E: cyc -= 2; if (!fz) { pc = 0x8088E28u; goto out; }
L_8088E20: cyc -= 2; w32(r4 + 0, r2);
L_8088E22: cyc -= 2; { pc = 0x8088E40u; goto out; }
    pc = 0x8088E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7370(void)
{
    REGS();
    switch (pc) {
    case 0x8088E28u: goto L_8088E28;
    case 0x8088E2Au: goto L_8088E2A;
    case 0x8088E2Cu: goto L_8088E2C;
    case 0x8088E2Eu: goto L_8088E2E;
    case 0x8088E30u: goto L_8088E30;
    case 0x8088E32u: goto L_8088E32;
    case 0x8088E34u: goto L_8088E34;
    case 0x8088E36u: goto L_8088E36;
    case 0x8088E38u: goto L_8088E38;
    case 0x8088E3Au: goto L_8088E3A;
    case 0x8088E3Cu: goto L_8088E3C;
    case 0x8088E3Eu: goto L_8088E3E;
    case 0x8088E40u: goto L_8088E40;
    case 0x8088E42u: goto L_8088E42;
    case 0x8088E44u: goto L_8088E44;
    case 0x8088E46u: goto L_8088E46;
    case 0x8088E48u: goto L_8088E48;
    case 0x8088E4Au: goto L_8088E4A;
    case 0x8088E4Cu: goto L_8088E4C;
    case 0x8088E4Eu: goto L_8088E4E;
    case 0x8088E50u: goto L_8088E50;
    case 0x8088E52u: goto L_8088E52;
    case 0x8088E54u: goto L_8088E54;
    case 0x8088E56u: goto L_8088E56;
    case 0x8088E58u: goto L_8088E58;
    case 0x8088E5Au: goto L_8088E5A;
    case 0x8088E5Cu: goto L_8088E5C;
    case 0x8088E5Eu: goto L_8088E5E;
    case 0x8088E60u: goto L_8088E60;
    case 0x8088E62u: goto L_8088E62;
    case 0x8088E64u: goto L_8088E64;
    case 0x8088E66u: goto L_8088E66;
    case 0x8088E68u: goto L_8088E68;
    case 0x8088E6Au: goto L_8088E6A;
    case 0x8088E6Cu: goto L_8088E6C;
    case 0x8088E6Eu: goto L_8088E6E;
    case 0x8088E70u: goto L_8088E70;
    case 0x8088E72u: goto L_8088E72;
    case 0x8088E74u: goto L_8088E74;
    case 0x8088E76u: goto L_8088E76;
    case 0x8088E78u: goto L_8088E78;
    case 0x8088E7Au: goto L_8088E7A;
    case 0x8088E7Cu: goto L_8088E7C;
    case 0x8088E7Eu: goto L_8088E7E;
    case 0x8088E80u: goto L_8088E80;
    case 0x8088E82u: goto L_8088E82;
    case 0x8088E84u: goto L_8088E84;
    case 0x8088E86u: goto L_8088E86;
    case 0x8088E88u: goto L_8088E88;
    case 0x8088E8Au: goto L_8088E8A;
    case 0x8088E8Cu: goto L_8088E8C;
    case 0x8088E8Eu: goto L_8088E8E;
    case 0x8088E90u: goto L_8088E90;
    case 0x8088E92u: goto L_8088E92;
    case 0x8088E94u: goto L_8088E94;
    case 0x8088E96u: goto L_8088E96;
    case 0x8088E98u: goto L_8088E98;
    case 0x8088E9Au: goto L_8088E9A;
    case 0x8088E9Cu: goto L_8088E9C;
    case 0x8088E9Eu: goto L_8088E9E;
    case 0x8088EA0u: goto L_8088EA0;
    case 0x8088EA2u: goto L_8088EA2;
    case 0x8088EA4u: goto L_8088EA4;
    case 0x8088EA6u: goto L_8088EA6;
    case 0x8088EA8u: goto L_8088EA8;
    case 0x8088EAAu: goto L_8088EAA;
    case 0x8088EACu: goto L_8088EAC;
    case 0x8088EAEu: goto L_8088EAE;
    case 0x8088EB0u: goto L_8088EB0;
    case 0x8088EB2u: goto L_8088EB2;
    case 0x8088EB4u: goto L_8088EB4;
    case 0x8088EB6u: goto L_8088EB6;
    case 0x8088EB8u: goto L_8088EB8;
    case 0x8088EBAu: goto L_8088EBA;
    case 0x8088EBCu: goto L_8088EBC;
    case 0x8088EBEu: goto L_8088EBE;
    case 0x8088EC0u: goto L_8088EC0;
    case 0x8088EC2u: goto L_8088EC2;
    case 0x8088EC4u: goto L_8088EC4;
    default: goto bad;
    }
L_8088E28: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8088E2A: cyc -= 2; CMP(r2, 0x7u);
L_8088E2C: cyc -= 2; if (fc && !fz) goto L_8088E40;
L_8088E2E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8088E30: cyc -= 2; r1 = r12;
L_8088E32: cyc -= 2; ADDS(r1, r1, 0xACu);
L_8088E34: cyc -= 2; ADDS(r1, r0, r1);
L_8088E36: cyc -= 2; r0 = ldr32(r1 + 0);
L_8088E38: cyc -= 2; CMP(r3, r0);
L_8088E3A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8088E28u; goto out; } goto L_8088E28; }
L_8088E3C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8088E3E: cyc -= 2; w32(r1 + 0, r0);
L_8088E40: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8088E42: cyc -= 2; r14 = 0x805DE46u;
L_8088E44: cyc -= 2; { u32 t = r14 + 1022; r14 = 0x8088E47u; pc = t & ~1u; goto out; }
L_8088E46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088E48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8088E4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8088E4C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8088E4E: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8088E50: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8088E52: cyc -= 2; w16(r1 + 0, r0);
L_8088E54: cyc -= 2; ADDS(r0, r0, 0xEFu);
L_8088E56: cyc -= 2; r14 = 0x8003E5Au;
L_8088E58: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8088E5Bu; pc = t & ~1u; goto out; }
L_8088E5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8088E5C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8088E5E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088E60: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8088E62: cyc -= 2; ADDS(r6, r6, 0x84u);
L_8088E64: cyc -= 2; r1 = ldr16(r6 + 0);
L_8088E66: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8088E68: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8088E6A: cyc -= 2; r2 = rd8(r4 + 0);
L_8088E6C: cyc -= 2; r14 = 0x7FFFE70u;
L_8088E6E: cyc -= 2; { u32 t = r14 + 822; r14 = 0x8088E71u; pc = t & ~1u; goto out; }
L_8088E70: cyc -= 2; r0 = rd8(r4 + 0);
L_8088E72: cyc -= 2; CMP(r0, 0x2u);
L_8088E74: cyc -= 2; if (!fz) goto L_8088E90;
L_8088E76: cyc -= 2; r0 = ldr16(r6 + 0);
L_8088E78: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8088E7A: cyc -= 2; r14 = 0x7FFFE7Eu;
L_8088E7C: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8088E7Fu; pc = t & ~1u; goto out; }
L_8088E7E: cyc -= 2; r1 = 0x400Bu;
L_8088E80: cyc -= 2; CMP(r0, r1);
L_8088E82: cyc -= 2; if (!fz) goto L_8088E90;
L_8088E84: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8088E86: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8088E88: cyc -= 2; r1 = ldr16(r6 + 0);
L_8088E8A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8088E8C: cyc -= 2; r14 = 0x7FFFE90u;
L_8088E8E: cyc -= 2; { u32 t = r14 + 778; r14 = 0x8088E91u; pc = t & ~1u; goto out; }
L_8088E90: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8088E92: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8088E94: cyc -= 2; r1 = 0x80B3BB0u;
L_8088E96: cyc -= 2; r0 = rd8(r5 + 21);
L_8088E98: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8088E9A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8088E9C: cyc -= 2; ADDS(r0, r0, r1);
L_8088E9E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8088EA0: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8088EA2: cyc -= 2; r2 = ldr16(r2 + 0);
L_8088EA4: cyc -= 2; ADDS(r0, r0, r2);
L_8088EA6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8088EA8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8088EAA: cyc -= 2; r1 = rd8(r1 + 0);
L_8088EAC: cyc -= 2; r14 = 0x7FFFEB0u;
L_8088EAE: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x8088EB1u; pc = t & ~1u; goto out; }
L_8088EB0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8088EB2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8088EB4: cyc -= 2; CMP(r0, 0x79u);
L_8088EB6: cyc -= 2; if (fz) goto L_8088EBC;
L_8088EB8: cyc -= 2; CMP(r0, 0x77u);
L_8088EBA: cyc -= 2; if (!fz) goto L_8088EC4;
L_8088EBC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8088EBE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8088EC0: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8088EC2: cyc -= 2; w8(r1 + 0, r0);
L_8088EC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7371(void)
{
    REGS();
    switch (pc) {
    case 0x8088ED0u: goto L_8088ED0;
    case 0x8088ED2u: goto L_8088ED2;
    case 0x8088ED4u: goto L_8088ED4;
    case 0x8088ED6u: goto L_8088ED6;
    case 0x8088ED8u: goto L_8088ED8;
    case 0x8088EDAu: goto L_8088EDA;
    case 0x8088EDCu: goto L_8088EDC;
    case 0x8088EDEu: goto L_8088EDE;
    case 0x8088EE0u: goto L_8088EE0;
    case 0x8088EE2u: goto L_8088EE2;
    case 0x8088EE4u: goto L_8088EE4;
    case 0x8088EE6u: goto L_8088EE6;
    case 0x8088EE8u: goto L_8088EE8;
    case 0x8088EEAu: goto L_8088EEA;
    case 0x8088EECu: goto L_8088EEC;
    case 0x8088EEEu: goto L_8088EEE;
    case 0x8088EF0u: goto L_8088EF0;
    case 0x8088EF2u: goto L_8088EF2;
    case 0x8088EF4u: goto L_8088EF4;
    case 0x8088EF6u: goto L_8088EF6;
    case 0x8088EF8u: goto L_8088EF8;
    case 0x8088EFAu: goto L_8088EFA;
    case 0x8088EFCu: goto L_8088EFC;
    case 0x8088EFEu: goto L_8088EFE;
    case 0x8088F00u: goto L_8088F00;
    case 0x8088F02u: goto L_8088F02;
    case 0x8088F04u: goto L_8088F04;
    case 0x8088F06u: goto L_8088F06;
    case 0x8088F08u: goto L_8088F08;
    case 0x8088F0Au: goto L_8088F0A;
    case 0x8088F0Cu: goto L_8088F0C;
    case 0x8088F0Eu: goto L_8088F0E;
    case 0x8088F10u: goto L_8088F10;
    case 0x8088F12u: goto L_8088F12;
    case 0x8088F14u: goto L_8088F14;
    case 0x8088F16u: goto L_8088F16;
    case 0x8088F18u: goto L_8088F18;
    case 0x8088F1Au: goto L_8088F1A;
    case 0x8088F1Cu: goto L_8088F1C;
    case 0x8088F1Eu: goto L_8088F1E;
    case 0x8088F20u: goto L_8088F20;
    case 0x8088F22u: goto L_8088F22;
    case 0x8088F24u: goto L_8088F24;
    case 0x8088F26u: goto L_8088F26;
    case 0x8088F28u: goto L_8088F28;
    case 0x8088F2Au: goto L_8088F2A;
    case 0x8088F2Cu: goto L_8088F2C;
    case 0x8088F2Eu: goto L_8088F2E;
    case 0x8088F30u: goto L_8088F30;
    case 0x8088F32u: goto L_8088F32;
    case 0x8088F34u: goto L_8088F34;
    case 0x8088F36u: goto L_8088F36;
    case 0x8088F38u: goto L_8088F38;
    case 0x8088F3Au: goto L_8088F3A;
    case 0x8088F3Cu: goto L_8088F3C;
    case 0x8088F3Eu: goto L_8088F3E;
    case 0x8088F40u: goto L_8088F40;
    case 0x8088F42u: goto L_8088F42;
    case 0x8088F44u: goto L_8088F44;
    case 0x8088F46u: goto L_8088F46;
    case 0x8088F48u: goto L_8088F48;
    case 0x8088F4Au: goto L_8088F4A;
    case 0x8088F4Cu: goto L_8088F4C;
    case 0x8088F4Eu: goto L_8088F4E;
    case 0x8088F50u: goto L_8088F50;
    case 0x8088F52u: goto L_8088F52;
    case 0x8088F54u: goto L_8088F54;
    case 0x8088F56u: goto L_8088F56;
    case 0x8088F58u: goto L_8088F58;
    case 0x8088F5Au: goto L_8088F5A;
    case 0x8088F5Cu: goto L_8088F5C;
    case 0x8088F5Eu: goto L_8088F5E;
    case 0x8088F60u: goto L_8088F60;
    case 0x8088F62u: goto L_8088F62;
    case 0x8088F64u: goto L_8088F64;
    default: goto bad;
    }
L_8088ED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8088ED2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8088ED4: cyc -= 2; r14 = 0x806EED8u;
L_8088ED6: cyc -= 2; { u32 t = r14 + 516; r14 = 0x8088ED9u; pc = t & ~1u; goto out; }
L_8088ED8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088EDA: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8088EDC: cyc -= 2; r0 = ldr16(r1 + 0);
L_8088EDE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8088EE0: cyc -= 2; w16(r1 + 0, r0);
L_8088EE2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8088EE4: cyc -= 2; CMP(r0, 0x0u);
L_8088EE6: cyc -= 2; if (!fz) goto L_8088F5C;
L_8088EE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088EEA: cyc -= 2; r14 = 0x8003EEEu;
L_8088EEC: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8088EEFu; pc = t & ~1u; goto out; }
L_8088EEE: cyc -= 2; CMP(r0, 0x0u);
L_8088EF0: cyc -= 2; if (!fz) goto L_8088F5C;
L_8088EF2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8088EF4: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8088EF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8088EF8: cyc -= 2; w8(r1 + 0, r0);
L_8088EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088EFC: cyc -= 2; r14 = 0x7FFFF00u;
L_8088EFE: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8088F01u; pc = t & ~1u; goto out; }
L_8088F00: cyc -= 2; CMP(r0, 0x0u);
L_8088F02: cyc -= 2; if (!fz) goto L_8088F0E;
L_8088F04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088F06: cyc -= 2; r14 = 0x8087F0Au;
L_8088F08: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x8088F0Bu; pc = t & ~1u; goto out; }
L_8088F0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088F0C: cyc -= 2; goto L_8088F64;
L_8088F0E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8088F10: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8088F12: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8088F14: cyc -= 2; r14 = 0x80A1F18u;
L_8088F16: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8088F19u; pc = t & ~1u; goto out; }
L_8088F18: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8088F1A: cyc -= 2; CMP(r1, 0x0u);
L_8088F1C: cyc -= 2; if (fz) goto L_8088F24;
L_8088F1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088F20: cyc -= 2; r14 = 0x806EF24u;
L_8088F22: cyc -= 2; { u32 t = r14 + 1344; r14 = 0x8088F25u; pc = t & ~1u; goto out; }
L_8088F24: cyc -= 2; r1 = rd8(r4 + 24);
L_8088F26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088F28: cyc -= 2; SUBS(r0, 0u, r0);
L_8088F2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8088F2C: cyc -= 2; w8(r4 + 24, r0);
L_8088F2E: cyc -= 2; r2 = 0x8120404u;
L_8088F30: cyc -= 2; r1 = rd8(r4 + 21);
L_8088F32: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8088F34: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8088F36: cyc -= 2; ADDS(r0, r0, r2);
L_8088F38: cyc -= 2; r0 = ldr16(r0 + 0);
L_8088F3A: cyc -= 2; r3 = ldr16(r4 + 46);
L_8088F3C: cyc -= 2; ADDS(r0, r0, r3);
L_8088F3E: cyc -= 2; w16(r4 + 46, r0);
L_8088F40: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8088F42: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8088F44: cyc -= 2; ADDS(r1, r1, r2);
L_8088F46: cyc -= 2; r0 = ldr16(r1 + 0);
L_8088F48: cyc -= 2; r1 = ldr16(r4 + 50);
L_8088F4A: cyc -= 2; ADDS(r0, r0, r1);
L_8088F4C: cyc -= 2; w16(r4 + 50, r0);
L_8088F4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088F50: cyc -= 2; r14 = 0x8087F54u;
L_8088F52: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8088F55u; pc = t & ~1u; goto out; }
L_8088F54: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8088F56: cyc -= 2; w8(r4 + 12, r0);
L_8088F58: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8088F5A: cyc -= 2; w8(r4 + 14, r0);
L_8088F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8088F5E: cyc -= 2; r14 = 0x8003F62u;
L_8088F60: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x8088F63u; pc = t & ~1u; goto out; }
L_8088F62: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8088F64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7372(void)
{
    REGS();
    switch (pc) {
    case 0x8088F6Cu: goto L_8088F6C;
    case 0x8088F6Eu: goto L_8088F6E;
    case 0x8088F70u: goto L_8088F70;
    case 0x8088F72u: goto L_8088F72;
    case 0x8088F74u: goto L_8088F74;
    case 0x8088F76u: goto L_8088F76;
    case 0x8088F78u: goto L_8088F78;
    case 0x8088F7Au: goto L_8088F7A;
    case 0x8088F7Cu: goto L_8088F7C;
    case 0x8088F7Eu: goto L_8088F7E;
    case 0x8088F80u: goto L_8088F80;
    case 0x8088F82u: goto L_8088F82;
    case 0x8088F84u: goto L_8088F84;
    default: goto bad;
    }
L_8088F6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8088F6E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8088F70: cyc -= 2; r3 = 0x3000BF0u;
L_8088F72: cyc -= 2; r0 = rd8(r3 + 4);
L_8088F74: cyc -= 2; CMP(r0, 0x3Fu);
L_8088F76: cyc -= 2; if (!fc || fz) { pc = 0x8088F90u; goto out; }
L_8088F78: cyc -= 2; r1 = 0x8120414u;
L_8088F7A: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8088F7C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8088F7E: cyc -= 2; ADDS(r0, r0, r1);
L_8088F80: cyc -= 2; r1 = ldr16(r0 + 0);
L_8088F82: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8088F84: cyc -= 2; { pc = 0x8088F94u; goto out; }
    pc = 0x8088F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7373(void)
{
    REGS();
    switch (pc) {
    case 0x8088F90u: goto L_8088F90;
    case 0x8088F92u: goto L_8088F92;
    case 0x8088F94u: goto L_8088F94;
    case 0x8088F96u: goto L_8088F96;
    case 0x8088F98u: goto L_8088F98;
    default: goto bad;
    }
L_8088F90: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8088F92: cyc -= 2; r1 = 0xE9u; NZ(r1);
L_8088F94: cyc -= 2; r14 = 0x80ACF98u;
L_8088F96: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8088F99u; pc = t & ~1u; goto out; }
L_8088F98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7374(void)
{
    REGS();
    switch (pc) {
    case 0x8088F9Cu: goto L_8088F9C;
    case 0x8088F9Eu: goto L_8088F9E;
    case 0x8088FA0u: goto L_8088FA0;
    case 0x8088FA2u: goto L_8088FA2;
    default: goto bad;
    }
L_8088F9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8088F9E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8088FA0: cyc -= 2; r1 = 0x81204B4u;
L_8088FA2: cyc -= 2; { pc = 0x8088FB4u; goto out; }
    pc = 0x8088FA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7375(void)
{
    REGS();
    switch (pc) {
    case 0x8088FA8u: goto L_8088FA8;
    case 0x8088FAAu: goto L_8088FAA;
    case 0x8088FACu: goto L_8088FAC;
    case 0x8088FAEu: goto L_8088FAE;
    case 0x8088FB0u: goto L_8088FB0;
    case 0x8088FB2u: goto L_8088FB2;
    case 0x8088FB4u: goto L_8088FB4;
    case 0x8088FB6u: goto L_8088FB6;
    case 0x8088FB8u: goto L_8088FB8;
    case 0x8088FBAu: goto L_8088FBA;
    case 0x8088FBCu: goto L_8088FBC;
    default: goto bad;
    }
L_8088FA8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8088FAA: cyc -= 2; CMP(r0, r2);
L_8088FAC: cyc -= 2; if (!fz) goto L_8088FB2;
L_8088FAE: cyc -= 2; r0 = ldr16(r1 + 2);
L_8088FB0: cyc -= 2; goto L_8088FBC;
L_8088FB2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8088FB4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8088FB6: cyc -= 2; CMP(r0, 0x0u);
L_8088FB8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8088FA8u; goto out; } goto L_8088FA8; }
L_8088FBA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8088FBC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7376(void)
{
    REGS();
    switch (pc) {
    case 0x8088FC0u: goto L_8088FC0;
    case 0x8088FC2u: goto L_8088FC2;
    case 0x8088FC4u: goto L_8088FC4;
    case 0x8088FC6u: goto L_8088FC6;
    case 0x8088FC8u: goto L_8088FC8;
    case 0x8088FCAu: goto L_8088FCA;
    case 0x8088FCCu: goto L_8088FCC;
    case 0x8088FCEu: goto L_8088FCE;
    case 0x8088FD0u: goto L_8088FD0;
    case 0x8088FD2u: goto L_8088FD2;
    case 0x8088FD4u: goto L_8088FD4;
    case 0x8088FD6u: goto L_8088FD6;
    case 0x8088FD8u: goto L_8088FD8;
    case 0x8088FDAu: goto L_8088FDA;
    case 0x8088FDCu: goto L_8088FDC;
    case 0x8088FDEu: goto L_8088FDE;
    case 0x8088FE0u: goto L_8088FE0;
    case 0x8088FE2u: goto L_8088FE2;
    case 0x8088FE4u: goto L_8088FE4;
    case 0x8088FE6u: goto L_8088FE6;
    case 0x8088FE8u: goto L_8088FE8;
    case 0x8088FEAu: goto L_8088FEA;
    case 0x8088FECu: goto L_8088FEC;
    case 0x8088FEEu: goto L_8088FEE;
    case 0x8088FF0u: goto L_8088FF0;
    case 0x8088FF2u: goto L_8088FF2;
    case 0x8088FF4u: goto L_8088FF4;
    case 0x8088FF6u: goto L_8088FF6;
    case 0x8088FF8u: goto L_8088FF8;
    case 0x8088FFAu: goto L_8088FFA;
    case 0x8088FFCu: goto L_8088FFC;
    case 0x8088FFEu: goto L_8088FFE;
    case 0x8089000u: goto L_8089000;
    case 0x8089002u: goto L_8089002;
    case 0x8089004u: goto L_8089004;
    case 0x8089006u: goto L_8089006;
    case 0x8089008u: goto L_8089008;
    case 0x808900Au: goto L_808900A;
    case 0x808900Cu: goto L_808900C;
    case 0x808900Eu: goto L_808900E;
    case 0x8089010u: goto L_8089010;
    case 0x8089012u: goto L_8089012;
    case 0x8089014u: goto L_8089014;
    case 0x8089016u: goto L_8089016;
    case 0x8089018u: goto L_8089018;
    case 0x808901Au: goto L_808901A;
    case 0x808901Cu: goto L_808901C;
    case 0x808901Eu: goto L_808901E;
    case 0x8089020u: goto L_8089020;
    case 0x8089022u: goto L_8089022;
    case 0x8089024u: goto L_8089024;
    case 0x8089026u: goto L_8089026;
    case 0x8089028u: goto L_8089028;
    case 0x808902Au: goto L_808902A;
    case 0x808902Cu: goto L_808902C;
    case 0x808902Eu: goto L_808902E;
    case 0x8089030u: goto L_8089030;
    case 0x8089032u: goto L_8089032;
    case 0x8089034u: goto L_8089034;
    case 0x8089036u: goto L_8089036;
    case 0x8089038u: goto L_8089038;
    case 0x808903Au: goto L_808903A;
    case 0x808903Cu: goto L_808903C;
    case 0x808903Eu: goto L_808903E;
    case 0x8089040u: goto L_8089040;
    case 0x8089042u: goto L_8089042;
    case 0x8089044u: goto L_8089044;
    case 0x8089046u: goto L_8089046;
    case 0x8089048u: goto L_8089048;
    case 0x808904Au: goto L_808904A;
    case 0x808904Cu: goto L_808904C;
    case 0x808904Eu: goto L_808904E;
    case 0x8089050u: goto L_8089050;
    case 0x8089052u: goto L_8089052;
    case 0x8089054u: goto L_8089054;
    case 0x8089056u: goto L_8089056;
    case 0x8089058u: goto L_8089058;
    case 0x808905Au: goto L_808905A;
    case 0x808905Cu: goto L_808905C;
    case 0x808905Eu: goto L_808905E;
    default: goto bad;
    }
L_8088FC0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8088FC2: cyc -= 2; r0 = 0x3003F80u;
L_8088FC4: cyc -= 2; r1 = rd8(r0 + 5);
L_8088FC6: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8088FC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8088FCA: cyc -= 2; CMP(r0, 0x12u);
L_8088FCC: cyc -= 2; if (!fz) { pc = 0x8089078u; goto out; }
L_8088FCE: cyc -= 2; r6 = 0x3001160u;
L_8088FD0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8088FD2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8088FD4: cyc -= 2; r1 = rd8(r0 + 0);
L_8088FD6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8088FD8: cyc -= 2; r0 &= r1; NZ(r0);
L_8088FDA: cyc -= 2; CMP(r0, 0x0u);
L_8088FDC: cyc -= 2; if (fz) { pc = 0x8089078u; goto out; }
L_8088FDE: cyc -= 2; r3 = rd8(r6 + 20);
L_8088FE0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8088FE2: cyc -= 2; r2 &= r3; NZ(r2);
L_8088FE4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8088FE6: cyc -= 2; r0 = 0x80B3B90u;
L_8088FE8: cyc -= 2; ADDS(r2, r2, r0);
L_8088FEA: cyc -= 2; r0 = 0x80B3BB0u;
L_8088FEC: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_8088FEE: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8088FF0: cyc -= 2; ADDS(r3, r3, r0);
L_8088FF2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8088FF4: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8088FF6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8088FF8: cyc -= 2; r0 = ldrsh(r2 + r4);
L_8088FFA: cyc -= 2; ADDS(r1, r1, r0);
L_8088FFC: cyc -= 2; r5 = 0x3000BF0u;
L_8088FFE: cyc -= 2; r0 = ldr16(r5 + 6);
L_8089000: cyc -= 2; SUBS(r1, r1, r0);
L_8089002: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089004: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8089006: cyc -= 2; r1 &= r4; NZ(r1);
L_8089008: cyc -= 2; r7 = 0x32u; NZ(r7);
L_808900A: cyc -= 2; r0 = ldrsh(r6 + r7);
L_808900C: cyc -= 2; r7 = 0x2u; NZ(r7);
L_808900E: cyc -= 2; r2 = ldrsh(r2 + r7);
L_8089010: cyc -= 2; ADDS(r0, r0, r2);
L_8089012: cyc -= 2; r2 = ldr16(r5 + 8);
L_8089014: cyc -= 2; SUBS(r0, r0, r2);
L_8089016: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8089018: cyc -= 2; r0 &= r4; NZ(r0);
L_808901A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808901C: cyc -= 2; r1 |= r0; NZ(r1);
L_808901E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089020: cyc -= 2; r7 = ldrsh(r3 + r0);
L_8089022: cyc -= 2; SUBS(r1, r1, r7);
L_8089024: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_8089026: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8089028: cyc -= 2; ADDS(r5, r6, 0x0u);
L_808902A: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808902C: cyc -= 2; r1 = rd8(r5 + 0);
L_808902E: cyc -= 2; r14 = 0x8000032u;
L_8089030: cyc -= 2; { u32 t = r14 + 734; r14 = 0x8089033u; pc = t & ~1u; goto out; }
L_8089032: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089034: cyc -= 2; SUBS(r0, r0, 0x26u);
L_8089036: cyc -= 2; CMP(r0, 0x1u);
L_8089038: cyc -= 2; if (!fc || fz) { pc = 0x8089078u; goto out; }
L_808903A: cyc -= 2; CMP(r1, 0x29u);
L_808903C: cyc -= 2; if (fz) { pc = 0x8089078u; goto out; }
L_808903E: cyc -= 2; r0 = rd8(r5 + 0);
L_8089040: cyc -= 2; r14 = 0x8080044u;
L_8089042: cyc -= 2; { u32 t = r14 + 744; r14 = 0x8089045u; pc = t & ~1u; goto out; }
L_8089044: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_8089046: cyc -= 2; r2 = 0x2004u;
L_8089048: cyc -= 2; ADDS(r0, r0, r2);
L_808904A: cyc -= 2; ADDS(r2, r0, r1);
L_808904C: cyc -= 2; r2 = rd8(r2 + 0);
L_808904E: cyc -= 2; SUBS(r1, r1, r7);
L_8089050: cyc -= 2; ADDS(r0, r0, r1);
L_8089052: cyc -= 2; r0 = rd8(r0 + 0);
L_8089054: cyc -= 2; CMP(r2, 0x0u);
L_8089056: cyc -= 2; if (!fz) { pc = 0x8089078u; goto out; }
L_8089058: cyc -= 2; CMP(r0, 0x0u);
L_808905A: cyc -= 2; if (!fz) { pc = 0x8089078u; goto out; }
L_808905C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808905E: cyc -= 2; { pc = 0x808907Au; goto out; }
    pc = 0x8089060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7377(void)
{
    REGS();
    switch (pc) {
    case 0x8089078u: goto L_8089078;
    case 0x808907Au: goto L_808907A;
    case 0x808907Cu: goto L_808907C;
    case 0x808907Eu: goto L_808907E;
    case 0x8089080u: goto L_8089080;
    case 0x8089082u: goto L_8089082;
    case 0x8089084u: goto L_8089084;
    case 0x8089086u: goto L_8089086;
    case 0x8089088u: goto L_8089088;
    case 0x808908Au: goto L_808908A;
    case 0x808908Cu: goto L_808908C;
    case 0x808908Eu: goto L_808908E;
    case 0x8089090u: goto L_8089090;
    case 0x8089092u: goto L_8089092;
    case 0x8089094u: goto L_8089094;
    case 0x8089096u: goto L_8089096;
    case 0x8089098u: goto L_8089098;
    case 0x808909Au: goto L_808909A;
    case 0x808909Cu: goto L_808909C;
    case 0x808909Eu: goto L_808909E;
    case 0x80890A0u: goto L_80890A0;
    case 0x80890A2u: goto L_80890A2;
    case 0x80890A4u: goto L_80890A4;
    case 0x80890A6u: goto L_80890A6;
    case 0x80890A8u: goto L_80890A8;
    case 0x80890AAu: goto L_80890AA;
    case 0x80890ACu: goto L_80890AC;
    case 0x80890AEu: goto L_80890AE;
    case 0x80890B0u: goto L_80890B0;
    case 0x80890B2u: goto L_80890B2;
    case 0x80890B4u: goto L_80890B4;
    case 0x80890B6u: goto L_80890B6;
    case 0x80890B8u: goto L_80890B8;
    case 0x80890BAu: goto L_80890BA;
    case 0x80890BCu: goto L_80890BC;
    case 0x80890BEu: goto L_80890BE;
    case 0x80890C0u: goto L_80890C0;
    case 0x80890C2u: goto L_80890C2;
    case 0x80890C4u: goto L_80890C4;
    case 0x80890C6u: goto L_80890C6;
    case 0x80890C8u: goto L_80890C8;
    case 0x80890CAu: goto L_80890CA;
    case 0x80890CCu: goto L_80890CC;
    case 0x80890CEu: goto L_80890CE;
    case 0x80890D0u: goto L_80890D0;
    case 0x80890D2u: goto L_80890D2;
    case 0x80890D4u: goto L_80890D4;
    case 0x80890D6u: goto L_80890D6;
    case 0x80890D8u: goto L_80890D8;
    case 0x80890DAu: goto L_80890DA;
    case 0x80890DCu: goto L_80890DC;
    case 0x80890DEu: goto L_80890DE;
    case 0x80890E0u: goto L_80890E0;
    case 0x80890E2u: goto L_80890E2;
    case 0x80890E4u: goto L_80890E4;
    case 0x80890E6u: goto L_80890E6;
    case 0x80890E8u: goto L_80890E8;
    case 0x80890EAu: goto L_80890EA;
    case 0x80890ECu: goto L_80890EC;
    case 0x80890EEu: goto L_80890EE;
    case 0x80890F0u: goto L_80890F0;
    case 0x80890F2u: goto L_80890F2;
    case 0x80890F4u: goto L_80890F4;
    case 0x80890F6u: goto L_80890F6;
    case 0x80890F8u: goto L_80890F8;
    case 0x80890FAu: goto L_80890FA;
    case 0x80890FCu: goto L_80890FC;
    case 0x80890FEu: goto L_80890FE;
    case 0x8089100u: goto L_8089100;
    case 0x8089102u: goto L_8089102;
    case 0x8089104u: goto L_8089104;
    case 0x8089106u: goto L_8089106;
    case 0x8089108u: goto L_8089108;
    case 0x808910Au: goto L_808910A;
    case 0x808910Cu: goto L_808910C;
    case 0x808910Eu: goto L_808910E;
    case 0x8089110u: goto L_8089110;
    case 0x8089112u: goto L_8089112;
    case 0x8089114u: goto L_8089114;
    case 0x8089116u: goto L_8089116;
    case 0x8089118u: goto L_8089118;
    case 0x808911Au: goto L_808911A;
    case 0x808911Cu: goto L_808911C;
    case 0x808911Eu: goto L_808911E;
    case 0x8089120u: goto L_8089120;
    case 0x8089122u: goto L_8089122;
    case 0x8089124u: goto L_8089124;
    case 0x8089126u: goto L_8089126;
    case 0x8089128u: goto L_8089128;
    case 0x808912Au: goto L_808912A;
    case 0x808912Cu: goto L_808912C;
    case 0x808912Eu: goto L_808912E;
    case 0x8089130u: goto L_8089130;
    case 0x8089132u: goto L_8089132;
    case 0x8089134u: goto L_8089134;
    case 0x8089136u: goto L_8089136;
    case 0x8089138u: goto L_8089138;
    case 0x808913Au: goto L_808913A;
    case 0x808913Cu: goto L_808913C;
    case 0x808913Eu: goto L_808913E;
    case 0x8089140u: goto L_8089140;
    case 0x8089142u: goto L_8089142;
    case 0x8089144u: goto L_8089144;
    case 0x8089146u: goto L_8089146;
    case 0x8089148u: goto L_8089148;
    case 0x808914Au: goto L_808914A;
    case 0x808914Cu: goto L_808914C;
    case 0x808914Eu: goto L_808914E;
    case 0x8089150u: goto L_8089150;
    default: goto bad;
    }
L_8089078: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808907A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808907C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808907E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089080: cyc -= 2; r0 = rd8(r4 + 12);
L_8089082: cyc -= 2; CMP(r0, 0x0u);
L_8089084: cyc -= 2; if (!fz) goto L_80890E0;
L_8089086: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089088: cyc -= 2; w8(r4 + 12, r0);
L_808908A: cyc -= 2; r0 = rd8(r4 + 24);
L_808908C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808908E: cyc -= 2; r0 |= r1; NZ(r0);
L_8089090: cyc -= 2; w8(r4 + 24, r0);
L_8089092: cyc -= 2; r0 = rd8(r4 + 11);
L_8089094: cyc -= 2; w8(r4 + 30, r0);
L_8089096: cyc -= 2; r0 = rd8(r4 + 27);
L_8089098: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808909A: cyc -= 2; r0 |= r1; NZ(r0);
L_808909C: cyc -= 2; w8(r4 + 27, r0);
L_808909E: cyc -= 2; r0 = rd8(r4 + 25);
L_80890A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80890A2: cyc -= 2; w8(r4 + 25, r0);
L_80890A4: cyc -= 2; r0 = rd8(r4 + 10);
L_80890A6: cyc -= 2; CMP(r0, 0x3u);
L_80890A8: cyc -= 2; if (!fz) goto L_80890BE;
L_80890AA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80890AC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80890AE: cyc -= 2; r0 = rd8(r2 + 0);
L_80890B0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80890B2: cyc -= 2; SUBS(r1, 0u, r1);
L_80890B4: cyc -= 2; r1 &= r0; NZ(r1);
L_80890B6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80890B8: cyc -= 2; r1 |= r0; NZ(r1);
L_80890BA: cyc -= 2; w8(r2 + 0, r1);
L_80890BC: cyc -= 2; goto L_80890CA;
L_80890BE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80890C0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80890C2: cyc -= 2; r0 = rd8(r2 + 0);
L_80890C4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80890C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80890C8: cyc -= 2; w8(r2 + 0, r0);
L_80890CA: cyc -= 2; r0 = ldr16(r4 + 46);
L_80890CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80890CE: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80890D0: cyc -= 2; w16(r1 + 0, r0);
L_80890D2: cyc -= 2; r0 = ldr16(r4 + 50);
L_80890D4: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80890D6: cyc -= 2; w16(r1 + 0, r0);
L_80890D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80890DA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80890DC: cyc -= 2; r14 = 0x805D0E0u;
L_80890DE: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80890E1u; pc = t & ~1u; goto out; }
L_80890E0: cyc -= 2; r1 = rd8(r4 + 16);
L_80890E2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80890E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80890E6: cyc -= 2; CMP(r0, 0x0u);
L_80890E8: cyc -= 2; if (!fz) goto L_8089150;
L_80890EA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80890EC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80890EE: cyc -= 2; r2 = 0x3000BF0u;
L_80890F0: cyc -= 2; r3 = 0xAu; NZ(r3);
L_80890F2: cyc -= 2; r0 = ldrsh(r2 + r3);
L_80890F4: cyc -= 2; SUBS(r5, r1, r0);
L_80890F6: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80890F8: cyc -= 2; SUBS(r3, r3, 0x78u);
L_80890FA: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80890FC: cyc -= 2; r1 = ldrsh(r4 + r6);
L_80890FE: cyc -= 2; r6 = 0xCu; NZ(r6);
L_8089100: cyc -= 2; r0 = ldrsh(r2 + r6);
L_8089102: cyc -= 2; SUBS(r1, r1, r0);
L_8089104: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8089106: cyc -= 2; SUBS(r2, r2, 0x50u);
L_8089108: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808910A: cyc -= 2; CMP(r0, 0x0u);
L_808910C: cyc -= 2; if (fn == fv) goto L_8089112;
L_808910E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089110: cyc -= 2; SUBS(r0, r0, 0x75u);
L_8089112: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = (u32)((s32)v >> 2); NZ(r3); }
L_8089114: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8089116: cyc -= 2; CMP(r0, 0x0u);
L_8089118: cyc -= 2; if (fn == fv) goto L_808911E;
L_808911A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808911C: cyc -= 2; SUBS(r0, r0, 0x4Du);
L_808911E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = (u32)((s32)v >> 2); NZ(r2); }
L_8089120: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8089122: cyc -= 2; SUBS(r0, 0u, r0);
L_8089124: cyc -= 2; CMP(r3, r0);
L_8089126: cyc -= 2; if (fn == fv) goto L_808912A;
L_8089128: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808912A: cyc -= 2; CMP(r3, 0x10u);
L_808912C: cyc -= 2; if (fz || fn != fv) goto L_8089130;
L_808912E: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8089130: cyc -= 2; CMP(r2, r0);
L_8089132: cyc -= 2; if (fn == fv) goto L_8089136;
L_8089134: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8089136: cyc -= 2; CMP(r2, 0x10u);
L_8089138: cyc -= 2; if (fz || fn != fv) goto L_808913C;
L_808913A: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808913C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808913E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8089140: cyc -= 2; r0 = ldr16(r0 + 0);
L_8089142: cyc -= 2; ADDS(r0, r0, r3);
L_8089144: cyc -= 2; w16(r4 + 46, r0);
L_8089146: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089148: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808914A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808914C: cyc -= 2; ADDS(r0, r0, r2);
L_808914E: cyc -= 2; w16(r4 + 50, r0);
L_8089150: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7378(void)
{
    REGS();
    switch (pc) {
    case 0x8089158u: goto L_8089158;
    case 0x808915Au: goto L_808915A;
    case 0x808915Cu: goto L_808915C;
    case 0x808915Eu: goto L_808915E;
    case 0x8089160u: goto L_8089160;
    case 0x8089162u: goto L_8089162;
    case 0x8089164u: goto L_8089164;
    case 0x8089166u: goto L_8089166;
    case 0x8089168u: goto L_8089168;
    case 0x808916Au: goto L_808916A;
    case 0x808916Cu: goto L_808916C;
    case 0x808916Eu: goto L_808916E;
    case 0x8089170u: goto L_8089170;
    case 0x8089172u: goto L_8089172;
    case 0x8089174u: goto L_8089174;
    case 0x8089176u: goto L_8089176;
    case 0x8089178u: goto L_8089178;
    case 0x808917Au: goto L_808917A;
    case 0x808917Cu: goto L_808917C;
    default: goto bad;
    }
L_8089158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808915A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808915C: cyc -= 2; r1 = 0x81204D8u;
L_808915E: cyc -= 2; r0 = rd8(r4 + 12);
L_8089160: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8089162: cyc -= 2; ADDS(r0, r0, r1);
L_8089164: cyc -= 2; r1 = ldr32(r0 + 0);
L_8089166: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089168: cyc -= 2; r14 = 0x800016Cu;
L_808916A: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x808916Du; pc = t & ~1u; goto out; }
L_808916C: cyc -= 2; r14 = 0x8000170u;
L_808916E: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8089171u; pc = t & ~1u; goto out; }
L_8089170: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8089172: cyc -= 2; r1 &= r0; NZ(r1);
L_8089174: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8089176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089178: cyc -= 2; r14 = 0x800417Cu;
L_808917A: cyc -= 2; { u32 t = r14 + 402; r14 = 0x808917Du; pc = t & ~1u; goto out; }
L_808917C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808917Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7379(void)
{
    REGS();
    switch (pc) {
    case 0x8089184u: goto L_8089184;
    case 0x8089186u: goto L_8089186;
    case 0x8089188u: goto L_8089188;
    case 0x808918Au: goto L_808918A;
    case 0x808918Cu: goto L_808918C;
    case 0x808918Eu: goto L_808918E;
    case 0x8089190u: goto L_8089190;
    case 0x8089192u: goto L_8089192;
    case 0x8089194u: goto L_8089194;
    case 0x8089196u: goto L_8089196;
    case 0x8089198u: goto L_8089198;
    case 0x808919Au: goto L_808919A;
    case 0x808919Cu: goto L_808919C;
    case 0x808919Eu: goto L_808919E;
    case 0x80891A0u: goto L_80891A0;
    case 0x80891A2u: goto L_80891A2;
    case 0x80891A4u: goto L_80891A4;
    case 0x80891A6u: goto L_80891A6;
    case 0x80891A8u: goto L_80891A8;
    case 0x80891AAu: goto L_80891AA;
    case 0x80891ACu: goto L_80891AC;
    case 0x80891AEu: goto L_80891AE;
    case 0x80891B0u: goto L_80891B0;
    case 0x80891B2u: goto L_80891B2;
    case 0x80891B4u: goto L_80891B4;
    case 0x80891B6u: goto L_80891B6;
    case 0x80891B8u: goto L_80891B8;
    case 0x80891BAu: goto L_80891BA;
    case 0x80891BCu: goto L_80891BC;
    case 0x80891BEu: goto L_80891BE;
    case 0x80891C0u: goto L_80891C0;
    case 0x80891C2u: goto L_80891C2;
    case 0x80891C4u: goto L_80891C4;
    case 0x80891C6u: goto L_80891C6;
    case 0x80891C8u: goto L_80891C8;
    case 0x80891CAu: goto L_80891CA;
    case 0x80891CCu: goto L_80891CC;
    case 0x80891CEu: goto L_80891CE;
    case 0x80891D0u: goto L_80891D0;
    case 0x80891D2u: goto L_80891D2;
    case 0x80891D4u: goto L_80891D4;
    case 0x80891D6u: goto L_80891D6;
    case 0x80891D8u: goto L_80891D8;
    case 0x80891DAu: goto L_80891DA;
    case 0x80891DCu: goto L_80891DC;
    case 0x80891DEu: goto L_80891DE;
    case 0x80891E0u: goto L_80891E0;
    case 0x80891E2u: goto L_80891E2;
    case 0x80891E4u: goto L_80891E4;
    case 0x80891E6u: goto L_80891E6;
    case 0x80891E8u: goto L_80891E8;
    case 0x80891EAu: goto L_80891EA;
    case 0x80891ECu: goto L_80891EC;
    case 0x80891EEu: goto L_80891EE;
    case 0x80891F0u: goto L_80891F0;
    case 0x80891F2u: goto L_80891F2;
    case 0x80891F4u: goto L_80891F4;
    case 0x80891F6u: goto L_80891F6;
    case 0x80891F8u: goto L_80891F8;
    case 0x80891FAu: goto L_80891FA;
    case 0x80891FCu: goto L_80891FC;
    case 0x80891FEu: goto L_80891FE;
    case 0x8089200u: goto L_8089200;
    case 0x8089202u: goto L_8089202;
    case 0x8089204u: goto L_8089204;
    case 0x8089206u: goto L_8089206;
    case 0x8089208u: goto L_8089208;
    case 0x808920Au: goto L_808920A;
    case 0x808920Cu: goto L_808920C;
    case 0x808920Eu: goto L_808920E;
    case 0x8089210u: goto L_8089210;
    case 0x8089212u: goto L_8089212;
    case 0x8089214u: goto L_8089214;
    case 0x8089216u: goto L_8089216;
    case 0x8089218u: goto L_8089218;
    case 0x808921Au: goto L_808921A;
    case 0x808921Cu: goto L_808921C;
    case 0x808921Eu: goto L_808921E;
    case 0x8089220u: goto L_8089220;
    case 0x8089222u: goto L_8089222;
    case 0x8089224u: goto L_8089224;
    case 0x8089226u: goto L_8089226;
    case 0x8089228u: goto L_8089228;
    case 0x808922Au: goto L_808922A;
    case 0x808922Cu: goto L_808922C;
    case 0x808922Eu: goto L_808922E;
    case 0x8089230u: goto L_8089230;
    case 0x8089232u: goto L_8089232;
    case 0x8089234u: goto L_8089234;
    case 0x8089236u: goto L_8089236;
    case 0x8089238u: goto L_8089238;
    case 0x808923Au: goto L_808923A;
    case 0x808923Cu: goto L_808923C;
    case 0x808923Eu: goto L_808923E;
    case 0x8089240u: goto L_8089240;
    case 0x8089242u: goto L_8089242;
    case 0x8089244u: goto L_8089244;
    case 0x8089246u: goto L_8089246;
    default: goto bad;
    }
L_8089184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8089186: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089188: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808918A: cyc -= 2; r2 = 0x3u; NZ(r2);
L_808918C: cyc -= 2; w8(r0 + 0, r2);
L_808918E: cyc -= 2; r1 = rd8(r4 + 11);
L_8089190: cyc -= 2; CMP(r1, 0x0u);
L_8089192: cyc -= 2; if (!fz) goto L_8089200;
L_8089194: cyc -= 2; r0 = rd8(r4 + 10);
L_8089196: cyc -= 2; CMP(r0, 0x80u);
L_8089198: cyc -= 2; if (!fz) goto L_80891B4;
L_808919A: cyc -= 2; w8(r4 + 12, r2);
L_808919C: cyc -= 2; r0 = rd8(r4 + 25);
L_808919E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80891A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80891A2: cyc -= 2; w8(r4 + 25, r0);
L_80891A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80891A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80891A8: cyc -= 2; r14 = 0x80041ACu;
L_80891AA: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80891ADu; pc = t & ~1u; goto out; }
L_80891AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80891AE: cyc -= 2; r14 = 0x80891B2u;
L_80891B0: cyc -= 2; { u32 t = r14 + 562; r14 = 0x80891B3u; pc = t & ~1u; goto out; }
L_80891B2: cyc -= 2; goto L_8089246;
L_80891B4: cyc -= 2; w32(r4 + 80, r1);
L_80891B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80891B8: cyc -= 2; r1 = 0x29u; NZ(r1);
L_80891BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80891BC: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_80891BE: cyc -= 2; r14 = 0x80A11C2u;
L_80891C0: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x80891C3u; pc = t & ~1u; goto out; }
L_80891C2: cyc -= 2; r0 = rd8(r4 + 10);
L_80891C4: cyc -= 2; CMP(r0, 0x0u);
L_80891C6: cyc -= 2; if (fz) goto L_80891FA;
L_80891C8: cyc -= 2; r3 = rd8(r4 + 10);
L_80891CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80891CC: cyc -= 2; r1 = 0x29u; NZ(r1);
L_80891CE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80891D0: cyc -= 2; r14 = 0x80A11D4u;
L_80891D2: cyc -= 2; { u32 t = r14 + 4048; r14 = 0x80891D5u; pc = t & ~1u; goto out; }
L_80891D4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80891D6: cyc -= 2; w32(r4 + 84, r1);
L_80891D8: cyc -= 2; CMP(r1, 0x0u);
L_80891DA: cyc -= 2; if (fz) goto L_80891EE;
L_80891DC: cyc -= 2; r0 = ldr32(r4 + 80);
L_80891DE: cyc -= 2; w32(r1 + 80, r0);
L_80891E0: cyc -= 2; r1 = ldr32(r4 + 80);
L_80891E2: cyc -= 2; CMP(r1, 0x0u);
L_80891E4: cyc -= 2; if (fz) goto L_80891EA;
L_80891E6: cyc -= 2; r0 = ldr32(r4 + 84);
L_80891E8: cyc -= 2; w32(r1 + 84, r0);
L_80891EA: cyc -= 2; r0 = ldr32(r4 + 84);
L_80891EC: cyc -= 2; w32(r4 + 80, r0);
L_80891EE: cyc -= 2; r0 = rd8(r4 + 10);
L_80891F0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80891F2: cyc -= 2; w8(r4 + 10, r0);
L_80891F4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80891F6: cyc -= 2; CMP(r0, 0x0u);
L_80891F8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80891C8u; goto out; } goto L_80891C8; }
L_80891FA: cyc -= 2; r14 = 0x805E1FEu;
L_80891FC: cyc -= 2; { u32 t = r14 + 10; r14 = 0x80891FFu; pc = t & ~1u; goto out; }
L_80891FE: cyc -= 2; goto L_8089246;
L_8089200: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089202: cyc -= 2; w8(r4 + 12, r0);
L_8089204: cyc -= 2; r0 = ldr32(r4 + 80);
L_8089206: cyc -= 2; CMP(r0, 0x0u);
L_8089208: cyc -= 2; if (!fz) goto L_8089214;
L_808920A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808920C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808920E: cyc -= 2; r14 = 0x8004212u;
L_8089210: cyc -= 2; { u32 t = r14 + 230; r14 = 0x8089213u; pc = t & ~1u; goto out; }
L_8089212: cyc -= 2; goto L_808921C;
L_8089214: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089216: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8089218: cyc -= 2; r14 = 0x800421Cu;
L_808921A: cyc -= 2; { u32 t = r14 + 220; r14 = 0x808921Du; pc = t & ~1u; goto out; }
L_808921C: cyc -= 2; r0 = rd8(r4 + 11);
L_808921E: cyc -= 2; CMP(r0, 0xFFu);
L_8089220: cyc -= 2; if (!fz) goto L_808923A;
L_8089222: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8089224: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8089226: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089228: cyc -= 2; w8(r1 + 0, r0);
L_808922A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808922C: cyc -= 2; r14 = 0x8016230u;
L_808922E: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8089231u; pc = t & ~1u; goto out; }
L_8089230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089232: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8089234: cyc -= 2; r14 = 0x801D238u;
L_8089236: cyc -= 2; { u32 t = r14 + 180; r14 = 0x8089239u; pc = t & ~1u; goto out; }
L_8089238: cyc -= 2; goto L_8089246;
L_808923A: cyc -= 2; r1 = rd8(r4 + 11);
L_808923C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808923E: cyc -= 2; ADDS(r0, r0, r1);
L_8089240: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8089242: cyc -= 2; SUBS(r0, 0u, r0);
L_8089244: cyc -= 2; w16(r4 + 54, r0);
L_8089246: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089248u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7380(void)
{
    REGS();
    switch (pc) {
    case 0x8089248u: goto L_8089248;
    case 0x808924Au: goto L_808924A;
    case 0x808924Cu: goto L_808924C;
    case 0x808924Eu: goto L_808924E;
    case 0x8089250u: goto L_8089250;
    case 0x8089252u: goto L_8089252;
    case 0x8089254u: goto L_8089254;
    case 0x8089256u: goto L_8089256;
    case 0x8089258u: goto L_8089258;
    case 0x808925Au: goto L_808925A;
    case 0x808925Cu: goto L_808925C;
    case 0x808925Eu: goto L_808925E;
    case 0x8089260u: goto L_8089260;
    case 0x8089262u: goto L_8089262;
    case 0x8089264u: goto L_8089264;
    case 0x8089266u: goto L_8089266;
    case 0x8089268u: goto L_8089268;
    case 0x808926Au: goto L_808926A;
    case 0x808926Cu: goto L_808926C;
    case 0x808926Eu: goto L_808926E;
    case 0x8089270u: goto L_8089270;
    case 0x8089272u: goto L_8089272;
    case 0x8089274u: goto L_8089274;
    case 0x8089276u: goto L_8089276;
    case 0x8089278u: goto L_8089278;
    case 0x808927Au: goto L_808927A;
    case 0x808927Cu: goto L_808927C;
    case 0x808927Eu: goto L_808927E;
    case 0x8089280u: goto L_8089280;
    case 0x8089282u: goto L_8089282;
    case 0x8089284u: goto L_8089284;
    case 0x8089286u: goto L_8089286;
    case 0x8089288u: goto L_8089288;
    case 0x808928Au: goto L_808928A;
    case 0x808928Cu: goto L_808928C;
    case 0x808928Eu: goto L_808928E;
    case 0x8089290u: goto L_8089290;
    case 0x8089292u: goto L_8089292;
    case 0x8089294u: goto L_8089294;
    case 0x8089296u: goto L_8089296;
    case 0x8089298u: goto L_8089298;
    case 0x808929Au: goto L_808929A;
    default: goto bad;
    }
L_8089248: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808924A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808924C: cyc -= 2; r3 = rd8(r4 + 11);
L_808924E: cyc -= 2; CMP(r3, 0xFFu);
L_8089250: cyc -= 2; if (!fz) goto L_8089268;
L_8089252: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8089254: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8089256: cyc -= 2; r0 = rd8(r2 + 0);
L_8089258: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808925A: cyc -= 2; r0 |= r1; NZ(r0);
L_808925C: cyc -= 2; w8(r2 + 0, r0);
L_808925E: cyc -= 2; r0 = rd8(r4 + 25);
L_8089260: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8089262: cyc -= 2; r0 |= r1; NZ(r0);
L_8089264: cyc -= 2; w8(r4 + 25, r0);
L_8089266: cyc -= 2; { pc = 0x808937Au; goto out; }
L_8089268: cyc -= 2; r1 = rd8(r4 + 27);
L_808926A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_808926C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808926E: cyc -= 2; r0 &= r1; NZ(r0);
L_8089270: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8089272: cyc -= 2; r0 |= r1; NZ(r0);
L_8089274: cyc -= 2; w8(r4 + 27, r0);
L_8089276: cyc -= 2; r0 = rd8(r4 + 25);
L_8089278: cyc -= 2; r2 &= r0; NZ(r2);
L_808927A: cyc -= 2; w8(r4 + 25, r2);
L_808927C: cyc -= 2; CMP(r3, 0x1u);
L_808927E: cyc -= 2; if (fz) goto L_8089288;
L_8089280: cyc -= 2; r0 = ldr32(r4 + 84);
L_8089282: cyc -= 2; r0 = rd8(r0 + 12);
L_8089284: cyc -= 2; CMP(r0, 0x2u);
L_8089286: cyc -= 2; if (!fz) { pc = 0x808937Au; goto out; }
L_8089288: cyc -= 2; r0 = 0x3001160u;
L_808928A: cyc -= 2; r1 = 0x36u; NZ(r1);
L_808928C: cyc -= 2; r2 = ldrsh(r0 + r1);
L_808928E: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8089290: cyc -= 2; SUBS(r1, 0u, r1);
L_8089292: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8089294: cyc -= 2; CMP(r2, r1);
L_8089296: cyc -= 2; if (fn == fv) { pc = 0x80892A0u; goto out; }
L_8089298: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808929A: cyc -= 2; { pc = 0x80892A2u; goto out; }
    pc = 0x808929Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7381(void)
{
    REGS();
    switch (pc) {
    case 0x80892A0u: goto L_80892A0;
    case 0x80892A2u: goto L_80892A2;
    case 0x80892A4u: goto L_80892A4;
    case 0x80892A6u: goto L_80892A6;
    case 0x80892A8u: goto L_80892A8;
    case 0x80892AAu: goto L_80892AA;
    case 0x80892ACu: goto L_80892AC;
    case 0x80892AEu: goto L_80892AE;
    case 0x80892B0u: goto L_80892B0;
    case 0x80892B2u: goto L_80892B2;
    case 0x80892B4u: goto L_80892B4;
    case 0x80892B6u: goto L_80892B6;
    case 0x80892B8u: goto L_80892B8;
    case 0x80892BAu: goto L_80892BA;
    case 0x80892BCu: goto L_80892BC;
    case 0x80892BEu: goto L_80892BE;
    case 0x80892C0u: goto L_80892C0;
    case 0x80892C2u: goto L_80892C2;
    case 0x80892C4u: goto L_80892C4;
    case 0x80892C6u: goto L_80892C6;
    case 0x80892C8u: goto L_80892C8;
    case 0x80892CAu: goto L_80892CA;
    case 0x80892CCu: goto L_80892CC;
    case 0x80892CEu: goto L_80892CE;
    case 0x80892D0u: goto L_80892D0;
    case 0x80892D2u: goto L_80892D2;
    case 0x80892D4u: goto L_80892D4;
    case 0x80892D6u: goto L_80892D6;
    case 0x80892D8u: goto L_80892D8;
    case 0x80892DAu: goto L_80892DA;
    case 0x80892DCu: goto L_80892DC;
    case 0x80892DEu: goto L_80892DE;
    case 0x80892E0u: goto L_80892E0;
    case 0x80892E2u: goto L_80892E2;
    case 0x80892E4u: goto L_80892E4;
    case 0x80892E6u: goto L_80892E6;
    case 0x80892E8u: goto L_80892E8;
    case 0x80892EAu: goto L_80892EA;
    case 0x80892ECu: goto L_80892EC;
    case 0x80892EEu: goto L_80892EE;
    case 0x80892F0u: goto L_80892F0;
    case 0x80892F2u: goto L_80892F2;
    case 0x80892F4u: goto L_80892F4;
    case 0x80892F6u: goto L_80892F6;
    case 0x80892F8u: goto L_80892F8;
    case 0x80892FAu: goto L_80892FA;
    case 0x80892FCu: goto L_80892FC;
    case 0x80892FEu: goto L_80892FE;
    case 0x8089300u: goto L_8089300;
    case 0x8089302u: goto L_8089302;
    case 0x8089304u: goto L_8089304;
    case 0x8089306u: goto L_8089306;
    case 0x8089308u: goto L_8089308;
    case 0x808930Au: goto L_808930A;
    case 0x808930Cu: goto L_808930C;
    case 0x808930Eu: goto L_808930E;
    case 0x8089310u: goto L_8089310;
    case 0x8089312u: goto L_8089312;
    case 0x8089314u: goto L_8089314;
    case 0x8089316u: goto L_8089316;
    case 0x8089318u: goto L_8089318;
    case 0x808931Au: goto L_808931A;
    case 0x808931Cu: goto L_808931C;
    case 0x808931Eu: goto L_808931E;
    case 0x8089320u: goto L_8089320;
    case 0x8089322u: goto L_8089322;
    case 0x8089324u: goto L_8089324;
    case 0x8089326u: goto L_8089326;
    case 0x8089328u: goto L_8089328;
    case 0x808932Au: goto L_808932A;
    case 0x808932Cu: goto L_808932C;
    case 0x808932Eu: goto L_808932E;
    case 0x8089330u: goto L_8089330;
    case 0x8089332u: goto L_8089332;
    case 0x8089334u: goto L_8089334;
    case 0x8089336u: goto L_8089336;
    case 0x8089338u: goto L_8089338;
    case 0x808933Au: goto L_808933A;
    case 0x808933Cu: goto L_808933C;
    case 0x808933Eu: goto L_808933E;
    case 0x8089340u: goto L_8089340;
    case 0x8089342u: goto L_8089342;
    case 0x8089344u: goto L_8089344;
    case 0x8089346u: goto L_8089346;
    case 0x8089348u: goto L_8089348;
    case 0x808934Au: goto L_808934A;
    case 0x808934Cu: goto L_808934C;
    case 0x808934Eu: goto L_808934E;
    case 0x8089350u: goto L_8089350;
    case 0x8089352u: goto L_8089352;
    case 0x8089354u: goto L_8089354;
    case 0x8089356u: goto L_8089356;
    case 0x8089358u: goto L_8089358;
    case 0x808935Au: goto L_808935A;
    case 0x808935Cu: goto L_808935C;
    case 0x808935Eu: goto L_808935E;
    case 0x8089360u: goto L_8089360;
    case 0x8089362u: goto L_8089362;
    case 0x8089364u: goto L_8089364;
    case 0x8089366u: goto L_8089366;
    case 0x8089368u: goto L_8089368;
    case 0x808936Au: goto L_808936A;
    case 0x808936Cu: goto L_808936C;
    case 0x808936Eu: goto L_808936E;
    case 0x8089370u: goto L_8089370;
    case 0x8089372u: goto L_8089372;
    case 0x8089374u: goto L_8089374;
    case 0x8089376u: goto L_8089376;
    case 0x8089378u: goto L_8089378;
    case 0x808937Au: goto L_808937A;
    default: goto bad;
    }
L_80892A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80892A2: cyc -= 2; w8(r4 + 14, r0);
L_80892A4: cyc -= 2; r0 = rd8(r4 + 11);
L_80892A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80892A8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80892AA: cyc -= 2; ADDS(r1, r1, r0);
L_80892AC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80892AE: cyc -= 2; r0 = ldr16(r4 + 50);
L_80892B0: cyc -= 2; SUBS(r0, r0, r1);
L_80892B2: cyc -= 2; w16(r4 + 50, r0);
L_80892B4: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80892B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80892B8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80892BA: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80892BC: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80892BE: cyc -= 2; r14 = 0x80032C2u;
L_80892C0: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80892C3u; pc = t & ~1u; goto out; }
L_80892C2: cyc -= 2; CMP(r0, 0x0u);
L_80892C4: cyc -= 2; if (fz) goto L_8089366;
L_80892C6: cyc -= 2; r0 = rd8(r4 + 14);
L_80892C8: cyc -= 2; CMP(r0, 0x0u);
L_80892CA: cyc -= 2; if (fz) goto L_8089366;
L_80892CC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80892CE: cyc -= 2; w8(r4 + 12, r0);
L_80892D0: cyc -= 2; r1 = rd8(r4 + 27);
L_80892D2: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80892D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80892D6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80892D8: cyc -= 2; r0 |= r1; NZ(r0);
L_80892DA: cyc -= 2; w8(r4 + 27, r0);
L_80892DC: cyc -= 2; r0 = rd8(r4 + 25);
L_80892DE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80892E0: cyc -= 2; r0 |= r1; NZ(r0);
L_80892E2: cyc -= 2; w8(r4 + 25, r0);
L_80892E4: cyc -= 2; r0 = rd8(r4 + 11);
L_80892E6: cyc -= 2; CMP(r0, 0x1u);
L_80892E8: cyc -= 2; if (fz) goto L_80892F0;
L_80892EA: cyc -= 2; r1 = ldr32(r4 + 84);
L_80892EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80892EE: cyc -= 2; w8(r1 + 12, r0);
L_80892F0: cyc -= 2; r1 = 0x3003F80u;
L_80892F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80892F4: cyc -= 2; w8(r1 + 20, r0);
L_80892F6: cyc -= 2; r0 = ldr16(r5 + 50);
L_80892F8: cyc -= 2; SUBS(r0, r0, 0x24u);
L_80892FA: cyc -= 2; w16(r5 + 50, r0);
L_80892FC: cyc -= 2; r0 = ldr16(r5 + 54);
L_80892FE: cyc -= 2; ADDS(r0, r0, 0x24u);
L_8089300: cyc -= 2; w16(r5 + 54, r0);
L_8089302: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089304: cyc -= 2; r14 = 0x807A308u;
L_8089306: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8089309u; pc = t & ~1u; goto out; }
L_8089308: cyc -= 2; r0 = rd8(r4 + 15);
L_808930A: cyc -= 2; CMP(r0, 0x0u);
L_808930C: cyc -= 2; if (!fz) goto L_8089366;
L_808930E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089310: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8089312: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089314: cyc -= 2; r14 = 0x80A1318u;
L_8089316: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x8089319u; pc = t & ~1u; goto out; }
L_8089318: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808931A: cyc -= 2; CMP(r1, 0x0u);
L_808931C: cyc -= 2; if (fz) goto L_8089324;
L_808931E: cyc -= 2; r0 = ldr16(r1 + 46);
L_8089320: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8089322: cyc -= 2; w16(r1 + 46, r0);
L_8089324: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089326: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8089328: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808932A: cyc -= 2; r14 = 0x80A132Eu;
L_808932C: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x808932Fu; pc = t & ~1u; goto out; }
L_808932E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089330: cyc -= 2; CMP(r1, 0x0u);
L_8089332: cyc -= 2; if (fz) goto L_808933A;
L_8089334: cyc -= 2; r0 = ldr16(r1 + 46);
L_8089336: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8089338: cyc -= 2; w16(r1 + 46, r0);
L_808933A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808933C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808933E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089340: cyc -= 2; r14 = 0x80A1344u;
L_8089342: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x8089345u; pc = t & ~1u; goto out; }
L_8089344: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089346: cyc -= 2; CMP(r1, 0x0u);
L_8089348: cyc -= 2; if (fz) goto L_8089350;
L_808934A: cyc -= 2; r0 = ldr16(r1 + 50);
L_808934C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808934E: cyc -= 2; w16(r1 + 50, r0);
L_8089350: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8089352: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8089354: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089356: cyc -= 2; r14 = 0x80A135Au;
L_8089358: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x808935Bu; pc = t & ~1u; goto out; }
L_808935A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808935C: cyc -= 2; CMP(r1, 0x0u);
L_808935E: cyc -= 2; if (fz) goto L_8089366;
L_8089360: cyc -= 2; r0 = ldr16(r1 + 50);
L_8089362: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8089364: cyc -= 2; w16(r1 + 50, r0);
L_8089366: cyc -= 2; r0 = rd8(r4 + 11);
L_8089368: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808936A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_808936C: cyc -= 2; ADDS(r1, r1, r0);
L_808936E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089370: cyc -= 2; r0 = ldr16(r4 + 50);
L_8089372: cyc -= 2; ADDS(r1, r1, r0);
L_8089374: cyc -= 2; w16(r4 + 50, r1);
L_8089376: cyc -= 2; r0 = rd8(r4 + 14);
L_8089378: cyc -= 2; w8(r4 + 15, r0);
L_808937A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808937Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7382(void)
{
    REGS();
    switch (pc) {
    case 0x8089380u: goto L_8089380;
    case 0x8089382u: goto L_8089382;
    case 0x8089384u: goto L_8089384;
    case 0x8089386u: goto L_8089386;
    case 0x8089388u: goto L_8089388;
    case 0x808938Au: goto L_808938A;
    case 0x808938Cu: goto L_808938C;
    case 0x808938Eu: goto L_808938E;
    case 0x8089390u: goto L_8089390;
    case 0x8089392u: goto L_8089392;
    case 0x8089394u: goto L_8089394;
    case 0x8089396u: goto L_8089396;
    case 0x8089398u: goto L_8089398;
    case 0x808939Au: goto L_808939A;
    case 0x808939Cu: goto L_808939C;
    case 0x808939Eu: goto L_808939E;
    case 0x80893A0u: goto L_80893A0;
    case 0x80893A2u: goto L_80893A2;
    case 0x80893A4u: goto L_80893A4;
    case 0x80893A6u: goto L_80893A6;
    case 0x80893A8u: goto L_80893A8;
    case 0x80893AAu: goto L_80893AA;
    case 0x80893ACu: goto L_80893AC;
    case 0x80893AEu: goto L_80893AE;
    case 0x80893B0u: goto L_80893B0;
    case 0x80893B2u: goto L_80893B2;
    default: goto bad;
    }
L_8089380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8089382: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089384: cyc -= 2; r0 = rd8(r4 + 11);
L_8089386: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8089388: cyc -= 2; ADDS(r1, r1, r0);
L_808938A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808938C: cyc -= 2; r0 = ldr16(r4 + 50);
L_808938E: cyc -= 2; SUBS(r0, r0, r1);
L_8089390: cyc -= 2; w16(r4 + 50, r0);
L_8089392: cyc -= 2; r5 = 0x3001160u;
L_8089394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089396: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8089398: cyc -= 2; r2 = 0xFu; NZ(r2);
L_808939A: cyc -= 2; r3 = 0xFu; NZ(r3);
L_808939C: cyc -= 2; r14 = 0x80033A0u;
L_808939E: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80893A1u; pc = t & ~1u; goto out; }
L_80893A0: cyc -= 2; CMP(r0, 0x0u);
L_80893A2: cyc -= 2; if (fz) { pc = 0x80893BCu; goto out; }
L_80893A4: cyc -= 2; r2 = 0x3003F80u;
L_80893A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80893A8: cyc -= 2; w8(r2 + 20, r0);
L_80893AA: cyc -= 2; r0 = ldr32(r2 + 48);
L_80893AC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80893AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80893B0: cyc -= 2; w32(r2 + 48, r0);
L_80893B2: cyc -= 2; { pc = 0x80893D4u; goto out; }
    pc = 0x80893B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7383(void)
{
    REGS();
    switch (pc) {
    case 0x80893BCu: goto L_80893BC;
    case 0x80893BEu: goto L_80893BE;
    case 0x80893C0u: goto L_80893C0;
    case 0x80893C2u: goto L_80893C2;
    case 0x80893C4u: goto L_80893C4;
    case 0x80893C6u: goto L_80893C6;
    case 0x80893C8u: goto L_80893C8;
    case 0x80893CAu: goto L_80893CA;
    case 0x80893CCu: goto L_80893CC;
    case 0x80893CEu: goto L_80893CE;
    case 0x80893D0u: goto L_80893D0;
    case 0x80893D2u: goto L_80893D2;
    case 0x80893D4u: goto L_80893D4;
    case 0x80893D6u: goto L_80893D6;
    case 0x80893D8u: goto L_80893D8;
    case 0x80893DAu: goto L_80893DA;
    case 0x80893DCu: goto L_80893DC;
    case 0x80893DEu: goto L_80893DE;
    case 0x80893E0u: goto L_80893E0;
    case 0x80893E2u: goto L_80893E2;
    case 0x80893E4u: goto L_80893E4;
    case 0x80893E6u: goto L_80893E6;
    case 0x80893E8u: goto L_80893E8;
    case 0x80893EAu: goto L_80893EA;
    case 0x80893ECu: goto L_80893EC;
    case 0x80893EEu: goto L_80893EE;
    case 0x80893F0u: goto L_80893F0;
    case 0x80893F2u: goto L_80893F2;
    case 0x80893F4u: goto L_80893F4;
    case 0x80893F6u: goto L_80893F6;
    case 0x80893F8u: goto L_80893F8;
    case 0x80893FAu: goto L_80893FA;
    default: goto bad;
    }
L_80893BC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80893BE: cyc -= 2; w8(r4 + 12, r2);
L_80893C0: cyc -= 2; r1 = ldr16(r4 + 54);
L_80893C2: cyc -= 2; r3 = ldr16(r5 + 54);
L_80893C4: cyc -= 2; ADDS(r0, r1, r3);
L_80893C6: cyc -= 2; w16(r5 + 54, r0);
L_80893C8: cyc -= 2; r0 = ldr16(r5 + 50);
L_80893CA: cyc -= 2; SUBS(r0, r0, r1);
L_80893CC: cyc -= 2; w16(r5 + 50, r0);
L_80893CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80893D0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80893D2: cyc -= 2; w8(r0 + 0, r2);
L_80893D4: cyc -= 2; r1 = rd8(r4 + 11);
L_80893D6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80893D8: cyc -= 2; ADDS(r0, r0, r1);
L_80893DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80893DC: cyc -= 2; r1 = ldr16(r4 + 50);
L_80893DE: cyc -= 2; ADDS(r0, r0, r1);
L_80893E0: cyc -= 2; w16(r4 + 50, r0);
L_80893E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80893E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80893E6: cyc -= 2; r1 = 0x3001160u;
L_80893E8: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80893EA: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80893EC: cyc -= 2; r14 = 0x80033F0u;
L_80893EE: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x80893F1u; pc = t & ~1u; goto out; }
L_80893F0: cyc -= 2; CMP(r0, 0x0u);
L_80893F2: cyc -= 2; if (fz) goto L_80893FA;
L_80893F4: cyc -= 2; r1 = 0x3003F80u;
L_80893F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80893F8: cyc -= 2; w8(r1 + 20, r0);
L_80893FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80893FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7384(void)
{
    REGS();
    switch (pc) {
    case 0x8089404u: goto L_8089404;
    case 0x8089406u: goto L_8089406;
    case 0x8089408u: goto L_8089408;
    case 0x808940Au: goto L_808940A;
    case 0x808940Cu: goto L_808940C;
    case 0x808940Eu: goto L_808940E;
    case 0x8089410u: goto L_8089410;
    case 0x8089412u: goto L_8089412;
    case 0x8089414u: goto L_8089414;
    default: goto bad;
    }
L_8089404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089406: cyc -= 2; r2 = 0x8120518u;
L_8089408: cyc -= 2; r1 = rd8(r0 + 12);
L_808940A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808940C: cyc -= 2; ADDS(r1, r1, r2);
L_808940E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089410: cyc -= 2; r14 = 0x8000414u;
L_8089412: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8089415u; pc = t & ~1u; goto out; }
L_8089414: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7385(void)
{
    REGS();
    switch (pc) {
    case 0x808941Cu: goto L_808941C;
    case 0x808941Eu: goto L_808941E;
    case 0x8089420u: goto L_8089420;
    case 0x8089422u: goto L_8089422;
    case 0x8089424u: goto L_8089424;
    case 0x8089426u: goto L_8089426;
    case 0x8089428u: goto L_8089428;
    case 0x808942Au: goto L_808942A;
    case 0x808942Cu: goto L_808942C;
    case 0x808942Eu: goto L_808942E;
    case 0x8089430u: goto L_8089430;
    case 0x8089432u: goto L_8089432;
    case 0x8089434u: goto L_8089434;
    case 0x8089436u: goto L_8089436;
    case 0x8089438u: goto L_8089438;
    case 0x808943Au: goto L_808943A;
    case 0x808943Cu: goto L_808943C;
    case 0x808943Eu: goto L_808943E;
    case 0x8089440u: goto L_8089440;
    case 0x8089442u: goto L_8089442;
    case 0x8089444u: goto L_8089444;
    case 0x8089446u: goto L_8089446;
    case 0x8089448u: goto L_8089448;
    case 0x808944Au: goto L_808944A;
    case 0x808944Cu: goto L_808944C;
    case 0x808944Eu: goto L_808944E;
    case 0x8089450u: goto L_8089450;
    case 0x8089452u: goto L_8089452;
    case 0x8089454u: goto L_8089454;
    case 0x8089456u: goto L_8089456;
    case 0x8089458u: goto L_8089458;
    case 0x808945Au: goto L_808945A;
    case 0x808945Cu: goto L_808945C;
    case 0x808945Eu: goto L_808945E;
    case 0x8089460u: goto L_8089460;
    case 0x8089462u: goto L_8089462;
    case 0x8089464u: goto L_8089464;
    case 0x8089466u: goto L_8089466;
    case 0x8089468u: goto L_8089468;
    case 0x808946Au: goto L_808946A;
    case 0x808946Cu: goto L_808946C;
    case 0x808946Eu: goto L_808946E;
    case 0x8089470u: goto L_8089470;
    case 0x8089472u: goto L_8089472;
    case 0x8089474u: goto L_8089474;
    case 0x8089476u: goto L_8089476;
    case 0x8089478u: goto L_8089478;
    case 0x808947Au: goto L_808947A;
    case 0x808947Cu: goto L_808947C;
    case 0x808947Eu: goto L_808947E;
    case 0x8089480u: goto L_8089480;
    case 0x8089482u: goto L_8089482;
    case 0x8089484u: goto L_8089484;
    case 0x8089486u: goto L_8089486;
    case 0x8089488u: goto L_8089488;
    case 0x808948Au: goto L_808948A;
    case 0x808948Cu: goto L_808948C;
    case 0x808948Eu: goto L_808948E;
    case 0x8089490u: goto L_8089490;
    case 0x8089492u: goto L_8089492;
    case 0x8089494u: goto L_8089494;
    case 0x8089496u: goto L_8089496;
    case 0x8089498u: goto L_8089498;
    case 0x808949Au: goto L_808949A;
    case 0x808949Cu: goto L_808949C;
    case 0x808949Eu: goto L_808949E;
    case 0x80894A0u: goto L_80894A0;
    case 0x80894A2u: goto L_80894A2;
    default: goto bad;
    }
L_808941C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808941E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089420: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089422: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8089424: cyc -= 2; w8(r4 + 12, r6);
L_8089426: cyc -= 2; r1 = rd8(r4 + 24);
L_8089428: cyc -= 2; r5 = 0x4u; NZ(r5);
L_808942A: cyc -= 2; SUBS(r5, 0u, r5);
L_808942C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808942E: cyc -= 2; r0 &= r1; NZ(r0);
L_8089430: cyc -= 2; r0 |= r2; NZ(r0);
L_8089432: cyc -= 2; w8(r4 + 24, r0);
L_8089434: cyc -= 2; r0 = rd8(r4 + 11);
L_8089436: cyc -= 2; CMP(r0, 0x0u);
L_8089438: cyc -= 2; if (fz) goto L_808943C;
L_808943A: cyc -= 2; w8(r4 + 14, r0);
L_808943C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808943E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089440: cyc -= 2; r14 = 0x8003444u;
L_8089442: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x8089445u; pc = t & ~1u; goto out; }
L_8089444: cyc -= 2; r0 = rd8(r4 + 10);
L_8089446: cyc -= 2; CMP(r0, 0x2u);
L_8089448: cyc -= 2; if (fz) goto L_808946A;
L_808944A: cyc -= 2; CMP(r0, 0x2u);
L_808944C: cyc -= 2; if (!fz && fn == fv) goto L_8089454;
L_808944E: cyc -= 2; CMP(r0, 0x1u);
L_8089450: cyc -= 2; if (fz) goto L_808945E;
L_8089452: cyc -= 2; goto L_808949A;
L_8089454: cyc -= 2; CMP(r0, 0x3u);
L_8089456: cyc -= 2; if (fz) goto L_8089476;
L_8089458: cyc -= 2; CMP(r0, 0x4u);
L_808945A: cyc -= 2; if (fz) goto L_8089480;
L_808945C: cyc -= 2; goto L_808949A;
L_808945E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8089460: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8089462: cyc -= 2; w16(r4 + 50, r0);
L_8089464: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8089466: cyc -= 2; w8(r4 + 14, r0);
L_8089468: cyc -= 2; goto L_808949A;
L_808946A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808946C: cyc -= 2; w8(r4 + 14, r0);
L_808946E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089470: cyc -= 2; r14 = 0x8003474u;
L_8089472: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x8089475u; pc = t & ~1u; goto out; }
L_8089474: cyc -= 2; goto L_808949A;
L_8089476: cyc -= 2; r0 = ldr32(r4 + 80);
L_8089478: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808947A: cyc -= 2; r14 = 0x806E47Eu;
L_808947C: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x808947Fu; pc = t & ~1u; goto out; }
L_808947E: cyc -= 2; goto L_808949A;
L_8089480: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089482: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8089484: cyc -= 2; r0 = ldr16(r0 + 0);
L_8089486: cyc -= 2; r14 = 0x807C48Au;
L_8089488: cyc -= 2; { u32 t = r14 + 382; r14 = 0x808948Bu; pc = t & ~1u; goto out; }
L_808948A: cyc -= 2; CMP(r0, 0x0u);
L_808948C: cyc -= 2; if (!fz) goto L_808949A;
L_808948E: cyc -= 2; r1 = rd8(r4 + 24);
L_8089490: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089492: cyc -= 2; r0 &= r1; NZ(r0);
L_8089494: cyc -= 2; w8(r4 + 24, r0);
L_8089496: cyc -= 2; w8(r4 + 13, r6);
L_8089498: cyc -= 2; goto L_80894A2;
L_808949A: cyc -= 2; r0 = 0x92u; NZ(r0);
L_808949C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808949E: cyc -= 2; r14 = 0x80044A2u;
L_80894A0: cyc -= 2; { u32 t = r14 + 126; r14 = 0x80894A3u; pc = t & ~1u; goto out; }
L_80894A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80894A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7386(void)
{
    REGS();
    switch (pc) {
    case 0x80894A4u: goto L_80894A4;
    case 0x80894A6u: goto L_80894A6;
    case 0x80894A8u: goto L_80894A8;
    case 0x80894AAu: goto L_80894AA;
    case 0x80894ACu: goto L_80894AC;
    case 0x80894AEu: goto L_80894AE;
    case 0x80894B0u: goto L_80894B0;
    case 0x80894B2u: goto L_80894B2;
    case 0x80894B4u: goto L_80894B4;
    case 0x80894B6u: goto L_80894B6;
    case 0x80894B8u: goto L_80894B8;
    case 0x80894BAu: goto L_80894BA;
    default: goto bad;
    }
L_80894A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80894A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80894A8: cyc -= 2; r14 = 0x80034ACu;
L_80894AA: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80894ADu; pc = t & ~1u; goto out; }
L_80894AC: cyc -= 2; r0 = rd8(r5 + 10);
L_80894AE: cyc -= 2; CMP(r0, 0x4u);
L_80894B0: cyc -= 2; if (fc && !fz) { pc = 0x80894D4u; goto out; }
L_80894B2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80894B4: cyc -= 2; r1 = 0x80894C0u;
L_80894B6: cyc -= 2; ADDS(r0, r0, r1);
L_80894B8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80894BA: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80894BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7387(void)
{
    REGS();
    switch (pc) {
    case 0x80894D4u: goto L_80894D4;
    case 0x80894D6u: goto L_80894D6;
    case 0x80894D8u: goto L_80894D8;
    case 0x80894DAu: goto L_80894DA;
    case 0x80894DCu: goto L_80894DC;
    case 0x80894DEu: goto L_80894DE;
    case 0x80894E0u: goto L_80894E0;
    case 0x80894E2u: goto L_80894E2;
    case 0x80894E4u: goto L_80894E4;
    case 0x80894E6u: goto L_80894E6;
    case 0x80894E8u: goto L_80894E8;
    case 0x80894EAu: goto L_80894EA;
    case 0x80894ECu: goto L_80894EC;
    case 0x80894EEu: goto L_80894EE;
    case 0x80894F0u: goto L_80894F0;
    case 0x80894F2u: goto L_80894F2;
    case 0x80894F4u: goto L_80894F4;
    case 0x80894F6u: goto L_80894F6;
    case 0x80894F8u: goto L_80894F8;
    case 0x80894FAu: goto L_80894FA;
    case 0x80894FCu: goto L_80894FC;
    case 0x80894FEu: goto L_80894FE;
    case 0x8089500u: goto L_8089500;
    case 0x8089502u: goto L_8089502;
    case 0x8089504u: goto L_8089504;
    case 0x8089506u: goto L_8089506;
    case 0x8089508u: goto L_8089508;
    case 0x808950Au: goto L_808950A;
    case 0x808950Cu: goto L_808950C;
    case 0x808950Eu: goto L_808950E;
    case 0x8089510u: goto L_8089510;
    case 0x8089512u: goto L_8089512;
    case 0x8089514u: goto L_8089514;
    case 0x8089516u: goto L_8089516;
    case 0x8089518u: goto L_8089518;
    case 0x808951Au: goto L_808951A;
    case 0x808951Cu: goto L_808951C;
    case 0x808951Eu: goto L_808951E;
    case 0x8089520u: goto L_8089520;
    case 0x8089522u: goto L_8089522;
    case 0x8089524u: goto L_8089524;
    case 0x8089526u: goto L_8089526;
    case 0x8089528u: goto L_8089528;
    case 0x808952Au: goto L_808952A;
    case 0x808952Cu: goto L_808952C;
    case 0x808952Eu: goto L_808952E;
    case 0x8089530u: goto L_8089530;
    case 0x8089532u: goto L_8089532;
    case 0x8089534u: goto L_8089534;
    case 0x8089536u: goto L_8089536;
    case 0x8089538u: goto L_8089538;
    case 0x808953Au: goto L_808953A;
    case 0x808953Cu: goto L_808953C;
    case 0x808953Eu: goto L_808953E;
    case 0x8089540u: goto L_8089540;
    case 0x8089542u: goto L_8089542;
    case 0x8089544u: goto L_8089544;
    case 0x8089546u: goto L_8089546;
    case 0x8089548u: goto L_8089548;
    case 0x808954Au: goto L_808954A;
    default: goto bad;
    }
L_80894D4: cyc -= 2; r0 = rd8(r5 + 11);
L_80894D6: cyc -= 2; CMP(r0, 0x0u);
L_80894D8: cyc -= 2; if (fz) { pc = 0x80895BEu; goto out; }
L_80894DA: cyc -= 2; r0 = rd8(r5 + 14);
L_80894DC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80894DE: cyc -= 2; w8(r5 + 14, r0);
L_80894E0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80894E2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80894E4: cyc -= 2; CMP(r0, 0xFFu);
L_80894E6: cyc -= 2; if (!fz) { pc = 0x80895BEu; goto out; }
L_80894E8: cyc -= 2; r0 = rd8(r5 + 10);
L_80894EA: cyc -= 2; CMP(r0, 0x2u);
L_80894EC: cyc -= 2; if (!fz) goto L_8089546;
L_80894EE: cyc -= 2; r0 = ldr32(r5 + 84);
L_80894F0: cyc -= 2; r0 = ldr16(r0 + 6);
L_80894F2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80894F4: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80894F6: cyc -= 2; r3 = 0x3000BF0u;
L_80894F8: cyc -= 2; r2 = ldr16(r3 + 6);
L_80894FA: cyc -= 2; SUBS(r1, r1, r2);
L_80894FC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80894FE: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8089500: cyc -= 2; r1 &= r4; NZ(r1);
L_8089502: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8089504: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8089506: cyc -= 2; r3 = ldr16(r3 + 8);
L_8089508: cyc -= 2; SUBS(r2, r2, r3);
L_808950A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808950C: cyc -= 2; r2 &= r4; NZ(r2);
L_808950E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8089510: cyc -= 2; r1 |= r2; NZ(r1);
L_8089512: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8089514: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8089516: cyc -= 2; r2 = rd8(r2 + 0);
L_8089518: cyc -= 2; r14 = 0x807A51Cu;
L_808951A: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x808951Du; pc = t & ~1u; goto out; }
L_808951C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808951E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089520: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8089522: cyc -= 2; r14 = 0x807A526u;
L_8089524: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8089527u; pc = t & ~1u; goto out; }
L_8089526: cyc -= 2; SUBS(r4, r4, 0x4Fu);
L_8089528: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808952A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808952C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808952E: cyc -= 2; r14 = 0x807A532u;
L_8089530: cyc -= 2; { u32 t = r14 + 62; r14 = 0x8089533u; pc = t & ~1u; goto out; }
L_8089532: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089534: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8089536: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089538: cyc -= 2; r14 = 0x807A53Cu;
L_808953A: cyc -= 2; { u32 t = r14 + 52; r14 = 0x808953Du; pc = t & ~1u; goto out; }
L_808953C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808953E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8089540: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089542: cyc -= 2; r14 = 0x807A546u;
L_8089544: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8089547u; pc = t & ~1u; goto out; }
L_8089546: cyc -= 2; r14 = 0x805D54Au;
L_8089548: cyc -= 2; { u32 t = r14 + 3262; r14 = 0x808954Bu; pc = t & ~1u; goto out; }
L_808954A: cyc -= 2; { pc = 0x80895BEu; goto out; }
    pc = 0x808954Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7388(void)
{
    REGS();
    switch (pc) {
    case 0x8089550u: goto L_8089550;
    case 0x8089552u: goto L_8089552;
    case 0x8089554u: goto L_8089554;
    case 0x8089556u: goto L_8089556;
    case 0x8089558u: goto L_8089558;
    case 0x808955Au: goto L_808955A;
    case 0x808955Cu: goto L_808955C;
    case 0x808955Eu: goto L_808955E;
    case 0x8089560u: goto L_8089560;
    case 0x8089562u: goto L_8089562;
    case 0x8089564u: goto L_8089564;
    case 0x8089566u: goto L_8089566;
    case 0x8089568u: goto L_8089568;
    case 0x808956Au: goto L_808956A;
    case 0x808956Cu: goto L_808956C;
    case 0x808956Eu: goto L_808956E;
    case 0x8089570u: goto L_8089570;
    case 0x8089572u: goto L_8089572;
    case 0x8089574u: goto L_8089574;
    case 0x8089576u: goto L_8089576;
    case 0x8089578u: goto L_8089578;
    case 0x808957Au: goto L_808957A;
    case 0x808957Cu: goto L_808957C;
    case 0x808957Eu: goto L_808957E;
    case 0x8089580u: goto L_8089580;
    case 0x8089582u: goto L_8089582;
    case 0x8089584u: goto L_8089584;
    case 0x8089586u: goto L_8089586;
    case 0x8089588u: goto L_8089588;
    case 0x808958Au: goto L_808958A;
    case 0x808958Cu: goto L_808958C;
    case 0x808958Eu: goto L_808958E;
    case 0x8089590u: goto L_8089590;
    case 0x8089592u: goto L_8089592;
    case 0x8089594u: goto L_8089594;
    case 0x8089596u: goto L_8089596;
    case 0x8089598u: goto L_8089598;
    case 0x808959Au: goto L_808959A;
    case 0x808959Cu: goto L_808959C;
    case 0x808959Eu: goto L_808959E;
    case 0x80895A0u: goto L_80895A0;
    case 0x80895A2u: goto L_80895A2;
    case 0x80895A4u: goto L_80895A4;
    case 0x80895A6u: goto L_80895A6;
    case 0x80895A8u: goto L_80895A8;
    case 0x80895AAu: goto L_80895AA;
    case 0x80895ACu: goto L_80895AC;
    case 0x80895AEu: goto L_80895AE;
    case 0x80895B0u: goto L_80895B0;
    case 0x80895B2u: goto L_80895B2;
    case 0x80895B4u: goto L_80895B4;
    case 0x80895B6u: goto L_80895B6;
    case 0x80895B8u: goto L_80895B8;
    case 0x80895BAu: goto L_80895BA;
    case 0x80895BCu: goto L_80895BC;
    case 0x80895BEu: goto L_80895BE;
    default: goto bad;
    }
L_8089550: cyc -= 2; r0 = ldr32(r5 + 80);
L_8089552: cyc -= 2; r0 = ldr32(r0 + 4);
L_8089554: cyc -= 2; CMP(r0, 0x0u);
L_8089556: cyc -= 2; if (!fz) goto L_808955C;
L_8089558: cyc -= 2; r14 = 0x805D55Cu;
L_808955A: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x808955Du; pc = t & ~1u; goto out; }
L_808955C: cyc -= 2; r0 = rd8(r5 + 14);
L_808955E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8089560: cyc -= 2; w8(r5 + 14, r0);
L_8089562: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8089564: cyc -= 2; CMP(r0, 0x0u);
L_8089566: cyc -= 2; if (!fz) goto L_808956C;
L_8089568: cyc -= 2; r14 = 0x805D56Cu;
L_808956A: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x808956Du; pc = t & ~1u; goto out; }
L_808956C: cyc -= 2; r0 = ldr32(r5 + 80);
L_808956E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8089570: cyc -= 2; r14 = 0x806E574u;
L_8089572: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x8089575u; pc = t & ~1u; goto out; }
L_8089574: cyc -= 2; goto L_80895BE;
L_8089576: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089578: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808957A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808957C: cyc -= 2; r14 = 0x807C580u;
L_808957E: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8089581u; pc = t & ~1u; goto out; }
L_8089580: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089582: cyc -= 2; r0 = rd8(r5 + 13);
L_8089584: cyc -= 2; CMP(r0, 0x0u);
L_8089586: cyc -= 2; if (!fz) goto L_808959A;
L_8089588: cyc -= 2; CMP(r1, 0x0u);
L_808958A: cyc -= 2; if (!fz) goto L_80895BE;
L_808958C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808958E: cyc -= 2; w8(r5 + 13, r0);
L_8089590: cyc -= 2; r1 = rd8(r5 + 24);
L_8089592: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8089594: cyc -= 2; r0 &= r1; NZ(r0);
L_8089596: cyc -= 2; w8(r5 + 24, r0);
L_8089598: cyc -= 2; goto L_80895BE;
L_808959A: cyc -= 2; CMP(r1, 0x0u);
L_808959C: cyc -= 2; if (fz) goto L_80895BE;
L_808959E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80895A0: cyc -= 2; w8(r5 + 13, r0);
L_80895A2: cyc -= 2; r1 = rd8(r5 + 24);
L_80895A4: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80895A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80895A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80895AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80895AC: cyc -= 2; w8(r5 + 24, r0);
L_80895AE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80895B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80895B2: cyc -= 2; r14 = 0x80035B6u;
L_80895B4: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80895B7u; pc = t & ~1u; goto out; }
L_80895B6: cyc -= 2; r0 = 0x92u; NZ(r0);
L_80895B8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80895BA: cyc -= 2; r14 = 0x80035BEu;
L_80895BC: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x80895BFu; pc = t & ~1u; goto out; }
L_80895BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80895C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7389(void)
{
    REGS();
    switch (pc) {
    case 0x80895C0u: goto L_80895C0;
    case 0x80895C2u: goto L_80895C2;
    case 0x80895C4u: goto L_80895C4;
    case 0x80895C6u: goto L_80895C6;
    case 0x80895C8u: goto L_80895C8;
    case 0x80895CAu: goto L_80895CA;
    case 0x80895CCu: goto L_80895CC;
    case 0x80895CEu: goto L_80895CE;
    case 0x80895D0u: goto L_80895D0;
    case 0x80895D2u: goto L_80895D2;
    case 0x80895D4u: goto L_80895D4;
    case 0x80895D6u: goto L_80895D6;
    case 0x80895D8u: goto L_80895D8;
    case 0x80895DAu: goto L_80895DA;
    case 0x80895DCu: goto L_80895DC;
    case 0x80895DEu: goto L_80895DE;
    case 0x80895E0u: goto L_80895E0;
    case 0x80895E2u: goto L_80895E2;
    case 0x80895E4u: goto L_80895E4;
    case 0x80895E6u: goto L_80895E6;
    case 0x80895E8u: goto L_80895E8;
    case 0x80895EAu: goto L_80895EA;
    case 0x80895ECu: goto L_80895EC;
    case 0x80895EEu: goto L_80895EE;
    case 0x80895F0u: goto L_80895F0;
    case 0x80895F2u: goto L_80895F2;
    case 0x80895F4u: goto L_80895F4;
    case 0x80895F6u: goto L_80895F6;
    case 0x80895F8u: goto L_80895F8;
    case 0x80895FAu: goto L_80895FA;
    case 0x80895FCu: goto L_80895FC;
    case 0x80895FEu: goto L_80895FE;
    case 0x8089600u: goto L_8089600;
    case 0x8089602u: goto L_8089602;
    case 0x8089604u: goto L_8089604;
    case 0x8089606u: goto L_8089606;
    default: goto bad;
    }
L_80895C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80895C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80895C4: cyc -= 2; r1 = rd8(r4 + 12);
L_80895C6: cyc -= 2; CMP(r1, 0x0u);
L_80895C8: cyc -= 2; if (!fz) goto L_80895E0;
L_80895CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80895CC: cyc -= 2; w8(r4 + 12, r0);
L_80895CE: cyc -= 2; w32(r4 + 52, r1);
L_80895D0: cyc -= 2; r0 = rd8(r4 + 25);
L_80895D2: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80895D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80895D6: cyc -= 2; w8(r4 + 25, r0);
L_80895D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80895DA: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80895DC: cyc -= 2; r14 = 0x80035E0u;
L_80895DE: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80895E1u; pc = t & ~1u; goto out; }
L_80895E0: cyc -= 2; r1 = ldr32(r4 + 80);
L_80895E2: cyc -= 2; r0 = ldr32(r1 + 52);
L_80895E4: cyc -= 2; CMP(r0, 0x0u);
L_80895E6: cyc -= 2; if (!fz) goto L_80895EE;
L_80895E8: cyc -= 2; r14 = 0x805D5ECu;
L_80895EA: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x80895EDu; pc = t & ~1u; goto out; }
L_80895EC: cyc -= 2; goto L_8089606;
L_80895EE: cyc -= 2; r2 = 0x36u; NZ(r2);
L_80895F0: cyc -= 2; r0 = ldrsh(r1 + r2);
L_80895F2: cyc -= 2; r2 = 0x90u; NZ(r2);
L_80895F4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80895F6: cyc -= 2; SUBS(r2, r2, r0);
L_80895F8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80895FA: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80895FC: cyc -= 2; r3 = ldr16(r0 + 0);
L_80895FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089600: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8089602: cyc -= 2; r14 = 0x805E606u;
L_8089604: cyc -= 2; { u32 t = r14 + 286; r14 = 0x8089607u; pc = t & ~1u; goto out; }
L_8089606: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7390(void)
{
    REGS();
    switch (pc) {
    case 0x8089608u: goto L_8089608;
    case 0x808960Au: goto L_808960A;
    case 0x808960Cu: goto L_808960C;
    case 0x808960Eu: goto L_808960E;
    case 0x8089610u: goto L_8089610;
    case 0x8089612u: goto L_8089612;
    case 0x8089614u: goto L_8089614;
    case 0x8089616u: goto L_8089616;
    case 0x8089618u: goto L_8089618;
    default: goto bad;
    }
L_8089608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808960A: cyc -= 2; r2 = 0x812053Cu;
L_808960C: cyc -= 2; r1 = rd8(r0 + 12);
L_808960E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089610: cyc -= 2; ADDS(r1, r1, r2);
L_8089612: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089614: cyc -= 2; r14 = 0x8000618u;
L_8089616: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8089619u; pc = t & ~1u; goto out; }
L_8089618: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808961Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7391(void)
{
    REGS();
    switch (pc) {
    case 0x8089620u: goto L_8089620;
    case 0x8089622u: goto L_8089622;
    case 0x8089624u: goto L_8089624;
    case 0x8089626u: goto L_8089626;
    case 0x8089628u: goto L_8089628;
    case 0x808962Au: goto L_808962A;
    case 0x808962Cu: goto L_808962C;
    case 0x808962Eu: goto L_808962E;
    case 0x8089630u: goto L_8089630;
    case 0x8089632u: goto L_8089632;
    case 0x8089634u: goto L_8089634;
    case 0x8089636u: goto L_8089636;
    case 0x8089638u: goto L_8089638;
    case 0x808963Au: goto L_808963A;
    case 0x808963Cu: goto L_808963C;
    case 0x808963Eu: goto L_808963E;
    case 0x8089640u: goto L_8089640;
    case 0x8089642u: goto L_8089642;
    case 0x8089644u: goto L_8089644;
    case 0x8089646u: goto L_8089646;
    case 0x8089648u: goto L_8089648;
    case 0x808964Au: goto L_808964A;
    case 0x808964Cu: goto L_808964C;
    case 0x808964Eu: goto L_808964E;
    case 0x8089650u: goto L_8089650;
    case 0x8089652u: goto L_8089652;
    case 0x8089654u: goto L_8089654;
    case 0x8089656u: goto L_8089656;
    case 0x8089658u: goto L_8089658;
    case 0x808965Au: goto L_808965A;
    case 0x808965Cu: goto L_808965C;
    case 0x808965Eu: goto L_808965E;
    case 0x8089660u: goto L_8089660;
    case 0x8089662u: goto L_8089662;
    case 0x8089664u: goto L_8089664;
    case 0x8089666u: goto L_8089666;
    case 0x8089668u: goto L_8089668;
    case 0x808966Au: goto L_808966A;
    case 0x808966Cu: goto L_808966C;
    case 0x808966Eu: goto L_808966E;
    case 0x8089670u: goto L_8089670;
    case 0x8089672u: goto L_8089672;
    case 0x8089674u: goto L_8089674;
    case 0x8089676u: goto L_8089676;
    case 0x8089678u: goto L_8089678;
    case 0x808967Au: goto L_808967A;
    case 0x808967Cu: goto L_808967C;
    case 0x808967Eu: goto L_808967E;
    case 0x8089680u: goto L_8089680;
    case 0x8089682u: goto L_8089682;
    default: goto bad;
    }
L_8089620: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8089622: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8089624: cyc -= 2; r1 = rd8(r5 + 25);
L_8089626: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8089628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808962A: cyc -= 2; r0 &= r1; NZ(r0);
L_808962C: cyc -= 2; r6 = 0x80u; NZ(r6);
L_808962E: cyc -= 2; r0 |= r6; NZ(r0);
L_8089630: cyc -= 2; w8(r5 + 25, r0);
L_8089632: cyc -= 2; r1 = rd8(r5 + 27);
L_8089634: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089636: cyc -= 2; r0 &= r1; NZ(r0);
L_8089638: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808963A: cyc -= 2; r0 |= r1; NZ(r0);
L_808963C: cyc -= 2; w8(r5 + 27, r0);
L_808963E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089640: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8089642: cyc -= 2; r14 = 0x805D646u;
L_8089644: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8089647u; pc = t & ~1u; goto out; }
L_8089646: cyc -= 2; r0 = rd8(r5 + 10);
L_8089648: cyc -= 2; CMP(r0, 0x7u);
L_808964A: cyc -= 2; if (!fz) { pc = 0x8089688u; goto out; }
L_808964C: cyc -= 2; r0 = rd8(r5 + 11);
L_808964E: cyc -= 2; CMP(r0, 0x0u);
L_8089650: cyc -= 2; if (!fz) goto L_808966C;
L_8089652: cyc -= 2; r0 = rd8(r5 + 14);
L_8089654: cyc -= 2; CMP(r0, 0x0u);
L_8089656: cyc -= 2; if (fz) goto L_808966C;
L_8089658: cyc -= 2; r14 = 0x807B65Cu;
L_808965A: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x808965Du; pc = t & ~1u; goto out; }
L_808965C: cyc -= 2; CMP(r0, 0x0u);
L_808965E: cyc -= 2; if (!fz) goto L_8089662;
L_8089660: cyc -= 2; { pc = 0x80897FEu; goto out; }
L_8089662: cyc -= 2; r1 = rd8(r5 + 27);
L_8089664: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089666: cyc -= 2; r0 &= r1; NZ(r0);
L_8089668: cyc -= 2; r0 |= r6; NZ(r0);
L_808966A: cyc -= 2; w8(r5 + 27, r0);
L_808966C: cyc -= 2; r4 = 0x8120584u;
L_808966E: cyc -= 2; r0 = rd8(r5 + 11);
L_8089670: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8089672: cyc -= 2; ADDS(r0, r0, r4);
L_8089674: cyc -= 2; r1 = rd8(r0 + 0);
L_8089676: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089678: cyc -= 2; r14 = 0x800367Cu;
L_808967A: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x808967Du; pc = t & ~1u; goto out; }
L_808967C: cyc -= 2; r0 = rd8(r5 + 11);
L_808967E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8089680: cyc -= 2; ADDS(r0, r0, r4);
L_8089682: cyc -= 2; { pc = 0x80896C6u; goto out; }
    pc = 0x8089684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7392(void)
{
    REGS();
    switch (pc) {
    case 0x8089688u: goto L_8089688;
    case 0x808968Au: goto L_808968A;
    case 0x808968Cu: goto L_808968C;
    case 0x808968Eu: goto L_808968E;
    case 0x8089690u: goto L_8089690;
    case 0x8089692u: goto L_8089692;
    case 0x8089694u: goto L_8089694;
    case 0x8089696u: goto L_8089696;
    case 0x8089698u: goto L_8089698;
    case 0x808969Au: goto L_808969A;
    case 0x808969Cu: goto L_808969C;
    default: goto bad;
    }
L_8089688: cyc -= 2; CMP(r0, 0x0u);
L_808968A: cyc -= 2; if (fz) { pc = 0x80896A4u; goto out; }
L_808968C: cyc -= 2; r0 = 0x812055Cu;
L_808968E: cyc -= 2; r1 = rd8(r5 + 10);
L_8089690: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089692: cyc -= 2; ADDS(r1, r1, r0);
L_8089694: cyc -= 2; r1 = rd8(r1 + 0);
L_8089696: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089698: cyc -= 2; r14 = 0x800369Cu;
L_808969A: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x808969Du; pc = t & ~1u; goto out; }
L_808969C: cyc -= 2; { pc = 0x80896BEu; goto out; }
    pc = 0x808969Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7393(void)
{
    REGS();
    switch (pc) {
    case 0x80896A4u: goto L_80896A4;
    case 0x80896A6u: goto L_80896A6;
    case 0x80896A8u: goto L_80896A8;
    case 0x80896AAu: goto L_80896AA;
    case 0x80896ACu: goto L_80896AC;
    case 0x80896AEu: goto L_80896AE;
    case 0x80896B0u: goto L_80896B0;
    case 0x80896B2u: goto L_80896B2;
    case 0x80896B4u: goto L_80896B4;
    case 0x80896B6u: goto L_80896B6;
    case 0x80896B8u: goto L_80896B8;
    case 0x80896BAu: goto L_80896BA;
    case 0x80896BCu: goto L_80896BC;
    case 0x80896BEu: goto L_80896BE;
    case 0x80896C0u: goto L_80896C0;
    case 0x80896C2u: goto L_80896C2;
    case 0x80896C4u: goto L_80896C4;
    case 0x80896C6u: goto L_80896C6;
    case 0x80896C8u: goto L_80896C8;
    case 0x80896CAu: goto L_80896CA;
    case 0x80896CCu: goto L_80896CC;
    case 0x80896CEu: goto L_80896CE;
    case 0x80896D0u: goto L_80896D0;
    case 0x80896D2u: goto L_80896D2;
    case 0x80896D4u: goto L_80896D4;
    case 0x80896D6u: goto L_80896D6;
    case 0x80896D8u: goto L_80896D8;
    case 0x80896DAu: goto L_80896DA;
    case 0x80896DCu: goto L_80896DC;
    case 0x80896DEu: goto L_80896DE;
    case 0x80896E0u: goto L_80896E0;
    case 0x80896E2u: goto L_80896E2;
    case 0x80896E4u: goto L_80896E4;
    case 0x80896E6u: goto L_80896E6;
    case 0x80896E8u: goto L_80896E8;
    case 0x80896EAu: goto L_80896EA;
    case 0x80896ECu: goto L_80896EC;
    case 0x80896EEu: goto L_80896EE;
    case 0x80896F0u: goto L_80896F0;
    case 0x80896F2u: goto L_80896F2;
    case 0x80896F4u: goto L_80896F4;
    case 0x80896F6u: goto L_80896F6;
    case 0x80896F8u: goto L_80896F8;
    case 0x80896FAu: goto L_80896FA;
    case 0x80896FCu: goto L_80896FC;
    default: goto bad;
    }
L_80896A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80896A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80896A8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80896AA: cyc -= 2; r14 = 0x80AD6AEu;
L_80896AC: cyc -= 2; { u32 t = r14 + 214; r14 = 0x80896AFu; pc = t & ~1u; goto out; }
L_80896AE: cyc -= 2; r0 = 0x812055Cu;
L_80896B0: cyc -= 2; r1 = rd8(r5 + 10);
L_80896B2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80896B4: cyc -= 2; ADDS(r1, r1, r0);
L_80896B6: cyc -= 2; r1 = rd8(r1 + 0);
L_80896B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80896BA: cyc -= 2; r14 = 0x80036BEu;
L_80896BC: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80896BFu; pc = t & ~1u; goto out; }
L_80896BE: cyc -= 2; r1 = 0x812055Cu;
L_80896C0: cyc -= 2; r0 = rd8(r5 + 10);
L_80896C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80896C4: cyc -= 2; ADDS(r0, r0, r1);
L_80896C6: cyc -= 2; r0 = rd8(r0 + 1);
L_80896C8: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80896CA: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80896CC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80896CE: cyc -= 2; r1 &= r0; NZ(r1);
L_80896D0: cyc -= 2; r2 = rd8(r3 + 0);
L_80896D2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80896D4: cyc -= 2; SUBS(r0, 0u, r0);
L_80896D6: cyc -= 2; r0 &= r2; NZ(r0);
L_80896D8: cyc -= 2; r0 |= r1; NZ(r0);
L_80896DA: cyc -= 2; w8(r3 + 0, r0);
L_80896DC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80896DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80896E0: cyc -= 2; w8(r5 + 12, r0);
L_80896E2: cyc -= 2; r1 = rd8(r5 + 24);
L_80896E4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80896E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80896E8: cyc -= 2; r0 |= r2; NZ(r0);
L_80896EA: cyc -= 2; w8(r5 + 24, r0);
L_80896EC: cyc -= 2; r0 = rd8(r5 + 10);
L_80896EE: cyc -= 2; CMP(r0, 0x1u);
L_80896F0: cyc -= 2; if (fn == fv) goto L_80896F4;
L_80896F2: cyc -= 2; { pc = 0x80897F8u; goto out; }
L_80896F4: cyc -= 2; CMP(r0, 0x6u);
L_80896F6: cyc -= 2; if (fz || fn != fv) { pc = 0x8089704u; goto out; }
L_80896F8: cyc -= 2; CMP(r0, 0x7u);
L_80896FA: cyc -= 2; if (fz) { pc = 0x8089714u; goto out; }
L_80896FC: cyc -= 2; { pc = 0x80897F8u; goto out; }
    pc = 0x80896FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7394(void)
{
    REGS();
    switch (pc) {
    case 0x8089704u: goto L_8089704;
    case 0x8089706u: goto L_8089706;
    case 0x8089708u: goto L_8089708;
    case 0x808970Au: goto L_808970A;
    case 0x808970Cu: goto L_808970C;
    case 0x808970Eu: goto L_808970E;
    case 0x8089710u: goto L_8089710;
    case 0x8089712u: goto L_8089712;
    case 0x8089714u: goto L_8089714;
    case 0x8089716u: goto L_8089716;
    case 0x8089718u: goto L_8089718;
    case 0x808971Au: goto L_808971A;
    case 0x808971Cu: goto L_808971C;
    case 0x808971Eu: goto L_808971E;
    case 0x8089720u: goto L_8089720;
    case 0x8089722u: goto L_8089722;
    case 0x8089724u: goto L_8089724;
    case 0x8089726u: goto L_8089726;
    case 0x8089728u: goto L_8089728;
    case 0x808972Au: goto L_808972A;
    case 0x808972Cu: goto L_808972C;
    case 0x808972Eu: goto L_808972E;
    case 0x8089730u: goto L_8089730;
    case 0x8089732u: goto L_8089732;
    case 0x8089734u: goto L_8089734;
    case 0x8089736u: goto L_8089736;
    case 0x8089738u: goto L_8089738;
    case 0x808973Au: goto L_808973A;
    case 0x808973Cu: goto L_808973C;
    case 0x808973Eu: goto L_808973E;
    case 0x8089740u: goto L_8089740;
    case 0x8089742u: goto L_8089742;
    case 0x8089744u: goto L_8089744;
    case 0x8089746u: goto L_8089746;
    case 0x8089748u: goto L_8089748;
    case 0x808974Au: goto L_808974A;
    case 0x808974Cu: goto L_808974C;
    case 0x808974Eu: goto L_808974E;
    case 0x8089750u: goto L_8089750;
    case 0x8089752u: goto L_8089752;
    case 0x8089754u: goto L_8089754;
    case 0x8089756u: goto L_8089756;
    case 0x8089758u: goto L_8089758;
    case 0x808975Au: goto L_808975A;
    case 0x808975Cu: goto L_808975C;
    case 0x808975Eu: goto L_808975E;
    case 0x8089760u: goto L_8089760;
    case 0x8089762u: goto L_8089762;
    case 0x8089764u: goto L_8089764;
    case 0x8089766u: goto L_8089766;
    case 0x8089768u: goto L_8089768;
    case 0x808976Au: goto L_808976A;
    case 0x808976Cu: goto L_808976C;
    case 0x808976Eu: goto L_808976E;
    case 0x8089770u: goto L_8089770;
    case 0x8089772u: goto L_8089772;
    case 0x8089774u: goto L_8089774;
    case 0x8089776u: goto L_8089776;
    case 0x8089778u: goto L_8089778;
    case 0x808977Au: goto L_808977A;
    case 0x808977Cu: goto L_808977C;
    case 0x808977Eu: goto L_808977E;
    case 0x8089780u: goto L_8089780;
    case 0x8089782u: goto L_8089782;
    case 0x8089784u: goto L_8089784;
    case 0x8089786u: goto L_8089786;
    case 0x8089788u: goto L_8089788;
    case 0x808978Au: goto L_808978A;
    case 0x808978Cu: goto L_808978C;
    case 0x808978Eu: goto L_808978E;
    case 0x8089790u: goto L_8089790;
    case 0x8089792u: goto L_8089792;
    case 0x8089794u: goto L_8089794;
    case 0x8089796u: goto L_8089796;
    case 0x8089798u: goto L_8089798;
    case 0x808979Au: goto L_808979A;
    case 0x808979Cu: goto L_808979C;
    case 0x808979Eu: goto L_808979E;
    case 0x80897A0u: goto L_80897A0;
    case 0x80897A2u: goto L_80897A2;
    case 0x80897A4u: goto L_80897A4;
    case 0x80897A6u: goto L_80897A6;
    case 0x80897A8u: goto L_80897A8;
    case 0x80897AAu: goto L_80897AA;
    case 0x80897ACu: goto L_80897AC;
    case 0x80897AEu: goto L_80897AE;
    case 0x80897B0u: goto L_80897B0;
    case 0x80897B2u: goto L_80897B2;
    case 0x80897B4u: goto L_80897B4;
    case 0x80897B6u: goto L_80897B6;
    case 0x80897B8u: goto L_80897B8;
    case 0x80897BAu: goto L_80897BA;
    case 0x80897BCu: goto L_80897BC;
    case 0x80897BEu: goto L_80897BE;
    case 0x80897C0u: goto L_80897C0;
    case 0x80897C2u: goto L_80897C2;
    case 0x80897C4u: goto L_80897C4;
    case 0x80897C6u: goto L_80897C6;
    case 0x80897C8u: goto L_80897C8;
    case 0x80897CAu: goto L_80897CA;
    case 0x80897CCu: goto L_80897CC;
    case 0x80897CEu: goto L_80897CE;
    case 0x80897D0u: goto L_80897D0;
    case 0x80897D2u: goto L_80897D2;
    case 0x80897D4u: goto L_80897D4;
    case 0x80897D6u: goto L_80897D6;
    case 0x80897D8u: goto L_80897D8;
    case 0x80897DAu: goto L_80897DA;
    default: goto bad;
    }
L_8089704: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089706: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8089708: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808970A: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_808970C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808970E: cyc -= 2; w16(r0 + 0, r1);
L_8089710: cyc -= 2; w8(r5 + 14, r2);
L_8089712: cyc -= 2; { pc = 0x80897F8u; goto out; }
L_8089714: cyc -= 2; r1 = rd8(r5 + 11);
L_8089716: cyc -= 2; CMP(r1, 0x3u);
L_8089718: cyc -= 2; if (!fz && fn == fv) goto L_8089724;
L_808971A: cyc -= 2; CMP(r1, 0x2u);
L_808971C: cyc -= 2; if (fn == fv) { pc = 0x80897E4u; goto out; }
L_808971E: cyc -= 2; CMP(r1, 0x0u);
L_8089720: cyc -= 2; if (fz) goto L_808972A;
L_8089722: cyc -= 2; { pc = 0x80897F8u; goto out; }
L_8089724: cyc -= 2; CMP(r1, 0x4u);
L_8089726: cyc -= 2; if (fz) { pc = 0x80897F0u; goto out; }
L_8089728: cyc -= 2; { pc = 0x80897F8u; goto out; }
L_808972A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808972C: cyc -= 2; w32(r5 + 108, r0);
L_808972E: cyc -= 2; w8(r5 + 14, r1);
L_8089730: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_8089732: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8089734: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089736: cyc -= 2; r14 = 0x80A173Au;
L_8089738: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x808973Bu; pc = t & ~1u; goto out; }
L_808973A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808973C: cyc -= 2; w32(r5 + 84, r1);
L_808973E: cyc -= 2; CMP(r1, 0x0u);
L_8089740: cyc -= 2; if (fz) goto L_80897C0;
L_8089742: cyc -= 2; r0 = ldr16(r5 + 46);
L_8089744: cyc -= 2; w16(r1 + 46, r0);
L_8089746: cyc -= 2; r2 = ldr32(r5 + 84);
L_8089748: cyc -= 2; r1 = ldr32(r5 + 108);
L_808974A: cyc -= 2; r0 = ldr16(r5 + 50);
L_808974C: cyc -= 2; SUBS(r0, r0, r1);
L_808974E: cyc -= 2; w16(r2 + 50, r0);
L_8089750: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8089752: cyc -= 2; w8(r5 + 15, r0);
L_8089754: cyc -= 2; r0 = rd8(r5 + 14);
L_8089756: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8089758: cyc -= 2; r1 = 0x8120544u;
L_808975A: cyc -= 2; ADDS(r4, r0, r1);
L_808975C: cyc -= 2; r2 = rd8(r4 + 0);
L_808975E: cyc -= 2; SUBS(r2, r2, 0x2u);
L_8089760: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_8089762: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8089764: cyc -= 2; r14 = 0x80A1768u;
L_8089766: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8089769u; pc = t & ~1u; goto out; }
L_8089768: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808976A: cyc -= 2; w32(r5 + 84, r1);
L_808976C: cyc -= 2; CMP(r1, 0x0u);
L_808976E: cyc -= 2; if (fz) goto L_80897A2;
L_8089770: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089772: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8089774: cyc -= 2; r2 = ldr16(r5 + 46);
L_8089776: cyc -= 2; ADDS(r0, r0, r2);
L_8089778: cyc -= 2; w16(r1 + 46, r0);
L_808977A: cyc -= 2; r2 = ldr32(r5 + 84);
L_808977C: cyc -= 2; r1 = ldr32(r5 + 108);
L_808977E: cyc -= 2; r0 = ldr16(r5 + 50);
L_8089780: cyc -= 2; SUBS(r0, r0, r1);
L_8089782: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8089784: cyc -= 2; r1 = ldrsb(r4 + r1);
L_8089786: cyc -= 2; SUBS(r0, r0, r1);
L_8089788: cyc -= 2; w16(r2 + 50, r0);
L_808978A: cyc -= 2; r3 = ldr32(r5 + 84);
L_808978C: cyc -= 2; r2 = rd8(r4 + 3);
L_808978E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089790: cyc -= 2; r2 &= r0; NZ(r2);
L_8089792: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8089794: cyc -= 2; r0 = rd8(r3 + 24);
L_8089796: cyc -= 2; r4 = 0x41u; NZ(r4);
L_8089798: cyc -= 2; SUBS(r4, 0u, r4);
L_808979A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808979C: cyc -= 2; r0 &= r1; NZ(r0);
L_808979E: cyc -= 2; r0 |= r2; NZ(r0);
L_80897A0: cyc -= 2; w8(r3 + 24, r0);
L_80897A2: cyc -= 2; r0 = rd8(r5 + 14);
L_80897A4: cyc -= 2; ADDS(r2, r0, 0x1u);
L_80897A6: cyc -= 2; w8(r5 + 14, r2);
L_80897A8: cyc -= 2; r0 = rd8(r5 + 15);
L_80897AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80897AC: cyc -= 2; w8(r5 + 15, r0);
L_80897AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80897B0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80897B2: cyc -= 2; CMP(r1, 0x0u);
L_80897B4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8089754u; goto out; } goto L_8089754; }
L_80897B6: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80897B8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80897BA: cyc -= 2; CMP(r0, 0x5u);
L_80897BC: cyc -= 2; if (!fc || fz) goto L_80897C0;
L_80897BE: cyc -= 2; w8(r5 + 14, r1);
L_80897C0: cyc -= 2; r0 = ldr32(r5 + 108);
L_80897C2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80897C4: cyc -= 2; w32(r5 + 108, r0);
L_80897C6: cyc -= 2; r1 = ldr16(r5 + 50);
L_80897C8: cyc -= 2; SUBS(r1, r1, r0);
L_80897CA: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80897CC: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80897CE: cyc -= 2; r0 = 0x3000BF0u;
L_80897D0: cyc -= 2; r0 = ldr16(r0 + 8);
L_80897D2: cyc -= 2; CMP(r1, r0);
L_80897D4: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8089730u; goto out; } goto L_8089730; }
L_80897D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80897D8: cyc -= 2; w8(r5 + 14, r0);
L_80897DA: cyc -= 2; { pc = 0x80897F8u; goto out; }
    pc = 0x80897DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7395(void)
{
    REGS();
    switch (pc) {
    case 0x80897E4u: goto L_80897E4;
    case 0x80897E6u: goto L_80897E6;
    case 0x80897E8u: goto L_80897E8;
    case 0x80897EAu: goto L_80897EA;
    case 0x80897ECu: goto L_80897EC;
    case 0x80897EEu: goto L_80897EE;
    case 0x80897F0u: goto L_80897F0;
    case 0x80897F2u: goto L_80897F2;
    case 0x80897F4u: goto L_80897F4;
    case 0x80897F6u: goto L_80897F6;
    case 0x80897F8u: goto L_80897F8;
    case 0x80897FAu: goto L_80897FA;
    case 0x80897FCu: goto L_80897FC;
    case 0x80897FEu: goto L_80897FE;
    case 0x8089800u: goto L_8089800;
    case 0x8089802u: goto L_8089802;
    case 0x8089804u: goto L_8089804;
    case 0x8089806u: goto L_8089806;
    case 0x8089808u: goto L_8089808;
    case 0x808980Au: goto L_808980A;
    case 0x808980Cu: goto L_808980C;
    case 0x808980Eu: goto L_808980E;
    case 0x8089810u: goto L_8089810;
    default: goto bad;
    }
L_80897E4: cyc -= 2; r0 = rd8(r5 + 25);
L_80897E6: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80897E8: cyc -= 2; r1 &= r0; NZ(r1);
L_80897EA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80897EC: cyc -= 2; r1 |= r0; NZ(r1);
L_80897EE: cyc -= 2; w8(r5 + 25, r1);
L_80897F0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80897F2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80897F4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80897F6: cyc -= 2; w8(r1 + 0, r0);
L_80897F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80897FA: cyc -= 2; r14 = 0x80897FEu;
L_80897FC: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80897FFu; pc = t & ~1u; goto out; }
L_80897FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089800: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089802: cyc -= 2; r2 = 0x8120598u;
L_8089804: cyc -= 2; r1 = rd8(r0 + 10);
L_8089806: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089808: cyc -= 2; ADDS(r1, r1, r2);
L_808980A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808980C: cyc -= 2; r14 = 0x8000810u;
L_808980E: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8089811u; pc = t & ~1u; goto out; }
L_8089810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7396(void)
{
    REGS();
    switch (pc) {
    case 0x8089818u: goto L_8089818;
    case 0x808981Au: goto L_808981A;
    case 0x808981Cu: goto L_808981C;
    case 0x808981Eu: goto L_808981E;
    case 0x8089820u: goto L_8089820;
    case 0x8089822u: goto L_8089822;
    case 0x8089824u: goto L_8089824;
    case 0x8089826u: goto L_8089826;
    case 0x8089828u: goto L_8089828;
    default: goto bad;
    }
L_8089818: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808981A: cyc -= 2; r2 = 0x81205C0u;
L_808981C: cyc -= 2; r1 = rd8(r0 + 13);
L_808981E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089820: cyc -= 2; ADDS(r1, r1, r2);
L_8089822: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089824: cyc -= 2; r14 = 0x8000828u;
L_8089826: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8089829u; pc = t & ~1u; goto out; }
L_8089828: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808982Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7397(void)
{
    REGS();
    switch (pc) {
    case 0x8089830u: goto L_8089830;
    case 0x8089832u: goto L_8089832;
    case 0x8089834u: goto L_8089834;
    case 0x8089836u: goto L_8089836;
    case 0x8089838u: goto L_8089838;
    case 0x808983Au: goto L_808983A;
    case 0x808983Cu: goto L_808983C;
    case 0x808983Eu: goto L_808983E;
    case 0x8089840u: goto L_8089840;
    case 0x8089842u: goto L_8089842;
    case 0x8089844u: goto L_8089844;
    case 0x8089846u: goto L_8089846;
    case 0x8089848u: goto L_8089848;
    case 0x808984Au: goto L_808984A;
    case 0x808984Cu: goto L_808984C;
    case 0x808984Eu: goto L_808984E;
    case 0x8089850u: goto L_8089850;
    case 0x8089852u: goto L_8089852;
    case 0x8089854u: goto L_8089854;
    case 0x8089856u: goto L_8089856;
    case 0x8089858u: goto L_8089858;
    case 0x808985Au: goto L_808985A;
    case 0x808985Cu: goto L_808985C;
    case 0x808985Eu: goto L_808985E;
    case 0x8089860u: goto L_8089860;
    case 0x8089862u: goto L_8089862;
    case 0x8089864u: goto L_8089864;
    default: goto bad;
    }
L_8089830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8089832: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089834: cyc -= 2; r14 = 0x8003838u;
L_8089836: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8089839u; pc = t & ~1u; goto out; }
L_8089838: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808983A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808983C: cyc -= 2; r1 = rd8(r0 + 0);
L_808983E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089840: cyc -= 2; r0 &= r1; NZ(r0);
L_8089842: cyc -= 2; CMP(r0, 0x0u);
L_8089844: cyc -= 2; if (fz) goto L_8089864;
L_8089846: cyc -= 2; r0 = rd8(r4 + 14);
L_8089848: cyc -= 2; CMP(r0, 0x1u);
L_808984A: cyc -= 2; if (fc && !fz) goto L_8089852;
L_808984C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808984E: cyc -= 2; w8(r4 + 14, r0);
L_8089850: cyc -= 2; goto L_8089864;
L_8089852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089854: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8089856: cyc -= 2; r14 = 0x800385Au;
L_8089858: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x808985Bu; pc = t & ~1u; goto out; }
L_808985A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808985C: cyc -= 2; w8(r4 + 14, r0);
L_808985E: cyc -= 2; r0 = rd8(r4 + 13);
L_8089860: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8089862: cyc -= 2; w8(r4 + 13, r0);
L_8089864: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7398(void)
{
    REGS();
    switch (pc) {
    case 0x8089868u: goto L_8089868;
    case 0x808986Au: goto L_808986A;
    case 0x808986Cu: goto L_808986C;
    case 0x808986Eu: goto L_808986E;
    case 0x8089870u: goto L_8089870;
    case 0x8089872u: goto L_8089872;
    case 0x8089874u: goto L_8089874;
    case 0x8089876u: goto L_8089876;
    case 0x8089878u: goto L_8089878;
    case 0x808987Au: goto L_808987A;
    case 0x808987Cu: goto L_808987C;
    case 0x808987Eu: goto L_808987E;
    case 0x8089880u: goto L_8089880;
    case 0x8089882u: goto L_8089882;
    case 0x8089884u: goto L_8089884;
    case 0x8089886u: goto L_8089886;
    case 0x8089888u: goto L_8089888;
    case 0x808988Au: goto L_808988A;
    case 0x808988Cu: goto L_808988C;
    case 0x808988Eu: goto L_808988E;
    case 0x8089890u: goto L_8089890;
    case 0x8089892u: goto L_8089892;
    case 0x8089894u: goto L_8089894;
    case 0x8089896u: goto L_8089896;
    case 0x8089898u: goto L_8089898;
    case 0x808989Au: goto L_808989A;
    case 0x808989Cu: goto L_808989C;
    case 0x808989Eu: goto L_808989E;
    case 0x80898A0u: goto L_80898A0;
    case 0x80898A2u: goto L_80898A2;
    case 0x80898A4u: goto L_80898A4;
    case 0x80898A6u: goto L_80898A6;
    case 0x80898A8u: goto L_80898A8;
    case 0x80898AAu: goto L_80898AA;
    case 0x80898ACu: goto L_80898AC;
    case 0x80898AEu: goto L_80898AE;
    case 0x80898B0u: goto L_80898B0;
    case 0x80898B2u: goto L_80898B2;
    case 0x80898B4u: goto L_80898B4;
    case 0x80898B6u: goto L_80898B6;
    case 0x80898B8u: goto L_80898B8;
    case 0x80898BAu: goto L_80898BA;
    case 0x80898BCu: goto L_80898BC;
    case 0x80898BEu: goto L_80898BE;
    case 0x80898C0u: goto L_80898C0;
    case 0x80898C2u: goto L_80898C2;
    case 0x80898C4u: goto L_80898C4;
    case 0x80898C6u: goto L_80898C6;
    case 0x80898C8u: goto L_80898C8;
    case 0x80898CAu: goto L_80898CA;
    case 0x80898CCu: goto L_80898CC;
    case 0x80898CEu: goto L_80898CE;
    case 0x80898D0u: goto L_80898D0;
    case 0x80898D2u: goto L_80898D2;
    case 0x80898D4u: goto L_80898D4;
    case 0x80898D6u: goto L_80898D6;
    case 0x80898D8u: goto L_80898D8;
    case 0x80898DAu: goto L_80898DA;
    case 0x80898DCu: goto L_80898DC;
    case 0x80898DEu: goto L_80898DE;
    case 0x80898E0u: goto L_80898E0;
    case 0x80898E2u: goto L_80898E2;
    case 0x80898E4u: goto L_80898E4;
    default: goto bad;
    }
L_8089868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808986A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808986C: cyc -= 2; r0 = rd8(r4 + 14);
L_808986E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8089870: cyc -= 2; w8(r4 + 14, r0);
L_8089872: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8089874: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8089876: cyc -= 2; CMP(r0, 0xFFu);
L_8089878: cyc -= 2; if (!fz) goto L_8089886;
L_808987A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808987C: cyc -= 2; w8(r4 + 14, r0);
L_808987E: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8089880: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8089882: cyc -= 2; r14 = 0x80A2886u;
L_8089884: cyc -= 2; { u32 t = r14 + 506; r14 = 0x8089887u; pc = t & ~1u; goto out; }
L_8089886: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089888: cyc -= 2; r14 = 0x800388Cu;
L_808988A: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x808988Du; pc = t & ~1u; goto out; }
L_808988C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808988E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8089890: cyc -= 2; r1 = rd8(r0 + 0);
L_8089892: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089894: cyc -= 2; r0 &= r1; NZ(r0);
L_8089896: cyc -= 2; CMP(r0, 0x0u);
L_8089898: cyc -= 2; if (fz) goto L_80898E4;
L_808989A: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_808989C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808989E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80898A0: cyc -= 2; r14 = 0x80A18A4u;
L_80898A2: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x80898A5u; pc = t & ~1u; goto out; }
L_80898A4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80898A6: cyc -= 2; w32(r4 + 84, r1);
L_80898A8: cyc -= 2; CMP(r1, 0x0u);
L_80898AA: cyc -= 2; if (fz) goto L_80898B6;
L_80898AC: cyc -= 2; r0 = ldr16(r4 + 46);
L_80898AE: cyc -= 2; w16(r1 + 46, r0);
L_80898B0: cyc -= 2; r1 = ldr32(r4 + 84);
L_80898B2: cyc -= 2; r0 = ldr16(r4 + 50);
L_80898B4: cyc -= 2; w16(r1 + 50, r0);
L_80898B6: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_80898B8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80898BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80898BC: cyc -= 2; r14 = 0x80A18C0u;
L_80898BE: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x80898C1u; pc = t & ~1u; goto out; }
L_80898C0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80898C2: cyc -= 2; w32(r4 + 84, r1);
L_80898C4: cyc -= 2; CMP(r1, 0x0u);
L_80898C6: cyc -= 2; if (fz) goto L_80898D4;
L_80898C8: cyc -= 2; r0 = ldr16(r4 + 46);
L_80898CA: cyc -= 2; w16(r1 + 46, r0);
L_80898CC: cyc -= 2; r1 = ldr32(r4 + 84);
L_80898CE: cyc -= 2; r0 = ldr16(r4 + 50);
L_80898D0: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80898D2: cyc -= 2; w16(r1 + 50, r0);
L_80898D4: cyc -= 2; r0 = rd8(r4 + 24);
L_80898D6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80898D8: cyc -= 2; SUBS(r1, 0u, r1);
L_80898DA: cyc -= 2; r1 &= r0; NZ(r1);
L_80898DC: cyc -= 2; w8(r4 + 24, r1);
L_80898DE: cyc -= 2; r0 = rd8(r4 + 13);
L_80898E0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80898E2: cyc -= 2; w8(r4 + 13, r0);
L_80898E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80898E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7399(void)
{
    REGS();
    switch (pc) {
    case 0x80898E8u: goto L_80898E8;
    case 0x80898EAu: goto L_80898EA;
    case 0x80898ECu: goto L_80898EC;
    case 0x80898EEu: goto L_80898EE;
    case 0x80898F0u: goto L_80898F0;
    case 0x80898F2u: goto L_80898F2;
    case 0x80898F4u: goto L_80898F4;
    case 0x80898F6u: goto L_80898F6;
    case 0x80898F8u: goto L_80898F8;
    case 0x80898FAu: goto L_80898FA;
    case 0x80898FCu: goto L_80898FC;
    case 0x80898FEu: goto L_80898FE;
    case 0x8089900u: goto L_8089900;
    case 0x8089902u: goto L_8089902;
    case 0x8089904u: goto L_8089904;
    case 0x8089906u: goto L_8089906;
    case 0x8089908u: goto L_8089908;
    case 0x808990Au: goto L_808990A;
    case 0x808990Cu: goto L_808990C;
    case 0x808990Eu: goto L_808990E;
    case 0x8089910u: goto L_8089910;
    case 0x8089912u: goto L_8089912;
    case 0x8089914u: goto L_8089914;
    case 0x8089916u: goto L_8089916;
    case 0x8089918u: goto L_8089918;
    case 0x808991Au: goto L_808991A;
    case 0x808991Cu: goto L_808991C;
    case 0x808991Eu: goto L_808991E;
    case 0x8089920u: goto L_8089920;
    case 0x8089922u: goto L_8089922;
    case 0x8089924u: goto L_8089924;
    case 0x8089926u: goto L_8089926;
    case 0x8089928u: goto L_8089928;
    case 0x808992Au: goto L_808992A;
    case 0x808992Cu: goto L_808992C;
    case 0x808992Eu: goto L_808992E;
    case 0x8089930u: goto L_8089930;
    case 0x8089932u: goto L_8089932;
    case 0x8089934u: goto L_8089934;
    case 0x8089936u: goto L_8089936;
    case 0x8089938u: goto L_8089938;
    case 0x808993Au: goto L_808993A;
    case 0x808993Cu: goto L_808993C;
    case 0x808993Eu: goto L_808993E;
    case 0x8089940u: goto L_8089940;
    case 0x8089942u: goto L_8089942;
    case 0x8089944u: goto L_8089944;
    case 0x8089946u: goto L_8089946;
    case 0x8089948u: goto L_8089948;
    case 0x808994Au: goto L_808994A;
    case 0x808994Cu: goto L_808994C;
    case 0x808994Eu: goto L_808994E;
    case 0x8089950u: goto L_8089950;
    case 0x8089952u: goto L_8089952;
    case 0x8089954u: goto L_8089954;
    case 0x8089956u: goto L_8089956;
    case 0x8089958u: goto L_8089958;
    case 0x808995Au: goto L_808995A;
    case 0x808995Cu: goto L_808995C;
    case 0x808995Eu: goto L_808995E;
    case 0x8089960u: goto L_8089960;
    case 0x8089962u: goto L_8089962;
    case 0x8089964u: goto L_8089964;
    case 0x8089966u: goto L_8089966;
    case 0x8089968u: goto L_8089968;
    case 0x808996Au: goto L_808996A;
    case 0x808996Cu: goto L_808996C;
    case 0x808996Eu: goto L_808996E;
    case 0x8089970u: goto L_8089970;
    case 0x8089972u: goto L_8089972;
    case 0x8089974u: goto L_8089974;
    case 0x8089976u: goto L_8089976;
    case 0x8089978u: goto L_8089978;
    case 0x808997Au: goto L_808997A;
    case 0x808997Cu: goto L_808997C;
    case 0x808997Eu: goto L_808997E;
    case 0x8089980u: goto L_8089980;
    case 0x8089982u: goto L_8089982;
    case 0x8089984u: goto L_8089984;
    case 0x8089986u: goto L_8089986;
    case 0x8089988u: goto L_8089988;
    case 0x808998Au: goto L_808998A;
    case 0x808998Cu: goto L_808998C;
    case 0x808998Eu: goto L_808998E;
    case 0x8089990u: goto L_8089990;
    case 0x8089992u: goto L_8089992;
    case 0x8089994u: goto L_8089994;
    case 0x8089996u: goto L_8089996;
    case 0x8089998u: goto L_8089998;
    case 0x808999Au: goto L_808999A;
    case 0x808999Cu: goto L_808999C;
    case 0x808999Eu: goto L_808999E;
    case 0x80899A0u: goto L_80899A0;
    case 0x80899A2u: goto L_80899A2;
    case 0x80899A4u: goto L_80899A4;
    case 0x80899A6u: goto L_80899A6;
    case 0x80899A8u: goto L_80899A8;
    case 0x80899AAu: goto L_80899AA;
    case 0x80899ACu: goto L_80899AC;
    case 0x80899AEu: goto L_80899AE;
    case 0x80899B0u: goto L_80899B0;
    case 0x80899B2u: goto L_80899B2;
    default: goto bad;
    }
L_80898E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80898EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80898EC: cyc -= 2; r0 = rd8(r1 + 14);
L_80898EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80898F0: cyc -= 2; w8(r1 + 14, r0);
L_80898F2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80898F4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80898F6: cyc -= 2; CMP(r0, 0xFFu);
L_80898F8: cyc -= 2; if (!fz) goto L_8089906;
L_80898FA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80898FC: cyc -= 2; w8(r1 + 14, r0);
L_80898FE: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8089900: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8089902: cyc -= 2; r14 = 0x80A2906u;
L_8089904: cyc -= 2; { u32 t = r14 + 378; r14 = 0x8089907u; pc = t & ~1u; goto out; }
L_8089906: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089908: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808990A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808990C: cyc -= 2; r14 = 0x8003910u;
L_808990E: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8089911u; pc = t & ~1u; goto out; }
L_8089910: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089912: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8089914: cyc -= 2; r1 = rd8(r0 + 0);
L_8089916: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089918: cyc -= 2; r0 &= r1; NZ(r0);
L_808991A: cyc -= 2; CMP(r0, 0x0u);
L_808991C: cyc -= 2; if (fz) goto L_8089976;
L_808991E: cyc -= 2; r0 = rd8(r4 + 14);
L_8089920: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8089922: cyc -= 2; r1 = 0x8120544u;
L_8089924: cyc -= 2; ADDS(r5, r0, r1);
L_8089926: cyc -= 2; r1 = rd8(r5 + 0);
L_8089928: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_808992A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808992C: cyc -= 2; r14 = 0x80A1930u;
L_808992E: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8089931u; pc = t & ~1u; goto out; }
L_8089930: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089932: cyc -= 2; w32(r4 + 84, r1);
L_8089934: cyc -= 2; CMP(r1, 0x0u);
L_8089936: cyc -= 2; if (fz) goto L_8089964;
L_8089938: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808993A: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808993C: cyc -= 2; r2 = ldr16(r4 + 46);
L_808993E: cyc -= 2; ADDS(r0, r0, r2);
L_8089940: cyc -= 2; w16(r1 + 46, r0);
L_8089942: cyc -= 2; r2 = ldr32(r4 + 84);
L_8089944: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8089946: cyc -= 2; r1 = ldrsb(r5 + r1);
L_8089948: cyc -= 2; r0 = ldr16(r4 + 50);
L_808994A: cyc -= 2; SUBS(r0, r0, r1);
L_808994C: cyc -= 2; w16(r2 + 50, r0);
L_808994E: cyc -= 2; r3 = ldr32(r4 + 84);
L_8089950: cyc -= 2; r1 = rd8(r5 + 3);
L_8089952: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089954: cyc -= 2; r1 &= r0; NZ(r1);
L_8089956: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8089958: cyc -= 2; r2 = rd8(r3 + 24);
L_808995A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808995C: cyc -= 2; SUBS(r0, 0u, r0);
L_808995E: cyc -= 2; r0 &= r2; NZ(r0);
L_8089960: cyc -= 2; r0 |= r1; NZ(r0);
L_8089962: cyc -= 2; w8(r3 + 24, r0);
L_8089964: cyc -= 2; r0 = rd8(r4 + 14);
L_8089966: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8089968: cyc -= 2; w8(r4 + 14, r0);
L_808996A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808996C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808996E: cyc -= 2; CMP(r0, 0x5u);
L_8089970: cyc -= 2; if (!fc || fz) goto L_8089976;
L_8089972: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089974: cyc -= 2; w8(r4 + 14, r0);
L_8089976: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089978: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808997A: cyc -= 2; r1 = rd8(r0 + 0);
L_808997C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808997E: cyc -= 2; r0 &= r1; NZ(r0);
L_8089980: cyc -= 2; CMP(r0, 0x0u);
L_8089982: cyc -= 2; if (fz) goto L_80899B2;
L_8089984: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_8089986: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8089988: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808998A: cyc -= 2; r14 = 0x80A198Eu;
L_808998C: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x808998Fu; pc = t & ~1u; goto out; }
L_808998E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089990: cyc -= 2; w32(r4 + 84, r1);
L_8089992: cyc -= 2; CMP(r1, 0x0u);
L_8089994: cyc -= 2; if (fz) goto L_80899A0;
L_8089996: cyc -= 2; r0 = ldr16(r4 + 46);
L_8089998: cyc -= 2; w16(r1 + 46, r0);
L_808999A: cyc -= 2; r1 = ldr32(r4 + 84);
L_808999C: cyc -= 2; r0 = ldr16(r4 + 50);
L_808999E: cyc -= 2; w16(r1 + 50, r0);
L_80899A0: cyc -= 2; r0 = ldr16(r4 + 50);
L_80899A2: cyc -= 2; SUBS(r0, r0, 0x38u);
L_80899A4: cyc -= 2; w16(r4 + 50, r0);
L_80899A6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80899A8: cyc -= 2; CMP(r0, 0x0u);
L_80899AA: cyc -= 2; if (fn == fv) goto L_80899B2;
L_80899AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80899AE: cyc -= 2; r14 = 0x805D9B2u;
L_80899B0: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x80899B3u; pc = t & ~1u; goto out; }
L_80899B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80899B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7400(void)
{
    REGS();
    switch (pc) {
    case 0x80899B8u: goto L_80899B8;
    case 0x80899BAu: goto L_80899BA;
    case 0x80899BCu: goto L_80899BC;
    case 0x80899BEu: goto L_80899BE;
    case 0x80899C0u: goto L_80899C0;
    case 0x80899C2u: goto L_80899C2;
    case 0x80899C4u: goto L_80899C4;
    case 0x80899C6u: goto L_80899C6;
    case 0x80899C8u: goto L_80899C8;
    case 0x80899CAu: goto L_80899CA;
    case 0x80899CCu: goto L_80899CC;
    case 0x80899CEu: goto L_80899CE;
    case 0x80899D0u: goto L_80899D0;
    default: goto bad;
    }
L_80899B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80899BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80899BC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80899BE: cyc -= 2; r1 = rd8(r0 + 0);
L_80899C0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80899C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80899C4: cyc -= 2; CMP(r0, 0x0u);
L_80899C6: cyc -= 2; if (!fz) goto L_80899CE;
L_80899C8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80899CA: cyc -= 2; r14 = 0x80039CEu;
L_80899CC: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80899CFu; pc = t & ~1u; goto out; }
L_80899CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80899D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80899D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7401(void)
{
    REGS();
    switch (pc) {
    case 0x80899D4u: goto L_80899D4;
    case 0x80899D6u: goto L_80899D6;
    case 0x80899D8u: goto L_80899D8;
    case 0x80899DAu: goto L_80899DA;
    case 0x80899DCu: goto L_80899DC;
    case 0x80899DEu: goto L_80899DE;
    case 0x80899E0u: goto L_80899E0;
    case 0x80899E2u: goto L_80899E2;
    case 0x80899E4u: goto L_80899E4;
    case 0x80899E6u: goto L_80899E6;
    case 0x80899E8u: goto L_80899E8;
    case 0x80899EAu: goto L_80899EA;
    case 0x80899ECu: goto L_80899EC;
    case 0x80899EEu: goto L_80899EE;
    case 0x80899F0u: goto L_80899F0;
    case 0x80899F2u: goto L_80899F2;
    case 0x80899F4u: goto L_80899F4;
    case 0x80899F6u: goto L_80899F6;
    case 0x80899F8u: goto L_80899F8;
    case 0x80899FAu: goto L_80899FA;
    case 0x80899FCu: goto L_80899FC;
    case 0x80899FEu: goto L_80899FE;
    case 0x8089A00u: goto L_8089A00;
    case 0x8089A02u: goto L_8089A02;
    case 0x8089A04u: goto L_8089A04;
    case 0x8089A06u: goto L_8089A06;
    case 0x8089A08u: goto L_8089A08;
    case 0x8089A0Au: goto L_8089A0A;
    case 0x8089A0Cu: goto L_8089A0C;
    default: goto bad;
    }
L_80899D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80899D6: cyc -= 2; r7 = r8_;
L_80899D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80899DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80899DC: cyc -= 2; r0 = rd8(r5 + 11);
L_80899DE: cyc -= 2; CMP(r0, 0x1u);
L_80899E0: cyc -= 2; if (!fz) goto L_80899E4;
L_80899E2: cyc -= 2; { pc = 0x8089AFAu; goto out; }
L_80899E4: cyc -= 2; CMP(r0, 0x1u);
L_80899E6: cyc -= 2; if (!fz && fn == fv) goto L_80899EE;
L_80899E8: cyc -= 2; CMP(r0, 0x0u);
L_80899EA: cyc -= 2; if (fz) { pc = 0x8089A18u; goto out; }
L_80899EC: cyc -= 2; { pc = 0x8089AFAu; goto out; }
L_80899EE: cyc -= 2; CMP(r0, 0x4u);
L_80899F0: cyc -= 2; if (fz || fn != fv) goto L_80899F4;
L_80899F2: cyc -= 2; { pc = 0x8089AFAu; goto out; }
L_80899F4: cyc -= 2; r0 = 0x3003F80u;
L_80899F6: cyc -= 2; r0 = rd8(r0 + 18);
L_80899F8: cyc -= 2; CMP(r0, 0x1Eu);
L_80899FA: cyc -= 2; if (!fz) { pc = 0x8089AD2u; goto out; }
L_80899FC: cyc -= 2; r1 = 0x3001160u;
L_80899FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089A00: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089A02: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8089A04: cyc -= 2; r14 = 0x8003A08u;
L_8089A06: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8089A09u; pc = t & ~1u; goto out; }
L_8089A08: cyc -= 2; CMP(r0, 0x0u);
L_8089A0A: cyc -= 2; if (fz) { pc = 0x8089AD4u; goto out; }
L_8089A0C: cyc -= 2; { pc = 0x8089AA8u; goto out; }
    pc = 0x8089A0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7402(void)
{
    REGS();
    switch (pc) {
    case 0x8089A18u: goto L_8089A18;
    case 0x8089A1Au: goto L_8089A1A;
    case 0x8089A1Cu: goto L_8089A1C;
    case 0x8089A1Eu: goto L_8089A1E;
    case 0x8089A20u: goto L_8089A20;
    case 0x8089A22u: goto L_8089A22;
    case 0x8089A24u: goto L_8089A24;
    case 0x8089A26u: goto L_8089A26;
    case 0x8089A28u: goto L_8089A28;
    case 0x8089A2Au: goto L_8089A2A;
    case 0x8089A2Cu: goto L_8089A2C;
    case 0x8089A2Eu: goto L_8089A2E;
    case 0x8089A30u: goto L_8089A30;
    case 0x8089A32u: goto L_8089A32;
    case 0x8089A34u: goto L_8089A34;
    case 0x8089A36u: goto L_8089A36;
    case 0x8089A38u: goto L_8089A38;
    case 0x8089A3Au: goto L_8089A3A;
    case 0x8089A3Cu: goto L_8089A3C;
    case 0x8089A3Eu: goto L_8089A3E;
    case 0x8089A40u: goto L_8089A40;
    case 0x8089A42u: goto L_8089A42;
    case 0x8089A44u: goto L_8089A44;
    case 0x8089A46u: goto L_8089A46;
    case 0x8089A48u: goto L_8089A48;
    case 0x8089A4Au: goto L_8089A4A;
    case 0x8089A4Cu: goto L_8089A4C;
    case 0x8089A4Eu: goto L_8089A4E;
    case 0x8089A50u: goto L_8089A50;
    case 0x8089A52u: goto L_8089A52;
    case 0x8089A54u: goto L_8089A54;
    case 0x8089A56u: goto L_8089A56;
    case 0x8089A58u: goto L_8089A58;
    case 0x8089A5Au: goto L_8089A5A;
    case 0x8089A5Cu: goto L_8089A5C;
    case 0x8089A5Eu: goto L_8089A5E;
    case 0x8089A60u: goto L_8089A60;
    case 0x8089A62u: goto L_8089A62;
    case 0x8089A64u: goto L_8089A64;
    case 0x8089A66u: goto L_8089A66;
    case 0x8089A68u: goto L_8089A68;
    case 0x8089A6Au: goto L_8089A6A;
    case 0x8089A6Cu: goto L_8089A6C;
    case 0x8089A6Eu: goto L_8089A6E;
    case 0x8089A70u: goto L_8089A70;
    case 0x8089A72u: goto L_8089A72;
    case 0x8089A74u: goto L_8089A74;
    case 0x8089A76u: goto L_8089A76;
    case 0x8089A78u: goto L_8089A78;
    case 0x8089A7Au: goto L_8089A7A;
    case 0x8089A7Cu: goto L_8089A7C;
    case 0x8089A7Eu: goto L_8089A7E;
    case 0x8089A80u: goto L_8089A80;
    case 0x8089A82u: goto L_8089A82;
    case 0x8089A84u: goto L_8089A84;
    case 0x8089A86u: goto L_8089A86;
    case 0x8089A88u: goto L_8089A88;
    case 0x8089A8Au: goto L_8089A8A;
    case 0x8089A8Cu: goto L_8089A8C;
    case 0x8089A8Eu: goto L_8089A8E;
    case 0x8089A90u: goto L_8089A90;
    case 0x8089A92u: goto L_8089A92;
    case 0x8089A94u: goto L_8089A94;
    case 0x8089A96u: goto L_8089A96;
    case 0x8089A98u: goto L_8089A98;
    case 0x8089A9Au: goto L_8089A9A;
    case 0x8089A9Cu: goto L_8089A9C;
    case 0x8089A9Eu: goto L_8089A9E;
    default: goto bad;
    }
L_8089A18: cyc -= 2; r0 = rd8(r5 + 14);
L_8089A1A: cyc -= 2; CMP(r0, 0x0u);
L_8089A1C: cyc -= 2; if (fz) { pc = 0x8089AFAu; goto out; }
L_8089A1E: cyc -= 2; r4 = 0x3000BF0u;
L_8089A20: cyc -= 2; r0 = ldr16(r4 + 8);
L_8089A22: cyc -= 2; w32(r5 + 108, r0);
L_8089A24: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8089A26: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8089A28: cyc -= 2; r2 = ldr16(r4 + 6);
L_8089A2A: cyc -= 2; SUBS(r1, r1, r2);
L_8089A2C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089A2E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8089A30: cyc -= 2; r1 &= r3; NZ(r1);
L_8089A32: cyc -= 2; r2 = ldr16(r4 + 8);
L_8089A34: cyc -= 2; SUBS(r0, r0, r2);
L_8089A36: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8089A38: cyc -= 2; r0 &= r3; NZ(r0);
L_8089A3A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8089A3C: cyc -= 2; r1 |= r0; NZ(r1);
L_8089A3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089A40: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8089A42: cyc -= 2; w16(r0 + 0, r1);
L_8089A44: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8089A46: cyc -= 2; r8_ = r3;
L_8089A48: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089A4A: cyc -= 2; r7 = 0x4017u;
L_8089A4C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8089A4E: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8089A50: cyc -= 2; r0 = ldr16(r6 + 6);
L_8089A52: cyc -= 2; SUBS(r1, r1, r0);
L_8089A54: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089A56: cyc -= 2; r2 = r8_;
L_8089A58: cyc -= 2; r1 &= r2; NZ(r1);
L_8089A5A: cyc -= 2; r2 = ldr16(r6 + 8);
L_8089A5C: cyc -= 2; r0 = ldr32(r5 + 108);
L_8089A5E: cyc -= 2; SUBS(r0, r0, r2);
L_8089A60: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8089A62: cyc -= 2; r2 = r8_;
L_8089A64: cyc -= 2; r0 &= r2; NZ(r0);
L_8089A66: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8089A68: cyc -= 2; r1 |= r0; NZ(r1);
L_8089A6A: cyc -= 2; w16(r4 + 0, r1);
L_8089A6C: cyc -= 2; r1 = ldr16(r4 + 0);
L_8089A6E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8089A70: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8089A72: cyc -= 2; r14 = 0x7FFFA76u;
L_8089A74: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8089A77u; pc = t & ~1u; goto out; }
L_8089A76: cyc -= 2; r1 = ldr16(r4 + 0);
L_8089A78: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8089A7A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089A7C: cyc -= 2; r14 = 0x7FFFA80u;
L_8089A7E: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8089A81u; pc = t & ~1u; goto out; }
L_8089A80: cyc -= 2; r0 = ldr32(r5 + 108);
L_8089A82: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8089A84: cyc -= 2; ADDS(r2, r2, 0x10u);
L_8089A86: cyc -= 2; w32(r5 + 108, r2);
L_8089A88: cyc -= 2; r0 = ldr16(r6 + 8);
L_8089A8A: cyc -= 2; r1 = ldr16(r6 + 32);
L_8089A8C: cyc -= 2; ADDS(r0, r0, r1);
L_8089A8E: cyc -= 2; CMP(r2, r0);
L_8089A90: cyc -= 2; if (fc) goto L_8089A9A;
L_8089A92: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8089A94: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8089A96: cyc -= 2; CMP(r2, r0);
L_8089A98: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8089A4Cu; goto out; } goto L_8089A4C; }
L_8089A9A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089A9C: cyc -= 2; w8(r5 + 14, r0);
L_8089A9E: cyc -= 2; { pc = 0x8089AFAu; goto out; }
    pc = 0x8089AA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7403(void)
{
    REGS();
    switch (pc) {
    case 0x8089AA8u: goto L_8089AA8;
    case 0x8089AAAu: goto L_8089AAA;
    case 0x8089AACu: goto L_8089AAC;
    case 0x8089AAEu: goto L_8089AAE;
    case 0x8089AB0u: goto L_8089AB0;
    case 0x8089AB2u: goto L_8089AB2;
    case 0x8089AB4u: goto L_8089AB4;
    case 0x8089AB6u: goto L_8089AB6;
    case 0x8089AB8u: goto L_8089AB8;
    case 0x8089ABAu: goto L_8089ABA;
    case 0x8089ABCu: goto L_8089ABC;
    case 0x8089ABEu: goto L_8089ABE;
    case 0x8089AC0u: goto L_8089AC0;
    case 0x8089AC2u: goto L_8089AC2;
    case 0x8089AC4u: goto L_8089AC4;
    case 0x8089AC6u: goto L_8089AC6;
    case 0x8089AC8u: goto L_8089AC8;
    case 0x8089ACAu: goto L_8089ACA;
    case 0x8089ACCu: goto L_8089ACC;
    case 0x8089ACEu: goto L_8089ACE;
    case 0x8089AD0u: goto L_8089AD0;
    case 0x8089AD2u: goto L_8089AD2;
    case 0x8089AD4u: goto L_8089AD4;
    case 0x8089AD6u: goto L_8089AD6;
    case 0x8089AD8u: goto L_8089AD8;
    case 0x8089ADAu: goto L_8089ADA;
    case 0x8089ADCu: goto L_8089ADC;
    case 0x8089ADEu: goto L_8089ADE;
    case 0x8089AE0u: goto L_8089AE0;
    case 0x8089AE2u: goto L_8089AE2;
    case 0x8089AE4u: goto L_8089AE4;
    case 0x8089AE6u: goto L_8089AE6;
    case 0x8089AE8u: goto L_8089AE8;
    case 0x8089AEAu: goto L_8089AEA;
    case 0x8089AECu: goto L_8089AEC;
    case 0x8089AEEu: goto L_8089AEE;
    case 0x8089AF0u: goto L_8089AF0;
    case 0x8089AF2u: goto L_8089AF2;
    case 0x8089AF4u: goto L_8089AF4;
    case 0x8089AF6u: goto L_8089AF6;
    case 0x8089AF8u: goto L_8089AF8;
    case 0x8089AFAu: goto L_8089AFA;
    case 0x8089AFCu: goto L_8089AFC;
    case 0x8089AFEu: goto L_8089AFE;
    default: goto bad;
    }
L_8089AA8: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8089AAA: cyc -= 2; ADDS(r3, r3, 0x58u);
L_8089AAC: cyc -= 2; r2 = rd8(r3 + 0);
L_8089AAE: cyc -= 2; r1 = rd8(r5 + 11);
L_8089AB0: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8089AB2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8089AB4: cyc -= 2; ADDS(r0, r0, r1);
L_8089AB6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8089AB8: cyc -= 2; CMP(r2, r0);
L_8089ABA: cyc -= 2; if (!fz) goto L_8089AD6;
L_8089ABC: cyc -= 2; r0 = rd8(r5 + 14);
L_8089ABE: cyc -= 2; CMP(r0, 0x0u);
L_8089AC0: cyc -= 2; if (!fz) goto L_8089AD6;
L_8089AC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089AC4: cyc -= 2; w8(r5 + 14, r0);
L_8089AC6: cyc -= 2; r1 = rd8(r3 + 0);
L_8089AC8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8089ACA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089ACC: cyc -= 2; r14 = 0x8003AD0u;
L_8089ACE: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8089AD1u; pc = t & ~1u; goto out; }
L_8089AD0: cyc -= 2; goto L_8089AD6;
L_8089AD2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089AD4: cyc -= 2; w8(r5 + 14, r0);
L_8089AD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089AD8: cyc -= 2; r14 = 0x8003ADCu;
L_8089ADA: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8089ADDu; pc = t & ~1u; goto out; }
L_8089ADC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089ADE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8089AE0: cyc -= 2; r1 = rd8(r0 + 0);
L_8089AE2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089AE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8089AE6: cyc -= 2; CMP(r0, 0x0u);
L_8089AE8: cyc -= 2; if (fz) goto L_8089AFA;
L_8089AEA: cyc -= 2; r0 = rd8(r5 + 11);
L_8089AEC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8089AEE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8089AF0: cyc -= 2; ADDS(r1, r1, r0);
L_8089AF2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8089AF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089AF6: cyc -= 2; r14 = 0x8003AFAu;
L_8089AF8: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x8089AFBu; pc = t & ~1u; goto out; }
L_8089AFA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8089AFC: cyc -= 2; r8_ = r3;
L_8089AFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089B00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7404(void)
{
    REGS();
    switch (pc) {
    case 0x8089B00u: goto L_8089B00;
    case 0x8089B02u: goto L_8089B02;
    case 0x8089B04u: goto L_8089B04;
    case 0x8089B06u: goto L_8089B06;
    case 0x8089B08u: goto L_8089B08;
    case 0x8089B0Au: goto L_8089B0A;
    case 0x8089B0Cu: goto L_8089B0C;
    case 0x8089B0Eu: goto L_8089B0E;
    case 0x8089B10u: goto L_8089B10;
    default: goto bad;
    }
L_8089B00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089B02: cyc -= 2; r2 = 0x81205CCu;
L_8089B04: cyc -= 2; r1 = rd8(r0 + 13);
L_8089B06: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089B08: cyc -= 2; ADDS(r1, r1, r2);
L_8089B0A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089B0C: cyc -= 2; r14 = 0x8000B10u;
L_8089B0E: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x8089B11u; pc = t & ~1u; goto out; }
L_8089B10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089B12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7405(void)
{
    REGS();
    switch (pc) {
    case 0x8089B18u: goto L_8089B18;
    case 0x8089B1Au: goto L_8089B1A;
    case 0x8089B1Cu: goto L_8089B1C;
    case 0x8089B1Eu: goto L_8089B1E;
    case 0x8089B20u: goto L_8089B20;
    case 0x8089B22u: goto L_8089B22;
    case 0x8089B24u: goto L_8089B24;
    case 0x8089B26u: goto L_8089B26;
    case 0x8089B28u: goto L_8089B28;
    case 0x8089B2Au: goto L_8089B2A;
    case 0x8089B2Cu: goto L_8089B2C;
    case 0x8089B2Eu: goto L_8089B2E;
    case 0x8089B30u: goto L_8089B30;
    case 0x8089B32u: goto L_8089B32;
    case 0x8089B34u: goto L_8089B34;
    case 0x8089B36u: goto L_8089B36;
    case 0x8089B38u: goto L_8089B38;
    case 0x8089B3Au: goto L_8089B3A;
    case 0x8089B3Cu: goto L_8089B3C;
    case 0x8089B3Eu: goto L_8089B3E;
    case 0x8089B40u: goto L_8089B40;
    case 0x8089B42u: goto L_8089B42;
    case 0x8089B44u: goto L_8089B44;
    case 0x8089B46u: goto L_8089B46;
    case 0x8089B48u: goto L_8089B48;
    case 0x8089B4Au: goto L_8089B4A;
    case 0x8089B4Cu: goto L_8089B4C;
    case 0x8089B4Eu: goto L_8089B4E;
    case 0x8089B50u: goto L_8089B50;
    case 0x8089B52u: goto L_8089B52;
    case 0x8089B54u: goto L_8089B54;
    case 0x8089B56u: goto L_8089B56;
    case 0x8089B58u: goto L_8089B58;
    case 0x8089B5Au: goto L_8089B5A;
    case 0x8089B5Cu: goto L_8089B5C;
    case 0x8089B5Eu: goto L_8089B5E;
    case 0x8089B60u: goto L_8089B60;
    case 0x8089B62u: goto L_8089B62;
    case 0x8089B64u: goto L_8089B64;
    case 0x8089B66u: goto L_8089B66;
    case 0x8089B68u: goto L_8089B68;
    case 0x8089B6Au: goto L_8089B6A;
    case 0x8089B6Cu: goto L_8089B6C;
    case 0x8089B6Eu: goto L_8089B6E;
    case 0x8089B70u: goto L_8089B70;
    case 0x8089B72u: goto L_8089B72;
    case 0x8089B74u: goto L_8089B74;
    case 0x8089B76u: goto L_8089B76;
    case 0x8089B78u: goto L_8089B78;
    case 0x8089B7Au: goto L_8089B7A;
    case 0x8089B7Cu: goto L_8089B7C;
    case 0x8089B7Eu: goto L_8089B7E;
    case 0x8089B80u: goto L_8089B80;
    case 0x8089B82u: goto L_8089B82;
    case 0x8089B84u: goto L_8089B84;
    case 0x8089B86u: goto L_8089B86;
    case 0x8089B88u: goto L_8089B88;
    case 0x8089B8Au: goto L_8089B8A;
    case 0x8089B8Cu: goto L_8089B8C;
    case 0x8089B8Eu: goto L_8089B8E;
    case 0x8089B90u: goto L_8089B90;
    case 0x8089B92u: goto L_8089B92;
    case 0x8089B94u: goto L_8089B94;
    case 0x8089B96u: goto L_8089B96;
    case 0x8089B98u: goto L_8089B98;
    case 0x8089B9Au: goto L_8089B9A;
    case 0x8089B9Cu: goto L_8089B9C;
    case 0x8089B9Eu: goto L_8089B9E;
    case 0x8089BA0u: goto L_8089BA0;
    case 0x8089BA2u: goto L_8089BA2;
    case 0x8089BA4u: goto L_8089BA4;
    case 0x8089BA6u: goto L_8089BA6;
    case 0x8089BA8u: goto L_8089BA8;
    case 0x8089BAAu: goto L_8089BAA;
    case 0x8089BACu: goto L_8089BAC;
    case 0x8089BAEu: goto L_8089BAE;
    case 0x8089BB0u: goto L_8089BB0;
    case 0x8089BB2u: goto L_8089BB2;
    case 0x8089BB4u: goto L_8089BB4;
    case 0x8089BB6u: goto L_8089BB6;
    case 0x8089BB8u: goto L_8089BB8;
    case 0x8089BBAu: goto L_8089BBA;
    case 0x8089BBCu: goto L_8089BBC;
    case 0x8089BBEu: goto L_8089BBE;
    case 0x8089BC0u: goto L_8089BC0;
    case 0x8089BC2u: goto L_8089BC2;
    case 0x8089BC4u: goto L_8089BC4;
    case 0x8089BC6u: goto L_8089BC6;
    case 0x8089BC8u: goto L_8089BC8;
    case 0x8089BCAu: goto L_8089BCA;
    case 0x8089BCCu: goto L_8089BCC;
    case 0x8089BCEu: goto L_8089BCE;
    case 0x8089BD0u: goto L_8089BD0;
    case 0x8089BD2u: goto L_8089BD2;
    case 0x8089BD4u: goto L_8089BD4;
    case 0x8089BD6u: goto L_8089BD6;
    case 0x8089BD8u: goto L_8089BD8;
    default: goto bad;
    }
L_8089B18: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8089B1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089B1C: cyc -= 2; r1 = rd8(r4 + 27);
L_8089B1E: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_8089B20: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8089B22: cyc -= 2; r0 &= r1; NZ(r0);
L_8089B24: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8089B26: cyc -= 2; r0 |= r5; NZ(r0);
L_8089B28: cyc -= 2; w8(r4 + 27, r0);
L_8089B2A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8089B2C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8089B2E: cyc -= 2; r2 = 0x3000BF0u;
L_8089B30: cyc -= 2; r0 = ldr16(r2 + 6);
L_8089B32: cyc -= 2; SUBS(r1, r1, r0);
L_8089B34: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089B36: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8089B38: cyc -= 2; r1 &= r3; NZ(r1);
L_8089B3A: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8089B3C: cyc -= 2; r0 = ldrsh(r4 + r7);
L_8089B3E: cyc -= 2; r2 = ldr16(r2 + 8);
L_8089B40: cyc -= 2; SUBS(r0, r0, r2);
L_8089B42: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8089B44: cyc -= 2; r0 &= r3; NZ(r0);
L_8089B46: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8089B48: cyc -= 2; r1 |= r0; NZ(r1);
L_8089B4A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8089B4C: cyc -= 2; ADDS(r2, r2, 0x70u);
L_8089B4E: cyc -= 2; w16(r2 + 0, r1);
L_8089B50: cyc -= 2; r0 = 0x4017u;
L_8089B52: cyc -= 2; r1 = ldr16(r2 + 0);
L_8089B54: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089B56: cyc -= 2; r14 = 0x7FFFB5Au;
L_8089B58: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8089B5Bu; pc = t & ~1u; goto out; }
L_8089B5A: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8089B5C: cyc -= 2; w8(r4 + 13, r7);
L_8089B5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089B60: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8089B62: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089B64: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8089B66: cyc -= 2; r14 = 0x80A1B6Au;
L_8089B68: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x8089B6Bu; pc = t & ~1u; goto out; }
L_8089B6A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8089B6C: cyc -= 2; CMP(r3, 0x0u);
L_8089B6E: cyc -= 2; if (fz) goto L_8089BCC;
L_8089B70: cyc -= 2; r0 = ldr16(r4 + 50);
L_8089B72: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8089B74: cyc -= 2; w16(r3 + 50, r0);
L_8089B76: cyc -= 2; r0 = ldr16(r4 + 18);
L_8089B78: cyc -= 2; w16(r3 + 18, r0);
L_8089B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089B7C: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8089B7E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8089B80: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8089B82: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8089B84: cyc -= 2; w16(r0 + 0, r1);
L_8089B86: cyc -= 2; r1 = rd8(r4 + 26);
L_8089B88: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_8089B8A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8089B8C: cyc -= 2; r2 = rd8(r3 + 26);
L_8089B8E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8089B90: cyc -= 2; SUBS(r0, 0u, r0);
L_8089B92: cyc -= 2; r0 &= r2; NZ(r0);
L_8089B94: cyc -= 2; r0 |= r1; NZ(r0);
L_8089B96: cyc -= 2; w8(r3 + 26, r0);
L_8089B98: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8089B9A: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8089B9C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8089B9E: cyc -= 2; w8(r1 + 0, r0);
L_8089BA0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089BA2: cyc -= 2; w8(r3 + 14, r0);
L_8089BA4: cyc -= 2; w8(r3 + 10, r7);
L_8089BA6: cyc -= 2; r1 = rd8(r3 + 25);
L_8089BA8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8089BAA: cyc -= 2; r0 &= r1; NZ(r0);
L_8089BAC: cyc -= 2; r0 |= r5; NZ(r0);
L_8089BAE: cyc -= 2; w8(r3 + 25, r0);
L_8089BB0: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8089BB2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8089BB4: cyc -= 2; r1 = rd8(r2 + 0);
L_8089BB6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8089BB8: cyc -= 2; SUBS(r0, 0u, r0);
L_8089BBA: cyc -= 2; r0 &= r1; NZ(r0);
L_8089BBC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8089BBE: cyc -= 2; r0 |= r1; NZ(r0);
L_8089BC0: cyc -= 2; w8(r2 + 0, r0);
L_8089BC2: cyc -= 2; r1 = rd8(r3 + 27);
L_8089BC4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8089BC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8089BC8: cyc -= 2; r0 |= r5; NZ(r0);
L_8089BCA: cyc -= 2; w8(r3 + 27, r0);
L_8089BCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089BCE: cyc -= 2; r1 = 0x2Cu; NZ(r1);
L_8089BD0: cyc -= 2; r2 = 0x9u; NZ(r2);
L_8089BD2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8089BD4: cyc -= 2; r14 = 0x80A1BD8u;
L_8089BD6: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x8089BD9u; pc = t & ~1u; goto out; }
L_8089BD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089BDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7406(void)
{
    REGS();
    switch (pc) {
    case 0x8089BE4u: goto L_8089BE4;
    default: goto bad;
    }
L_8089BE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8089BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7407(void)
{
    REGS();
    switch (pc) {
    case 0x8089BE8u: goto L_8089BE8;
    case 0x8089BEAu: goto L_8089BEA;
    case 0x8089BECu: goto L_8089BEC;
    case 0x8089BEEu: goto L_8089BEE;
    case 0x8089BF0u: goto L_8089BF0;
    case 0x8089BF2u: goto L_8089BF2;
    case 0x8089BF4u: goto L_8089BF4;
    case 0x8089BF6u: goto L_8089BF6;
    case 0x8089BF8u: goto L_8089BF8;
    case 0x8089BFAu: goto L_8089BFA;
    case 0x8089BFCu: goto L_8089BFC;
    case 0x8089BFEu: goto L_8089BFE;
    case 0x8089C00u: goto L_8089C00;
    case 0x8089C02u: goto L_8089C02;
    case 0x8089C04u: goto L_8089C04;
    case 0x8089C06u: goto L_8089C06;
    case 0x8089C08u: goto L_8089C08;
    case 0x8089C0Au: goto L_8089C0A;
    case 0x8089C0Cu: goto L_8089C0C;
    case 0x8089C0Eu: goto L_8089C0E;
    case 0x8089C10u: goto L_8089C10;
    case 0x8089C12u: goto L_8089C12;
    case 0x8089C14u: goto L_8089C14;
    case 0x8089C16u: goto L_8089C16;
    case 0x8089C18u: goto L_8089C18;
    case 0x8089C1Au: goto L_8089C1A;
    case 0x8089C1Cu: goto L_8089C1C;
    case 0x8089C1Eu: goto L_8089C1E;
    case 0x8089C20u: goto L_8089C20;
    case 0x8089C22u: goto L_8089C22;
    case 0x8089C24u: goto L_8089C24;
    case 0x8089C26u: goto L_8089C26;
    case 0x8089C28u: goto L_8089C28;
    case 0x8089C2Au: goto L_8089C2A;
    case 0x8089C2Cu: goto L_8089C2C;
    case 0x8089C2Eu: goto L_8089C2E;
    case 0x8089C30u: goto L_8089C30;
    case 0x8089C32u: goto L_8089C32;
    case 0x8089C34u: goto L_8089C34;
    case 0x8089C36u: goto L_8089C36;
    case 0x8089C38u: goto L_8089C38;
    case 0x8089C3Au: goto L_8089C3A;
    case 0x8089C3Cu: goto L_8089C3C;
    case 0x8089C3Eu: goto L_8089C3E;
    case 0x8089C40u: goto L_8089C40;
    case 0x8089C42u: goto L_8089C42;
    case 0x8089C44u: goto L_8089C44;
    case 0x8089C46u: goto L_8089C46;
    case 0x8089C48u: goto L_8089C48;
    case 0x8089C4Au: goto L_8089C4A;
    case 0x8089C4Cu: goto L_8089C4C;
    case 0x8089C4Eu: goto L_8089C4E;
    case 0x8089C50u: goto L_8089C50;
    case 0x8089C52u: goto L_8089C52;
    case 0x8089C54u: goto L_8089C54;
    case 0x8089C56u: goto L_8089C56;
    case 0x8089C58u: goto L_8089C58;
    case 0x8089C5Au: goto L_8089C5A;
    case 0x8089C5Cu: goto L_8089C5C;
    case 0x8089C5Eu: goto L_8089C5E;
    case 0x8089C60u: goto L_8089C60;
    case 0x8089C62u: goto L_8089C62;
    case 0x8089C64u: goto L_8089C64;
    case 0x8089C66u: goto L_8089C66;
    case 0x8089C68u: goto L_8089C68;
    case 0x8089C6Au: goto L_8089C6A;
    case 0x8089C6Cu: goto L_8089C6C;
    case 0x8089C6Eu: goto L_8089C6E;
    case 0x8089C70u: goto L_8089C70;
    case 0x8089C72u: goto L_8089C72;
    case 0x8089C74u: goto L_8089C74;
    case 0x8089C76u: goto L_8089C76;
    case 0x8089C78u: goto L_8089C78;
    case 0x8089C7Au: goto L_8089C7A;
    case 0x8089C7Cu: goto L_8089C7C;
    case 0x8089C7Eu: goto L_8089C7E;
    case 0x8089C80u: goto L_8089C80;
    case 0x8089C82u: goto L_8089C82;
    default: goto bad;
    }
L_8089BE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8089BEA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8089BEC: cyc -= 2; r0 = rd8(r5 + 13);
L_8089BEE: cyc -= 2; CMP(r0, 0x0u);
L_8089BF0: cyc -= 2; if (!fz) goto L_8089C0E;
L_8089BF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089BF4: cyc -= 2; w8(r5 + 13, r0);
L_8089BF6: cyc -= 2; r0 = ldr16(r5 + 50);
L_8089BF8: cyc -= 2; ADDS(r0, r0, 0x28u);
L_8089BFA: cyc -= 2; w16(r5 + 50, r0);
L_8089BFC: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8089BFE: cyc -= 2; SUBS(r2, 0u, r2);
L_8089C00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089C02: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089C04: cyc -= 2; r14 = 0x7FFFC08u;
L_8089C06: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8089C09u; pc = t & ~1u; goto out; }
L_8089C08: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8089C0A: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8089C0C: cyc -= 2; w16(r1 + 0, r0);
L_8089C0E: cyc -= 2; r3 = 0x3001160u;
L_8089C10: cyc -= 2; r1 = rd8(r3 + 27);
L_8089C12: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8089C14: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8089C16: cyc -= 2; r2 = rd8(r5 + 27);
L_8089C18: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_8089C1A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8089C1C: cyc -= 2; r0 &= r2; NZ(r0);
L_8089C1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8089C20: cyc -= 2; w8(r5 + 27, r0);
L_8089C22: cyc -= 2; r1 = rd8(r3 + 25);
L_8089C24: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8089C26: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8089C28: cyc -= 2; r2 = rd8(r5 + 25);
L_8089C2A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8089C2C: cyc -= 2; r0 &= r2; NZ(r0);
L_8089C2E: cyc -= 2; r0 |= r1; NZ(r0);
L_8089C30: cyc -= 2; w8(r5 + 25, r0);
L_8089C32: cyc -= 2; r0 = 0x3003F80u;
L_8089C34: cyc -= 2; r0 = rd8(r0 + 18);
L_8089C36: cyc -= 2; CMP(r0, 0x1Eu);
L_8089C38: cyc -= 2; if (!fz) { pc = 0x8089C94u; goto out; }
L_8089C3A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8089C3C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8089C3E: cyc -= 2; r1 = rd8(r2 + 0);
L_8089C40: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8089C42: cyc -= 2; SUBS(r0, 0u, r0);
L_8089C44: cyc -= 2; r0 &= r1; NZ(r0);
L_8089C46: cyc -= 2; w8(r2 + 0, r0);
L_8089C48: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8089C4A: cyc -= 2; SUBS(r2, 0u, r2);
L_8089C4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089C4E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089C50: cyc -= 2; r14 = 0x7FFFC54u;
L_8089C52: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8089C55u; pc = t & ~1u; goto out; }
L_8089C54: cyc -= 2; r3 = 0x4014u;
L_8089C56: cyc -= 2; CMP(r0, r3);
L_8089C58: cyc -= 2; if (fz) { pc = 0x8089CE4u; goto out; }
L_8089C5A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8089C5C: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8089C5E: cyc -= 2; r2 = 0x3000BF0u;
L_8089C60: cyc -= 2; r0 = ldr16(r2 + 6);
L_8089C62: cyc -= 2; SUBS(r1, r1, r0);
L_8089C64: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089C66: cyc -= 2; r1 &= r7; NZ(r1);
L_8089C68: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8089C6A: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8089C6C: cyc -= 2; r2 = ldr16(r2 + 8);
L_8089C6E: cyc -= 2; ADDS(r2, r2, 0x18u);
L_8089C70: cyc -= 2; SUBS(r0, r0, r2);
L_8089C72: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8089C74: cyc -= 2; r0 &= r7; NZ(r0);
L_8089C76: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8089C78: cyc -= 2; r1 |= r0; NZ(r1);
L_8089C7A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8089C7C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089C7E: cyc -= 2; r14 = 0x7FFFC82u;
L_8089C80: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8089C83u; pc = t & ~1u; goto out; }
L_8089C82: cyc -= 2; { pc = 0x8089CE4u; goto out; }
    pc = 0x8089C84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7408(void)
{
    REGS();
    switch (pc) {
    case 0x8089C94u: goto L_8089C94;
    case 0x8089C96u: goto L_8089C96;
    case 0x8089C98u: goto L_8089C98;
    case 0x8089C9Au: goto L_8089C9A;
    case 0x8089C9Cu: goto L_8089C9C;
    case 0x8089C9Eu: goto L_8089C9E;
    case 0x8089CA0u: goto L_8089CA0;
    case 0x8089CA2u: goto L_8089CA2;
    case 0x8089CA4u: goto L_8089CA4;
    case 0x8089CA6u: goto L_8089CA6;
    case 0x8089CA8u: goto L_8089CA8;
    case 0x8089CAAu: goto L_8089CAA;
    case 0x8089CACu: goto L_8089CAC;
    case 0x8089CAEu: goto L_8089CAE;
    case 0x8089CB0u: goto L_8089CB0;
    case 0x8089CB2u: goto L_8089CB2;
    case 0x8089CB4u: goto L_8089CB4;
    case 0x8089CB6u: goto L_8089CB6;
    case 0x8089CB8u: goto L_8089CB8;
    case 0x8089CBAu: goto L_8089CBA;
    case 0x8089CBCu: goto L_8089CBC;
    case 0x8089CBEu: goto L_8089CBE;
    case 0x8089CC0u: goto L_8089CC0;
    case 0x8089CC2u: goto L_8089CC2;
    case 0x8089CC4u: goto L_8089CC4;
    case 0x8089CC6u: goto L_8089CC6;
    case 0x8089CC8u: goto L_8089CC8;
    case 0x8089CCAu: goto L_8089CCA;
    case 0x8089CCCu: goto L_8089CCC;
    case 0x8089CCEu: goto L_8089CCE;
    case 0x8089CD0u: goto L_8089CD0;
    case 0x8089CD2u: goto L_8089CD2;
    case 0x8089CD4u: goto L_8089CD4;
    case 0x8089CD6u: goto L_8089CD6;
    case 0x8089CD8u: goto L_8089CD8;
    case 0x8089CDAu: goto L_8089CDA;
    case 0x8089CDCu: goto L_8089CDC;
    case 0x8089CDEu: goto L_8089CDE;
    case 0x8089CE0u: goto L_8089CE0;
    case 0x8089CE2u: goto L_8089CE2;
    case 0x8089CE4u: goto L_8089CE4;
    default: goto bad;
    }
L_8089C94: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8089C96: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8089C98: cyc -= 2; r1 = rd8(r2 + 0);
L_8089C9A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8089C9C: cyc -= 2; SUBS(r0, 0u, r0);
L_8089C9E: cyc -= 2; r0 &= r1; NZ(r0);
L_8089CA0: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8089CA2: cyc -= 2; r0 |= r1; NZ(r0);
L_8089CA4: cyc -= 2; w8(r2 + 0, r0);
L_8089CA6: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8089CA8: cyc -= 2; ADDS(r6, r6, 0x72u);
L_8089CAA: cyc -= 2; r4 = ldr16(r6 + 0);
L_8089CAC: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8089CAE: cyc -= 2; SUBS(r2, 0u, r2);
L_8089CB0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8089CB2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089CB4: cyc -= 2; r14 = 0x7FFFCB8u;
L_8089CB6: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8089CB9u; pc = t & ~1u; goto out; }
L_8089CB8: cyc -= 2; CMP(r4, r0);
L_8089CBA: cyc -= 2; if (fz) goto L_8089CE4;
L_8089CBC: cyc -= 2; r0 = ldr16(r6 + 0);
L_8089CBE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8089CC0: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8089CC2: cyc -= 2; r3 = 0x3000BF0u;
L_8089CC4: cyc -= 2; r2 = ldr16(r3 + 6);
L_8089CC6: cyc -= 2; SUBS(r1, r1, r2);
L_8089CC8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089CCA: cyc -= 2; r1 &= r7; NZ(r1);
L_8089CCC: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8089CCE: cyc -= 2; r2 = ldrsh(r5 + r4);
L_8089CD0: cyc -= 2; r3 = ldr16(r3 + 8);
L_8089CD2: cyc -= 2; ADDS(r3, r3, 0x18u);
L_8089CD4: cyc -= 2; SUBS(r2, r2, r3);
L_8089CD6: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8089CD8: cyc -= 2; r2 &= r7; NZ(r2);
L_8089CDA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8089CDC: cyc -= 2; r1 |= r2; NZ(r1);
L_8089CDE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089CE0: cyc -= 2; r14 = 0x7FFFCE4u;
L_8089CE2: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x8089CE5u; pc = t & ~1u; goto out; }
L_8089CE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7409(void)
{
    REGS();
    switch (pc) {
    case 0x8089CECu: goto L_8089CEC;
    case 0x8089CEEu: goto L_8089CEE;
    case 0x8089CF0u: goto L_8089CF0;
    case 0x8089CF2u: goto L_8089CF2;
    case 0x8089CF4u: goto L_8089CF4;
    case 0x8089CF6u: goto L_8089CF6;
    case 0x8089CF8u: goto L_8089CF8;
    case 0x8089CFAu: goto L_8089CFA;
    case 0x8089CFCu: goto L_8089CFC;
    default: goto bad;
    }
L_8089CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089CEE: cyc -= 2; r2 = 0x81207A8u;
L_8089CF0: cyc -= 2; r1 = rd8(r0 + 10);
L_8089CF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089CF4: cyc -= 2; ADDS(r1, r1, r2);
L_8089CF6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089CF8: cyc -= 2; r14 = 0x8000CFCu;
L_8089CFA: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8089CFDu; pc = t & ~1u; goto out; }
L_8089CFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089CFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7410(void)
{
    REGS();
    switch (pc) {
    case 0x8089D04u: goto L_8089D04;
    case 0x8089D06u: goto L_8089D06;
    case 0x8089D08u: goto L_8089D08;
    case 0x8089D0Au: goto L_8089D0A;
    case 0x8089D0Cu: goto L_8089D0C;
    case 0x8089D0Eu: goto L_8089D0E;
    case 0x8089D10u: goto L_8089D10;
    case 0x8089D12u: goto L_8089D12;
    case 0x8089D14u: goto L_8089D14;
    case 0x8089D16u: goto L_8089D16;
    case 0x8089D18u: goto L_8089D18;
    case 0x8089D1Au: goto L_8089D1A;
    case 0x8089D1Cu: goto L_8089D1C;
    case 0x8089D1Eu: goto L_8089D1E;
    case 0x8089D20u: goto L_8089D20;
    case 0x8089D22u: goto L_8089D22;
    case 0x8089D24u: goto L_8089D24;
    case 0x8089D26u: goto L_8089D26;
    case 0x8089D28u: goto L_8089D28;
    case 0x8089D2Au: goto L_8089D2A;
    case 0x8089D2Cu: goto L_8089D2C;
    case 0x8089D2Eu: goto L_8089D2E;
    case 0x8089D30u: goto L_8089D30;
    case 0x8089D32u: goto L_8089D32;
    case 0x8089D34u: goto L_8089D34;
    case 0x8089D36u: goto L_8089D36;
    case 0x8089D38u: goto L_8089D38;
    case 0x8089D3Au: goto L_8089D3A;
    case 0x8089D3Cu: goto L_8089D3C;
    case 0x8089D3Eu: goto L_8089D3E;
    case 0x8089D40u: goto L_8089D40;
    case 0x8089D42u: goto L_8089D42;
    case 0x8089D44u: goto L_8089D44;
    case 0x8089D46u: goto L_8089D46;
    case 0x8089D48u: goto L_8089D48;
    case 0x8089D4Au: goto L_8089D4A;
    case 0x8089D4Cu: goto L_8089D4C;
    case 0x8089D4Eu: goto L_8089D4E;
    case 0x8089D50u: goto L_8089D50;
    case 0x8089D52u: goto L_8089D52;
    case 0x8089D54u: goto L_8089D54;
    case 0x8089D56u: goto L_8089D56;
    case 0x8089D58u: goto L_8089D58;
    case 0x8089D5Au: goto L_8089D5A;
    case 0x8089D5Cu: goto L_8089D5C;
    case 0x8089D5Eu: goto L_8089D5E;
    default: goto bad;
    }
L_8089D04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8089D06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089D08: cyc -= 2; r0 = rd8(r4 + 12);
L_8089D0A: cyc -= 2; CMP(r0, 0x0u);
L_8089D0C: cyc -= 2; if (!fz) goto L_8089D16;
L_8089D0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8089D10: cyc -= 2; w8(r4 + 12, r0);
L_8089D12: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8089D14: cyc -= 2; w8(r4 + 14, r0);
L_8089D16: cyc -= 2; r0 = rd8(r4 + 14);
L_8089D18: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8089D1A: cyc -= 2; w8(r4 + 14, r0);
L_8089D1C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8089D1E: cyc -= 2; CMP(r0, 0x0u);
L_8089D20: cyc -= 2; if (!fz) goto L_8089D5E;
L_8089D22: cyc -= 2; r14 = 0x8000D26u;
L_8089D24: cyc -= 2; { u32 t = r14 + 370; r14 = 0x8089D27u; pc = t & ~1u; goto out; }
L_8089D26: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8089D28: cyc -= 2; r0 &= r1; NZ(r0);
L_8089D2A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8089D2C: cyc -= 2; SUBS(r1, r1, r0);
L_8089D2E: cyc -= 2; w8(r4 + 14, r1);
L_8089D30: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8089D32: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8089D34: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8089D36: cyc -= 2; r14 = 0x80A1D3Au;
L_8089D38: cyc -= 2; { u32 t = r14 + 1090; r14 = 0x8089D3Bu; pc = t & ~1u; goto out; }
L_8089D3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8089D3C: cyc -= 2; CMP(r5, 0x0u);
L_8089D3E: cyc -= 2; if (fz) goto L_8089D5E;
L_8089D40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089D42: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8089D44: cyc -= 2; r14 = 0x806ED48u;
L_8089D46: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8089D49u; pc = t & ~1u; goto out; }
L_8089D48: cyc -= 2; r14 = 0x8000D4Cu;
L_8089D4A: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8089D4Du; pc = t & ~1u; goto out; }
L_8089D4C: cyc -= 2; r2 = 0x81207B0u;
L_8089D4E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8089D50: cyc -= 2; r1 &= r0; NZ(r1);
L_8089D52: cyc -= 2; ADDS(r1, r1, r2);
L_8089D54: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089D56: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8089D58: cyc -= 2; r1 = ldr16(r5 + 46);
L_8089D5A: cyc -= 2; ADDS(r0, r0, r1);
L_8089D5C: cyc -= 2; w16(r5 + 46, r0);
L_8089D5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7411(void)
{
    REGS();
    switch (pc) {
    case 0x8089D64u: goto L_8089D64;
    case 0x8089D66u: goto L_8089D66;
    case 0x8089D68u: goto L_8089D68;
    case 0x8089D6Au: goto L_8089D6A;
    case 0x8089D6Cu: goto L_8089D6C;
    case 0x8089D6Eu: goto L_8089D6E;
    case 0x8089D70u: goto L_8089D70;
    case 0x8089D72u: goto L_8089D72;
    case 0x8089D74u: goto L_8089D74;
    default: goto bad;
    }
L_8089D64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089D66: cyc -= 2; r2 = 0x81207B8u;
L_8089D68: cyc -= 2; r1 = rd8(r0 + 12);
L_8089D6A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089D6C: cyc -= 2; ADDS(r1, r1, r2);
L_8089D6E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089D70: cyc -= 2; r14 = 0x8000D74u;
L_8089D72: cyc -= 2; { u32 t = r14 + 456; r14 = 0x8089D75u; pc = t & ~1u; goto out; }
L_8089D74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089D76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7412(void)
{
    REGS();
    switch (pc) {
    case 0x8089D7Cu: goto L_8089D7C;
    case 0x8089D7Eu: goto L_8089D7E;
    case 0x8089D80u: goto L_8089D80;
    case 0x8089D82u: goto L_8089D82;
    case 0x8089D84u: goto L_8089D84;
    case 0x8089D86u: goto L_8089D86;
    case 0x8089D88u: goto L_8089D88;
    case 0x8089D8Au: goto L_8089D8A;
    case 0x8089D8Cu: goto L_8089D8C;
    case 0x8089D8Eu: goto L_8089D8E;
    case 0x8089D90u: goto L_8089D90;
    case 0x8089D92u: goto L_8089D92;
    case 0x8089D94u: goto L_8089D94;
    case 0x8089D96u: goto L_8089D96;
    case 0x8089D98u: goto L_8089D98;
    case 0x8089D9Au: goto L_8089D9A;
    case 0x8089D9Cu: goto L_8089D9C;
    case 0x8089D9Eu: goto L_8089D9E;
    case 0x8089DA0u: goto L_8089DA0;
    case 0x8089DA2u: goto L_8089DA2;
    case 0x8089DA4u: goto L_8089DA4;
    case 0x8089DA6u: goto L_8089DA6;
    case 0x8089DA8u: goto L_8089DA8;
    case 0x8089DAAu: goto L_8089DAA;
    case 0x8089DACu: goto L_8089DAC;
    case 0x8089DAEu: goto L_8089DAE;
    case 0x8089DB0u: goto L_8089DB0;
    case 0x8089DB2u: goto L_8089DB2;
    case 0x8089DB4u: goto L_8089DB4;
    case 0x8089DB6u: goto L_8089DB6;
    case 0x8089DB8u: goto L_8089DB8;
    case 0x8089DBAu: goto L_8089DBA;
    case 0x8089DBCu: goto L_8089DBC;
    case 0x8089DBEu: goto L_8089DBE;
    case 0x8089DC0u: goto L_8089DC0;
    case 0x8089DC2u: goto L_8089DC2;
    case 0x8089DC4u: goto L_8089DC4;
    default: goto bad;
    }
L_8089D7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8089D7E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8089D80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8089D82: cyc -= 2; w8(r0 + 12, r1);
L_8089D84: cyc -= 2; r2 = rd8(r0 + 24);
L_8089D86: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8089D88: cyc -= 2; r1 &= r2; NZ(r1);
L_8089D8A: cyc -= 2; r1 |= r3; NZ(r1);
L_8089D8C: cyc -= 2; w8(r0 + 24, r1);
L_8089D8E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8089D90: cyc -= 2; w16(r0 + 36, r1);
L_8089D92: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8089D94: cyc -= 2; w8(r0 + 21, r1);
L_8089D96: cyc -= 2; r3 = rd8(r0 + 25);
L_8089D98: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8089D9A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8089D9C: cyc -= 2; r1 &= r3; NZ(r1);
L_8089D9E: cyc -= 2; r4 = 0x40u; NZ(r4);
L_8089DA0: cyc -= 2; r1 |= r4; NZ(r1);
L_8089DA2: cyc -= 2; w8(r0 + 25, r1);
L_8089DA4: cyc -= 2; r1 = 0x29u; NZ(r1);
L_8089DA6: cyc -= 2; ADDS(r1, r1, r0);
L_8089DA8: cyc -= 2; r12 = r1;
L_8089DAA: cyc -= 2; r3 = rd8(r1 + 0);
L_8089DAC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8089DAE: cyc -= 2; SUBS(r1, 0u, r1);
L_8089DB0: cyc -= 2; r1 &= r3; NZ(r1);
L_8089DB2: cyc -= 2; r3 = r12;
L_8089DB4: cyc -= 2; w8(r3 + 0, r1);
L_8089DB6: cyc -= 2; r1 = rd8(r0 + 27);
L_8089DB8: cyc -= 2; r2 &= r1; NZ(r2);
L_8089DBA: cyc -= 2; r2 |= r4; NZ(r2);
L_8089DBC: cyc -= 2; w8(r0 + 27, r2);
L_8089DBE: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8089DC0: cyc -= 2; r14 = 0x8003DC4u;
L_8089DC2: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x8089DC5u; pc = t & ~1u; goto out; }
L_8089DC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089DC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7413(void)
{
    REGS();
    switch (pc) {
    case 0x8089DC8u: goto L_8089DC8;
    case 0x8089DCAu: goto L_8089DCA;
    case 0x8089DCCu: goto L_8089DCC;
    case 0x8089DCEu: goto L_8089DCE;
    case 0x8089DD0u: goto L_8089DD0;
    case 0x8089DD2u: goto L_8089DD2;
    case 0x8089DD4u: goto L_8089DD4;
    case 0x8089DD6u: goto L_8089DD6;
    case 0x8089DD8u: goto L_8089DD8;
    case 0x8089DDAu: goto L_8089DDA;
    case 0x8089DDCu: goto L_8089DDC;
    case 0x8089DDEu: goto L_8089DDE;
    case 0x8089DE0u: goto L_8089DE0;
    case 0x8089DE2u: goto L_8089DE2;
    case 0x8089DE4u: goto L_8089DE4;
    case 0x8089DE6u: goto L_8089DE6;
    case 0x8089DE8u: goto L_8089DE8;
    case 0x8089DEAu: goto L_8089DEA;
    case 0x8089DECu: goto L_8089DEC;
    case 0x8089DEEu: goto L_8089DEE;
    case 0x8089DF0u: goto L_8089DF0;
    case 0x8089DF2u: goto L_8089DF2;
    case 0x8089DF4u: goto L_8089DF4;
    case 0x8089DF6u: goto L_8089DF6;
    case 0x8089DF8u: goto L_8089DF8;
    case 0x8089DFAu: goto L_8089DFA;
    case 0x8089DFCu: goto L_8089DFC;
    default: goto bad;
    }
L_8089DC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8089DCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089DCC: cyc -= 2; r14 = 0x8003DD0u;
L_8089DCE: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8089DD1u; pc = t & ~1u; goto out; }
L_8089DD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089DD2: cyc -= 2; r14 = 0x806EDD6u;
L_8089DD4: cyc -= 2; { u32 t = r14 + 774; r14 = 0x8089DD7u; pc = t & ~1u; goto out; }
L_8089DD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089DD8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8089DDA: cyc -= 2; r1 = rd8(r0 + 0);
L_8089DDC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089DDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8089DE0: cyc -= 2; CMP(r0, 0x0u);
L_8089DE2: cyc -= 2; if (fz) goto L_8089DEA;
L_8089DE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089DE6: cyc -= 2; r14 = 0x805DDEAu;
L_8089DE8: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8089DEBu; pc = t & ~1u; goto out; }
L_8089DEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089DEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089DEE: cyc -= 2; r2 = 0x81207C0u;
L_8089DF0: cyc -= 2; r1 = rd8(r0 + 12);
L_8089DF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8089DF4: cyc -= 2; ADDS(r1, r1, r2);
L_8089DF6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8089DF8: cyc -= 2; r14 = 0x8000DFCu;
L_8089DFA: cyc -= 2; { u32 t = r14 + 320; r14 = 0x8089DFDu; pc = t & ~1u; goto out; }
L_8089DFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7414(void)
{
    REGS();
    switch (pc) {
    case 0x8089E04u: goto L_8089E04;
    case 0x8089E06u: goto L_8089E06;
    case 0x8089E08u: goto L_8089E08;
    case 0x8089E0Au: goto L_8089E0A;
    case 0x8089E0Cu: goto L_8089E0C;
    case 0x8089E0Eu: goto L_8089E0E;
    case 0x8089E10u: goto L_8089E10;
    case 0x8089E12u: goto L_8089E12;
    case 0x8089E14u: goto L_8089E14;
    case 0x8089E16u: goto L_8089E16;
    case 0x8089E18u: goto L_8089E18;
    case 0x8089E1Au: goto L_8089E1A;
    case 0x8089E1Cu: goto L_8089E1C;
    case 0x8089E1Eu: goto L_8089E1E;
    case 0x8089E20u: goto L_8089E20;
    case 0x8089E22u: goto L_8089E22;
    case 0x8089E24u: goto L_8089E24;
    case 0x8089E26u: goto L_8089E26;
    case 0x8089E28u: goto L_8089E28;
    case 0x8089E2Au: goto L_8089E2A;
    case 0x8089E2Cu: goto L_8089E2C;
    case 0x8089E2Eu: goto L_8089E2E;
    case 0x8089E30u: goto L_8089E30;
    case 0x8089E32u: goto L_8089E32;
    case 0x8089E34u: goto L_8089E34;
    case 0x8089E36u: goto L_8089E36;
    case 0x8089E38u: goto L_8089E38;
    case 0x8089E3Au: goto L_8089E3A;
    case 0x8089E3Cu: goto L_8089E3C;
    case 0x8089E3Eu: goto L_8089E3E;
    case 0x8089E40u: goto L_8089E40;
    case 0x8089E42u: goto L_8089E42;
    case 0x8089E44u: goto L_8089E44;
    case 0x8089E46u: goto L_8089E46;
    default: goto bad;
    }
L_8089E04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089E06: cyc -= 2; r2 = rd8(r0 + 24);
L_8089E08: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8089E0A: cyc -= 2; SUBS(r1, 0u, r1);
L_8089E0C: cyc -= 2; r1 &= r2; NZ(r1);
L_8089E0E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8089E10: cyc -= 2; r1 |= r2; NZ(r1);
L_8089E12: cyc -= 2; w8(r0 + 24, r1);
L_8089E14: cyc -= 2; r1 = rd8(r0 + 12);
L_8089E16: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8089E18: cyc -= 2; w8(r0 + 12, r1);
L_8089E1A: cyc -= 2; r2 = rd8(r0 + 25);
L_8089E1C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8089E1E: cyc -= 2; r1 &= r2; NZ(r1);
L_8089E20: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8089E22: cyc -= 2; r1 |= r2; NZ(r1);
L_8089E24: cyc -= 2; w8(r0 + 25, r1);
L_8089E26: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8089E28: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8089E2A: cyc -= 2; r2 = rd8(r3 + 0);
L_8089E2C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8089E2E: cyc -= 2; SUBS(r1, 0u, r1);
L_8089E30: cyc -= 2; r1 &= r2; NZ(r1);
L_8089E32: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8089E34: cyc -= 2; r1 |= r2; NZ(r1);
L_8089E36: cyc -= 2; r2 = 0x39u; NZ(r2);
L_8089E38: cyc -= 2; SUBS(r2, 0u, r2);
L_8089E3A: cyc -= 2; r1 &= r2; NZ(r1);
L_8089E3C: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8089E3E: cyc -= 2; r1 |= r2; NZ(r1);
L_8089E40: cyc -= 2; w8(r3 + 0, r1);
L_8089E42: cyc -= 2; r14 = 0x8089E46u;
L_8089E44: cyc -= 2; { u32 t = r14 + 246; r14 = 0x8089E47u; pc = t & ~1u; goto out; }
L_8089E46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089E48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7415(void)
{
    REGS();
    switch (pc) {
    case 0x8089E48u: goto L_8089E48;
    case 0x8089E4Au: goto L_8089E4A;
    case 0x8089E4Cu: goto L_8089E4C;
    case 0x8089E4Eu: goto L_8089E4E;
    case 0x8089E50u: goto L_8089E50;
    case 0x8089E52u: goto L_8089E52;
    case 0x8089E54u: goto L_8089E54;
    case 0x8089E56u: goto L_8089E56;
    case 0x8089E58u: goto L_8089E58;
    case 0x8089E5Au: goto L_8089E5A;
    case 0x8089E5Cu: goto L_8089E5C;
    case 0x8089E5Eu: goto L_8089E5E;
    case 0x8089E60u: goto L_8089E60;
    case 0x8089E62u: goto L_8089E62;
    case 0x8089E64u: goto L_8089E64;
    case 0x8089E66u: goto L_8089E66;
    case 0x8089E68u: goto L_8089E68;
    case 0x8089E6Au: goto L_8089E6A;
    case 0x8089E6Cu: goto L_8089E6C;
    case 0x8089E6Eu: goto L_8089E6E;
    case 0x8089E70u: goto L_8089E70;
    case 0x8089E72u: goto L_8089E72;
    case 0x8089E74u: goto L_8089E74;
    case 0x8089E76u: goto L_8089E76;
    case 0x8089E78u: goto L_8089E78;
    case 0x8089E7Au: goto L_8089E7A;
    case 0x8089E7Cu: goto L_8089E7C;
    case 0x8089E7Eu: goto L_8089E7E;
    case 0x8089E80u: goto L_8089E80;
    case 0x8089E82u: goto L_8089E82;
    default: goto bad;
    }
L_8089E48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8089E4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089E4C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8089E4E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8089E50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8089E52: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8089E54: cyc -= 2; r1 = rd8(r1 + 0);
L_8089E56: cyc -= 2; r14 = 0x7FFFE5Au;
L_8089E58: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8089E5Bu; pc = t & ~1u; goto out; }
L_8089E5A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8089E5C: cyc -= 2; r0 = 0x401Fu;
L_8089E5E: cyc -= 2; CMP(r1, r0);
L_8089E60: cyc -= 2; if (fc && !fz) { pc = 0x8089EC4u; goto out; }
L_8089E62: cyc -= 2; SUBS(r0, r0, 0x3u);
L_8089E64: cyc -= 2; CMP(r1, r0);
L_8089E66: cyc -= 2; if (!fc) { pc = 0x8089EC4u; goto out; }
L_8089E68: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8089E6A: cyc -= 2; SUBS(r0, r0, 0x1Cu);
L_8089E6C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8089E6E: cyc -= 2; w8(r4 + 20, r1);
L_8089E70: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8089E72: cyc -= 2; w8(r4 + 21, r1);
L_8089E74: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_8089E76: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8089E78: cyc -= 2; CMP(r0, 0x2u);
L_8089E7A: cyc -= 2; if (!fz) { pc = 0x8089E88u; goto out; }
L_8089E7C: cyc -= 2; r0 = rd8(r4 + 24);
L_8089E7E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8089E80: cyc -= 2; r0 |= r1; NZ(r0);
L_8089E82: cyc -= 2; { pc = 0x8089E90u; goto out; }
    pc = 0x8089E84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7416(void)
{
    REGS();
    switch (pc) {
    case 0x8089E88u: goto L_8089E88;
    case 0x8089E8Au: goto L_8089E8A;
    case 0x8089E8Cu: goto L_8089E8C;
    case 0x8089E8Eu: goto L_8089E8E;
    case 0x8089E90u: goto L_8089E90;
    case 0x8089E92u: goto L_8089E92;
    case 0x8089E94u: goto L_8089E94;
    case 0x8089E96u: goto L_8089E96;
    case 0x8089E98u: goto L_8089E98;
    case 0x8089E9Au: goto L_8089E9A;
    case 0x8089E9Cu: goto L_8089E9C;
    case 0x8089E9Eu: goto L_8089E9E;
    case 0x8089EA0u: goto L_8089EA0;
    case 0x8089EA2u: goto L_8089EA2;
    case 0x8089EA4u: goto L_8089EA4;
    case 0x8089EA6u: goto L_8089EA6;
    case 0x8089EA8u: goto L_8089EA8;
    case 0x8089EAAu: goto L_8089EAA;
    case 0x8089EACu: goto L_8089EAC;
    case 0x8089EAEu: goto L_8089EAE;
    case 0x8089EB0u: goto L_8089EB0;
    case 0x8089EB2u: goto L_8089EB2;
    case 0x8089EB4u: goto L_8089EB4;
    case 0x8089EB6u: goto L_8089EB6;
    case 0x8089EB8u: goto L_8089EB8;
    case 0x8089EBAu: goto L_8089EBA;
    case 0x8089EBCu: goto L_8089EBC;
    case 0x8089EBEu: goto L_8089EBE;
    default: goto bad;
    }
L_8089E88: cyc -= 2; r1 = rd8(r4 + 24);
L_8089E8A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8089E8C: cyc -= 2; SUBS(r0, 0u, r0);
L_8089E8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8089E90: cyc -= 2; w8(r4 + 24, r0);
L_8089E92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089E94: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8089E96: cyc -= 2; r0 = ldr16(r0 + 0);
L_8089E98: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8089E9A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8089E9C: cyc -= 2; r1 = ldr16(r1 + 0);
L_8089E9E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8089EA0: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8089EA2: cyc -= 2; r2 = rd8(r2 + 0);
L_8089EA4: cyc -= 2; r14 = 0x7FFFEA8u;
L_8089EA6: cyc -= 2; { u32 t = r14 + 766; r14 = 0x8089EA9u; pc = t & ~1u; goto out; }
L_8089EA8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8089EAA: cyc -= 2; w8(r4 + 12, r0);
L_8089EAC: cyc -= 2; r1 = rd8(r4 + 20);
L_8089EAE: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8089EB0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8089EB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089EB4: cyc -= 2; r14 = 0x8003EB8u;
L_8089EB6: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x8089EB9u; pc = t & ~1u; goto out; }
L_8089EB8: cyc -= 2; r0 = 0x10Fu;
L_8089EBA: cyc -= 2; r14 = 0x8003EBEu;
L_8089EBC: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x8089EBFu; pc = t & ~1u; goto out; }
L_8089EBE: cyc -= 2; { pc = 0x8089ED6u; goto out; }
    pc = 0x8089EC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7417(void)
{
    REGS();
    switch (pc) {
    case 0x8089EC4u: goto L_8089EC4;
    case 0x8089EC6u: goto L_8089EC6;
    case 0x8089EC8u: goto L_8089EC8;
    case 0x8089ECAu: goto L_8089ECA;
    case 0x8089ECCu: goto L_8089ECC;
    case 0x8089ECEu: goto L_8089ECE;
    case 0x8089ED0u: goto L_8089ED0;
    case 0x8089ED2u: goto L_8089ED2;
    case 0x8089ED4u: goto L_8089ED4;
    case 0x8089ED6u: goto L_8089ED6;
    case 0x8089ED8u: goto L_8089ED8;
    case 0x8089EDAu: goto L_8089EDA;
    case 0x8089EDCu: goto L_8089EDC;
    case 0x8089EDEu: goto L_8089EDE;
    case 0x8089EE0u: goto L_8089EE0;
    case 0x8089EE2u: goto L_8089EE2;
    case 0x8089EE4u: goto L_8089EE4;
    case 0x8089EE6u: goto L_8089EE6;
    case 0x8089EE8u: goto L_8089EE8;
    case 0x8089EEAu: goto L_8089EEA;
    case 0x8089EECu: goto L_8089EEC;
    case 0x8089EEEu: goto L_8089EEE;
    case 0x8089EF0u: goto L_8089EF0;
    case 0x8089EF2u: goto L_8089EF2;
    case 0x8089EF4u: goto L_8089EF4;
    case 0x8089EF6u: goto L_8089EF6;
    case 0x8089EF8u: goto L_8089EF8;
    case 0x8089EFAu: goto L_8089EFA;
    case 0x8089EFCu: goto L_8089EFC;
    case 0x8089EFEu: goto L_8089EFE;
    case 0x8089F00u: goto L_8089F00;
    case 0x8089F02u: goto L_8089F02;
    case 0x8089F04u: goto L_8089F04;
    case 0x8089F06u: goto L_8089F06;
    case 0x8089F08u: goto L_8089F08;
    case 0x8089F0Au: goto L_8089F0A;
    case 0x8089F0Cu: goto L_8089F0C;
    case 0x8089F0Eu: goto L_8089F0E;
    default: goto bad;
    }
L_8089EC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089EC6: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8089EC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8089ECA: cyc -= 2; CMP(r0, 0x0u);
L_8089ECC: cyc -= 2; if (fz) goto L_8089ED6;
L_8089ECE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089ED0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089ED2: cyc -= 2; r14 = 0x8003ED6u;
L_8089ED4: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x8089ED7u; pc = t & ~1u; goto out; }
L_8089ED6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089ED8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8089EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089EDC: cyc -= 2; r14 = 0x8003EE0u;
L_8089EDE: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8089EE1u; pc = t & ~1u; goto out; }
L_8089EE0: cyc -= 2; r2 = 0x81207D0u;
L_8089EE2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8089EE4: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8089EE6: cyc -= 2; r1 = rd8(r5 + 0);
L_8089EE8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8089EEA: cyc -= 2; r0 &= r1; NZ(r0);
L_8089EEC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8089EEE: cyc -= 2; ADDS(r0, r0, r2);
L_8089EF0: cyc -= 2; r0 = ldr16(r0 + 0);
L_8089EF2: cyc -= 2; w16(r4 + 36, r0);
L_8089EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089EF6: cyc -= 2; r14 = 0x806EEFAu;
L_8089EF8: cyc -= 2; { u32 t = r14 + 482; r14 = 0x8089EFBu; pc = t & ~1u; goto out; }
L_8089EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089EFC: cyc -= 2; r14 = 0x8003F00u;
L_8089EFE: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8089F01u; pc = t & ~1u; goto out; }
L_8089F00: cyc -= 2; r1 = rd8(r5 + 0);
L_8089F02: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089F04: cyc -= 2; r0 &= r1; NZ(r0);
L_8089F06: cyc -= 2; CMP(r0, 0x0u);
L_8089F08: cyc -= 2; if (fz) goto L_8089F0E;
L_8089F0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089F0C: cyc -= 2; w8(r4 + 12, r0);
L_8089F0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089F10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7418(void)
{
    REGS();
    switch (pc) {
    case 0x8089F14u: goto L_8089F14;
    case 0x8089F16u: goto L_8089F16;
    case 0x8089F18u: goto L_8089F18;
    case 0x8089F1Au: goto L_8089F1A;
    case 0x8089F1Cu: goto L_8089F1C;
    case 0x8089F1Eu: goto L_8089F1E;
    case 0x8089F20u: goto L_8089F20;
    case 0x8089F22u: goto L_8089F22;
    case 0x8089F24u: goto L_8089F24;
    case 0x8089F26u: goto L_8089F26;
    case 0x8089F28u: goto L_8089F28;
    case 0x8089F2Au: goto L_8089F2A;
    case 0x8089F2Cu: goto L_8089F2C;
    case 0x8089F2Eu: goto L_8089F2E;
    case 0x8089F30u: goto L_8089F30;
    case 0x8089F32u: goto L_8089F32;
    case 0x8089F34u: goto L_8089F34;
    case 0x8089F36u: goto L_8089F36;
    case 0x8089F38u: goto L_8089F38;
    default: goto bad;
    }
L_8089F14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089F16: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8089F18: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8089F1A: cyc -= 2; r1 = rd8(r0 + 0);
L_8089F1C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8089F1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8089F20: cyc -= 2; CMP(r0, 0x0u);
L_8089F22: cyc -= 2; if (!fz) goto L_8089F2C;
L_8089F24: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8089F26: cyc -= 2; r14 = 0x8003F2Au;
L_8089F28: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8089F2Bu; pc = t & ~1u; goto out; }
L_8089F2A: cyc -= 2; goto L_8089F38;
L_8089F2C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8089F2E: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8089F30: cyc -= 2; r1 = rd8(r0 + 0);
L_8089F32: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8089F34: cyc -= 2; r1 |= r2; NZ(r1);
L_8089F36: cyc -= 2; w8(r0 + 0, r1);
L_8089F38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089F3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7419(void)
{
    REGS();
    switch (pc) {
    case 0x8089F3Cu: goto L_8089F3C;
    case 0x8089F3Eu: goto L_8089F3E;
    case 0x8089F40u: goto L_8089F40;
    case 0x8089F42u: goto L_8089F42;
    case 0x8089F44u: goto L_8089F44;
    case 0x8089F46u: goto L_8089F46;
    case 0x8089F48u: goto L_8089F48;
    case 0x8089F4Au: goto L_8089F4A;
    case 0x8089F4Cu: goto L_8089F4C;
    case 0x8089F4Eu: goto L_8089F4E;
    case 0x8089F50u: goto L_8089F50;
    case 0x8089F52u: goto L_8089F52;
    case 0x8089F54u: goto L_8089F54;
    case 0x8089F56u: goto L_8089F56;
    case 0x8089F58u: goto L_8089F58;
    case 0x8089F5Au: goto L_8089F5A;
    case 0x8089F5Cu: goto L_8089F5C;
    case 0x8089F5Eu: goto L_8089F5E;
    case 0x8089F60u: goto L_8089F60;
    case 0x8089F62u: goto L_8089F62;
    case 0x8089F64u: goto L_8089F64;
    case 0x8089F66u: goto L_8089F66;
    case 0x8089F68u: goto L_8089F68;
    case 0x8089F6Au: goto L_8089F6A;
    case 0x8089F6Cu: goto L_8089F6C;
    case 0x8089F6Eu: goto L_8089F6E;
    case 0x8089F70u: goto L_8089F70;
    case 0x8089F72u: goto L_8089F72;
    case 0x8089F74u: goto L_8089F74;
    case 0x8089F76u: goto L_8089F76;
    case 0x8089F78u: goto L_8089F78;
    case 0x8089F7Au: goto L_8089F7A;
    case 0x8089F7Cu: goto L_8089F7C;
    case 0x8089F7Eu: goto L_8089F7E;
    case 0x8089F80u: goto L_8089F80;
    case 0x8089F82u: goto L_8089F82;
    case 0x8089F84u: goto L_8089F84;
    case 0x8089F86u: goto L_8089F86;
    case 0x8089F88u: goto L_8089F88;
    case 0x8089F8Au: goto L_8089F8A;
    case 0x8089F8Cu: goto L_8089F8C;
    case 0x8089F8Eu: goto L_8089F8E;
    case 0x8089F90u: goto L_8089F90;
    case 0x8089F92u: goto L_8089F92;
    case 0x8089F94u: goto L_8089F94;
    case 0x8089F96u: goto L_8089F96;
    case 0x8089F98u: goto L_8089F98;
    case 0x8089F9Au: goto L_8089F9A;
    case 0x8089F9Cu: goto L_8089F9C;
    case 0x8089F9Eu: goto L_8089F9E;
    case 0x8089FA0u: goto L_8089FA0;
    case 0x8089FA2u: goto L_8089FA2;
    case 0x8089FA4u: goto L_8089FA4;
    case 0x8089FA6u: goto L_8089FA6;
    case 0x8089FA8u: goto L_8089FA8;
    case 0x8089FAAu: goto L_8089FAA;
    case 0x8089FACu: goto L_8089FAC;
    case 0x8089FAEu: goto L_8089FAE;
    case 0x8089FB0u: goto L_8089FB0;
    case 0x8089FB2u: goto L_8089FB2;
    case 0x8089FB4u: goto L_8089FB4;
    case 0x8089FB6u: goto L_8089FB6;
    case 0x8089FB8u: goto L_8089FB8;
    case 0x8089FBAu: goto L_8089FBA;
    case 0x8089FBCu: goto L_8089FBC;
    case 0x8089FBEu: goto L_8089FBE;
    case 0x8089FC0u: goto L_8089FC0;
    case 0x8089FC2u: goto L_8089FC2;
    case 0x8089FC4u: goto L_8089FC4;
    case 0x8089FC6u: goto L_8089FC6;
    default: goto bad;
    }
L_8089F3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8089F3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8089F40: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8089F42: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8089F44: cyc -= 2; r2 = 0x3000BF0u;
L_8089F46: cyc -= 2; r0 = ldr16(r2 + 6);
L_8089F48: cyc -= 2; SUBS(r1, r1, r0);
L_8089F4A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8089F4C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8089F4E: cyc -= 2; r1 &= r3; NZ(r1);
L_8089F50: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8089F52: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8089F54: cyc -= 2; r2 = ldr16(r2 + 8);
L_8089F56: cyc -= 2; SUBS(r0, r0, r2);
L_8089F58: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8089F5A: cyc -= 2; r0 &= r3; NZ(r0);
L_8089F5C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8089F5E: cyc -= 2; r1 |= r0; NZ(r1);
L_8089F60: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8089F62: cyc -= 2; ADDS(r5, r5, 0x74u);
L_8089F64: cyc -= 2; w16(r5 + 0, r1);
L_8089F66: cyc -= 2; r0 = ldr16(r5 + 0);
L_8089F68: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8089F6A: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8089F6C: cyc -= 2; r1 = rd8(r6 + 0);
L_8089F6E: cyc -= 2; r14 = 0x7FFFF72u;
L_8089F70: cyc -= 2; { u32 t = r14 + 688; r14 = 0x8089F73u; pc = t & ~1u; goto out; }
L_8089F72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8089F74: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8089F76: cyc -= 2; w16(r1 + 0, r0);
L_8089F78: cyc -= 2; r0 = ldr16(r5 + 0);
L_8089F7A: cyc -= 2; r1 = rd8(r6 + 0);
L_8089F7C: cyc -= 2; r14 = 0x7FFFF80u;
L_8089F7E: cyc -= 2; { u32 t = r14 + 936; r14 = 0x8089F81u; pc = t & ~1u; goto out; }
L_8089F80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8089F82: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8089F84: cyc -= 2; w8(r1 + 0, r0);
L_8089F86: cyc -= 2; r0 = ldr16(r5 + 0);
L_8089F88: cyc -= 2; r1 = rd8(r6 + 0);
L_8089F8A: cyc -= 2; r14 = 0x7FFFF8Eu;
L_8089F8C: cyc -= 2; { u32 t = r14 + 898; r14 = 0x8089F8Fu; pc = t & ~1u; goto out; }
L_8089F8E: cyc -= 2; CMP(r0, 0x19u);
L_8089F90: cyc -= 2; if (fz) goto L_8089F96;
L_8089F92: cyc -= 2; CMP(r0, 0xF0u);
L_8089F94: cyc -= 2; if (!fz) { pc = 0x8089FDAu; goto out; }
L_8089F96: cyc -= 2; r0 = 0x4015u;
L_8089F98: cyc -= 2; r1 = ldr16(r5 + 0);
L_8089F9A: cyc -= 2; r2 = rd8(r6 + 0);
L_8089F9C: cyc -= 2; r14 = 0x7FFFFA0u;
L_8089F9E: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8089FA1u; pc = t & ~1u; goto out; }
L_8089FA0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8089FA2: cyc -= 2; w8(r4 + 12, r0);
L_8089FA4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8089FA6: cyc -= 2; ADDS(r5, r5, 0x86u);
L_8089FA8: cyc -= 2; r0 = ldr16(r5 + 0);
L_8089FAA: cyc -= 2; r14 = 0x807BFAEu;
L_8089FAC: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8089FAFu; pc = t & ~1u; goto out; }
L_8089FAE: cyc -= 2; CMP(r0, 0x0u);
L_8089FB0: cyc -= 2; if (!fz) { pc = 0x8089FD0u; goto out; }
L_8089FB2: cyc -= 2; r0 = ldr16(r5 + 0);
L_8089FB4: cyc -= 2; r14 = 0x807BFB8u;
L_8089FB6: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8089FB9u; pc = t & ~1u; goto out; }
L_8089FB8: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_8089FBA: cyc -= 2; r14 = 0x80A1FBEu;
L_8089FBC: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8089FBFu; pc = t & ~1u; goto out; }
L_8089FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089FC0: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8089FC2: cyc -= 2; r14 = 0x8003FC6u;
L_8089FC4: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8089FC7u; pc = t & ~1u; goto out; }
L_8089FC6: cyc -= 2; { pc = 0x8089FE4u; goto out; }
    pc = 0x8089FC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7420(void)
{
    REGS();
    switch (pc) {
    case 0x8089FD0u: goto L_8089FD0;
    case 0x8089FD2u: goto L_8089FD2;
    case 0x8089FD4u: goto L_8089FD4;
    case 0x8089FD6u: goto L_8089FD6;
    case 0x8089FD8u: goto L_8089FD8;
    case 0x8089FDAu: goto L_8089FDA;
    case 0x8089FDCu: goto L_8089FDC;
    case 0x8089FDEu: goto L_8089FDE;
    case 0x8089FE0u: goto L_8089FE0;
    case 0x8089FE2u: goto L_8089FE2;
    case 0x8089FE4u: goto L_8089FE4;
    default: goto bad;
    }
L_8089FD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089FD2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8089FD4: cyc -= 2; r14 = 0x8003FD8u;
L_8089FD6: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8089FD9u; pc = t & ~1u; goto out; }
L_8089FD8: cyc -= 2; goto L_8089FE4;
L_8089FDA: cyc -= 2; r0 = 0x401Bu;
L_8089FDC: cyc -= 2; r1 = ldr16(r5 + 0);
L_8089FDE: cyc -= 2; r2 = rd8(r6 + 0);
L_8089FE0: cyc -= 2; r14 = 0x7FFFFE4u;
L_8089FE2: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8089FE5u; pc = t & ~1u; goto out; }
L_8089FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7421(void)
{
    REGS();
    switch (pc) {
    case 0x8089FECu: goto L_8089FEC;
    case 0x8089FEEu: goto L_8089FEE;
    case 0x8089FF0u: goto L_8089FF0;
    case 0x8089FF2u: goto L_8089FF2;
    case 0x8089FF4u: goto L_8089FF4;
    case 0x8089FF6u: goto L_8089FF6;
    case 0x8089FF8u: goto L_8089FF8;
    case 0x8089FFAu: goto L_8089FFA;
    case 0x8089FFCu: goto L_8089FFC;
    case 0x8089FFEu: goto L_8089FFE;
    case 0x808A000u: goto L_808A000;
    case 0x808A002u: goto L_808A002;
    case 0x808A004u: goto L_808A004;
    case 0x808A006u: goto L_808A006;
    case 0x808A008u: goto L_808A008;
    case 0x808A00Au: goto L_808A00A;
    case 0x808A00Cu: goto L_808A00C;
    case 0x808A00Eu: goto L_808A00E;
    default: goto bad;
    }
L_8089FEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8089FEE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8089FF0: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8089FF2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8089FF4: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8089FF6: cyc -= 2; CMP(r1, 0x0u);
L_8089FF8: cyc -= 2; if (!fz) goto L_8089FFE;
L_8089FFA: cyc -= 2; ADDS(r0, r0, 0x33u);
L_8089FFC: cyc -= 2; w16(r0 + 0, r1);
L_8089FFE: cyc -= 2; r0 = 0x81208C0u;
L_808A000: cyc -= 2; r1 = rd8(r2 + 12);
L_808A002: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A004: cyc -= 2; ADDS(r1, r1, r0);
L_808A006: cyc -= 2; r1 = ldr32(r1 + 0);
L_808A008: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808A00A: cyc -= 2; r14 = 0x800000Eu;
L_808A00C: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x808A00Fu; pc = t & ~1u; goto out; }
L_808A00E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7422(void)
{
    REGS();
    switch (pc) {
    case 0x808A014u: goto L_808A014;
    case 0x808A016u: goto L_808A016;
    case 0x808A018u: goto L_808A018;
    case 0x808A01Au: goto L_808A01A;
    case 0x808A01Cu: goto L_808A01C;
    case 0x808A01Eu: goto L_808A01E;
    case 0x808A020u: goto L_808A020;
    case 0x808A022u: goto L_808A022;
    case 0x808A024u: goto L_808A024;
    case 0x808A026u: goto L_808A026;
    case 0x808A028u: goto L_808A028;
    case 0x808A02Au: goto L_808A02A;
    case 0x808A02Cu: goto L_808A02C;
    case 0x808A02Eu: goto L_808A02E;
    case 0x808A030u: goto L_808A030;
    case 0x808A032u: goto L_808A032;
    case 0x808A034u: goto L_808A034;
    case 0x808A036u: goto L_808A036;
    case 0x808A038u: goto L_808A038;
    case 0x808A03Au: goto L_808A03A;
    case 0x808A03Cu: goto L_808A03C;
    case 0x808A03Eu: goto L_808A03E;
    case 0x808A040u: goto L_808A040;
    case 0x808A042u: goto L_808A042;
    case 0x808A044u: goto L_808A044;
    case 0x808A046u: goto L_808A046;
    case 0x808A048u: goto L_808A048;
    case 0x808A04Au: goto L_808A04A;
    case 0x808A04Cu: goto L_808A04C;
    case 0x808A04Eu: goto L_808A04E;
    case 0x808A050u: goto L_808A050;
    case 0x808A052u: goto L_808A052;
    default: goto bad;
    }
L_808A014: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808A016: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A018: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808A01A: cyc -= 2; w8(r4 + 12, r5);
L_808A01C: cyc -= 2; r1 = rd8(r4 + 16);
L_808A01E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A020: cyc -= 2; r0 |= r1; NZ(r0);
L_808A022: cyc -= 2; w8(r4 + 16, r0);
L_808A024: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808A026: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_808A028: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808A02A: cyc -= 2; w8(r1 + 0, r0);
L_808A02C: cyc -= 2; ADDS(r1, r1, 0x3u);
L_808A02E: cyc -= 2; r0 = 0x8Fu; NZ(r0);
L_808A030: cyc -= 2; w8(r1 + 0, r0);
L_808A032: cyc -= 2; SUBS(r1, r1, 0x4u);
L_808A034: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808A036: cyc -= 2; w8(r1 + 0, r0);
L_808A038: cyc -= 2; r0 = 0x81208C8u;
L_808A03A: cyc -= 2; w32(r4 + 72, r0);
L_808A03C: cyc -= 2; r0 = rd8(r4 + 10);
L_808A03E: cyc -= 2; CMP(r0, 0x0u);
L_808A040: cyc -= 2; if (!fz) { pc = 0x808A05Cu; goto out; }
L_808A042: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A044: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808A046: cyc -= 2; r0 = ldr16(r0 + 0);
L_808A048: cyc -= 2; r14 = 0x807C04Cu;
L_808A04A: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x808A04Du; pc = t & ~1u; goto out; }
L_808A04C: cyc -= 2; CMP(r0, 0x0u);
L_808A04E: cyc -= 2; if (fz) { pc = 0x808A058u; goto out; }
L_808A050: cyc -= 2; w8(r4 + 10, r5);
L_808A052: cyc -= 2; { pc = 0x808A066u; goto out; }
    pc = 0x808A054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7423(void)
{
    REGS();
    switch (pc) {
    case 0x808A058u: goto L_808A058;
    case 0x808A05Au: goto L_808A05A;
    case 0x808A05Cu: goto L_808A05C;
    case 0x808A05Eu: goto L_808A05E;
    case 0x808A060u: goto L_808A060;
    case 0x808A062u: goto L_808A062;
    case 0x808A064u: goto L_808A064;
    case 0x808A066u: goto L_808A066;
    case 0x808A068u: goto L_808A068;
    case 0x808A06Au: goto L_808A06A;
    case 0x808A06Cu: goto L_808A06C;
    default: goto bad;
    }
L_808A058: cyc -= 2; w8(r4 + 10, r0);
L_808A05A: cyc -= 2; goto L_808A066;
L_808A05C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A05E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808A060: cyc -= 2; r0 = ldr16(r0 + 0);
L_808A062: cyc -= 2; r14 = 0x807C066u;
L_808A064: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x808A067u; pc = t & ~1u; goto out; }
L_808A066: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A068: cyc -= 2; r14 = 0x808A06Cu;
L_808A06A: cyc -= 2; { u32 t = r14 + 100; r14 = 0x808A06Du; pc = t & ~1u; goto out; }
L_808A06C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7424(void)
{
    REGS();
    switch (pc) {
    case 0x808A070u: goto L_808A070;
    case 0x808A072u: goto L_808A072;
    case 0x808A074u: goto L_808A074;
    case 0x808A076u: goto L_808A076;
    case 0x808A078u: goto L_808A078;
    case 0x808A07Au: goto L_808A07A;
    case 0x808A07Cu: goto L_808A07C;
    case 0x808A07Eu: goto L_808A07E;
    case 0x808A080u: goto L_808A080;
    case 0x808A082u: goto L_808A082;
    case 0x808A084u: goto L_808A084;
    case 0x808A086u: goto L_808A086;
    case 0x808A088u: goto L_808A088;
    case 0x808A08Au: goto L_808A08A;
    case 0x808A08Cu: goto L_808A08C;
    case 0x808A08Eu: goto L_808A08E;
    case 0x808A090u: goto L_808A090;
    case 0x808A092u: goto L_808A092;
    case 0x808A094u: goto L_808A094;
    case 0x808A096u: goto L_808A096;
    case 0x808A098u: goto L_808A098;
    case 0x808A09Au: goto L_808A09A;
    case 0x808A09Cu: goto L_808A09C;
    case 0x808A09Eu: goto L_808A09E;
    case 0x808A0A0u: goto L_808A0A0;
    case 0x808A0A2u: goto L_808A0A2;
    case 0x808A0A4u: goto L_808A0A4;
    case 0x808A0A6u: goto L_808A0A6;
    case 0x808A0A8u: goto L_808A0A8;
    case 0x808A0AAu: goto L_808A0AA;
    case 0x808A0ACu: goto L_808A0AC;
    case 0x808A0AEu: goto L_808A0AE;
    case 0x808A0B0u: goto L_808A0B0;
    case 0x808A0B2u: goto L_808A0B2;
    case 0x808A0B4u: goto L_808A0B4;
    case 0x808A0B6u: goto L_808A0B6;
    case 0x808A0B8u: goto L_808A0B8;
    case 0x808A0BAu: goto L_808A0BA;
    case 0x808A0BCu: goto L_808A0BC;
    case 0x808A0BEu: goto L_808A0BE;
    case 0x808A0C0u: goto L_808A0C0;
    case 0x808A0C2u: goto L_808A0C2;
    case 0x808A0C4u: goto L_808A0C4;
    case 0x808A0C6u: goto L_808A0C6;
    case 0x808A0C8u: goto L_808A0C8;
    default: goto bad;
    }
L_808A070: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808A072: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808A074: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808A076: cyc -= 2; r1 = rd8(r0 + 0);
L_808A078: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A07A: cyc -= 2; r0 &= r1; NZ(r0);
L_808A07C: cyc -= 2; CMP(r0, 0x0u);
L_808A07E: cyc -= 2; if (fz) goto L_808A0C8;
L_808A080: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A082: cyc -= 2; ADDS(r1, r1, 0x70u);
L_808A084: cyc -= 2; r0 = ldr16(r1 + 0);
L_808A086: cyc -= 2; CMP(r0, 0x0u);
L_808A088: cyc -= 2; if (!fz) goto L_808A0C8;
L_808A08A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808A08C: cyc -= 2; w16(r1 + 0, r0);
L_808A08E: cyc -= 2; r0 = rd8(r5 + 10);
L_808A090: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A092: cyc -= 2; r0 ^= r1; NZ(r0);
L_808A094: cyc -= 2; w8(r5 + 10, r0);
L_808A096: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A098: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_808A09A: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_808A09C: cyc -= 2; w8(r1 + 0, r0);
L_808A09E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A0A0: cyc -= 2; r14 = 0x808A0A4u;
L_808A0A2: cyc -= 2; { u32 t = r14 + 44; r14 = 0x808A0A5u; pc = t & ~1u; goto out; }
L_808A0A4: cyc -= 2; ADDS(r4, r5, 0x0u);
L_808A0A6: cyc -= 2; ADDS(r4, r4, 0x86u);
L_808A0A8: cyc -= 2; r0 = ldr16(r4 + 0);
L_808A0AA: cyc -= 2; r14 = 0x807C0AEu;
L_808A0AC: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x808A0AFu; pc = t & ~1u; goto out; }
L_808A0AE: cyc -= 2; CMP(r0, 0x0u);
L_808A0B0: cyc -= 2; if (fz) goto L_808A0BA;
L_808A0B2: cyc -= 2; r0 = ldr16(r4 + 0);
L_808A0B4: cyc -= 2; r14 = 0x807C0B8u;
L_808A0B6: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x808A0B9u; pc = t & ~1u; goto out; }
L_808A0B8: cyc -= 2; goto L_808A0C0;
L_808A0BA: cyc -= 2; r0 = ldr16(r4 + 0);
L_808A0BC: cyc -= 2; r14 = 0x807C0C0u;
L_808A0BE: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x808A0C1u; pc = t & ~1u; goto out; }
L_808A0C0: cyc -= 2; r1 = 0x117u;
L_808A0C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A0C4: cyc -= 2; r14 = 0x80040C8u;
L_808A0C6: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x808A0C9u; pc = t & ~1u; goto out; }
L_808A0C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A0CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7425(void)
{
    REGS();
    switch (pc) {
    case 0x808A0D0u: goto L_808A0D0;
    case 0x808A0D2u: goto L_808A0D2;
    case 0x808A0D4u: goto L_808A0D4;
    case 0x808A0D6u: goto L_808A0D6;
    case 0x808A0D8u: goto L_808A0D8;
    case 0x808A0DAu: goto L_808A0DA;
    case 0x808A0DCu: goto L_808A0DC;
    case 0x808A0DEu: goto L_808A0DE;
    case 0x808A0E0u: goto L_808A0E0;
    case 0x808A0E2u: goto L_808A0E2;
    case 0x808A0E4u: goto L_808A0E4;
    case 0x808A0E6u: goto L_808A0E6;
    case 0x808A0E8u: goto L_808A0E8;
    case 0x808A0EAu: goto L_808A0EA;
    case 0x808A0ECu: goto L_808A0EC;
    case 0x808A0EEu: goto L_808A0EE;
    case 0x808A0F0u: goto L_808A0F0;
    case 0x808A0F2u: goto L_808A0F2;
    case 0x808A0F4u: goto L_808A0F4;
    case 0x808A0F6u: goto L_808A0F6;
    case 0x808A0F8u: goto L_808A0F8;
    case 0x808A0FAu: goto L_808A0FA;
    case 0x808A0FCu: goto L_808A0FC;
    case 0x808A0FEu: goto L_808A0FE;
    case 0x808A100u: goto L_808A100;
    case 0x808A102u: goto L_808A102;
    case 0x808A104u: goto L_808A104;
    case 0x808A106u: goto L_808A106;
    case 0x808A108u: goto L_808A108;
    default: goto bad;
    }
L_808A0D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808A0D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808A0D4: cyc -= 2; r0 = rd8(r5 + 10);
L_808A0D6: cyc -= 2; CMP(r0, 0x0u);
L_808A0D8: cyc -= 2; if (fz) { pc = 0x808A110u; goto out; }
L_808A0DA: cyc -= 2; r0 = 0xDEu; NZ(r0);
L_808A0DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A0DE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808A0E0: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808A0E2: cyc -= 2; r3 = 0x3000BF0u;
L_808A0E4: cyc -= 2; r2 = ldr16(r3 + 6);
L_808A0E6: cyc -= 2; SUBS(r1, r1, r2);
L_808A0E8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808A0EA: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808A0EC: cyc -= 2; r1 &= r4; NZ(r1);
L_808A0EE: cyc -= 2; r6 = 0x32u; NZ(r6);
L_808A0F0: cyc -= 2; r2 = ldrsh(r5 + r6);
L_808A0F2: cyc -= 2; r3 = ldr16(r3 + 8);
L_808A0F4: cyc -= 2; SUBS(r2, r2, r3);
L_808A0F6: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808A0F8: cyc -= 2; r2 &= r4; NZ(r2);
L_808A0FA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808A0FC: cyc -= 2; r1 |= r2; NZ(r1);
L_808A0FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A100: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808A102: cyc -= 2; r2 = rd8(r2 + 0);
L_808A104: cyc -= 2; r14 = 0x807B108u;
L_808A106: cyc -= 2; { u32 t = r14 + 244; r14 = 0x808A109u; pc = t & ~1u; goto out; }
L_808A108: cyc -= 2; { pc = 0x808A13Cu; goto out; }
    pc = 0x808A10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7426(void)
{
    REGS();
    switch (pc) {
    case 0x808A110u: goto L_808A110;
    case 0x808A112u: goto L_808A112;
    case 0x808A114u: goto L_808A114;
    case 0x808A116u: goto L_808A116;
    case 0x808A118u: goto L_808A118;
    case 0x808A11Au: goto L_808A11A;
    case 0x808A11Cu: goto L_808A11C;
    case 0x808A11Eu: goto L_808A11E;
    case 0x808A120u: goto L_808A120;
    case 0x808A122u: goto L_808A122;
    case 0x808A124u: goto L_808A124;
    case 0x808A126u: goto L_808A126;
    case 0x808A128u: goto L_808A128;
    case 0x808A12Au: goto L_808A12A;
    case 0x808A12Cu: goto L_808A12C;
    case 0x808A12Eu: goto L_808A12E;
    case 0x808A130u: goto L_808A130;
    case 0x808A132u: goto L_808A132;
    case 0x808A134u: goto L_808A134;
    case 0x808A136u: goto L_808A136;
    case 0x808A138u: goto L_808A138;
    case 0x808A13Au: goto L_808A13A;
    case 0x808A13Cu: goto L_808A13C;
    default: goto bad;
    }
L_808A110: cyc -= 2; r0 = 0x377u;
L_808A112: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808A114: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808A116: cyc -= 2; r3 = 0x3000BF0u;
L_808A118: cyc -= 2; r2 = ldr16(r3 + 6);
L_808A11A: cyc -= 2; SUBS(r1, r1, r2);
L_808A11C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808A11E: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808A120: cyc -= 2; r1 &= r4; NZ(r1);
L_808A122: cyc -= 2; r6 = 0x32u; NZ(r6);
L_808A124: cyc -= 2; r2 = ldrsh(r5 + r6);
L_808A126: cyc -= 2; r3 = ldr16(r3 + 8);
L_808A128: cyc -= 2; SUBS(r2, r2, r3);
L_808A12A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808A12C: cyc -= 2; r2 &= r4; NZ(r2);
L_808A12E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808A130: cyc -= 2; r1 |= r2; NZ(r1);
L_808A132: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A134: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808A136: cyc -= 2; r2 = rd8(r2 + 0);
L_808A138: cyc -= 2; r14 = 0x807B13Cu;
L_808A13A: cyc -= 2; { u32 t = r14 + 192; r14 = 0x808A13Du; pc = t & ~1u; goto out; }
L_808A13C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A13Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7427(void)
{
    REGS();
    switch (pc) {
    case 0x808A148u: goto L_808A148;
    case 0x808A14Au: goto L_808A14A;
    case 0x808A14Cu: goto L_808A14C;
    case 0x808A14Eu: goto L_808A14E;
    case 0x808A150u: goto L_808A150;
    case 0x808A152u: goto L_808A152;
    case 0x808A154u: goto L_808A154;
    case 0x808A156u: goto L_808A156;
    case 0x808A158u: goto L_808A158;
    case 0x808A15Au: goto L_808A15A;
    case 0x808A15Cu: goto L_808A15C;
    case 0x808A15Eu: goto L_808A15E;
    case 0x808A160u: goto L_808A160;
    case 0x808A162u: goto L_808A162;
    default: goto bad;
    }
L_808A148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A14A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A14C: cyc -= 2; r1 = 0x81208D0u;
L_808A14E: cyc -= 2; r0 = rd8(r4 + 12);
L_808A150: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A152: cyc -= 2; ADDS(r0, r0, r1);
L_808A154: cyc -= 2; r1 = ldr32(r0 + 0);
L_808A156: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A158: cyc -= 2; r14 = 0x800015Cu;
L_808A15A: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x808A15Du; pc = t & ~1u; goto out; }
L_808A15C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A15E: cyc -= 2; r14 = 0x8080162u;
L_808A160: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x808A163u; pc = t & ~1u; goto out; }
L_808A162: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A164u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7428(void)
{
    REGS();
    switch (pc) {
    case 0x808A168u: goto L_808A168;
    case 0x808A16Au: goto L_808A16A;
    case 0x808A16Cu: goto L_808A16C;
    case 0x808A16Eu: goto L_808A16E;
    case 0x808A170u: goto L_808A170;
    case 0x808A172u: goto L_808A172;
    case 0x808A174u: goto L_808A174;
    case 0x808A176u: goto L_808A176;
    case 0x808A178u: goto L_808A178;
    case 0x808A17Au: goto L_808A17A;
    case 0x808A17Cu: goto L_808A17C;
    case 0x808A17Eu: goto L_808A17E;
    case 0x808A180u: goto L_808A180;
    case 0x808A182u: goto L_808A182;
    case 0x808A184u: goto L_808A184;
    case 0x808A186u: goto L_808A186;
    case 0x808A188u: goto L_808A188;
    case 0x808A18Au: goto L_808A18A;
    case 0x808A18Cu: goto L_808A18C;
    case 0x808A18Eu: goto L_808A18E;
    case 0x808A190u: goto L_808A190;
    case 0x808A192u: goto L_808A192;
    case 0x808A194u: goto L_808A194;
    case 0x808A196u: goto L_808A196;
    case 0x808A198u: goto L_808A198;
    case 0x808A19Au: goto L_808A19A;
    case 0x808A19Cu: goto L_808A19C;
    case 0x808A19Eu: goto L_808A19E;
    case 0x808A1A0u: goto L_808A1A0;
    case 0x808A1A2u: goto L_808A1A2;
    case 0x808A1A4u: goto L_808A1A4;
    case 0x808A1A6u: goto L_808A1A6;
    case 0x808A1A8u: goto L_808A1A8;
    case 0x808A1AAu: goto L_808A1AA;
    case 0x808A1ACu: goto L_808A1AC;
    case 0x808A1AEu: goto L_808A1AE;
    case 0x808A1B0u: goto L_808A1B0;
    case 0x808A1B2u: goto L_808A1B2;
    case 0x808A1B4u: goto L_808A1B4;
    case 0x808A1B6u: goto L_808A1B6;
    case 0x808A1B8u: goto L_808A1B8;
    case 0x808A1BAu: goto L_808A1BA;
    case 0x808A1BCu: goto L_808A1BC;
    default: goto bad;
    }
L_808A168: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808A16A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808A16C: cyc -= 2; r0 = rd8(r5 + 10);
L_808A16E: cyc -= 2; CMP(r0, 0x1u);
L_808A170: cyc -= 2; if (fz) goto L_808A1B6;
L_808A172: cyc -= 2; CMP(r0, 0x1u);
L_808A174: cyc -= 2; if (!fz && fn == fv) goto L_808A17C;
L_808A176: cyc -= 2; CMP(r0, 0x0u);
L_808A178: cyc -= 2; if (fz) goto L_808A18E;
L_808A17A: cyc -= 2; goto L_808A1BC;
L_808A17C: cyc -= 2; CMP(r0, 0x3u);
L_808A17E: cyc -= 2; if (!fz && fn == fv) goto L_808A1BC;
L_808A180: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A182: cyc -= 2; r14 = 0x808A186u;
L_808A184: cyc -= 2; { u32 t = r14 + 218; r14 = 0x808A187u; pc = t & ~1u; goto out; }
L_808A186: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A188: cyc -= 2; r14 = 0x808A18Cu;
L_808A18A: cyc -= 2; { u32 t = r14 + 76; r14 = 0x808A18Du; pc = t & ~1u; goto out; }
L_808A18C: cyc -= 2; goto L_808A1BC;
L_808A18E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A190: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808A192: cyc -= 2; r0 = rd8(r0 + 0);
L_808A194: cyc -= 2; r14 = 0x8080198u;
L_808A196: cyc -= 2; { u32 t = r14 + 404; r14 = 0x808A199u; pc = t & ~1u; goto out; }
L_808A198: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A19A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A19C: cyc -= 2; r14 = 0x806F1A0u;
L_808A19E: cyc -= 2; { u32 t = r14 + 56; r14 = 0x808A1A1u; pc = t & ~1u; goto out; }
L_808A1A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A1A2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_808A1A4: cyc -= 2; ADDS(r4, r4, r0);
L_808A1A6: cyc -= 2; w32(r5 + 108, r4);
L_808A1A8: cyc -= 2; r1 = ldr16(r4 + 0);
L_808A1AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A1AC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808A1AE: cyc -= 2; w16(r0 + 0, r1);
L_808A1B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808A1B2: cyc -= 2; w8(r5 + 12, r0);
L_808A1B4: cyc -= 2; goto L_808A1BC;
L_808A1B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A1B8: cyc -= 2; r14 = 0x808A1BCu;
L_808A1BA: cyc -= 2; { u32 t = r14 + 164; r14 = 0x808A1BDu; pc = t & ~1u; goto out; }
L_808A1BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7429(void)
{
    REGS();
    switch (pc) {
    case 0x808A1C0u: goto L_808A1C0;
    case 0x808A1C2u: goto L_808A1C2;
    case 0x808A1C4u: goto L_808A1C4;
    case 0x808A1C6u: goto L_808A1C6;
    case 0x808A1C8u: goto L_808A1C8;
    case 0x808A1CAu: goto L_808A1CA;
    case 0x808A1CCu: goto L_808A1CC;
    case 0x808A1CEu: goto L_808A1CE;
    case 0x808A1D0u: goto L_808A1D0;
    case 0x808A1D2u: goto L_808A1D2;
    case 0x808A1D4u: goto L_808A1D4;
    case 0x808A1D6u: goto L_808A1D6;
    case 0x808A1D8u: goto L_808A1D8;
    case 0x808A1DAu: goto L_808A1DA;
    case 0x808A1DCu: goto L_808A1DC;
    case 0x808A1DEu: goto L_808A1DE;
    case 0x808A1E0u: goto L_808A1E0;
    case 0x808A1E2u: goto L_808A1E2;
    case 0x808A1E4u: goto L_808A1E4;
    case 0x808A1E6u: goto L_808A1E6;
    case 0x808A1E8u: goto L_808A1E8;
    case 0x808A1EAu: goto L_808A1EA;
    case 0x808A1ECu: goto L_808A1EC;
    case 0x808A1EEu: goto L_808A1EE;
    case 0x808A1F0u: goto L_808A1F0;
    case 0x808A1F2u: goto L_808A1F2;
    case 0x808A1F4u: goto L_808A1F4;
    case 0x808A1F6u: goto L_808A1F6;
    case 0x808A1F8u: goto L_808A1F8;
    case 0x808A1FAu: goto L_808A1FA;
    case 0x808A1FCu: goto L_808A1FC;
    case 0x808A1FEu: goto L_808A1FE;
    case 0x808A200u: goto L_808A200;
    case 0x808A202u: goto L_808A202;
    case 0x808A204u: goto L_808A204;
    case 0x808A206u: goto L_808A206;
    case 0x808A208u: goto L_808A208;
    case 0x808A20Au: goto L_808A20A;
    case 0x808A20Cu: goto L_808A20C;
    default: goto bad;
    }
L_808A1C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A1C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808A1C4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808A1C6: cyc -= 2; r1 = ldr32(r2 + 108);
L_808A1C8: cyc -= 2; r0 = ldr16(r0 + 0);
L_808A1CA: cyc -= 2; r1 = ldr16(r1 + 0);
L_808A1CC: cyc -= 2; CMP(r0, r1);
L_808A1CE: cyc -= 2; if (fz) goto L_808A1D6;
L_808A1D0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808A1D2: cyc -= 2; r14 = 0x808A1D6u;
L_808A1D4: cyc -= 2; { u32 t = r14 + 138; r14 = 0x808A1D7u; pc = t & ~1u; goto out; }
L_808A1D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808A1D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A1DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A1DC: cyc -= 2; r2 = rd8(r4 + 10);
L_808A1DE: cyc -= 2; CMP(r2, 0x0u);
L_808A1E0: cyc -= 2; if (fz) goto L_808A1E8;
L_808A1E2: cyc -= 2; CMP(r2, 0x1u);
L_808A1E4: cyc -= 2; if (fz) { pc = 0x808A228u; goto out; }
L_808A1E6: cyc -= 2; { pc = 0x808A24Cu; goto out; }
L_808A1E8: cyc -= 2; r0 = ldr32(r4 + 112);
L_808A1EA: cyc -= 2; CMP(r0, 0x0u);
L_808A1EC: cyc -= 2; if (fz) { pc = 0x808A228u; goto out; }
L_808A1EE: cyc -= 2; r3 = ldr32(r4 + 32);
L_808A1F0: cyc -= 2; CMP(r3, 0x0u);
L_808A1F2: cyc -= 2; if (fn == fv) { pc = 0x808A21Eu; goto out; }
L_808A1F4: cyc -= 2; r0 = 0x36u; NZ(r0);
L_808A1F6: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808A1F8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808A1FA: cyc -= 2; SUBS(r0, 0u, r0);
L_808A1FC: cyc -= 2; CMP(r1, r0);
L_808A1FE: cyc -= 2; if (fz || fn != fv) goto L_808A204;
L_808A200: cyc -= 2; w32(r4 + 112, r2);
L_808A202: cyc -= 2; { pc = 0x808A21Eu; goto out; }
L_808A204: cyc -= 2; r0 = 0xFFFFC000u;
L_808A206: cyc -= 2; CMP(r3, r0);
L_808A208: cyc -= 2; if (fn == fv) { pc = 0x808A218u; goto out; }
L_808A20A: cyc -= 2; r0 = 0xFFFFFC00u;
L_808A20C: cyc -= 2; { pc = 0x808A21Cu; goto out; }
    pc = 0x808A20Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7430(void)
{
    REGS();
    switch (pc) {
    case 0x808A218u: goto L_808A218;
    case 0x808A21Au: goto L_808A21A;
    case 0x808A21Cu: goto L_808A21C;
    case 0x808A21Eu: goto L_808A21E;
    case 0x808A220u: goto L_808A220;
    case 0x808A222u: goto L_808A222;
    case 0x808A224u: goto L_808A224;
    case 0x808A226u: goto L_808A226;
    case 0x808A228u: goto L_808A228;
    case 0x808A22Au: goto L_808A22A;
    case 0x808A22Cu: goto L_808A22C;
    case 0x808A22Eu: goto L_808A22E;
    case 0x808A230u: goto L_808A230;
    case 0x808A232u: goto L_808A232;
    case 0x808A234u: goto L_808A234;
    case 0x808A236u: goto L_808A236;
    case 0x808A238u: goto L_808A238;
    case 0x808A23Au: goto L_808A23A;
    case 0x808A23Cu: goto L_808A23C;
    case 0x808A23Eu: goto L_808A23E;
    case 0x808A240u: goto L_808A240;
    case 0x808A242u: goto L_808A242;
    case 0x808A244u: goto L_808A244;
    case 0x808A246u: goto L_808A246;
    case 0x808A248u: goto L_808A248;
    case 0x808A24Au: goto L_808A24A;
    case 0x808A24Cu: goto L_808A24C;
    case 0x808A24Eu: goto L_808A24E;
    case 0x808A250u: goto L_808A250;
    case 0x808A252u: goto L_808A252;
    case 0x808A254u: goto L_808A254;
    case 0x808A256u: goto L_808A256;
    case 0x808A258u: goto L_808A258;
    case 0x808A25Au: goto L_808A25A;
    default: goto bad;
    }
L_808A218: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A21A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A21C: cyc -= 2; w32(r4 + 112, r0);
L_808A21E: cyc -= 2; r1 = ldr32(r4 + 112);
L_808A220: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A222: cyc -= 2; r14 = 0x8003226u;
L_808A224: cyc -= 2; { u32 t = r14 + 3638; r14 = 0x808A227u; pc = t & ~1u; goto out; }
L_808A226: cyc -= 2; goto L_808A25A;
L_808A228: cyc -= 2; r2 = 0x81208DCu;
L_808A22A: cyc -= 2; r0 = rd8(r4 + 15);
L_808A22C: cyc -= 2; ADDS(r1, r0, 0x1u);
L_808A22E: cyc -= 2; w8(r4 + 15, r1);
L_808A230: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808A232: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_808A234: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808A236: cyc -= 2; r0 &= r1; NZ(r0);
L_808A238: cyc -= 2; ADDS(r0, r0, r2);
L_808A23A: cyc -= 2; r0 = rd8(r0 + 0);
L_808A23C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808A23E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808A240: cyc -= 2; w16(r4 + 54, r0);
L_808A242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A244: cyc -= 2; r14 = 0x8017248u;
L_808A246: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x808A249u; pc = t & ~1u; goto out; }
L_808A248: cyc -= 2; CMP(r0, 0x0u);
L_808A24A: cyc -= 2; if (fz) goto L_808A25A;
L_808A24C: cyc -= 2; r1 = rd8(r4 + 11);
L_808A24E: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_808A250: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808A252: cyc -= 2; r14 = 0x80A7256u;
L_808A254: cyc -= 2; { u32 t = r14 + 418; r14 = 0x808A257u; pc = t & ~1u; goto out; }
L_808A256: cyc -= 2; r14 = 0x805D25Au;
L_808A258: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x808A25Bu; pc = t & ~1u; goto out; }
L_808A25A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A25Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7431(void)
{
    REGS();
    switch (pc) {
    case 0x808A260u: goto L_808A260;
    case 0x808A262u: goto L_808A262;
    case 0x808A264u: goto L_808A264;
    case 0x808A266u: goto L_808A266;
    case 0x808A268u: goto L_808A268;
    case 0x808A26Au: goto L_808A26A;
    case 0x808A26Cu: goto L_808A26C;
    case 0x808A26Eu: goto L_808A26E;
    case 0x808A270u: goto L_808A270;
    case 0x808A272u: goto L_808A272;
    case 0x808A274u: goto L_808A274;
    case 0x808A276u: goto L_808A276;
    case 0x808A278u: goto L_808A278;
    case 0x808A27Au: goto L_808A27A;
    case 0x808A27Cu: goto L_808A27C;
    case 0x808A27Eu: goto L_808A27E;
    case 0x808A280u: goto L_808A280;
    case 0x808A282u: goto L_808A282;
    case 0x808A284u: goto L_808A284;
    case 0x808A286u: goto L_808A286;
    case 0x808A288u: goto L_808A288;
    case 0x808A28Au: goto L_808A28A;
    case 0x808A28Cu: goto L_808A28C;
    case 0x808A28Eu: goto L_808A28E;
    case 0x808A290u: goto L_808A290;
    case 0x808A292u: goto L_808A292;
    case 0x808A294u: goto L_808A294;
    case 0x808A296u: goto L_808A296;
    case 0x808A298u: goto L_808A298;
    case 0x808A29Au: goto L_808A29A;
    case 0x808A29Cu: goto L_808A29C;
    case 0x808A29Eu: goto L_808A29E;
    case 0x808A2A0u: goto L_808A2A0;
    case 0x808A2A2u: goto L_808A2A2;
    case 0x808A2A4u: goto L_808A2A4;
    case 0x808A2A6u: goto L_808A2A6;
    case 0x808A2A8u: goto L_808A2A8;
    case 0x808A2AAu: goto L_808A2AA;
    case 0x808A2ACu: goto L_808A2AC;
    case 0x808A2AEu: goto L_808A2AE;
    case 0x808A2B0u: goto L_808A2B0;
    case 0x808A2B2u: goto L_808A2B2;
    case 0x808A2B4u: goto L_808A2B4;
    case 0x808A2B6u: goto L_808A2B6;
    default: goto bad;
    }
L_808A260: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A262: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A264: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808A266: cyc -= 2; w8(r4 + 12, r0);
L_808A268: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_808A26A: cyc -= 2; w8(r4 + 14, r0);
L_808A26C: cyc -= 2; r1 = rd8(r4 + 24);
L_808A26E: cyc -= 2; SUBS(r0, r0, 0x22u);
L_808A270: cyc -= 2; r0 &= r1; NZ(r0);
L_808A272: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A274: cyc -= 2; r0 |= r1; NZ(r0);
L_808A276: cyc -= 2; w8(r4 + 24, r0);
L_808A278: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808A27A: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808A27C: cyc -= 2; w32(r4 + 32, r0);
L_808A27E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808A280: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808A282: cyc -= 2; r1 = rd8(r2 + 0);
L_808A284: cyc -= 2; r0 = 0x39u; NZ(r0);
L_808A286: cyc -= 2; SUBS(r0, 0u, r0);
L_808A288: cyc -= 2; r0 &= r1; NZ(r0);
L_808A28A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_808A28C: cyc -= 2; r0 |= r1; NZ(r0);
L_808A28E: cyc -= 2; w8(r2 + 0, r0);
L_808A290: cyc -= 2; r1 = rd8(r4 + 24);
L_808A292: cyc -= 2; r0 = 0x31u; NZ(r0);
L_808A294: cyc -= 2; SUBS(r0, 0u, r0);
L_808A296: cyc -= 2; r0 &= r1; NZ(r0);
L_808A298: cyc -= 2; w8(r4 + 24, r0);
L_808A29A: cyc -= 2; ADDS(r2, r2, 0x13u);
L_808A29C: cyc -= 2; r1 = rd8(r2 + 0);
L_808A29E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808A2A0: cyc -= 2; r0 |= r1; NZ(r0);
L_808A2A2: cyc -= 2; w8(r2 + 0, r0);
L_808A2A4: cyc -= 2; r0 = 0x81213A0u;
L_808A2A6: cyc -= 2; w32(r4 + 72, r0);
L_808A2A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A2AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808A2AC: cyc -= 2; r14 = 0x805D2B0u;
L_808A2AE: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x808A2B1u; pc = t & ~1u; goto out; }
L_808A2B0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808A2B2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808A2B4: cyc -= 2; w32(r4 + 112, r0);
L_808A2B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A2B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7432(void)
{
    REGS();
    switch (pc) {
    case 0x808A2BCu: goto L_808A2BC;
    case 0x808A2BEu: goto L_808A2BE;
    case 0x808A2C0u: goto L_808A2C0;
    case 0x808A2C2u: goto L_808A2C2;
    case 0x808A2C4u: goto L_808A2C4;
    case 0x808A2C6u: goto L_808A2C6;
    case 0x808A2C8u: goto L_808A2C8;
    case 0x808A2CAu: goto L_808A2CA;
    case 0x808A2CCu: goto L_808A2CC;
    default: goto bad;
    }
L_808A2BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A2BE: cyc -= 2; r2 = 0x81208E4u;
L_808A2C0: cyc -= 2; r1 = rd8(r0 + 12);
L_808A2C2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A2C4: cyc -= 2; ADDS(r1, r1, r2);
L_808A2C6: cyc -= 2; r1 = ldr32(r1 + 0);
L_808A2C8: cyc -= 2; r14 = 0x80002CCu;
L_808A2CA: cyc -= 2; { u32 t = r14 + 3184; r14 = 0x808A2CDu; pc = t & ~1u; goto out; }
L_808A2CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A2CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7433(void)
{
    REGS();
    switch (pc) {
    case 0x808A2D4u: goto L_808A2D4;
    case 0x808A2D6u: goto L_808A2D6;
    case 0x808A2D8u: goto L_808A2D8;
    case 0x808A2DAu: goto L_808A2DA;
    case 0x808A2DCu: goto L_808A2DC;
    case 0x808A2DEu: goto L_808A2DE;
    case 0x808A2E0u: goto L_808A2E0;
    case 0x808A2E2u: goto L_808A2E2;
    case 0x808A2E4u: goto L_808A2E4;
    case 0x808A2E6u: goto L_808A2E6;
    case 0x808A2E8u: goto L_808A2E8;
    case 0x808A2EAu: goto L_808A2EA;
    case 0x808A2ECu: goto L_808A2EC;
    case 0x808A2EEu: goto L_808A2EE;
    case 0x808A2F0u: goto L_808A2F0;
    default: goto bad;
    }
L_808A2D4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A2D6: cyc -= 2; w8(r0 + 12, r1);
L_808A2D8: cyc -= 2; r1 = rd8(r0 + 10);
L_808A2DA: cyc -= 2; w8(r0 + 30, r1);
L_808A2DC: cyc -= 2; r1 = rd8(r0 + 25);
L_808A2DE: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_808A2E0: cyc -= 2; r1 |= r2; NZ(r1);
L_808A2E2: cyc -= 2; w8(r0 + 25, r1);
L_808A2E4: cyc -= 2; ADDS(r0, r0, 0x29u);
L_808A2E6: cyc -= 2; r1 = rd8(r0 + 0);
L_808A2E8: cyc -= 2; r2 = 0x7u; NZ(r2);
L_808A2EA: cyc -= 2; r1 |= r2; NZ(r1);
L_808A2EC: cyc -= 2; w8(r0 + 0, r1);
L_808A2EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_808A2F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808A2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7434(void)
{
    REGS();
    switch (pc) {
    case 0x808A2F4u: goto L_808A2F4;
    case 0x808A2F6u: goto L_808A2F6;
    case 0x808A2F8u: goto L_808A2F8;
    case 0x808A2FAu: goto L_808A2FA;
    case 0x808A2FCu: goto L_808A2FC;
    case 0x808A2FEu: goto L_808A2FE;
    case 0x808A300u: goto L_808A300;
    case 0x808A302u: goto L_808A302;
    case 0x808A304u: goto L_808A304;
    case 0x808A306u: goto L_808A306;
    case 0x808A308u: goto L_808A308;
    case 0x808A30Au: goto L_808A30A;
    case 0x808A30Cu: goto L_808A30C;
    case 0x808A30Eu: goto L_808A30E;
    default: goto bad;
    }
L_808A2F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A2F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A2F8: cyc -= 2; r1 = 0x81208ECu;
L_808A2FA: cyc -= 2; r0 = rd8(r4 + 12);
L_808A2FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A2FE: cyc -= 2; ADDS(r0, r0, r1);
L_808A300: cyc -= 2; r1 = ldr32(r0 + 0);
L_808A302: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A304: cyc -= 2; r14 = 0x8000308u;
L_808A306: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x808A309u; pc = t & ~1u; goto out; }
L_808A308: cyc -= 2; ADDS(r4, r4, 0x41u);
L_808A30A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808A30C: cyc -= 2; w8(r4 + 0, r0);
L_808A30E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A310u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7435(void)
{
    REGS();
    switch (pc) {
    case 0x808A314u: goto L_808A314;
    case 0x808A316u: goto L_808A316;
    case 0x808A318u: goto L_808A318;
    case 0x808A31Au: goto L_808A31A;
    case 0x808A31Cu: goto L_808A31C;
    case 0x808A31Eu: goto L_808A31E;
    case 0x808A320u: goto L_808A320;
    case 0x808A322u: goto L_808A322;
    case 0x808A324u: goto L_808A324;
    case 0x808A326u: goto L_808A326;
    case 0x808A328u: goto L_808A328;
    case 0x808A32Au: goto L_808A32A;
    case 0x808A32Cu: goto L_808A32C;
    case 0x808A32Eu: goto L_808A32E;
    case 0x808A330u: goto L_808A330;
    case 0x808A332u: goto L_808A332;
    case 0x808A334u: goto L_808A334;
    case 0x808A336u: goto L_808A336;
    case 0x808A338u: goto L_808A338;
    case 0x808A33Au: goto L_808A33A;
    case 0x808A33Cu: goto L_808A33C;
    case 0x808A33Eu: goto L_808A33E;
    case 0x808A340u: goto L_808A340;
    case 0x808A342u: goto L_808A342;
    case 0x808A344u: goto L_808A344;
    case 0x808A346u: goto L_808A346;
    case 0x808A348u: goto L_808A348;
    case 0x808A34Au: goto L_808A34A;
    case 0x808A34Cu: goto L_808A34C;
    case 0x808A34Eu: goto L_808A34E;
    case 0x808A350u: goto L_808A350;
    case 0x808A352u: goto L_808A352;
    case 0x808A354u: goto L_808A354;
    case 0x808A356u: goto L_808A356;
    case 0x808A358u: goto L_808A358;
    case 0x808A35Au: goto L_808A35A;
    case 0x808A35Cu: goto L_808A35C;
    case 0x808A35Eu: goto L_808A35E;
    case 0x808A360u: goto L_808A360;
    case 0x808A362u: goto L_808A362;
    case 0x808A364u: goto L_808A364;
    case 0x808A366u: goto L_808A366;
    case 0x808A368u: goto L_808A368;
    case 0x808A36Au: goto L_808A36A;
    case 0x808A36Cu: goto L_808A36C;
    case 0x808A36Eu: goto L_808A36E;
    case 0x808A370u: goto L_808A370;
    case 0x808A372u: goto L_808A372;
    case 0x808A374u: goto L_808A374;
    case 0x808A376u: goto L_808A376;
    case 0x808A378u: goto L_808A378;
    case 0x808A37Au: goto L_808A37A;
    case 0x808A37Cu: goto L_808A37C;
    case 0x808A37Eu: goto L_808A37E;
    case 0x808A380u: goto L_808A380;
    case 0x808A382u: goto L_808A382;
    case 0x808A384u: goto L_808A384;
    case 0x808A386u: goto L_808A386;
    case 0x808A388u: goto L_808A388;
    case 0x808A38Au: goto L_808A38A;
    case 0x808A38Cu: goto L_808A38C;
    case 0x808A38Eu: goto L_808A38E;
    case 0x808A390u: goto L_808A390;
    case 0x808A392u: goto L_808A392;
    case 0x808A394u: goto L_808A394;
    case 0x808A396u: goto L_808A396;
    case 0x808A398u: goto L_808A398;
    case 0x808A39Au: goto L_808A39A;
    case 0x808A39Cu: goto L_808A39C;
    case 0x808A39Eu: goto L_808A39E;
    case 0x808A3A0u: goto L_808A3A0;
    case 0x808A3A2u: goto L_808A3A2;
    case 0x808A3A4u: goto L_808A3A4;
    case 0x808A3A6u: goto L_808A3A6;
    case 0x808A3A8u: goto L_808A3A8;
    case 0x808A3AAu: goto L_808A3AA;
    case 0x808A3ACu: goto L_808A3AC;
    case 0x808A3AEu: goto L_808A3AE;
    case 0x808A3B0u: goto L_808A3B0;
    case 0x808A3B2u: goto L_808A3B2;
    case 0x808A3B4u: goto L_808A3B4;
    default: goto bad;
    }
L_808A314: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808A316: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808A318: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808A31A: cyc -= 2; r6 = 0x1u; NZ(r6);
L_808A31C: cyc -= 2; w8(r5 + 12, r6);
L_808A31E: cyc -= 2; r14 = 0x8051322u;
L_808A320: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x808A323u; pc = t & ~1u; goto out; }
L_808A322: cyc -= 2; CMP(r0, 0x0u);
L_808A324: cyc -= 2; if (!fz) goto L_808A32E;
L_808A326: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A328: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808A32A: cyc -= 2; r14 = 0x801C32Eu;
L_808A32C: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x808A32Fu; pc = t & ~1u; goto out; }
L_808A32E: cyc -= 2; r0 = rd8(r5 + 10);
L_808A330: cyc -= 2; CMP(r0, 0x1u);
L_808A332: cyc -= 2; if (fz) { pc = 0x808A3C4u; goto out; }
L_808A334: cyc -= 2; CMP(r0, 0x1u);
L_808A336: cyc -= 2; if (!fz && fn == fv) goto L_808A33E;
L_808A338: cyc -= 2; CMP(r0, 0x0u);
L_808A33A: cyc -= 2; if (fz) goto L_808A344;
L_808A33C: cyc -= 2; { pc = 0x808A456u; goto out; }
L_808A33E: cyc -= 2; CMP(r0, 0x2u);
L_808A340: cyc -= 2; if (fz) { pc = 0x808A418u; goto out; }
L_808A342: cyc -= 2; { pc = 0x808A456u; goto out; }
L_808A344: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A346: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808A348: cyc -= 2; r1 = rd8(r2 + 0);
L_808A34A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808A34C: cyc -= 2; SUBS(r0, 0u, r0);
L_808A34E: cyc -= 2; r0 &= r1; NZ(r0);
L_808A350: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808A352: cyc -= 2; r0 |= r1; NZ(r0);
L_808A354: cyc -= 2; w8(r2 + 0, r0);
L_808A356: cyc -= 2; r0 = 0x80FC768u;
L_808A358: cyc -= 2; w32(r5 + 72, r0);
L_808A35A: cyc -= 2; w8(r5 + 22, r6);
L_808A35C: cyc -= 2; r0 = 0x4022u;
L_808A35E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808A360: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808A362: cyc -= 2; r3 = 0x3000BF0u;
L_808A364: cyc -= 2; r2 = ldr16(r3 + 6);
L_808A366: cyc -= 2; SUBS(r1, r1, r2);
L_808A368: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808A36A: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808A36C: cyc -= 2; r1 &= r4; NZ(r1);
L_808A36E: cyc -= 2; r7 = 0x32u; NZ(r7);
L_808A370: cyc -= 2; r2 = ldrsh(r5 + r7);
L_808A372: cyc -= 2; r3 = ldr16(r3 + 8);
L_808A374: cyc -= 2; SUBS(r2, r2, r3);
L_808A376: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808A378: cyc -= 2; r2 &= r4; NZ(r2);
L_808A37A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808A37C: cyc -= 2; r1 |= r2; NZ(r1);
L_808A37E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A380: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808A382: cyc -= 2; r2 = rd8(r2 + 0);
L_808A384: cyc -= 2; r14 = 0x7FFF388u;
L_808A386: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x808A389u; pc = t & ~1u; goto out; }
L_808A388: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A38A: cyc -= 2; ADDS(r0, r0, 0x45u);
L_808A38C: cyc -= 2; w8(r0 + 0, r6);
L_808A38E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A390: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_808A392: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808A394: cyc -= 2; w8(r1 + 0, r0);
L_808A396: cyc -= 2; ADDS(r1, r1, 0x3u);
L_808A398: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_808A39A: cyc -= 2; w8(r1 + 0, r0);
L_808A39C: cyc -= 2; SUBS(r1, r1, 0x4u);
L_808A39E: cyc -= 2; r0 = 0xEu; NZ(r0);
L_808A3A0: cyc -= 2; w8(r1 + 0, r0);
L_808A3A2: cyc -= 2; w8(r5 + 28, r6);
L_808A3A4: cyc -= 2; r0 = rd8(r5 + 16);
L_808A3A6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808A3A8: cyc -= 2; r0 |= r1; NZ(r0);
L_808A3AA: cyc -= 2; w8(r5 + 16, r0);
L_808A3AC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A3AE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808A3B0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808A3B2: cyc -= 2; w8(r1 + 0, r0);
L_808A3B4: cyc -= 2; { pc = 0x808A456u; goto out; }
    pc = 0x808A3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7436(void)
{
    REGS();
    switch (pc) {
    case 0x808A3C4u: goto L_808A3C4;
    case 0x808A3C6u: goto L_808A3C6;
    case 0x808A3C8u: goto L_808A3C8;
    case 0x808A3CAu: goto L_808A3CA;
    case 0x808A3CCu: goto L_808A3CC;
    case 0x808A3CEu: goto L_808A3CE;
    case 0x808A3D0u: goto L_808A3D0;
    case 0x808A3D2u: goto L_808A3D2;
    case 0x808A3D4u: goto L_808A3D4;
    case 0x808A3D6u: goto L_808A3D6;
    case 0x808A3D8u: goto L_808A3D8;
    case 0x808A3DAu: goto L_808A3DA;
    case 0x808A3DCu: goto L_808A3DC;
    case 0x808A3DEu: goto L_808A3DE;
    case 0x808A3E0u: goto L_808A3E0;
    case 0x808A3E2u: goto L_808A3E2;
    case 0x808A3E4u: goto L_808A3E4;
    case 0x808A3E6u: goto L_808A3E6;
    case 0x808A3E8u: goto L_808A3E8;
    case 0x808A3EAu: goto L_808A3EA;
    case 0x808A3ECu: goto L_808A3EC;
    case 0x808A3EEu: goto L_808A3EE;
    case 0x808A3F0u: goto L_808A3F0;
    case 0x808A3F2u: goto L_808A3F2;
    case 0x808A3F4u: goto L_808A3F4;
    case 0x808A3F6u: goto L_808A3F6;
    case 0x808A3F8u: goto L_808A3F8;
    case 0x808A3FAu: goto L_808A3FA;
    case 0x808A3FCu: goto L_808A3FC;
    case 0x808A3FEu: goto L_808A3FE;
    case 0x808A400u: goto L_808A400;
    case 0x808A402u: goto L_808A402;
    case 0x808A404u: goto L_808A404;
    case 0x808A406u: goto L_808A406;
    case 0x808A408u: goto L_808A408;
    case 0x808A40Au: goto L_808A40A;
    case 0x808A40Cu: goto L_808A40C;
    case 0x808A40Eu: goto L_808A40E;
    case 0x808A410u: goto L_808A410;
    case 0x808A412u: goto L_808A412;
    default: goto bad;
    }
L_808A3C4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A3C6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808A3C8: cyc -= 2; r1 = rd8(r2 + 0);
L_808A3CA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808A3CC: cyc -= 2; SUBS(r0, 0u, r0);
L_808A3CE: cyc -= 2; r0 &= r1; NZ(r0);
L_808A3D0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808A3D2: cyc -= 2; r0 |= r1; NZ(r0);
L_808A3D4: cyc -= 2; w8(r2 + 0, r0);
L_808A3D6: cyc -= 2; r0 = rd8(r5 + 11);
L_808A3D8: cyc -= 2; CMP(r0, 0x0u);
L_808A3DA: cyc -= 2; if (fz) goto L_808A408;
L_808A3DC: cyc -= 2; r0 = 0x80FC768u;
L_808A3DE: cyc -= 2; w32(r5 + 72, r0);
L_808A3E0: cyc -= 2; r0 = rd8(r5 + 16);
L_808A3E2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808A3E4: cyc -= 2; r0 |= r1; NZ(r0);
L_808A3E6: cyc -= 2; w8(r5 + 16, r0);
L_808A3E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A3EA: cyc -= 2; ADDS(r0, r0, 0x45u);
L_808A3EC: cyc -= 2; w8(r0 + 0, r6);
L_808A3EE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A3F0: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_808A3F2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808A3F4: cyc -= 2; w8(r1 + 0, r0);
L_808A3F6: cyc -= 2; ADDS(r1, r1, 0x3u);
L_808A3F8: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_808A3FA: cyc -= 2; w8(r1 + 0, r0);
L_808A3FC: cyc -= 2; SUBS(r1, r1, 0x4u);
L_808A3FE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808A400: cyc -= 2; w8(r1 + 0, r0);
L_808A402: cyc -= 2; w8(r5 + 28, r6);
L_808A404: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808A406: cyc -= 2; w8(r5 + 12, r0);
L_808A408: cyc -= 2; r1 = rd8(r5 + 20);
L_808A40A: cyc -= 2; ADDS(r1, r1, 0x9u);
L_808A40C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A40E: cyc -= 2; r14 = 0x8003412u;
L_808A410: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x808A413u; pc = t & ~1u; goto out; }
L_808A412: cyc -= 2; { pc = 0x808A456u; goto out; }
    pc = 0x808A414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7437(void)
{
    REGS();
    switch (pc) {
    case 0x808A418u: goto L_808A418;
    case 0x808A41Au: goto L_808A41A;
    case 0x808A41Cu: goto L_808A41C;
    case 0x808A41Eu: goto L_808A41E;
    case 0x808A420u: goto L_808A420;
    case 0x808A422u: goto L_808A422;
    case 0x808A424u: goto L_808A424;
    case 0x808A426u: goto L_808A426;
    case 0x808A428u: goto L_808A428;
    case 0x808A42Au: goto L_808A42A;
    case 0x808A42Cu: goto L_808A42C;
    case 0x808A42Eu: goto L_808A42E;
    case 0x808A430u: goto L_808A430;
    case 0x808A432u: goto L_808A432;
    case 0x808A434u: goto L_808A434;
    case 0x808A436u: goto L_808A436;
    case 0x808A438u: goto L_808A438;
    case 0x808A43Au: goto L_808A43A;
    case 0x808A43Cu: goto L_808A43C;
    case 0x808A43Eu: goto L_808A43E;
    case 0x808A440u: goto L_808A440;
    case 0x808A442u: goto L_808A442;
    case 0x808A444u: goto L_808A444;
    case 0x808A446u: goto L_808A446;
    case 0x808A448u: goto L_808A448;
    case 0x808A44Au: goto L_808A44A;
    case 0x808A44Cu: goto L_808A44C;
    case 0x808A44Eu: goto L_808A44E;
    case 0x808A450u: goto L_808A450;
    case 0x808A452u: goto L_808A452;
    case 0x808A454u: goto L_808A454;
    case 0x808A456u: goto L_808A456;
    case 0x808A458u: goto L_808A458;
    case 0x808A45Au: goto L_808A45A;
    case 0x808A45Cu: goto L_808A45C;
    default: goto bad;
    }
L_808A418: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A41A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808A41C: cyc -= 2; r1 = rd8(r2 + 0);
L_808A41E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808A420: cyc -= 2; SUBS(r0, 0u, r0);
L_808A422: cyc -= 2; r0 &= r1; NZ(r0);
L_808A424: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808A426: cyc -= 2; r0 |= r1; NZ(r0);
L_808A428: cyc -= 2; w8(r2 + 0, r0);
L_808A42A: cyc -= 2; r0 = rd8(r5 + 25);
L_808A42C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808A42E: cyc -= 2; r0 |= r1; NZ(r0);
L_808A430: cyc -= 2; w8(r5 + 25, r0);
L_808A432: cyc -= 2; r1 = rd8(r5 + 20);
L_808A434: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808A436: cyc -= 2; r0 &= r1; NZ(r0);
L_808A438: cyc -= 2; CMP(r0, 0x0u);
L_808A43A: cyc -= 2; if (fz) goto L_808A44A;
L_808A43C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A43E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A440: cyc -= 2; w32(r5 + 116, r0);
L_808A442: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A444: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A446: cyc -= 2; w32(r5 + 120, r0);
L_808A448: cyc -= 2; goto L_808A456;
L_808A44A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A44C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A44E: cyc -= 2; w32(r5 + 120, r0);
L_808A450: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A452: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A454: cyc -= 2; w32(r5 + 116, r0);
L_808A456: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A458: cyc -= 2; r14 = 0x808A45Cu;
L_808A45A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x808A45Du; pc = t & ~1u; goto out; }
L_808A45C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7438(void)
{
    REGS();
    switch (pc) {
    case 0x808A460u: goto L_808A460;
    case 0x808A462u: goto L_808A462;
    case 0x808A464u: goto L_808A464;
    case 0x808A466u: goto L_808A466;
    case 0x808A468u: goto L_808A468;
    case 0x808A46Au: goto L_808A46A;
    case 0x808A46Cu: goto L_808A46C;
    case 0x808A46Eu: goto L_808A46E;
    case 0x808A470u: goto L_808A470;
    default: goto bad;
    }
L_808A460: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A462: cyc -= 2; r2 = 0x81208FCu;
L_808A464: cyc -= 2; r1 = rd8(r0 + 10);
L_808A466: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A468: cyc -= 2; ADDS(r1, r1, r2);
L_808A46A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808A46C: cyc -= 2; r14 = 0x8000470u;
L_808A46E: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x808A471u; pc = t & ~1u; goto out; }
L_808A470: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7439(void)
{
    REGS();
    switch (pc) {
    case 0x808A478u: goto L_808A478;
    case 0x808A47Au: goto L_808A47A;
    case 0x808A47Cu: goto L_808A47C;
    case 0x808A47Eu: goto L_808A47E;
    case 0x808A480u: goto L_808A480;
    case 0x808A482u: goto L_808A482;
    case 0x808A484u: goto L_808A484;
    case 0x808A486u: goto L_808A486;
    case 0x808A488u: goto L_808A488;
    default: goto bad;
    }
L_808A478: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A47A: cyc -= 2; r2 = 0x8120908u;
L_808A47C: cyc -= 2; r1 = rd8(r0 + 13);
L_808A47E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A480: cyc -= 2; ADDS(r1, r1, r2);
L_808A482: cyc -= 2; r1 = ldr32(r1 + 0);
L_808A484: cyc -= 2; r14 = 0x8000488u;
L_808A486: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x808A489u; pc = t & ~1u; goto out; }
L_808A488: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7440(void)
{
    REGS();
    switch (pc) {
    case 0x808A490u: goto L_808A490;
    case 0x808A492u: goto L_808A492;
    case 0x808A494u: goto L_808A494;
    case 0x808A496u: goto L_808A496;
    case 0x808A498u: goto L_808A498;
    case 0x808A49Au: goto L_808A49A;
    case 0x808A49Cu: goto L_808A49C;
    case 0x808A49Eu: goto L_808A49E;
    case 0x808A4A0u: goto L_808A4A0;
    case 0x808A4A2u: goto L_808A4A2;
    case 0x808A4A4u: goto L_808A4A4;
    case 0x808A4A6u: goto L_808A4A6;
    default: goto bad;
    }
L_808A490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A492: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808A494: cyc -= 2; r2 = ldr32(r3 + 80);
L_808A496: cyc -= 2; r1 = ldr16(r2 + 12);
L_808A498: cyc -= 2; r0 = 0x201u;
L_808A49A: cyc -= 2; CMP(r1, r0);
L_808A49C: cyc -= 2; if (!fz) { pc = 0x808A4ACu; goto out; }
L_808A49E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808A4A0: cyc -= 2; w32(r2 + 84, r0);
L_808A4A2: cyc -= 2; r14 = 0x805D4A6u;
L_808A4A4: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x808A4A7u; pc = t & ~1u; goto out; }
L_808A4A6: cyc -= 2; { pc = 0x808A4BAu; goto out; }
    pc = 0x808A4A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7441(void)
{
    REGS();
    switch (pc) {
    case 0x808A4ACu: goto L_808A4AC;
    case 0x808A4AEu: goto L_808A4AE;
    case 0x808A4B0u: goto L_808A4B0;
    case 0x808A4B2u: goto L_808A4B2;
    case 0x808A4B4u: goto L_808A4B4;
    case 0x808A4B6u: goto L_808A4B6;
    case 0x808A4B8u: goto L_808A4B8;
    case 0x808A4BAu: goto L_808A4BA;
    case 0x808A4BCu: goto L_808A4BC;
    case 0x808A4BEu: goto L_808A4BE;
    case 0x808A4C0u: goto L_808A4C0;
    case 0x808A4C2u: goto L_808A4C2;
    case 0x808A4C4u: goto L_808A4C4;
    case 0x808A4C6u: goto L_808A4C6;
    case 0x808A4C8u: goto L_808A4C8;
    case 0x808A4CAu: goto L_808A4CA;
    case 0x808A4CCu: goto L_808A4CC;
    case 0x808A4CEu: goto L_808A4CE;
    case 0x808A4D0u: goto L_808A4D0;
    case 0x808A4D2u: goto L_808A4D2;
    case 0x808A4D4u: goto L_808A4D4;
    case 0x808A4D6u: goto L_808A4D6;
    case 0x808A4D8u: goto L_808A4D8;
    case 0x808A4DAu: goto L_808A4DA;
    case 0x808A4DCu: goto L_808A4DC;
    case 0x808A4DEu: goto L_808A4DE;
    case 0x808A4E0u: goto L_808A4E0;
    case 0x808A4E2u: goto L_808A4E2;
    case 0x808A4E4u: goto L_808A4E4;
    case 0x808A4E6u: goto L_808A4E6;
    case 0x808A4E8u: goto L_808A4E8;
    case 0x808A4EAu: goto L_808A4EA;
    case 0x808A4ECu: goto L_808A4EC;
    case 0x808A4EEu: goto L_808A4EE;
    case 0x808A4F0u: goto L_808A4F0;
    case 0x808A4F2u: goto L_808A4F2;
    case 0x808A4F4u: goto L_808A4F4;
    case 0x808A4F6u: goto L_808A4F6;
    case 0x808A4F8u: goto L_808A4F8;
    case 0x808A4FAu: goto L_808A4FA;
    case 0x808A4FCu: goto L_808A4FC;
    case 0x808A4FEu: goto L_808A4FE;
    case 0x808A500u: goto L_808A500;
    case 0x808A502u: goto L_808A502;
    case 0x808A504u: goto L_808A504;
    case 0x808A506u: goto L_808A506;
    case 0x808A508u: goto L_808A508;
    case 0x808A50Au: goto L_808A50A;
    case 0x808A50Cu: goto L_808A50C;
    case 0x808A50Eu: goto L_808A50E;
    case 0x808A510u: goto L_808A510;
    case 0x808A512u: goto L_808A512;
    case 0x808A514u: goto L_808A514;
    case 0x808A516u: goto L_808A516;
    case 0x808A518u: goto L_808A518;
    case 0x808A51Au: goto L_808A51A;
    case 0x808A51Cu: goto L_808A51C;
    case 0x808A51Eu: goto L_808A51E;
    case 0x808A520u: goto L_808A520;
    case 0x808A522u: goto L_808A522;
    case 0x808A524u: goto L_808A524;
    case 0x808A526u: goto L_808A526;
    case 0x808A528u: goto L_808A528;
    case 0x808A52Au: goto L_808A52A;
    case 0x808A52Cu: goto L_808A52C;
    default: goto bad;
    }
L_808A4AC: cyc -= 2; r0 = rd8(r2 + 12);
L_808A4AE: cyc -= 2; CMP(r0, 0x2u);
L_808A4B0: cyc -= 2; if (!fz) goto L_808A4BA;
L_808A4B2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808A4B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808A4B6: cyc -= 2; r14 = 0x808A4BAu;
L_808A4B8: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x808A4BBu; pc = t & ~1u; goto out; }
L_808A4BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808A4BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808A4BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A4C0: cyc -= 2; r0 = ldr32(r4 + 80);
L_808A4C2: cyc -= 2; r1 = ldr16(r0 + 12);
L_808A4C4: cyc -= 2; r0 = 0x201u;
L_808A4C6: cyc -= 2; CMP(r1, r0);
L_808A4C8: cyc -= 2; if (!fz) goto L_808A4CE;
L_808A4CA: cyc -= 2; r14 = 0x805D4CEu;
L_808A4CC: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x808A4CFu; pc = t & ~1u; goto out; }
L_808A4CE: cyc -= 2; r0 = ldr32(r4 + 84);
L_808A4D0: cyc -= 2; r1 = ldr32(r4 + 80);
L_808A4D2: cyc -= 2; r14 = 0x808A4D6u;
L_808A4D4: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x808A4D7u; pc = t & ~1u; goto out; }
L_808A4D6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808A4D8: cyc -= 2; CMP(r2, 0x7u);
L_808A4DA: cyc -= 2; if (fc && !fz) goto L_808A4DE;
L_808A4DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808A4DE: cyc -= 2; r3 = rd8(r4 + 20);
L_808A4E0: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A4E2: cyc -= 2; r0 = 0x8120914u;
L_808A4E4: cyc -= 2; ADDS(r5, r1, r0);
L_808A4E6: cyc -= 2; CMP(r2, 0x1Fu);
L_808A4E8: cyc -= 2; if (fc && !fz) { pc = 0x808A552u; goto out; }
L_808A4EA: cyc -= 2; CMP(r2, 0x0u);
L_808A4EC: cyc -= 2; if (fz) goto L_808A4F0;
L_808A4EE: cyc -= 2; SUBS(r2, r2, 0x6u);
L_808A4F0: cyc -= 2; r0 = ldr16(r5 + 0);
L_808A4F2: cyc -= 2; w32(r4 + 112, r0);
L_808A4F4: cyc -= 2; r1 = ldr32(r4 + 80);
L_808A4F6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808A4F8: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808A4FA: cyc -= 2; r3 = ldr16(r1 + 46);
L_808A4FC: cyc -= 2; ADDS(r0, r0, r3);
L_808A4FE: cyc -= 2; w16(r4 + 46, r0);
L_808A500: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808A502: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808A504: cyc -= 2; r1 = ldr16(r1 + 50);
L_808A506: cyc -= 2; ADDS(r0, r0, r1);
L_808A508: cyc -= 2; w16(r4 + 50, r0);
L_808A50A: cyc -= 2; r1 = rd8(r4 + 20);
L_808A50C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808A50E: cyc -= 2; r0 &= r1; NZ(r0);
L_808A510: cyc -= 2; CMP(r0, 0x0u);
L_808A512: cyc -= 2; if (fz) { pc = 0x808A538u; goto out; }
L_808A514: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_808A516: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A518: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A51A: cyc -= 2; SUBS(r0, r0, r1);
L_808A51C: cyc -= 2; w32(r4 + 116, r0);
L_808A51E: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A520: cyc -= 2; r1 = 0x90u; NZ(r1);
L_808A522: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808A524: cyc -= 2; ADDS(r0, r0, r1);
L_808A526: cyc -= 2; w32(r4 + 120, r0);
L_808A528: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808A52A: cyc -= 2; w8(r4 + 30, r0);
L_808A52C: cyc -= 2; { pc = 0x808A5D6u; goto out; }
    pc = 0x808A52Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7442(void)
{
    REGS();
    switch (pc) {
    case 0x808A538u: goto L_808A538;
    case 0x808A53Au: goto L_808A53A;
    case 0x808A53Cu: goto L_808A53C;
    case 0x808A53Eu: goto L_808A53E;
    case 0x808A540u: goto L_808A540;
    case 0x808A542u: goto L_808A542;
    case 0x808A544u: goto L_808A544;
    case 0x808A546u: goto L_808A546;
    case 0x808A548u: goto L_808A548;
    case 0x808A54Au: goto L_808A54A;
    case 0x808A54Cu: goto L_808A54C;
    case 0x808A54Eu: goto L_808A54E;
    case 0x808A550u: goto L_808A550;
    case 0x808A552u: goto L_808A552;
    case 0x808A554u: goto L_808A554;
    case 0x808A556u: goto L_808A556;
    case 0x808A558u: goto L_808A558;
    case 0x808A55Au: goto L_808A55A;
    case 0x808A55Cu: goto L_808A55C;
    case 0x808A55Eu: goto L_808A55E;
    case 0x808A560u: goto L_808A560;
    case 0x808A562u: goto L_808A562;
    case 0x808A564u: goto L_808A564;
    case 0x808A566u: goto L_808A566;
    case 0x808A568u: goto L_808A568;
    case 0x808A56Au: goto L_808A56A;
    case 0x808A56Cu: goto L_808A56C;
    case 0x808A56Eu: goto L_808A56E;
    case 0x808A570u: goto L_808A570;
    case 0x808A572u: goto L_808A572;
    case 0x808A574u: goto L_808A574;
    case 0x808A576u: goto L_808A576;
    case 0x808A578u: goto L_808A578;
    case 0x808A57Au: goto L_808A57A;
    case 0x808A57Cu: goto L_808A57C;
    case 0x808A57Eu: goto L_808A57E;
    case 0x808A580u: goto L_808A580;
    case 0x808A582u: goto L_808A582;
    case 0x808A584u: goto L_808A584;
    case 0x808A586u: goto L_808A586;
    case 0x808A588u: goto L_808A588;
    case 0x808A58Au: goto L_808A58A;
    case 0x808A58Cu: goto L_808A58C;
    case 0x808A58Eu: goto L_808A58E;
    case 0x808A590u: goto L_808A590;
    case 0x808A592u: goto L_808A592;
    case 0x808A594u: goto L_808A594;
    case 0x808A596u: goto L_808A596;
    case 0x808A598u: goto L_808A598;
    case 0x808A59Au: goto L_808A59A;
    case 0x808A59Cu: goto L_808A59C;
    case 0x808A59Eu: goto L_808A59E;
    case 0x808A5A0u: goto L_808A5A0;
    case 0x808A5A2u: goto L_808A5A2;
    case 0x808A5A4u: goto L_808A5A4;
    case 0x808A5A6u: goto L_808A5A6;
    case 0x808A5A8u: goto L_808A5A8;
    case 0x808A5AAu: goto L_808A5AA;
    case 0x808A5ACu: goto L_808A5AC;
    case 0x808A5AEu: goto L_808A5AE;
    case 0x808A5B0u: goto L_808A5B0;
    case 0x808A5B2u: goto L_808A5B2;
    case 0x808A5B4u: goto L_808A5B4;
    case 0x808A5B6u: goto L_808A5B6;
    case 0x808A5B8u: goto L_808A5B8;
    case 0x808A5BAu: goto L_808A5BA;
    case 0x808A5BCu: goto L_808A5BC;
    case 0x808A5BEu: goto L_808A5BE;
    case 0x808A5C0u: goto L_808A5C0;
    case 0x808A5C2u: goto L_808A5C2;
    case 0x808A5C4u: goto L_808A5C4;
    case 0x808A5C6u: goto L_808A5C6;
    case 0x808A5C8u: goto L_808A5C8;
    case 0x808A5CAu: goto L_808A5CA;
    case 0x808A5CCu: goto L_808A5CC;
    case 0x808A5CEu: goto L_808A5CE;
    case 0x808A5D0u: goto L_808A5D0;
    case 0x808A5D2u: goto L_808A5D2;
    case 0x808A5D4u: goto L_808A5D4;
    case 0x808A5D6u: goto L_808A5D6;
    case 0x808A5D8u: goto L_808A5D8;
    case 0x808A5DAu: goto L_808A5DA;
    case 0x808A5DCu: goto L_808A5DC;
    case 0x808A5DEu: goto L_808A5DE;
    case 0x808A5E0u: goto L_808A5E0;
    case 0x808A5E2u: goto L_808A5E2;
    default: goto bad;
    }
L_808A538: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_808A53A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A53C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A53E: cyc -= 2; SUBS(r0, r0, r1);
L_808A540: cyc -= 2; w32(r4 + 120, r0);
L_808A542: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A544: cyc -= 2; r3 = 0x90u; NZ(r3);
L_808A546: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_808A548: cyc -= 2; ADDS(r0, r0, r3);
L_808A54A: cyc -= 2; w32(r4 + 116, r0);
L_808A54C: cyc -= 2; r0 = 0x14u; NZ(r0);
L_808A54E: cyc -= 2; w8(r4 + 30, r0);
L_808A550: cyc -= 2; goto L_808A5D6;
L_808A552: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808A554: cyc -= 2; r3 &= r0; NZ(r3);
L_808A556: cyc -= 2; CMP(r3, 0x0u);
L_808A558: cyc -= 2; if (fz) goto L_808A596;
L_808A55A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808A55C: cyc -= 2; SUBS(r1, r1, 0x20u);
L_808A55E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A560: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_808A562: cyc -= 2; SUBS(r0, r0, r1);
L_808A564: cyc -= 2; w32(r4 + 116, r0);
L_808A566: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A568: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_808A56A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808A56C: cyc -= 2; ADDS(r0, r0, r1);
L_808A56E: cyc -= 2; w32(r4 + 120, r0);
L_808A570: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808A572: cyc -= 2; w8(r4 + 30, r0);
L_808A574: cyc -= 2; r1 = rd8(r4 + 20);
L_808A576: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808A578: cyc -= 2; r0 &= r1; NZ(r0);
L_808A57A: cyc -= 2; CMP(r0, 0x0u);
L_808A57C: cyc -= 2; if (fz) goto L_808A58A;
L_808A57E: cyc -= 2; r0 = ldr32(r4 + 80);
L_808A580: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_808A582: cyc -= 2; r0 = ldr16(r0 + 46);
L_808A584: cyc -= 2; SUBS(r0, r0, r1);
L_808A586: cyc -= 2; w16(r4 + 46, r0);
L_808A588: cyc -= 2; goto L_808A5D6;
L_808A58A: cyc -= 2; r1 = ldr32(r4 + 80);
L_808A58C: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808A58E: cyc -= 2; r1 = ldr16(r1 + 46);
L_808A590: cyc -= 2; ADDS(r0, r0, r1);
L_808A592: cyc -= 2; w16(r4 + 46, r0);
L_808A594: cyc -= 2; goto L_808A5D6;
L_808A596: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808A598: cyc -= 2; SUBS(r1, r1, 0x20u);
L_808A59A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A59C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A59E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A5A0: cyc -= 2; SUBS(r0, r0, r1);
L_808A5A2: cyc -= 2; w32(r4 + 120, r0);
L_808A5A4: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A5A6: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_808A5A8: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_808A5AA: cyc -= 2; ADDS(r0, r0, r3);
L_808A5AC: cyc -= 2; w32(r4 + 116, r0);
L_808A5AE: cyc -= 2; r0 = 0x15u; NZ(r0);
L_808A5B0: cyc -= 2; w8(r4 + 30, r0);
L_808A5B2: cyc -= 2; r1 = rd8(r4 + 20);
L_808A5B4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808A5B6: cyc -= 2; r0 &= r1; NZ(r0);
L_808A5B8: cyc -= 2; CMP(r0, 0x0u);
L_808A5BA: cyc -= 2; if (fz) goto L_808A5C6;
L_808A5BC: cyc -= 2; r0 = ldr32(r4 + 80);
L_808A5BE: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_808A5C0: cyc -= 2; r0 = ldr16(r0 + 50);
L_808A5C2: cyc -= 2; ADDS(r1, r1, r0);
L_808A5C4: cyc -= 2; goto L_808A5CE;
L_808A5C6: cyc -= 2; r0 = ldr32(r4 + 80);
L_808A5C8: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_808A5CA: cyc -= 2; r1 = ldr16(r0 + 50);
L_808A5CC: cyc -= 2; SUBS(r1, r1, r2);
L_808A5CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808A5D0: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808A5D2: cyc -= 2; ADDS(r0, r0, r1);
L_808A5D4: cyc -= 2; w16(r4 + 50, r0);
L_808A5D6: cyc -= 2; r1 = ldr32(r4 + 116);
L_808A5D8: cyc -= 2; r2 = ldr32(r4 + 120);
L_808A5DA: cyc -= 2; r3 = ldr32(r4 + 112);
L_808A5DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A5DE: cyc -= 2; r14 = 0x805E5E2u;
L_808A5E0: cyc -= 2; { u32 t = r14 + 322; r14 = 0x808A5E3u; pc = t & ~1u; goto out; }
L_808A5E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A5E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7443(void)
{
    REGS();
    switch (pc) {
    case 0x808A5E4u: goto L_808A5E4;
    case 0x808A5E6u: goto L_808A5E6;
    case 0x808A5E8u: goto L_808A5E8;
    case 0x808A5EAu: goto L_808A5EA;
    case 0x808A5ECu: goto L_808A5EC;
    case 0x808A5EEu: goto L_808A5EE;
    case 0x808A5F0u: goto L_808A5F0;
    case 0x808A5F2u: goto L_808A5F2;
    case 0x808A5F4u: goto L_808A5F4;
    case 0x808A5F6u: goto L_808A5F6;
    case 0x808A5F8u: goto L_808A5F8;
    case 0x808A5FAu: goto L_808A5FA;
    case 0x808A5FCu: goto L_808A5FC;
    case 0x808A5FEu: goto L_808A5FE;
    case 0x808A600u: goto L_808A600;
    case 0x808A602u: goto L_808A602;
    case 0x808A604u: goto L_808A604;
    case 0x808A606u: goto L_808A606;
    case 0x808A608u: goto L_808A608;
    case 0x808A60Au: goto L_808A60A;
    case 0x808A60Cu: goto L_808A60C;
    case 0x808A60Eu: goto L_808A60E;
    case 0x808A610u: goto L_808A610;
    default: goto bad;
    }
L_808A5E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A5E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A5E8: cyc -= 2; ADDS(r0, r0, 0x58u);
L_808A5EA: cyc -= 2; r0 = rd8(r0 + 0);
L_808A5EC: cyc -= 2; CMP(r0, 0x0u);
L_808A5EE: cyc -= 2; if (fz) goto L_808A5F8;
L_808A5F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A5F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808A5F4: cyc -= 2; r14 = 0x80035F8u;
L_808A5F6: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x808A5F9u; pc = t & ~1u; goto out; }
L_808A5F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A5FA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808A5FC: cyc -= 2; r1 = rd8(r0 + 0);
L_808A5FE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808A600: cyc -= 2; r0 &= r1; NZ(r0);
L_808A602: cyc -= 2; SUBS(r0, r0, 0x4u);
L_808A604: cyc -= 2; CMP(r0, 0x12u);
L_808A606: cyc -= 2; if (fc && !fz) { pc = 0x808A68Au; goto out; }
L_808A608: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A60A: cyc -= 2; r1 = 0x808A618u;
L_808A60C: cyc -= 2; ADDS(r0, r0, r1);
L_808A60E: cyc -= 2; r0 = ldr32(r0 + 0);
L_808A610: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808A612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7444(void)
{
    REGS();
    switch (pc) {
    case 0x808A664u: goto L_808A664;
    case 0x808A666u: goto L_808A666;
    case 0x808A668u: goto L_808A668;
    case 0x808A66Au: goto L_808A66A;
    case 0x808A66Cu: goto L_808A66C;
    case 0x808A66Eu: goto L_808A66E;
    case 0x808A670u: goto L_808A670;
    case 0x808A672u: goto L_808A672;
    case 0x808A674u: goto L_808A674;
    case 0x808A676u: goto L_808A676;
    case 0x808A678u: goto L_808A678;
    case 0x808A67Au: goto L_808A67A;
    case 0x808A67Cu: goto L_808A67C;
    case 0x808A67Eu: goto L_808A67E;
    case 0x808A680u: goto L_808A680;
    case 0x808A682u: goto L_808A682;
    case 0x808A684u: goto L_808A684;
    case 0x808A686u: goto L_808A686;
    case 0x808A688u: goto L_808A688;
    case 0x808A68Au: goto L_808A68A;
    case 0x808A68Cu: goto L_808A68C;
    case 0x808A68Eu: goto L_808A68E;
    case 0x808A690u: goto L_808A690;
    case 0x808A692u: goto L_808A692;
    case 0x808A694u: goto L_808A694;
    case 0x808A696u: goto L_808A696;
    default: goto bad;
    }
L_808A664: cyc -= 2; r1 = rd8(r4 + 16);
L_808A666: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808A668: cyc -= 2; r0 &= r1; NZ(r0);
L_808A66A: cyc -= 2; w8(r4 + 16, r0);
L_808A66C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A66E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_808A670: cyc -= 2; r0 = rd8(r0 + 0);
L_808A672: cyc -= 2; r14 = 0x806E676u;
L_808A674: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x808A677u; pc = t & ~1u; goto out; }
L_808A676: cyc -= 2; w8(r4 + 20, r0);
L_808A678: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808A67A: cyc -= 2; w8(r4 + 13, r0);
L_808A67C: cyc -= 2; w8(r4 + 14, r0);
L_808A67E: cyc -= 2; goto L_808A696;
L_808A680: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808A682: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808A684: cyc -= 2; w8(r4 + 12, r0);
L_808A686: cyc -= 2; w8(r4 + 13, r1);
L_808A688: cyc -= 2; goto L_808A696;
L_808A68A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808A68C: cyc -= 2; w8(r4 + 15, r0);
L_808A68E: cyc -= 2; w8(r4 + 14, r0);
L_808A690: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A692: cyc -= 2; r14 = 0x8077696u;
L_808A694: cyc -= 2; { u32 t = r14 + 3270; r14 = 0x808A697u; pc = t & ~1u; goto out; }
L_808A696: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7445(void)
{
    REGS();
    switch (pc) {
    case 0x808A698u: goto L_808A698;
    case 0x808A69Au: goto L_808A69A;
    case 0x808A69Cu: goto L_808A69C;
    case 0x808A69Eu: goto L_808A69E;
    case 0x808A6A0u: goto L_808A6A0;
    case 0x808A6A2u: goto L_808A6A2;
    case 0x808A6A4u: goto L_808A6A4;
    case 0x808A6A6u: goto L_808A6A6;
    case 0x808A6A8u: goto L_808A6A8;
    case 0x808A6AAu: goto L_808A6AA;
    case 0x808A6ACu: goto L_808A6AC;
    case 0x808A6AEu: goto L_808A6AE;
    case 0x808A6B0u: goto L_808A6B0;
    case 0x808A6B2u: goto L_808A6B2;
    case 0x808A6B4u: goto L_808A6B4;
    case 0x808A6B6u: goto L_808A6B6;
    case 0x808A6B8u: goto L_808A6B8;
    case 0x808A6BAu: goto L_808A6BA;
    case 0x808A6BCu: goto L_808A6BC;
    case 0x808A6BEu: goto L_808A6BE;
    case 0x808A6C0u: goto L_808A6C0;
    case 0x808A6C2u: goto L_808A6C2;
    case 0x808A6C4u: goto L_808A6C4;
    case 0x808A6C6u: goto L_808A6C6;
    case 0x808A6C8u: goto L_808A6C8;
    case 0x808A6CAu: goto L_808A6CA;
    case 0x808A6CCu: goto L_808A6CC;
    case 0x808A6CEu: goto L_808A6CE;
    case 0x808A6D0u: goto L_808A6D0;
    case 0x808A6D2u: goto L_808A6D2;
    case 0x808A6D4u: goto L_808A6D4;
    case 0x808A6D6u: goto L_808A6D6;
    case 0x808A6D8u: goto L_808A6D8;
    case 0x808A6DAu: goto L_808A6DA;
    case 0x808A6DCu: goto L_808A6DC;
    case 0x808A6DEu: goto L_808A6DE;
    case 0x808A6E0u: goto L_808A6E0;
    case 0x808A6E2u: goto L_808A6E2;
    case 0x808A6E4u: goto L_808A6E4;
    case 0x808A6E6u: goto L_808A6E6;
    default: goto bad;
    }
L_808A698: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A69A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A69C: cyc -= 2; r1 = ldr32(r4 + 84);
L_808A69E: cyc -= 2; r14 = 0x808A6A2u;
L_808A6A0: cyc -= 2; { u32 t = r14 + 1094; r14 = 0x808A6A3u; pc = t & ~1u; goto out; }
L_808A6A2: cyc -= 2; CMP(r0, 0x7u);
L_808A6A4: cyc -= 2; if (!fc || fz) goto L_808A6AC;
L_808A6A6: cyc -= 2; r1 = ldr32(r4 + 84);
L_808A6A8: cyc -= 2; CMP(r1, 0x0u);
L_808A6AA: cyc -= 2; if (!fz) goto L_808A6DA;
L_808A6AC: cyc -= 2; r0 = rd8(r4 + 13);
L_808A6AE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808A6B0: cyc -= 2; w8(r4 + 13, r0);
L_808A6B2: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808A6B4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808A6B6: cyc -= 2; w8(r4 + 14, r0);
L_808A6B8: cyc -= 2; r1 = rd8(r4 + 16);
L_808A6BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A6BC: cyc -= 2; r0 |= r1; NZ(r0);
L_808A6BE: cyc -= 2; w8(r4 + 16, r0);
L_808A6C0: cyc -= 2; r0 = rd8(r4 + 20);
L_808A6C2: cyc -= 2; r0 ^= r2; NZ(r0);
L_808A6C4: cyc -= 2; w8(r4 + 20, r0);
L_808A6C6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808A6C8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808A6CA: cyc -= 2; r1 = rd8(r2 + 0);
L_808A6CC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808A6CE: cyc -= 2; SUBS(r0, 0u, r0);
L_808A6D0: cyc -= 2; r0 &= r1; NZ(r0);
L_808A6D2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808A6D4: cyc -= 2; r0 |= r1; NZ(r0);
L_808A6D6: cyc -= 2; w8(r2 + 0, r0);
L_808A6D8: cyc -= 2; goto L_808A6E6;
L_808A6DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A6DC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A6DE: cyc -= 2; w16(r1 + 36, r0);
L_808A6E0: cyc -= 2; r0 = ldr32(r4 + 84);
L_808A6E2: cyc -= 2; r14 = 0x806E6E6u;
L_808A6E4: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x808A6E7u; pc = t & ~1u; goto out; }
L_808A6E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A6E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7446(void)
{
    REGS();
    switch (pc) {
    case 0x808A6E8u: goto L_808A6E8;
    case 0x808A6EAu: goto L_808A6EA;
    case 0x808A6ECu: goto L_808A6EC;
    case 0x808A6EEu: goto L_808A6EE;
    case 0x808A6F0u: goto L_808A6F0;
    case 0x808A6F2u: goto L_808A6F2;
    case 0x808A6F4u: goto L_808A6F4;
    case 0x808A6F6u: goto L_808A6F6;
    case 0x808A6F8u: goto L_808A6F8;
    case 0x808A6FAu: goto L_808A6FA;
    case 0x808A6FCu: goto L_808A6FC;
    case 0x808A6FEu: goto L_808A6FE;
    case 0x808A700u: goto L_808A700;
    case 0x808A702u: goto L_808A702;
    case 0x808A704u: goto L_808A704;
    case 0x808A706u: goto L_808A706;
    case 0x808A708u: goto L_808A708;
    case 0x808A70Au: goto L_808A70A;
    case 0x808A70Cu: goto L_808A70C;
    case 0x808A70Eu: goto L_808A70E;
    case 0x808A710u: goto L_808A710;
    case 0x808A712u: goto L_808A712;
    case 0x808A714u: goto L_808A714;
    case 0x808A716u: goto L_808A716;
    case 0x808A718u: goto L_808A718;
    case 0x808A71Au: goto L_808A71A;
    case 0x808A71Cu: goto L_808A71C;
    case 0x808A71Eu: goto L_808A71E;
    case 0x808A720u: goto L_808A720;
    case 0x808A722u: goto L_808A722;
    case 0x808A724u: goto L_808A724;
    case 0x808A726u: goto L_808A726;
    case 0x808A728u: goto L_808A728;
    case 0x808A72Au: goto L_808A72A;
    case 0x808A72Cu: goto L_808A72C;
    case 0x808A72Eu: goto L_808A72E;
    case 0x808A730u: goto L_808A730;
    case 0x808A732u: goto L_808A732;
    case 0x808A734u: goto L_808A734;
    case 0x808A736u: goto L_808A736;
    case 0x808A738u: goto L_808A738;
    case 0x808A73Au: goto L_808A73A;
    case 0x808A73Cu: goto L_808A73C;
    case 0x808A73Eu: goto L_808A73E;
    case 0x808A740u: goto L_808A740;
    case 0x808A742u: goto L_808A742;
    case 0x808A744u: goto L_808A744;
    case 0x808A746u: goto L_808A746;
    case 0x808A748u: goto L_808A748;
    case 0x808A74Au: goto L_808A74A;
    case 0x808A74Cu: goto L_808A74C;
    case 0x808A74Eu: goto L_808A74E;
    case 0x808A750u: goto L_808A750;
    case 0x808A752u: goto L_808A752;
    case 0x808A754u: goto L_808A754;
    case 0x808A756u: goto L_808A756;
    case 0x808A758u: goto L_808A758;
    case 0x808A75Au: goto L_808A75A;
    case 0x808A75Cu: goto L_808A75C;
    case 0x808A75Eu: goto L_808A75E;
    case 0x808A760u: goto L_808A760;
    case 0x808A762u: goto L_808A762;
    case 0x808A764u: goto L_808A764;
    case 0x808A766u: goto L_808A766;
    case 0x808A768u: goto L_808A768;
    case 0x808A76Au: goto L_808A76A;
    case 0x808A76Cu: goto L_808A76C;
    case 0x808A76Eu: goto L_808A76E;
    case 0x808A770u: goto L_808A770;
    case 0x808A772u: goto L_808A772;
    case 0x808A774u: goto L_808A774;
    case 0x808A776u: goto L_808A776;
    case 0x808A778u: goto L_808A778;
    default: goto bad;
    }
L_808A6E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A6EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A6EC: cyc -= 2; r2 = rd8(r4 + 20);
L_808A6EE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808A6F0: cyc -= 2; ADDS(r1, r1, 0xDu);
L_808A6F2: cyc -= 2; ADDS(r0, r0, 0x58u);
L_808A6F4: cyc -= 2; r0 = rd8(r0 + 0);
L_808A6F6: cyc -= 2; CMP(r1, r0);
L_808A6F8: cyc -= 2; if (!fz) goto L_808A71E;
L_808A6FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A6FC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808A6FE: cyc -= 2; r1 = rd8(r0 + 0);
L_808A700: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A702: cyc -= 2; r0 &= r1; NZ(r0);
L_808A704: cyc -= 2; CMP(r0, 0x0u);
L_808A706: cyc -= 2; if (fz) goto L_808A716;
L_808A708: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808A70A: cyc -= 2; w8(r4 + 13, r0);
L_808A70C: cyc -= 2; r1 = rd8(r4 + 16);
L_808A70E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A710: cyc -= 2; r0 |= r1; NZ(r0);
L_808A712: cyc -= 2; w8(r4 + 16, r0);
L_808A714: cyc -= 2; goto L_808A778;
L_808A716: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A718: cyc -= 2; r14 = 0x800371Cu;
L_808A71A: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x808A71Du; pc = t & ~1u; goto out; }
L_808A71C: cyc -= 2; goto L_808A778;
L_808A71E: cyc -= 2; ADDS(r1, r2, 0x1u);
L_808A720: cyc -= 2; CMP(r1, r0);
L_808A722: cyc -= 2; if (fz) goto L_808A74C;
L_808A724: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A726: cyc -= 2; r14 = 0x800372Au;
L_808A728: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x808A72Bu; pc = t & ~1u; goto out; }
L_808A72A: cyc -= 2; r0 = rd8(r4 + 20);
L_808A72C: cyc -= 2; CMP(r0, 0x3u);
L_808A72E: cyc -= 2; if (!fz) goto L_808A73A;
L_808A730: cyc -= 2; r1 = rd8(r4 + 24);
L_808A732: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808A734: cyc -= 2; SUBS(r0, 0u, r0);
L_808A736: cyc -= 2; r0 &= r1; NZ(r0);
L_808A738: cyc -= 2; goto L_808A740;
L_808A73A: cyc -= 2; r0 = rd8(r4 + 24);
L_808A73C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808A73E: cyc -= 2; r0 |= r1; NZ(r0);
L_808A740: cyc -= 2; w8(r4 + 24, r0);
L_808A742: cyc -= 2; r0 = 0x97u; NZ(r0);
L_808A744: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A746: cyc -= 2; r14 = 0x80A274Au;
L_808A748: cyc -= 2; { u32 t = r14 + 822; r14 = 0x808A74Bu; pc = t & ~1u; goto out; }
L_808A74A: cyc -= 2; goto L_808A778;
L_808A74C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A74E: cyc -= 2; r14 = 0x8003752u;
L_808A750: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x808A753u; pc = t & ~1u; goto out; }
L_808A752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A754: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808A756: cyc -= 2; r1 = rd8(r0 + 0);
L_808A758: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808A75A: cyc -= 2; r0 &= r1; NZ(r0);
L_808A75C: cyc -= 2; CMP(r0, 0x0u);
L_808A75E: cyc -= 2; if (fz) goto L_808A778;
L_808A760: cyc -= 2; r0 = rd8(r4 + 14);
L_808A762: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808A764: cyc -= 2; w8(r4 + 14, r0);
L_808A766: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808A768: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808A76A: cyc -= 2; CMP(r0, 0xFFu);
L_808A76C: cyc -= 2; if (!fz) goto L_808A778;
L_808A76E: cyc -= 2; r1 = rd8(r4 + 20);
L_808A770: cyc -= 2; ADDS(r1, r1, 0xDu);
L_808A772: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A774: cyc -= 2; r14 = 0x8003778u;
L_808A776: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x808A779u; pc = t & ~1u; goto out; }
L_808A778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7447(void)
{
    REGS();
    switch (pc) {
    case 0x808A77Cu: goto L_808A77C;
    case 0x808A77Eu: goto L_808A77E;
    case 0x808A780u: goto L_808A780;
    case 0x808A782u: goto L_808A782;
    case 0x808A784u: goto L_808A784;
    case 0x808A786u: goto L_808A786;
    case 0x808A788u: goto L_808A788;
    case 0x808A78Au: goto L_808A78A;
    case 0x808A78Cu: goto L_808A78C;
    case 0x808A78Eu: goto L_808A78E;
    case 0x808A790u: goto L_808A790;
    case 0x808A792u: goto L_808A792;
    case 0x808A794u: goto L_808A794;
    case 0x808A796u: goto L_808A796;
    case 0x808A798u: goto L_808A798;
    case 0x808A79Au: goto L_808A79A;
    case 0x808A79Cu: goto L_808A79C;
    case 0x808A79Eu: goto L_808A79E;
    default: goto bad;
    }
L_808A77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A77E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808A780: cyc -= 2; r0 = 0x3003F80u;
L_808A782: cyc -= 2; r0 = rd8(r0 + 5);
L_808A784: cyc -= 2; CMP(r0, 0x0u);
L_808A786: cyc -= 2; if (!fz) goto L_808A78C;
L_808A788: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808A78A: cyc -= 2; w8(r2 + 13, r0);
L_808A78C: cyc -= 2; r0 = 0x8120924u;
L_808A78E: cyc -= 2; r1 = rd8(r2 + 13);
L_808A790: cyc -= 2; SUBS(r1, r1, 0x5u);
L_808A792: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808A794: cyc -= 2; ADDS(r1, r1, r0);
L_808A796: cyc -= 2; r1 = ldr32(r1 + 0);
L_808A798: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808A79A: cyc -= 2; r14 = 0x800079Eu;
L_808A79C: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x808A79Fu; pc = t & ~1u; goto out; }
L_808A79E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A7A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7448(void)
{
    REGS();
    switch (pc) {
    case 0x808A7A8u: goto L_808A7A8;
    case 0x808A7AAu: goto L_808A7AA;
    case 0x808A7ACu: goto L_808A7AC;
    case 0x808A7AEu: goto L_808A7AE;
    case 0x808A7B0u: goto L_808A7B0;
    case 0x808A7B2u: goto L_808A7B2;
    case 0x808A7B4u: goto L_808A7B4;
    case 0x808A7B6u: goto L_808A7B6;
    case 0x808A7B8u: goto L_808A7B8;
    case 0x808A7BAu: goto L_808A7BA;
    case 0x808A7BCu: goto L_808A7BC;
    case 0x808A7BEu: goto L_808A7BE;
    case 0x808A7C0u: goto L_808A7C0;
    case 0x808A7C2u: goto L_808A7C2;
    case 0x808A7C4u: goto L_808A7C4;
    case 0x808A7C6u: goto L_808A7C6;
    case 0x808A7C8u: goto L_808A7C8;
    case 0x808A7CAu: goto L_808A7CA;
    case 0x808A7CCu: goto L_808A7CC;
    case 0x808A7CEu: goto L_808A7CE;
    case 0x808A7D0u: goto L_808A7D0;
    case 0x808A7D2u: goto L_808A7D2;
    case 0x808A7D4u: goto L_808A7D4;
    case 0x808A7D6u: goto L_808A7D6;
    case 0x808A7D8u: goto L_808A7D8;
    case 0x808A7DAu: goto L_808A7DA;
    case 0x808A7DCu: goto L_808A7DC;
    case 0x808A7DEu: goto L_808A7DE;
    case 0x808A7E0u: goto L_808A7E0;
    case 0x808A7E2u: goto L_808A7E2;
    case 0x808A7E4u: goto L_808A7E4;
    case 0x808A7E6u: goto L_808A7E6;
    case 0x808A7E8u: goto L_808A7E8;
    case 0x808A7EAu: goto L_808A7EA;
    case 0x808A7ECu: goto L_808A7EC;
    case 0x808A7EEu: goto L_808A7EE;
    case 0x808A7F0u: goto L_808A7F0;
    case 0x808A7F2u: goto L_808A7F2;
    case 0x808A7F4u: goto L_808A7F4;
    case 0x808A7F6u: goto L_808A7F6;
    case 0x808A7F8u: goto L_808A7F8;
    case 0x808A7FAu: goto L_808A7FA;
    case 0x808A7FCu: goto L_808A7FC;
    case 0x808A7FEu: goto L_808A7FE;
    case 0x808A800u: goto L_808A800;
    case 0x808A802u: goto L_808A802;
    case 0x808A804u: goto L_808A804;
    default: goto bad;
    }
L_808A7A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808A7AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A7AC: cyc -= 2; r0 = rd8(r4 + 14);
L_808A7AE: cyc -= 2; CMP(r0, 0x0u);
L_808A7B0: cyc -= 2; if (fz) { pc = 0x808A860u; goto out; }
L_808A7B2: cyc -= 2; r1 = ldr32(r4 + 84);
L_808A7B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A7B6: cyc -= 2; r14 = 0x808A7BAu;
L_808A7B8: cyc -= 2; { u32 t = r14 + 814; r14 = 0x808A7BBu; pc = t & ~1u; goto out; }
L_808A7BA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808A7BC: cyc -= 2; r5 = 0x3003F80u;
L_808A7BE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808A7C0: cyc -= 2; ADDS(r2, r2, 0x90u);
L_808A7C2: cyc -= 2; r1 = 0x812092Cu;
L_808A7C4: cyc -= 2; r0 = rd8(r4 + 20);
L_808A7C6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A7C8: cyc -= 2; ADDS(r0, r0, r1);
L_808A7CA: cyc -= 2; r1 = ldr16(r2 + 0);
L_808A7CC: cyc -= 2; r0 = ldr16(r0 + 0);
L_808A7CE: cyc -= 2; r0 &= r1; NZ(r0);
L_808A7D0: cyc -= 2; CMP(r0, 0x0u);
L_808A7D2: cyc -= 2; if (fz) { pc = 0x808A818u; goto out; }
L_808A7D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A7D6: cyc -= 2; r14 = 0x80037DAu;
L_808A7D8: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x808A7DBu; pc = t & ~1u; goto out; }
L_808A7DA: cyc -= 2; CMP(r6, 0x3Fu);
L_808A7DC: cyc -= 2; if (fc && !fz) goto L_808A800;
L_808A7DE: cyc -= 2; r0 = 0x3001160u;
L_808A7E0: cyc -= 2; r2 = rd8(r4 + 21);
L_808A7E2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808A7E4: cyc -= 2; r14 = 0x80037E8u;
L_808A7E6: cyc -= 2; { u32 t = r14 + 3422; r14 = 0x808A7E9u; pc = t & ~1u; goto out; }
L_808A7E8: cyc -= 2; r0 = ldr32(r4 + 124);
L_808A7EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808A7EC: cyc -= 2; w32(r4 + 124, r0);
L_808A7EE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A7F0: cyc -= 2; SUBS(r1, 0u, r1);
L_808A7F2: cyc -= 2; CMP(r0, r1);
L_808A7F4: cyc -= 2; if (!fz) goto L_808A800;
L_808A7F6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808A7F8: cyc -= 2; w32(r4 + 124, r0);
L_808A7FA: cyc -= 2; r0 = 0x12Fu;
L_808A7FC: cyc -= 2; r14 = 0x80A2800u;
L_808A7FE: cyc -= 2; { u32 t = r14 + 640; r14 = 0x808A801u; pc = t & ~1u; goto out; }
L_808A800: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808A802: cyc -= 2; w8(r4 + 15, r0);
L_808A804: cyc -= 2; { pc = 0x808A8C8u; goto out; }
    pc = 0x808A806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7449(void)
{
    REGS();
    switch (pc) {
    case 0x808A818u: goto L_808A818;
    case 0x808A81Au: goto L_808A81A;
    case 0x808A81Cu: goto L_808A81C;
    case 0x808A81Eu: goto L_808A81E;
    case 0x808A820u: goto L_808A820;
    case 0x808A822u: goto L_808A822;
    case 0x808A824u: goto L_808A824;
    case 0x808A826u: goto L_808A826;
    case 0x808A828u: goto L_808A828;
    case 0x808A82Au: goto L_808A82A;
    case 0x808A82Cu: goto L_808A82C;
    case 0x808A82Eu: goto L_808A82E;
    case 0x808A830u: goto L_808A830;
    case 0x808A832u: goto L_808A832;
    case 0x808A834u: goto L_808A834;
    case 0x808A836u: goto L_808A836;
    case 0x808A838u: goto L_808A838;
    case 0x808A83Au: goto L_808A83A;
    case 0x808A83Cu: goto L_808A83C;
    case 0x808A83Eu: goto L_808A83E;
    case 0x808A840u: goto L_808A840;
    case 0x808A842u: goto L_808A842;
    case 0x808A844u: goto L_808A844;
    case 0x808A846u: goto L_808A846;
    case 0x808A848u: goto L_808A848;
    case 0x808A84Au: goto L_808A84A;
    case 0x808A84Cu: goto L_808A84C;
    case 0x808A84Eu: goto L_808A84E;
    case 0x808A850u: goto L_808A850;
    case 0x808A852u: goto L_808A852;
    case 0x808A854u: goto L_808A854;
    case 0x808A856u: goto L_808A856;
    case 0x808A858u: goto L_808A858;
    case 0x808A85Au: goto L_808A85A;
    default: goto bad;
    }
L_808A818: cyc -= 2; r0 = rd8(r4 + 15);
L_808A81A: cyc -= 2; CMP(r0, 0x0u);
L_808A81C: cyc -= 2; if (fz) { pc = 0x808A8C8u; goto out; }
L_808A81E: cyc -= 2; r2 = 0x3001160u;
L_808A820: cyc -= 2; r0 = rd8(r2 + 12);
L_808A822: cyc -= 2; CMP(r0, 0x1u);
L_808A824: cyc -= 2; if (!fz) { pc = 0x808A8C8u; goto out; }
L_808A826: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A828: cyc -= 2; ADDS(r0, r0, 0x26u);
L_808A82A: cyc -= 2; r0 = rd8(r0 + 0);
L_808A82C: cyc -= 2; CMP(r0, 0x0u);
L_808A82E: cyc -= 2; if (!fz) { pc = 0x808A8C8u; goto out; }
L_808A830: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_808A832: cyc -= 2; w8(r5 + 12, r0);
L_808A834: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A836: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808A838: cyc -= 2; w8(r0 + 0, r6);
L_808A83A: cyc -= 2; r0 = rd8(r4 + 21);
L_808A83C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808A83E: cyc -= 2; r0 ^= r1; NZ(r0);
L_808A840: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A842: cyc -= 2; ADDS(r1, r1, 0x39u);
L_808A844: cyc -= 2; w8(r1 + 0, r0);
L_808A846: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A848: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808A84A: cyc -= 2; r14 = 0x808A84Eu;
L_808A84C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x808A84Fu; pc = t & ~1u; goto out; }
L_808A84E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A850: cyc -= 2; ADDS(r1, r1, 0x3Au);
L_808A852: cyc -= 2; w8(r1 + 0, r0);
L_808A854: cyc -= 2; r0 = rd8(r4 + 13);
L_808A856: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808A858: cyc -= 2; w8(r4 + 13, r0);
L_808A85A: cyc -= 2; { pc = 0x808A8C8u; goto out; }
    pc = 0x808A85Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7450(void)
{
    REGS();
    switch (pc) {
    case 0x808A860u: goto L_808A860;
    case 0x808A862u: goto L_808A862;
    case 0x808A864u: goto L_808A864;
    case 0x808A866u: goto L_808A866;
    case 0x808A868u: goto L_808A868;
    case 0x808A86Au: goto L_808A86A;
    case 0x808A86Cu: goto L_808A86C;
    case 0x808A86Eu: goto L_808A86E;
    case 0x808A870u: goto L_808A870;
    case 0x808A872u: goto L_808A872;
    case 0x808A874u: goto L_808A874;
    case 0x808A876u: goto L_808A876;
    case 0x808A878u: goto L_808A878;
    case 0x808A87Au: goto L_808A87A;
    case 0x808A87Cu: goto L_808A87C;
    case 0x808A87Eu: goto L_808A87E;
    case 0x808A880u: goto L_808A880;
    case 0x808A882u: goto L_808A882;
    case 0x808A884u: goto L_808A884;
    case 0x808A886u: goto L_808A886;
    case 0x808A888u: goto L_808A888;
    case 0x808A88Au: goto L_808A88A;
    case 0x808A88Cu: goto L_808A88C;
    case 0x808A88Eu: goto L_808A88E;
    case 0x808A890u: goto L_808A890;
    case 0x808A892u: goto L_808A892;
    case 0x808A894u: goto L_808A894;
    case 0x808A896u: goto L_808A896;
    case 0x808A898u: goto L_808A898;
    case 0x808A89Au: goto L_808A89A;
    case 0x808A89Cu: goto L_808A89C;
    case 0x808A89Eu: goto L_808A89E;
    case 0x808A8A0u: goto L_808A8A0;
    case 0x808A8A2u: goto L_808A8A2;
    case 0x808A8A4u: goto L_808A8A4;
    case 0x808A8A6u: goto L_808A8A6;
    case 0x808A8A8u: goto L_808A8A8;
    case 0x808A8AAu: goto L_808A8AA;
    case 0x808A8ACu: goto L_808A8AC;
    case 0x808A8AEu: goto L_808A8AE;
    case 0x808A8B0u: goto L_808A8B0;
    case 0x808A8B2u: goto L_808A8B2;
    case 0x808A8B4u: goto L_808A8B4;
    case 0x808A8B6u: goto L_808A8B6;
    case 0x808A8B8u: goto L_808A8B8;
    case 0x808A8BAu: goto L_808A8BA;
    case 0x808A8BCu: goto L_808A8BC;
    default: goto bad;
    }
L_808A860: cyc -= 2; r6 = 0x1u; NZ(r6);
L_808A862: cyc -= 2; w8(r4 + 14, r6);
L_808A864: cyc -= 2; w32(r4 + 124, r6);
L_808A866: cyc -= 2; r5 = 0x3001160u;
L_808A868: cyc -= 2; r0 = rd8(r5 + 20);
L_808A86A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808A86C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808A86E: cyc -= 2; r0 ^= r1; NZ(r0);
L_808A870: cyc -= 2; w8(r4 + 20, r0);
L_808A872: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A874: cyc -= 2; w8(r4 + 21, r0);
L_808A876: cyc -= 2; r1 = rd8(r4 + 16);
L_808A878: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808A87A: cyc -= 2; r0 &= r1; NZ(r0);
L_808A87C: cyc -= 2; w8(r4 + 16, r0);
L_808A87E: cyc -= 2; r0 = rd8(r5 + 24);
L_808A880: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808A882: cyc -= 2; r1 &= r0; NZ(r1);
L_808A884: cyc -= 2; r2 = rd8(r4 + 24);
L_808A886: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808A888: cyc -= 2; SUBS(r0, 0u, r0);
L_808A88A: cyc -= 2; r0 &= r2; NZ(r0);
L_808A88C: cyc -= 2; r0 |= r1; NZ(r0);
L_808A88E: cyc -= 2; w8(r4 + 24, r0);
L_808A890: cyc -= 2; r1 = rd8(r4 + 20);
L_808A892: cyc -= 2; ADDS(r1, r1, 0x5u);
L_808A894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A896: cyc -= 2; r14 = 0x800389Au;
L_808A898: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x808A89Bu; pc = t & ~1u; goto out; }
L_808A89A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A89C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808A89E: cyc -= 2; r14 = 0x808A8A2u;
L_808A8A0: cyc -= 2; { u32 t = r14 + 626; r14 = 0x808A8A3u; pc = t & ~1u; goto out; }
L_808A8A2: cyc -= 2; CMP(r0, 0x0u);
L_808A8A4: cyc -= 2; if (fz) goto L_808A8AE;
L_808A8A6: cyc -= 2; r0 = ldr32(r4 + 84);
L_808A8A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808A8AA: cyc -= 2; r14 = 0x808A8AEu;
L_808A8AC: cyc -= 2; { u32 t = r14 + 434; r14 = 0x808A8AFu; pc = t & ~1u; goto out; }
L_808A8AE: cyc -= 2; r1 = rd8(r4 + 20);
L_808A8B0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808A8B2: cyc -= 2; r0 &= r1; NZ(r0);
L_808A8B4: cyc -= 2; CMP(r0, 0x0u);
L_808A8B6: cyc -= 2; if (fz) { pc = 0x808A8C4u; goto out; }
L_808A8B8: cyc -= 2; r0 = ldr16(r4 + 50);
L_808A8BA: cyc -= 2; w16(r5 + 50, r0);
L_808A8BC: cyc -= 2; { pc = 0x808A8C8u; goto out; }
    pc = 0x808A8BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7451(void)
{
    REGS();
    switch (pc) {
    case 0x808A8C4u: goto L_808A8C4;
    case 0x808A8C6u: goto L_808A8C6;
    case 0x808A8C8u: goto L_808A8C8;
    default: goto bad;
    }
L_808A8C4: cyc -= 2; r0 = ldr16(r4 + 46);
L_808A8C6: cyc -= 2; w16(r5 + 46, r0);
L_808A8C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A8CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7452(void)
{
    REGS();
    switch (pc) {
    case 0x808A8CCu: goto L_808A8CC;
    case 0x808A8CEu: goto L_808A8CE;
    case 0x808A8D0u: goto L_808A8D0;
    case 0x808A8D2u: goto L_808A8D2;
    case 0x808A8D4u: goto L_808A8D4;
    case 0x808A8D6u: goto L_808A8D6;
    case 0x808A8D8u: goto L_808A8D8;
    case 0x808A8DAu: goto L_808A8DA;
    case 0x808A8DCu: goto L_808A8DC;
    case 0x808A8DEu: goto L_808A8DE;
    case 0x808A8E0u: goto L_808A8E0;
    case 0x808A8E2u: goto L_808A8E2;
    case 0x808A8E4u: goto L_808A8E4;
    case 0x808A8E6u: goto L_808A8E6;
    case 0x808A8E8u: goto L_808A8E8;
    case 0x808A8EAu: goto L_808A8EA;
    case 0x808A8ECu: goto L_808A8EC;
    case 0x808A8EEu: goto L_808A8EE;
    case 0x808A8F0u: goto L_808A8F0;
    case 0x808A8F2u: goto L_808A8F2;
    case 0x808A8F4u: goto L_808A8F4;
    case 0x808A8F6u: goto L_808A8F6;
    case 0x808A8F8u: goto L_808A8F8;
    case 0x808A8FAu: goto L_808A8FA;
    case 0x808A8FCu: goto L_808A8FC;
    case 0x808A8FEu: goto L_808A8FE;
    case 0x808A900u: goto L_808A900;
    case 0x808A902u: goto L_808A902;
    case 0x808A904u: goto L_808A904;
    case 0x808A906u: goto L_808A906;
    case 0x808A908u: goto L_808A908;
    case 0x808A90Au: goto L_808A90A;
    case 0x808A90Cu: goto L_808A90C;
    case 0x808A90Eu: goto L_808A90E;
    case 0x808A910u: goto L_808A910;
    case 0x808A912u: goto L_808A912;
    case 0x808A914u: goto L_808A914;
    case 0x808A916u: goto L_808A916;
    case 0x808A918u: goto L_808A918;
    case 0x808A91Au: goto L_808A91A;
    case 0x808A91Cu: goto L_808A91C;
    case 0x808A91Eu: goto L_808A91E;
    case 0x808A920u: goto L_808A920;
    case 0x808A922u: goto L_808A922;
    case 0x808A924u: goto L_808A924;
    case 0x808A926u: goto L_808A926;
    case 0x808A928u: goto L_808A928;
    case 0x808A92Au: goto L_808A92A;
    case 0x808A92Cu: goto L_808A92C;
    case 0x808A92Eu: goto L_808A92E;
    case 0x808A930u: goto L_808A930;
    case 0x808A932u: goto L_808A932;
    case 0x808A934u: goto L_808A934;
    case 0x808A936u: goto L_808A936;
    case 0x808A938u: goto L_808A938;
    case 0x808A93Au: goto L_808A93A;
    case 0x808A93Cu: goto L_808A93C;
    case 0x808A93Eu: goto L_808A93E;
    case 0x808A940u: goto L_808A940;
    case 0x808A942u: goto L_808A942;
    case 0x808A944u: goto L_808A944;
    case 0x808A946u: goto L_808A946;
    case 0x808A948u: goto L_808A948;
    default: goto bad;
    }
L_808A8CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808A8CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A8D0: cyc -= 2; w8(r0 + 12, r1);
L_808A8D2: cyc -= 2; w8(r0 + 13, r1);
L_808A8D4: cyc -= 2; r2 = ldr32(r0 + 84);
L_808A8D6: cyc -= 2; r0 = rd8(r0 + 21);
L_808A8D8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808A8DA: cyc -= 2; r0 ^= r1; NZ(r0);
L_808A8DC: cyc -= 2; w8(r2 + 21, r0);
L_808A8DE: cyc -= 2; r0 = 0x98u; NZ(r0);
L_808A8E0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A8E2: cyc -= 2; r14 = 0x80A28E6u;
L_808A8E4: cyc -= 2; { u32 t = r14 + 410; r14 = 0x808A8E7u; pc = t & ~1u; goto out; }
L_808A8E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808A8E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808A8EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A8EC: cyc -= 2; r1 = 0x8120934u;
L_808A8EE: cyc -= 2; r0 = rd8(r4 + 13);
L_808A8F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808A8F2: cyc -= 2; ADDS(r0, r0, r1);
L_808A8F4: cyc -= 2; r1 = ldr32(r0 + 0);
L_808A8F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A8F8: cyc -= 2; r14 = 0x80008FCu;
L_808A8FA: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x808A8FDu; pc = t & ~1u; goto out; }
L_808A8FC: cyc -= 2; r0 = 0x3003F80u;
L_808A8FE: cyc -= 2; r1 = rd8(r0 + 28);
L_808A900: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808A902: cyc -= 2; r0 &= r1; NZ(r0);
L_808A904: cyc -= 2; CMP(r0, 0x1u);
L_808A906: cyc -= 2; if (!fz) goto L_808A916;
L_808A908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A90A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808A90C: cyc -= 2; r1 = rd8(r0 + 0);
L_808A90E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808A910: cyc -= 2; r0 &= r1; NZ(r0);
L_808A912: cyc -= 2; CMP(r0, 0x13u);
L_808A914: cyc -= 2; if (fz) goto L_808A948;
L_808A916: cyc -= 2; r5 = rd8(r4 + 10);
L_808A918: cyc -= 2; CMP(r5, 0x1u);
L_808A91A: cyc -= 2; if (!fz) goto L_808A948;
L_808A91C: cyc -= 2; r0 = ldr32(r4 + 80);
L_808A91E: cyc -= 2; w8(r0 + 12, r5);
L_808A920: cyc -= 2; r0 = ldr32(r4 + 80);
L_808A922: cyc -= 2; w8(r0 + 13, r5);
L_808A924: cyc -= 2; r2 = ldr32(r4 + 80);
L_808A926: cyc -= 2; r0 = rd8(r2 + 21);
L_808A928: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808A92A: cyc -= 2; r0 ^= r1; NZ(r0);
L_808A92C: cyc -= 2; w8(r4 + 21, r0);
L_808A92E: cyc -= 2; r3 = rd8(r2 + 16);
L_808A930: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_808A932: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808A934: cyc -= 2; r0 &= r3; NZ(r0);
L_808A936: cyc -= 2; w8(r2 + 16, r0);
L_808A938: cyc -= 2; r0 = rd8(r4 + 16);
L_808A93A: cyc -= 2; r1 &= r0; NZ(r1);
L_808A93C: cyc -= 2; w8(r4 + 16, r1);
L_808A93E: cyc -= 2; w8(r4 + 12, r5);
L_808A940: cyc -= 2; r0 = 0x98u; NZ(r0);
L_808A942: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808A944: cyc -= 2; r14 = 0x80A2948u;
L_808A946: cyc -= 2; { u32 t = r14 + 312; r14 = 0x808A949u; pc = t & ~1u; goto out; }
L_808A948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A94Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7453(void)
{
    REGS();
    switch (pc) {
    case 0x808A954u: goto L_808A954;
    case 0x808A956u: goto L_808A956;
    case 0x808A958u: goto L_808A958;
    case 0x808A95Au: goto L_808A95A;
    case 0x808A95Cu: goto L_808A95C;
    case 0x808A95Eu: goto L_808A95E;
    case 0x808A960u: goto L_808A960;
    case 0x808A962u: goto L_808A962;
    case 0x808A964u: goto L_808A964;
    case 0x808A966u: goto L_808A966;
    case 0x808A968u: goto L_808A968;
    case 0x808A96Au: goto L_808A96A;
    case 0x808A96Cu: goto L_808A96C;
    case 0x808A96Eu: goto L_808A96E;
    case 0x808A970u: goto L_808A970;
    case 0x808A972u: goto L_808A972;
    case 0x808A974u: goto L_808A974;
    case 0x808A976u: goto L_808A976;
    case 0x808A978u: goto L_808A978;
    case 0x808A97Au: goto L_808A97A;
    case 0x808A97Cu: goto L_808A97C;
    case 0x808A97Eu: goto L_808A97E;
    case 0x808A980u: goto L_808A980;
    case 0x808A982u: goto L_808A982;
    case 0x808A984u: goto L_808A984;
    case 0x808A986u: goto L_808A986;
    case 0x808A988u: goto L_808A988;
    case 0x808A98Au: goto L_808A98A;
    case 0x808A98Cu: goto L_808A98C;
    case 0x808A98Eu: goto L_808A98E;
    case 0x808A990u: goto L_808A990;
    case 0x808A992u: goto L_808A992;
    case 0x808A994u: goto L_808A994;
    case 0x808A996u: goto L_808A996;
    case 0x808A998u: goto L_808A998;
    case 0x808A99Au: goto L_808A99A;
    case 0x808A99Cu: goto L_808A99C;
    case 0x808A99Eu: goto L_808A99E;
    case 0x808A9A0u: goto L_808A9A0;
    case 0x808A9A2u: goto L_808A9A2;
    case 0x808A9A4u: goto L_808A9A4;
    case 0x808A9A6u: goto L_808A9A6;
    case 0x808A9A8u: goto L_808A9A8;
    case 0x808A9AAu: goto L_808A9AA;
    case 0x808A9ACu: goto L_808A9AC;
    default: goto bad;
    }
L_808A954: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808A956: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808A958: cyc -= 2; r0 = rd8(r4 + 10);
L_808A95A: cyc -= 2; CMP(r0, 0x0u);
L_808A95C: cyc -= 2; if (!fz) goto L_808A9A6;
L_808A95E: cyc -= 2; r2 = 0x3001160u;
L_808A960: cyc -= 2; r0 = rd8(r2 + 20);
L_808A962: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808A964: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808A966: cyc -= 2; r0 ^= r1; NZ(r0);
L_808A968: cyc -= 2; w8(r4 + 20, r0);
L_808A96A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A96C: cyc -= 2; w8(r4 + 21, r0);
L_808A96E: cyc -= 2; r0 = rd8(r2 + 24);
L_808A970: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808A972: cyc -= 2; r1 &= r0; NZ(r1);
L_808A974: cyc -= 2; r2 = rd8(r4 + 24);
L_808A976: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808A978: cyc -= 2; SUBS(r0, 0u, r0);
L_808A97A: cyc -= 2; r0 &= r2; NZ(r0);
L_808A97C: cyc -= 2; r0 |= r1; NZ(r0);
L_808A97E: cyc -= 2; w8(r4 + 24, r0);
L_808A980: cyc -= 2; r1 = rd8(r4 + 16);
L_808A982: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808A984: cyc -= 2; r0 &= r1; NZ(r0);
L_808A986: cyc -= 2; w8(r4 + 16, r0);
L_808A988: cyc -= 2; r1 = rd8(r4 + 20);
L_808A98A: cyc -= 2; ADDS(r1, r1, 0x5u);
L_808A98C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A98E: cyc -= 2; r14 = 0x8003992u;
L_808A990: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x808A993u; pc = t & ~1u; goto out; }
L_808A992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808A994: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A996: cyc -= 2; r14 = 0x808A99Au;
L_808A998: cyc -= 2; { u32 t = r14 + 378; r14 = 0x808A99Bu; pc = t & ~1u; goto out; }
L_808A99A: cyc -= 2; CMP(r0, 0x0u);
L_808A99C: cyc -= 2; if (fz) goto L_808A9A6;
L_808A99E: cyc -= 2; r0 = ldr32(r4 + 84);
L_808A9A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808A9A2: cyc -= 2; r14 = 0x808A9A6u;
L_808A9A4: cyc -= 2; { u32 t = r14 + 186; r14 = 0x808A9A7u; pc = t & ~1u; goto out; }
L_808A9A6: cyc -= 2; r0 = rd8(r4 + 13);
L_808A9A8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808A9AA: cyc -= 2; w8(r4 + 13, r0);
L_808A9AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7454(void)
{
    REGS();
    switch (pc) {
    case 0x808A9B4u: goto L_808A9B4;
    case 0x808A9B6u: goto L_808A9B6;
    case 0x808A9B8u: goto L_808A9B8;
    case 0x808A9BAu: goto L_808A9BA;
    case 0x808A9BCu: goto L_808A9BC;
    case 0x808A9BEu: goto L_808A9BE;
    case 0x808A9C0u: goto L_808A9C0;
    case 0x808A9C2u: goto L_808A9C2;
    case 0x808A9C4u: goto L_808A9C4;
    case 0x808A9C6u: goto L_808A9C6;
    case 0x808A9C8u: goto L_808A9C8;
    case 0x808A9CAu: goto L_808A9CA;
    case 0x808A9CCu: goto L_808A9CC;
    case 0x808A9CEu: goto L_808A9CE;
    case 0x808A9D0u: goto L_808A9D0;
    case 0x808A9D2u: goto L_808A9D2;
    case 0x808A9D4u: goto L_808A9D4;
    case 0x808A9D6u: goto L_808A9D6;
    case 0x808A9D8u: goto L_808A9D8;
    case 0x808A9DAu: goto L_808A9DA;
    case 0x808A9DCu: goto L_808A9DC;
    case 0x808A9DEu: goto L_808A9DE;
    case 0x808A9E0u: goto L_808A9E0;
    case 0x808A9E2u: goto L_808A9E2;
    case 0x808A9E4u: goto L_808A9E4;
    case 0x808A9E6u: goto L_808A9E6;
    case 0x808A9E8u: goto L_808A9E8;
    case 0x808A9EAu: goto L_808A9EA;
    case 0x808A9ECu: goto L_808A9EC;
    case 0x808A9EEu: goto L_808A9EE;
    case 0x808A9F0u: goto L_808A9F0;
    case 0x808A9F2u: goto L_808A9F2;
    case 0x808A9F4u: goto L_808A9F4;
    case 0x808A9F6u: goto L_808A9F6;
    case 0x808A9F8u: goto L_808A9F8;
    case 0x808A9FAu: goto L_808A9FA;
    case 0x808A9FCu: goto L_808A9FC;
    case 0x808A9FEu: goto L_808A9FE;
    case 0x808AA00u: goto L_808AA00;
    case 0x808AA02u: goto L_808AA02;
    case 0x808AA04u: goto L_808AA04;
    case 0x808AA06u: goto L_808AA06;
    case 0x808AA08u: goto L_808AA08;
    case 0x808AA0Au: goto L_808AA0A;
    case 0x808AA0Cu: goto L_808AA0C;
    case 0x808AA0Eu: goto L_808AA0E;
    case 0x808AA10u: goto L_808AA10;
    case 0x808AA12u: goto L_808AA12;
    case 0x808AA14u: goto L_808AA14;
    case 0x808AA16u: goto L_808AA16;
    case 0x808AA18u: goto L_808AA18;
    case 0x808AA1Au: goto L_808AA1A;
    case 0x808AA1Cu: goto L_808AA1C;
    case 0x808AA1Eu: goto L_808AA1E;
    case 0x808AA20u: goto L_808AA20;
    case 0x808AA22u: goto L_808AA22;
    case 0x808AA24u: goto L_808AA24;
    case 0x808AA26u: goto L_808AA26;
    case 0x808AA28u: goto L_808AA28;
    case 0x808AA2Au: goto L_808AA2A;
    case 0x808AA2Cu: goto L_808AA2C;
    case 0x808AA2Eu: goto L_808AA2E;
    case 0x808AA30u: goto L_808AA30;
    case 0x808AA32u: goto L_808AA32;
    case 0x808AA34u: goto L_808AA34;
    case 0x808AA36u: goto L_808AA36;
    case 0x808AA38u: goto L_808AA38;
    case 0x808AA3Au: goto L_808AA3A;
    case 0x808AA3Cu: goto L_808AA3C;
    case 0x808AA3Eu: goto L_808AA3E;
    default: goto bad;
    }
L_808A9B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808A9B6: cyc -= 2; r13 -= 136;
L_808A9B8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808A9BA: cyc -= 2; r1 = ldr32(r5 + 80);
L_808A9BC: cyc -= 2; r14 = 0x808A9C0u;
L_808A9BE: cyc -= 2; { u32 t = r14 + 296; r14 = 0x808A9C1u; pc = t & ~1u; goto out; }
L_808A9C0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808A9C2: cyc -= 2; r0 = rd8(r5 + 10);
L_808A9C4: cyc -= 2; CMP(r0, 0x0u);
L_808A9C6: cyc -= 2; if (fz) goto L_808A9CE;
L_808A9C8: cyc -= 2; CMP(r0, 0x1u);
L_808A9CA: cyc -= 2; if (fz) goto L_808A9D6;
L_808A9CC: cyc -= 2; { pc = 0x808AA5Au; goto out; }
L_808A9CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808A9D0: cyc -= 2; r14 = 0x80039D4u;
L_808A9D2: cyc -= 2; { u32 t = r14 + 2360; r14 = 0x808A9D5u; pc = t & ~1u; goto out; }
L_808A9D4: cyc -= 2; { pc = 0x808AA5Au; goto out; }
L_808A9D6: cyc -= 2; r6 = 0x3001160u;
L_808A9D8: cyc -= 2; r0 = rd8(r6 + 20);
L_808A9DA: cyc -= 2; r1 = 0xEu; NZ(r1);
L_808A9DC: cyc -= 2; r1 &= r0; NZ(r1);
L_808A9DE: cyc -= 2; r0 = 0x812661Cu;
L_808A9E0: cyc -= 2; ADDS(r1, r1, r0);
L_808A9E2: cyc -= 2; r2 = r13;
L_808A9E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808A9E6: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808A9E8: cyc -= 2; r3 = ldr16(r6 + 46);
L_808A9EA: cyc -= 2; ADDS(r0, r0, r3);
L_808A9EC: cyc -= 2; w16(r2 + 46, r0);
L_808A9EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808A9F0: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808A9F2: cyc -= 2; r1 = ldr16(r6 + 50);
L_808A9F4: cyc -= 2; ADDS(r0, r0, r1);
L_808A9F6: cyc -= 2; w16(r2 + 50, r0);
L_808A9F8: cyc -= 2; r0 = r13;
L_808A9FA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808A9FC: cyc -= 2; r2 = 0x7u; NZ(r2);
L_808A9FE: cyc -= 2; r3 = 0x7u; NZ(r3);
L_808AA00: cyc -= 2; r14 = 0x8003A04u;
L_808AA02: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x808AA05u; pc = t & ~1u; goto out; }
L_808AA04: cyc -= 2; CMP(r0, 0x0u);
L_808AA06: cyc -= 2; if (fz) { pc = 0x808AA4Cu; goto out; }
L_808AA08: cyc -= 2; r0 = rd8(r6 + 12);
L_808AA0A: cyc -= 2; CMP(r0, 0x1u);
L_808AA0C: cyc -= 2; if (!fz) { pc = 0x808AA5Au; goto out; }
L_808AA0E: cyc -= 2; r4 = 0x3003F80u;
L_808AA10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AA12: cyc -= 2; ADDS(r0, r0, 0x26u);
L_808AA14: cyc -= 2; r0 = rd8(r0 + 0);
L_808AA16: cyc -= 2; CMP(r0, 0x0u);
L_808AA18: cyc -= 2; if (!fz) { pc = 0x808AA5Au; goto out; }
L_808AA1A: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_808AA1C: cyc -= 2; w8(r4 + 12, r0);
L_808AA1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AA20: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808AA22: cyc -= 2; w8(r0 + 0, r7);
L_808AA24: cyc -= 2; r0 = rd8(r5 + 21);
L_808AA26: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808AA28: cyc -= 2; r0 ^= r1; NZ(r0);
L_808AA2A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808AA2C: cyc -= 2; ADDS(r1, r1, 0x39u);
L_808AA2E: cyc -= 2; w8(r1 + 0, r0);
L_808AA30: cyc -= 2; r0 = ldr32(r5 + 80);
L_808AA32: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808AA34: cyc -= 2; r14 = 0x808AA38u;
L_808AA36: cyc -= 2; { u32 t = r14 + 176; r14 = 0x808AA39u; pc = t & ~1u; goto out; }
L_808AA38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808AA3A: cyc -= 2; ADDS(r1, r1, 0x3Au);
L_808AA3C: cyc -= 2; w8(r1 + 0, r0);
L_808AA3E: cyc -= 2; { pc = 0x808AA5Au; goto out; }
    pc = 0x808AA40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7455(void)
{
    REGS();
    switch (pc) {
    case 0x808AA4Cu: goto L_808AA4C;
    case 0x808AA4Eu: goto L_808AA4E;
    case 0x808AA50u: goto L_808AA50;
    case 0x808AA52u: goto L_808AA52;
    case 0x808AA54u: goto L_808AA54;
    case 0x808AA56u: goto L_808AA56;
    case 0x808AA58u: goto L_808AA58;
    case 0x808AA5Au: goto L_808AA5A;
    case 0x808AA5Cu: goto L_808AA5C;
    default: goto bad;
    }
L_808AA4C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_808AA4E: cyc -= 2; w16(r5 + 36, r0);
L_808AA50: cyc -= 2; CMP(r7, 0x3Fu);
L_808AA52: cyc -= 2; if (fc && !fz) goto L_808AA5A;
L_808AA54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808AA56: cyc -= 2; r14 = 0x806EA5Au;
L_808AA58: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x808AA5Bu; pc = t & ~1u; goto out; }
L_808AA5A: cyc -= 2; r13 += 136;
L_808AA5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7456(void)
{
    REGS();
    switch (pc) {
    case 0x808AA60u: goto L_808AA60;
    case 0x808AA62u: goto L_808AA62;
    case 0x808AA64u: goto L_808AA64;
    case 0x808AA66u: goto L_808AA66;
    case 0x808AA68u: goto L_808AA68;
    case 0x808AA6Au: goto L_808AA6A;
    case 0x808AA6Cu: goto L_808AA6C;
    case 0x808AA6Eu: goto L_808AA6E;
    case 0x808AA70u: goto L_808AA70;
    case 0x808AA72u: goto L_808AA72;
    case 0x808AA74u: goto L_808AA74;
    case 0x808AA76u: goto L_808AA76;
    case 0x808AA78u: goto L_808AA78;
    case 0x808AA7Au: goto L_808AA7A;
    default: goto bad;
    }
L_808AA60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808AA62: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808AA64: cyc -= 2; CMP(r1, 0x0u);
L_808AA66: cyc -= 2; if (fz) { pc = 0x808AA80u; goto out; }
L_808AA68: cyc -= 2; r0 = rd8(r3 + 20);
L_808AA6A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808AA6C: cyc -= 2; r1 ^= r0; NZ(r1);
L_808AA6E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808AA70: cyc -= 2; r0 = 0x812093Cu;
L_808AA72: cyc -= 2; ADDS(r2, r1, r0);
L_808AA74: cyc -= 2; ADDS(r1, r2, 0x1u);
L_808AA76: cyc -= 2; r4 = ldr32(r3 + 80);
L_808AA78: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808AA7A: cyc -= 2; { pc = 0x808AAC6u; goto out; }
    pc = 0x808AA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7457(void)
{
    REGS();
    switch (pc) {
    case 0x808AA80u: goto L_808AA80;
    case 0x808AA82u: goto L_808AA82;
    case 0x808AA84u: goto L_808AA84;
    case 0x808AA86u: goto L_808AA86;
    case 0x808AA88u: goto L_808AA88;
    case 0x808AA8Au: goto L_808AA8A;
    case 0x808AA8Cu: goto L_808AA8C;
    case 0x808AA8Eu: goto L_808AA8E;
    case 0x808AA90u: goto L_808AA90;
    case 0x808AA92u: goto L_808AA92;
    case 0x808AA94u: goto L_808AA94;
    case 0x808AA96u: goto L_808AA96;
    case 0x808AA98u: goto L_808AA98;
    case 0x808AA9Au: goto L_808AA9A;
    case 0x808AA9Cu: goto L_808AA9C;
    case 0x808AA9Eu: goto L_808AA9E;
    case 0x808AAA0u: goto L_808AAA0;
    default: goto bad;
    }
L_808AA80: cyc -= 2; r1 = rd8(r3 + 20);
L_808AA82: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AA84: cyc -= 2; r0 &= r1; NZ(r0);
L_808AA86: cyc -= 2; CMP(r0, 0x0u);
L_808AA88: cyc -= 2; if (fz) { pc = 0x808AAB0u; goto out; }
L_808AA8A: cyc -= 2; r5 = 0x3001160u;
L_808AA8C: cyc -= 2; r4 = ldr32(r3 + 80);
L_808AA8E: cyc -= 2; r1 = rd8(r3 + 20);
L_808AA90: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808AA92: cyc -= 2; r0 = 0x8120944u;
L_808AA94: cyc -= 2; ADDS(r2, r2, r0);
L_808AA96: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808AA98: cyc -= 2; r1 ^= r0; NZ(r1);
L_808AA9A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808AA9C: cyc -= 2; r0 = 0x812093Du;
L_808AA9E: cyc -= 2; ADDS(r1, r1, r0);
L_808AAA0: cyc -= 2; { pc = 0x808AAC6u; goto out; }
    pc = 0x808AAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7458(void)
{
    REGS();
    switch (pc) {
    case 0x808AAB0u: goto L_808AAB0;
    case 0x808AAB2u: goto L_808AAB2;
    case 0x808AAB4u: goto L_808AAB4;
    case 0x808AAB6u: goto L_808AAB6;
    case 0x808AAB8u: goto L_808AAB8;
    case 0x808AABAu: goto L_808AABA;
    case 0x808AABCu: goto L_808AABC;
    case 0x808AABEu: goto L_808AABE;
    case 0x808AAC0u: goto L_808AAC0;
    case 0x808AAC2u: goto L_808AAC2;
    case 0x808AAC4u: goto L_808AAC4;
    case 0x808AAC6u: goto L_808AAC6;
    case 0x808AAC8u: goto L_808AAC8;
    case 0x808AACAu: goto L_808AACA;
    case 0x808AACCu: goto L_808AACC;
    case 0x808AACEu: goto L_808AACE;
    case 0x808AAD0u: goto L_808AAD0;
    case 0x808AAD2u: goto L_808AAD2;
    case 0x808AAD4u: goto L_808AAD4;
    case 0x808AAD6u: goto L_808AAD6;
    case 0x808AAD8u: goto L_808AAD8;
    case 0x808AADAu: goto L_808AADA;
    default: goto bad;
    }
L_808AAB0: cyc -= 2; r5 = ldr32(r3 + 80);
L_808AAB2: cyc -= 2; r4 = 0x3001160u;
L_808AAB4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808AAB6: cyc -= 2; r0 ^= r1; NZ(r0);
L_808AAB8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808AABA: cyc -= 2; r1 = 0x812093Cu;
L_808AABC: cyc -= 2; ADDS(r2, r0, r1);
L_808AABE: cyc -= 2; r0 = rd8(r3 + 20);
L_808AAC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808AAC2: cyc -= 2; r1 = 0x8120945u;
L_808AAC4: cyc -= 2; ADDS(r1, r0, r1);
L_808AAC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808AAC8: cyc -= 2; r0 = ldrsb(r2 + r0);
L_808AACA: cyc -= 2; r5 = ldr16(r5 + 46);
L_808AACC: cyc -= 2; ADDS(r0, r0, r5);
L_808AACE: cyc -= 2; w16(r3 + 46, r0);
L_808AAD0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808AAD2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808AAD4: cyc -= 2; r4 = ldr16(r4 + 50);
L_808AAD6: cyc -= 2; ADDS(r0, r0, r4);
L_808AAD8: cyc -= 2; w16(r3 + 50, r0);
L_808AADA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7459(void)
{
    REGS();
    switch (pc) {
    case 0x808AAE8u: goto L_808AAE8;
    case 0x808AAEAu: goto L_808AAEA;
    case 0x808AAECu: goto L_808AAEC;
    case 0x808AAEEu: goto L_808AAEE;
    case 0x808AAF0u: goto L_808AAF0;
    case 0x808AAF2u: goto L_808AAF2;
    case 0x808AAF4u: goto L_808AAF4;
    case 0x808AAF6u: goto L_808AAF6;
    case 0x808AAF8u: goto L_808AAF8;
    case 0x808AAFAu: goto L_808AAFA;
    case 0x808AAFCu: goto L_808AAFC;
    case 0x808AAFEu: goto L_808AAFE;
    case 0x808AB00u: goto L_808AB00;
    case 0x808AB02u: goto L_808AB02;
    case 0x808AB04u: goto L_808AB04;
    case 0x808AB06u: goto L_808AB06;
    case 0x808AB08u: goto L_808AB08;
    case 0x808AB0Au: goto L_808AB0A;
    case 0x808AB0Cu: goto L_808AB0C;
    case 0x808AB0Eu: goto L_808AB0E;
    case 0x808AB10u: goto L_808AB10;
    case 0x808AB12u: goto L_808AB12;
    case 0x808AB14u: goto L_808AB14;
    case 0x808AB16u: goto L_808AB16;
    case 0x808AB18u: goto L_808AB18;
    case 0x808AB1Au: goto L_808AB1A;
    case 0x808AB1Cu: goto L_808AB1C;
    case 0x808AB1Eu: goto L_808AB1E;
    case 0x808AB20u: goto L_808AB20;
    case 0x808AB22u: goto L_808AB22;
    case 0x808AB24u: goto L_808AB24;
    case 0x808AB26u: goto L_808AB26;
    case 0x808AB28u: goto L_808AB28;
    case 0x808AB2Au: goto L_808AB2A;
    case 0x808AB2Cu: goto L_808AB2C;
    case 0x808AB2Eu: goto L_808AB2E;
    case 0x808AB30u: goto L_808AB30;
    case 0x808AB32u: goto L_808AB32;
    case 0x808AB34u: goto L_808AB34;
    case 0x808AB36u: goto L_808AB36;
    case 0x808AB38u: goto L_808AB38;
    case 0x808AB3Au: goto L_808AB3A;
    case 0x808AB3Cu: goto L_808AB3C;
    case 0x808AB3Eu: goto L_808AB3E;
    case 0x808AB40u: goto L_808AB40;
    case 0x808AB42u: goto L_808AB42;
    case 0x808AB44u: goto L_808AB44;
    case 0x808AB46u: goto L_808AB46;
    case 0x808AB48u: goto L_808AB48;
    case 0x808AB4Au: goto L_808AB4A;
    case 0x808AB4Cu: goto L_808AB4C;
    case 0x808AB4Eu: goto L_808AB4E;
    case 0x808AB50u: goto L_808AB50;
    case 0x808AB52u: goto L_808AB52;
    case 0x808AB54u: goto L_808AB54;
    case 0x808AB56u: goto L_808AB56;
    case 0x808AB58u: goto L_808AB58;
    case 0x808AB5Au: goto L_808AB5A;
    case 0x808AB5Cu: goto L_808AB5C;
    case 0x808AB5Eu: goto L_808AB5E;
    case 0x808AB60u: goto L_808AB60;
    case 0x808AB62u: goto L_808AB62;
    case 0x808AB64u: goto L_808AB64;
    case 0x808AB66u: goto L_808AB66;
    case 0x808AB68u: goto L_808AB68;
    case 0x808AB6Au: goto L_808AB6A;
    case 0x808AB6Cu: goto L_808AB6C;
    case 0x808AB6Eu: goto L_808AB6E;
    case 0x808AB70u: goto L_808AB70;
    case 0x808AB72u: goto L_808AB72;
    case 0x808AB74u: goto L_808AB74;
    case 0x808AB76u: goto L_808AB76;
    case 0x808AB78u: goto L_808AB78;
    case 0x808AB7Au: goto L_808AB7A;
    case 0x808AB7Cu: goto L_808AB7C;
    case 0x808AB7Eu: goto L_808AB7E;
    case 0x808AB80u: goto L_808AB80;
    case 0x808AB82u: goto L_808AB82;
    case 0x808AB84u: goto L_808AB84;
    case 0x808AB86u: goto L_808AB86;
    case 0x808AB88u: goto L_808AB88;
    case 0x808AB8Au: goto L_808AB8A;
    default: goto bad;
    }
L_808AAE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AAEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808AAEC: cyc -= 2; ADDS(r3, r1, 0x0u);
L_808AAEE: cyc -= 2; r1 = rd8(r2 + 20);
L_808AAF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AAF2: cyc -= 2; r0 &= r1; NZ(r0);
L_808AAF4: cyc -= 2; CMP(r0, 0x0u);
L_808AAF6: cyc -= 2; if (fz) goto L_808AB02;
L_808AAF8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808AAFA: cyc -= 2; r1 = ldrsh(r2 + r0);
L_808AAFC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808AAFE: cyc -= 2; r0 = ldrsh(r3 + r2);
L_808AB00: cyc -= 2; goto L_808AB0A;
L_808AB02: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808AB04: cyc -= 2; r1 = ldrsh(r2 + r0);
L_808AB06: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808AB08: cyc -= 2; r0 = ldrsh(r3 + r2);
L_808AB0A: cyc -= 2; SUBS(r0, r1, r0);
L_808AB0C: cyc -= 2; CMP(r0, 0x0u);
L_808AB0E: cyc -= 2; if (fn == fv) goto L_808AB12;
L_808AB10: cyc -= 2; SUBS(r0, 0u, r0);
L_808AB12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AB14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808AB16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AB18: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808AB1A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808AB1C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808AB1E: cyc -= 2; r0 = rd8(r2 + 0);
L_808AB20: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808AB22: cyc -= 2; SUBS(r1, 0u, r1);
L_808AB24: cyc -= 2; r1 &= r0; NZ(r1);
L_808AB26: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808AB28: cyc -= 2; r1 |= r0; NZ(r1);
L_808AB2A: cyc -= 2; w8(r2 + 0, r1);
L_808AB2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AB2E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808AB30: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808AB32: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808AB34: cyc -= 2; r14 = 0x80A1B38u;
L_808AB36: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x808AB39u; pc = t & ~1u; goto out; }
L_808AB38: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808AB3A: cyc -= 2; w32(r4 + 84, r1);
L_808AB3C: cyc -= 2; CMP(r1, 0x0u);
L_808AB3E: cyc -= 2; if (fz) goto L_808AB66;
L_808AB40: cyc -= 2; r0 = rd8(r4 + 20);
L_808AB42: cyc -= 2; w8(r1 + 20, r0);
L_808AB44: cyc -= 2; r1 = ldr32(r4 + 84);
L_808AB46: cyc -= 2; r0 = rd8(r4 + 21);
L_808AB48: cyc -= 2; w8(r1 + 21, r0);
L_808AB4A: cyc -= 2; r3 = ldr32(r4 + 84);
L_808AB4C: cyc -= 2; r0 = rd8(r4 + 24);
L_808AB4E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808AB50: cyc -= 2; r1 &= r0; NZ(r1);
L_808AB52: cyc -= 2; r2 = rd8(r3 + 24);
L_808AB54: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808AB56: cyc -= 2; SUBS(r0, 0u, r0);
L_808AB58: cyc -= 2; r0 &= r2; NZ(r0);
L_808AB5A: cyc -= 2; r0 |= r1; NZ(r0);
L_808AB5C: cyc -= 2; w8(r3 + 24, r0);
L_808AB5E: cyc -= 2; r0 = ldr32(r4 + 84);
L_808AB60: cyc -= 2; w32(r0 + 80, r4);
L_808AB62: cyc -= 2; r0 = ldr32(r4 + 84);
L_808AB64: cyc -= 2; w8(r0 + 11, r5);
L_808AB66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AB68: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808AB6A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808AB6C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808AB6E: cyc -= 2; r14 = 0x80A1B72u;
L_808AB70: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x808AB73u; pc = t & ~1u; goto out; }
L_808AB72: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808AB74: cyc -= 2; w32(r4 + 80, r1);
L_808AB76: cyc -= 2; CMP(r1, 0x0u);
L_808AB78: cyc -= 2; if (!fz) goto L_808AB7E;
L_808AB7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808AB7C: cyc -= 2; goto L_808AB8A;
L_808AB7E: cyc -= 2; r0 = rd8(r4 + 20);
L_808AB80: cyc -= 2; w8(r1 + 20, r0);
L_808AB82: cyc -= 2; r1 = ldr32(r4 + 80);
L_808AB84: cyc -= 2; r0 = ldr32(r4 + 84);
L_808AB86: cyc -= 2; w32(r1 + 84, r0);
L_808AB88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AB8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7460(void)
{
    REGS();
    switch (pc) {
    case 0x808AB8Cu: goto L_808AB8C;
    case 0x808AB8Eu: goto L_808AB8E;
    case 0x808AB90u: goto L_808AB90;
    case 0x808AB92u: goto L_808AB92;
    case 0x808AB94u: goto L_808AB94;
    case 0x808AB96u: goto L_808AB96;
    case 0x808AB98u: goto L_808AB98;
    case 0x808AB9Au: goto L_808AB9A;
    case 0x808AB9Cu: goto L_808AB9C;
    default: goto bad;
    }
L_808AB8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AB8E: cyc -= 2; r2 = 0x8120A48u;
L_808AB90: cyc -= 2; r1 = rd8(r0 + 12);
L_808AB92: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808AB94: cyc -= 2; ADDS(r1, r1, r2);
L_808AB96: cyc -= 2; r1 = ldr32(r1 + 0);
L_808AB98: cyc -= 2; r14 = 0x8000B9Cu;
L_808AB9A: cyc -= 2; { u32 t = r14 + 928; r14 = 0x808AB9Du; pc = t & ~1u; goto out; }
L_808AB9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7461(void)
{
    REGS();
    switch (pc) {
    case 0x808ABA4u: goto L_808ABA4;
    case 0x808ABA6u: goto L_808ABA6;
    case 0x808ABA8u: goto L_808ABA8;
    case 0x808ABAAu: goto L_808ABAA;
    case 0x808ABACu: goto L_808ABAC;
    case 0x808ABAEu: goto L_808ABAE;
    case 0x808ABB0u: goto L_808ABB0;
    case 0x808ABB2u: goto L_808ABB2;
    case 0x808ABB4u: goto L_808ABB4;
    case 0x808ABB6u: goto L_808ABB6;
    case 0x808ABB8u: goto L_808ABB8;
    case 0x808ABBAu: goto L_808ABBA;
    case 0x808ABBCu: goto L_808ABBC;
    case 0x808ABBEu: goto L_808ABBE;
    case 0x808ABC0u: goto L_808ABC0;
    case 0x808ABC2u: goto L_808ABC2;
    case 0x808ABC4u: goto L_808ABC4;
    case 0x808ABC6u: goto L_808ABC6;
    case 0x808ABC8u: goto L_808ABC8;
    case 0x808ABCAu: goto L_808ABCA;
    case 0x808ABCCu: goto L_808ABCC;
    case 0x808ABCEu: goto L_808ABCE;
    case 0x808ABD0u: goto L_808ABD0;
    case 0x808ABD2u: goto L_808ABD2;
    case 0x808ABD4u: goto L_808ABD4;
    case 0x808ABD6u: goto L_808ABD6;
    case 0x808ABD8u: goto L_808ABD8;
    case 0x808ABDAu: goto L_808ABDA;
    case 0x808ABDCu: goto L_808ABDC;
    case 0x808ABDEu: goto L_808ABDE;
    case 0x808ABE0u: goto L_808ABE0;
    case 0x808ABE2u: goto L_808ABE2;
    case 0x808ABE4u: goto L_808ABE4;
    case 0x808ABE6u: goto L_808ABE6;
    case 0x808ABE8u: goto L_808ABE8;
    case 0x808ABEAu: goto L_808ABEA;
    case 0x808ABECu: goto L_808ABEC;
    case 0x808ABEEu: goto L_808ABEE;
    case 0x808ABF0u: goto L_808ABF0;
    case 0x808ABF2u: goto L_808ABF2;
    case 0x808ABF4u: goto L_808ABF4;
    case 0x808ABF6u: goto L_808ABF6;
    case 0x808ABF8u: goto L_808ABF8;
    case 0x808ABFAu: goto L_808ABFA;
    case 0x808ABFCu: goto L_808ABFC;
    case 0x808ABFEu: goto L_808ABFE;
    case 0x808AC00u: goto L_808AC00;
    case 0x808AC02u: goto L_808AC02;
    case 0x808AC04u: goto L_808AC04;
    case 0x808AC06u: goto L_808AC06;
    case 0x808AC08u: goto L_808AC08;
    case 0x808AC0Au: goto L_808AC0A;
    case 0x808AC0Cu: goto L_808AC0C;
    case 0x808AC0Eu: goto L_808AC0E;
    case 0x808AC10u: goto L_808AC10;
    case 0x808AC12u: goto L_808AC12;
    case 0x808AC14u: goto L_808AC14;
    default: goto bad;
    }
L_808ABA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808ABA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808ABA8: cyc -= 2; r0 = rd8(r4 + 11);
L_808ABAA: cyc -= 2; CMP(r0, 0x0u);
L_808ABAC: cyc -= 2; if (!fz) goto L_808ABBC;
L_808ABAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABB0: cyc -= 2; r14 = 0x808ABB4u;
L_808ABB2: cyc -= 2; { u32 t = r14 + 352; r14 = 0x808ABB5u; pc = t & ~1u; goto out; }
L_808ABB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABB6: cyc -= 2; r14 = 0x808ABBAu;
L_808ABB8: cyc -= 2; { u32 t = r14 + 234; r14 = 0x808ABBBu; pc = t & ~1u; goto out; }
L_808ABBA: cyc -= 2; goto L_808ABC2;
L_808ABBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABBE: cyc -= 2; r14 = 0x808ABC2u;
L_808ABC0: cyc -= 2; { u32 t = r14 + 354; r14 = 0x808ABC3u; pc = t & ~1u; goto out; }
L_808ABC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808ABC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808ABC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808ABC8: cyc -= 2; r0 = rd8(r4 + 11);
L_808ABCA: cyc -= 2; CMP(r0, 0x0u);
L_808ABCC: cyc -= 2; if (!fz) goto L_808ABDE;
L_808ABCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABD0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808ABD2: cyc -= 2; r0 = ldr16(r0 + 0);
L_808ABD4: cyc -= 2; r14 = 0x807BBD8u;
L_808ABD6: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x808ABD9u; pc = t & ~1u; goto out; }
L_808ABD8: cyc -= 2; CMP(r0, 0x0u);
L_808ABDA: cyc -= 2; if (fz) goto L_808AC14;
L_808ABDC: cyc -= 2; goto L_808ABEC;
L_808ABDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABE0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808ABE2: cyc -= 2; r0 = ldr16(r0 + 0);
L_808ABE4: cyc -= 2; r14 = 0x807BBE8u;
L_808ABE6: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x808ABE9u; pc = t & ~1u; goto out; }
L_808ABE8: cyc -= 2; CMP(r0, 0x0u);
L_808ABEA: cyc -= 2; if (!fz) goto L_808AC14;
L_808ABEC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808ABEE: cyc -= 2; w8(r4 + 12, r0);
L_808ABF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABF2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808ABF4: cyc -= 2; r14 = 0x8003BF8u;
L_808ABF6: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x808ABF9u; pc = t & ~1u; goto out; }
L_808ABF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ABFA: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808ABFC: cyc -= 2; r0 = ldr16(r0 + 0);
L_808ABFE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808AC00: cyc -= 2; ADDS(r1, r1, 0x70u);
L_808AC02: cyc -= 2; r1 = ldr16(r1 + 0);
L_808AC04: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808AC06: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808AC08: cyc -= 2; r2 = rd8(r2 + 0);
L_808AC0A: cyc -= 2; r14 = 0x7FFFC0Eu;
L_808AC0C: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x808AC0Fu; pc = t & ~1u; goto out; }
L_808AC0E: cyc -= 2; r0 = 0x1A5u;
L_808AC10: cyc -= 2; r14 = 0x8003C14u;
L_808AC12: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x808AC15u; pc = t & ~1u; goto out; }
L_808AC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7462(void)
{
    REGS();
    switch (pc) {
    case 0x808AC1Cu: goto L_808AC1C;
    case 0x808AC1Eu: goto L_808AC1E;
    case 0x808AC20u: goto L_808AC20;
    case 0x808AC22u: goto L_808AC22;
    case 0x808AC24u: goto L_808AC24;
    case 0x808AC26u: goto L_808AC26;
    case 0x808AC28u: goto L_808AC28;
    case 0x808AC2Au: goto L_808AC2A;
    case 0x808AC2Cu: goto L_808AC2C;
    case 0x808AC2Eu: goto L_808AC2E;
    case 0x808AC30u: goto L_808AC30;
    case 0x808AC32u: goto L_808AC32;
    case 0x808AC34u: goto L_808AC34;
    case 0x808AC36u: goto L_808AC36;
    case 0x808AC38u: goto L_808AC38;
    default: goto bad;
    }
L_808AC1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808AC1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AC20: cyc -= 2; r14 = 0x8003C24u;
L_808AC22: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x808AC25u; pc = t & ~1u; goto out; }
L_808AC24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC26: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808AC28: cyc -= 2; r1 = rd8(r0 + 0);
L_808AC2A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808AC2C: cyc -= 2; r0 &= r1; NZ(r0);
L_808AC2E: cyc -= 2; CMP(r0, 0x0u);
L_808AC30: cyc -= 2; if (fz) goto L_808AC38;
L_808AC32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC34: cyc -= 2; r14 = 0x808AC38u;
L_808AC36: cyc -= 2; { u32 t = r14 + 236; r14 = 0x808AC39u; pc = t & ~1u; goto out; }
L_808AC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7463(void)
{
    REGS();
    switch (pc) {
    case 0x808AC3Cu: goto L_808AC3C;
    case 0x808AC3Eu: goto L_808AC3E;
    case 0x808AC40u: goto L_808AC40;
    case 0x808AC42u: goto L_808AC42;
    case 0x808AC44u: goto L_808AC44;
    case 0x808AC46u: goto L_808AC46;
    case 0x808AC48u: goto L_808AC48;
    case 0x808AC4Au: goto L_808AC4A;
    case 0x808AC4Cu: goto L_808AC4C;
    case 0x808AC4Eu: goto L_808AC4E;
    case 0x808AC50u: goto L_808AC50;
    case 0x808AC52u: goto L_808AC52;
    case 0x808AC54u: goto L_808AC54;
    case 0x808AC56u: goto L_808AC56;
    case 0x808AC58u: goto L_808AC58;
    case 0x808AC5Au: goto L_808AC5A;
    case 0x808AC5Cu: goto L_808AC5C;
    case 0x808AC5Eu: goto L_808AC5E;
    case 0x808AC60u: goto L_808AC60;
    case 0x808AC62u: goto L_808AC62;
    case 0x808AC64u: goto L_808AC64;
    case 0x808AC66u: goto L_808AC66;
    case 0x808AC68u: goto L_808AC68;
    case 0x808AC6Au: goto L_808AC6A;
    case 0x808AC6Cu: goto L_808AC6C;
    case 0x808AC6Eu: goto L_808AC6E;
    case 0x808AC70u: goto L_808AC70;
    case 0x808AC72u: goto L_808AC72;
    case 0x808AC74u: goto L_808AC74;
    case 0x808AC76u: goto L_808AC76;
    case 0x808AC78u: goto L_808AC78;
    case 0x808AC7Au: goto L_808AC7A;
    case 0x808AC7Cu: goto L_808AC7C;
    default: goto bad;
    }
L_808AC3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808AC3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AC40: cyc -= 2; r0 = rd8(r4 + 11);
L_808AC42: cyc -= 2; CMP(r0, 0x0u);
L_808AC44: cyc -= 2; if (!fz) goto L_808AC56;
L_808AC46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC48: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808AC4A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808AC4C: cyc -= 2; r14 = 0x807BC50u;
L_808AC4E: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x808AC51u; pc = t & ~1u; goto out; }
L_808AC50: cyc -= 2; CMP(r0, 0x0u);
L_808AC52: cyc -= 2; if (!fz) goto L_808AC7C;
L_808AC54: cyc -= 2; goto L_808AC64;
L_808AC56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC58: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808AC5A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808AC5C: cyc -= 2; r14 = 0x807BC60u;
L_808AC5E: cyc -= 2; { u32 t = r14 + 2472; r14 = 0x808AC61u; pc = t & ~1u; goto out; }
L_808AC60: cyc -= 2; CMP(r0, 0x0u);
L_808AC62: cyc -= 2; if (fz) goto L_808AC7C;
L_808AC64: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808AC66: cyc -= 2; w8(r4 + 12, r0);
L_808AC68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC6A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808AC6C: cyc -= 2; r14 = 0x8003C70u;
L_808AC6E: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x808AC71u; pc = t & ~1u; goto out; }
L_808AC70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC72: cyc -= 2; r14 = 0x808AC76u;
L_808AC74: cyc -= 2; { u32 t = r14 + 46; r14 = 0x808AC77u; pc = t & ~1u; goto out; }
L_808AC76: cyc -= 2; r0 = 0x1A5u;
L_808AC78: cyc -= 2; r14 = 0x8003C7Cu;
L_808AC7A: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x808AC7Du; pc = t & ~1u; goto out; }
L_808AC7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AC7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7464(void)
{
    REGS();
    switch (pc) {
    case 0x808AC84u: goto L_808AC84;
    case 0x808AC86u: goto L_808AC86;
    case 0x808AC88u: goto L_808AC88;
    case 0x808AC8Au: goto L_808AC8A;
    case 0x808AC8Cu: goto L_808AC8C;
    case 0x808AC8Eu: goto L_808AC8E;
    case 0x808AC90u: goto L_808AC90;
    case 0x808AC92u: goto L_808AC92;
    case 0x808AC94u: goto L_808AC94;
    case 0x808AC96u: goto L_808AC96;
    case 0x808AC98u: goto L_808AC98;
    case 0x808AC9Au: goto L_808AC9A;
    case 0x808AC9Cu: goto L_808AC9C;
    case 0x808AC9Eu: goto L_808AC9E;
    case 0x808ACA0u: goto L_808ACA0;
    default: goto bad;
    }
L_808AC84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808AC86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AC88: cyc -= 2; r14 = 0x8003C8Cu;
L_808AC8A: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x808AC8Du; pc = t & ~1u; goto out; }
L_808AC8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC8E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808AC90: cyc -= 2; r1 = rd8(r0 + 0);
L_808AC92: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808AC94: cyc -= 2; r0 &= r1; NZ(r0);
L_808AC96: cyc -= 2; CMP(r0, 0x0u);
L_808AC98: cyc -= 2; if (fz) goto L_808ACA0;
L_808AC9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AC9C: cyc -= 2; r14 = 0x808ACA0u;
L_808AC9E: cyc -= 2; { u32 t = r14 + 116; r14 = 0x808ACA1u; pc = t & ~1u; goto out; }
L_808ACA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808ACA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7465(void)
{
    REGS();
    switch (pc) {
    case 0x808ACA4u: goto L_808ACA4;
    case 0x808ACA6u: goto L_808ACA6;
    case 0x808ACA8u: goto L_808ACA8;
    case 0x808ACAAu: goto L_808ACAA;
    case 0x808ACACu: goto L_808ACAC;
    case 0x808ACAEu: goto L_808ACAE;
    case 0x808ACB0u: goto L_808ACB0;
    case 0x808ACB2u: goto L_808ACB2;
    case 0x808ACB4u: goto L_808ACB4;
    case 0x808ACB6u: goto L_808ACB6;
    case 0x808ACB8u: goto L_808ACB8;
    case 0x808ACBAu: goto L_808ACBA;
    case 0x808ACBCu: goto L_808ACBC;
    case 0x808ACBEu: goto L_808ACBE;
    case 0x808ACC0u: goto L_808ACC0;
    case 0x808ACC2u: goto L_808ACC2;
    case 0x808ACC4u: goto L_808ACC4;
    case 0x808ACC6u: goto L_808ACC6;
    case 0x808ACC8u: goto L_808ACC8;
    case 0x808ACCAu: goto L_808ACCA;
    case 0x808ACCCu: goto L_808ACCC;
    case 0x808ACCEu: goto L_808ACCE;
    case 0x808ACD0u: goto L_808ACD0;
    case 0x808ACD2u: goto L_808ACD2;
    case 0x808ACD4u: goto L_808ACD4;
    case 0x808ACD6u: goto L_808ACD6;
    case 0x808ACD8u: goto L_808ACD8;
    case 0x808ACDAu: goto L_808ACDA;
    case 0x808ACDCu: goto L_808ACDC;
    case 0x808ACDEu: goto L_808ACDE;
    case 0x808ACE0u: goto L_808ACE0;
    case 0x808ACE2u: goto L_808ACE2;
    case 0x808ACE4u: goto L_808ACE4;
    case 0x808ACE6u: goto L_808ACE6;
    case 0x808ACE8u: goto L_808ACE8;
    case 0x808ACEAu: goto L_808ACEA;
    case 0x808ACECu: goto L_808ACEC;
    case 0x808ACEEu: goto L_808ACEE;
    case 0x808ACF0u: goto L_808ACF0;
    case 0x808ACF2u: goto L_808ACF2;
    case 0x808ACF4u: goto L_808ACF4;
    case 0x808ACF6u: goto L_808ACF6;
    case 0x808ACF8u: goto L_808ACF8;
    case 0x808ACFAu: goto L_808ACFA;
    case 0x808ACFCu: goto L_808ACFC;
    case 0x808ACFEu: goto L_808ACFE;
    case 0x808AD00u: goto L_808AD00;
    case 0x808AD02u: goto L_808AD02;
    case 0x808AD04u: goto L_808AD04;
    case 0x808AD06u: goto L_808AD06;
    case 0x808AD08u: goto L_808AD08;
    case 0x808AD0Au: goto L_808AD0A;
    default: goto bad;
    }
L_808ACA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808ACA6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808ACA8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808ACAA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808ACAC: cyc -= 2; r1 = rd8(r2 + 0);
L_808ACAE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808ACB0: cyc -= 2; SUBS(r0, 0u, r0);
L_808ACB2: cyc -= 2; r0 &= r1; NZ(r0);
L_808ACB4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808ACB6: cyc -= 2; r0 |= r1; NZ(r0);
L_808ACB8: cyc -= 2; w8(r2 + 0, r0);
L_808ACBA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808ACBC: cyc -= 2; r1 = ldrsh(r6 + r0);
L_808ACBE: cyc -= 2; r2 = 0x3000BF0u;
L_808ACC0: cyc -= 2; r0 = ldr16(r2 + 6);
L_808ACC2: cyc -= 2; SUBS(r1, r1, r0);
L_808ACC4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808ACC6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808ACC8: cyc -= 2; r1 &= r3; NZ(r1);
L_808ACCA: cyc -= 2; r4 = 0x32u; NZ(r4);
L_808ACCC: cyc -= 2; r0 = ldrsh(r6 + r4);
L_808ACCE: cyc -= 2; r2 = ldr16(r2 + 8);
L_808ACD0: cyc -= 2; SUBS(r0, r0, r2);
L_808ACD2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808ACD4: cyc -= 2; r0 &= r3; NZ(r0);
L_808ACD6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808ACD8: cyc -= 2; r1 |= r0; NZ(r1);
L_808ACDA: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808ACDC: cyc -= 2; ADDS(r4, r4, 0x70u);
L_808ACDE: cyc -= 2; w16(r4 + 0, r1);
L_808ACE0: cyc -= 2; r0 = ldr16(r4 + 0);
L_808ACE2: cyc -= 2; ADDS(r5, r6, 0x0u);
L_808ACE4: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808ACE6: cyc -= 2; r1 = rd8(r5 + 0);
L_808ACE8: cyc -= 2; r14 = 0x7FFFCECu;
L_808ACEA: cyc -= 2; { u32 t = r14 + 1334; r14 = 0x808ACEDu; pc = t & ~1u; goto out; }
L_808ACEC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808ACEE: cyc -= 2; ADDS(r1, r1, 0x72u);
L_808ACF0: cyc -= 2; w16(r1 + 0, r0);
L_808ACF2: cyc -= 2; r0 = ldr16(r4 + 0);
L_808ACF4: cyc -= 2; r1 = rd8(r5 + 0);
L_808ACF6: cyc -= 2; r14 = 0x7FFFCFAu;
L_808ACF8: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x808ACFBu; pc = t & ~1u; goto out; }
L_808ACFA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808ACFC: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808ACFE: cyc -= 2; w8(r1 + 0, r0);
L_808AD00: cyc -= 2; r0 = 0x400Bu;
L_808AD02: cyc -= 2; r1 = ldr16(r4 + 0);
L_808AD04: cyc -= 2; r2 = rd8(r5 + 0);
L_808AD06: cyc -= 2; r14 = 0x7FFFD0Au;
L_808AD08: cyc -= 2; { u32 t = r14 + 1180; r14 = 0x808AD0Bu; pc = t & ~1u; goto out; }
L_808AD0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AD0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7466(void)
{
    REGS();
    switch (pc) {
    case 0x808AD14u: goto L_808AD14;
    case 0x808AD16u: goto L_808AD16;
    case 0x808AD18u: goto L_808AD18;
    case 0x808AD1Au: goto L_808AD1A;
    case 0x808AD1Cu: goto L_808AD1C;
    case 0x808AD1Eu: goto L_808AD1E;
    case 0x808AD20u: goto L_808AD20;
    default: goto bad;
    }
L_808AD14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AD16: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808AD18: cyc -= 2; w8(r0 + 12, r1);
L_808AD1A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808AD1C: cyc -= 2; r14 = 0x8003D20u;
L_808AD1E: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x808AD21u; pc = t & ~1u; goto out; }
L_808AD20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AD22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7467(void)
{
    REGS();
    switch (pc) {
    case 0x808AD24u: goto L_808AD24;
    case 0x808AD26u: goto L_808AD26;
    case 0x808AD28u: goto L_808AD28;
    case 0x808AD2Au: goto L_808AD2A;
    case 0x808AD2Cu: goto L_808AD2C;
    case 0x808AD2Eu: goto L_808AD2E;
    case 0x808AD30u: goto L_808AD30;
    case 0x808AD32u: goto L_808AD32;
    case 0x808AD34u: goto L_808AD34;
    case 0x808AD36u: goto L_808AD36;
    case 0x808AD38u: goto L_808AD38;
    case 0x808AD3Au: goto L_808AD3A;
    case 0x808AD3Cu: goto L_808AD3C;
    default: goto bad;
    }
L_808AD24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AD26: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808AD28: cyc -= 2; w8(r0 + 12, r1);
L_808AD2A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808AD2C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_808AD2E: cyc -= 2; r1 = rd8(r3 + 0);
L_808AD30: cyc -= 2; r2 = 0x7u; NZ(r2);
L_808AD32: cyc -= 2; r1 |= r2; NZ(r1);
L_808AD34: cyc -= 2; w8(r3 + 0, r1);
L_808AD36: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808AD38: cyc -= 2; r14 = 0x8003D3Cu;
L_808AD3A: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x808AD3Du; pc = t & ~1u; goto out; }
L_808AD3C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AD3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7468(void)
{
    REGS();
    switch (pc) {
    case 0x808AD40u: goto L_808AD40;
    case 0x808AD42u: goto L_808AD42;
    case 0x808AD44u: goto L_808AD44;
    case 0x808AD46u: goto L_808AD46;
    case 0x808AD48u: goto L_808AD48;
    case 0x808AD4Au: goto L_808AD4A;
    case 0x808AD4Cu: goto L_808AD4C;
    case 0x808AD4Eu: goto L_808AD4E;
    case 0x808AD50u: goto L_808AD50;
    case 0x808AD52u: goto L_808AD52;
    case 0x808AD54u: goto L_808AD54;
    case 0x808AD56u: goto L_808AD56;
    case 0x808AD58u: goto L_808AD58;
    case 0x808AD5Au: goto L_808AD5A;
    case 0x808AD5Cu: goto L_808AD5C;
    default: goto bad;
    }
L_808AD40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AD42: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808AD44: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808AD46: cyc -= 2; r0 = rd8(r0 + 0);
L_808AD48: cyc -= 2; CMP(r0, 0x0u);
L_808AD4A: cyc -= 2; if (!fz) { pc = 0x808AD64u; goto out; }
L_808AD4C: cyc -= 2; r0 = 0x8120AB0u;
L_808AD4E: cyc -= 2; r1 = rd8(r2 + 12);
L_808AD50: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808AD52: cyc -= 2; ADDS(r1, r1, r0);
L_808AD54: cyc -= 2; r1 = ldr32(r1 + 0);
L_808AD56: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808AD58: cyc -= 2; r14 = 0x8000D5Cu;
L_808AD5A: cyc -= 2; { u32 t = r14 + 480; r14 = 0x808AD5Du; pc = t & ~1u; goto out; }
L_808AD5C: cyc -= 2; { pc = 0x808AD6Au; goto out; }
    pc = 0x808AD5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7469(void)
{
    REGS();
    switch (pc) {
    case 0x808AD64u: goto L_808AD64;
    case 0x808AD66u: goto L_808AD66;
    case 0x808AD68u: goto L_808AD68;
    case 0x808AD6Au: goto L_808AD6A;
    case 0x808AD6Cu: goto L_808AD6C;
    case 0x808AD6Eu: goto L_808AD6E;
    case 0x808AD70u: goto L_808AD70;
    case 0x808AD72u: goto L_808AD72;
    case 0x808AD74u: goto L_808AD74;
    case 0x808AD76u: goto L_808AD76;
    case 0x808AD78u: goto L_808AD78;
    case 0x808AD7Au: goto L_808AD7A;
    case 0x808AD7Cu: goto L_808AD7C;
    case 0x808AD7Eu: goto L_808AD7E;
    case 0x808AD80u: goto L_808AD80;
    case 0x808AD82u: goto L_808AD82;
    case 0x808AD84u: goto L_808AD84;
    case 0x808AD86u: goto L_808AD86;
    case 0x808AD88u: goto L_808AD88;
    case 0x808AD8Au: goto L_808AD8A;
    case 0x808AD8Cu: goto L_808AD8C;
    case 0x808AD8Eu: goto L_808AD8E;
    case 0x808AD90u: goto L_808AD90;
    case 0x808AD92u: goto L_808AD92;
    case 0x808AD94u: goto L_808AD94;
    case 0x808AD96u: goto L_808AD96;
    case 0x808AD98u: goto L_808AD98;
    case 0x808AD9Au: goto L_808AD9A;
    case 0x808AD9Cu: goto L_808AD9C;
    case 0x808AD9Eu: goto L_808AD9E;
    case 0x808ADA0u: goto L_808ADA0;
    case 0x808ADA2u: goto L_808ADA2;
    case 0x808ADA4u: goto L_808ADA4;
    case 0x808ADA6u: goto L_808ADA6;
    case 0x808ADA8u: goto L_808ADA8;
    case 0x808ADAAu: goto L_808ADAA;
    case 0x808ADACu: goto L_808ADAC;
    case 0x808ADAEu: goto L_808ADAE;
    case 0x808ADB0u: goto L_808ADB0;
    case 0x808ADB2u: goto L_808ADB2;
    case 0x808ADB4u: goto L_808ADB4;
    case 0x808ADB6u: goto L_808ADB6;
    case 0x808ADB8u: goto L_808ADB8;
    case 0x808ADBAu: goto L_808ADBA;
    case 0x808ADBCu: goto L_808ADBC;
    case 0x808ADBEu: goto L_808ADBE;
    case 0x808ADC0u: goto L_808ADC0;
    case 0x808ADC2u: goto L_808ADC2;
    case 0x808ADC4u: goto L_808ADC4;
    case 0x808ADC6u: goto L_808ADC6;
    case 0x808ADC8u: goto L_808ADC8;
    case 0x808ADCAu: goto L_808ADCA;
    case 0x808ADCCu: goto L_808ADCC;
    case 0x808ADCEu: goto L_808ADCE;
    default: goto bad;
    }
L_808AD64: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808AD66: cyc -= 2; r14 = 0x808AD6Au;
L_808AD68: cyc -= 2; { u32 t = r14 + 714; r14 = 0x808AD6Bu; pc = t & ~1u; goto out; }
L_808AD6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AD6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808AD6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AD70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808AD72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AD74: cyc -= 2; w8(r4 + 12, r0);
L_808AD76: cyc -= 2; w8(r4 + 15, r1);
L_808AD78: cyc -= 2; r1 = 0x8120AC8u;
L_808AD7A: cyc -= 2; r0 = rd8(r4 + 10);
L_808AD7C: cyc -= 2; ADDS(r0, r0, r1);
L_808AD7E: cyc -= 2; r1 = rd8(r0 + 0);
L_808AD80: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808AD82: cyc -= 2; r1 &= r0; NZ(r1);
L_808AD84: cyc -= 2; r3 = rd8(r4 + 26);
L_808AD86: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808AD88: cyc -= 2; SUBS(r2, 0u, r2);
L_808AD8A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808AD8C: cyc -= 2; r0 &= r3; NZ(r0);
L_808AD8E: cyc -= 2; r0 |= r1; NZ(r0);
L_808AD90: cyc -= 2; w8(r4 + 26, r0);
L_808AD92: cyc -= 2; ADDS(r3, r4, 0x0u);
L_808AD94: cyc -= 2; ADDS(r3, r3, 0x29u);
L_808AD96: cyc -= 2; r1 = rd8(r3 + 0);
L_808AD98: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808AD9A: cyc -= 2; SUBS(r0, 0u, r0);
L_808AD9C: cyc -= 2; r0 &= r1; NZ(r0);
L_808AD9E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808ADA0: cyc -= 2; r0 |= r1; NZ(r0);
L_808ADA2: cyc -= 2; w8(r3 + 0, r0);
L_808ADA4: cyc -= 2; r0 = 0x80FC6ACu;
L_808ADA6: cyc -= 2; w32(r4 + 72, r0);
L_808ADA8: cyc -= 2; r0 = rd8(r4 + 17);
L_808ADAA: cyc -= 2; r2 &= r0; NZ(r2);
L_808ADAC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808ADAE: cyc -= 2; r2 |= r0; NZ(r2);
L_808ADB0: cyc -= 2; w8(r4 + 17, r2);
L_808ADB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ADB4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808ADB6: cyc -= 2; r14 = 0x8003DBAu;
L_808ADB8: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x808ADBBu; pc = t & ~1u; goto out; }
L_808ADBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ADBC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808ADBE: cyc -= 2; r0 = ldr16(r0 + 0);
L_808ADC0: cyc -= 2; r14 = 0x807BDC4u;
L_808ADC2: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x808ADC5u; pc = t & ~1u; goto out; }
L_808ADC4: cyc -= 2; CMP(r0, 0x0u);
L_808ADC6: cyc -= 2; if (fz) { pc = 0x808ADD8u; goto out; }
L_808ADC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ADCA: cyc -= 2; r14 = 0x808ADCEu;
L_808ADCC: cyc -= 2; { u32 t = r14 + 858; r14 = 0x808ADCFu; pc = t & ~1u; goto out; }
L_808ADCE: cyc -= 2; { pc = 0x808ADF0u; goto out; }
    pc = 0x808ADD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7470(void)
{
    REGS();
    switch (pc) {
    case 0x808ADD8u: goto L_808ADD8;
    case 0x808ADDAu: goto L_808ADDA;
    case 0x808ADDCu: goto L_808ADDC;
    case 0x808ADDEu: goto L_808ADDE;
    case 0x808ADE0u: goto L_808ADE0;
    case 0x808ADE2u: goto L_808ADE2;
    case 0x808ADE4u: goto L_808ADE4;
    case 0x808ADE6u: goto L_808ADE6;
    case 0x808ADE8u: goto L_808ADE8;
    case 0x808ADEAu: goto L_808ADEA;
    case 0x808ADECu: goto L_808ADEC;
    case 0x808ADEEu: goto L_808ADEE;
    case 0x808ADF0u: goto L_808ADF0;
    case 0x808ADF2u: goto L_808ADF2;
    case 0x808ADF4u: goto L_808ADF4;
    case 0x808ADF6u: goto L_808ADF6;
    case 0x808ADF8u: goto L_808ADF8;
    case 0x808ADFAu: goto L_808ADFA;
    case 0x808ADFCu: goto L_808ADFC;
    case 0x808ADFEu: goto L_808ADFE;
    case 0x808AE00u: goto L_808AE00;
    case 0x808AE02u: goto L_808AE02;
    case 0x808AE04u: goto L_808AE04;
    case 0x808AE06u: goto L_808AE06;
    case 0x808AE08u: goto L_808AE08;
    case 0x808AE0Au: goto L_808AE0A;
    case 0x808AE0Cu: goto L_808AE0C;
    case 0x808AE0Eu: goto L_808AE0E;
    case 0x808AE10u: goto L_808AE10;
    case 0x808AE12u: goto L_808AE12;
    case 0x808AE14u: goto L_808AE14;
    case 0x808AE16u: goto L_808AE16;
    case 0x808AE18u: goto L_808AE18;
    case 0x808AE1Au: goto L_808AE1A;
    case 0x808AE1Cu: goto L_808AE1C;
    case 0x808AE1Eu: goto L_808AE1E;
    case 0x808AE20u: goto L_808AE20;
    default: goto bad;
    }
L_808ADD8: cyc -= 2; r14 = 0x8051DDCu;
L_808ADDA: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x808ADDDu; pc = t & ~1u; goto out; }
L_808ADDC: cyc -= 2; CMP(r0, 0x0u);
L_808ADDE: cyc -= 2; if (fz) goto L_808ADF0;
L_808ADE0: cyc -= 2; r0 = rd8(r4 + 10);
L_808ADE2: cyc -= 2; r14 = 0x807BDE6u;
L_808ADE4: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x808ADE7u; pc = t & ~1u; goto out; }
L_808ADE6: cyc -= 2; CMP(r0, 0x0u);
L_808ADE8: cyc -= 2; if (fz) goto L_808ADF0;
L_808ADEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ADEC: cyc -= 2; r14 = 0x808ADF0u;
L_808ADEE: cyc -= 2; { u32 t = r14 + 824; r14 = 0x808ADF1u; pc = t & ~1u; goto out; }
L_808ADF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ADF2: cyc -= 2; r14 = 0x808ADF6u;
L_808ADF4: cyc -= 2; { u32 t = r14 + 714; r14 = 0x808ADF7u; pc = t & ~1u; goto out; }
L_808ADF6: cyc -= 2; CMP(r0, 0x0u);
L_808ADF8: cyc -= 2; if (fz) goto L_808AE20;
L_808ADFA: cyc -= 2; r2 = 0x4u; NZ(r2);
L_808ADFC: cyc -= 2; w8(r4 + 12, r2);
L_808ADFE: cyc -= 2; r0 = 0x60u; NZ(r0);
L_808AE00: cyc -= 2; w8(r4 + 15, r0);
L_808AE02: cyc -= 2; r1 = 0x3001160u;
L_808AE04: cyc -= 2; r0 = ldr16(r4 + 46);
L_808AE06: cyc -= 2; w16(r1 + 46, r0);
L_808AE08: cyc -= 2; r0 = ldr16(r4 + 50);
L_808AE0A: cyc -= 2; w16(r1 + 50, r0);
L_808AE0C: cyc -= 2; w8(r1 + 20, r2);
L_808AE0E: cyc -= 2; r0 = 0x89u; NZ(r0);
L_808AE10: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808AE12: cyc -= 2; r14 = 0x8003E16u;
L_808AE14: cyc -= 2; { u32 t = r14 + 1802; r14 = 0x808AE17u; pc = t & ~1u; goto out; }
L_808AE16: cyc -= 2; r1 = rd8(r4 + 15);
L_808AE18: cyc -= 2; ADDS(r1, r1, 0x10u);
L_808AE1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AE1C: cyc -= 2; r14 = 0x805DE20u;
L_808AE1E: cyc -= 2; { u32 t = r14 + 328; r14 = 0x808AE21u; pc = t & ~1u; goto out; }
L_808AE20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AE22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7471(void)
{
    REGS();
    switch (pc) {
    case 0x808AE28u: goto L_808AE28;
    case 0x808AE2Au: goto L_808AE2A;
    case 0x808AE2Cu: goto L_808AE2C;
    case 0x808AE2Eu: goto L_808AE2E;
    case 0x808AE30u: goto L_808AE30;
    case 0x808AE32u: goto L_808AE32;
    case 0x808AE34u: goto L_808AE34;
    case 0x808AE36u: goto L_808AE36;
    case 0x808AE38u: goto L_808AE38;
    case 0x808AE3Au: goto L_808AE3A;
    case 0x808AE3Cu: goto L_808AE3C;
    case 0x808AE3Eu: goto L_808AE3E;
    case 0x808AE40u: goto L_808AE40;
    case 0x808AE42u: goto L_808AE42;
    case 0x808AE44u: goto L_808AE44;
    case 0x808AE46u: goto L_808AE46;
    case 0x808AE48u: goto L_808AE48;
    case 0x808AE4Au: goto L_808AE4A;
    case 0x808AE4Cu: goto L_808AE4C;
    case 0x808AE4Eu: goto L_808AE4E;
    case 0x808AE50u: goto L_808AE50;
    case 0x808AE52u: goto L_808AE52;
    case 0x808AE54u: goto L_808AE54;
    case 0x808AE56u: goto L_808AE56;
    case 0x808AE58u: goto L_808AE58;
    case 0x808AE5Au: goto L_808AE5A;
    default: goto bad;
    }
L_808AE28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808AE2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AE2C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808AE2E: cyc -= 2; r0 = ldr16(r0 + 0);
L_808AE30: cyc -= 2; r14 = 0x807BE34u;
L_808AE32: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x808AE35u; pc = t & ~1u; goto out; }
L_808AE34: cyc -= 2; CMP(r0, 0x0u);
L_808AE36: cyc -= 2; if (fz) goto L_808AE5A;
L_808AE38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AE3A: cyc -= 2; r14 = 0x808AE3Eu;
L_808AE3C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x808AE3Fu; pc = t & ~1u; goto out; }
L_808AE3E: cyc -= 2; r14 = 0x8051E42u;
L_808AE40: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x808AE43u; pc = t & ~1u; goto out; }
L_808AE42: cyc -= 2; CMP(r0, 0x0u);
L_808AE44: cyc -= 2; if (fz) goto L_808AE4C;
L_808AE46: cyc -= 2; r0 = rd8(r4 + 10);
L_808AE48: cyc -= 2; r14 = 0x807BE4Cu;
L_808AE4A: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x808AE4Du; pc = t & ~1u; goto out; }
L_808AE4C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808AE4E: cyc -= 2; w8(r4 + 12, r0);
L_808AE50: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_808AE52: cyc -= 2; w8(r4 + 15, r0);
L_808AE54: cyc -= 2; ADDS(r0, r0, 0xD6u);
L_808AE56: cyc -= 2; r14 = 0x8003E5Au;
L_808AE58: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x808AE5Bu; pc = t & ~1u; goto out; }
L_808AE5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AE5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7472(void)
{
    REGS();
    switch (pc) {
    case 0x808AE5Cu: goto L_808AE5C;
    case 0x808AE5Eu: goto L_808AE5E;
    case 0x808AE60u: goto L_808AE60;
    case 0x808AE62u: goto L_808AE62;
    case 0x808AE64u: goto L_808AE64;
    case 0x808AE66u: goto L_808AE66;
    case 0x808AE68u: goto L_808AE68;
    case 0x808AE6Au: goto L_808AE6A;
    case 0x808AE6Cu: goto L_808AE6C;
    case 0x808AE6Eu: goto L_808AE6E;
    case 0x808AE70u: goto L_808AE70;
    case 0x808AE72u: goto L_808AE72;
    case 0x808AE74u: goto L_808AE74;
    case 0x808AE76u: goto L_808AE76;
    case 0x808AE78u: goto L_808AE78;
    case 0x808AE7Au: goto L_808AE7A;
    case 0x808AE7Cu: goto L_808AE7C;
    case 0x808AE7Eu: goto L_808AE7E;
    case 0x808AE80u: goto L_808AE80;
    case 0x808AE82u: goto L_808AE82;
    case 0x808AE84u: goto L_808AE84;
    case 0x808AE86u: goto L_808AE86;
    case 0x808AE88u: goto L_808AE88;
    case 0x808AE8Au: goto L_808AE8A;
    case 0x808AE8Cu: goto L_808AE8C;
    case 0x808AE8Eu: goto L_808AE8E;
    case 0x808AE90u: goto L_808AE90;
    case 0x808AE92u: goto L_808AE92;
    case 0x808AE94u: goto L_808AE94;
    case 0x808AE96u: goto L_808AE96;
    case 0x808AE98u: goto L_808AE98;
    case 0x808AE9Au: goto L_808AE9A;
    case 0x808AE9Cu: goto L_808AE9C;
    case 0x808AE9Eu: goto L_808AE9E;
    case 0x808AEA0u: goto L_808AEA0;
    case 0x808AEA2u: goto L_808AEA2;
    case 0x808AEA4u: goto L_808AEA4;
    case 0x808AEA6u: goto L_808AEA6;
    case 0x808AEA8u: goto L_808AEA8;
    case 0x808AEAAu: goto L_808AEAA;
    case 0x808AEACu: goto L_808AEAC;
    case 0x808AEAEu: goto L_808AEAE;
    case 0x808AEB0u: goto L_808AEB0;
    case 0x808AEB2u: goto L_808AEB2;
    case 0x808AEB4u: goto L_808AEB4;
    case 0x808AEB6u: goto L_808AEB6;
    case 0x808AEB8u: goto L_808AEB8;
    case 0x808AEBAu: goto L_808AEBA;
    case 0x808AEBCu: goto L_808AEBC;
    case 0x808AEBEu: goto L_808AEBE;
    case 0x808AEC0u: goto L_808AEC0;
    case 0x808AEC2u: goto L_808AEC2;
    case 0x808AEC4u: goto L_808AEC4;
    case 0x808AEC6u: goto L_808AEC6;
    case 0x808AEC8u: goto L_808AEC8;
    case 0x808AECAu: goto L_808AECA;
    case 0x808AECCu: goto L_808AECC;
    case 0x808AECEu: goto L_808AECE;
    case 0x808AED0u: goto L_808AED0;
    case 0x808AED2u: goto L_808AED2;
    default: goto bad;
    }
L_808AE5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AE5E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808AE60: cyc -= 2; r0 = rd8(r3 + 15);
L_808AE62: cyc -= 2; SUBS(r1, r0, 0x1u);
L_808AE64: cyc -= 2; w8(r3 + 15, r1);
L_808AE66: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808AE68: cyc -= 2; CMP(r0, 0x0u);
L_808AE6A: cyc -= 2; if (!fz) goto L_808AE72;
L_808AE6C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808AE6E: cyc -= 2; w8(r3 + 12, r0);
L_808AE70: cyc -= 2; goto L_808AE86;
L_808AE72: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808AE74: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_808AE76: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808AE78: cyc -= 2; r1 &= ~r0; NZ(r1);
L_808AE7A: cyc -= 2; r2 = rd8(r3 + 24);
L_808AE7C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808AE7E: cyc -= 2; SUBS(r0, 0u, r0);
L_808AE80: cyc -= 2; r0 &= r2; NZ(r0);
L_808AE82: cyc -= 2; r0 |= r1; NZ(r0);
L_808AE84: cyc -= 2; w8(r3 + 24, r0);
L_808AE86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AE88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808AE8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AE8C: cyc -= 2; r14 = 0x8003E90u;
L_808AE8E: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x808AE91u; pc = t & ~1u; goto out; }
L_808AE90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AE92: cyc -= 2; r14 = 0x808AE96u;
L_808AE94: cyc -= 2; { u32 t = r14 + 554; r14 = 0x808AE97u; pc = t & ~1u; goto out; }
L_808AE96: cyc -= 2; CMP(r0, 0x0u);
L_808AE98: cyc -= 2; if (fz) { pc = 0x808AEDCu; goto out; }
L_808AE9A: cyc -= 2; r0 = rd8(r4 + 14);
L_808AE9C: cyc -= 2; CMP(r0, 0x0u);
L_808AE9E: cyc -= 2; if (!fz) { pc = 0x808AEDEu; goto out; }
L_808AEA0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808AEA2: cyc -= 2; w8(r4 + 12, r0);
L_808AEA4: cyc -= 2; r0 = 0x60u; NZ(r0);
L_808AEA6: cyc -= 2; w8(r4 + 15, r0);
L_808AEA8: cyc -= 2; r14 = 0x8076EACu;
L_808AEAA: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x808AEADu; pc = t & ~1u; goto out; }
L_808AEAC: cyc -= 2; r1 = 0x3001160u;
L_808AEAE: cyc -= 2; r0 = ldr16(r4 + 46);
L_808AEB0: cyc -= 2; w16(r1 + 46, r0);
L_808AEB2: cyc -= 2; r0 = ldr16(r4 + 50);
L_808AEB4: cyc -= 2; w16(r1 + 50, r0);
L_808AEB6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808AEB8: cyc -= 2; w8(r1 + 20, r0);
L_808AEBA: cyc -= 2; r2 = rd8(r1 + 16);
L_808AEBC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808AEBE: cyc -= 2; r0 &= r2; NZ(r0);
L_808AEC0: cyc -= 2; w8(r1 + 16, r0);
L_808AEC2: cyc -= 2; r1 = rd8(r4 + 15);
L_808AEC4: cyc -= 2; ADDS(r1, r1, 0x10u);
L_808AEC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808AEC8: cyc -= 2; r14 = 0x805DECCu;
L_808AECA: cyc -= 2; { u32 t = r14 + 156; r14 = 0x808AECDu; pc = t & ~1u; goto out; }
L_808AECC: cyc -= 2; r0 = 0x113u;
L_808AECE: cyc -= 2; r14 = 0x80A1ED2u;
L_808AED0: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x808AED3u; pc = t & ~1u; goto out; }
L_808AED2: cyc -= 2; { pc = 0x808AEDEu; goto out; }
    pc = 0x808AED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7473(void)
{
    REGS();
    switch (pc) {
    case 0x808AEDCu: goto L_808AEDC;
    case 0x808AEDEu: goto L_808AEDE;
    case 0x808AEE0u: goto L_808AEE0;
    case 0x808AEE2u: goto L_808AEE2;
    case 0x808AEE4u: goto L_808AEE4;
    case 0x808AEE6u: goto L_808AEE6;
    case 0x808AEE8u: goto L_808AEE8;
    case 0x808AEEAu: goto L_808AEEA;
    case 0x808AEECu: goto L_808AEEC;
    case 0x808AEEEu: goto L_808AEEE;
    case 0x808AEF0u: goto L_808AEF0;
    case 0x808AEF2u: goto L_808AEF2;
    case 0x808AEF4u: goto L_808AEF4;
    case 0x808AEF6u: goto L_808AEF6;
    case 0x808AEF8u: goto L_808AEF8;
    case 0x808AEFAu: goto L_808AEFA;
    case 0x808AEFCu: goto L_808AEFC;
    case 0x808AEFEu: goto L_808AEFE;
    case 0x808AF00u: goto L_808AF00;
    case 0x808AF02u: goto L_808AF02;
    default: goto bad;
    }
L_808AEDC: cyc -= 2; w8(r4 + 14, r0);
L_808AEDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AEE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808AEE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808AEE4: cyc -= 2; r0 = rd8(r4 + 15);
L_808AEE6: cyc -= 2; SUBS(r1, r0, 0x1u);
L_808AEE8: cyc -= 2; w8(r4 + 15, r1);
L_808AEEA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808AEEC: cyc -= 2; CMP(r0, 0x0u);
L_808AEEE: cyc -= 2; if (!fz) { pc = 0x808AF08u; goto out; }
L_808AEF0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808AEF2: cyc -= 2; w8(r4 + 12, r0);
L_808AEF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AEF6: cyc -= 2; w8(r4 + 14, r0);
L_808AEF8: cyc -= 2; r1 = 0x3001160u;
L_808AEFA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808AEFC: cyc -= 2; w8(r1 + 20, r0);
L_808AEFE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808AF00: cyc -= 2; w8(r1 + 21, r0);
L_808AF02: cyc -= 2; { pc = 0x808AF76u; goto out; }
    pc = 0x808AF04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7474(void)
{
    REGS();
    switch (pc) {
    case 0x808AF08u: goto L_808AF08;
    case 0x808AF0Au: goto L_808AF0A;
    case 0x808AF0Cu: goto L_808AF0C;
    case 0x808AF0Eu: goto L_808AF0E;
    case 0x808AF10u: goto L_808AF10;
    case 0x808AF12u: goto L_808AF12;
    case 0x808AF14u: goto L_808AF14;
    case 0x808AF16u: goto L_808AF16;
    case 0x808AF18u: goto L_808AF18;
    case 0x808AF1Au: goto L_808AF1A;
    case 0x808AF1Cu: goto L_808AF1C;
    case 0x808AF1Eu: goto L_808AF1E;
    case 0x808AF20u: goto L_808AF20;
    case 0x808AF22u: goto L_808AF22;
    case 0x808AF24u: goto L_808AF24;
    case 0x808AF26u: goto L_808AF26;
    case 0x808AF28u: goto L_808AF28;
    case 0x808AF2Au: goto L_808AF2A;
    case 0x808AF2Cu: goto L_808AF2C;
    case 0x808AF2Eu: goto L_808AF2E;
    case 0x808AF30u: goto L_808AF30;
    case 0x808AF32u: goto L_808AF32;
    case 0x808AF34u: goto L_808AF34;
    case 0x808AF36u: goto L_808AF36;
    case 0x808AF38u: goto L_808AF38;
    case 0x808AF3Au: goto L_808AF3A;
    case 0x808AF3Cu: goto L_808AF3C;
    case 0x808AF3Eu: goto L_808AF3E;
    case 0x808AF40u: goto L_808AF40;
    case 0x808AF42u: goto L_808AF42;
    case 0x808AF44u: goto L_808AF44;
    case 0x808AF46u: goto L_808AF46;
    case 0x808AF48u: goto L_808AF48;
    case 0x808AF4Au: goto L_808AF4A;
    case 0x808AF4Cu: goto L_808AF4C;
    case 0x808AF4Eu: goto L_808AF4E;
    case 0x808AF50u: goto L_808AF50;
    case 0x808AF52u: goto L_808AF52;
    case 0x808AF54u: goto L_808AF54;
    case 0x808AF56u: goto L_808AF56;
    case 0x808AF58u: goto L_808AF58;
    case 0x808AF5Au: goto L_808AF5A;
    case 0x808AF5Cu: goto L_808AF5C;
    case 0x808AF5Eu: goto L_808AF5E;
    default: goto bad;
    }
L_808AF08: cyc -= 2; r5 = 0x0u; NZ(r5);
L_808AF0A: cyc -= 2; r0 = 0x60u; NZ(r0);
L_808AF0C: cyc -= 2; r0 &= r1; NZ(r0);
L_808AF0E: cyc -= 2; CMP(r0, 0x20u);
L_808AF10: cyc -= 2; if (fz) goto L_808AF3C;
L_808AF12: cyc -= 2; CMP(r0, 0x20u);
L_808AF14: cyc -= 2; if (!fz && fn == fv) goto L_808AF1C;
L_808AF16: cyc -= 2; CMP(r0, 0x0u);
L_808AF18: cyc -= 2; if (fz) goto L_808AF46;
L_808AF1A: cyc -= 2; { pc = 0x808AF66u; goto out; }
L_808AF1C: cyc -= 2; CMP(r0, 0x40u);
L_808AF1E: cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF20: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808AF22: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808AF24: cyc -= 2; CMP(r0, 0x58u);
L_808AF26: cyc -= 2; if (!fz) goto L_808AF30;
L_808AF28: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_808AF2A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808AF2C: cyc -= 2; r14 = 0x80A1F30u;
L_808AF2E: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x808AF31u; pc = t & ~1u; goto out; }
L_808AF30: cyc -= 2; r1 = rd8(r4 + 15);
L_808AF32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AF34: cyc -= 2; r0 &= r1; NZ(r0);
L_808AF36: cyc -= 2; CMP(r0, 0x0u);
L_808AF38: cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF3A: cyc -= 2; { pc = 0x808AF6Au; goto out; }
L_808AF3C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808AF3E: cyc -= 2; r1 &= r0; NZ(r1);
L_808AF40: cyc -= 2; CMP(r1, 0x0u);
L_808AF42: cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF44: cyc -= 2; { pc = 0x808AF6Au; goto out; }
L_808AF46: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808AF48: cyc -= 2; r0 &= r1; NZ(r0);
L_808AF4A: cyc -= 2; CMP(r0, 0x0u);
L_808AF4C: cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF4E: cyc -= 2; r0 = 0x3001160u;
L_808AF50: cyc -= 2; r0 = rd8(r0 + 20);
L_808AF52: cyc -= 2; CMP(r0, 0x4u);
L_808AF54: cyc -= 2; if (!fz) { pc = 0x808AF64u; goto out; }
L_808AF56: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808AF58: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808AF5A: cyc -= 2; CMP(r0, 0x18u);
L_808AF5C: cyc -= 2; if (!fc || fz) { pc = 0x808AF66u; goto out; }
L_808AF5E: cyc -= 2; { pc = 0x808AF6Au; goto out; }
    pc = 0x808AF60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7475(void)
{
    REGS();
    switch (pc) {
    case 0x808AF64u: goto L_808AF64;
    case 0x808AF66u: goto L_808AF66;
    case 0x808AF68u: goto L_808AF68;
    case 0x808AF6Au: goto L_808AF6A;
    case 0x808AF6Cu: goto L_808AF6C;
    case 0x808AF6Eu: goto L_808AF6E;
    case 0x808AF70u: goto L_808AF70;
    case 0x808AF72u: goto L_808AF72;
    case 0x808AF74u: goto L_808AF74;
    case 0x808AF76u: goto L_808AF76;
    default: goto bad;
    }
L_808AF64: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808AF66: cyc -= 2; CMP(r5, 0x0u);
L_808AF68: cyc -= 2; if (fz) goto L_808AF76;
L_808AF6A: cyc -= 2; r0 = 0x3001160u;
L_808AF6C: cyc -= 2; r1 = rd8(r0 + 20);
L_808AF6E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_808AF70: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808AF72: cyc -= 2; r1 &= r2; NZ(r1);
L_808AF74: cyc -= 2; w8(r0 + 20, r1);
L_808AF76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AF78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7476(void)
{
    REGS();
    switch (pc) {
    case 0x808AF7Cu: goto L_808AF7C;
    case 0x808AF7Eu: goto L_808AF7E;
    case 0x808AF80u: goto L_808AF80;
    case 0x808AF82u: goto L_808AF82;
    case 0x808AF84u: goto L_808AF84;
    case 0x808AF86u: goto L_808AF86;
    case 0x808AF88u: goto L_808AF88;
    case 0x808AF8Au: goto L_808AF8A;
    case 0x808AF8Cu: goto L_808AF8C;
    case 0x808AF8Eu: goto L_808AF8E;
    case 0x808AF90u: goto L_808AF90;
    case 0x808AF92u: goto L_808AF92;
    case 0x808AF94u: goto L_808AF94;
    case 0x808AF96u: goto L_808AF96;
    case 0x808AF98u: goto L_808AF98;
    case 0x808AF9Au: goto L_808AF9A;
    case 0x808AF9Cu: goto L_808AF9C;
    case 0x808AF9Eu: goto L_808AF9E;
    case 0x808AFA0u: goto L_808AFA0;
    case 0x808AFA2u: goto L_808AFA2;
    case 0x808AFA4u: goto L_808AFA4;
    case 0x808AFA6u: goto L_808AFA6;
    case 0x808AFA8u: goto L_808AFA8;
    case 0x808AFAAu: goto L_808AFAA;
    case 0x808AFACu: goto L_808AFAC;
    case 0x808AFAEu: goto L_808AFAE;
    case 0x808AFB0u: goto L_808AFB0;
    case 0x808AFB2u: goto L_808AFB2;
    case 0x808AFB4u: goto L_808AFB4;
    case 0x808AFB6u: goto L_808AFB6;
    case 0x808AFB8u: goto L_808AFB8;
    case 0x808AFBAu: goto L_808AFBA;
    case 0x808AFBCu: goto L_808AFBC;
    case 0x808AFBEu: goto L_808AFBE;
    case 0x808AFC0u: goto L_808AFC0;
    case 0x808AFC2u: goto L_808AFC2;
    case 0x808AFC4u: goto L_808AFC4;
    case 0x808AFC6u: goto L_808AFC6;
    case 0x808AFC8u: goto L_808AFC8;
    case 0x808AFCAu: goto L_808AFCA;
    case 0x808AFCCu: goto L_808AFCC;
    case 0x808AFCEu: goto L_808AFCE;
    case 0x808AFD0u: goto L_808AFD0;
    case 0x808AFD2u: goto L_808AFD2;
    case 0x808AFD4u: goto L_808AFD4;
    case 0x808AFD6u: goto L_808AFD6;
    case 0x808AFD8u: goto L_808AFD8;
    default: goto bad;
    }
L_808AF7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808AF7E: cyc -= 2; r12 = r0;
L_808AF80: cyc -= 2; r0 = rd8(r0 + 15);
L_808AF82: cyc -= 2; SUBS(r1, r0, 0x1u);
L_808AF84: cyc -= 2; r0 = r12;
L_808AF86: cyc -= 2; w8(r0 + 15, r1);
L_808AF88: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808AF8A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_808AF8C: cyc -= 2; CMP(r2, 0x0u);
L_808AF8E: cyc -= 2; if (!fz) { pc = 0x808AFE0u; goto out; }
L_808AF90: cyc -= 2; r3 = 0x30010A0u;
L_808AF92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AF94: cyc -= 2; w8(r3 + 8, r0);
L_808AF96: cyc -= 2; w8(r3 + 9, r2);
L_808AF98: cyc -= 2; r0 = r12;
L_808AF9A: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808AF9C: cyc -= 2; r0 = rd8(r0 + 0);
L_808AF9E: cyc -= 2; w8(r3 + 12, r0);
L_808AFA0: cyc -= 2; r0 = r12;
L_808AFA2: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_808AFA4: cyc -= 2; r0 = rd8(r0 + 0);
L_808AFA6: cyc -= 2; w8(r3 + 13, r0);
L_808AFA8: cyc -= 2; r0 = r12;
L_808AFAA: cyc -= 2; ADDS(r0, r0, 0x84u);
L_808AFAC: cyc -= 2; r1 = ldr16(r0 + 0);
L_808AFAE: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808AFB0: cyc -= 2; r0 &= r1; NZ(r0);
L_808AFB2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808AFB4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808AFB6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808AFB8: cyc -= 2; w16(r3 + 16, r0);
L_808AFBA: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_808AFBC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808AFBE: cyc -= 2; r0 &= r1; NZ(r0);
L_808AFC0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_808AFC2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808AFC4: cyc -= 2; w16(r3 + 18, r0);
L_808AFC6: cyc -= 2; w8(r3 + 20, r2);
L_808AFC8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808AFCA: cyc -= 2; w8(r3 + 14, r0);
L_808AFCC: cyc -= 2; w8(r3 + 15, r2);
L_808AFCE: cyc -= 2; r1 = r12;
L_808AFD0: cyc -= 2; r0 = rd8(r1 + 10);
L_808AFD2: cyc -= 2; CMP(r0, 0x2u);
L_808AFD4: cyc -= 2; if (!fz) { pc = 0x808B02Eu; goto out; }
L_808AFD6: cyc -= 2; w8(r3 + 9, r0);
L_808AFD8: cyc -= 2; { pc = 0x808B02Eu; goto out; }
    pc = 0x808AFDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7477(void)
{
    REGS();
    switch (pc) {
    case 0x808AFE0u: goto L_808AFE0;
    case 0x808AFE2u: goto L_808AFE2;
    case 0x808AFE4u: goto L_808AFE4;
    case 0x808AFE6u: goto L_808AFE6;
    case 0x808AFE8u: goto L_808AFE8;
    case 0x808AFEAu: goto L_808AFEA;
    case 0x808AFECu: goto L_808AFEC;
    case 0x808AFEEu: goto L_808AFEE;
    case 0x808AFF0u: goto L_808AFF0;
    case 0x808AFF2u: goto L_808AFF2;
    case 0x808AFF4u: goto L_808AFF4;
    case 0x808AFF6u: goto L_808AFF6;
    case 0x808AFF8u: goto L_808AFF8;
    case 0x808AFFAu: goto L_808AFFA;
    case 0x808AFFCu: goto L_808AFFC;
    case 0x808AFFEu: goto L_808AFFE;
    case 0x808B000u: goto L_808B000;
    case 0x808B002u: goto L_808B002;
    case 0x808B004u: goto L_808B004;
    case 0x808B006u: goto L_808B006;
    case 0x808B008u: goto L_808B008;
    case 0x808B00Au: goto L_808B00A;
    case 0x808B00Cu: goto L_808B00C;
    case 0x808B00Eu: goto L_808B00E;
    case 0x808B010u: goto L_808B010;
    case 0x808B012u: goto L_808B012;
    case 0x808B014u: goto L_808B014;
    case 0x808B016u: goto L_808B016;
    case 0x808B018u: goto L_808B018;
    case 0x808B01Au: goto L_808B01A;
    case 0x808B01Cu: goto L_808B01C;
    case 0x808B01Eu: goto L_808B01E;
    case 0x808B020u: goto L_808B020;
    case 0x808B022u: goto L_808B022;
    case 0x808B024u: goto L_808B024;
    case 0x808B026u: goto L_808B026;
    case 0x808B028u: goto L_808B028;
    case 0x808B02Au: goto L_808B02A;
    case 0x808B02Cu: goto L_808B02C;
    case 0x808B02Eu: goto L_808B02E;
    default: goto bad;
    }
L_808AFE0: cyc -= 2; r0 = 0x60u; NZ(r0);
L_808AFE2: cyc -= 2; r0 &= r1; NZ(r0);
L_808AFE4: cyc -= 2; CMP(r0, 0x20u);
L_808AFE6: cyc -= 2; if (fz) goto L_808AFFA;
L_808AFE8: cyc -= 2; CMP(r0, 0x20u);
L_808AFEA: cyc -= 2; if (!fz && fn == fv) goto L_808AFF2;
L_808AFEC: cyc -= 2; CMP(r0, 0x0u);
L_808AFEE: cyc -= 2; if (fz) goto L_808AFFE;
L_808AFF0: cyc -= 2; goto L_808B01C;
L_808AFF2: cyc -= 2; CMP(r0, 0x40u);
L_808AFF4: cyc -= 2; if (!fz) goto L_808B01C;
L_808AFF6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808AFF8: cyc -= 2; goto L_808B008;
L_808AFFA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808AFFC: cyc -= 2; goto L_808B008;
L_808AFFE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808B000: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808B002: cyc -= 2; CMP(r0, 0x10u);
L_808B004: cyc -= 2; if (!fc || fz) goto L_808B010;
L_808B006: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B008: cyc -= 2; r1 &= r0; NZ(r1);
L_808B00A: cyc -= 2; CMP(r1, 0x0u);
L_808B00C: cyc -= 2; if (!fz) goto L_808B01C;
L_808B00E: cyc -= 2; goto L_808B022;
L_808B010: cyc -= 2; r2 = 0x3001160u;
L_808B012: cyc -= 2; r1 = rd8(r2 + 24);
L_808B014: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808B016: cyc -= 2; SUBS(r0, 0u, r0);
L_808B018: cyc -= 2; r0 &= r1; NZ(r0);
L_808B01A: cyc -= 2; w8(r2 + 24, r0);
L_808B01C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808B01E: cyc -= 2; CMP(r0, 0x0u);
L_808B020: cyc -= 2; if (fz) goto L_808B02E;
L_808B022: cyc -= 2; r0 = 0x3001160u;
L_808B024: cyc -= 2; r1 = rd8(r0 + 20);
L_808B026: cyc -= 2; ADDS(r1, r1, 0x2u);
L_808B028: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808B02A: cyc -= 2; r1 &= r2; NZ(r1);
L_808B02C: cyc -= 2; w8(r0 + 20, r1);
L_808B02E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B030u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

