#include "rec.h"

void rec_5197(void)
{
    REGS();
    switch (pc) {
    case 0x806854Cu: goto L_806854C;
    case 0x806854Eu: goto L_806854E;
    case 0x8068550u: goto L_8068550;
    case 0x8068552u: goto L_8068552;
    case 0x8068554u: goto L_8068554;
    case 0x8068556u: goto L_8068556;
    case 0x8068558u: goto L_8068558;
    case 0x806855Au: goto L_806855A;
    case 0x806855Cu: goto L_806855C;
    case 0x806855Eu: goto L_806855E;
    case 0x8068560u: goto L_8068560;
    case 0x8068562u: goto L_8068562;
    case 0x8068564u: goto L_8068564;
    case 0x8068566u: goto L_8068566;
    default: goto bad;
    }
L_806854C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806854E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068550: cyc -= 2; r0 = 0x30010A0u;
L_8068552: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8068554: cyc -= 2; r0 = rd8(r0 + 0);
L_8068556: cyc -= 2; CMP(r0, 0x2u);
L_8068558: cyc -= 2; if (!fz) goto L_8068560;
L_806855A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806855C: cyc -= 2; r14 = 0x8003560u;
L_806855E: cyc -= 2; { u32 t = r14 + 3500; r14 = 0x8068561u; pc = t & ~1u; goto out; }
L_8068560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068562: cyc -= 2; r14 = 0x806F566u;
L_8068564: cyc -= 2; { u32 t = r14 + 534; r14 = 0x8068567u; pc = t & ~1u; goto out; }
L_8068566: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5198(void)
{
    REGS();
    switch (pc) {
    case 0x806856Cu: goto L_806856C;
    case 0x806856Eu: goto L_806856E;
    case 0x8068570u: goto L_8068570;
    case 0x8068572u: goto L_8068572;
    case 0x8068574u: goto L_8068574;
    case 0x8068576u: goto L_8068576;
    case 0x8068578u: goto L_8068578;
    case 0x806857Au: goto L_806857A;
    case 0x806857Cu: goto L_806857C;
    case 0x806857Eu: goto L_806857E;
    case 0x8068580u: goto L_8068580;
    case 0x8068582u: goto L_8068582;
    case 0x8068584u: goto L_8068584;
    case 0x8068586u: goto L_8068586;
    case 0x8068588u: goto L_8068588;
    case 0x806858Au: goto L_806858A;
    case 0x806858Cu: goto L_806858C;
    case 0x806858Eu: goto L_806858E;
    case 0x8068590u: goto L_8068590;
    case 0x8068592u: goto L_8068592;
    case 0x8068594u: goto L_8068594;
    case 0x8068596u: goto L_8068596;
    case 0x8068598u: goto L_8068598;
    case 0x806859Au: goto L_806859A;
    default: goto bad;
    }
L_806856C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806856E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068570: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8068572: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068574: cyc -= 2; w8(r4 + 12, r0);
L_8068576: cyc -= 2; r1 = rd8(r4 + 24);
L_8068578: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806857A: cyc -= 2; r0 &= r1; NZ(r0);
L_806857C: cyc -= 2; r0 |= r2; NZ(r0);
L_806857E: cyc -= 2; w8(r4 + 24, r0);
L_8068580: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068582: cyc -= 2; r14 = 0x801E586u;
L_8068584: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8068587u; pc = t & ~1u; goto out; }
L_8068586: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068588: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806858A: cyc -= 2; w8(r1 + 0, r0);
L_806858C: cyc -= 2; r1 = rd8(r1 + 0);
L_806858E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068590: cyc -= 2; r14 = 0x8077594u;
L_8068592: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x8068595u; pc = t & ~1u; goto out; }
L_8068594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068596: cyc -= 2; r14 = 0x807D59Au;
L_8068598: cyc -= 2; { u32 t = r14 + 474; r14 = 0x806859Bu; pc = t & ~1u; goto out; }
L_806859A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806859Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5199(void)
{
    REGS();
    switch (pc) {
    case 0x806859Cu: goto L_806859C;
    case 0x806859Eu: goto L_806859E;
    case 0x80685A0u: goto L_80685A0;
    case 0x80685A2u: goto L_80685A2;
    case 0x80685A4u: goto L_80685A4;
    case 0x80685A6u: goto L_80685A6;
    case 0x80685A8u: goto L_80685A8;
    case 0x80685AAu: goto L_80685AA;
    case 0x80685ACu: goto L_80685AC;
    case 0x80685AEu: goto L_80685AE;
    case 0x80685B0u: goto L_80685B0;
    case 0x80685B2u: goto L_80685B2;
    case 0x80685B4u: goto L_80685B4;
    case 0x80685B6u: goto L_80685B6;
    case 0x80685B8u: goto L_80685B8;
    case 0x80685BAu: goto L_80685BA;
    case 0x80685BCu: goto L_80685BC;
    case 0x80685BEu: goto L_80685BE;
    case 0x80685C0u: goto L_80685C0;
    case 0x80685C2u: goto L_80685C2;
    case 0x80685C4u: goto L_80685C4;
    case 0x80685C6u: goto L_80685C6;
    case 0x80685C8u: goto L_80685C8;
    case 0x80685CAu: goto L_80685CA;
    case 0x80685CCu: goto L_80685CC;
    default: goto bad;
    }
L_806859C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806859E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80685A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80685A2: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80685A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80685A6: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80685A8: cyc -= 2; CMP(r1, 0x2u);
L_80685AA: cyc -= 2; if (!fz) { pc = 0x80685D4u; goto out; }
L_80685AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80685AE: cyc -= 2; w8(r4 + 12, r1);
L_80685B0: cyc -= 2; w8(r2 + 0, r0);
L_80685B2: cyc -= 2; r1 = 0x3001160u;
L_80685B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80685B6: cyc -= 2; r14 = 0x80045BAu;
L_80685B8: cyc -= 2; { u32 t = r14 + 162; r14 = 0x80685BBu; pc = t & ~1u; goto out; }
L_80685BA: cyc -= 2; r14 = 0x806E5BEu;
L_80685BC: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x80685BFu; pc = t & ~1u; goto out; }
L_80685BE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80685C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80685C2: cyc -= 2; r14 = 0x80035C6u;
L_80685C4: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80685C7u; pc = t & ~1u; goto out; }
L_80685C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80685C8: cyc -= 2; r14 = 0x806E5CCu;
L_80685CA: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80685CDu; pc = t & ~1u; goto out; }
L_80685CC: cyc -= 2; { pc = 0x80685DCu; goto out; }
    pc = 0x80685CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5200(void)
{
    REGS();
    switch (pc) {
    case 0x80685D4u: goto L_80685D4;
    case 0x80685D6u: goto L_80685D6;
    case 0x80685D8u: goto L_80685D8;
    case 0x80685DAu: goto L_80685DA;
    case 0x80685DCu: goto L_80685DC;
    default: goto bad;
    }
L_80685D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80685D6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80685D8: cyc -= 2; r14 = 0x807D5DCu;
L_80685DA: cyc -= 2; { u32 t = r14 + 476; r14 = 0x80685DDu; pc = t & ~1u; goto out; }
L_80685DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80685DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5201(void)
{
    REGS();
    switch (pc) {
    case 0x80685E0u: goto L_80685E0;
    case 0x80685E2u: goto L_80685E2;
    case 0x80685E4u: goto L_80685E4;
    case 0x80685E6u: goto L_80685E6;
    case 0x80685E8u: goto L_80685E8;
    case 0x80685EAu: goto L_80685EA;
    case 0x80685ECu: goto L_80685EC;
    case 0x80685EEu: goto L_80685EE;
    case 0x80685F0u: goto L_80685F0;
    default: goto bad;
    }
L_80685E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80685E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80685E4: cyc -= 2; r14 = 0x806E5E8u;
L_80685E6: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x80685E9u; pc = t & ~1u; goto out; }
L_80685E8: cyc -= 2; CMP(r0, 0x0u);
L_80685EA: cyc -= 2; if (fz) goto L_80685F0;
L_80685EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80685EE: cyc -= 2; w8(r4 + 12, r0);
L_80685F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80685F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5202(void)
{
    REGS();
    switch (pc) {
    case 0x80685F4u: goto L_80685F4;
    case 0x80685F6u: goto L_80685F6;
    case 0x80685F8u: goto L_80685F8;
    case 0x80685FAu: goto L_80685FA;
    case 0x80685FCu: goto L_80685FC;
    case 0x80685FEu: goto L_80685FE;
    case 0x8068600u: goto L_8068600;
    case 0x8068602u: goto L_8068602;
    case 0x8068604u: goto L_8068604;
    case 0x8068606u: goto L_8068606;
    case 0x8068608u: goto L_8068608;
    case 0x806860Au: goto L_806860A;
    case 0x806860Cu: goto L_806860C;
    case 0x806860Eu: goto L_806860E;
    case 0x8068610u: goto L_8068610;
    case 0x8068612u: goto L_8068612;
    case 0x8068614u: goto L_8068614;
    case 0x8068616u: goto L_8068616;
    case 0x8068618u: goto L_8068618;
    default: goto bad;
    }
L_80685F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80685F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80685F8: cyc -= 2; r1 = 0x8110D68u;
L_80685FA: cyc -= 2; r0 = rd8(r4 + 14);
L_80685FC: cyc -= 2; ADDS(r0, r0, r1);
L_80685FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8068600: cyc -= 2; CMP(r0, 0x0u);
L_8068602: cyc -= 2; if (fz) goto L_806860A;
L_8068604: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068606: cyc -= 2; r14 = 0x805360Au;
L_8068608: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x806860Bu; pc = t & ~1u; goto out; }
L_806860A: cyc -= 2; r0 = 0x8110D3Cu;
L_806860C: cyc -= 2; r1 = rd8(r4 + 14);
L_806860E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068610: cyc -= 2; ADDS(r1, r1, r0);
L_8068612: cyc -= 2; r0 = ldr32(r1 + 0);
L_8068614: cyc -= 2; r14 = 0x805E618u;
L_8068616: cyc -= 2; { u32 t = r14 + 388; r14 = 0x8068619u; pc = t & ~1u; goto out; }
L_8068618: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806861Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5203(void)
{
    REGS();
    switch (pc) {
    case 0x8068624u: goto L_8068624;
    case 0x8068626u: goto L_8068626;
    case 0x8068628u: goto L_8068628;
    case 0x806862Au: goto L_806862A;
    case 0x806862Cu: goto L_806862C;
    case 0x806862Eu: goto L_806862E;
    case 0x8068630u: goto L_8068630;
    case 0x8068632u: goto L_8068632;
    case 0x8068634u: goto L_8068634;
    case 0x8068636u: goto L_8068636;
    case 0x8068638u: goto L_8068638;
    case 0x806863Au: goto L_806863A;
    default: goto bad;
    }
L_8068624: cyc -= 2; r2 = 0x2002A40u;
L_8068626: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8068628: cyc -= 2; ADDS(r1, r1, 0xB4u);
L_806862A: cyc -= 2; r1 = rd8(r1 + 0);
L_806862C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806862E: cyc -= 2; ADDS(r3, r3, 0x69u);
L_8068630: cyc -= 2; w8(r3 + 0, r1);
L_8068632: cyc -= 2; ADDS(r2, r2, 0xB5u);
L_8068634: cyc -= 2; r1 = rd8(r2 + 0);
L_8068636: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8068638: cyc -= 2; w8(r0 + 0, r1);
L_806863A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806863Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5204(void)
{
    REGS();
    switch (pc) {
    case 0x8068640u: goto L_8068640;
    case 0x8068642u: goto L_8068642;
    case 0x8068644u: goto L_8068644;
    case 0x8068646u: goto L_8068646;
    case 0x8068648u: goto L_8068648;
    case 0x806864Au: goto L_806864A;
    case 0x806864Cu: goto L_806864C;
    case 0x806864Eu: goto L_806864E;
    case 0x8068650u: goto L_8068650;
    case 0x8068652u: goto L_8068652;
    case 0x8068654u: goto L_8068654;
    case 0x8068656u: goto L_8068656;
    case 0x8068658u: goto L_8068658;
    default: goto bad;
    }
L_8068640: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068642: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068644: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8068646: cyc -= 2; r0 = rd8(r0 + 0);
L_8068648: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806864A: cyc -= 2; r14 = 0x805364Eu;
L_806864C: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x806864Fu; pc = t & ~1u; goto out; }
L_806864E: cyc -= 2; ADDS(r4, r4, 0x6Au);
L_8068650: cyc -= 2; r0 = rd8(r4 + 0);
L_8068652: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068654: cyc -= 2; r14 = 0x8053658u;
L_8068656: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8068659u; pc = t & ~1u; goto out; }
L_8068658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806865Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5205(void)
{
    REGS();
    switch (pc) {
    case 0x806865Cu: goto L_806865C;
    case 0x806865Eu: goto L_806865E;
    case 0x8068660u: goto L_8068660;
    case 0x8068662u: goto L_8068662;
    case 0x8068664u: goto L_8068664;
    case 0x8068666u: goto L_8068666;
    case 0x8068668u: goto L_8068668;
    case 0x806866Au: goto L_806866A;
    case 0x806866Cu: goto L_806866C;
    case 0x806866Eu: goto L_806866E;
    case 0x8068670u: goto L_8068670;
    case 0x8068672u: goto L_8068672;
    case 0x8068674u: goto L_8068674;
    case 0x8068676u: goto L_8068676;
    case 0x8068678u: goto L_8068678;
    case 0x806867Au: goto L_806867A;
    case 0x806867Cu: goto L_806867C;
    case 0x806867Eu: goto L_806867E;
    case 0x8068680u: goto L_8068680;
    case 0x8068682u: goto L_8068682;
    case 0x8068684u: goto L_8068684;
    case 0x8068686u: goto L_8068686;
    case 0x8068688u: goto L_8068688;
    case 0x806868Au: goto L_806868A;
    case 0x806868Cu: goto L_806868C;
    case 0x806868Eu: goto L_806868E;
    case 0x8068690u: goto L_8068690;
    case 0x8068692u: goto L_8068692;
    default: goto bad;
    }
L_806865C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806865E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068660: cyc -= 2; r1 = 0x44u; NZ(r1);
L_8068662: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8068664: cyc -= 2; r14 = 0x80A1668u;
L_8068666: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x8068669u; pc = t & ~1u; goto out; }
L_8068668: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806866A: cyc -= 2; CMP(r2, 0x0u);
L_806866C: cyc -= 2; if (fz) goto L_8068692;
L_806866E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8068670: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8068672: cyc -= 2; r1 = rd8(r3 + 0);
L_8068674: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8068676: cyc -= 2; SUBS(r0, 0u, r0);
L_8068678: cyc -= 2; r0 &= r1; NZ(r0);
L_806867A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806867C: cyc -= 2; r0 |= r1; NZ(r0);
L_806867E: cyc -= 2; w8(r3 + 0, r0);
L_8068680: cyc -= 2; r3 = 0xFFF00000u;
L_8068682: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068684: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8068686: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8068688: cyc -= 2; r14 = 0x806E68Cu;
L_806868A: cyc -= 2; { u32 t = r14 + 3580; r14 = 0x806868Du; pc = t & ~1u; goto out; }
L_806868C: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_806868E: cyc -= 2; r14 = 0x80A2692u;
L_8068690: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x8068693u; pc = t & ~1u; goto out; }
L_8068692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5206(void)
{
    REGS();
    switch (pc) {
    case 0x8068698u: goto L_8068698;
    case 0x806869Au: goto L_806869A;
    case 0x806869Cu: goto L_806869C;
    case 0x806869Eu: goto L_806869E;
    case 0x80686A0u: goto L_80686A0;
    case 0x80686A2u: goto L_80686A2;
    case 0x80686A4u: goto L_80686A4;
    case 0x80686A6u: goto L_80686A6;
    case 0x80686A8u: goto L_80686A8;
    case 0x80686AAu: goto L_80686AA;
    case 0x80686ACu: goto L_80686AC;
    case 0x80686AEu: goto L_80686AE;
    case 0x80686B0u: goto L_80686B0;
    case 0x80686B2u: goto L_80686B2;
    case 0x80686B4u: goto L_80686B4;
    case 0x80686B6u: goto L_80686B6;
    case 0x80686B8u: goto L_80686B8;
    case 0x80686BAu: goto L_80686BA;
    case 0x80686BCu: goto L_80686BC;
    case 0x80686BEu: goto L_80686BE;
    case 0x80686C0u: goto L_80686C0;
    case 0x80686C2u: goto L_80686C2;
    default: goto bad;
    }
L_8068698: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806869A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806869C: cyc -= 2; r0 = 0x8110D73u;
L_806869E: cyc -= 2; r1 = rd8(r4 + 10);
L_80686A0: cyc -= 2; ADDS(r1, r1, r0);
L_80686A2: cyc -= 2; r0 = rd8(r1 + 0);
L_80686A4: cyc -= 2; w8(r4 + 14, r0);
L_80686A6: cyc -= 2; r5 = rd8(r4 + 10);
L_80686A8: cyc -= 2; CMP(r5, 0x1u);
L_80686AA: cyc -= 2; if (!fz) { pc = 0x80686DAu; goto out; }
L_80686AC: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80686AE: cyc -= 2; r14 = 0x807B6B2u;
L_80686B0: cyc -= 2; { u32 t = r14 + 3574; r14 = 0x80686B3u; pc = t & ~1u; goto out; }
L_80686B2: cyc -= 2; CMP(r0, 0x0u);
L_80686B4: cyc -= 2; if (fz) { pc = 0x80686DAu; goto out; }
L_80686B6: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80686B8: cyc -= 2; r14 = 0x807B6BCu;
L_80686BA: cyc -= 2; { u32 t = r14 + 3564; r14 = 0x80686BDu; pc = t & ~1u; goto out; }
L_80686BC: cyc -= 2; CMP(r0, 0x0u);
L_80686BE: cyc -= 2; if (!fz) { pc = 0x80686C8u; goto out; }
L_80686C0: cyc -= 2; w8(r4 + 14, r5);
L_80686C2: cyc -= 2; { pc = 0x80686DAu; goto out; }
    pc = 0x80686C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5207(void)
{
    REGS();
    switch (pc) {
    case 0x80686C8u: goto L_80686C8;
    case 0x80686CAu: goto L_80686CA;
    case 0x80686CCu: goto L_80686CC;
    case 0x80686CEu: goto L_80686CE;
    case 0x80686D0u: goto L_80686D0;
    case 0x80686D2u: goto L_80686D2;
    case 0x80686D4u: goto L_80686D4;
    case 0x80686D6u: goto L_80686D6;
    case 0x80686D8u: goto L_80686D8;
    case 0x80686DAu: goto L_80686DA;
    case 0x80686DCu: goto L_80686DC;
    case 0x80686DEu: goto L_80686DE;
    case 0x80686E0u: goto L_80686E0;
    case 0x80686E2u: goto L_80686E2;
    case 0x80686E4u: goto L_80686E4;
    case 0x80686E6u: goto L_80686E6;
    case 0x80686E8u: goto L_80686E8;
    case 0x80686EAu: goto L_80686EA;
    case 0x80686ECu: goto L_80686EC;
    case 0x80686EEu: goto L_80686EE;
    case 0x80686F0u: goto L_80686F0;
    case 0x80686F2u: goto L_80686F2;
    case 0x80686F4u: goto L_80686F4;
    default: goto bad;
    }
L_80686C8: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_80686CA: cyc -= 2; r14 = 0x807B6CEu;
L_80686CC: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x80686CFu; pc = t & ~1u; goto out; }
L_80686CE: cyc -= 2; CMP(r0, 0x0u);
L_80686D0: cyc -= 2; if (!fz) goto L_80686D6;
L_80686D2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80686D4: cyc -= 2; goto L_80686D8;
L_80686D6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80686D8: cyc -= 2; w8(r4 + 14, r0);
L_80686DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80686DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80686DE: cyc -= 2; r1 = 0x8110D7Bu;
L_80686E0: cyc -= 2; r0 = rd8(r0 + 14);
L_80686E2: cyc -= 2; ADDS(r0, r0, r1);
L_80686E4: cyc -= 2; r0 = rd8(r0 + 0);
L_80686E6: cyc -= 2; r1 = 0x81u; NZ(r1);
L_80686E8: cyc -= 2; SUBS(r1, 0u, r1);
L_80686EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80686EC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80686EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80686F0: cyc -= 2; r14 = 0x80A66F4u;
L_80686F2: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x80686F5u; pc = t & ~1u; goto out; }
L_80686F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80686F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5208(void)
{
    REGS();
    switch (pc) {
    case 0x80686FCu: goto L_80686FC;
    case 0x80686FEu: goto L_80686FE;
    case 0x8068700u: goto L_8068700;
    case 0x8068702u: goto L_8068702;
    case 0x8068704u: goto L_8068704;
    case 0x8068706u: goto L_8068706;
    case 0x8068708u: goto L_8068708;
    default: goto bad;
    }
L_80686FC: cyc -= 2; r2 = 0x8110D88u;
L_80686FE: cyc -= 2; r0 = rd8(r0 + 14);
L_8068700: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8068702: cyc -= 2; ADDS(r0, r0, r2);
L_8068704: cyc -= 2; r0 = ldr32(r0 + 0);
L_8068706: cyc -= 2; w32(r1 + 20, r0);
L_8068708: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806870Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5209(void)
{
    REGS();
    switch (pc) {
    case 0x8068710u: goto L_8068710;
    case 0x8068712u: goto L_8068712;
    case 0x8068714u: goto L_8068714;
    case 0x8068716u: goto L_8068716;
    case 0x8068718u: goto L_8068718;
    case 0x806871Au: goto L_806871A;
    case 0x806871Cu: goto L_806871C;
    case 0x806871Eu: goto L_806871E;
    case 0x8068720u: goto L_8068720;
    case 0x8068722u: goto L_8068722;
    case 0x8068724u: goto L_8068724;
    case 0x8068726u: goto L_8068726;
    case 0x8068728u: goto L_8068728;
    case 0x806872Au: goto L_806872A;
    case 0x806872Cu: goto L_806872C;
    case 0x806872Eu: goto L_806872E;
    case 0x8068730u: goto L_8068730;
    case 0x8068732u: goto L_8068732;
    case 0x8068734u: goto L_8068734;
    case 0x8068736u: goto L_8068736;
    case 0x8068738u: goto L_8068738;
    case 0x806873Au: goto L_806873A;
    case 0x806873Cu: goto L_806873C;
    case 0x806873Eu: goto L_806873E;
    case 0x8068740u: goto L_8068740;
    case 0x8068742u: goto L_8068742;
    case 0x8068744u: goto L_8068744;
    case 0x8068746u: goto L_8068746;
    case 0x8068748u: goto L_8068748;
    case 0x806874Au: goto L_806874A;
    case 0x806874Cu: goto L_806874C;
    case 0x806874Eu: goto L_806874E;
    case 0x8068750u: goto L_8068750;
    case 0x8068752u: goto L_8068752;
    case 0x8068754u: goto L_8068754;
    case 0x8068756u: goto L_8068756;
    case 0x8068758u: goto L_8068758;
    case 0x806875Au: goto L_806875A;
    case 0x806875Cu: goto L_806875C;
    case 0x806875Eu: goto L_806875E;
    case 0x8068760u: goto L_8068760;
    case 0x8068762u: goto L_8068762;
    case 0x8068764u: goto L_8068764;
    case 0x8068766u: goto L_8068766;
    default: goto bad;
    }
L_8068710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068712: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8068714: cyc -= 2; r1 = rd8(r0 + 10);
L_8068716: cyc -= 2; CMP(r1, 0x1u);
L_8068718: cyc -= 2; if (!fz) goto L_806874C;
L_806871A: cyc -= 2; w32(r4 + 20, r1);
L_806871C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_806871E: cyc -= 2; r14 = 0x807B722u;
L_8068720: cyc -= 2; { u32 t = r14 + 3462; r14 = 0x8068723u; pc = t & ~1u; goto out; }
L_8068722: cyc -= 2; CMP(r0, 0x0u);
L_8068724: cyc -= 2; if (!fz) goto L_8068728;
L_8068726: cyc -= 2; w32(r4 + 20, r0);
L_8068728: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_806872A: cyc -= 2; r14 = 0x807B72Eu;
L_806872C: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x806872Fu; pc = t & ~1u; goto out; }
L_806872E: cyc -= 2; CMP(r0, 0x0u);
L_8068730: cyc -= 2; if (!fz) goto L_8068734;
L_8068732: cyc -= 2; w32(r4 + 20, r0);
L_8068734: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_8068736: cyc -= 2; r14 = 0x807B73Au;
L_8068738: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x806873Bu; pc = t & ~1u; goto out; }
L_806873A: cyc -= 2; CMP(r0, 0x0u);
L_806873C: cyc -= 2; if (!fz) goto L_8068740;
L_806873E: cyc -= 2; w32(r4 + 20, r0);
L_8068740: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_8068742: cyc -= 2; r14 = 0x807B746u;
L_8068744: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8068747u; pc = t & ~1u; goto out; }
L_8068746: cyc -= 2; CMP(r0, 0x0u);
L_8068748: cyc -= 2; if (!fz) goto L_8068766;
L_806874A: cyc -= 2; goto L_8068764;
L_806874C: cyc -= 2; r1 = 0x8110D7Bu;
L_806874E: cyc -= 2; r0 = rd8(r0 + 14);
L_8068750: cyc -= 2; ADDS(r0, r0, r1);
L_8068752: cyc -= 2; r0 = rd8(r0 + 0);
L_8068754: cyc -= 2; r1 = 0x81u; NZ(r1);
L_8068756: cyc -= 2; SUBS(r1, 0u, r1);
L_8068758: cyc -= 2; r0 &= r1; NZ(r0);
L_806875A: cyc -= 2; r14 = 0x807B75Eu;
L_806875C: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x806875Fu; pc = t & ~1u; goto out; }
L_806875E: cyc -= 2; CMP(r0, 0x0u);
L_8068760: cyc -= 2; if (fz) goto L_8068764;
L_8068762: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068764: cyc -= 2; w32(r4 + 20, r0);
L_8068766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5210(void)
{
    REGS();
    switch (pc) {
    case 0x806876Cu: goto L_806876C;
    case 0x806876Eu: goto L_806876E;
    case 0x8068770u: goto L_8068770;
    case 0x8068772u: goto L_8068772;
    case 0x8068774u: goto L_8068774;
    case 0x8068776u: goto L_8068776;
    case 0x8068778u: goto L_8068778;
    case 0x806877Au: goto L_806877A;
    case 0x806877Cu: goto L_806877C;
    case 0x806877Eu: goto L_806877E;
    case 0x8068780u: goto L_8068780;
    case 0x8068782u: goto L_8068782;
    default: goto bad;
    }
L_806876C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806876E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8068770: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068772: cyc -= 2; w32(r4 + 20, r1);
L_8068774: cyc -= 2; r0 = rd8(r0 + 14);
L_8068776: cyc -= 2; CMP(r0, 0xAu);
L_8068778: cyc -= 2; if (fc && !fz) { pc = 0x8068826u; goto out; }
L_806877A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806877C: cyc -= 2; r1 = 0x8068788u;
L_806877E: cyc -= 2; ADDS(r0, r0, r1);
L_8068780: cyc -= 2; r0 = ldr32(r0 + 0);
L_8068782: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8068784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5211(void)
{
    REGS();
    switch (pc) {
    case 0x80687B4u: goto L_80687B4;
    case 0x80687B6u: goto L_80687B6;
    case 0x80687B8u: goto L_80687B8;
    case 0x80687BAu: goto L_80687BA;
    case 0x80687BCu: goto L_80687BC;
    case 0x80687BEu: goto L_80687BE;
    case 0x80687C0u: goto L_80687C0;
    case 0x80687C2u: goto L_80687C2;
    case 0x80687C4u: goto L_80687C4;
    case 0x80687C6u: goto L_80687C6;
    case 0x80687C8u: goto L_80687C8;
    case 0x80687CAu: goto L_80687CA;
    case 0x80687CCu: goto L_80687CC;
    case 0x80687CEu: goto L_80687CE;
    case 0x80687D0u: goto L_80687D0;
    case 0x80687D2u: goto L_80687D2;
    default: goto bad;
    }
L_80687B4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80687B6: cyc -= 2; { pc = 0x806881Au; goto out; }
L_80687B8: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80687BA: cyc -= 2; { pc = 0x806881Au; goto out; }
L_80687BC: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80687BE: cyc -= 2; { pc = 0x806881Au; goto out; }
L_80687C0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80687C2: cyc -= 2; r14 = 0x807B7C6u;
L_80687C4: cyc -= 2; { u32 t = r14 + 3630; r14 = 0x80687C7u; pc = t & ~1u; goto out; }
L_80687C6: cyc -= 2; { pc = 0x806881Eu; goto out; }
L_80687C8: cyc -= 2; r0 = 0x2002A40u;
L_80687CA: cyc -= 2; ADDS(r0, r0, 0xABu);
L_80687CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80687CE: cyc -= 2; CMP(r0, 0x4Fu);
L_80687D0: cyc -= 2; if (!fc || fz) { pc = 0x8068826u; goto out; }
L_80687D2: cyc -= 2; { pc = 0x8068822u; goto out; }
    pc = 0x80687D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5212(void)
{
    REGS();
    switch (pc) {
    case 0x80687D8u: goto L_80687D8;
    case 0x80687DAu: goto L_80687DA;
    case 0x80687DCu: goto L_80687DC;
    case 0x80687DEu: goto L_80687DE;
    case 0x80687E0u: goto L_80687E0;
    case 0x80687E2u: goto L_80687E2;
    case 0x80687E4u: goto L_80687E4;
    case 0x80687E6u: goto L_80687E6;
    case 0x80687E8u: goto L_80687E8;
    case 0x80687EAu: goto L_80687EA;
    case 0x80687ECu: goto L_80687EC;
    case 0x80687EEu: goto L_80687EE;
    case 0x80687F0u: goto L_80687F0;
    case 0x80687F2u: goto L_80687F2;
    case 0x80687F4u: goto L_80687F4;
    case 0x80687F6u: goto L_80687F6;
    case 0x80687F8u: goto L_80687F8;
    case 0x80687FAu: goto L_80687FA;
    case 0x80687FCu: goto L_80687FC;
    case 0x80687FEu: goto L_80687FE;
    case 0x8068800u: goto L_8068800;
    case 0x8068802u: goto L_8068802;
    case 0x8068804u: goto L_8068804;
    case 0x8068806u: goto L_8068806;
    case 0x8068808u: goto L_8068808;
    case 0x806880Au: goto L_806880A;
    case 0x806880Cu: goto L_806880C;
    case 0x806880Eu: goto L_806880E;
    case 0x8068810u: goto L_8068810;
    case 0x8068812u: goto L_8068812;
    case 0x8068814u: goto L_8068814;
    case 0x8068816u: goto L_8068816;
    case 0x8068818u: goto L_8068818;
    case 0x806881Au: goto L_806881A;
    case 0x806881Cu: goto L_806881C;
    case 0x806881Eu: goto L_806881E;
    case 0x8068820u: goto L_8068820;
    case 0x8068822u: goto L_8068822;
    case 0x8068824u: goto L_8068824;
    case 0x8068826u: goto L_8068826;
    default: goto bad;
    }
L_80687D8: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80687DA: cyc -= 2; r14 = 0x807B7DEu;
L_80687DC: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80687DFu; pc = t & ~1u; goto out; }
L_80687DE: cyc -= 2; CMP(r0, 0x0u);
L_80687E0: cyc -= 2; if (fz) goto L_8068826;
L_80687E2: cyc -= 2; r0 = 0x49u; NZ(r0);
L_80687E4: cyc -= 2; r14 = 0x807B7E8u;
L_80687E6: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x80687E9u; pc = t & ~1u; goto out; }
L_80687E8: cyc -= 2; CMP(r0, 0x0u);
L_80687EA: cyc -= 2; if (fz) goto L_8068826;
L_80687EC: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_80687EE: cyc -= 2; r14 = 0x807B7F2u;
L_80687F0: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x80687F3u; pc = t & ~1u; goto out; }
L_80687F2: cyc -= 2; CMP(r0, 0x0u);
L_80687F4: cyc -= 2; if (fz) goto L_8068826;
L_80687F6: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80687F8: cyc -= 2; r14 = 0x807B7FCu;
L_80687FA: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80687FDu; pc = t & ~1u; goto out; }
L_80687FC: cyc -= 2; CMP(r0, 0x0u);
L_80687FE: cyc -= 2; if (fz) goto L_8068826;
L_8068800: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_8068802: cyc -= 2; r14 = 0x807B806u;
L_8068804: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x8068807u; pc = t & ~1u; goto out; }
L_8068806: cyc -= 2; CMP(r0, 0x0u);
L_8068808: cyc -= 2; if (fz) goto L_8068826;
L_806880A: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_806880C: cyc -= 2; r14 = 0x807B810u;
L_806880E: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x8068811u; pc = t & ~1u; goto out; }
L_8068810: cyc -= 2; CMP(r0, 0x0u);
L_8068812: cyc -= 2; if (fz) goto L_8068826;
L_8068814: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_8068816: cyc -= 2; goto L_806881A;
L_8068818: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_806881A: cyc -= 2; r14 = 0x807B81Eu;
L_806881C: cyc -= 2; { u32 t = r14 + 3210; r14 = 0x806881Fu; pc = t & ~1u; goto out; }
L_806881E: cyc -= 2; CMP(r0, 0x0u);
L_8068820: cyc -= 2; if (fz) goto L_8068826;
L_8068822: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068824: cyc -= 2; w32(r4 + 20, r0);
L_8068826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5213(void)
{
    REGS();
    switch (pc) {
    case 0x8068828u: goto L_8068828;
    case 0x806882Au: goto L_806882A;
    case 0x806882Cu: goto L_806882C;
    case 0x806882Eu: goto L_806882E;
    case 0x8068830u: goto L_8068830;
    case 0x8068832u: goto L_8068832;
    case 0x8068834u: goto L_8068834;
    case 0x8068836u: goto L_8068836;
    case 0x8068838u: goto L_8068838;
    case 0x806883Au: goto L_806883A;
    default: goto bad;
    }
L_8068828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806882A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806882C: cyc -= 2; r2 = 0x8110DB4u;
L_806882E: cyc -= 2; r0 = rd8(r1 + 14);
L_8068830: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8068832: cyc -= 2; ADDS(r0, r0, r2);
L_8068834: cyc -= 2; r0 = ldr16(r0 + 0);
L_8068836: cyc -= 2; r14 = 0x805583Au;
L_8068838: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x806883Bu; pc = t & ~1u; goto out; }
L_806883A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806883Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5214(void)
{
    REGS();
    switch (pc) {
    case 0x8068840u: goto L_8068840;
    case 0x8068842u: goto L_8068842;
    case 0x8068844u: goto L_8068844;
    case 0x8068846u: goto L_8068846;
    case 0x8068848u: goto L_8068848;
    case 0x806884Au: goto L_806884A;
    case 0x806884Cu: goto L_806884C;
    case 0x806884Eu: goto L_806884E;
    case 0x8068850u: goto L_8068850;
    case 0x8068852u: goto L_8068852;
    default: goto bad;
    }
L_8068840: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068842: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8068844: cyc -= 2; r2 = 0x8110DCAu;
L_8068846: cyc -= 2; r0 = rd8(r1 + 14);
L_8068848: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806884A: cyc -= 2; ADDS(r0, r0, r2);
L_806884C: cyc -= 2; r0 = ldr16(r0 + 0);
L_806884E: cyc -= 2; r14 = 0x8055852u;
L_8068850: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8068853u; pc = t & ~1u; goto out; }
L_8068852: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5215(void)
{
    REGS();
    switch (pc) {
    case 0x8068858u: goto L_8068858;
    case 0x806885Au: goto L_806885A;
    case 0x806885Cu: goto L_806885C;
    case 0x806885Eu: goto L_806885E;
    case 0x8068860u: goto L_8068860;
    case 0x8068862u: goto L_8068862;
    case 0x8068864u: goto L_8068864;
    case 0x8068866u: goto L_8068866;
    case 0x8068868u: goto L_8068868;
    case 0x806886Au: goto L_806886A;
    default: goto bad;
    }
L_8068858: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806885A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806885C: cyc -= 2; r2 = 0x8110DE0u;
L_806885E: cyc -= 2; r0 = rd8(r1 + 14);
L_8068860: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8068862: cyc -= 2; ADDS(r0, r0, r2);
L_8068864: cyc -= 2; r0 = ldr16(r0 + 0);
L_8068866: cyc -= 2; r14 = 0x805586Au;
L_8068868: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x806886Bu; pc = t & ~1u; goto out; }
L_806886A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806886Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5216(void)
{
    REGS();
    switch (pc) {
    case 0x8068870u: goto L_8068870;
    case 0x8068872u: goto L_8068872;
    case 0x8068874u: goto L_8068874;
    case 0x8068876u: goto L_8068876;
    case 0x8068878u: goto L_8068878;
    case 0x806887Au: goto L_806887A;
    case 0x806887Cu: goto L_806887C;
    case 0x806887Eu: goto L_806887E;
    case 0x8068880u: goto L_8068880;
    case 0x8068882u: goto L_8068882;
    default: goto bad;
    }
L_8068870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068872: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8068874: cyc -= 2; r2 = 0x8110DF6u;
L_8068876: cyc -= 2; r0 = rd8(r1 + 14);
L_8068878: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806887A: cyc -= 2; ADDS(r0, r0, r2);
L_806887C: cyc -= 2; r0 = ldr16(r0 + 0);
L_806887E: cyc -= 2; r14 = 0x8055882u;
L_8068880: cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8068883u; pc = t & ~1u; goto out; }
L_8068882: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068884u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5217(void)
{
    REGS();
    switch (pc) {
    case 0x8068888u: goto L_8068888;
    case 0x806888Au: goto L_806888A;
    case 0x806888Cu: goto L_806888C;
    case 0x806888Eu: goto L_806888E;
    case 0x8068890u: goto L_8068890;
    case 0x8068892u: goto L_8068892;
    case 0x8068894u: goto L_8068894;
    case 0x8068896u: goto L_8068896;
    case 0x8068898u: goto L_8068898;
    case 0x806889Au: goto L_806889A;
    default: goto bad;
    }
L_8068888: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806888A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806888C: cyc -= 2; r2 = 0x8110E0Cu;
L_806888E: cyc -= 2; r0 = rd8(r1 + 14);
L_8068890: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8068892: cyc -= 2; ADDS(r0, r0, r2);
L_8068894: cyc -= 2; r0 = ldr16(r0 + 0);
L_8068896: cyc -= 2; r14 = 0x805589Au;
L_8068898: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x806889Bu; pc = t & ~1u; goto out; }
L_806889A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806889Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5218(void)
{
    REGS();
    switch (pc) {
    case 0x80688A0u: goto L_80688A0;
    case 0x80688A2u: goto L_80688A2;
    case 0x80688A4u: goto L_80688A4;
    case 0x80688A6u: goto L_80688A6;
    case 0x80688A8u: goto L_80688A8;
    case 0x80688AAu: goto L_80688AA;
    case 0x80688ACu: goto L_80688AC;
    case 0x80688AEu: goto L_80688AE;
    case 0x80688B0u: goto L_80688B0;
    case 0x80688B2u: goto L_80688B2;
    default: goto bad;
    }
L_80688A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80688A2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80688A4: cyc -= 2; r2 = 0x8110E22u;
L_80688A6: cyc -= 2; r0 = rd8(r1 + 14);
L_80688A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80688AA: cyc -= 2; ADDS(r0, r0, r2);
L_80688AC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80688AE: cyc -= 2; r14 = 0x80558B2u;
L_80688B0: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x80688B3u; pc = t & ~1u; goto out; }
L_80688B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5219(void)
{
    REGS();
    switch (pc) {
    case 0x80688B8u: goto L_80688B8;
    case 0x80688BAu: goto L_80688BA;
    case 0x80688BCu: goto L_80688BC;
    case 0x80688BEu: goto L_80688BE;
    case 0x80688C0u: goto L_80688C0;
    case 0x80688C2u: goto L_80688C2;
    case 0x80688C4u: goto L_80688C4;
    case 0x80688C6u: goto L_80688C6;
    case 0x80688C8u: goto L_80688C8;
    case 0x80688CAu: goto L_80688CA;
    default: goto bad;
    }
L_80688B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80688BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80688BC: cyc -= 2; r2 = 0x8110E38u;
L_80688BE: cyc -= 2; r0 = rd8(r1 + 14);
L_80688C0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80688C2: cyc -= 2; ADDS(r0, r0, r2);
L_80688C4: cyc -= 2; r0 = ldr16(r0 + 0);
L_80688C6: cyc -= 2; r14 = 0x80558CAu;
L_80688C8: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x80688CBu; pc = t & ~1u; goto out; }
L_80688CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5220(void)
{
    REGS();
    switch (pc) {
    case 0x80688D0u: goto L_80688D0;
    case 0x80688D2u: goto L_80688D2;
    case 0x80688D4u: goto L_80688D4;
    case 0x80688D6u: goto L_80688D6;
    case 0x80688D8u: goto L_80688D8;
    case 0x80688DAu: goto L_80688DA;
    case 0x80688DCu: goto L_80688DC;
    case 0x80688DEu: goto L_80688DE;
    case 0x80688E0u: goto L_80688E0;
    case 0x80688E2u: goto L_80688E2;
    default: goto bad;
    }
L_80688D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80688D2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80688D4: cyc -= 2; r2 = 0x8110E4Eu;
L_80688D6: cyc -= 2; r0 = rd8(r1 + 14);
L_80688D8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80688DA: cyc -= 2; ADDS(r0, r0, r2);
L_80688DC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80688DE: cyc -= 2; r14 = 0x80558E2u;
L_80688E0: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x80688E3u; pc = t & ~1u; goto out; }
L_80688E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5221(void)
{
    REGS();
    switch (pc) {
    case 0x80688E8u: goto L_80688E8;
    case 0x80688EAu: goto L_80688EA;
    case 0x80688ECu: goto L_80688EC;
    case 0x80688EEu: goto L_80688EE;
    case 0x80688F0u: goto L_80688F0;
    case 0x80688F2u: goto L_80688F2;
    case 0x80688F4u: goto L_80688F4;
    case 0x80688F6u: goto L_80688F6;
    case 0x80688F8u: goto L_80688F8;
    case 0x80688FAu: goto L_80688FA;
    default: goto bad;
    }
L_80688E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80688EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80688EC: cyc -= 2; r2 = 0x8110E64u;
L_80688EE: cyc -= 2; r0 = rd8(r1 + 14);
L_80688F0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80688F2: cyc -= 2; ADDS(r0, r0, r2);
L_80688F4: cyc -= 2; r0 = ldr16(r0 + 0);
L_80688F6: cyc -= 2; r14 = 0x80558FAu;
L_80688F8: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80688FBu; pc = t & ~1u; goto out; }
L_80688FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5222(void)
{
    REGS();
    switch (pc) {
    case 0x8068900u: goto L_8068900;
    case 0x8068902u: goto L_8068902;
    case 0x8068904u: goto L_8068904;
    case 0x8068906u: goto L_8068906;
    case 0x8068908u: goto L_8068908;
    case 0x806890Au: goto L_806890A;
    case 0x806890Cu: goto L_806890C;
    case 0x806890Eu: goto L_806890E;
    case 0x8068910u: goto L_8068910;
    case 0x8068912u: goto L_8068912;
    case 0x8068914u: goto L_8068914;
    case 0x8068916u: goto L_8068916;
    case 0x8068918u: goto L_8068918;
    case 0x806891Au: goto L_806891A;
    default: goto bad;
    }
L_8068900: cyc -= 2; r2 = 0x3003F80u;
L_8068902: cyc -= 2; ADDS(r2, r2, 0xACu);
L_8068904: cyc -= 2; r1 = 0x8110E90u;
L_8068906: cyc -= 2; r0 = rd8(r0 + 14);
L_8068908: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806890A: cyc -= 2; ADDS(r0, r0, r1);
L_806890C: cyc -= 2; r1 = ldr32(r0 + 0);
L_806890E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8068910: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068912: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_8068914: cyc -= 2; r1 = ldr16(r2 + 0);
L_8068916: cyc -= 2; r0 |= r1; NZ(r0);
L_8068918: cyc -= 2; w16(r2 + 0, r0);
L_806891A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806891Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5223(void)
{
    REGS();
    switch (pc) {
    case 0x8068924u: goto L_8068924;
    case 0x8068926u: goto L_8068926;
    case 0x8068928u: goto L_8068928;
    case 0x806892Au: goto L_806892A;
    case 0x806892Cu: goto L_806892C;
    default: goto bad;
    }
L_8068924: cyc -= 2; r0 = 0x3003F80u;
L_8068926: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8068928: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806892A: cyc -= 2; w8(r0 + 0, r1);
L_806892C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806892Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5224(void)
{
    REGS();
    switch (pc) {
    case 0x8068934u: goto L_8068934;
    case 0x8068936u: goto L_8068936;
    case 0x8068938u: goto L_8068938;
    case 0x806893Au: goto L_806893A;
    case 0x806893Cu: goto L_806893C;
    case 0x806893Eu: goto L_806893E;
    case 0x8068940u: goto L_8068940;
    case 0x8068942u: goto L_8068942;
    case 0x8068944u: goto L_8068944;
    case 0x8068946u: goto L_8068946;
    case 0x8068948u: goto L_8068948;
    case 0x806894Au: goto L_806894A;
    case 0x806894Cu: goto L_806894C;
    case 0x806894Eu: goto L_806894E;
    case 0x8068950u: goto L_8068950;
    case 0x8068952u: goto L_8068952;
    case 0x8068954u: goto L_8068954;
    case 0x8068956u: goto L_8068956;
    case 0x8068958u: goto L_8068958;
    default: goto bad;
    }
L_8068934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068936: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8068938: cyc -= 2; r2 = 0x8110E90u;
L_806893A: cyc -= 2; r4 = rd8(r0 + 14);
L_806893C: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806893E: cyc -= 2; ADDS(r1, r1, r2);
L_8068940: cyc -= 2; r0 = 0x3003F80u;
L_8068942: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8068944: cyc -= 2; r1 = ldr32(r1 + 0);
L_8068946: cyc -= 2; r0 = rd8(r0 + 0);
L_8068948: cyc -= 2; CMP(r1, r0);
L_806894A: cyc -= 2; if (!fz) { pc = 0x8068968u; goto out; }
L_806894C: cyc -= 2; r1 = 0x8110E7Au;
L_806894E: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8068950: cyc -= 2; ADDS(r0, r0, r1);
L_8068952: cyc -= 2; r0 = ldr16(r0 + 0);
L_8068954: cyc -= 2; w16(r3 + 16, r0);
L_8068956: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068958: cyc -= 2; { pc = 0x806896Au; goto out; }
    pc = 0x806895Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5225(void)
{
    REGS();
    switch (pc) {
    case 0x8068968u: goto L_8068968;
    case 0x806896Au: goto L_806896A;
    case 0x806896Cu: goto L_806896C;
    default: goto bad;
    }
L_8068968: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806896A: cyc -= 2; w32(r3 + 20, r0);
L_806896C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806896Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5226(void)
{
    REGS();
    switch (pc) {
    case 0x8068970u: goto L_8068970;
    case 0x8068972u: goto L_8068972;
    case 0x8068974u: goto L_8068974;
    case 0x8068976u: goto L_8068976;
    case 0x8068978u: goto L_8068978;
    case 0x806897Au: goto L_806897A;
    case 0x806897Cu: goto L_806897C;
    case 0x806897Eu: goto L_806897E;
    default: goto bad;
    }
L_8068970: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068972: cyc -= 2; r0 = rd8(r0 + 14);
L_8068974: cyc -= 2; CMP(r0, 0x1u);
L_8068976: cyc -= 2; if (!fz) goto L_806897E;
L_8068978: cyc -= 2; r0 = 0x80F2AB8u;
L_806897A: cyc -= 2; r14 = 0x804A97Eu;
L_806897C: cyc -= 2; { u32 t = r14 + 378; r14 = 0x806897Fu; pc = t & ~1u; goto out; }
L_806897E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5227(void)
{
    REGS();
    switch (pc) {
    case 0x8068984u: goto L_8068984;
    case 0x8068986u: goto L_8068986;
    case 0x8068988u: goto L_8068988;
    case 0x806898Au: goto L_806898A;
    case 0x806898Cu: goto L_806898C;
    case 0x806898Eu: goto L_806898E;
    case 0x8068990u: goto L_8068990;
    case 0x8068992u: goto L_8068992;
    case 0x8068994u: goto L_8068994;
    case 0x8068996u: goto L_8068996;
    case 0x8068998u: goto L_8068998;
    case 0x806899Au: goto L_806899A;
    case 0x806899Cu: goto L_806899C;
    case 0x806899Eu: goto L_806899E;
    case 0x80689A0u: goto L_80689A0;
    case 0x80689A2u: goto L_80689A2;
    case 0x80689A4u: goto L_80689A4;
    case 0x80689A6u: goto L_80689A6;
    case 0x80689A8u: goto L_80689A8;
    default: goto bad;
    }
L_8068984: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068986: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068988: cyc -= 2; r0 = rd8(r4 + 14);
L_806898A: cyc -= 2; CMP(r0, 0x5u);
L_806898C: cyc -= 2; if (!fz) goto L_8068994;
L_806898E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8068990: cyc -= 2; r14 = 0x8051994u;
L_8068992: cyc -= 2; { u32 t = r14 + 2344; r14 = 0x8068995u; pc = t & ~1u; goto out; }
L_8068994: cyc -= 2; r0 = rd8(r4 + 14);
L_8068996: cyc -= 2; CMP(r0, 0x6u);
L_8068998: cyc -= 2; if (!fz) goto L_80689A8;
L_806899A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_806899C: cyc -= 2; SUBS(r0, 0u, r0);
L_806899E: cyc -= 2; r14 = 0x80519A2u;
L_80689A0: cyc -= 2; { u32 t = r14 + 2330; r14 = 0x80689A3u; pc = t & ~1u; goto out; }
L_80689A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80689A4: cyc -= 2; r14 = 0x80519A8u;
L_80689A6: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x80689A9u; pc = t & ~1u; goto out; }
L_80689A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80689AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5228(void)
{
    REGS();
    switch (pc) {
    case 0x80689ACu: goto L_80689AC;
    case 0x80689AEu: goto L_80689AE;
    case 0x80689B0u: goto L_80689B0;
    case 0x80689B2u: goto L_80689B2;
    case 0x80689B4u: goto L_80689B4;
    case 0x80689B6u: goto L_80689B6;
    case 0x80689B8u: goto L_80689B8;
    case 0x80689BAu: goto L_80689BA;
    case 0x80689BCu: goto L_80689BC;
    case 0x80689BEu: goto L_80689BE;
    case 0x80689C0u: goto L_80689C0;
    case 0x80689C2u: goto L_80689C2;
    case 0x80689C4u: goto L_80689C4;
    case 0x80689C6u: goto L_80689C6;
    case 0x80689C8u: goto L_80689C8;
    case 0x80689CAu: goto L_80689CA;
    case 0x80689CCu: goto L_80689CC;
    case 0x80689CEu: goto L_80689CE;
    case 0x80689D0u: goto L_80689D0;
    case 0x80689D2u: goto L_80689D2;
    case 0x80689D4u: goto L_80689D4;
    case 0x80689D6u: goto L_80689D6;
    case 0x80689D8u: goto L_80689D8;
    case 0x80689DAu: goto L_80689DA;
    case 0x80689DCu: goto L_80689DC;
    case 0x80689DEu: goto L_80689DE;
    case 0x80689E0u: goto L_80689E0;
    case 0x80689E2u: goto L_80689E2;
    case 0x80689E4u: goto L_80689E4;
    case 0x80689E6u: goto L_80689E6;
    case 0x80689E8u: goto L_80689E8;
    case 0x80689EAu: goto L_80689EA;
    case 0x80689ECu: goto L_80689EC;
    case 0x80689EEu: goto L_80689EE;
    case 0x80689F0u: goto L_80689F0;
    case 0x80689F2u: goto L_80689F2;
    case 0x80689F4u: goto L_80689F4;
    case 0x80689F6u: goto L_80689F6;
    case 0x80689F8u: goto L_80689F8;
    case 0x80689FAu: goto L_80689FA;
    case 0x80689FCu: goto L_80689FC;
    case 0x80689FEu: goto L_80689FE;
    case 0x8068A00u: goto L_8068A00;
    case 0x8068A02u: goto L_8068A02;
    case 0x8068A04u: goto L_8068A04;
    default: goto bad;
    }
L_80689AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80689AE: cyc -= 2; r0 = rd8(r0 + 14);
L_80689B0: cyc -= 2; CMP(r0, 0x6u);
L_80689B2: cyc -= 2; if (!fz) goto L_80689BA;
L_80689B4: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80689B6: cyc -= 2; r14 = 0x80519BAu;
L_80689B8: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x80689BBu; pc = t & ~1u; goto out; }
L_80689BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80689BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80689BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80689C0: cyc -= 2; r0 = rd8(r4 + 12);
L_80689C2: cyc -= 2; CMP(r0, 0x0u);
L_80689C4: cyc -= 2; if (!fz) goto L_80689E2;
L_80689C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80689C8: cyc -= 2; w8(r4 + 12, r0);
L_80689CA: cyc -= 2; r1 = rd8(r4 + 24);
L_80689CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80689CE: cyc -= 2; SUBS(r0, 0u, r0);
L_80689D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80689D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80689D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80689D6: cyc -= 2; w8(r4 + 24, r0);
L_80689D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80689DA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80689DC: cyc -= 2; r14 = 0x80039E0u;
L_80689DE: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x80689E1u; pc = t & ~1u; goto out; }
L_80689E0: cyc -= 2; goto L_80689E8;
L_80689E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80689E4: cyc -= 2; r14 = 0x80039E8u;
L_80689E6: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80689E9u; pc = t & ~1u; goto out; }
L_80689E8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80689EA: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80689EC: cyc -= 2; r1 = rd8(r2 + 0);
L_80689EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80689F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80689F2: cyc -= 2; CMP(r0, 0x0u);
L_80689F4: cyc -= 2; if (fz) goto L_8068A04;
L_80689F6: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80689F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80689FA: cyc -= 2; w8(r2 + 0, r0);
L_80689FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80689FE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068A00: cyc -= 2; r14 = 0x8067A04u;
L_8068A02: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x8068A05u; pc = t & ~1u; goto out; }
L_8068A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5229(void)
{
    REGS();
    switch (pc) {
    case 0x8068A08u: goto L_8068A08;
    case 0x8068A0Au: goto L_8068A0A;
    case 0x8068A0Cu: goto L_8068A0C;
    case 0x8068A0Eu: goto L_8068A0E;
    case 0x8068A10u: goto L_8068A10;
    case 0x8068A12u: goto L_8068A12;
    case 0x8068A14u: goto L_8068A14;
    case 0x8068A16u: goto L_8068A16;
    case 0x8068A18u: goto L_8068A18;
    case 0x8068A1Au: goto L_8068A1A;
    case 0x8068A1Cu: goto L_8068A1C;
    case 0x8068A1Eu: goto L_8068A1E;
    case 0x8068A20u: goto L_8068A20;
    case 0x8068A22u: goto L_8068A22;
    case 0x8068A24u: goto L_8068A24;
    case 0x8068A26u: goto L_8068A26;
    case 0x8068A28u: goto L_8068A28;
    default: goto bad;
    }
L_8068A08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068A0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068A0C: cyc -= 2; r1 = 0x8111064u;
L_8068A0E: cyc -= 2; r0 = rd8(r4 + 12);
L_8068A10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8068A12: cyc -= 2; ADDS(r0, r0, r1);
L_8068A14: cyc -= 2; r1 = ldr32(r0 + 0);
L_8068A16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A18: cyc -= 2; r14 = 0x8000A1Cu;
L_8068A1A: cyc -= 2; { u32 t = r14 + 1312; r14 = 0x8068A1Du; pc = t & ~1u; goto out; }
L_8068A1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A1E: cyc -= 2; r14 = 0x806DA22u;
L_8068A20: cyc -= 2; { u32 t = r14 + 3478; r14 = 0x8068A23u; pc = t & ~1u; goto out; }
L_8068A22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A24: cyc -= 2; r14 = 0x8068A28u;
L_8068A26: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8068A29u; pc = t & ~1u; goto out; }
L_8068A28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068A2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5230(void)
{
    REGS();
    switch (pc) {
    case 0x8068A30u: goto L_8068A30;
    case 0x8068A32u: goto L_8068A32;
    case 0x8068A34u: goto L_8068A34;
    case 0x8068A36u: goto L_8068A36;
    case 0x8068A38u: goto L_8068A38;
    case 0x8068A3Au: goto L_8068A3A;
    case 0x8068A3Cu: goto L_8068A3C;
    case 0x8068A3Eu: goto L_8068A3E;
    case 0x8068A40u: goto L_8068A40;
    case 0x8068A42u: goto L_8068A42;
    case 0x8068A44u: goto L_8068A44;
    case 0x8068A46u: goto L_8068A46;
    case 0x8068A48u: goto L_8068A48;
    case 0x8068A4Au: goto L_8068A4A;
    case 0x8068A4Cu: goto L_8068A4C;
    case 0x8068A4Eu: goto L_8068A4E;
    case 0x8068A50u: goto L_8068A50;
    case 0x8068A52u: goto L_8068A52;
    case 0x8068A54u: goto L_8068A54;
    case 0x8068A56u: goto L_8068A56;
    case 0x8068A58u: goto L_8068A58;
    case 0x8068A5Au: goto L_8068A5A;
    case 0x8068A5Cu: goto L_8068A5C;
    case 0x8068A5Eu: goto L_8068A5E;
    case 0x8068A60u: goto L_8068A60;
    case 0x8068A62u: goto L_8068A62;
    case 0x8068A64u: goto L_8068A64;
    case 0x8068A66u: goto L_8068A66;
    case 0x8068A68u: goto L_8068A68;
    case 0x8068A6Au: goto L_8068A6A;
    case 0x8068A6Cu: goto L_8068A6C;
    case 0x8068A6Eu: goto L_8068A6E;
    case 0x8068A70u: goto L_8068A70;
    case 0x8068A72u: goto L_8068A72;
    case 0x8068A74u: goto L_8068A74;
    case 0x8068A76u: goto L_8068A76;
    case 0x8068A78u: goto L_8068A78;
    case 0x8068A7Au: goto L_8068A7A;
    case 0x8068A7Cu: goto L_8068A7C;
    case 0x8068A7Eu: goto L_8068A7E;
    case 0x8068A80u: goto L_8068A80;
    case 0x8068A82u: goto L_8068A82;
    case 0x8068A84u: goto L_8068A84;
    case 0x8068A86u: goto L_8068A86;
    default: goto bad;
    }
L_8068A30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068A32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068A34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068A36: cyc -= 2; w8(r4 + 12, r0);
L_8068A38: cyc -= 2; r0 = rd8(r4 + 11);
L_8068A3A: cyc -= 2; w8(r4 + 20, r0);
L_8068A3C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8068A3E: cyc -= 2; w16(r4 + 36, r0);
L_8068A40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068A42: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_8068A44: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8068A46: cyc -= 2; w8(r1 + 0, r0);
L_8068A48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A4A: cyc -= 2; r14 = 0x8059A4Eu;
L_8068A4C: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x8068A4Fu; pc = t & ~1u; goto out; }
L_8068A4E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068A50: cyc -= 2; CMP(r2, 0x0u);
L_8068A52: cyc -= 2; if (!fz) goto L_8068A64;
L_8068A54: cyc -= 2; r0 = ldr16(r4 + 46);
L_8068A56: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068A58: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8068A5A: cyc -= 2; w16(r1 + 0, r0);
L_8068A5C: cyc -= 2; r0 = ldr16(r4 + 50);
L_8068A5E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8068A60: cyc -= 2; w16(r1 + 0, r0);
L_8068A62: cyc -= 2; goto L_8068A70;
L_8068A64: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8068A66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A68: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8068A6A: cyc -= 2; w16(r0 + 0, r1);
L_8068A6C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8068A6E: cyc -= 2; w16(r0 + 0, r2);
L_8068A70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A72: cyc -= 2; r14 = 0x801DA76u;
L_8068A74: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x8068A77u; pc = t & ~1u; goto out; }
L_8068A76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068A78: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8068A7A: cyc -= 2; w8(r1 + 0, r0);
L_8068A7C: cyc -= 2; r1 = rd8(r4 + 20);
L_8068A7E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8068A80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068A82: cyc -= 2; r14 = 0x8003A86u;
L_8068A84: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x8068A87u; pc = t & ~1u; goto out; }
L_8068A86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068A88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5231(void)
{
    REGS();
    switch (pc) {
    case 0x8068A88u: goto L_8068A88;
    case 0x8068A8Au: goto L_8068A8A;
    case 0x8068A8Cu: goto L_8068A8C;
    case 0x8068A8Eu: goto L_8068A8E;
    case 0x8068A90u: goto L_8068A90;
    case 0x8068A92u: goto L_8068A92;
    case 0x8068A94u: goto L_8068A94;
    case 0x8068A96u: goto L_8068A96;
    case 0x8068A98u: goto L_8068A98;
    case 0x8068A9Au: goto L_8068A9A;
    case 0x8068A9Cu: goto L_8068A9C;
    case 0x8068A9Eu: goto L_8068A9E;
    case 0x8068AA0u: goto L_8068AA0;
    case 0x8068AA2u: goto L_8068AA2;
    case 0x8068AA4u: goto L_8068AA4;
    case 0x8068AA6u: goto L_8068AA6;
    case 0x8068AA8u: goto L_8068AA8;
    case 0x8068AAAu: goto L_8068AAA;
    case 0x8068AACu: goto L_8068AAC;
    case 0x8068AAEu: goto L_8068AAE;
    case 0x8068AB0u: goto L_8068AB0;
    case 0x8068AB2u: goto L_8068AB2;
    case 0x8068AB4u: goto L_8068AB4;
    case 0x8068AB6u: goto L_8068AB6;
    case 0x8068AB8u: goto L_8068AB8;
    case 0x8068ABAu: goto L_8068ABA;
    case 0x8068ABCu: goto L_8068ABC;
    case 0x8068ABEu: goto L_8068ABE;
    case 0x8068AC0u: goto L_8068AC0;
    case 0x8068AC2u: goto L_8068AC2;
    case 0x8068AC4u: goto L_8068AC4;
    case 0x8068AC6u: goto L_8068AC6;
    case 0x8068AC8u: goto L_8068AC8;
    case 0x8068ACAu: goto L_8068ACA;
    case 0x8068ACCu: goto L_8068ACC;
    case 0x8068ACEu: goto L_8068ACE;
    case 0x8068AD0u: goto L_8068AD0;
    case 0x8068AD2u: goto L_8068AD2;
    case 0x8068AD4u: goto L_8068AD4;
    default: goto bad;
    }
L_8068A88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068A8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068A8C: cyc -= 2; r0 = rd8(r4 + 13);
L_8068A8E: cyc -= 2; CMP(r0, 0x0u);
L_8068A90: cyc -= 2; if (!fz) goto L_8068AAA;
L_8068A92: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8068A94: cyc -= 2; w8(r4 + 13, r0);
L_8068A96: cyc -= 2; r14 = 0x8000A9Au;
L_8068A98: cyc -= 2; { u32 t = r14 + 1022; r14 = 0x8068A9Bu; pc = t & ~1u; goto out; }
L_8068A9A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8068A9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8068A9E: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8068AA0: cyc -= 2; w8(r4 + 15, r0);
L_8068AA2: cyc -= 2; r1 = rd8(r4 + 20);
L_8068AA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068AA6: cyc -= 2; r14 = 0x8003AAAu;
L_8068AA8: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x8068AABu; pc = t & ~1u; goto out; }
L_8068AAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068AAC: cyc -= 2; r14 = 0x8003AB0u;
L_8068AAE: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x8068AB1u; pc = t & ~1u; goto out; }
L_8068AB0: cyc -= 2; r0 = rd8(r4 + 15);
L_8068AB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8068AB4: cyc -= 2; w8(r4 + 15, r0);
L_8068AB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068AB8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8068ABA: cyc -= 2; CMP(r1, 0x0u);
L_8068ABC: cyc -= 2; if (!fz) goto L_8068ACE;
L_8068ABE: cyc -= 2; r0 = rd8(r4 + 14);
L_8068AC0: cyc -= 2; CMP(r0, 0x0u);
L_8068AC2: cyc -= 2; if (!fz) goto L_8068AC8;
L_8068AC4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8068AC6: cyc -= 2; goto L_8068ACA;
L_8068AC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8068ACA: cyc -= 2; w8(r4 + 12, r0);
L_8068ACC: cyc -= 2; w8(r4 + 13, r1);
L_8068ACE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068AD0: cyc -= 2; r14 = 0x8068AD4u;
L_8068AD2: cyc -= 2; { u32 t = r14 + 488; r14 = 0x8068AD5u; pc = t & ~1u; goto out; }
L_8068AD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068AD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5232(void)
{
    REGS();
    switch (pc) {
    case 0x8068AD8u: goto L_8068AD8;
    case 0x8068ADAu: goto L_8068ADA;
    case 0x8068ADCu: goto L_8068ADC;
    case 0x8068ADEu: goto L_8068ADE;
    case 0x8068AE0u: goto L_8068AE0;
    case 0x8068AE2u: goto L_8068AE2;
    case 0x8068AE4u: goto L_8068AE4;
    case 0x8068AE6u: goto L_8068AE6;
    case 0x8068AE8u: goto L_8068AE8;
    case 0x8068AEAu: goto L_8068AEA;
    case 0x8068AECu: goto L_8068AEC;
    case 0x8068AEEu: goto L_8068AEE;
    case 0x8068AF0u: goto L_8068AF0;
    case 0x8068AF2u: goto L_8068AF2;
    case 0x8068AF4u: goto L_8068AF4;
    case 0x8068AF6u: goto L_8068AF6;
    case 0x8068AF8u: goto L_8068AF8;
    case 0x8068AFAu: goto L_8068AFA;
    case 0x8068AFCu: goto L_8068AFC;
    case 0x8068AFEu: goto L_8068AFE;
    case 0x8068B00u: goto L_8068B00;
    case 0x8068B02u: goto L_8068B02;
    case 0x8068B04u: goto L_8068B04;
    case 0x8068B06u: goto L_8068B06;
    case 0x8068B08u: goto L_8068B08;
    case 0x8068B0Au: goto L_8068B0A;
    case 0x8068B0Cu: goto L_8068B0C;
    case 0x8068B0Eu: goto L_8068B0E;
    case 0x8068B10u: goto L_8068B10;
    case 0x8068B12u: goto L_8068B12;
    case 0x8068B14u: goto L_8068B14;
    case 0x8068B16u: goto L_8068B16;
    case 0x8068B18u: goto L_8068B18;
    case 0x8068B1Au: goto L_8068B1A;
    case 0x8068B1Cu: goto L_8068B1C;
    case 0x8068B1Eu: goto L_8068B1E;
    case 0x8068B20u: goto L_8068B20;
    case 0x8068B22u: goto L_8068B22;
    case 0x8068B24u: goto L_8068B24;
    case 0x8068B26u: goto L_8068B26;
    case 0x8068B28u: goto L_8068B28;
    case 0x8068B2Au: goto L_8068B2A;
    case 0x8068B2Cu: goto L_8068B2C;
    case 0x8068B2Eu: goto L_8068B2E;
    case 0x8068B30u: goto L_8068B30;
    case 0x8068B32u: goto L_8068B32;
    case 0x8068B34u: goto L_8068B34;
    case 0x8068B36u: goto L_8068B36;
    case 0x8068B38u: goto L_8068B38;
    case 0x8068B3Au: goto L_8068B3A;
    case 0x8068B3Cu: goto L_8068B3C;
    case 0x8068B3Eu: goto L_8068B3E;
    case 0x8068B40u: goto L_8068B40;
    case 0x8068B42u: goto L_8068B42;
    case 0x8068B44u: goto L_8068B44;
    case 0x8068B46u: goto L_8068B46;
    case 0x8068B48u: goto L_8068B48;
    case 0x8068B4Au: goto L_8068B4A;
    case 0x8068B4Cu: goto L_8068B4C;
    case 0x8068B4Eu: goto L_8068B4E;
    case 0x8068B50u: goto L_8068B50;
    case 0x8068B52u: goto L_8068B52;
    case 0x8068B54u: goto L_8068B54;
    case 0x8068B56u: goto L_8068B56;
    case 0x8068B58u: goto L_8068B58;
    case 0x8068B5Au: goto L_8068B5A;
    case 0x8068B5Cu: goto L_8068B5C;
    case 0x8068B5Eu: goto L_8068B5E;
    case 0x8068B60u: goto L_8068B60;
    case 0x8068B62u: goto L_8068B62;
    case 0x8068B64u: goto L_8068B64;
    case 0x8068B66u: goto L_8068B66;
    case 0x8068B68u: goto L_8068B68;
    case 0x8068B6Au: goto L_8068B6A;
    case 0x8068B6Cu: goto L_8068B6C;
    case 0x8068B6Eu: goto L_8068B6E;
    case 0x8068B70u: goto L_8068B70;
    case 0x8068B72u: goto L_8068B72;
    case 0x8068B74u: goto L_8068B74;
    case 0x8068B76u: goto L_8068B76;
    case 0x8068B78u: goto L_8068B78;
    case 0x8068B7Au: goto L_8068B7A;
    case 0x8068B7Cu: goto L_8068B7C;
    case 0x8068B7Eu: goto L_8068B7E;
    case 0x8068B80u: goto L_8068B80;
    case 0x8068B82u: goto L_8068B82;
    case 0x8068B84u: goto L_8068B84;
    case 0x8068B86u: goto L_8068B86;
    case 0x8068B88u: goto L_8068B88;
    case 0x8068B8Au: goto L_8068B8A;
    case 0x8068B8Cu: goto L_8068B8C;
    case 0x8068B8Eu: goto L_8068B8E;
    case 0x8068B90u: goto L_8068B90;
    case 0x8068B92u: goto L_8068B92;
    default: goto bad;
    }
L_8068AD8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8068ADA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068ADC: cyc -= 2; r0 = rd8(r4 + 13);
L_8068ADE: cyc -= 2; CMP(r0, 0x0u);
L_8068AE0: cyc -= 2; if (!fz) goto L_8068B14;
L_8068AE2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8068AE4: cyc -= 2; w8(r4 + 13, r0);
L_8068AE6: cyc -= 2; r14 = 0x8000AEAu;
L_8068AE8: cyc -= 2; { u32 t = r14 + 942; r14 = 0x8068AEBu; pc = t & ~1u; goto out; }
L_8068AEA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8068AEC: cyc -= 2; r1 &= r0; NZ(r1);
L_8068AEE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8068AF0: cyc -= 2; r0 = rd8(r4 + 20);
L_8068AF2: cyc -= 2; ADDS(r1, r1, r0);
L_8068AF4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8068AF6: cyc -= 2; r1 &= r0; NZ(r1);
L_8068AF8: cyc -= 2; w8(r4 + 20, r1);
L_8068AFA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8068AFC: cyc -= 2; w8(r4 + 21, r1);
L_8068AFE: cyc -= 2; r14 = 0x8000B02u;
L_8068B00: cyc -= 2; { u32 t = r14 + 918; r14 = 0x8068B03u; pc = t & ~1u; goto out; }
L_8068B02: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8068B04: cyc -= 2; r0 &= r1; NZ(r0);
L_8068B06: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8068B08: cyc -= 2; w8(r4 + 15, r0);
L_8068B0A: cyc -= 2; r1 = rd8(r4 + 20);
L_8068B0C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8068B0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068B10: cyc -= 2; r14 = 0x8003B14u;
L_8068B12: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8068B15u; pc = t & ~1u; goto out; }
L_8068B14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068B16: cyc -= 2; r14 = 0x80ADB1Au;
L_8068B18: cyc -= 2; { u32 t = r14 + 2510; r14 = 0x8068B1Bu; pc = t & ~1u; goto out; }
L_8068B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068B1C: cyc -= 2; r14 = 0x8003B20u;
L_8068B1E: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8068B21u; pc = t & ~1u; goto out; }
L_8068B20: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8068B22: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8068B24: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8068B26: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8068B28: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8068B2A: cyc -= 2; r0 = ldrsh(r2 + r3);
L_8068B2C: cyc -= 2; SUBS(r1, r1, r0);
L_8068B2E: cyc -= 2; CMP(r1, 0x10u);
L_8068B30: cyc -= 2; if (fz || fn != fv) goto L_8068B3C;
L_8068B32: cyc -= 2; r0 = ldr16(r2 + 0);
L_8068B34: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8068B36: cyc -= 2; w16(r4 + 46, r0);
L_8068B38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068B3A: cyc -= 2; w8(r4 + 15, r0);
L_8068B3C: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8068B3E: cyc -= 2; SUBS(r3, 0u, r3);
L_8068B40: cyc -= 2; CMP(r1, r3);
L_8068B42: cyc -= 2; if (fn == fv) goto L_8068B4E;
L_8068B44: cyc -= 2; r0 = ldr16(r2 + 0);
L_8068B46: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8068B48: cyc -= 2; w16(r4 + 46, r0);
L_8068B4A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068B4C: cyc -= 2; w8(r4 + 15, r0);
L_8068B4E: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8068B50: cyc -= 2; r1 = ldrsh(r4 + r5);
L_8068B52: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8068B54: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_8068B56: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8068B58: cyc -= 2; r0 = ldrsh(r2 + r5);
L_8068B5A: cyc -= 2; SUBS(r1, r1, r0);
L_8068B5C: cyc -= 2; CMP(r1, 0x10u);
L_8068B5E: cyc -= 2; if (fz || fn != fv) goto L_8068B6A;
L_8068B60: cyc -= 2; r0 = ldr16(r2 + 0);
L_8068B62: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8068B64: cyc -= 2; w16(r4 + 50, r0);
L_8068B66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068B68: cyc -= 2; w8(r4 + 15, r0);
L_8068B6A: cyc -= 2; CMP(r1, r3);
L_8068B6C: cyc -= 2; if (fn == fv) goto L_8068B78;
L_8068B6E: cyc -= 2; r0 = ldr16(r2 + 0);
L_8068B70: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8068B72: cyc -= 2; w16(r4 + 50, r0);
L_8068B74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068B76: cyc -= 2; w8(r4 + 15, r0);
L_8068B78: cyc -= 2; r0 = rd8(r4 + 15);
L_8068B7A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8068B7C: cyc -= 2; w8(r4 + 15, r0);
L_8068B7E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068B80: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8068B82: cyc -= 2; CMP(r1, 0x0u);
L_8068B84: cyc -= 2; if (!fz) goto L_8068B8C;
L_8068B86: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8068B88: cyc -= 2; w8(r4 + 12, r0);
L_8068B8A: cyc -= 2; w8(r4 + 13, r1);
L_8068B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068B8E: cyc -= 2; r14 = 0x8068B92u;
L_8068B90: cyc -= 2; { u32 t = r14 + 298; r14 = 0x8068B93u; pc = t & ~1u; goto out; }
L_8068B92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068B94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5233(void)
{
    REGS();
    switch (pc) {
    case 0x8068B94u: goto L_8068B94;
    case 0x8068B96u: goto L_8068B96;
    case 0x8068B98u: goto L_8068B98;
    case 0x8068B9Au: goto L_8068B9A;
    case 0x8068B9Cu: goto L_8068B9C;
    case 0x8068B9Eu: goto L_8068B9E;
    case 0x8068BA0u: goto L_8068BA0;
    case 0x8068BA2u: goto L_8068BA2;
    case 0x8068BA4u: goto L_8068BA4;
    case 0x8068BA6u: goto L_8068BA6;
    case 0x8068BA8u: goto L_8068BA8;
    case 0x8068BAAu: goto L_8068BAA;
    case 0x8068BACu: goto L_8068BAC;
    case 0x8068BAEu: goto L_8068BAE;
    case 0x8068BB0u: goto L_8068BB0;
    case 0x8068BB2u: goto L_8068BB2;
    default: goto bad;
    }
L_8068B94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068B96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068B98: cyc -= 2; r14 = 0x8003B9Cu;
L_8068B9A: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x8068B9Du; pc = t & ~1u; goto out; }
L_8068B9C: cyc -= 2; r1 = 0x8111078u;
L_8068B9E: cyc -= 2; r0 = rd8(r4 + 13);
L_8068BA0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8068BA2: cyc -= 2; ADDS(r0, r0, r1);
L_8068BA4: cyc -= 2; r1 = ldr32(r0 + 0);
L_8068BA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068BA8: cyc -= 2; r14 = 0x8000BACu;
L_8068BAA: cyc -= 2; { u32 t = r14 + 912; r14 = 0x8068BADu; pc = t & ~1u; goto out; }
L_8068BAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068BAE: cyc -= 2; r14 = 0x8068BB2u;
L_8068BB0: cyc -= 2; { u32 t = r14 + 266; r14 = 0x8068BB3u; pc = t & ~1u; goto out; }
L_8068BB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068BB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5234(void)
{
    REGS();
    switch (pc) {
    case 0x8068BB8u: goto L_8068BB8;
    case 0x8068BBAu: goto L_8068BBA;
    case 0x8068BBCu: goto L_8068BBC;
    case 0x8068BBEu: goto L_8068BBE;
    case 0x8068BC0u: goto L_8068BC0;
    case 0x8068BC2u: goto L_8068BC2;
    case 0x8068BC4u: goto L_8068BC4;
    case 0x8068BC6u: goto L_8068BC6;
    case 0x8068BC8u: goto L_8068BC8;
    case 0x8068BCAu: goto L_8068BCA;
    case 0x8068BCCu: goto L_8068BCC;
    case 0x8068BCEu: goto L_8068BCE;
    case 0x8068BD0u: goto L_8068BD0;
    case 0x8068BD2u: goto L_8068BD2;
    case 0x8068BD4u: goto L_8068BD4;
    case 0x8068BD6u: goto L_8068BD6;
    case 0x8068BD8u: goto L_8068BD8;
    case 0x8068BDAu: goto L_8068BDA;
    case 0x8068BDCu: goto L_8068BDC;
    case 0x8068BDEu: goto L_8068BDE;
    case 0x8068BE0u: goto L_8068BE0;
    case 0x8068BE2u: goto L_8068BE2;
    case 0x8068BE4u: goto L_8068BE4;
    case 0x8068BE6u: goto L_8068BE6;
    case 0x8068BE8u: goto L_8068BE8;
    case 0x8068BEAu: goto L_8068BEA;
    case 0x8068BECu: goto L_8068BEC;
    case 0x8068BEEu: goto L_8068BEE;
    case 0x8068BF0u: goto L_8068BF0;
    case 0x8068BF2u: goto L_8068BF2;
    case 0x8068BF4u: goto L_8068BF4;
    case 0x8068BF6u: goto L_8068BF6;
    default: goto bad;
    }
L_8068BB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068BBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068BBC: cyc -= 2; r14 = 0x8000BC0u;
L_8068BBE: cyc -= 2; { u32 t = r14 + 728; r14 = 0x8068BC1u; pc = t & ~1u; goto out; }
L_8068BC0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8068BC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8068BC4: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8068BC6: cyc -= 2; w8(r4 + 15, r0);
L_8068BC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068BCA: cyc -= 2; w8(r4 + 13, r0);
L_8068BCC: cyc -= 2; r1 = rd8(r4 + 20);
L_8068BCE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8068BD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068BD2: cyc -= 2; r14 = 0x8003BD6u;
L_8068BD4: cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8068BD7u; pc = t & ~1u; goto out; }
L_8068BD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068BD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068BDA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068BDC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8068BDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8068BE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068BE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8068BE4: cyc -= 2; CMP(r0, 0x0u);
L_8068BE6: cyc -= 2; if (fn == fv) goto L_8068BF6;
L_8068BE8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8068BEA: cyc -= 2; w8(r2 + 13, r0);
L_8068BEC: cyc -= 2; r1 = rd8(r2 + 20);
L_8068BEE: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8068BF0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068BF2: cyc -= 2; r14 = 0x8003BF6u;
L_8068BF4: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8068BF7u; pc = t & ~1u; goto out; }
L_8068BF6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068BF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5235(void)
{
    REGS();
    switch (pc) {
    case 0x8068BF8u: goto L_8068BF8;
    case 0x8068BFAu: goto L_8068BFA;
    case 0x8068BFCu: goto L_8068BFC;
    case 0x8068BFEu: goto L_8068BFE;
    case 0x8068C00u: goto L_8068C00;
    case 0x8068C02u: goto L_8068C02;
    case 0x8068C04u: goto L_8068C04;
    case 0x8068C06u: goto L_8068C06;
    case 0x8068C08u: goto L_8068C08;
    case 0x8068C0Au: goto L_8068C0A;
    case 0x8068C0Cu: goto L_8068C0C;
    case 0x8068C0Eu: goto L_8068C0E;
    case 0x8068C10u: goto L_8068C10;
    case 0x8068C12u: goto L_8068C12;
    case 0x8068C14u: goto L_8068C14;
    case 0x8068C16u: goto L_8068C16;
    case 0x8068C18u: goto L_8068C18;
    case 0x8068C1Au: goto L_8068C1A;
    case 0x8068C1Cu: goto L_8068C1C;
    case 0x8068C1Eu: goto L_8068C1E;
    case 0x8068C20u: goto L_8068C20;
    case 0x8068C22u: goto L_8068C22;
    case 0x8068C24u: goto L_8068C24;
    case 0x8068C26u: goto L_8068C26;
    case 0x8068C28u: goto L_8068C28;
    default: goto bad;
    }
L_8068BF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068BFA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068BFC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8068BFE: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8068C00: cyc -= 2; r1 = rd8(r3 + 0);
L_8068C02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068C04: cyc -= 2; r0 &= r1; NZ(r0);
L_8068C06: cyc -= 2; CMP(r0, 0x0u);
L_8068C08: cyc -= 2; if (fz) goto L_8068C28;
L_8068C0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8068C0C: cyc -= 2; w8(r3 + 0, r0);
L_8068C0E: cyc -= 2; r0 = rd8(r2 + 15);
L_8068C10: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8068C12: cyc -= 2; w8(r2 + 15, r0);
L_8068C14: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068C16: cyc -= 2; CMP(r0, 0x0u);
L_8068C18: cyc -= 2; if (!fz) goto L_8068C28;
L_8068C1A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8068C1C: cyc -= 2; w8(r2 + 13, r0);
L_8068C1E: cyc -= 2; r1 = rd8(r2 + 20);
L_8068C20: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8068C22: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068C24: cyc -= 2; r14 = 0x8003C28u;
L_8068C26: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8068C29u; pc = t & ~1u; goto out; }
L_8068C28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5236(void)
{
    REGS();
    switch (pc) {
    case 0x8068C2Cu: goto L_8068C2C;
    case 0x8068C2Eu: goto L_8068C2E;
    case 0x8068C30u: goto L_8068C30;
    case 0x8068C32u: goto L_8068C32;
    case 0x8068C34u: goto L_8068C34;
    case 0x8068C36u: goto L_8068C36;
    case 0x8068C38u: goto L_8068C38;
    case 0x8068C3Au: goto L_8068C3A;
    case 0x8068C3Cu: goto L_8068C3C;
    case 0x8068C3Eu: goto L_8068C3E;
    case 0x8068C40u: goto L_8068C40;
    case 0x8068C42u: goto L_8068C42;
    case 0x8068C44u: goto L_8068C44;
    case 0x8068C46u: goto L_8068C46;
    case 0x8068C48u: goto L_8068C48;
    case 0x8068C4Au: goto L_8068C4A;
    case 0x8068C4Cu: goto L_8068C4C;
    case 0x8068C4Eu: goto L_8068C4E;
    case 0x8068C50u: goto L_8068C50;
    case 0x8068C52u: goto L_8068C52;
    case 0x8068C54u: goto L_8068C54;
    case 0x8068C56u: goto L_8068C56;
    case 0x8068C58u: goto L_8068C58;
    case 0x8068C5Au: goto L_8068C5A;
    case 0x8068C5Cu: goto L_8068C5C;
    case 0x8068C5Eu: goto L_8068C5E;
    case 0x8068C60u: goto L_8068C60;
    case 0x8068C62u: goto L_8068C62;
    case 0x8068C64u: goto L_8068C64;
    default: goto bad;
    }
L_8068C2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068C2E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068C30: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8068C32: cyc -= 2; r0 = rd8(r0 + 0);
L_8068C34: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068C36: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8068C38: cyc -= 2; CMP(r0, 0x0u);
L_8068C3A: cyc -= 2; if (fn == fv) goto L_8068C4E;
L_8068C3C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068C3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068C40: cyc -= 2; w8(r2 + 12, r0);
L_8068C42: cyc -= 2; w8(r2 + 13, r1);
L_8068C44: cyc -= 2; r1 = rd8(r2 + 20);
L_8068C46: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8068C48: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068C4A: cyc -= 2; r14 = 0x8003C4Eu;
L_8068C4C: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8068C4Fu; pc = t & ~1u; goto out; }
L_8068C4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068C50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068C52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068C54: cyc -= 2; r14 = 0x806DC58u;
L_8068C56: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x8068C59u; pc = t & ~1u; goto out; }
L_8068C58: cyc -= 2; CMP(r0, 0x0u);
L_8068C5A: cyc -= 2; if (fz) goto L_8068C64;
L_8068C5C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068C5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068C60: cyc -= 2; w8(r4 + 12, r0);
L_8068C62: cyc -= 2; w8(r4 + 13, r1);
L_8068C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5237(void)
{
    REGS();
    switch (pc) {
    case 0x8068C68u: goto L_8068C68;
    case 0x8068C6Au: goto L_8068C6A;
    case 0x8068C6Cu: goto L_8068C6C;
    case 0x8068C6Eu: goto L_8068C6E;
    case 0x8068C70u: goto L_8068C70;
    case 0x8068C72u: goto L_8068C72;
    case 0x8068C74u: goto L_8068C74;
    case 0x8068C76u: goto L_8068C76;
    default: goto bad;
    }
L_8068C68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068C6A: cyc -= 2; r1 = rd8(r0 + 10);
L_8068C6C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8068C6E: cyc -= 2; r2 = 0x8111088u;
L_8068C70: cyc -= 2; ADDS(r1, r1, r2);
L_8068C72: cyc -= 2; r14 = 0x806DC76u;
L_8068C74: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x8068C77u; pc = t & ~1u; goto out; }
L_8068C76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068C78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5238(void)
{
    REGS();
    switch (pc) {
    case 0x8068C7Cu: goto L_8068C7C;
    case 0x8068C7Eu: goto L_8068C7E;
    case 0x8068C80u: goto L_8068C80;
    case 0x8068C82u: goto L_8068C82;
    case 0x8068C84u: goto L_8068C84;
    case 0x8068C86u: goto L_8068C86;
    case 0x8068C88u: goto L_8068C88;
    case 0x8068C8Au: goto L_8068C8A;
    case 0x8068C8Cu: goto L_8068C8C;
    case 0x8068C8Eu: goto L_8068C8E;
    case 0x8068C90u: goto L_8068C90;
    case 0x8068C92u: goto L_8068C92;
    case 0x8068C94u: goto L_8068C94;
    case 0x8068C96u: goto L_8068C96;
    case 0x8068C98u: goto L_8068C98;
    case 0x8068C9Au: goto L_8068C9A;
    case 0x8068C9Cu: goto L_8068C9C;
    case 0x8068C9Eu: goto L_8068C9E;
    case 0x8068CA0u: goto L_8068CA0;
    default: goto bad;
    }
L_8068C7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8068C7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068C80: cyc -= 2; r0 = 0x3003F80u;
L_8068C82: cyc -= 2; r0 = ldr32(r0 + 48);
L_8068C84: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8068C86: cyc -= 2; r0 &= r1; NZ(r0);
L_8068C88: cyc -= 2; SUBS(r0, 0u, r0);
L_8068C8A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_8068C8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068C8E: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8068C90: cyc -= 2; r0 = rd8(r0 + 0);
L_8068C92: cyc -= 2; CMP(r5, r0);
L_8068C94: cyc -= 2; if (fz) { pc = 0x8068CB4u; goto out; }
L_8068C96: cyc -= 2; CMP(r5, 0x0u);
L_8068C98: cyc -= 2; if (!fz) { pc = 0x8068CA8u; goto out; }
L_8068C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068C9C: cyc -= 2; r14 = 0x8077CA0u;
L_8068C9E: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8068CA1u; pc = t & ~1u; goto out; }
L_8068CA0: cyc -= 2; { pc = 0x8068CB4u; goto out; }
    pc = 0x8068CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5239(void)
{
    REGS();
    switch (pc) {
    case 0x8068CA8u: goto L_8068CA8;
    case 0x8068CAAu: goto L_8068CAA;
    case 0x8068CACu: goto L_8068CAC;
    case 0x8068CAEu: goto L_8068CAE;
    case 0x8068CB0u: goto L_8068CB0;
    case 0x8068CB2u: goto L_8068CB2;
    case 0x8068CB4u: goto L_8068CB4;
    case 0x8068CB6u: goto L_8068CB6;
    case 0x8068CB8u: goto L_8068CB8;
    case 0x8068CBAu: goto L_8068CBA;
    case 0x8068CBCu: goto L_8068CBC;
    case 0x8068CBEu: goto L_8068CBE;
    case 0x8068CC0u: goto L_8068CC0;
    case 0x8068CC2u: goto L_8068CC2;
    case 0x8068CC4u: goto L_8068CC4;
    case 0x8068CC6u: goto L_8068CC6;
    case 0x8068CC8u: goto L_8068CC8;
    case 0x8068CCAu: goto L_8068CCA;
    case 0x8068CCCu: goto L_8068CCC;
    case 0x8068CCEu: goto L_8068CCE;
    case 0x8068CD0u: goto L_8068CD0;
    case 0x8068CD2u: goto L_8068CD2;
    case 0x8068CD4u: goto L_8068CD4;
    case 0x8068CD6u: goto L_8068CD6;
    case 0x8068CD8u: goto L_8068CD8;
    case 0x8068CDAu: goto L_8068CDA;
    case 0x8068CDCu: goto L_8068CDC;
    case 0x8068CDEu: goto L_8068CDE;
    case 0x8068CE0u: goto L_8068CE0;
    case 0x8068CE2u: goto L_8068CE2;
    case 0x8068CE4u: goto L_8068CE4;
    default: goto bad;
    }
L_8068CA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068CAA: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8068CAC: cyc -= 2; r1 = rd8(r0 + 0);
L_8068CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068CB0: cyc -= 2; r14 = 0x8077CB4u;
L_8068CB2: cyc -= 2; { u32 t = r14 + 1312; r14 = 0x8068CB5u; pc = t & ~1u; goto out; }
L_8068CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068CB6: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8068CB8: cyc -= 2; w8(r0 + 0, r5);
L_8068CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068CBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068CBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068CC0: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8068CC2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8068CC4: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8068CC6: cyc -= 2; CMP(r2, 0x0u);
L_8068CC8: cyc -= 2; if (fz) { pc = 0x8068D0Cu; goto out; }
L_8068CCA: cyc -= 2; r0 = 0x3003F80u;
L_8068CCC: cyc -= 2; r0 = ldr32(r0 + 48);
L_8068CCE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8068CD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8068CD2: cyc -= 2; CMP(r0, 0x0u);
L_8068CD4: cyc -= 2; if (fz) { pc = 0x8068CF4u; goto out; }
L_8068CD6: cyc -= 2; CMP(r2, 0x2u);
L_8068CD8: cyc -= 2; if (!fz) { pc = 0x8068CECu; goto out; }
L_8068CDA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8068CDC: cyc -= 2; w8(r4 + 12, r0);
L_8068CDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068CE0: cyc -= 2; r14 = 0x806DCE4u;
L_8068CE2: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8068CE5u; pc = t & ~1u; goto out; }
L_8068CE4: cyc -= 2; { pc = 0x8068CFEu; goto out; }
    pc = 0x8068CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5240(void)
{
    REGS();
    switch (pc) {
    case 0x8068CECu: goto L_8068CEC;
    case 0x8068CEEu: goto L_8068CEE;
    case 0x8068CF0u: goto L_8068CF0;
    case 0x8068CF2u: goto L_8068CF2;
    case 0x8068CF4u: goto L_8068CF4;
    case 0x8068CF6u: goto L_8068CF6;
    case 0x8068CF8u: goto L_8068CF8;
    case 0x8068CFAu: goto L_8068CFA;
    case 0x8068CFCu: goto L_8068CFC;
    case 0x8068CFEu: goto L_8068CFE;
    case 0x8068D00u: goto L_8068D00;
    case 0x8068D02u: goto L_8068D02;
    case 0x8068D04u: goto L_8068D04;
    case 0x8068D06u: goto L_8068D06;
    case 0x8068D08u: goto L_8068D08;
    case 0x8068D0Au: goto L_8068D0A;
    case 0x8068D0Cu: goto L_8068D0C;
    default: goto bad;
    }
L_8068CEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068CEE: cyc -= 2; r14 = 0x8067CF2u;
L_8068CF0: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x8068CF3u; pc = t & ~1u; goto out; }
L_8068CF2: cyc -= 2; goto L_8068CFE;
L_8068CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068CF6: cyc -= 2; r14 = 0x8067CFAu;
L_8068CF8: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x8068CFBu; pc = t & ~1u; goto out; }
L_8068CFA: cyc -= 2; r14 = 0x8077CFEu;
L_8068CFC: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x8068CFFu; pc = t & ~1u; goto out; }
L_8068CFE: cyc -= 2; r0 = 0xD4u; NZ(r0);
L_8068D00: cyc -= 2; r14 = 0x80A1D04u;
L_8068D02: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x8068D05u; pc = t & ~1u; goto out; }
L_8068D04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068D06: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8068D08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8068D0A: cyc -= 2; w8(r1 + 0, r0);
L_8068D0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5241(void)
{
    REGS();
    switch (pc) {
    case 0x8068D10u: goto L_8068D10;
    case 0x8068D12u: goto L_8068D12;
    case 0x8068D14u: goto L_8068D14;
    case 0x8068D16u: goto L_8068D16;
    case 0x8068D18u: goto L_8068D18;
    case 0x8068D1Au: goto L_8068D1A;
    case 0x8068D1Cu: goto L_8068D1C;
    case 0x8068D1Eu: goto L_8068D1E;
    case 0x8068D20u: goto L_8068D20;
    case 0x8068D22u: goto L_8068D22;
    case 0x8068D24u: goto L_8068D24;
    case 0x8068D26u: goto L_8068D26;
    case 0x8068D28u: goto L_8068D28;
    case 0x8068D2Au: goto L_8068D2A;
    case 0x8068D2Cu: goto L_8068D2C;
    case 0x8068D2Eu: goto L_8068D2E;
    case 0x8068D30u: goto L_8068D30;
    case 0x8068D32u: goto L_8068D32;
    case 0x8068D34u: goto L_8068D34;
    case 0x8068D36u: goto L_8068D36;
    case 0x8068D38u: goto L_8068D38;
    case 0x8068D3Au: goto L_8068D3A;
    case 0x8068D3Cu: goto L_8068D3C;
    default: goto bad;
    }
L_8068D10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068D12: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068D14: cyc -= 2; r0 = rd8(r2 + 12);
L_8068D16: cyc -= 2; CMP(r0, 0x0u);
L_8068D18: cyc -= 2; if (!fz) goto L_8068D36;
L_8068D1A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8068D1C: cyc -= 2; w8(r2 + 12, r0);
L_8068D1E: cyc -= 2; r1 = rd8(r2 + 24);
L_8068D20: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8068D22: cyc -= 2; SUBS(r0, 0u, r0);
L_8068D24: cyc -= 2; r0 &= r1; NZ(r0);
L_8068D26: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068D28: cyc -= 2; r0 |= r1; NZ(r0);
L_8068D2A: cyc -= 2; w8(r2 + 24, r0);
L_8068D2C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068D2E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8068D30: cyc -= 2; r14 = 0x8003D34u;
L_8068D32: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8068D35u; pc = t & ~1u; goto out; }
L_8068D34: cyc -= 2; goto L_8068D3C;
L_8068D36: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068D38: cyc -= 2; r14 = 0x8003D3Cu;
L_8068D3A: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8068D3Du; pc = t & ~1u; goto out; }
L_8068D3C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5242(void)
{
    REGS();
    switch (pc) {
    case 0x8068D40u: goto L_8068D40;
    case 0x8068D42u: goto L_8068D42;
    case 0x8068D44u: goto L_8068D44;
    case 0x8068D46u: goto L_8068D46;
    case 0x8068D48u: goto L_8068D48;
    case 0x8068D4Au: goto L_8068D4A;
    case 0x8068D4Cu: goto L_8068D4C;
    case 0x8068D4Eu: goto L_8068D4E;
    case 0x8068D50u: goto L_8068D50;
    case 0x8068D52u: goto L_8068D52;
    case 0x8068D54u: goto L_8068D54;
    case 0x8068D56u: goto L_8068D56;
    case 0x8068D58u: goto L_8068D58;
    case 0x8068D5Au: goto L_8068D5A;
    case 0x8068D5Cu: goto L_8068D5C;
    case 0x8068D5Eu: goto L_8068D5E;
    default: goto bad;
    }
L_8068D40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068D42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068D44: cyc -= 2; r1 = rd8(r4 + 16);
L_8068D46: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8068D48: cyc -= 2; r0 &= r1; NZ(r0);
L_8068D4A: cyc -= 2; CMP(r0, 0x0u);
L_8068D4C: cyc -= 2; if (fz) { pc = 0x8068D64u; goto out; }
L_8068D4E: cyc -= 2; r0 = 0x81111DCu;
L_8068D50: cyc -= 2; r1 = rd8(r4 + 12);
L_8068D52: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068D54: cyc -= 2; ADDS(r1, r1, r0);
L_8068D56: cyc -= 2; r1 = ldr32(r1 + 0);
L_8068D58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068D5A: cyc -= 2; r14 = 0x8000D5Eu;
L_8068D5C: cyc -= 2; { u32 t = r14 + 478; r14 = 0x8068D5Fu; pc = t & ~1u; goto out; }
L_8068D5E: cyc -= 2; { pc = 0x8068D7Au; goto out; }
    pc = 0x8068D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5243(void)
{
    REGS();
    switch (pc) {
    case 0x8068D64u: goto L_8068D64;
    case 0x8068D66u: goto L_8068D66;
    case 0x8068D68u: goto L_8068D68;
    case 0x8068D6Au: goto L_8068D6A;
    case 0x8068D6Cu: goto L_8068D6C;
    case 0x8068D6Eu: goto L_8068D6E;
    case 0x8068D70u: goto L_8068D70;
    case 0x8068D72u: goto L_8068D72;
    case 0x8068D74u: goto L_8068D74;
    case 0x8068D76u: goto L_8068D76;
    case 0x8068D78u: goto L_8068D78;
    case 0x8068D7Au: goto L_8068D7A;
    default: goto bad;
    }
L_8068D64: cyc -= 2; r0 = 0x81111D0u;
L_8068D66: cyc -= 2; r1 = rd8(r4 + 12);
L_8068D68: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068D6A: cyc -= 2; ADDS(r1, r1, r0);
L_8068D6C: cyc -= 2; r1 = ldr32(r1 + 0);
L_8068D6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068D70: cyc -= 2; r14 = 0x8000D74u;
L_8068D72: cyc -= 2; { u32 t = r14 + 456; r14 = 0x8068D75u; pc = t & ~1u; goto out; }
L_8068D74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068D76: cyc -= 2; r14 = 0x806DD7Au;
L_8068D78: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x8068D7Bu; pc = t & ~1u; goto out; }
L_8068D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5244(void)
{
    REGS();
    switch (pc) {
    case 0x8068D80u: goto L_8068D80;
    case 0x8068D82u: goto L_8068D82;
    case 0x8068D84u: goto L_8068D84;
    case 0x8068D86u: goto L_8068D86;
    case 0x8068D88u: goto L_8068D88;
    case 0x8068D8Au: goto L_8068D8A;
    case 0x8068D8Cu: goto L_8068D8C;
    case 0x8068D8Eu: goto L_8068D8E;
    case 0x8068D90u: goto L_8068D90;
    case 0x8068D92u: goto L_8068D92;
    case 0x8068D94u: goto L_8068D94;
    default: goto bad;
    }
L_8068D80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068D82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068D84: cyc -= 2; r14 = 0x8077D88u;
L_8068D86: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8068D89u; pc = t & ~1u; goto out; }
L_8068D88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068D8A: cyc -= 2; w8(r4 + 12, r0);
L_8068D8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068D8E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8068D90: cyc -= 2; r14 = 0x8003D94u;
L_8068D92: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8068D95u; pc = t & ~1u; goto out; }
L_8068D94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5245(void)
{
    REGS();
    switch (pc) {
    case 0x8068D98u: goto L_8068D98;
    case 0x8068D9Au: goto L_8068D9A;
    case 0x8068D9Cu: goto L_8068D9C;
    case 0x8068D9Eu: goto L_8068D9E;
    case 0x8068DA0u: goto L_8068DA0;
    case 0x8068DA2u: goto L_8068DA2;
    case 0x8068DA4u: goto L_8068DA4;
    case 0x8068DA6u: goto L_8068DA6;
    case 0x8068DA8u: goto L_8068DA8;
    case 0x8068DAAu: goto L_8068DAA;
    case 0x8068DACu: goto L_8068DAC;
    case 0x8068DAEu: goto L_8068DAE;
    case 0x8068DB0u: goto L_8068DB0;
    case 0x8068DB2u: goto L_8068DB2;
    case 0x8068DB4u: goto L_8068DB4;
    case 0x8068DB6u: goto L_8068DB6;
    case 0x8068DB8u: goto L_8068DB8;
    case 0x8068DBAu: goto L_8068DBA;
    case 0x8068DBCu: goto L_8068DBC;
    case 0x8068DBEu: goto L_8068DBE;
    case 0x8068DC0u: goto L_8068DC0;
    case 0x8068DC2u: goto L_8068DC2;
    case 0x8068DC4u: goto L_8068DC4;
    case 0x8068DC6u: goto L_8068DC6;
    case 0x8068DC8u: goto L_8068DC8;
    case 0x8068DCAu: goto L_8068DCA;
    case 0x8068DCCu: goto L_8068DCC;
    case 0x8068DCEu: goto L_8068DCE;
    case 0x8068DD0u: goto L_8068DD0;
    case 0x8068DD2u: goto L_8068DD2;
    case 0x8068DD4u: goto L_8068DD4;
    case 0x8068DD6u: goto L_8068DD6;
    case 0x8068DD8u: goto L_8068DD8;
    case 0x8068DDAu: goto L_8068DDA;
    case 0x8068DDCu: goto L_8068DDC;
    case 0x8068DDEu: goto L_8068DDE;
    case 0x8068DE0u: goto L_8068DE0;
    case 0x8068DE2u: goto L_8068DE2;
    case 0x8068DE4u: goto L_8068DE4;
    case 0x8068DE6u: goto L_8068DE6;
    case 0x8068DE8u: goto L_8068DE8;
    case 0x8068DEAu: goto L_8068DEA;
    case 0x8068DECu: goto L_8068DEC;
    case 0x8068DEEu: goto L_8068DEE;
    case 0x8068DF0u: goto L_8068DF0;
    case 0x8068DF2u: goto L_8068DF2;
    case 0x8068DF4u: goto L_8068DF4;
    case 0x8068DF6u: goto L_8068DF6;
    case 0x8068DF8u: goto L_8068DF8;
    case 0x8068DFAu: goto L_8068DFA;
    case 0x8068DFCu: goto L_8068DFC;
    case 0x8068DFEu: goto L_8068DFE;
    default: goto bad;
    }
L_8068D98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068D9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068D9C: cyc -= 2; r0 = rd8(r4 + 15);
L_8068D9E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8068DA0: cyc -= 2; w8(r4 + 15, r0);
L_8068DA2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068DA4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8068DA6: cyc -= 2; CMP(r0, 0x10u);
L_8068DA8: cyc -= 2; if (!fc || fz) goto L_8068DBE;
L_8068DAA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8068DAC: cyc -= 2; w8(r4 + 15, r0);
L_8068DAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068DB0: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8068DB2: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8068DB4: cyc -= 2; r14 = 0x806DDB8u;
L_8068DB6: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8068DB9u; pc = t & ~1u; goto out; }
L_8068DB8: cyc -= 2; CMP(r0, 0x0u);
L_8068DBA: cyc -= 2; if (fn != fv) goto L_8068DBE;
L_8068DBC: cyc -= 2; w8(r4 + 20, r0);
L_8068DBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068DC0: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8068DC2: cyc -= 2; r0 = rd8(r0 + 0);
L_8068DC4: cyc -= 2; r1 = rd8(r4 + 20);
L_8068DC6: cyc -= 2; CMP(r0, r1);
L_8068DC8: cyc -= 2; if (fz) goto L_8068DD2;
L_8068DCA: cyc -= 2; r1 = rd8(r4 + 20);
L_8068DCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068DCE: cyc -= 2; r14 = 0x8003DD2u;
L_8068DD0: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x8068DD3u; pc = t & ~1u; goto out; }
L_8068DD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068DD4: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8068DD6: cyc -= 2; r0 = rd8(r0 + 0);
L_8068DD8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068DDA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8068DDC: cyc -= 2; CMP(r0, 0x0u);
L_8068DDE: cyc -= 2; if (fz) goto L_8068DFE;
L_8068DE0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8068DE2: cyc -= 2; w8(r4 + 12, r0);
L_8068DE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068DE6: cyc -= 2; r14 = 0x805DDEAu;
L_8068DE8: cyc -= 2; { u32 t = r14 + 282; r14 = 0x8068DEBu; pc = t & ~1u; goto out; }
L_8068DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068DEC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8068DEE: cyc -= 2; r14 = 0x8003DF2u;
L_8068DF0: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8068DF3u; pc = t & ~1u; goto out; }
L_8068DF2: cyc -= 2; r0 = rd8(r4 + 14);
L_8068DF4: cyc -= 2; r1 = 0x90u; NZ(r1);
L_8068DF6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8068DF8: cyc -= 2; ADDS(r0, r0, r1);
L_8068DFA: cyc -= 2; r14 = 0x8055DFEu;
L_8068DFC: cyc -= 2; { u32 t = r14 + 250; r14 = 0x8068DFFu; pc = t & ~1u; goto out; }
L_8068DFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5246(void)
{
    REGS();
    switch (pc) {
    case 0x8068E00u: goto L_8068E00;
    case 0x8068E02u: goto L_8068E02;
    case 0x8068E04u: goto L_8068E04;
    case 0x8068E06u: goto L_8068E06;
    case 0x8068E08u: goto L_8068E08;
    case 0x8068E0Au: goto L_8068E0A;
    case 0x8068E0Cu: goto L_8068E0C;
    case 0x8068E0Eu: goto L_8068E0E;
    case 0x8068E10u: goto L_8068E10;
    case 0x8068E12u: goto L_8068E12;
    case 0x8068E14u: goto L_8068E14;
    case 0x8068E16u: goto L_8068E16;
    case 0x8068E18u: goto L_8068E18;
    case 0x8068E1Au: goto L_8068E1A;
    case 0x8068E1Cu: goto L_8068E1C;
    case 0x8068E1Eu: goto L_8068E1E;
    case 0x8068E20u: goto L_8068E20;
    case 0x8068E22u: goto L_8068E22;
    case 0x8068E24u: goto L_8068E24;
    case 0x8068E26u: goto L_8068E26;
    case 0x8068E28u: goto L_8068E28;
    case 0x8068E2Au: goto L_8068E2A;
    case 0x8068E2Cu: goto L_8068E2C;
    default: goto bad;
    }
L_8068E00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068E02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068E04: cyc -= 2; r14 = 0x8003E08u;
L_8068E06: cyc -= 2; { u32 t = r14 + 1352; r14 = 0x8068E09u; pc = t & ~1u; goto out; }
L_8068E08: cyc -= 2; r0 = 0x2000050u;
L_8068E0A: cyc -= 2; r0 = rd8(r0 + 0);
L_8068E0C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8068E0E: cyc -= 2; r1 &= r0; NZ(r1);
L_8068E10: cyc -= 2; CMP(r1, 0x0u);
L_8068E12: cyc -= 2; if (!fz) goto L_8068E2C;
L_8068E14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068E16: cyc -= 2; w8(r4 + 12, r0);
L_8068E18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068E1A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8068E1C: cyc -= 2; w8(r0 + 0, r1);
L_8068E1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068E20: cyc -= 2; r14 = 0x805DE24u;
L_8068E22: cyc -= 2; { u32 t = r14 + 488; r14 = 0x8068E25u; pc = t & ~1u; goto out; }
L_8068E24: cyc -= 2; r1 = rd8(r4 + 20);
L_8068E26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068E28: cyc -= 2; r14 = 0x8003E2Cu;
L_8068E2A: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8068E2Du; pc = t & ~1u; goto out; }
L_8068E2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068E2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5247(void)
{
    REGS();
    switch (pc) {
    case 0x8068E34u: goto L_8068E34;
    case 0x8068E36u: goto L_8068E36;
    case 0x8068E38u: goto L_8068E38;
    case 0x8068E3Au: goto L_8068E3A;
    case 0x8068E3Cu: goto L_8068E3C;
    case 0x8068E3Eu: goto L_8068E3E;
    case 0x8068E40u: goto L_8068E40;
    case 0x8068E42u: goto L_8068E42;
    case 0x8068E44u: goto L_8068E44;
    case 0x8068E46u: goto L_8068E46;
    case 0x8068E48u: goto L_8068E48;
    case 0x8068E4Au: goto L_8068E4A;
    case 0x8068E4Cu: goto L_8068E4C;
    case 0x8068E4Eu: goto L_8068E4E;
    case 0x8068E50u: goto L_8068E50;
    case 0x8068E52u: goto L_8068E52;
    case 0x8068E54u: goto L_8068E54;
    case 0x8068E56u: goto L_8068E56;
    case 0x8068E58u: goto L_8068E58;
    case 0x8068E5Au: goto L_8068E5A;
    case 0x8068E5Cu: goto L_8068E5C;
    case 0x8068E5Eu: goto L_8068E5E;
    case 0x8068E60u: goto L_8068E60;
    case 0x8068E62u: goto L_8068E62;
    case 0x8068E64u: goto L_8068E64;
    case 0x8068E66u: goto L_8068E66;
    case 0x8068E68u: goto L_8068E68;
    case 0x8068E6Au: goto L_8068E6A;
    case 0x8068E6Cu: goto L_8068E6C;
    case 0x8068E6Eu: goto L_8068E6E;
    case 0x8068E70u: goto L_8068E70;
    case 0x8068E72u: goto L_8068E72;
    case 0x8068E74u: goto L_8068E74;
    case 0x8068E76u: goto L_8068E76;
    case 0x8068E78u: goto L_8068E78;
    case 0x8068E7Au: goto L_8068E7A;
    case 0x8068E7Cu: goto L_8068E7C;
    case 0x8068E7Eu: goto L_8068E7E;
    case 0x8068E80u: goto L_8068E80;
    case 0x8068E82u: goto L_8068E82;
    case 0x8068E84u: goto L_8068E84;
    case 0x8068E86u: goto L_8068E86;
    case 0x8068E88u: goto L_8068E88;
    case 0x8068E8Au: goto L_8068E8A;
    case 0x8068E8Cu: goto L_8068E8C;
    case 0x8068E8Eu: goto L_8068E8E;
    case 0x8068E90u: goto L_8068E90;
    case 0x8068E92u: goto L_8068E92;
    default: goto bad;
    }
L_8068E34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068E36: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068E38: cyc -= 2; w8(r0 + 12, r1);
L_8068E3A: cyc -= 2; r14 = 0x807CE3Eu;
L_8068E3C: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x8068E3Fu; pc = t & ~1u; goto out; }
L_8068E3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068E40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8068E42: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8068E44: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068E46: cyc -= 2; r14 = 0x807CE4Au;
L_8068E48: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8068E4Bu; pc = t & ~1u; goto out; }
L_8068E4A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068E4C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8068E4E: cyc -= 2; r0 = rd8(r0 + 0);
L_8068E50: cyc -= 2; CMP(r0, 0x8u);
L_8068E52: cyc -= 2; if (!fz) goto L_8068E92;
L_8068E54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068E56: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8068E58: cyc -= 2; r0 = ldr16(r0 + 0);
L_8068E5A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8068E5C: cyc -= 2; r1 &= r0; NZ(r1);
L_8068E5E: cyc -= 2; SUBS(r0, 0u, r1);
L_8068E60: cyc -= 2; r0 |= r1; NZ(r0);
L_8068E62: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r6 = v >> 31; NZ(r6); }
L_8068E64: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8068E66: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8068E68: cyc -= 2; r0 = rd8(r4 + 0);
L_8068E6A: cyc -= 2; CMP(r0, 0x1u);
L_8068E6C: cyc -= 2; if (!fz) goto L_8068E7C;
L_8068E6E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8068E70: cyc -= 2; w8(r4 + 0, r0);
L_8068E72: cyc -= 2; r1 = 0xFFF80000u;
L_8068E74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068E76: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8068E78: cyc -= 2; r14 = 0x8068E7Cu;
L_8068E7A: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8068E7Du; pc = t & ~1u; goto out; }
L_8068E7C: cyc -= 2; r0 = rd8(r4 + 0);
L_8068E7E: cyc -= 2; CMP(r0, 0x2u);
L_8068E80: cyc -= 2; if (!fz) goto L_8068E92;
L_8068E82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8068E84: cyc -= 2; w8(r4 + 0, r0);
L_8068E86: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8068E88: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8068E8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068E8C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8068E8E: cyc -= 2; r14 = 0x8068E92u;
L_8068E90: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8068E93u; pc = t & ~1u; goto out; }
L_8068E92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068E94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5248(void)
{
    REGS();
    switch (pc) {
    case 0x8068E98u: goto L_8068E98;
    case 0x8068E9Au: goto L_8068E9A;
    case 0x8068E9Cu: goto L_8068E9C;
    case 0x8068E9Eu: goto L_8068E9E;
    case 0x8068EA0u: goto L_8068EA0;
    case 0x8068EA2u: goto L_8068EA2;
    case 0x8068EA4u: goto L_8068EA4;
    case 0x8068EA6u: goto L_8068EA6;
    case 0x8068EA8u: goto L_8068EA8;
    case 0x8068EAAu: goto L_8068EAA;
    case 0x8068EACu: goto L_8068EAC;
    case 0x8068EAEu: goto L_8068EAE;
    case 0x8068EB0u: goto L_8068EB0;
    case 0x8068EB2u: goto L_8068EB2;
    case 0x8068EB4u: goto L_8068EB4;
    case 0x8068EB6u: goto L_8068EB6;
    case 0x8068EB8u: goto L_8068EB8;
    case 0x8068EBAu: goto L_8068EBA;
    case 0x8068EBCu: goto L_8068EBC;
    case 0x8068EBEu: goto L_8068EBE;
    case 0x8068EC0u: goto L_8068EC0;
    case 0x8068EC2u: goto L_8068EC2;
    case 0x8068EC4u: goto L_8068EC4;
    case 0x8068EC6u: goto L_8068EC6;
    case 0x8068EC8u: goto L_8068EC8;
    case 0x8068ECAu: goto L_8068ECA;
    case 0x8068ECCu: goto L_8068ECC;
    case 0x8068ECEu: goto L_8068ECE;
    case 0x8068ED0u: goto L_8068ED0;
    case 0x8068ED2u: goto L_8068ED2;
    case 0x8068ED4u: goto L_8068ED4;
    case 0x8068ED6u: goto L_8068ED6;
    case 0x8068ED8u: goto L_8068ED8;
    case 0x8068EDAu: goto L_8068EDA;
    case 0x8068EDCu: goto L_8068EDC;
    case 0x8068EDEu: goto L_8068EDE;
    case 0x8068EE0u: goto L_8068EE0;
    case 0x8068EE2u: goto L_8068EE2;
    case 0x8068EE4u: goto L_8068EE4;
    case 0x8068EE6u: goto L_8068EE6;
    case 0x8068EE8u: goto L_8068EE8;
    case 0x8068EEAu: goto L_8068EEA;
    default: goto bad;
    }
L_8068E98: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8068E9A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8068E9C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8068E9E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8068EA0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8068EA2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8068EA4: cyc -= 2; r14 = 0x80A1EA8u;
L_8068EA6: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8068EA9u; pc = t & ~1u; goto out; }
L_8068EA8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068EAA: cyc -= 2; CMP(r4, 0x0u);
L_8068EAC: cyc -= 2; if (fz) goto L_8068EC2;
L_8068EAE: cyc -= 2; r3 = 0xFFF00000u;
L_8068EB0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068EB2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068EB4: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8068EB6: cyc -= 2; r14 = 0x806EEBAu;
L_8068EB8: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8068EBBu; pc = t & ~1u; goto out; }
L_8068EBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068EBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068EBE: cyc -= 2; r14 = 0x806EEC2u;
L_8068EC0: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8068EC3u; pc = t & ~1u; goto out; }
L_8068EC2: cyc -= 2; CMP(r6, 0x0u);
L_8068EC4: cyc -= 2; if (fz) goto L_8068EEA;
L_8068EC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068EC8: cyc -= 2; r1 = 0x41u; NZ(r1);
L_8068ECA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8068ECC: cyc -= 2; r14 = 0x80A1ED0u;
L_8068ECE: cyc -= 2; { u32 t = r14 + 760; r14 = 0x8068ED1u; pc = t & ~1u; goto out; }
L_8068ED0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068ED2: cyc -= 2; CMP(r4, 0x0u);
L_8068ED4: cyc -= 2; if (fz) goto L_8068EEA;
L_8068ED6: cyc -= 2; r3 = 0xFFF00000u;
L_8068ED8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068EDA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068EDC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8068EDE: cyc -= 2; r14 = 0x806EEE2u;
L_8068EE0: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8068EE3u; pc = t & ~1u; goto out; }
L_8068EE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068EE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068EE6: cyc -= 2; r14 = 0x806EEEAu;
L_8068EE8: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8068EEBu; pc = t & ~1u; goto out; }
L_8068EEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068EECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5249(void)
{
    REGS();
    switch (pc) {
    case 0x8068EF0u: goto L_8068EF0;
    case 0x8068EF2u: goto L_8068EF2;
    case 0x8068EF4u: goto L_8068EF4;
    case 0x8068EF6u: goto L_8068EF6;
    case 0x8068EF8u: goto L_8068EF8;
    case 0x8068EFAu: goto L_8068EFA;
    case 0x8068EFCu: goto L_8068EFC;
    case 0x8068EFEu: goto L_8068EFE;
    case 0x8068F00u: goto L_8068F00;
    case 0x8068F02u: goto L_8068F02;
    case 0x8068F04u: goto L_8068F04;
    case 0x8068F06u: goto L_8068F06;
    case 0x8068F08u: goto L_8068F08;
    case 0x8068F0Au: goto L_8068F0A;
    case 0x8068F0Cu: goto L_8068F0C;
    case 0x8068F0Eu: goto L_8068F0E;
    case 0x8068F10u: goto L_8068F10;
    case 0x8068F12u: goto L_8068F12;
    case 0x8068F14u: goto L_8068F14;
    case 0x8068F16u: goto L_8068F16;
    case 0x8068F18u: goto L_8068F18;
    default: goto bad;
    }
L_8068EF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068EF2: cyc -= 2; r14 = 0x801DEF6u;
L_8068EF4: cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8068EF7u; pc = t & ~1u; goto out; }
L_8068EF6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068EF8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8068EFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068EFE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8068F00: cyc -= 2; r14 = 0x8067F04u;
L_8068F02: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x8068F05u; pc = t & ~1u; goto out; }
L_8068F04: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068F06: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8068F08: cyc -= 2; r14 = 0x801DF0Cu;
L_8068F0A: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8068F0Du; pc = t & ~1u; goto out; }
L_8068F0C: cyc -= 2; w32(r4 + 20, r0);
L_8068F0E: cyc -= 2; r2 = 0x2033280u;
L_8068F10: cyc -= 2; r1 = rd8(r2 + 7);
L_8068F12: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068F14: cyc -= 2; r0 |= r1; NZ(r0);
L_8068F16: cyc -= 2; w8(r2 + 7, r0);
L_8068F18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5250(void)
{
    REGS();
    switch (pc) {
    case 0x8068F20u: goto L_8068F20;
    case 0x8068F22u: goto L_8068F22;
    case 0x8068F24u: goto L_8068F24;
    case 0x8068F26u: goto L_8068F26;
    case 0x8068F28u: goto L_8068F28;
    case 0x8068F2Au: goto L_8068F2A;
    case 0x8068F2Cu: goto L_8068F2C;
    case 0x8068F2Eu: goto L_8068F2E;
    case 0x8068F30u: goto L_8068F30;
    case 0x8068F32u: goto L_8068F32;
    case 0x8068F34u: goto L_8068F34;
    case 0x8068F36u: goto L_8068F36;
    case 0x8068F38u: goto L_8068F38;
    case 0x8068F3Au: goto L_8068F3A;
    case 0x8068F3Cu: goto L_8068F3C;
    case 0x8068F3Eu: goto L_8068F3E;
    case 0x8068F40u: goto L_8068F40;
    case 0x8068F42u: goto L_8068F42;
    case 0x8068F44u: goto L_8068F44;
    case 0x8068F46u: goto L_8068F46;
    case 0x8068F48u: goto L_8068F48;
    case 0x8068F4Au: goto L_8068F4A;
    case 0x8068F4Cu: goto L_8068F4C;
    case 0x8068F4Eu: goto L_8068F4E;
    case 0x8068F50u: goto L_8068F50;
    case 0x8068F52u: goto L_8068F52;
    case 0x8068F54u: goto L_8068F54;
    case 0x8068F56u: goto L_8068F56;
    default: goto bad;
    }
L_8068F20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8068F22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068F24: cyc -= 2; r14 = 0x8067F28u;
L_8068F26: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x8068F29u; pc = t & ~1u; goto out; }
L_8068F28: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8068F2A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_8068F2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068F2E: cyc -= 2; r14 = 0x801DF32u;
L_8068F30: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x8068F33u; pc = t & ~1u; goto out; }
L_8068F32: cyc -= 2; CMP(r0, 0x0u);
L_8068F34: cyc -= 2; if (fz) goto L_8068F3E;
L_8068F36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068F38: cyc -= 2; r14 = 0x8077F3Cu;
L_8068F3A: cyc -= 2; { u32 t = r14 + 616; r14 = 0x8068F3Du; pc = t & ~1u; goto out; }
L_8068F3C: cyc -= 2; goto L_8068F46;
L_8068F3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068F40: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8068F42: cyc -= 2; r14 = 0x8077F46u;
L_8068F44: cyc -= 2; { u32 t = r14 + 618; r14 = 0x8068F47u; pc = t & ~1u; goto out; }
L_8068F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068F4A: cyc -= 2; r1 = rd8(r0 + 10);
L_8068F4C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8068F4E: cyc -= 2; r2 = 0x81111E4u;
L_8068F50: cyc -= 2; ADDS(r1, r1, r2);
L_8068F52: cyc -= 2; r14 = 0x806DF56u;
L_8068F54: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8068F57u; pc = t & ~1u; goto out; }
L_8068F56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068F58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5251(void)
{
    REGS();
    switch (pc) {
    case 0x8068F5Cu: goto L_8068F5C;
    case 0x8068F5Eu: goto L_8068F5E;
    case 0x8068F60u: goto L_8068F60;
    case 0x8068F62u: goto L_8068F62;
    case 0x8068F64u: goto L_8068F64;
    case 0x8068F66u: goto L_8068F66;
    case 0x8068F68u: goto L_8068F68;
    case 0x8068F6Au: goto L_8068F6A;
    case 0x8068F6Cu: goto L_8068F6C;
    case 0x8068F6Eu: goto L_8068F6E;
    case 0x8068F70u: goto L_8068F70;
    case 0x8068F72u: goto L_8068F72;
    case 0x8068F74u: goto L_8068F74;
    case 0x8068F76u: goto L_8068F76;
    case 0x8068F78u: goto L_8068F78;
    case 0x8068F7Au: goto L_8068F7A;
    case 0x8068F7Cu: goto L_8068F7C;
    case 0x8068F7Eu: goto L_8068F7E;
    case 0x8068F80u: goto L_8068F80;
    default: goto bad;
    }
L_8068F5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8068F5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068F60: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8068F62: cyc -= 2; w8(r4 + 20, r0);
L_8068F64: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8068F66: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_8068F68: cyc -= 2; r14 = 0x801DF6Cu;
L_8068F6A: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8068F6Du; pc = t & ~1u; goto out; }
L_8068F6C: cyc -= 2; CMP(r0, 0x0u);
L_8068F6E: cyc -= 2; if (!fz) goto L_8068F72;
L_8068F70: cyc -= 2; r5 = 0x8u; NZ(r5);
L_8068F72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068F74: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8068F76: cyc -= 2; r14 = 0x8003F7Au;
L_8068F78: cyc -= 2; { u32 t = r14 + 970; r14 = 0x8068F7Bu; pc = t & ~1u; goto out; }
L_8068F7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068F7C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8068F7E: cyc -= 2; w16(r0 + 0, r5);
L_8068F80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5252(void)
{
    REGS();
    switch (pc) {
    case 0x8068F84u: goto L_8068F84;
    case 0x8068F86u: goto L_8068F86;
    case 0x8068F88u: goto L_8068F88;
    case 0x8068F8Au: goto L_8068F8A;
    case 0x8068F8Cu: goto L_8068F8C;
    case 0x8068F8Eu: goto L_8068F8E;
    case 0x8068F90u: goto L_8068F90;
    case 0x8068F92u: goto L_8068F92;
    case 0x8068F94u: goto L_8068F94;
    case 0x8068F96u: goto L_8068F96;
    case 0x8068F98u: goto L_8068F98;
    case 0x8068F9Au: goto L_8068F9A;
    case 0x8068F9Cu: goto L_8068F9C;
    case 0x8068F9Eu: goto L_8068F9E;
    case 0x8068FA0u: goto L_8068FA0;
    case 0x8068FA2u: goto L_8068FA2;
    case 0x8068FA4u: goto L_8068FA4;
    case 0x8068FA6u: goto L_8068FA6;
    case 0x8068FA8u: goto L_8068FA8;
    case 0x8068FAAu: goto L_8068FAA;
    case 0x8068FACu: goto L_8068FAC;
    case 0x8068FAEu: goto L_8068FAE;
    case 0x8068FB0u: goto L_8068FB0;
    default: goto bad;
    }
L_8068F84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068F86: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068F88: cyc -= 2; r0 = rd8(r2 + 12);
L_8068F8A: cyc -= 2; CMP(r0, 0x0u);
L_8068F8C: cyc -= 2; if (!fz) goto L_8068FAA;
L_8068F8E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8068F90: cyc -= 2; w8(r2 + 12, r0);
L_8068F92: cyc -= 2; r1 = rd8(r2 + 24);
L_8068F94: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8068F96: cyc -= 2; SUBS(r0, 0u, r0);
L_8068F98: cyc -= 2; r0 &= r1; NZ(r0);
L_8068F9A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068F9C: cyc -= 2; r0 |= r1; NZ(r0);
L_8068F9E: cyc -= 2; w8(r2 + 24, r0);
L_8068FA0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068FA2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8068FA4: cyc -= 2; r14 = 0x8003FA8u;
L_8068FA6: cyc -= 2; { u32 t = r14 + 924; r14 = 0x8068FA9u; pc = t & ~1u; goto out; }
L_8068FA8: cyc -= 2; goto L_8068FB0;
L_8068FAA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068FAC: cyc -= 2; r14 = 0x8003FB0u;
L_8068FAE: cyc -= 2; { u32 t = r14 + 928; r14 = 0x8068FB1u; pc = t & ~1u; goto out; }
L_8068FB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5253(void)
{
    REGS();
    switch (pc) {
    case 0x8068FB4u: goto L_8068FB4;
    case 0x8068FB6u: goto L_8068FB6;
    case 0x8068FB8u: goto L_8068FB8;
    case 0x8068FBAu: goto L_8068FBA;
    case 0x8068FBCu: goto L_8068FBC;
    case 0x8068FBEu: goto L_8068FBE;
    case 0x8068FC0u: goto L_8068FC0;
    case 0x8068FC2u: goto L_8068FC2;
    case 0x8068FC4u: goto L_8068FC4;
    case 0x8068FC6u: goto L_8068FC6;
    case 0x8068FC8u: goto L_8068FC8;
    case 0x8068FCAu: goto L_8068FCA;
    case 0x8068FCCu: goto L_8068FCC;
    case 0x8068FCEu: goto L_8068FCE;
    case 0x8068FD0u: goto L_8068FD0;
    case 0x8068FD2u: goto L_8068FD2;
    default: goto bad;
    }
L_8068FB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068FB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068FB8: cyc -= 2; r1 = rd8(r4 + 16);
L_8068FBA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8068FBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8068FBE: cyc -= 2; CMP(r0, 0x0u);
L_8068FC0: cyc -= 2; if (fz) { pc = 0x8068FD8u; goto out; }
L_8068FC2: cyc -= 2; r0 = 0x81112E8u;
L_8068FC4: cyc -= 2; r1 = rd8(r4 + 12);
L_8068FC6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068FC8: cyc -= 2; ADDS(r1, r1, r0);
L_8068FCA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8068FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068FCE: cyc -= 2; r14 = 0x7FFFFD2u;
L_8068FD0: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8068FD3u; pc = t & ~1u; goto out; }
L_8068FD2: cyc -= 2; { pc = 0x8068FEEu; goto out; }
    pc = 0x8068FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5254(void)
{
    REGS();
    switch (pc) {
    case 0x8068FD8u: goto L_8068FD8;
    case 0x8068FDAu: goto L_8068FDA;
    case 0x8068FDCu: goto L_8068FDC;
    case 0x8068FDEu: goto L_8068FDE;
    case 0x8068FE0u: goto L_8068FE0;
    case 0x8068FE2u: goto L_8068FE2;
    case 0x8068FE4u: goto L_8068FE4;
    case 0x8068FE6u: goto L_8068FE6;
    case 0x8068FE8u: goto L_8068FE8;
    case 0x8068FEAu: goto L_8068FEA;
    case 0x8068FECu: goto L_8068FEC;
    case 0x8068FEEu: goto L_8068FEE;
    default: goto bad;
    }
L_8068FD8: cyc -= 2; r0 = 0x81112D8u;
L_8068FDA: cyc -= 2; r1 = rd8(r4 + 12);
L_8068FDC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068FDE: cyc -= 2; ADDS(r1, r1, r0);
L_8068FE0: cyc -= 2; r1 = ldr32(r1 + 0);
L_8068FE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068FE4: cyc -= 2; r14 = 0x7FFFFE8u;
L_8068FE6: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8068FE9u; pc = t & ~1u; goto out; }
L_8068FE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068FEA: cyc -= 2; r14 = 0x806DFEEu;
L_8068FEC: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8068FEFu; pc = t & ~1u; goto out; }
L_8068FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5255(void)
{
    REGS();
    switch (pc) {
    case 0x8068FF4u: goto L_8068FF4;
    case 0x8068FF6u: goto L_8068FF6;
    case 0x8068FF8u: goto L_8068FF8;
    case 0x8068FFAu: goto L_8068FFA;
    case 0x8068FFCu: goto L_8068FFC;
    case 0x8068FFEu: goto L_8068FFE;
    case 0x8069000u: goto L_8069000;
    case 0x8069002u: goto L_8069002;
    case 0x8069004u: goto L_8069004;
    default: goto bad;
    }
L_8068FF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068FF6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8068FF8: cyc -= 2; r0 = 0x30010A0u;
L_8068FFA: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8068FFC: cyc -= 2; r0 = rd8(r0 + 0);
L_8068FFE: cyc -= 2; CMP(r0, 0x0u);
L_8069000: cyc -= 2; if (fz) { pc = 0x806900Cu; goto out; }
L_8069002: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8069004: cyc -= 2; { pc = 0x806900Eu; goto out; }
    pc = 0x8069006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5256(void)
{
    REGS();
    switch (pc) {
    case 0x806900Cu: goto L_806900C;
    case 0x806900Eu: goto L_806900E;
    case 0x8069010u: goto L_8069010;
    case 0x8069012u: goto L_8069012;
    case 0x8069014u: goto L_8069014;
    case 0x8069016u: goto L_8069016;
    case 0x8069018u: goto L_8069018;
    default: goto bad;
    }
L_806900C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806900E: cyc -= 2; w8(r1 + 12, r0);
L_8069010: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8069012: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069014: cyc -= 2; r14 = 0x8004018u;
L_8069016: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8069019u; pc = t & ~1u; goto out; }
L_8069018: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806901Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5257(void)
{
    REGS();
    switch (pc) {
    case 0x806901Cu: goto L_806901C;
    case 0x806901Eu: goto L_806901E;
    case 0x8069020u: goto L_8069020;
    case 0x8069022u: goto L_8069022;
    case 0x8069024u: goto L_8069024;
    case 0x8069026u: goto L_8069026;
    case 0x8069028u: goto L_8069028;
    case 0x806902Au: goto L_806902A;
    case 0x806902Cu: goto L_806902C;
    case 0x806902Eu: goto L_806902E;
    case 0x8069030u: goto L_8069030;
    case 0x8069032u: goto L_8069032;
    case 0x8069034u: goto L_8069034;
    case 0x8069036u: goto L_8069036;
    case 0x8069038u: goto L_8069038;
    case 0x806903Au: goto L_806903A;
    case 0x806903Cu: goto L_806903C;
    case 0x806903Eu: goto L_806903E;
    case 0x8069040u: goto L_8069040;
    case 0x8069042u: goto L_8069042;
    case 0x8069044u: goto L_8069044;
    case 0x8069046u: goto L_8069046;
    case 0x8069048u: goto L_8069048;
    case 0x806904Au: goto L_806904A;
    case 0x806904Cu: goto L_806904C;
    case 0x806904Eu: goto L_806904E;
    case 0x8069050u: goto L_8069050;
    case 0x8069052u: goto L_8069052;
    case 0x8069054u: goto L_8069054;
    case 0x8069056u: goto L_8069056;
    default: goto bad;
    }
L_806901C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806901E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069020: cyc -= 2; r0 = rd8(r4 + 15);
L_8069022: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8069024: cyc -= 2; w8(r4 + 15, r0);
L_8069026: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8069028: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806902A: cyc -= 2; CMP(r0, 0x10u);
L_806902C: cyc -= 2; if (!fc || fz) goto L_8069042;
L_806902E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069030: cyc -= 2; w8(r4 + 15, r0);
L_8069032: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069034: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8069036: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8069038: cyc -= 2; r14 = 0x806E03Cu;
L_806903A: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x806903Du; pc = t & ~1u; goto out; }
L_806903C: cyc -= 2; CMP(r0, 0x0u);
L_806903E: cyc -= 2; if (fn != fv) goto L_8069042;
L_8069040: cyc -= 2; w8(r4 + 20, r0);
L_8069042: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069044: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8069046: cyc -= 2; r0 = rd8(r0 + 0);
L_8069048: cyc -= 2; r1 = rd8(r4 + 20);
L_806904A: cyc -= 2; CMP(r0, r1);
L_806904C: cyc -= 2; if (fz) goto L_8069056;
L_806904E: cyc -= 2; r1 = rd8(r4 + 20);
L_8069050: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069052: cyc -= 2; r14 = 0x8004056u;
L_8069054: cyc -= 2; { u32 t = r14 + 750; r14 = 0x8069057u; pc = t & ~1u; goto out; }
L_8069056: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5258(void)
{
    REGS();
    switch (pc) {
    case 0x8069058u: goto L_8069058;
    case 0x806905Au: goto L_806905A;
    case 0x806905Cu: goto L_806905C;
    case 0x806905Eu: goto L_806905E;
    case 0x8069060u: goto L_8069060;
    case 0x8069062u: goto L_8069062;
    case 0x8069064u: goto L_8069064;
    case 0x8069066u: goto L_8069066;
    case 0x8069068u: goto L_8069068;
    case 0x806906Au: goto L_806906A;
    case 0x806906Cu: goto L_806906C;
    case 0x806906Eu: goto L_806906E;
    case 0x8069070u: goto L_8069070;
    case 0x8069072u: goto L_8069072;
    case 0x8069074u: goto L_8069074;
    case 0x8069076u: goto L_8069076;
    case 0x8069078u: goto L_8069078;
    case 0x806907Au: goto L_806907A;
    case 0x806907Cu: goto L_806907C;
    case 0x806907Eu: goto L_806907E;
    case 0x8069080u: goto L_8069080;
    case 0x8069082u: goto L_8069082;
    case 0x8069084u: goto L_8069084;
    default: goto bad;
    }
L_8069058: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806905A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806905C: cyc -= 2; r14 = 0x8004060u;
L_806905E: cyc -= 2; { u32 t = r14 + 752; r14 = 0x8069061u; pc = t & ~1u; goto out; }
L_8069060: cyc -= 2; r0 = 0x2000050u;
L_8069062: cyc -= 2; r0 = rd8(r0 + 0);
L_8069064: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8069066: cyc -= 2; r1 &= r0; NZ(r1);
L_8069068: cyc -= 2; CMP(r1, 0x0u);
L_806906A: cyc -= 2; if (!fz) goto L_8069084;
L_806906C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806906E: cyc -= 2; w8(r4 + 12, r0);
L_8069070: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069072: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8069074: cyc -= 2; w8(r0 + 0, r1);
L_8069076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069078: cyc -= 2; r14 = 0x805D07Cu;
L_806907A: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x806907Du; pc = t & ~1u; goto out; }
L_806907C: cyc -= 2; r1 = rd8(r4 + 20);
L_806907E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069080: cyc -= 2; r14 = 0x8004084u;
L_8069082: cyc -= 2; { u32 t = r14 + 704; r14 = 0x8069085u; pc = t & ~1u; goto out; }
L_8069084: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5259(void)
{
    REGS();
    switch (pc) {
    case 0x806908Cu: goto L_806908C;
    case 0x806908Eu: goto L_806908E;
    case 0x8069090u: goto L_8069090;
    case 0x8069092u: goto L_8069092;
    case 0x8069094u: goto L_8069094;
    case 0x8069096u: goto L_8069096;
    case 0x8069098u: goto L_8069098;
    case 0x806909Au: goto L_806909A;
    case 0x806909Cu: goto L_806909C;
    case 0x806909Eu: goto L_806909E;
    case 0x80690A0u: goto L_80690A0;
    case 0x80690A2u: goto L_80690A2;
    case 0x80690A4u: goto L_80690A4;
    case 0x80690A6u: goto L_80690A6;
    default: goto bad;
    }
L_806908C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806908E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069090: cyc -= 2; r0 = 0x30010A0u;
L_8069092: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8069094: cyc -= 2; r0 = rd8(r0 + 0);
L_8069096: cyc -= 2; CMP(r0, 0x2u);
L_8069098: cyc -= 2; if (!fz) goto L_80690A0;
L_806909A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806909C: cyc -= 2; r14 = 0x80040A0u;
L_806909E: cyc -= 2; { u32 t = r14 + 688; r14 = 0x80690A1u; pc = t & ~1u; goto out; }
L_80690A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80690A2: cyc -= 2; r14 = 0x806F0A6u;
L_80690A4: cyc -= 2; { u32 t = r14 + 1750; r14 = 0x80690A7u; pc = t & ~1u; goto out; }
L_80690A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80690A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5260(void)
{
    REGS();
    switch (pc) {
    case 0x80690ACu: goto L_80690AC;
    case 0x80690AEu: goto L_80690AE;
    case 0x80690B0u: goto L_80690B0;
    case 0x80690B2u: goto L_80690B2;
    case 0x80690B4u: goto L_80690B4;
    case 0x80690B6u: goto L_80690B6;
    case 0x80690B8u: goto L_80690B8;
    case 0x80690BAu: goto L_80690BA;
    case 0x80690BCu: goto L_80690BC;
    case 0x80690BEu: goto L_80690BE;
    case 0x80690C0u: goto L_80690C0;
    case 0x80690C2u: goto L_80690C2;
    case 0x80690C4u: goto L_80690C4;
    case 0x80690C6u: goto L_80690C6;
    case 0x80690C8u: goto L_80690C8;
    case 0x80690CAu: goto L_80690CA;
    case 0x80690CCu: goto L_80690CC;
    default: goto bad;
    }
L_80690AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80690AE: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80690B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80690B2: cyc -= 2; w8(r0 + 12, r1);
L_80690B4: cyc -= 2; r2 = rd8(r0 + 24);
L_80690B6: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80690B8: cyc -= 2; r1 &= r2; NZ(r1);
L_80690BA: cyc -= 2; r1 |= r3; NZ(r1);
L_80690BC: cyc -= 2; w8(r0 + 24, r1);
L_80690BE: cyc -= 2; r14 = 0x807D0C2u;
L_80690C0: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x80690C3u; pc = t & ~1u; goto out; }
L_80690C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80690C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80690C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80690C8: cyc -= 2; r14 = 0x807D0CCu;
L_80690CA: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x80690CDu; pc = t & ~1u; goto out; }
L_80690CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80690CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5261(void)
{
    REGS();
    switch (pc) {
    case 0x80690D0u: goto L_80690D0;
    case 0x80690D2u: goto L_80690D2;
    case 0x80690D4u: goto L_80690D4;
    case 0x80690D6u: goto L_80690D6;
    case 0x80690D8u: goto L_80690D8;
    case 0x80690DAu: goto L_80690DA;
    case 0x80690DCu: goto L_80690DC;
    case 0x80690DEu: goto L_80690DE;
    case 0x80690E0u: goto L_80690E0;
    case 0x80690E2u: goto L_80690E2;
    case 0x80690E4u: goto L_80690E4;
    case 0x80690E6u: goto L_80690E6;
    case 0x80690E8u: goto L_80690E8;
    case 0x80690EAu: goto L_80690EA;
    default: goto bad;
    }
L_80690D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80690D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80690D4: cyc -= 2; r0 = 0x2C1Cu;
L_80690D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80690D8: cyc -= 2; r14 = 0x80550DCu;
L_80690DA: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80690DDu; pc = t & ~1u; goto out; }
L_80690DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80690DE: cyc -= 2; r14 = 0x80690E2u;
L_80690E0: cyc -= 2; { u32 t = r14 + 74; r14 = 0x80690E3u; pc = t & ~1u; goto out; }
L_80690E2: cyc -= 2; r1 = 0x2000050u;
L_80690E4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80690E6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80690E8: cyc -= 2; w32(r1 + 16, r0);
L_80690EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80690ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5262(void)
{
    REGS();
    switch (pc) {
    case 0x80690F4u: goto L_80690F4;
    case 0x80690F6u: goto L_80690F6;
    case 0x80690F8u: goto L_80690F8;
    case 0x80690FAu: goto L_80690FA;
    case 0x80690FCu: goto L_80690FC;
    case 0x80690FEu: goto L_80690FE;
    case 0x8069100u: goto L_8069100;
    case 0x8069102u: goto L_8069102;
    case 0x8069104u: goto L_8069104;
    case 0x8069106u: goto L_8069106;
    case 0x8069108u: goto L_8069108;
    case 0x806910Au: goto L_806910A;
    case 0x806910Cu: goto L_806910C;
    case 0x806910Eu: goto L_806910E;
    case 0x8069110u: goto L_8069110;
    case 0x8069112u: goto L_8069112;
    case 0x8069114u: goto L_8069114;
    case 0x8069116u: goto L_8069116;
    case 0x8069118u: goto L_8069118;
    case 0x806911Au: goto L_806911A;
    case 0x806911Cu: goto L_806911C;
    case 0x806911Eu: goto L_806911E;
    case 0x8069120u: goto L_8069120;
    case 0x8069122u: goto L_8069122;
    case 0x8069124u: goto L_8069124;
    case 0x8069126u: goto L_8069126;
    default: goto bad;
    }
L_80690F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80690F6: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80690F8: cyc -= 2; r1 = 0x31u; NZ(r1);
L_80690FA: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80690FC: cyc -= 2; r14 = 0x805E100u;
L_80690FE: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8069101u; pc = t & ~1u; goto out; }
L_8069100: cyc -= 2; CMP(r0, 0x0u);
L_8069102: cyc -= 2; if (!fz) goto L_806911E;
L_8069104: cyc -= 2; r14 = 0x805E108u;
L_8069106: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8069109u; pc = t & ~1u; goto out; }
L_8069108: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806910A: cyc -= 2; CMP(r1, 0x0u);
L_806910C: cyc -= 2; if (fz) goto L_806911E;
L_806910E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8069110: cyc -= 2; w8(r1 + 8, r0);
L_8069112: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8069114: cyc -= 2; w8(r1 + 9, r0);
L_8069116: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8069118: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806911A: cyc -= 2; r14 = 0x805E11Eu;
L_806911C: cyc -= 2; { u32 t = r14 + 918; r14 = 0x806911Fu; pc = t & ~1u; goto out; }
L_806911E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069120: cyc -= 2; r1 = 0x2034350u;
L_8069122: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069124: cyc -= 2; w8(r1 + 6, r0);
L_8069126: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8069128u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5263(void)
{
    REGS();
    switch (pc) {
    case 0x806912Cu: goto L_806912C;
    case 0x806912Eu: goto L_806912E;
    case 0x8069130u: goto L_8069130;
    case 0x8069132u: goto L_8069132;
    case 0x8069134u: goto L_8069134;
    case 0x8069136u: goto L_8069136;
    case 0x8069138u: goto L_8069138;
    case 0x806913Au: goto L_806913A;
    case 0x806913Cu: goto L_806913C;
    case 0x806913Eu: goto L_806913E;
    case 0x8069140u: goto L_8069140;
    case 0x8069142u: goto L_8069142;
    case 0x8069144u: goto L_8069144;
    case 0x8069146u: goto L_8069146;
    case 0x8069148u: goto L_8069148;
    case 0x806914Au: goto L_806914A;
    case 0x806914Cu: goto L_806914C;
    case 0x806914Eu: goto L_806914E;
    case 0x8069150u: goto L_8069150;
    case 0x8069152u: goto L_8069152;
    case 0x8069154u: goto L_8069154;
    case 0x8069156u: goto L_8069156;
    case 0x8069158u: goto L_8069158;
    case 0x806915Au: goto L_806915A;
    case 0x806915Cu: goto L_806915C;
    case 0x806915Eu: goto L_806915E;
    case 0x8069160u: goto L_8069160;
    case 0x8069162u: goto L_8069162;
    case 0x8069164u: goto L_8069164;
    case 0x8069166u: goto L_8069166;
    case 0x8069168u: goto L_8069168;
    case 0x806916Au: goto L_806916A;
    case 0x806916Cu: goto L_806916C;
    case 0x806916Eu: goto L_806916E;
    case 0x8069170u: goto L_8069170;
    case 0x8069172u: goto L_8069172;
    case 0x8069174u: goto L_8069174;
    case 0x8069176u: goto L_8069176;
    case 0x8069178u: goto L_8069178;
    case 0x806917Au: goto L_806917A;
    case 0x806917Cu: goto L_806917C;
    case 0x806917Eu: goto L_806917E;
    default: goto bad;
    }
L_806912C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806912E: cyc -= 2; r0 = 0x2034350u;
L_8069130: cyc -= 2; r0 = rd8(r0 + 7);
L_8069132: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8069134: cyc -= 2; CMP(r0, 0x70u);
L_8069136: cyc -= 2; if (fz || fn != fv) goto L_806913A;
L_8069138: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806913A: cyc -= 2; CMP(r0, 0x72u);
L_806913C: cyc -= 2; if (fz || fn != fv) goto L_8069140;
L_806913E: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8069140: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_8069142: cyc -= 2; r14 = 0x807C146u;
L_8069144: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8069147u; pc = t & ~1u; goto out; }
L_8069146: cyc -= 2; SUBS(r1, 0u, r0);
L_8069148: cyc -= 2; r1 |= r0; NZ(r1);
L_806914A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_806914C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806914E: cyc -= 2; r14 = 0x807C152u;
L_8069150: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8069153u; pc = t & ~1u; goto out; }
L_8069152: cyc -= 2; CMP(r0, 0x0u);
L_8069154: cyc -= 2; if (fz) goto L_8069158;
L_8069156: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8069158: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806915A: cyc -= 2; r14 = 0x807C15Eu;
L_806915C: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x806915Fu; pc = t & ~1u; goto out; }
L_806915E: cyc -= 2; CMP(r0, 0x0u);
L_8069160: cyc -= 2; if (fz) goto L_8069164;
L_8069162: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8069164: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8069166: cyc -= 2; r14 = 0x807C16Au;
L_8069168: cyc -= 2; { u32 t = r14 + 1258; r14 = 0x806916Bu; pc = t & ~1u; goto out; }
L_806916A: cyc -= 2; CMP(r0, 0x0u);
L_806916C: cyc -= 2; if (fz) goto L_8069170;
L_806916E: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8069170: cyc -= 2; r0 = 0x81112F0u;
L_8069172: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8069174: cyc -= 2; ADDS(r1, r1, r4);
L_8069176: cyc -= 2; ADDS(r1, r1, r5);
L_8069178: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806917A: cyc -= 2; ADDS(r1, r1, r0);
L_806917C: cyc -= 2; r0 = ldr16(r1 + 0);
L_806917E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5264(void)
{
    REGS();
    switch (pc) {
    case 0x8069188u: goto L_8069188;
    case 0x806918Au: goto L_806918A;
    case 0x806918Cu: goto L_806918C;
    case 0x806918Eu: goto L_806918E;
    case 0x8069190u: goto L_8069190;
    case 0x8069192u: goto L_8069192;
    case 0x8069194u: goto L_8069194;
    case 0x8069196u: goto L_8069196;
    case 0x8069198u: goto L_8069198;
    case 0x806919Au: goto L_806919A;
    case 0x806919Cu: goto L_806919C;
    case 0x806919Eu: goto L_806919E;
    case 0x80691A0u: goto L_80691A0;
    case 0x80691A2u: goto L_80691A2;
    case 0x80691A4u: goto L_80691A4;
    case 0x80691A6u: goto L_80691A6;
    case 0x80691A8u: goto L_80691A8;
    case 0x80691AAu: goto L_80691AA;
    case 0x80691ACu: goto L_80691AC;
    case 0x80691AEu: goto L_80691AE;
    case 0x80691B0u: goto L_80691B0;
    case 0x80691B2u: goto L_80691B2;
    case 0x80691B4u: goto L_80691B4;
    case 0x80691B6u: goto L_80691B6;
    case 0x80691B8u: goto L_80691B8;
    case 0x80691BAu: goto L_80691BA;
    case 0x80691BCu: goto L_80691BC;
    case 0x80691BEu: goto L_80691BE;
    case 0x80691C0u: goto L_80691C0;
    case 0x80691C2u: goto L_80691C2;
    default: goto bad;
    }
L_8069188: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806918A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806918C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_806918E: cyc -= 2; r14 = 0x8068192u;
L_8069190: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8069193u; pc = t & ~1u; goto out; }
L_8069192: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8069194: cyc -= 2; r0 = 0x2002A40u;
L_8069196: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_8069198: cyc -= 2; r0 = ldr16(r0 + 0);
L_806919A: cyc -= 2; CMP(r6, r0);
L_806919C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80691D4u; goto out; }
L_806919E: cyc -= 2; r5 = 0x2034350u;
L_80691A0: cyc -= 2; r0 = rd8(r5 + 7);
L_80691A2: cyc -= 2; r14 = 0x801E1A6u;
L_80691A4: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80691A7u; pc = t & ~1u; goto out; }
L_80691A6: cyc -= 2; CMP(r0, 0x62u);
L_80691A8: cyc -= 2; if (fc && !fz) { pc = 0x80691CCu; goto out; }
L_80691AA: cyc -= 2; SUBS(r0, 0u, r6);
L_80691AC: cyc -= 2; r14 = 0x80521B0u;
L_80691AE: cyc -= 2; { u32 t = r14 + 312; r14 = 0x80691B1u; pc = t & ~1u; goto out; }
L_80691B0: cyc -= 2; r1 = rd8(r5 + 7);
L_80691B2: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_80691B4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80691B6: cyc -= 2; r14 = 0x80A71BAu;
L_80691B8: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80691BBu; pc = t & ~1u; goto out; }
L_80691BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80691BC: cyc -= 2; w8(r5 + 6, r0);
L_80691BE: cyc -= 2; w8(r5 + 7, r0);
L_80691C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80691C2: cyc -= 2; { pc = 0x80691DEu; goto out; }
    pc = 0x80691C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5265(void)
{
    REGS();
    switch (pc) {
    case 0x80691CCu: goto L_80691CC;
    case 0x80691CEu: goto L_80691CE;
    default: goto bad;
    }
L_80691CC: cyc -= 2; r0 = 0x2C1Fu;
L_80691CE: cyc -= 2; { pc = 0x80691D6u; goto out; }
    pc = 0x80691D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5266(void)
{
    REGS();
    switch (pc) {
    case 0x80691D4u: goto L_80691D4;
    case 0x80691D6u: goto L_80691D6;
    case 0x80691D8u: goto L_80691D8;
    case 0x80691DAu: goto L_80691DA;
    case 0x80691DCu: goto L_80691DC;
    case 0x80691DEu: goto L_80691DE;
    case 0x80691E0u: goto L_80691E0;
    case 0x80691E2u: goto L_80691E2;
    case 0x80691E4u: goto L_80691E4;
    case 0x80691E6u: goto L_80691E6;
    case 0x80691E8u: goto L_80691E8;
    case 0x80691EAu: goto L_80691EA;
    default: goto bad;
    }
L_80691D4: cyc -= 2; r0 = 0x2C1Eu;
L_80691D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80691D8: cyc -= 2; r14 = 0x80551DCu;
L_80691DA: cyc -= 2; { u32 t = r14 + 3388; r14 = 0x80691DDu; pc = t & ~1u; goto out; }
L_80691DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80691DE: cyc -= 2; w32(r7 + 20, r0);
L_80691E0: cyc -= 2; r2 = 0x2033280u;
L_80691E2: cyc -= 2; r1 = rd8(r2 + 7);
L_80691E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80691E6: cyc -= 2; r0 |= r1; NZ(r0);
L_80691E8: cyc -= 2; w8(r2 + 7, r0);
L_80691EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80691ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5267(void)
{
    REGS();
    switch (pc) {
    case 0x80691F4u: goto L_80691F4;
    case 0x80691F6u: goto L_80691F6;
    case 0x80691F8u: goto L_80691F8;
    case 0x80691FAu: goto L_80691FA;
    case 0x80691FCu: goto L_80691FC;
    case 0x80691FEu: goto L_80691FE;
    case 0x8069200u: goto L_8069200;
    case 0x8069202u: goto L_8069202;
    case 0x8069204u: goto L_8069204;
    case 0x8069206u: goto L_8069206;
    case 0x8069208u: goto L_8069208;
    case 0x806920Au: goto L_806920A;
    case 0x806920Cu: goto L_806920C;
    case 0x806920Eu: goto L_806920E;
    case 0x8069210u: goto L_8069210;
    default: goto bad;
    }
L_80691F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80691F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80691F8: cyc -= 2; r1 = rd8(r2 + 16);
L_80691FA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80691FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80691FE: cyc -= 2; CMP(r0, 0x0u);
L_8069200: cyc -= 2; if (fz) goto L_806920A;
L_8069202: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069204: cyc -= 2; r14 = 0x8069208u;
L_8069206: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8069209u; pc = t & ~1u; goto out; }
L_8069208: cyc -= 2; goto L_8069210;
L_806920A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806920C: cyc -= 2; r14 = 0x8069210u;
L_806920E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8069211u; pc = t & ~1u; goto out; }
L_8069210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5268(void)
{
    REGS();
    switch (pc) {
    case 0x8069214u: goto L_8069214;
    case 0x8069216u: goto L_8069216;
    case 0x8069218u: goto L_8069218;
    case 0x806921Au: goto L_806921A;
    case 0x806921Cu: goto L_806921C;
    case 0x806921Eu: goto L_806921E;
    case 0x8069220u: goto L_8069220;
    case 0x8069222u: goto L_8069222;
    case 0x8069224u: goto L_8069224;
    case 0x8069226u: goto L_8069226;
    case 0x8069228u: goto L_8069228;
    case 0x806922Au: goto L_806922A;
    case 0x806922Cu: goto L_806922C;
    case 0x806922Eu: goto L_806922E;
    default: goto bad;
    }
L_8069214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069216: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069218: cyc -= 2; r1 = 0x8111398u;
L_806921A: cyc -= 2; r0 = rd8(r4 + 12);
L_806921C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806921E: cyc -= 2; ADDS(r0, r0, r1);
L_8069220: cyc -= 2; r1 = ldr32(r0 + 0);
L_8069222: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069224: cyc -= 2; r14 = 0x8000228u;
L_8069226: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x8069229u; pc = t & ~1u; goto out; }
L_8069228: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806922A: cyc -= 2; r14 = 0x806E22Eu;
L_806922C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x806922Fu; pc = t & ~1u; goto out; }
L_806922E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5269(void)
{
    REGS();
    switch (pc) {
    case 0x8069234u: goto L_8069234;
    case 0x8069236u: goto L_8069236;
    case 0x8069238u: goto L_8069238;
    case 0x806923Au: goto L_806923A;
    case 0x806923Cu: goto L_806923C;
    case 0x806923Eu: goto L_806923E;
    case 0x8069240u: goto L_8069240;
    case 0x8069242u: goto L_8069242;
    case 0x8069244u: goto L_8069244;
    case 0x8069246u: goto L_8069246;
    case 0x8069248u: goto L_8069248;
    case 0x806924Au: goto L_806924A;
    case 0x806924Cu: goto L_806924C;
    case 0x806924Eu: goto L_806924E;
    case 0x8069250u: goto L_8069250;
    case 0x8069252u: goto L_8069252;
    case 0x8069254u: goto L_8069254;
    default: goto bad;
    }
L_8069234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069236: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069238: cyc -= 2; r1 = 0x811138Cu;
L_806923A: cyc -= 2; r14 = 0x806F23Eu;
L_806923C: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x806923Fu; pc = t & ~1u; goto out; }
L_806923E: cyc -= 2; CMP(r0, 0x0u);
L_8069240: cyc -= 2; if (fz) goto L_8069254;
L_8069242: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069244: cyc -= 2; w8(r4 + 12, r0);
L_8069246: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069248: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806924A: cyc -= 2; r14 = 0x800424Eu;
L_806924C: cyc -= 2; { u32 t = r14 + 170; r14 = 0x806924Fu; pc = t & ~1u; goto out; }
L_806924E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069250: cyc -= 2; r14 = 0x8077254u;
L_8069252: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x8069255u; pc = t & ~1u; goto out; }
L_8069254: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5270(void)
{
    REGS();
    switch (pc) {
    case 0x806925Cu: goto L_806925C;
    case 0x806925Eu: goto L_806925E;
    case 0x8069260u: goto L_8069260;
    case 0x8069262u: goto L_8069262;
    case 0x8069264u: goto L_8069264;
    case 0x8069266u: goto L_8069266;
    case 0x8069268u: goto L_8069268;
    case 0x806926Au: goto L_806926A;
    case 0x806926Cu: goto L_806926C;
    case 0x806926Eu: goto L_806926E;
    case 0x8069270u: goto L_8069270;
    case 0x8069272u: goto L_8069272;
    case 0x8069274u: goto L_8069274;
    case 0x8069276u: goto L_8069276;
    case 0x8069278u: goto L_8069278;
    case 0x806927Au: goto L_806927A;
    case 0x806927Cu: goto L_806927C;
    case 0x806927Eu: goto L_806927E;
    case 0x8069280u: goto L_8069280;
    case 0x8069282u: goto L_8069282;
    case 0x8069284u: goto L_8069284;
    case 0x8069286u: goto L_8069286;
    case 0x8069288u: goto L_8069288;
    case 0x806928Au: goto L_806928A;
    case 0x806928Cu: goto L_806928C;
    case 0x806928Eu: goto L_806928E;
    case 0x8069290u: goto L_8069290;
    case 0x8069292u: goto L_8069292;
    case 0x8069294u: goto L_8069294;
    case 0x8069296u: goto L_8069296;
    case 0x8069298u: goto L_8069298;
    case 0x806929Au: goto L_806929A;
    case 0x806929Cu: goto L_806929C;
    case 0x806929Eu: goto L_806929E;
    case 0x80692A0u: goto L_80692A0;
    case 0x80692A2u: goto L_80692A2;
    case 0x80692A4u: goto L_80692A4;
    default: goto bad;
    }
L_806925C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806925E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069260: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8069262: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8069264: cyc -= 2; r14 = 0x806E268u;
L_8069266: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8069269u; pc = t & ~1u; goto out; }
L_8069268: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806926A: cyc -= 2; CMP(r1, 0x0u);
L_806926C: cyc -= 2; if (fn != fv) goto L_806928E;
L_806926E: cyc -= 2; r0 = rd8(r4 + 15);
L_8069270: cyc -= 2; CMP(r0, 0x0u);
L_8069272: cyc -= 2; if (!fz) goto L_806928A;
L_8069274: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8069276: cyc -= 2; w8(r4 + 15, r0);
L_8069278: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806927A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806927C: cyc -= 2; r0 = rd8(r0 + 0);
L_806927E: cyc -= 2; CMP(r0, r1);
L_8069280: cyc -= 2; if (fz) goto L_806928E;
L_8069282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069284: cyc -= 2; r14 = 0x8004288u;
L_8069286: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8069289u; pc = t & ~1u; goto out; }
L_8069288: cyc -= 2; goto L_806928E;
L_806928A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806928C: cyc -= 2; w8(r4 + 15, r0);
L_806928E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069290: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8069292: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069294: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8069296: cyc -= 2; CMP(r0, 0x0u);
L_8069298: cyc -= 2; if (fz) goto L_80692A4;
L_806929A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806929C: cyc -= 2; w8(r1 + 0, r0);
L_806929E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80692A0: cyc -= 2; r14 = 0x80692A4u;
L_80692A2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x80692A5u; pc = t & ~1u; goto out; }
L_80692A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80692A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5271(void)
{
    REGS();
    switch (pc) {
    case 0x80692A8u: goto L_80692A8;
    case 0x80692AAu: goto L_80692AA;
    case 0x80692ACu: goto L_80692AC;
    case 0x80692AEu: goto L_80692AE;
    case 0x80692B0u: goto L_80692B0;
    case 0x80692B2u: goto L_80692B2;
    case 0x80692B4u: goto L_80692B4;
    case 0x80692B6u: goto L_80692B6;
    case 0x80692B8u: goto L_80692B8;
    case 0x80692BAu: goto L_80692BA;
    case 0x80692BCu: goto L_80692BC;
    case 0x80692BEu: goto L_80692BE;
    case 0x80692C0u: goto L_80692C0;
    case 0x80692C2u: goto L_80692C2;
    case 0x80692C4u: goto L_80692C4;
    case 0x80692C6u: goto L_80692C6;
    case 0x80692C8u: goto L_80692C8;
    case 0x80692CAu: goto L_80692CA;
    case 0x80692CCu: goto L_80692CC;
    case 0x80692CEu: goto L_80692CE;
    case 0x80692D0u: goto L_80692D0;
    case 0x80692D2u: goto L_80692D2;
    case 0x80692D4u: goto L_80692D4;
    case 0x80692D6u: goto L_80692D6;
    case 0x80692D8u: goto L_80692D8;
    case 0x80692DAu: goto L_80692DA;
    case 0x80692DCu: goto L_80692DC;
    case 0x80692DEu: goto L_80692DE;
    case 0x80692E0u: goto L_80692E0;
    case 0x80692E2u: goto L_80692E2;
    case 0x80692E4u: goto L_80692E4;
    case 0x80692E6u: goto L_80692E6;
    case 0x80692E8u: goto L_80692E8;
    case 0x80692EAu: goto L_80692EA;
    case 0x80692ECu: goto L_80692EC;
    case 0x80692EEu: goto L_80692EE;
    case 0x80692F0u: goto L_80692F0;
    default: goto bad;
    }
L_80692A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80692AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80692AC: cyc -= 2; r5 = rd8(r4 + 12);
L_80692AE: cyc -= 2; CMP(r5, 0x0u);
L_80692B0: cyc -= 2; if (!fz) goto L_80692D2;
L_80692B2: cyc -= 2; r1 = 0x811138Cu;
L_80692B4: cyc -= 2; r14 = 0x806F2B8u;
L_80692B6: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80692B9u; pc = t & ~1u; goto out; }
L_80692B8: cyc -= 2; CMP(r0, 0x0u);
L_80692BA: cyc -= 2; if (fz) goto L_80692F0;
L_80692BC: cyc -= 2; r0 = rd8(r4 + 12);
L_80692BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80692C0: cyc -= 2; w8(r4 + 12, r0);
L_80692C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80692C4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80692C6: cyc -= 2; w8(r0 + 0, r5);
L_80692C8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80692CA: cyc -= 2; w8(r0 + 0, r5);
L_80692CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80692CE: cyc -= 2; r14 = 0x807D2D2u;
L_80692D0: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x80692D3u; pc = t & ~1u; goto out; }
L_80692D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80692D4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80692D6: cyc -= 2; r14 = 0x807D2DAu;
L_80692D8: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x80692DBu; pc = t & ~1u; goto out; }
L_80692DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80692DC: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80692DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80692E0: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80692E2: cyc -= 2; CMP(r0, 0x0u);
L_80692E4: cyc -= 2; if (fz) goto L_80692F0;
L_80692E6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80692E8: cyc -= 2; w8(r1 + 0, r0);
L_80692EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80692EC: cyc -= 2; r14 = 0x80692F0u;
L_80692EE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80692F1u; pc = t & ~1u; goto out; }
L_80692F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80692F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5272(void)
{
    REGS();
    switch (pc) {
    case 0x80692F8u: goto L_80692F8;
    case 0x80692FAu: goto L_80692FA;
    case 0x80692FCu: goto L_80692FC;
    case 0x80692FEu: goto L_80692FE;
    case 0x8069300u: goto L_8069300;
    case 0x8069302u: goto L_8069302;
    case 0x8069304u: goto L_8069304;
    case 0x8069306u: goto L_8069306;
    case 0x8069308u: goto L_8069308;
    case 0x806930Au: goto L_806930A;
    case 0x806930Cu: goto L_806930C;
    case 0x806930Eu: goto L_806930E;
    case 0x8069310u: goto L_8069310;
    case 0x8069312u: goto L_8069312;
    case 0x8069314u: goto L_8069314;
    case 0x8069316u: goto L_8069316;
    case 0x8069318u: goto L_8069318;
    case 0x806931Au: goto L_806931A;
    case 0x806931Cu: goto L_806931C;
    case 0x806931Eu: goto L_806931E;
    case 0x8069320u: goto L_8069320;
    case 0x8069322u: goto L_8069322;
    case 0x8069324u: goto L_8069324;
    case 0x8069326u: goto L_8069326;
    case 0x8069328u: goto L_8069328;
    case 0x806932Au: goto L_806932A;
    case 0x806932Cu: goto L_806932C;
    case 0x806932Eu: goto L_806932E;
    case 0x8069330u: goto L_8069330;
    case 0x8069332u: goto L_8069332;
    case 0x8069334u: goto L_8069334;
    case 0x8069336u: goto L_8069336;
    case 0x8069338u: goto L_8069338;
    case 0x806933Au: goto L_806933A;
    case 0x806933Cu: goto L_806933C;
    case 0x806933Eu: goto L_806933E;
    case 0x8069340u: goto L_8069340;
    case 0x8069342u: goto L_8069342;
    case 0x8069344u: goto L_8069344;
    case 0x8069346u: goto L_8069346;
    case 0x8069348u: goto L_8069348;
    case 0x806934Au: goto L_806934A;
    case 0x806934Cu: goto L_806934C;
    case 0x806934Eu: goto L_806934E;
    case 0x8069350u: goto L_8069350;
    case 0x8069352u: goto L_8069352;
    case 0x8069354u: goto L_8069354;
    case 0x8069356u: goto L_8069356;
    case 0x8069358u: goto L_8069358;
    case 0x806935Au: goto L_806935A;
    case 0x806935Cu: goto L_806935C;
    case 0x806935Eu: goto L_806935E;
    case 0x8069360u: goto L_8069360;
    case 0x8069362u: goto L_8069362;
    case 0x8069364u: goto L_8069364;
    case 0x8069366u: goto L_8069366;
    case 0x8069368u: goto L_8069368;
    case 0x806936Au: goto L_806936A;
    case 0x806936Cu: goto L_806936C;
    case 0x806936Eu: goto L_806936E;
    case 0x8069370u: goto L_8069370;
    case 0x8069372u: goto L_8069372;
    case 0x8069374u: goto L_8069374;
    case 0x8069376u: goto L_8069376;
    case 0x8069378u: goto L_8069378;
    case 0x806937Au: goto L_806937A;
    case 0x806937Cu: goto L_806937C;
    case 0x806937Eu: goto L_806937E;
    case 0x8069380u: goto L_8069380;
    case 0x8069382u: goto L_8069382;
    case 0x8069384u: goto L_8069384;
    default: goto bad;
    }
L_80692F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80692FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80692FC: cyc -= 2; r0 = 0x47u; NZ(r0);
L_80692FE: cyc -= 2; r14 = 0x807C302u;
L_8069300: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8069303u; pc = t & ~1u; goto out; }
L_8069302: cyc -= 2; CMP(r0, 0x0u);
L_8069304: cyc -= 2; if (!fz) goto L_8069310;
L_8069306: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8069308: cyc -= 2; r0 = 0x47u; NZ(r0);
L_806930A: cyc -= 2; r14 = 0x807C30Eu;
L_806930C: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x806930Fu; pc = t & ~1u; goto out; }
L_806930E: cyc -= 2; goto L_8069376;
L_8069310: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_8069312: cyc -= 2; r14 = 0x807C316u;
L_8069314: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8069317u; pc = t & ~1u; goto out; }
L_8069316: cyc -= 2; CMP(r0, 0x0u);
L_8069318: cyc -= 2; if (!fz) goto L_8069332;
L_806931A: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_806931C: cyc -= 2; r14 = 0x807C320u;
L_806931E: cyc -= 2; { u32 t = r14 + 820; r14 = 0x8069321u; pc = t & ~1u; goto out; }
L_8069320: cyc -= 2; CMP(r0, 0x0u);
L_8069322: cyc -= 2; if (!fz) goto L_8069332;
L_8069324: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8069326: cyc -= 2; r14 = 0x807C32Au;
L_8069328: cyc -= 2; { u32 t = r14 + 810; r14 = 0x806932Bu; pc = t & ~1u; goto out; }
L_806932A: cyc -= 2; CMP(r0, 0x0u);
L_806932C: cyc -= 2; if (!fz) goto L_8069332;
L_806932E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8069330: cyc -= 2; goto L_8069376;
L_8069332: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8069334: cyc -= 2; r14 = 0x807C338u;
L_8069336: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8069339u; pc = t & ~1u; goto out; }
L_8069338: cyc -= 2; CMP(r0, 0x0u);
L_806933A: cyc -= 2; if (!fz) goto L_8069340;
L_806933C: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806933E: cyc -= 2; goto L_8069376;
L_8069340: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8069342: cyc -= 2; r14 = 0x807C346u;
L_8069344: cyc -= 2; { u32 t = r14 + 782; r14 = 0x8069347u; pc = t & ~1u; goto out; }
L_8069346: cyc -= 2; CMP(r0, 0x0u);
L_8069348: cyc -= 2; if (!fz) goto L_8069354;
L_806934A: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806934C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_806934E: cyc -= 2; r14 = 0x807C352u;
L_8069350: cyc -= 2; { u32 t = r14 + 982; r14 = 0x8069353u; pc = t & ~1u; goto out; }
L_8069352: cyc -= 2; goto L_8069376;
L_8069354: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8069356: cyc -= 2; r14 = 0x807C35Au;
L_8069358: cyc -= 2; { u32 t = r14 + 762; r14 = 0x806935Bu; pc = t & ~1u; goto out; }
L_806935A: cyc -= 2; CMP(r0, 0x0u);
L_806935C: cyc -= 2; if (!fz) goto L_8069374;
L_806935E: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_8069360: cyc -= 2; r14 = 0x807C364u;
L_8069362: cyc -= 2; { u32 t = r14 + 752; r14 = 0x8069365u; pc = t & ~1u; goto out; }
L_8069364: cyc -= 2; CMP(r0, 0x0u);
L_8069366: cyc -= 2; if (!fz) goto L_8069374;
L_8069368: cyc -= 2; r0 = 0x30u; NZ(r0);
L_806936A: cyc -= 2; r14 = 0x807C36Eu;
L_806936C: cyc -= 2; { u32 t = r14 + 742; r14 = 0x806936Fu; pc = t & ~1u; goto out; }
L_806936E: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8069370: cyc -= 2; CMP(r0, 0x0u);
L_8069372: cyc -= 2; if (fz) goto L_8069376;
L_8069374: cyc -= 2; r4 = 0x5u; NZ(r4);
L_8069376: cyc -= 2; r0 = 0x81113A0u;
L_8069378: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806937A: cyc -= 2; ADDS(r1, r1, r0);
L_806937C: cyc -= 2; r0 = ldr16(r1 + 0);
L_806937E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8069380: cyc -= 2; r14 = 0x8055384u;
L_8069382: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8069385u; pc = t & ~1u; goto out; }
L_8069384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5273(void)
{
    REGS();
    switch (pc) {
    case 0x806938Cu: goto L_806938C;
    case 0x806938Eu: goto L_806938E;
    case 0x8069390u: goto L_8069390;
    case 0x8069392u: goto L_8069392;
    case 0x8069394u: goto L_8069394;
    case 0x8069396u: goto L_8069396;
    case 0x8069398u: goto L_8069398;
    case 0x806939Au: goto L_806939A;
    case 0x806939Cu: goto L_806939C;
    case 0x806939Eu: goto L_806939E;
    case 0x80693A0u: goto L_80693A0;
    case 0x80693A2u: goto L_80693A2;
    case 0x80693A4u: goto L_80693A4;
    case 0x80693A6u: goto L_80693A6;
    case 0x80693A8u: goto L_80693A8;
    case 0x80693AAu: goto L_80693AA;
    case 0x80693ACu: goto L_80693AC;
    case 0x80693AEu: goto L_80693AE;
    case 0x80693B0u: goto L_80693B0;
    case 0x80693B2u: goto L_80693B2;
    case 0x80693B4u: goto L_80693B4;
    case 0x80693B6u: goto L_80693B6;
    case 0x80693B8u: goto L_80693B8;
    case 0x80693BAu: goto L_80693BA;
    case 0x80693BCu: goto L_80693BC;
    case 0x80693BEu: goto L_80693BE;
    case 0x80693C0u: goto L_80693C0;
    case 0x80693C2u: goto L_80693C2;
    case 0x80693C4u: goto L_80693C4;
    case 0x80693C6u: goto L_80693C6;
    case 0x80693C8u: goto L_80693C8;
    case 0x80693CAu: goto L_80693CA;
    case 0x80693CCu: goto L_80693CC;
    case 0x80693CEu: goto L_80693CE;
    case 0x80693D0u: goto L_80693D0;
    case 0x80693D2u: goto L_80693D2;
    case 0x80693D4u: goto L_80693D4;
    case 0x80693D6u: goto L_80693D6;
    case 0x80693D8u: goto L_80693D8;
    case 0x80693DAu: goto L_80693DA;
    case 0x80693DCu: goto L_80693DC;
    case 0x80693DEu: goto L_80693DE;
    case 0x80693E0u: goto L_80693E0;
    case 0x80693E2u: goto L_80693E2;
    case 0x80693E4u: goto L_80693E4;
    case 0x80693E6u: goto L_80693E6;
    case 0x80693E8u: goto L_80693E8;
    case 0x80693EAu: goto L_80693EA;
    case 0x80693ECu: goto L_80693EC;
    case 0x80693EEu: goto L_80693EE;
    case 0x80693F0u: goto L_80693F0;
    case 0x80693F2u: goto L_80693F2;
    case 0x80693F4u: goto L_80693F4;
    case 0x80693F6u: goto L_80693F6;
    case 0x80693F8u: goto L_80693F8;
    case 0x80693FAu: goto L_80693FA;
    case 0x80693FCu: goto L_80693FC;
    case 0x80693FEu: goto L_80693FE;
    case 0x8069400u: goto L_8069400;
    case 0x8069402u: goto L_8069402;
    case 0x8069404u: goto L_8069404;
    case 0x8069406u: goto L_8069406;
    case 0x8069408u: goto L_8069408;
    case 0x806940Au: goto L_806940A;
    default: goto bad;
    }
L_806938C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806938E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8069390: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8069392: cyc -= 2; r14 = 0x8000396u;
L_8069394: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x8069397u; pc = t & ~1u; goto out; }
L_8069396: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8069398: cyc -= 2; r0 &= r1; NZ(r0);
L_806939A: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_806939C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806939E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80693A0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80693A2: cyc -= 2; w8(r1 + 0, r0);
L_80693A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80693A6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80693A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80693AA: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80693AC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80693AE: cyc -= 2; r0 = 0x81113ACu;
L_80693B0: cyc -= 2; ADDS(r1, r1, r0);
L_80693B2: cyc -= 2; r2 = 0x3000BF0u;
L_80693B4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80693B6: cyc -= 2; r6 = ldr16(r2 + 6);
L_80693B8: cyc -= 2; ADDS(r0, r0, r6);
L_80693BA: cyc -= 2; w16(r4 + 30, r0);
L_80693BC: cyc -= 2; r0 = ldr16(r1 + 2);
L_80693BE: cyc -= 2; r2 = ldr16(r2 + 8);
L_80693C0: cyc -= 2; ADDS(r0, r0, r2);
L_80693C2: cyc -= 2; w16(r4 + 34, r0);
L_80693C4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80693C6: cyc -= 2; w8(r4 + 25, r0);
L_80693C8: cyc -= 2; r0 = ldr32(r4 + 8);
L_80693CA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80693CC: cyc -= 2; r0 |= r1; NZ(r0);
L_80693CE: cyc -= 2; w32(r4 + 8, r0);
L_80693D0: cyc -= 2; w32(r4 + 20, r3);
L_80693D2: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80693D4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80693D6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80693D8: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80693DA: cyc -= 2; SUBS(r0, r0, r1);
L_80693DC: cyc -= 2; r3 = 0x22u; NZ(r3);
L_80693DE: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80693E0: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80693E2: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80693E4: cyc -= 2; SUBS(r1, r1, r2);
L_80693E6: cyc -= 2; r14 = 0x80043EAu;
L_80693E8: cyc -= 2; { u32 t = r14 + 648; r14 = 0x80693EBu; pc = t & ~1u; goto out; }
L_80693EA: cyc -= 2; w8(r5 + 21, r0);
L_80693EC: cyc -= 2; r2 = rd8(r5 + 20);
L_80693EE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80693F0: cyc -= 2; r1 &= r2; NZ(r1);
L_80693F2: cyc -= 2; r2 = 0x81113C4u;
L_80693F4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80693F6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_80693F8: cyc -= 2; ADDS(r0, r0, r2);
L_80693FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80693FC: cyc -= 2; r1 |= r0; NZ(r1);
L_80693FE: cyc -= 2; w8(r5 + 20, r1);
L_8069400: cyc -= 2; r2 = 0x2033280u;
L_8069402: cyc -= 2; r1 = rd8(r2 + 7);
L_8069404: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069406: cyc -= 2; r0 |= r1; NZ(r0);
L_8069408: cyc -= 2; w8(r2 + 7, r0);
L_806940A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806940Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5274(void)
{
    REGS();
    switch (pc) {
    case 0x806941Cu: goto L_806941C;
    case 0x806941Eu: goto L_806941E;
    case 0x8069420u: goto L_8069420;
    case 0x8069422u: goto L_8069422;
    case 0x8069424u: goto L_8069424;
    case 0x8069426u: goto L_8069426;
    case 0x8069428u: goto L_8069428;
    case 0x806942Au: goto L_806942A;
    case 0x806942Cu: goto L_806942C;
    case 0x806942Eu: goto L_806942E;
    case 0x8069430u: goto L_8069430;
    case 0x8069432u: goto L_8069432;
    case 0x8069434u: goto L_8069434;
    case 0x8069436u: goto L_8069436;
    case 0x8069438u: goto L_8069438;
    case 0x806943Au: goto L_806943A;
    case 0x806943Cu: goto L_806943C;
    case 0x806943Eu: goto L_806943E;
    case 0x8069440u: goto L_8069440;
    case 0x8069442u: goto L_8069442;
    case 0x8069444u: goto L_8069444;
    case 0x8069446u: goto L_8069446;
    case 0x8069448u: goto L_8069448;
    case 0x806944Au: goto L_806944A;
    case 0x806944Cu: goto L_806944C;
    case 0x806944Eu: goto L_806944E;
    case 0x8069450u: goto L_8069450;
    case 0x8069452u: goto L_8069452;
    case 0x8069454u: goto L_8069454;
    case 0x8069456u: goto L_8069456;
    case 0x8069458u: goto L_8069458;
    case 0x806945Au: goto L_806945A;
    case 0x806945Cu: goto L_806945C;
    case 0x806945Eu: goto L_806945E;
    case 0x8069460u: goto L_8069460;
    case 0x8069462u: goto L_8069462;
    case 0x8069464u: goto L_8069464;
    case 0x8069466u: goto L_8069466;
    case 0x8069468u: goto L_8069468;
    case 0x806946Au: goto L_806946A;
    case 0x806946Cu: goto L_806946C;
    case 0x806946Eu: goto L_806946E;
    case 0x8069470u: goto L_8069470;
    case 0x8069472u: goto L_8069472;
    case 0x8069474u: goto L_8069474;
    case 0x8069476u: goto L_8069476;
    case 0x8069478u: goto L_8069478;
    case 0x806947Au: goto L_806947A;
    case 0x806947Cu: goto L_806947C;
    case 0x806947Eu: goto L_806947E;
    case 0x8069480u: goto L_8069480;
    case 0x8069482u: goto L_8069482;
    case 0x8069484u: goto L_8069484;
    case 0x8069486u: goto L_8069486;
    case 0x8069488u: goto L_8069488;
    case 0x806948Au: goto L_806948A;
    case 0x806948Cu: goto L_806948C;
    case 0x806948Eu: goto L_806948E;
    case 0x8069490u: goto L_8069490;
    case 0x8069492u: goto L_8069492;
    case 0x8069494u: goto L_8069494;
    case 0x8069496u: goto L_8069496;
    case 0x8069498u: goto L_8069498;
    case 0x806949Au: goto L_806949A;
    default: goto bad;
    }
L_806941C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806941E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8069420: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8069422: cyc -= 2; r14 = 0x8000426u;
L_8069424: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x8069427u; pc = t & ~1u; goto out; }
L_8069426: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8069428: cyc -= 2; r0 &= r1; NZ(r0);
L_806942A: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_806942C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806942E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8069430: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8069432: cyc -= 2; w8(r1 + 0, r0);
L_8069434: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069436: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8069438: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806943A: cyc -= 2; r1 = ldrsb(r0 + r1);
L_806943C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806943E: cyc -= 2; r0 = 0x81113D4u;
L_8069440: cyc -= 2; ADDS(r1, r1, r0);
L_8069442: cyc -= 2; r2 = 0x3000BF0u;
L_8069444: cyc -= 2; r0 = ldr16(r1 + 0);
L_8069446: cyc -= 2; r6 = ldr16(r2 + 6);
L_8069448: cyc -= 2; ADDS(r0, r0, r6);
L_806944A: cyc -= 2; w16(r4 + 30, r0);
L_806944C: cyc -= 2; r0 = ldr16(r1 + 2);
L_806944E: cyc -= 2; r2 = ldr16(r2 + 8);
L_8069450: cyc -= 2; ADDS(r0, r0, r2);
L_8069452: cyc -= 2; w16(r4 + 34, r0);
L_8069454: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8069456: cyc -= 2; w8(r4 + 25, r0);
L_8069458: cyc -= 2; r0 = ldr32(r4 + 8);
L_806945A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806945C: cyc -= 2; r0 |= r1; NZ(r0);
L_806945E: cyc -= 2; w32(r4 + 8, r0);
L_8069460: cyc -= 2; w32(r4 + 20, r3);
L_8069462: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8069464: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8069466: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8069468: cyc -= 2; r1 = ldrsh(r5 + r2);
L_806946A: cyc -= 2; SUBS(r0, r0, r1);
L_806946C: cyc -= 2; r3 = 0x22u; NZ(r3);
L_806946E: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8069470: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8069472: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8069474: cyc -= 2; SUBS(r1, r1, r2);
L_8069476: cyc -= 2; r14 = 0x800447Au;
L_8069478: cyc -= 2; { u32 t = r14 + 504; r14 = 0x806947Bu; pc = t & ~1u; goto out; }
L_806947A: cyc -= 2; w8(r5 + 21, r0);
L_806947C: cyc -= 2; r2 = rd8(r5 + 20);
L_806947E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8069480: cyc -= 2; r1 &= r2; NZ(r1);
L_8069482: cyc -= 2; r2 = 0x81113DCu;
L_8069484: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8069486: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_8069488: cyc -= 2; ADDS(r0, r0, r2);
L_806948A: cyc -= 2; r0 = rd8(r0 + 0);
L_806948C: cyc -= 2; r1 |= r0; NZ(r1);
L_806948E: cyc -= 2; w8(r5 + 20, r1);
L_8069490: cyc -= 2; r2 = 0x2033280u;
L_8069492: cyc -= 2; r1 = rd8(r2 + 7);
L_8069494: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069496: cyc -= 2; r0 |= r1; NZ(r0);
L_8069498: cyc -= 2; w8(r2 + 7, r0);
L_806949A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806949Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5275(void)
{
    REGS();
    switch (pc) {
    case 0x80694ACu: goto L_80694AC;
    case 0x80694AEu: goto L_80694AE;
    case 0x80694B0u: goto L_80694B0;
    case 0x80694B2u: goto L_80694B2;
    case 0x80694B4u: goto L_80694B4;
    case 0x80694B6u: goto L_80694B6;
    case 0x80694B8u: goto L_80694B8;
    case 0x80694BAu: goto L_80694BA;
    case 0x80694BCu: goto L_80694BC;
    case 0x80694BEu: goto L_80694BE;
    case 0x80694C0u: goto L_80694C0;
    case 0x80694C2u: goto L_80694C2;
    case 0x80694C4u: goto L_80694C4;
    case 0x80694C6u: goto L_80694C6;
    case 0x80694C8u: goto L_80694C8;
    case 0x80694CAu: goto L_80694CA;
    default: goto bad;
    }
L_80694AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80694AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80694B0: cyc -= 2; r14 = 0x80004B4u;
L_80694B2: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80694B5u; pc = t & ~1u; goto out; }
L_80694B4: cyc -= 2; r2 = 0x81113ECu;
L_80694B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80694B8: cyc -= 2; r1 &= r0; NZ(r1);
L_80694BA: cyc -= 2; ADDS(r4, r4, 0x69u);
L_80694BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80694BE: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80694C0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80694C2: cyc -= 2; ADDS(r1, r1, r0);
L_80694C4: cyc -= 2; ADDS(r1, r1, r2);
L_80694C6: cyc -= 2; r0 = rd8(r1 + 0);
L_80694C8: cyc -= 2; w8(r4 + 0, r0);
L_80694CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80694CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5276(void)
{
    REGS();
    switch (pc) {
    case 0x80694D0u: goto L_80694D0;
    case 0x80694D2u: goto L_80694D2;
    case 0x80694D4u: goto L_80694D4;
    case 0x80694D6u: goto L_80694D6;
    case 0x80694D8u: goto L_80694D8;
    case 0x80694DAu: goto L_80694DA;
    case 0x80694DCu: goto L_80694DC;
    case 0x80694DEu: goto L_80694DE;
    case 0x80694E0u: goto L_80694E0;
    case 0x80694E2u: goto L_80694E2;
    case 0x80694E4u: goto L_80694E4;
    case 0x80694E6u: goto L_80694E6;
    case 0x80694E8u: goto L_80694E8;
    case 0x80694EAu: goto L_80694EA;
    case 0x80694ECu: goto L_80694EC;
    case 0x80694EEu: goto L_80694EE;
    default: goto bad;
    }
L_80694D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80694D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80694D4: cyc -= 2; r14 = 0x80004D8u;
L_80694D6: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x80694D9u; pc = t & ~1u; goto out; }
L_80694D8: cyc -= 2; r2 = 0x81113F8u;
L_80694DA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80694DC: cyc -= 2; r1 &= r0; NZ(r1);
L_80694DE: cyc -= 2; ADDS(r4, r4, 0x69u);
L_80694E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80694E2: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80694E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80694E6: cyc -= 2; ADDS(r1, r1, r0);
L_80694E8: cyc -= 2; ADDS(r1, r1, r2);
L_80694EA: cyc -= 2; r0 = rd8(r1 + 0);
L_80694EC: cyc -= 2; w8(r4 + 0, r0);
L_80694EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80694F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5277(void)
{
    REGS();
    switch (pc) {
    case 0x80694F4u: goto L_80694F4;
    case 0x80694F6u: goto L_80694F6;
    case 0x80694F8u: goto L_80694F8;
    case 0x80694FAu: goto L_80694FA;
    case 0x80694FCu: goto L_80694FC;
    case 0x80694FEu: goto L_80694FE;
    case 0x8069500u: goto L_8069500;
    case 0x8069502u: goto L_8069502;
    case 0x8069504u: goto L_8069504;
    case 0x8069506u: goto L_8069506;
    case 0x8069508u: goto L_8069508;
    case 0x806950Au: goto L_806950A;
    case 0x806950Cu: goto L_806950C;
    case 0x806950Eu: goto L_806950E;
    case 0x8069510u: goto L_8069510;
    case 0x8069512u: goto L_8069512;
    default: goto bad;
    }
L_80694F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80694F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80694F8: cyc -= 2; r14 = 0x80004FCu;
L_80694FA: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x80694FDu; pc = t & ~1u; goto out; }
L_80694FC: cyc -= 2; r2 = 0x8111404u;
L_80694FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069500: cyc -= 2; r1 &= r0; NZ(r1);
L_8069502: cyc -= 2; ADDS(r4, r4, 0x69u);
L_8069504: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069506: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8069508: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806950A: cyc -= 2; ADDS(r1, r1, r0);
L_806950C: cyc -= 2; ADDS(r1, r1, r2);
L_806950E: cyc -= 2; r0 = rd8(r1 + 0);
L_8069510: cyc -= 2; w8(r4 + 0, r0);
L_8069512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5278(void)
{
    REGS();
    switch (pc) {
    case 0x8069518u: goto L_8069518;
    case 0x806951Au: goto L_806951A;
    case 0x806951Cu: goto L_806951C;
    case 0x806951Eu: goto L_806951E;
    case 0x8069520u: goto L_8069520;
    case 0x8069522u: goto L_8069522;
    case 0x8069524u: goto L_8069524;
    case 0x8069526u: goto L_8069526;
    case 0x8069528u: goto L_8069528;
    case 0x806952Au: goto L_806952A;
    case 0x806952Cu: goto L_806952C;
    case 0x806952Eu: goto L_806952E;
    case 0x8069530u: goto L_8069530;
    case 0x8069532u: goto L_8069532;
    case 0x8069534u: goto L_8069534;
    case 0x8069536u: goto L_8069536;
    default: goto bad;
    }
L_8069518: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806951A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806951C: cyc -= 2; r14 = 0x8000520u;
L_806951E: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8069521u; pc = t & ~1u; goto out; }
L_8069520: cyc -= 2; r2 = 0x8111408u;
L_8069522: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069524: cyc -= 2; r1 &= r0; NZ(r1);
L_8069526: cyc -= 2; ADDS(r4, r4, 0x69u);
L_8069528: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806952A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_806952C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806952E: cyc -= 2; ADDS(r1, r1, r0);
L_8069530: cyc -= 2; ADDS(r1, r1, r2);
L_8069532: cyc -= 2; r0 = rd8(r1 + 0);
L_8069534: cyc -= 2; w8(r4 + 0, r0);
L_8069536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5279(void)
{
    REGS();
    switch (pc) {
    case 0x806953Cu: goto L_806953C;
    case 0x806953Eu: goto L_806953E;
    case 0x8069540u: goto L_8069540;
    case 0x8069542u: goto L_8069542;
    case 0x8069544u: goto L_8069544;
    case 0x8069546u: goto L_8069546;
    case 0x8069548u: goto L_8069548;
    case 0x806954Au: goto L_806954A;
    case 0x806954Cu: goto L_806954C;
    case 0x806954Eu: goto L_806954E;
    case 0x8069550u: goto L_8069550;
    case 0x8069552u: goto L_8069552;
    case 0x8069554u: goto L_8069554;
    case 0x8069556u: goto L_8069556;
    case 0x8069558u: goto L_8069558;
    case 0x806955Au: goto L_806955A;
    case 0x806955Cu: goto L_806955C;
    case 0x806955Eu: goto L_806955E;
    case 0x8069560u: goto L_8069560;
    case 0x8069562u: goto L_8069562;
    case 0x8069564u: goto L_8069564;
    case 0x8069566u: goto L_8069566;
    case 0x8069568u: goto L_8069568;
    case 0x806956Au: goto L_806956A;
    case 0x806956Cu: goto L_806956C;
    case 0x806956Eu: goto L_806956E;
    case 0x8069570u: goto L_8069570;
    case 0x8069572u: goto L_8069572;
    case 0x8069574u: goto L_8069574;
    case 0x8069576u: goto L_8069576;
    case 0x8069578u: goto L_8069578;
    case 0x806957Au: goto L_806957A;
    case 0x806957Cu: goto L_806957C;
    case 0x806957Eu: goto L_806957E;
    case 0x8069580u: goto L_8069580;
    case 0x8069582u: goto L_8069582;
    case 0x8069584u: goto L_8069584;
    case 0x8069586u: goto L_8069586;
    case 0x8069588u: goto L_8069588;
    default: goto bad;
    }
L_806953C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806953E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8069540: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8069542: cyc -= 2; r1 = rd8(r0 + 0);
L_8069544: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8069546: cyc -= 2; w8(r0 + 0, r1);
L_8069548: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_806954A: cyc -= 2; CMP(r1, 0x0u);
L_806954C: cyc -= 2; if (!fz && fn == fv) goto L_8069552;
L_806954E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069550: cyc -= 2; goto L_8069554;
L_8069552: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069554: cyc -= 2; w32(r2 + 20, r0);
L_8069556: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806955A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806955C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806955E: cyc -= 2; r0 = rd8(r0 + 0);
L_8069560: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8069562: cyc -= 2; r2 &= r0; NZ(r2);
L_8069564: cyc -= 2; ADDS(r2, r2, 0xFu);
L_8069566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069568: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806956A: cyc -= 2; r14 = 0x806F56Eu;
L_806956C: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x806956Fu; pc = t & ~1u; goto out; }
L_806956E: cyc -= 2; r2 = rd8(r4 + 30);
L_8069570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069572: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069574: cyc -= 2; r14 = 0x806F578u;
L_8069576: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8069579u; pc = t & ~1u; goto out; }
L_8069578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806957A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806957C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806957E: cyc -= 2; r14 = 0x806F582u;
L_8069580: cyc -= 2; { u32 t = r14 + 1094; r14 = 0x8069583u; pc = t & ~1u; goto out; }
L_8069582: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069584: cyc -= 2; r14 = 0x806F588u;
L_8069586: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8069589u; pc = t & ~1u; goto out; }
L_8069588: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806958Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5280(void)
{
    REGS();
    switch (pc) {
    case 0x806958Cu: goto L_806958C;
    case 0x806958Eu: goto L_806958E;
    case 0x8069590u: goto L_8069590;
    case 0x8069592u: goto L_8069592;
    case 0x8069594u: goto L_8069594;
    case 0x8069596u: goto L_8069596;
    case 0x8069598u: goto L_8069598;
    case 0x806959Au: goto L_806959A;
    case 0x806959Cu: goto L_806959C;
    case 0x806959Eu: goto L_806959E;
    case 0x80695A0u: goto L_80695A0;
    case 0x80695A2u: goto L_80695A2;
    case 0x80695A4u: goto L_80695A4;
    case 0x80695A6u: goto L_80695A6;
    case 0x80695A8u: goto L_80695A8;
    case 0x80695AAu: goto L_80695AA;
    case 0x80695ACu: goto L_80695AC;
    default: goto bad;
    }
L_806958C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806958E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069590: cyc -= 2; r1 = 0x81114D8u;
L_8069592: cyc -= 2; r0 = rd8(r4 + 12);
L_8069594: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8069596: cyc -= 2; ADDS(r0, r0, r1);
L_8069598: cyc -= 2; r1 = ldr32(r0 + 0);
L_806959A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806959C: cyc -= 2; r14 = 0x80005A0u;
L_806959E: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x80695A1u; pc = t & ~1u; goto out; }
L_80695A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80695A2: cyc -= 2; r14 = 0x806E5A6u;
L_80695A4: cyc -= 2; { u32 t = r14 + 530; r14 = 0x80695A7u; pc = t & ~1u; goto out; }
L_80695A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80695A8: cyc -= 2; r14 = 0x80695ACu;
L_80695AA: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x80695ADu; pc = t & ~1u; goto out; }
L_80695AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80695AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5281(void)
{
    REGS();
    switch (pc) {
    case 0x80695B4u: goto L_80695B4;
    case 0x80695B6u: goto L_80695B6;
    case 0x80695B8u: goto L_80695B8;
    case 0x80695BAu: goto L_80695BA;
    case 0x80695BCu: goto L_80695BC;
    case 0x80695BEu: goto L_80695BE;
    case 0x80695C0u: goto L_80695C0;
    case 0x80695C2u: goto L_80695C2;
    case 0x80695C4u: goto L_80695C4;
    case 0x80695C6u: goto L_80695C6;
    case 0x80695C8u: goto L_80695C8;
    case 0x80695CAu: goto L_80695CA;
    case 0x80695CCu: goto L_80695CC;
    case 0x80695CEu: goto L_80695CE;
    case 0x80695D0u: goto L_80695D0;
    case 0x80695D2u: goto L_80695D2;
    case 0x80695D4u: goto L_80695D4;
    case 0x80695D6u: goto L_80695D6;
    case 0x80695D8u: goto L_80695D8;
    case 0x80695DAu: goto L_80695DA;
    case 0x80695DCu: goto L_80695DC;
    case 0x80695DEu: goto L_80695DE;
    case 0x80695E0u: goto L_80695E0;
    case 0x80695E2u: goto L_80695E2;
    case 0x80695E4u: goto L_80695E4;
    case 0x80695E6u: goto L_80695E6;
    case 0x80695E8u: goto L_80695E8;
    case 0x80695EAu: goto L_80695EA;
    case 0x80695ECu: goto L_80695EC;
    case 0x80695EEu: goto L_80695EE;
    case 0x80695F0u: goto L_80695F0;
    case 0x80695F2u: goto L_80695F2;
    case 0x80695F4u: goto L_80695F4;
    case 0x80695F6u: goto L_80695F6;
    case 0x80695F8u: goto L_80695F8;
    case 0x80695FAu: goto L_80695FA;
    case 0x80695FCu: goto L_80695FC;
    case 0x80695FEu: goto L_80695FE;
    case 0x8069600u: goto L_8069600;
    case 0x8069602u: goto L_8069602;
    case 0x8069604u: goto L_8069604;
    case 0x8069606u: goto L_8069606;
    case 0x8069608u: goto L_8069608;
    case 0x806960Au: goto L_806960A;
    case 0x806960Cu: goto L_806960C;
    case 0x806960Eu: goto L_806960E;
    case 0x8069610u: goto L_8069610;
    case 0x8069612u: goto L_8069612;
    case 0x8069614u: goto L_8069614;
    case 0x8069616u: goto L_8069616;
    case 0x8069618u: goto L_8069618;
    case 0x806961Au: goto L_806961A;
    case 0x806961Cu: goto L_806961C;
    case 0x806961Eu: goto L_806961E;
    case 0x8069620u: goto L_8069620;
    case 0x8069622u: goto L_8069622;
    case 0x8069624u: goto L_8069624;
    case 0x8069626u: goto L_8069626;
    case 0x8069628u: goto L_8069628;
    case 0x806962Au: goto L_806962A;
    case 0x806962Cu: goto L_806962C;
    case 0x806962Eu: goto L_806962E;
    case 0x8069630u: goto L_8069630;
    case 0x8069632u: goto L_8069632;
    case 0x8069634u: goto L_8069634;
    case 0x8069636u: goto L_8069636;
    case 0x8069638u: goto L_8069638;
    case 0x806963Au: goto L_806963A;
    case 0x806963Cu: goto L_806963C;
    case 0x806963Eu: goto L_806963E;
    case 0x8069640u: goto L_8069640;
    case 0x8069642u: goto L_8069642;
    case 0x8069644u: goto L_8069644;
    case 0x8069646u: goto L_8069646;
    case 0x8069648u: goto L_8069648;
    case 0x806964Au: goto L_806964A;
    case 0x806964Cu: goto L_806964C;
    case 0x806964Eu: goto L_806964E;
    case 0x8069650u: goto L_8069650;
    case 0x8069652u: goto L_8069652;
    case 0x8069654u: goto L_8069654;
    case 0x8069656u: goto L_8069656;
    case 0x8069658u: goto L_8069658;
    case 0x806965Au: goto L_806965A;
    case 0x806965Cu: goto L_806965C;
    case 0x806965Eu: goto L_806965E;
    case 0x8069660u: goto L_8069660;
    case 0x8069662u: goto L_8069662;
    case 0x8069664u: goto L_8069664;
    case 0x8069666u: goto L_8069666;
    case 0x8069668u: goto L_8069668;
    case 0x806966Au: goto L_806966A;
    case 0x806966Cu: goto L_806966C;
    case 0x806966Eu: goto L_806966E;
    case 0x8069670u: goto L_8069670;
    case 0x8069672u: goto L_8069672;
    case 0x8069674u: goto L_8069674;
    case 0x8069676u: goto L_8069676;
    case 0x8069678u: goto L_8069678;
    case 0x806967Au: goto L_806967A;
    case 0x806967Cu: goto L_806967C;
    case 0x806967Eu: goto L_806967E;
    case 0x8069680u: goto L_8069680;
    case 0x8069682u: goto L_8069682;
    case 0x8069684u: goto L_8069684;
    case 0x8069686u: goto L_8069686;
    case 0x8069688u: goto L_8069688;
    case 0x806968Au: goto L_806968A;
    case 0x806968Cu: goto L_806968C;
    case 0x806968Eu: goto L_806968E;
    case 0x8069690u: goto L_8069690;
    case 0x8069692u: goto L_8069692;
    case 0x8069694u: goto L_8069694;
    case 0x8069696u: goto L_8069696;
    case 0x8069698u: goto L_8069698;
    case 0x806969Au: goto L_806969A;
    case 0x806969Cu: goto L_806969C;
    case 0x806969Eu: goto L_806969E;
    case 0x80696A0u: goto L_80696A0;
    default: goto bad;
    }
L_80695B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80695B6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80695B8: cyc -= 2; r14 = 0x80695BCu;
L_80695BA: cyc -= 2; { u32 t = r14 + 944; r14 = 0x80695BDu; pc = t & ~1u; goto out; }
L_80695BC: cyc -= 2; CMP(r0, 0x0u);
L_80695BE: cyc -= 2; if (fz) goto L_80696A0;
L_80695C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80695C2: cyc -= 2; r14 = 0x805A5C6u;
L_80695C4: cyc -= 2; { u32 t = r14 + 406; r14 = 0x80695C7u; pc = t & ~1u; goto out; }
L_80695C6: cyc -= 2; CMP(r0, 0x0u);
L_80695C8: cyc -= 2; if (!fz) goto L_80695D4;
L_80695CA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80695CC: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80695CE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80695D0: cyc -= 2; r4 = ldrsh(r5 + r2);
L_80695D2: cyc -= 2; goto L_80695D8;
L_80695D4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80695D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80695D8: cyc -= 2; r0 = rd8(r5 + 14);
L_80695DA: cyc -= 2; r3 = 0x20u; NZ(r3);
L_80695DC: cyc -= 2; CMP(r0, 0x0u);
L_80695DE: cyc -= 2; if (fz) goto L_80695E2;
L_80695E0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80695E2: cyc -= 2; SUBS(r0, r1, r3);
L_80695E4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80695E6: cyc -= 2; ADDS(r2, r2, 0x6Eu);
L_80695E8: cyc -= 2; w16(r2 + 0, r0);
L_80695EA: cyc -= 2; ADDS(r1, r1, r3);
L_80695EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80695EE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80695F0: cyc -= 2; w16(r0 + 0, r1);
L_80695F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80695F4: cyc -= 2; SUBS(r1, r1, 0x8u);
L_80695F6: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80695F8: cyc -= 2; w16(r0 + 0, r1);
L_80695FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80695FC: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80695FE: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8069600: cyc -= 2; w16(r2 + 0, r0);
L_8069602: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069604: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8069606: cyc -= 2; w16(r5 + 36, r0);
L_8069608: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_806960A: cyc -= 2; w8(r5 + 14, r0);
L_806960C: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806960E: cyc -= 2; w8(r5 + 20, r4);
L_8069610: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8069612: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8069614: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8069616: cyc -= 2; w8(r1 + 0, r0);
L_8069618: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806961A: cyc -= 2; r14 = 0x801E61Eu;
L_806961C: cyc -= 2; { u32 t = r14 + 894; r14 = 0x806961Fu; pc = t & ~1u; goto out; }
L_806961E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8069620: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8069622: cyc -= 2; w8(r1 + 0, r0);
L_8069624: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069626: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069628: cyc -= 2; r14 = 0x805D62Cu;
L_806962A: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x806962Du; pc = t & ~1u; goto out; }
L_806962C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806962E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8069630: cyc -= 2; r14 = 0x8003634u;
L_8069632: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x8069635u; pc = t & ~1u; goto out; }
L_8069634: cyc -= 2; r0 = rd8(r5 + 16);
L_8069636: cyc -= 2; r4 &= r0; NZ(r4);
L_8069638: cyc -= 2; CMP(r4, 0x0u);
L_806963A: cyc -= 2; if (fz) goto L_8069642;
L_806963C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806963E: cyc -= 2; r14 = 0x807D642u;
L_8069640: cyc -= 2; { u32 t = r14 + 306; r14 = 0x8069643u; pc = t & ~1u; goto out; }
L_8069642: cyc -= 2; r0 = rd8(r5 + 10);
L_8069644: cyc -= 2; CMP(r0, 0x0u);
L_8069646: cyc -= 2; if (!fz) goto L_8069662;
L_8069648: cyc -= 2; r0 = 0x3003F80u;
L_806964A: cyc -= 2; r0 = ldr32(r0 + 48);
L_806964C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806964E: cyc -= 2; r0 &= r1; NZ(r0);
L_8069650: cyc -= 2; CMP(r0, 0x0u);
L_8069652: cyc -= 2; if (!fz) goto L_8069662;
L_8069654: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8069656: cyc -= 2; r14 = 0x807B65Au;
L_8069658: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x806965Bu; pc = t & ~1u; goto out; }
L_806965A: cyc -= 2; CMP(r0, 0x2u);
L_806965C: cyc -= 2; if (fz) goto L_8069662;
L_806965E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8069660: cyc -= 2; w8(r5 + 12, r0);
L_8069662: cyc -= 2; r0 = rd8(r5 + 10);
L_8069664: cyc -= 2; CMP(r0, 0x2u);
L_8069666: cyc -= 2; if (!fz) goto L_80696A0;
L_8069668: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_806966A: cyc -= 2; r14 = 0x807B66Eu;
L_806966C: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x806966Fu; pc = t & ~1u; goto out; }
L_806966E: cyc -= 2; CMP(r0, 0x0u);
L_8069670: cyc -= 2; if (!fz) goto L_80696A0;
L_8069672: cyc -= 2; r0 = 0x4072u;
L_8069674: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_8069676: cyc -= 2; r1 = ldrsh(r5 + r6);
L_8069678: cyc -= 2; r3 = 0x3000BF0u;
L_806967A: cyc -= 2; r2 = ldr16(r3 + 6);
L_806967C: cyc -= 2; SUBS(r1, r1, r2);
L_806967E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8069680: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8069682: cyc -= 2; r1 &= r4; NZ(r1);
L_8069684: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8069686: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8069688: cyc -= 2; r3 = ldr16(r3 + 8);
L_806968A: cyc -= 2; ADDS(r3, r3, 0x8u);
L_806968C: cyc -= 2; SUBS(r2, r2, r3);
L_806968E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8069690: cyc -= 2; r2 &= r4; NZ(r2);
L_8069692: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8069694: cyc -= 2; r1 |= r2; NZ(r1);
L_8069696: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8069698: cyc -= 2; ADDS(r2, r2, 0x38u);
L_806969A: cyc -= 2; r2 = rd8(r2 + 0);
L_806969C: cyc -= 2; r14 = 0x7FFF6A0u;
L_806969E: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80696A1u; pc = t & ~1u; goto out; }
L_80696A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80696A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5282(void)
{
    REGS();
    switch (pc) {
    case 0x80696B0u: goto L_80696B0;
    case 0x80696B2u: goto L_80696B2;
    case 0x80696B4u: goto L_80696B4;
    case 0x80696B6u: goto L_80696B6;
    case 0x80696B8u: goto L_80696B8;
    case 0x80696BAu: goto L_80696BA;
    case 0x80696BCu: goto L_80696BC;
    case 0x80696BEu: goto L_80696BE;
    case 0x80696C0u: goto L_80696C0;
    case 0x80696C2u: goto L_80696C2;
    case 0x80696C4u: goto L_80696C4;
    case 0x80696C6u: goto L_80696C6;
    case 0x80696C8u: goto L_80696C8;
    case 0x80696CAu: goto L_80696CA;
    case 0x80696CCu: goto L_80696CC;
    case 0x80696CEu: goto L_80696CE;
    case 0x80696D0u: goto L_80696D0;
    case 0x80696D2u: goto L_80696D2;
    case 0x80696D4u: goto L_80696D4;
    default: goto bad;
    }
L_80696B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80696B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80696B4: cyc -= 2; r14 = 0x80036B8u;
L_80696B6: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80696B9u; pc = t & ~1u; goto out; }
L_80696B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80696BA: cyc -= 2; r14 = 0x80696BEu;
L_80696BC: cyc -= 2; { u32 t = r14 + 846; r14 = 0x80696BFu; pc = t & ~1u; goto out; }
L_80696BE: cyc -= 2; CMP(r0, 0x0u);
L_80696C0: cyc -= 2; if (fz) { pc = 0x80696F0u; goto out; }
L_80696C2: cyc -= 2; r0 = 0x3003F80u;
L_80696C4: cyc -= 2; r0 = ldr32(r0 + 48);
L_80696C6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80696C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80696CA: cyc -= 2; CMP(r0, 0x0u);
L_80696CC: cyc -= 2; if (fz) { pc = 0x80696DCu; goto out; }
L_80696CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80696D0: cyc -= 2; r14 = 0x80696D4u;
L_80696D2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x80696D5u; pc = t & ~1u; goto out; }
L_80696D4: cyc -= 2; { pc = 0x80696EAu; goto out; }
    pc = 0x80696D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5283(void)
{
    REGS();
    switch (pc) {
    case 0x80696DCu: goto L_80696DC;
    case 0x80696DEu: goto L_80696DE;
    case 0x80696E0u: goto L_80696E0;
    case 0x80696E2u: goto L_80696E2;
    case 0x80696E4u: goto L_80696E4;
    case 0x80696E6u: goto L_80696E6;
    case 0x80696E8u: goto L_80696E8;
    case 0x80696EAu: goto L_80696EA;
    case 0x80696ECu: goto L_80696EC;
    case 0x80696EEu: goto L_80696EE;
    case 0x80696F0u: goto L_80696F0;
    case 0x80696F2u: goto L_80696F2;
    case 0x80696F4u: goto L_80696F4;
    case 0x80696F6u: goto L_80696F6;
    case 0x80696F8u: goto L_80696F8;
    case 0x80696FAu: goto L_80696FA;
    case 0x80696FCu: goto L_80696FC;
    case 0x80696FEu: goto L_80696FE;
    case 0x8069700u: goto L_8069700;
    case 0x8069702u: goto L_8069702;
    case 0x8069704u: goto L_8069704;
    case 0x8069706u: goto L_8069706;
    case 0x8069708u: goto L_8069708;
    case 0x806970Au: goto L_806970A;
    case 0x806970Cu: goto L_806970C;
    case 0x806970Eu: goto L_806970E;
    case 0x8069710u: goto L_8069710;
    case 0x8069712u: goto L_8069712;
    case 0x8069714u: goto L_8069714;
    case 0x8069716u: goto L_8069716;
    case 0x8069718u: goto L_8069718;
    case 0x806971Au: goto L_806971A;
    case 0x806971Cu: goto L_806971C;
    case 0x806971Eu: goto L_806971E;
    case 0x8069720u: goto L_8069720;
    case 0x8069722u: goto L_8069722;
    default: goto bad;
    }
L_80696DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80696DE: cyc -= 2; r14 = 0x806E6E2u;
L_80696E0: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80696E3u; pc = t & ~1u; goto out; }
L_80696E2: cyc -= 2; w8(r4 + 20, r0);
L_80696E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80696E6: cyc -= 2; r14 = 0x80696EAu;
L_80696E8: cyc -= 2; { u32 t = r14 + 134; r14 = 0x80696EBu; pc = t & ~1u; goto out; }
L_80696EA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80696EC: cyc -= 2; w8(r4 + 14, r0);
L_80696EE: cyc -= 2; goto L_8069722;
L_80696F0: cyc -= 2; r0 = rd8(r4 + 14);
L_80696F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80696F4: cyc -= 2; w8(r4 + 14, r0);
L_80696F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80696F8: cyc -= 2; CMP(r0, 0x0u);
L_80696FA: cyc -= 2; if (!fz) goto L_8069722;
L_80696FC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80696FE: cyc -= 2; w8(r4 + 12, r0);
L_8069700: cyc -= 2; r14 = 0x8000704u;
L_8069702: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8069705u; pc = t & ~1u; goto out; }
L_8069704: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8069706: cyc -= 2; r0 &= r1; NZ(r0);
L_8069708: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_806970A: cyc -= 2; w8(r4 + 14, r0);
L_806970C: cyc -= 2; r14 = 0x8000710u;
L_806970E: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8069711u; pc = t & ~1u; goto out; }
L_8069710: cyc -= 2; r2 = 0x81114F8u;
L_8069712: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8069714: cyc -= 2; r1 &= r0; NZ(r1);
L_8069716: cyc -= 2; ADDS(r1, r1, r2);
L_8069718: cyc -= 2; r0 = rd8(r1 + 0);
L_806971A: cyc -= 2; w8(r4 + 21, r0);
L_806971C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806971E: cyc -= 2; r14 = 0x8069722u;
L_8069720: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8069723u; pc = t & ~1u; goto out; }
L_8069722: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069724u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5284(void)
{
    REGS();
    switch (pc) {
    case 0x8069728u: goto L_8069728;
    case 0x806972Au: goto L_806972A;
    case 0x806972Cu: goto L_806972C;
    case 0x806972Eu: goto L_806972E;
    case 0x8069730u: goto L_8069730;
    case 0x8069732u: goto L_8069732;
    case 0x8069734u: goto L_8069734;
    case 0x8069736u: goto L_8069736;
    case 0x8069738u: goto L_8069738;
    case 0x806973Au: goto L_806973A;
    case 0x806973Cu: goto L_806973C;
    case 0x806973Eu: goto L_806973E;
    case 0x8069740u: goto L_8069740;
    case 0x8069742u: goto L_8069742;
    case 0x8069744u: goto L_8069744;
    case 0x8069746u: goto L_8069746;
    case 0x8069748u: goto L_8069748;
    case 0x806974Au: goto L_806974A;
    case 0x806974Cu: goto L_806974C;
    case 0x806974Eu: goto L_806974E;
    case 0x8069750u: goto L_8069750;
    case 0x8069752u: goto L_8069752;
    case 0x8069754u: goto L_8069754;
    case 0x8069756u: goto L_8069756;
    case 0x8069758u: goto L_8069758;
    case 0x806975Au: goto L_806975A;
    case 0x806975Cu: goto L_806975C;
    case 0x806975Eu: goto L_806975E;
    case 0x8069760u: goto L_8069760;
    case 0x8069762u: goto L_8069762;
    case 0x8069764u: goto L_8069764;
    case 0x8069766u: goto L_8069766;
    default: goto bad;
    }
L_8069728: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806972A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806972C: cyc -= 2; r1 = 0x3001160u;
L_806972E: cyc -= 2; r14 = 0x8003732u;
L_8069730: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8069733u; pc = t & ~1u; goto out; }
L_8069732: cyc -= 2; r2 = 0x8111500u;
L_8069734: cyc -= 2; r1 = rd8(r4 + 20);
L_8069736: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8069738: cyc -= 2; ADDS(r0, r0, r1);
L_806973A: cyc -= 2; ADDS(r0, r0, r2);
L_806973C: cyc -= 2; r1 = rd8(r0 + 0);
L_806973E: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8069740: cyc -= 2; w8(r4 + 20, r0);
L_8069742: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8069744: cyc -= 2; r1 &= r0; NZ(r1);
L_8069746: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8069748: cyc -= 2; ADDS(r5, r5, 0x6Bu);
L_806974A: cyc -= 2; w8(r5 + 0, r1);
L_806974C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806974E: cyc -= 2; r14 = 0x8069752u;
L_8069750: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8069753u; pc = t & ~1u; goto out; }
L_8069752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069754: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8069756: cyc -= 2; r0 = rd8(r0 + 0);
L_8069758: cyc -= 2; r1 = rd8(r5 + 0);
L_806975A: cyc -= 2; CMP(r0, r1);
L_806975C: cyc -= 2; if (fz) goto L_8069766;
L_806975E: cyc -= 2; r1 = rd8(r5 + 0);
L_8069760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069762: cyc -= 2; r14 = 0x8003766u;
L_8069764: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x8069767u; pc = t & ~1u; goto out; }
L_8069766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5285(void)
{
    REGS();
    switch (pc) {
    case 0x8069770u: goto L_8069770;
    case 0x8069772u: goto L_8069772;
    case 0x8069774u: goto L_8069774;
    case 0x8069776u: goto L_8069776;
    case 0x8069778u: goto L_8069778;
    case 0x806977Au: goto L_806977A;
    case 0x806977Cu: goto L_806977C;
    case 0x806977Eu: goto L_806977E;
    case 0x8069780u: goto L_8069780;
    case 0x8069782u: goto L_8069782;
    case 0x8069784u: goto L_8069784;
    case 0x8069786u: goto L_8069786;
    case 0x8069788u: goto L_8069788;
    case 0x806978Au: goto L_806978A;
    case 0x806978Cu: goto L_806978C;
    case 0x806978Eu: goto L_806978E;
    case 0x8069790u: goto L_8069790;
    case 0x8069792u: goto L_8069792;
    case 0x8069794u: goto L_8069794;
    case 0x8069796u: goto L_8069796;
    case 0x8069798u: goto L_8069798;
    case 0x806979Au: goto L_806979A;
    case 0x806979Cu: goto L_806979C;
    case 0x806979Eu: goto L_806979E;
    case 0x80697A0u: goto L_80697A0;
    case 0x80697A2u: goto L_80697A2;
    case 0x80697A4u: goto L_80697A4;
    case 0x80697A6u: goto L_80697A6;
    case 0x80697A8u: goto L_80697A8;
    case 0x80697AAu: goto L_80697AA;
    case 0x80697ACu: goto L_80697AC;
    case 0x80697AEu: goto L_80697AE;
    case 0x80697B0u: goto L_80697B0;
    case 0x80697B2u: goto L_80697B2;
    case 0x80697B4u: goto L_80697B4;
    case 0x80697B6u: goto L_80697B6;
    case 0x80697B8u: goto L_80697B8;
    case 0x80697BAu: goto L_80697BA;
    case 0x80697BCu: goto L_80697BC;
    case 0x80697BEu: goto L_80697BE;
    default: goto bad;
    }
L_8069770: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8069772: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069774: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8069776: cyc -= 2; ADDS(r5, r5, 0x6Bu);
L_8069778: cyc -= 2; r7 = 0x8u; NZ(r7);
L_806977A: cyc -= 2; w8(r5 + 0, r7);
L_806977C: cyc -= 2; r14 = 0x8069780u;
L_806977E: cyc -= 2; { u32 t = r14 + 804; r14 = 0x8069781u; pc = t & ~1u; goto out; }
L_8069780: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8069782: cyc -= 2; ADDS(r6, r6, 0x58u);
L_8069784: cyc -= 2; r0 = rd8(r6 + 0);
L_8069786: cyc -= 2; CMP(r0, 0x1Fu);
L_8069788: cyc -= 2; if (!fc || fz) goto L_806979A;
L_806978A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806978C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806978E: cyc -= 2; r1 = rd8(r0 + 0);
L_8069790: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069792: cyc -= 2; r0 &= r1; NZ(r0);
L_8069794: cyc -= 2; CMP(r0, 0x0u);
L_8069796: cyc -= 2; if (fz) goto L_80697BE;
L_8069798: cyc -= 2; w8(r5 + 0, r7);
L_806979A: cyc -= 2; r14 = 0x800079Eu;
L_806979C: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x806979Fu; pc = t & ~1u; goto out; }
L_806979E: cyc -= 2; r1 = 0x1FFu;
L_80697A0: cyc -= 2; r1 &= r0; NZ(r1);
L_80697A2: cyc -= 2; CMP(r1, 0x2u);
L_80697A4: cyc -= 2; if (fc && !fz) goto L_80697AC;
L_80697A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80697A8: cyc -= 2; r14 = 0x80697ACu;
L_80697AA: cyc -= 2; { u32 t = r14 + 652; r14 = 0x80697ADu; pc = t & ~1u; goto out; }
L_80697AC: cyc -= 2; r2 = rd8(r6 + 0);
L_80697AE: cyc -= 2; r1 = rd8(r5 + 0);
L_80697B0: cyc -= 2; r0 = rd8(r4 + 20);
L_80697B2: cyc -= 2; ADDS(r1, r1, r0);
L_80697B4: cyc -= 2; CMP(r2, r1);
L_80697B6: cyc -= 2; if (fz) goto L_80697BE;
L_80697B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80697BA: cyc -= 2; r14 = 0x80037BEu;
L_80697BC: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x80697BFu; pc = t & ~1u; goto out; }
L_80697BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80697C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5286(void)
{
    REGS();
    switch (pc) {
    case 0x80697C4u: goto L_80697C4;
    case 0x80697C6u: goto L_80697C6;
    case 0x80697C8u: goto L_80697C8;
    case 0x80697CAu: goto L_80697CA;
    case 0x80697CCu: goto L_80697CC;
    case 0x80697CEu: goto L_80697CE;
    case 0x80697D0u: goto L_80697D0;
    case 0x80697D2u: goto L_80697D2;
    case 0x80697D4u: goto L_80697D4;
    case 0x80697D6u: goto L_80697D6;
    case 0x80697D8u: goto L_80697D8;
    case 0x80697DAu: goto L_80697DA;
    case 0x80697DCu: goto L_80697DC;
    case 0x80697DEu: goto L_80697DE;
    case 0x80697E0u: goto L_80697E0;
    case 0x80697E2u: goto L_80697E2;
    case 0x80697E4u: goto L_80697E4;
    case 0x80697E6u: goto L_80697E6;
    case 0x80697E8u: goto L_80697E8;
    case 0x80697EAu: goto L_80697EA;
    case 0x80697ECu: goto L_80697EC;
    case 0x80697EEu: goto L_80697EE;
    case 0x80697F0u: goto L_80697F0;
    case 0x80697F2u: goto L_80697F2;
    case 0x80697F4u: goto L_80697F4;
    case 0x80697F6u: goto L_80697F6;
    case 0x80697F8u: goto L_80697F8;
    case 0x80697FAu: goto L_80697FA;
    case 0x80697FCu: goto L_80697FC;
    case 0x80697FEu: goto L_80697FE;
    case 0x8069800u: goto L_8069800;
    case 0x8069802u: goto L_8069802;
    case 0x8069804u: goto L_8069804;
    case 0x8069806u: goto L_8069806;
    case 0x8069808u: goto L_8069808;
    case 0x806980Au: goto L_806980A;
    case 0x806980Cu: goto L_806980C;
    case 0x806980Eu: goto L_806980E;
    case 0x8069810u: goto L_8069810;
    case 0x8069812u: goto L_8069812;
    case 0x8069814u: goto L_8069814;
    case 0x8069816u: goto L_8069816;
    case 0x8069818u: goto L_8069818;
    case 0x806981Au: goto L_806981A;
    case 0x806981Cu: goto L_806981C;
    case 0x806981Eu: goto L_806981E;
    case 0x8069820u: goto L_8069820;
    case 0x8069822u: goto L_8069822;
    case 0x8069824u: goto L_8069824;
    case 0x8069826u: goto L_8069826;
    case 0x8069828u: goto L_8069828;
    case 0x806982Au: goto L_806982A;
    case 0x806982Cu: goto L_806982C;
    case 0x806982Eu: goto L_806982E;
    case 0x8069830u: goto L_8069830;
    case 0x8069832u: goto L_8069832;
    case 0x8069834u: goto L_8069834;
    case 0x8069836u: goto L_8069836;
    case 0x8069838u: goto L_8069838;
    case 0x806983Au: goto L_806983A;
    case 0x806983Cu: goto L_806983C;
    case 0x806983Eu: goto L_806983E;
    case 0x8069840u: goto L_8069840;
    case 0x8069842u: goto L_8069842;
    case 0x8069844u: goto L_8069844;
    case 0x8069846u: goto L_8069846;
    case 0x8069848u: goto L_8069848;
    case 0x806984Au: goto L_806984A;
    case 0x806984Cu: goto L_806984C;
    case 0x806984Eu: goto L_806984E;
    case 0x8069850u: goto L_8069850;
    case 0x8069852u: goto L_8069852;
    case 0x8069854u: goto L_8069854;
    case 0x8069856u: goto L_8069856;
    case 0x8069858u: goto L_8069858;
    case 0x806985Au: goto L_806985A;
    case 0x806985Cu: goto L_806985C;
    case 0x806985Eu: goto L_806985E;
    case 0x8069860u: goto L_8069860;
    case 0x8069862u: goto L_8069862;
    case 0x8069864u: goto L_8069864;
    case 0x8069866u: goto L_8069866;
    default: goto bad;
    }
L_80697C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80697C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80697C8: cyc -= 2; r14 = 0x80697CCu;
L_80697CA: cyc -= 2; { u32 t = r14 + 576; r14 = 0x80697CDu; pc = t & ~1u; goto out; }
L_80697CC: cyc -= 2; CMP(r0, 0x0u);
L_80697CE: cyc -= 2; if (!fz) goto L_8069848;
L_80697D0: cyc -= 2; r0 = rd8(r4 + 14);
L_80697D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80697D4: cyc -= 2; w8(r4 + 14, r0);
L_80697D6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80697D8: cyc -= 2; CMP(r0, 0x0u);
L_80697DA: cyc -= 2; if (fz) goto L_8069848;
L_80697DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80697DE: cyc -= 2; r14 = 0x80037E2u;
L_80697E0: cyc -= 2; { u32 t = r14 + 2926; r14 = 0x80697E3u; pc = t & ~1u; goto out; }
L_80697E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80697E4: cyc -= 2; r14 = 0x80AD7E8u;
L_80697E6: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x80697E9u; pc = t & ~1u; goto out; }
L_80697E8: cyc -= 2; r1 = ldr16(r4 + 42);
L_80697EA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80697EC: cyc -= 2; r2 = ldrsh(r4 + r0);
L_80697EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80697F0: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80697F2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80697F4: cyc -= 2; CMP(r2, r0);
L_80697F6: cyc -= 2; if (fn == fv) goto L_8069802;
L_80697F8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80697FA: cyc -= 2; w16(r4 + 46, r0);
L_80697FC: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_80697FE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8069800: cyc -= 2; goto L_8069814;
L_8069802: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069804: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8069806: cyc -= 2; r0 = ldr16(r0 + 0);
L_8069808: cyc -= 2; CMP(r2, r0);
L_806980A: cyc -= 2; if (fz || fn != fv) goto L_8069814;
L_806980C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806980E: cyc -= 2; w16(r4 + 46, r0);
L_8069810: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8069812: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8069814: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8069816: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8069818: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806981A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_806981C: cyc -= 2; r0 = ldr16(r0 + 0);
L_806981E: cyc -= 2; CMP(r2, r0);
L_8069820: cyc -= 2; if (fn == fv) goto L_806982A;
L_8069822: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8069824: cyc -= 2; w16(r4 + 50, r0);
L_8069826: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8069828: cyc -= 2; goto L_806983A;
L_806982A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806982C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_806982E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8069830: cyc -= 2; CMP(r2, r0);
L_8069832: cyc -= 2; if (fz || fn != fv) goto L_806983A;
L_8069834: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8069836: cyc -= 2; w16(r4 + 50, r0);
L_8069838: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_806983A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806983C: cyc -= 2; r14 = 0x8003840u;
L_806983E: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8069841u; pc = t & ~1u; goto out; }
L_8069840: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069842: cyc -= 2; r14 = 0x8069846u;
L_8069844: cyc -= 2; { u32 t = r14 + 418; r14 = 0x8069847u; pc = t & ~1u; goto out; }
L_8069846: cyc -= 2; goto L_8069866;
L_8069848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806984A: cyc -= 2; r14 = 0x806984Eu;
L_806984C: cyc -= 2; { u32 t = r14 + 446; r14 = 0x806984Fu; pc = t & ~1u; goto out; }
L_806984E: cyc -= 2; CMP(r0, 0x0u);
L_8069850: cyc -= 2; if (fz) goto L_8069856;
L_8069852: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069854: cyc -= 2; goto L_8069858;
L_8069856: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8069858: cyc -= 2; w8(r4 + 12, r0);
L_806985A: cyc -= 2; r14 = 0x800085Eu;
L_806985C: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x806985Fu; pc = t & ~1u; goto out; }
L_806985E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8069860: cyc -= 2; r0 &= r1; NZ(r0);
L_8069862: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8069864: cyc -= 2; w8(r4 + 14, r0);
L_8069866: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5287(void)
{
    REGS();
    switch (pc) {
    case 0x8069868u: goto L_8069868;
    case 0x806986Au: goto L_806986A;
    case 0x806986Cu: goto L_806986C;
    case 0x806986Eu: goto L_806986E;
    case 0x8069870u: goto L_8069870;
    case 0x8069872u: goto L_8069872;
    case 0x8069874u: goto L_8069874;
    case 0x8069876u: goto L_8069876;
    case 0x8069878u: goto L_8069878;
    case 0x806987Au: goto L_806987A;
    case 0x806987Cu: goto L_806987C;
    case 0x806987Eu: goto L_806987E;
    case 0x8069880u: goto L_8069880;
    case 0x8069882u: goto L_8069882;
    case 0x8069884u: goto L_8069884;
    case 0x8069886u: goto L_8069886;
    case 0x8069888u: goto L_8069888;
    case 0x806988Au: goto L_806988A;
    case 0x806988Cu: goto L_806988C;
    case 0x806988Eu: goto L_806988E;
    case 0x8069890u: goto L_8069890;
    case 0x8069892u: goto L_8069892;
    case 0x8069894u: goto L_8069894;
    case 0x8069896u: goto L_8069896;
    case 0x8069898u: goto L_8069898;
    case 0x806989Au: goto L_806989A;
    case 0x806989Cu: goto L_806989C;
    case 0x806989Eu: goto L_806989E;
    case 0x80698A0u: goto L_80698A0;
    case 0x80698A2u: goto L_80698A2;
    case 0x80698A4u: goto L_80698A4;
    case 0x80698A6u: goto L_80698A6;
    case 0x80698A8u: goto L_80698A8;
    case 0x80698AAu: goto L_80698AA;
    case 0x80698ACu: goto L_80698AC;
    case 0x80698AEu: goto L_80698AE;
    case 0x80698B0u: goto L_80698B0;
    case 0x80698B2u: goto L_80698B2;
    default: goto bad;
    }
L_8069868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806986A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806986C: cyc -= 2; r14 = 0x8003870u;
L_806986E: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x8069871u; pc = t & ~1u; goto out; }
L_8069870: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069872: cyc -= 2; r14 = 0x8069876u;
L_8069874: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8069877u; pc = t & ~1u; goto out; }
L_8069876: cyc -= 2; CMP(r0, 0x0u);
L_8069878: cyc -= 2; if (fz) goto L_806987E;
L_806987A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806987C: cyc -= 2; goto L_80698A4;
L_806987E: cyc -= 2; r0 = rd8(r4 + 14);
L_8069880: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8069882: cyc -= 2; w8(r4 + 14, r0);
L_8069884: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8069886: cyc -= 2; CMP(r0, 0x0u);
L_8069888: cyc -= 2; if (fz) goto L_8069892;
L_806988A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806988C: cyc -= 2; r14 = 0x8068890u;
L_806988E: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x8069891u; pc = t & ~1u; goto out; }
L_8069890: cyc -= 2; goto L_80698B2;
L_8069892: cyc -= 2; r14 = 0x8000896u;
L_8069894: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x8069897u; pc = t & ~1u; goto out; }
L_8069896: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8069898: cyc -= 2; r1 &= r0; NZ(r1);
L_806989A: cyc -= 2; CMP(r1, 0x2Fu);
L_806989C: cyc -= 2; if (fc && !fz) goto L_80698A2;
L_806989E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80698A0: cyc -= 2; goto L_80698A4;
L_80698A2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80698A4: cyc -= 2; w8(r4 + 12, r0);
L_80698A6: cyc -= 2; r14 = 0x80008AAu;
L_80698A8: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x80698ABu; pc = t & ~1u; goto out; }
L_80698AA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80698AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80698AE: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80698B0: cyc -= 2; w8(r4 + 14, r0);
L_80698B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80698B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5288(void)
{
    REGS();
    switch (pc) {
    case 0x80698B4u: goto L_80698B4;
    case 0x80698B6u: goto L_80698B6;
    case 0x80698B8u: goto L_80698B8;
    case 0x80698BAu: goto L_80698BA;
    case 0x80698BCu: goto L_80698BC;
    default: goto bad;
    }
L_80698B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80698B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80698B8: cyc -= 2; r14 = 0x807C8BCu;
L_80698BA: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80698BDu; pc = t & ~1u; goto out; }
L_80698BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80698BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5289(void)
{
    REGS();
    switch (pc) {
    case 0x80698C0u: goto L_80698C0;
    case 0x80698C2u: goto L_80698C2;
    case 0x80698C4u: goto L_80698C4;
    case 0x80698C6u: goto L_80698C6;
    case 0x80698C8u: goto L_80698C8;
    case 0x80698CAu: goto L_80698CA;
    case 0x80698CCu: goto L_80698CC;
    case 0x80698CEu: goto L_80698CE;
    case 0x80698D0u: goto L_80698D0;
    case 0x80698D2u: goto L_80698D2;
    case 0x80698D4u: goto L_80698D4;
    case 0x80698D6u: goto L_80698D6;
    case 0x80698D8u: goto L_80698D8;
    case 0x80698DAu: goto L_80698DA;
    case 0x80698DCu: goto L_80698DC;
    case 0x80698DEu: goto L_80698DE;
    case 0x80698E0u: goto L_80698E0;
    case 0x80698E2u: goto L_80698E2;
    case 0x80698E4u: goto L_80698E4;
    case 0x80698E6u: goto L_80698E6;
    case 0x80698E8u: goto L_80698E8;
    case 0x80698EAu: goto L_80698EA;
    case 0x80698ECu: goto L_80698EC;
    case 0x80698EEu: goto L_80698EE;
    case 0x80698F0u: goto L_80698F0;
    case 0x80698F2u: goto L_80698F2;
    case 0x80698F4u: goto L_80698F4;
    case 0x80698F6u: goto L_80698F6;
    case 0x80698F8u: goto L_80698F8;
    case 0x80698FAu: goto L_80698FA;
    case 0x80698FCu: goto L_80698FC;
    case 0x80698FEu: goto L_80698FE;
    case 0x8069900u: goto L_8069900;
    case 0x8069902u: goto L_8069902;
    case 0x8069904u: goto L_8069904;
    case 0x8069906u: goto L_8069906;
    case 0x8069908u: goto L_8069908;
    case 0x806990Au: goto L_806990A;
    case 0x806990Cu: goto L_806990C;
    case 0x806990Eu: goto L_806990E;
    case 0x8069910u: goto L_8069910;
    case 0x8069912u: goto L_8069912;
    case 0x8069914u: goto L_8069914;
    case 0x8069916u: goto L_8069916;
    case 0x8069918u: goto L_8069918;
    case 0x806991Au: goto L_806991A;
    case 0x806991Cu: goto L_806991C;
    case 0x806991Eu: goto L_806991E;
    case 0x8069920u: goto L_8069920;
    case 0x8069922u: goto L_8069922;
    case 0x8069924u: goto L_8069924;
    case 0x8069926u: goto L_8069926;
    case 0x8069928u: goto L_8069928;
    case 0x806992Au: goto L_806992A;
    case 0x806992Cu: goto L_806992C;
    case 0x806992Eu: goto L_806992E;
    case 0x8069930u: goto L_8069930;
    case 0x8069932u: goto L_8069932;
    case 0x8069934u: goto L_8069934;
    case 0x8069936u: goto L_8069936;
    case 0x8069938u: goto L_8069938;
    default: goto bad;
    }
L_80698C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80698C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80698C4: cyc -= 2; r14 = 0x806D8C8u;
L_80698C6: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80698C9u; pc = t & ~1u; goto out; }
L_80698C8: cyc -= 2; w8(r4 + 20, r0);
L_80698CA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80698CC: cyc -= 2; ADDS(r5, r5, 0x6Bu);
L_80698CE: cyc -= 2; r7 = 0x8u; NZ(r7);
L_80698D0: cyc -= 2; w8(r5 + 0, r7);
L_80698D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80698D4: cyc -= 2; r14 = 0x80698D8u;
L_80698D6: cyc -= 2; { u32 t = r14 + 460; r14 = 0x80698D9u; pc = t & ~1u; goto out; }
L_80698D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80698DA: cyc -= 2; r14 = 0x80038DEu;
L_80698DC: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x80698DFu; pc = t & ~1u; goto out; }
L_80698DE: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80698E0: cyc -= 2; ADDS(r6, r6, 0x58u);
L_80698E2: cyc -= 2; r0 = rd8(r6 + 0);
L_80698E4: cyc -= 2; CMP(r0, 0x1Fu);
L_80698E6: cyc -= 2; if (!fc || fz) goto L_80698F8;
L_80698E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80698EA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80698EC: cyc -= 2; r1 = rd8(r0 + 0);
L_80698EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80698F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80698F2: cyc -= 2; CMP(r0, 0x0u);
L_80698F4: cyc -= 2; if (fz) goto L_8069938;
L_80698F6: cyc -= 2; w8(r5 + 0, r7);
L_80698F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80698FA: cyc -= 2; r14 = 0x80698FEu;
L_80698FC: cyc -= 2; { u32 t = r14 + 314; r14 = 0x80698FFu; pc = t & ~1u; goto out; }
L_80698FE: cyc -= 2; r2 = rd8(r6 + 0);
L_8069900: cyc -= 2; r1 = rd8(r5 + 0);
L_8069902: cyc -= 2; r0 = rd8(r4 + 20);
L_8069904: cyc -= 2; ADDS(r1, r1, r0);
L_8069906: cyc -= 2; CMP(r2, r1);
L_8069908: cyc -= 2; if (fz) goto L_8069910;
L_806990A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806990C: cyc -= 2; r14 = 0x8003910u;
L_806990E: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8069911u; pc = t & ~1u; goto out; }
L_8069910: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8069912: cyc -= 2; r14 = 0x807B916u;
L_8069914: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8069917u; pc = t & ~1u; goto out; }
L_8069916: cyc -= 2; CMP(r0, 0x2u);
L_8069918: cyc -= 2; if (!fz) goto L_8069938;
L_806991A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806991C: cyc -= 2; w8(r4 + 12, r0);
L_806991E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069920: cyc -= 2; r1 = 0x29u; NZ(r1);
L_8069922: cyc -= 2; r14 = 0x8003926u;
L_8069924: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8069927u; pc = t & ~1u; goto out; }
L_8069926: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069928: cyc -= 2; r14 = 0x807792Cu;
L_806992A: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x806992Du; pc = t & ~1u; goto out; }
L_806992C: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_806992E: cyc -= 2; r14 = 0x8003932u;
L_8069930: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x8069933u; pc = t & ~1u; goto out; }
L_8069932: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_8069934: cyc -= 2; r14 = 0x8003938u;
L_8069936: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x8069939u; pc = t & ~1u; goto out; }
L_8069938: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806993Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5290(void)
{
    REGS();
    switch (pc) {
    case 0x806993Cu: goto L_806993C;
    case 0x806993Eu: goto L_806993E;
    case 0x8069940u: goto L_8069940;
    case 0x8069942u: goto L_8069942;
    case 0x8069944u: goto L_8069944;
    case 0x8069946u: goto L_8069946;
    case 0x8069948u: goto L_8069948;
    case 0x806994Au: goto L_806994A;
    case 0x806994Cu: goto L_806994C;
    case 0x806994Eu: goto L_806994E;
    case 0x8069950u: goto L_8069950;
    case 0x8069952u: goto L_8069952;
    case 0x8069954u: goto L_8069954;
    case 0x8069956u: goto L_8069956;
    case 0x8069958u: goto L_8069958;
    case 0x806995Au: goto L_806995A;
    case 0x806995Cu: goto L_806995C;
    case 0x806995Eu: goto L_806995E;
    case 0x8069960u: goto L_8069960;
    case 0x8069962u: goto L_8069962;
    case 0x8069964u: goto L_8069964;
    case 0x8069966u: goto L_8069966;
    case 0x8069968u: goto L_8069968;
    default: goto bad;
    }
L_806993C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806993E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069940: cyc -= 2; r14 = 0x806E944u;
L_8069942: cyc -= 2; { u32 t = r14 + 580; r14 = 0x8069945u; pc = t & ~1u; goto out; }
L_8069944: cyc -= 2; CMP(r0, 0x0u);
L_8069946: cyc -= 2; if (fz) goto L_806995A;
L_8069948: cyc -= 2; r0 = 0x36u; NZ(r0);
L_806994A: cyc -= 2; r14 = 0x807B94Eu;
L_806994C: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x806994Fu; pc = t & ~1u; goto out; }
L_806994E: cyc -= 2; CMP(r0, 0x2u);
L_8069950: cyc -= 2; if (fz) goto L_8069956;
L_8069952: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8069954: cyc -= 2; goto L_8069958;
L_8069956: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069958: cyc -= 2; w8(r4 + 12, r0);
L_806995A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806995C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806995E: cyc -= 2; r14 = 0x8003962u;
L_8069960: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x8069963u; pc = t & ~1u; goto out; }
L_8069962: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069964: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8069966: cyc -= 2; w8(r0 + 12, r1);
L_8069968: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806996Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5291(void)
{
    REGS();
    switch (pc) {
    case 0x806996Cu: goto L_806996C;
    case 0x806996Eu: goto L_806996E;
    case 0x8069970u: goto L_8069970;
    case 0x8069972u: goto L_8069972;
    case 0x8069974u: goto L_8069974;
    case 0x8069976u: goto L_8069976;
    case 0x8069978u: goto L_8069978;
    case 0x806997Au: goto L_806997A;
    case 0x806997Cu: goto L_806997C;
    case 0x806997Eu: goto L_806997E;
    case 0x8069980u: goto L_8069980;
    case 0x8069982u: goto L_8069982;
    case 0x8069984u: goto L_8069984;
    case 0x8069986u: goto L_8069986;
    case 0x8069988u: goto L_8069988;
    case 0x806998Au: goto L_806998A;
    case 0x806998Cu: goto L_806998C;
    case 0x806998Eu: goto L_806998E;
    case 0x8069990u: goto L_8069990;
    case 0x8069992u: goto L_8069992;
    case 0x8069994u: goto L_8069994;
    case 0x8069996u: goto L_8069996;
    case 0x8069998u: goto L_8069998;
    case 0x806999Au: goto L_806999A;
    default: goto bad;
    }
L_806996C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806996E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069970: cyc -= 2; r0 = rd8(r4 + 10);
L_8069972: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8069974: cyc -= 2; ADDS(r1, r1, r0);
L_8069976: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8069978: cyc -= 2; r0 = 0x81114A8u;
L_806997A: cyc -= 2; ADDS(r1, r1, r0);
L_806997C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806997E: cyc -= 2; r14 = 0x806E982u;
L_8069980: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x8069983u; pc = t & ~1u; goto out; }
L_8069982: cyc -= 2; CMP(r0, 0x0u);
L_8069984: cyc -= 2; if (fz) { pc = 0x80699A4u; goto out; }
L_8069986: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069988: cyc -= 2; w8(r4 + 12, r0);
L_806998A: cyc -= 2; r1 = 0x8111580u;
L_806998C: cyc -= 2; r0 = rd8(r4 + 10);
L_806998E: cyc -= 2; ADDS(r0, r0, r1);
L_8069990: cyc -= 2; r1 = rd8(r0 + 0);
L_8069992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069994: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8069996: cyc -= 2; w16(r0 + 0, r1);
L_8069998: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806999A: cyc -= 2; { pc = 0x80699A6u; goto out; }
    pc = 0x806999Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5292(void)
{
    REGS();
    switch (pc) {
    case 0x80699A4u: goto L_80699A4;
    case 0x80699A6u: goto L_80699A6;
    case 0x80699A8u: goto L_80699A8;
    case 0x80699AAu: goto L_80699AA;
    case 0x80699ACu: goto L_80699AC;
    case 0x80699AEu: goto L_80699AE;
    case 0x80699B0u: goto L_80699B0;
    case 0x80699B2u: goto L_80699B2;
    case 0x80699B4u: goto L_80699B4;
    case 0x80699B6u: goto L_80699B6;
    case 0x80699B8u: goto L_80699B8;
    case 0x80699BAu: goto L_80699BA;
    case 0x80699BCu: goto L_80699BC;
    case 0x80699BEu: goto L_80699BE;
    case 0x80699C0u: goto L_80699C0;
    case 0x80699C2u: goto L_80699C2;
    case 0x80699C4u: goto L_80699C4;
    case 0x80699C6u: goto L_80699C6;
    case 0x80699C8u: goto L_80699C8;
    case 0x80699CAu: goto L_80699CA;
    case 0x80699CCu: goto L_80699CC;
    case 0x80699CEu: goto L_80699CE;
    case 0x80699D0u: goto L_80699D0;
    case 0x80699D2u: goto L_80699D2;
    case 0x80699D4u: goto L_80699D4;
    case 0x80699D6u: goto L_80699D6;
    case 0x80699D8u: goto L_80699D8;
    case 0x80699DAu: goto L_80699DA;
    case 0x80699DCu: goto L_80699DC;
    case 0x80699DEu: goto L_80699DE;
    case 0x80699E0u: goto L_80699E0;
    case 0x80699E2u: goto L_80699E2;
    case 0x80699E4u: goto L_80699E4;
    case 0x80699E6u: goto L_80699E6;
    default: goto bad;
    }
L_80699A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80699A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80699A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80699AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80699AC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80699AE: cyc -= 2; r2 = rd8(r0 + 0);
L_80699B0: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80699B2: cyc -= 2; SUBS(r0, 0u, r0);
L_80699B4: cyc -= 2; r2 &= r0; NZ(r2);
L_80699B6: cyc -= 2; CMP(r2, 0x0u);
L_80699B8: cyc -= 2; if (fz) goto L_80699C2;
L_80699BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80699BC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80699BE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80699C0: cyc -= 2; ADDS(r2, r2, r0);
L_80699C2: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80699C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80699C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80699C8: cyc -= 2; r14 = 0x806E9CCu;
L_80699CA: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80699CDu; pc = t & ~1u; goto out; }
L_80699CC: cyc -= 2; r2 = rd8(r4 + 30);
L_80699CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80699D0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80699D2: cyc -= 2; r14 = 0x806E9D6u;
L_80699D4: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80699D7u; pc = t & ~1u; goto out; }
L_80699D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80699D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80699DA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80699DC: cyc -= 2; r14 = 0x806E9E0u;
L_80699DE: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80699E1u; pc = t & ~1u; goto out; }
L_80699E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80699E2: cyc -= 2; r14 = 0x806F9E6u;
L_80699E4: cyc -= 2; { u32 t = r14 + 102; r14 = 0x80699E7u; pc = t & ~1u; goto out; }
L_80699E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80699E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5293(void)
{
    REGS();
    switch (pc) {
    case 0x80699E8u: goto L_80699E8;
    case 0x80699EAu: goto L_80699EA;
    case 0x80699ECu: goto L_80699EC;
    case 0x80699EEu: goto L_80699EE;
    case 0x80699F0u: goto L_80699F0;
    case 0x80699F2u: goto L_80699F2;
    case 0x80699F4u: goto L_80699F4;
    case 0x80699F6u: goto L_80699F6;
    case 0x80699F8u: goto L_80699F8;
    case 0x80699FAu: goto L_80699FA;
    case 0x80699FCu: goto L_80699FC;
    case 0x80699FEu: goto L_80699FE;
    case 0x8069A00u: goto L_8069A00;
    case 0x8069A02u: goto L_8069A02;
    case 0x8069A04u: goto L_8069A04;
    case 0x8069A06u: goto L_8069A06;
    case 0x8069A08u: goto L_8069A08;
    default: goto bad;
    }
L_80699E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80699EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80699EC: cyc -= 2; r0 = rd8(r4 + 21);
L_80699EE: cyc -= 2; r14 = 0x806E9F2u;
L_80699F0: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x80699F3u; pc = t & ~1u; goto out; }
L_80699F2: cyc -= 2; w8(r4 + 20, r0);
L_80699F4: cyc -= 2; r0 = rd8(r4 + 20);
L_80699F6: cyc -= 2; ADDS(r1, r0, 0x4u);
L_80699F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80699FA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80699FC: cyc -= 2; r0 = rd8(r0 + 0);
L_80699FE: cyc -= 2; CMP(r1, r0);
L_8069A00: cyc -= 2; if (fz) goto L_8069A08;
L_8069A02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A04: cyc -= 2; r14 = 0x8003A08u;
L_8069A06: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8069A09u; pc = t & ~1u; goto out; }
L_8069A08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5294(void)
{
    REGS();
    switch (pc) {
    case 0x8069A0Cu: goto L_8069A0C;
    case 0x8069A0Eu: goto L_8069A0E;
    case 0x8069A10u: goto L_8069A10;
    case 0x8069A12u: goto L_8069A12;
    case 0x8069A14u: goto L_8069A14;
    case 0x8069A16u: goto L_8069A16;
    case 0x8069A18u: goto L_8069A18;
    case 0x8069A1Au: goto L_8069A1A;
    case 0x8069A1Cu: goto L_8069A1C;
    case 0x8069A1Eu: goto L_8069A1E;
    case 0x8069A20u: goto L_8069A20;
    case 0x8069A22u: goto L_8069A22;
    case 0x8069A24u: goto L_8069A24;
    case 0x8069A26u: goto L_8069A26;
    case 0x8069A28u: goto L_8069A28;
    case 0x8069A2Au: goto L_8069A2A;
    case 0x8069A2Cu: goto L_8069A2C;
    case 0x8069A2Eu: goto L_8069A2E;
    case 0x8069A30u: goto L_8069A30;
    default: goto bad;
    }
L_8069A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069A0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069A10: cyc -= 2; r0 = rd8(r4 + 10);
L_8069A12: cyc -= 2; CMP(r0, 0x2u);
L_8069A14: cyc -= 2; if (!fz) goto L_8069A24;
L_8069A16: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8069A18: cyc -= 2; r14 = 0x807BA1Cu;
L_8069A1A: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8069A1Du; pc = t & ~1u; goto out; }
L_8069A1C: cyc -= 2; CMP(r0, 0x0u);
L_8069A1E: cyc -= 2; if (!fz) goto L_8069A24;
L_8069A20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069A22: cyc -= 2; goto L_8069A30;
L_8069A24: cyc -= 2; r1 = 0x3001160u;
L_8069A26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A28: cyc -= 2; r2 = 0x14u; NZ(r2);
L_8069A2A: cyc -= 2; r3 = 0x14u; NZ(r3);
L_8069A2C: cyc -= 2; r14 = 0x8003A30u;
L_8069A2E: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8069A31u; pc = t & ~1u; goto out; }
L_8069A30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069A32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5295(void)
{
    REGS();
    switch (pc) {
    case 0x8069A38u: goto L_8069A38;
    case 0x8069A3Au: goto L_8069A3A;
    case 0x8069A3Cu: goto L_8069A3C;
    case 0x8069A3Eu: goto L_8069A3E;
    case 0x8069A40u: goto L_8069A40;
    case 0x8069A42u: goto L_8069A42;
    case 0x8069A44u: goto L_8069A44;
    case 0x8069A46u: goto L_8069A46;
    case 0x8069A48u: goto L_8069A48;
    case 0x8069A4Au: goto L_8069A4A;
    case 0x8069A4Cu: goto L_8069A4C;
    case 0x8069A4Eu: goto L_8069A4E;
    case 0x8069A50u: goto L_8069A50;
    case 0x8069A52u: goto L_8069A52;
    case 0x8069A54u: goto L_8069A54;
    case 0x8069A56u: goto L_8069A56;
    case 0x8069A58u: goto L_8069A58;
    case 0x8069A5Au: goto L_8069A5A;
    case 0x8069A5Cu: goto L_8069A5C;
    default: goto bad;
    }
L_8069A38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8069A3A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8069A3C: cyc -= 2; r0 = 0x3003F80u;
L_8069A3E: cyc -= 2; r0 = ldr32(r0 + 48);
L_8069A40: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8069A42: cyc -= 2; r0 &= r1; NZ(r0);
L_8069A44: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8069A46: cyc -= 2; CMP(r0, 0x0u);
L_8069A48: cyc -= 2; if (fz) goto L_8069A4C;
L_8069A4A: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8069A4C: cyc -= 2; r0 = rd8(r2 + 20);
L_8069A4E: cyc -= 2; CMP(r0, 0x1u);
L_8069A50: cyc -= 2; if (fz) goto L_8069A56;
L_8069A52: cyc -= 2; CMP(r0, 0x3u);
L_8069A54: cyc -= 2; if (!fz) goto L_8069A5C;
L_8069A56: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069A58: cyc -= 2; ADDS(r0, r0, 0x6Bu);
L_8069A5A: cyc -= 2; w8(r0 + 0, r1);
L_8069A5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069A5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5296(void)
{
    REGS();
    switch (pc) {
    case 0x8069A64u: goto L_8069A64;
    case 0x8069A66u: goto L_8069A66;
    case 0x8069A68u: goto L_8069A68;
    case 0x8069A6Au: goto L_8069A6A;
    case 0x8069A6Cu: goto L_8069A6C;
    case 0x8069A6Eu: goto L_8069A6E;
    case 0x8069A70u: goto L_8069A70;
    case 0x8069A72u: goto L_8069A72;
    case 0x8069A74u: goto L_8069A74;
    case 0x8069A76u: goto L_8069A76;
    case 0x8069A78u: goto L_8069A78;
    case 0x8069A7Au: goto L_8069A7A;
    case 0x8069A7Cu: goto L_8069A7C;
    case 0x8069A7Eu: goto L_8069A7E;
    case 0x8069A80u: goto L_8069A80;
    case 0x8069A82u: goto L_8069A82;
    case 0x8069A84u: goto L_8069A84;
    case 0x8069A86u: goto L_8069A86;
    case 0x8069A88u: goto L_8069A88;
    default: goto bad;
    }
L_8069A64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8069A66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069A68: cyc -= 2; r0 = 0x3003F80u;
L_8069A6A: cyc -= 2; r0 = ldr32(r0 + 48);
L_8069A6C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8069A6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8069A70: cyc -= 2; SUBS(r0, 0u, r0);
L_8069A72: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_8069A74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A76: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8069A78: cyc -= 2; r0 = rd8(r0 + 0);
L_8069A7A: cyc -= 2; CMP(r5, r0);
L_8069A7C: cyc -= 2; if (fz) { pc = 0x8069A9Cu; goto out; }
L_8069A7E: cyc -= 2; CMP(r5, 0x0u);
L_8069A80: cyc -= 2; if (!fz) { pc = 0x8069A90u; goto out; }
L_8069A82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A84: cyc -= 2; r14 = 0x8077A88u;
L_8069A86: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8069A89u; pc = t & ~1u; goto out; }
L_8069A88: cyc -= 2; { pc = 0x8069A9Cu; goto out; }
    pc = 0x8069A8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5297(void)
{
    REGS();
    switch (pc) {
    case 0x8069A90u: goto L_8069A90;
    case 0x8069A92u: goto L_8069A92;
    case 0x8069A94u: goto L_8069A94;
    case 0x8069A96u: goto L_8069A96;
    case 0x8069A98u: goto L_8069A98;
    case 0x8069A9Au: goto L_8069A9A;
    case 0x8069A9Cu: goto L_8069A9C;
    case 0x8069A9Eu: goto L_8069A9E;
    case 0x8069AA0u: goto L_8069AA0;
    case 0x8069AA2u: goto L_8069AA2;
    case 0x8069AA4u: goto L_8069AA4;
    case 0x8069AA6u: goto L_8069AA6;
    case 0x8069AA8u: goto L_8069AA8;
    case 0x8069AAAu: goto L_8069AAA;
    case 0x8069AACu: goto L_8069AAC;
    case 0x8069AAEu: goto L_8069AAE;
    case 0x8069AB0u: goto L_8069AB0;
    case 0x8069AB2u: goto L_8069AB2;
    case 0x8069AB4u: goto L_8069AB4;
    case 0x8069AB6u: goto L_8069AB6;
    case 0x8069AB8u: goto L_8069AB8;
    case 0x8069ABAu: goto L_8069ABA;
    case 0x8069ABCu: goto L_8069ABC;
    case 0x8069ABEu: goto L_8069ABE;
    case 0x8069AC0u: goto L_8069AC0;
    case 0x8069AC2u: goto L_8069AC2;
    case 0x8069AC4u: goto L_8069AC4;
    case 0x8069AC6u: goto L_8069AC6;
    case 0x8069AC8u: goto L_8069AC8;
    case 0x8069ACAu: goto L_8069ACA;
    case 0x8069ACCu: goto L_8069ACC;
    default: goto bad;
    }
L_8069A90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A92: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8069A94: cyc -= 2; r1 = rd8(r0 + 0);
L_8069A96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A98: cyc -= 2; r14 = 0x8077A9Cu;
L_8069A9A: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x8069A9Du; pc = t & ~1u; goto out; }
L_8069A9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069A9E: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8069AA0: cyc -= 2; w8(r0 + 0, r5);
L_8069AA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069AA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069AA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069AA8: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8069AAA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8069AAC: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8069AAE: cyc -= 2; CMP(r2, 0x0u);
L_8069AB0: cyc -= 2; if (fz) { pc = 0x8069AFAu; goto out; }
L_8069AB2: cyc -= 2; r0 = 0x3003F80u;
L_8069AB4: cyc -= 2; r0 = ldr32(r0 + 48);
L_8069AB6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8069AB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8069ABA: cyc -= 2; CMP(r0, 0x0u);
L_8069ABC: cyc -= 2; if (fz) { pc = 0x8069ADCu; goto out; }
L_8069ABE: cyc -= 2; CMP(r2, 0x2u);
L_8069AC0: cyc -= 2; if (!fz) { pc = 0x8069AD4u; goto out; }
L_8069AC2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8069AC4: cyc -= 2; w8(r4 + 12, r0);
L_8069AC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069AC8: cyc -= 2; r14 = 0x806EACCu;
L_8069ACA: cyc -= 2; { u32 t = r14 + 140; r14 = 0x8069ACDu; pc = t & ~1u; goto out; }
L_8069ACC: cyc -= 2; { pc = 0x8069AF2u; goto out; }
    pc = 0x8069ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5298(void)
{
    REGS();
    switch (pc) {
    case 0x8069AD4u: goto L_8069AD4;
    case 0x8069AD6u: goto L_8069AD6;
    case 0x8069AD8u: goto L_8069AD8;
    case 0x8069ADAu: goto L_8069ADA;
    case 0x8069ADCu: goto L_8069ADC;
    case 0x8069ADEu: goto L_8069ADE;
    case 0x8069AE0u: goto L_8069AE0;
    case 0x8069AE2u: goto L_8069AE2;
    case 0x8069AE4u: goto L_8069AE4;
    case 0x8069AE6u: goto L_8069AE6;
    case 0x8069AE8u: goto L_8069AE8;
    case 0x8069AEAu: goto L_8069AEA;
    case 0x8069AECu: goto L_8069AEC;
    case 0x8069AEEu: goto L_8069AEE;
    case 0x8069AF0u: goto L_8069AF0;
    case 0x8069AF2u: goto L_8069AF2;
    case 0x8069AF4u: goto L_8069AF4;
    case 0x8069AF6u: goto L_8069AF6;
    case 0x8069AF8u: goto L_8069AF8;
    case 0x8069AFAu: goto L_8069AFA;
    case 0x8069AFCu: goto L_8069AFC;
    case 0x8069AFEu: goto L_8069AFE;
    case 0x8069B00u: goto L_8069B00;
    case 0x8069B02u: goto L_8069B02;
    case 0x8069B04u: goto L_8069B04;
    case 0x8069B06u: goto L_8069B06;
    case 0x8069B08u: goto L_8069B08;
    case 0x8069B0Au: goto L_8069B0A;
    case 0x8069B0Cu: goto L_8069B0C;
    case 0x8069B0Eu: goto L_8069B0E;
    case 0x8069B10u: goto L_8069B10;
    case 0x8069B12u: goto L_8069B12;
    case 0x8069B14u: goto L_8069B14;
    case 0x8069B16u: goto L_8069B16;
    default: goto bad;
    }
L_8069AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069AD6: cyc -= 2; r14 = 0x8069ADAu;
L_8069AD8: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8069ADBu; pc = t & ~1u; goto out; }
L_8069ADA: cyc -= 2; goto L_8069AF2;
L_8069ADC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069ADE: cyc -= 2; r14 = 0x8068AE2u;
L_8069AE0: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8069AE3u; pc = t & ~1u; goto out; }
L_8069AE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069AE4: cyc -= 2; r14 = 0x8069AE8u;
L_8069AE6: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8069AE9u; pc = t & ~1u; goto out; }
L_8069AE8: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_8069AEA: cyc -= 2; r14 = 0x80A1AEEu;
L_8069AEC: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8069AEFu; pc = t & ~1u; goto out; }
L_8069AEE: cyc -= 2; r14 = 0x8078AF2u;
L_8069AF0: cyc -= 2; { u32 t = r14 + 266; r14 = 0x8069AF3u; pc = t & ~1u; goto out; }
L_8069AF2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069AF4: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8069AF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069AF8: cyc -= 2; w8(r1 + 0, r0);
L_8069AFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069AFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8069AFE: cyc -= 2; r2 = rd8(r0 + 11);
L_8069B00: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8069B02: cyc -= 2; ADDS(r1, r1, r2);
L_8069B04: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8069B06: cyc -= 2; r2 = 0x2002A40u;
L_8069B08: cyc -= 2; r2 = rd8(r2 + 8);
L_8069B0A: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8069B0C: cyc -= 2; r3 = 0x8111584u;
L_8069B0E: cyc -= 2; ADDS(r2, r2, r3);
L_8069B10: cyc -= 2; ADDS(r1, r1, r2);
L_8069B12: cyc -= 2; r14 = 0x806EB16u;
L_8069B14: cyc -= 2; { u32 t = r14 + 214; r14 = 0x8069B17u; pc = t & ~1u; goto out; }
L_8069B16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069B18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5299(void)
{
    REGS();
    switch (pc) {
    case 0x8069B20u: goto L_8069B20;
    case 0x8069B22u: goto L_8069B22;
    case 0x8069B24u: goto L_8069B24;
    case 0x8069B26u: goto L_8069B26;
    case 0x8069B28u: goto L_8069B28;
    case 0x8069B2Au: goto L_8069B2A;
    case 0x8069B2Cu: goto L_8069B2C;
    case 0x8069B2Eu: goto L_8069B2E;
    case 0x8069B30u: goto L_8069B30;
    case 0x8069B32u: goto L_8069B32;
    case 0x8069B34u: goto L_8069B34;
    case 0x8069B36u: goto L_8069B36;
    case 0x8069B38u: goto L_8069B38;
    case 0x8069B3Au: goto L_8069B3A;
    case 0x8069B3Cu: goto L_8069B3C;
    case 0x8069B3Eu: goto L_8069B3E;
    case 0x8069B40u: goto L_8069B40;
    case 0x8069B42u: goto L_8069B42;
    case 0x8069B44u: goto L_8069B44;
    case 0x8069B46u: goto L_8069B46;
    case 0x8069B48u: goto L_8069B48;
    case 0x8069B4Au: goto L_8069B4A;
    case 0x8069B4Cu: goto L_8069B4C;
    case 0x8069B4Eu: goto L_8069B4E;
    case 0x8069B50u: goto L_8069B50;
    case 0x8069B52u: goto L_8069B52;
    case 0x8069B54u: goto L_8069B54;
    case 0x8069B56u: goto L_8069B56;
    case 0x8069B58u: goto L_8069B58;
    case 0x8069B5Au: goto L_8069B5A;
    case 0x8069B5Cu: goto L_8069B5C;
    case 0x8069B5Eu: goto L_8069B5E;
    case 0x8069B60u: goto L_8069B60;
    case 0x8069B62u: goto L_8069B62;
    case 0x8069B64u: goto L_8069B64;
    case 0x8069B66u: goto L_8069B66;
    case 0x8069B68u: goto L_8069B68;
    case 0x8069B6Au: goto L_8069B6A;
    case 0x8069B6Cu: goto L_8069B6C;
    case 0x8069B6Eu: goto L_8069B6E;
    case 0x8069B70u: goto L_8069B70;
    default: goto bad;
    }
L_8069B20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8069B22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069B24: cyc -= 2; r0 = 0x3003F80u;
L_8069B26: cyc -= 2; r0 = ldr32(r0 + 48);
L_8069B28: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8069B2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8069B2C: cyc -= 2; CMP(r0, 0x0u);
L_8069B2E: cyc -= 2; if (fz) { pc = 0x8069B7Cu; goto out; }
L_8069B30: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8069B32: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8069B34: cyc -= 2; r14 = 0x807BB38u;
L_8069B36: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8069B39u; pc = t & ~1u; goto out; }
L_8069B38: cyc -= 2; CMP(r0, 0x0u);
L_8069B3A: cyc -= 2; if (!fz) { pc = 0x8069B9Cu; goto out; }
L_8069B3C: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8069B3E: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8069B40: cyc -= 2; r14 = 0x807BB44u;
L_8069B42: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8069B45u; pc = t & ~1u; goto out; }
L_8069B44: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8069B46: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8069B48: cyc -= 2; r2 = 0x3000BF0u;
L_8069B4A: cyc -= 2; r1 = ldr16(r2 + 6);
L_8069B4C: cyc -= 2; SUBS(r0, r0, r1);
L_8069B4E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8069B50: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8069B52: cyc -= 2; r0 &= r3; NZ(r0);
L_8069B54: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8069B56: cyc -= 2; r1 = ldrsh(r4 + r6);
L_8069B58: cyc -= 2; r2 = ldr16(r2 + 8);
L_8069B5A: cyc -= 2; ADDS(r2, r2, 0x8u);
L_8069B5C: cyc -= 2; SUBS(r1, r1, r2);
L_8069B5E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8069B60: cyc -= 2; r1 &= r3; NZ(r1);
L_8069B62: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8069B64: cyc -= 2; r0 |= r1; NZ(r0);
L_8069B66: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069B68: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8069B6A: cyc -= 2; r1 = rd8(r1 + 0);
L_8069B6C: cyc -= 2; r14 = 0x807AB70u;
L_8069B6E: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x8069B71u; pc = t & ~1u; goto out; }
L_8069B70: cyc -= 2; { pc = 0x8069B9Cu; goto out; }
    pc = 0x8069B72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5300(void)
{
    REGS();
    switch (pc) {
    case 0x8069B7Cu: goto L_8069B7C;
    case 0x8069B7Eu: goto L_8069B7E;
    case 0x8069B80u: goto L_8069B80;
    case 0x8069B82u: goto L_8069B82;
    case 0x8069B84u: goto L_8069B84;
    case 0x8069B86u: goto L_8069B86;
    case 0x8069B88u: goto L_8069B88;
    case 0x8069B8Au: goto L_8069B8A;
    case 0x8069B8Cu: goto L_8069B8C;
    case 0x8069B8Eu: goto L_8069B8E;
    case 0x8069B90u: goto L_8069B90;
    case 0x8069B92u: goto L_8069B92;
    case 0x8069B94u: goto L_8069B94;
    case 0x8069B96u: goto L_8069B96;
    case 0x8069B98u: goto L_8069B98;
    case 0x8069B9Au: goto L_8069B9A;
    case 0x8069B9Cu: goto L_8069B9C;
    case 0x8069B9Eu: goto L_8069B9E;
    case 0x8069BA0u: goto L_8069BA0;
    case 0x8069BA2u: goto L_8069BA2;
    case 0x8069BA4u: goto L_8069BA4;
    case 0x8069BA6u: goto L_8069BA6;
    case 0x8069BA8u: goto L_8069BA8;
    case 0x8069BAAu: goto L_8069BAA;
    case 0x8069BACu: goto L_8069BAC;
    case 0x8069BAEu: goto L_8069BAE;
    case 0x8069BB0u: goto L_8069BB0;
    case 0x8069BB2u: goto L_8069BB2;
    case 0x8069BB4u: goto L_8069BB4;
    default: goto bad;
    }
L_8069B7C: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8069B7E: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8069B80: cyc -= 2; r14 = 0x807BB84u;
L_8069B82: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8069B85u; pc = t & ~1u; goto out; }
L_8069B84: cyc -= 2; CMP(r0, 0x0u);
L_8069B86: cyc -= 2; if (!fz) goto L_8069B9C;
L_8069B88: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8069B8A: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_8069B8C: cyc -= 2; r14 = 0x807BB90u;
L_8069B8E: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x8069B91u; pc = t & ~1u; goto out; }
L_8069B90: cyc -= 2; CMP(r0, 0x0u);
L_8069B92: cyc -= 2; if (!fz) goto L_8069B9C;
L_8069B94: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8069B96: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_8069B98: cyc -= 2; r14 = 0x807BB9Cu;
L_8069B9A: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8069B9Du; pc = t & ~1u; goto out; }
L_8069B9C: cyc -= 2; r2 = 0x81116C4u;
L_8069B9E: cyc -= 2; r0 = 0x2002A40u;
L_8069BA0: cyc -= 2; r1 = rd8(r0 + 8);
L_8069BA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8069BA4: cyc -= 2; ADDS(r0, r0, r1);
L_8069BA6: cyc -= 2; ADDS(r0, r0, r5);
L_8069BA8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8069BAA: cyc -= 2; ADDS(r0, r0, r2);
L_8069BAC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8069BAE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069BB0: cyc -= 2; r14 = 0x8055BB4u;
L_8069BB2: cyc -= 2; { u32 t = r14 + 868; r14 = 0x8069BB5u; pc = t & ~1u; goto out; }
L_8069BB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5301(void)
{
    REGS();
    switch (pc) {
    case 0x8069BC0u: goto L_8069BC0;
    case 0x8069BC2u: goto L_8069BC2;
    case 0x8069BC4u: goto L_8069BC4;
    case 0x8069BC6u: goto L_8069BC6;
    case 0x8069BC8u: goto L_8069BC8;
    case 0x8069BCAu: goto L_8069BCA;
    case 0x8069BCCu: goto L_8069BCC;
    case 0x8069BCEu: goto L_8069BCE;
    case 0x8069BD0u: goto L_8069BD0;
    case 0x8069BD2u: goto L_8069BD2;
    case 0x8069BD4u: goto L_8069BD4;
    case 0x8069BD6u: goto L_8069BD6;
    case 0x8069BD8u: goto L_8069BD8;
    case 0x8069BDAu: goto L_8069BDA;
    case 0x8069BDCu: goto L_8069BDC;
    case 0x8069BDEu: goto L_8069BDE;
    case 0x8069BE0u: goto L_8069BE0;
    case 0x8069BE2u: goto L_8069BE2;
    case 0x8069BE4u: goto L_8069BE4;
    case 0x8069BE6u: goto L_8069BE6;
    case 0x8069BE8u: goto L_8069BE8;
    case 0x8069BEAu: goto L_8069BEA;
    case 0x8069BECu: goto L_8069BEC;
    case 0x8069BEEu: goto L_8069BEE;
    case 0x8069BF0u: goto L_8069BF0;
    case 0x8069BF2u: goto L_8069BF2;
    case 0x8069BF4u: goto L_8069BF4;
    case 0x8069BF6u: goto L_8069BF6;
    case 0x8069BF8u: goto L_8069BF8;
    case 0x8069BFAu: goto L_8069BFA;
    case 0x8069BFCu: goto L_8069BFC;
    case 0x8069BFEu: goto L_8069BFE;
    case 0x8069C00u: goto L_8069C00;
    case 0x8069C02u: goto L_8069C02;
    case 0x8069C04u: goto L_8069C04;
    default: goto bad;
    }
L_8069BC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8069BC2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8069BC4: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8069BC6: cyc -= 2; r0 = 0x3003F80u;
L_8069BC8: cyc -= 2; r0 = ldr32(r0 + 48);
L_8069BCA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8069BCC: cyc -= 2; r0 &= r1; NZ(r0);
L_8069BCE: cyc -= 2; CMP(r0, 0x0u);
L_8069BD0: cyc -= 2; if (fz) goto L_8069BF6;
L_8069BD2: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8069BD4: cyc -= 2; r0 = 0x46u; NZ(r0);
L_8069BD6: cyc -= 2; r14 = 0x807BBDAu;
L_8069BD8: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8069BDBu; pc = t & ~1u; goto out; }
L_8069BDA: cyc -= 2; CMP(r0, 0x0u);
L_8069BDC: cyc -= 2; if (!fz) goto L_8069BF6;
L_8069BDE: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8069BE0: cyc -= 2; r14 = 0x807BBE4u;
L_8069BE2: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8069BE5u; pc = t & ~1u; goto out; }
L_8069BE4: cyc -= 2; CMP(r0, 0x0u);
L_8069BE6: cyc -= 2; if (fz) goto L_8069BF6;
L_8069BE8: cyc -= 2; r0 = 0x85u; NZ(r0);
L_8069BEA: cyc -= 2; r14 = 0x807BBEEu;
L_8069BEC: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x8069BEFu; pc = t & ~1u; goto out; }
L_8069BEE: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8069BF0: cyc -= 2; CMP(r0, 0x0u);
L_8069BF2: cyc -= 2; if (!fz) goto L_8069BF6;
L_8069BF4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8069BF6: cyc -= 2; r0 = 0x8111728u;
L_8069BF8: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8069BFA: cyc -= 2; ADDS(r1, r1, r0);
L_8069BFC: cyc -= 2; r0 = ldr16(r1 + 0);
L_8069BFE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8069C00: cyc -= 2; r14 = 0x8055C04u;
L_8069C02: cyc -= 2; { u32 t = r14 + 788; r14 = 0x8069C05u; pc = t & ~1u; goto out; }
L_8069C04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069C06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5302(void)
{
    REGS();
    switch (pc) {
    case 0x8069C10u: goto L_8069C10;
    case 0x8069C12u: goto L_8069C12;
    case 0x8069C14u: goto L_8069C14;
    case 0x8069C16u: goto L_8069C16;
    case 0x8069C18u: goto L_8069C18;
    case 0x8069C1Au: goto L_8069C1A;
    case 0x8069C1Cu: goto L_8069C1C;
    case 0x8069C1Eu: goto L_8069C1E;
    case 0x8069C20u: goto L_8069C20;
    case 0x8069C22u: goto L_8069C22;
    case 0x8069C24u: goto L_8069C24;
    case 0x8069C26u: goto L_8069C26;
    case 0x8069C28u: goto L_8069C28;
    case 0x8069C2Au: goto L_8069C2A;
    case 0x8069C2Cu: goto L_8069C2C;
    case 0x8069C2Eu: goto L_8069C2E;
    case 0x8069C30u: goto L_8069C30;
    case 0x8069C32u: goto L_8069C32;
    case 0x8069C34u: goto L_8069C34;
    case 0x8069C36u: goto L_8069C36;
    case 0x8069C38u: goto L_8069C38;
    case 0x8069C3Au: goto L_8069C3A;
    case 0x8069C3Cu: goto L_8069C3C;
    case 0x8069C3Eu: goto L_8069C3E;
    case 0x8069C40u: goto L_8069C40;
    case 0x8069C42u: goto L_8069C42;
    case 0x8069C44u: goto L_8069C44;
    case 0x8069C46u: goto L_8069C46;
    case 0x8069C48u: goto L_8069C48;
    case 0x8069C4Au: goto L_8069C4A;
    case 0x8069C4Cu: goto L_8069C4C;
    case 0x8069C4Eu: goto L_8069C4E;
    case 0x8069C50u: goto L_8069C50;
    default: goto bad;
    }
L_8069C10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069C12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069C14: cyc -= 2; r0 = rd8(r4 + 12);
L_8069C16: cyc -= 2; CMP(r0, 0x0u);
L_8069C18: cyc -= 2; if (!fz) goto L_8069C4A;
L_8069C1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C1C: cyc -= 2; r14 = 0x8068C20u;
L_8069C1E: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8069C21u; pc = t & ~1u; goto out; }
L_8069C20: cyc -= 2; CMP(r0, 0x0u);
L_8069C22: cyc -= 2; if (fz) goto L_8069C50;
L_8069C24: cyc -= 2; r0 = rd8(r4 + 12);
L_8069C26: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8069C28: cyc -= 2; w8(r4 + 12, r0);
L_8069C2A: cyc -= 2; r1 = rd8(r4 + 24);
L_8069C2C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8069C2E: cyc -= 2; SUBS(r0, 0u, r0);
L_8069C30: cyc -= 2; r0 &= r1; NZ(r0);
L_8069C32: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069C34: cyc -= 2; r0 |= r1; NZ(r0);
L_8069C36: cyc -= 2; w8(r4 + 24, r0);
L_8069C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C3A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069C3C: cyc -= 2; r14 = 0x805DC40u;
L_8069C3E: cyc -= 2; { u32 t = r14 + 488; r14 = 0x8069C41u; pc = t & ~1u; goto out; }
L_8069C40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C42: cyc -= 2; r1 = 0x23u; NZ(r1);
L_8069C44: cyc -= 2; r14 = 0x8003C48u;
L_8069C46: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8069C49u; pc = t & ~1u; goto out; }
L_8069C48: cyc -= 2; goto L_8069C50;
L_8069C4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C4C: cyc -= 2; r14 = 0x8003C50u;
L_8069C4E: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x8069C51u; pc = t & ~1u; goto out; }
L_8069C50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069C52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5303(void)
{
    REGS();
    switch (pc) {
    case 0x8069C54u: goto L_8069C54;
    case 0x8069C56u: goto L_8069C56;
    case 0x8069C58u: goto L_8069C58;
    case 0x8069C5Au: goto L_8069C5A;
    case 0x8069C5Cu: goto L_8069C5C;
    case 0x8069C5Eu: goto L_8069C5E;
    case 0x8069C60u: goto L_8069C60;
    case 0x8069C62u: goto L_8069C62;
    case 0x8069C64u: goto L_8069C64;
    case 0x8069C66u: goto L_8069C66;
    case 0x8069C68u: goto L_8069C68;
    case 0x8069C6Au: goto L_8069C6A;
    case 0x8069C6Cu: goto L_8069C6C;
    case 0x8069C6Eu: goto L_8069C6E;
    default: goto bad;
    }
L_8069C54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069C56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069C58: cyc -= 2; r1 = 0x8111924u;
L_8069C5A: cyc -= 2; r0 = rd8(r4 + 12);
L_8069C5C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8069C5E: cyc -= 2; ADDS(r0, r0, r1);
L_8069C60: cyc -= 2; r1 = ldr32(r0 + 0);
L_8069C62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C64: cyc -= 2; r14 = 0x8000C68u;
L_8069C66: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8069C69u; pc = t & ~1u; goto out; }
L_8069C68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C6A: cyc -= 2; r14 = 0x806DC6Eu;
L_8069C6C: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x8069C6Fu; pc = t & ~1u; goto out; }
L_8069C6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5304(void)
{
    REGS();
    switch (pc) {
    case 0x8069C74u: goto L_8069C74;
    case 0x8069C76u: goto L_8069C76;
    case 0x8069C78u: goto L_8069C78;
    case 0x8069C7Au: goto L_8069C7A;
    case 0x8069C7Cu: goto L_8069C7C;
    case 0x8069C7Eu: goto L_8069C7E;
    case 0x8069C80u: goto L_8069C80;
    case 0x8069C82u: goto L_8069C82;
    case 0x8069C84u: goto L_8069C84;
    case 0x8069C86u: goto L_8069C86;
    case 0x8069C88u: goto L_8069C88;
    case 0x8069C8Au: goto L_8069C8A;
    case 0x8069C8Cu: goto L_8069C8C;
    case 0x8069C8Eu: goto L_8069C8E;
    case 0x8069C90u: goto L_8069C90;
    case 0x8069C92u: goto L_8069C92;
    case 0x8069C94u: goto L_8069C94;
    case 0x8069C96u: goto L_8069C96;
    case 0x8069C98u: goto L_8069C98;
    case 0x8069C9Au: goto L_8069C9A;
    case 0x8069C9Cu: goto L_8069C9C;
    case 0x8069C9Eu: goto L_8069C9E;
    case 0x8069CA0u: goto L_8069CA0;
    case 0x8069CA2u: goto L_8069CA2;
    case 0x8069CA4u: goto L_8069CA4;
    case 0x8069CA6u: goto L_8069CA6;
    default: goto bad;
    }
L_8069C74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069C76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069C78: cyc -= 2; r0 = rd8(r4 + 10);
L_8069C7A: cyc -= 2; r1 = 0x8111914u;
L_8069C7C: cyc -= 2; CMP(r0, 0x0u);
L_8069C7E: cyc -= 2; if (!fz) goto L_8069C82;
L_8069C80: cyc -= 2; r1 = 0x8111904u;
L_8069C82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C84: cyc -= 2; r14 = 0x806EC88u;
L_8069C86: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8069C89u; pc = t & ~1u; goto out; }
L_8069C88: cyc -= 2; CMP(r0, 0x0u);
L_8069C8A: cyc -= 2; if (fz) goto L_8069CA6;
L_8069C8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069C8E: cyc -= 2; w8(r4 + 12, r0);
L_8069C90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C92: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069C94: cyc -= 2; r14 = 0x805DC98u;
L_8069C96: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8069C99u; pc = t & ~1u; goto out; }
L_8069C98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069C9A: cyc -= 2; r14 = 0x807CC9Eu;
L_8069C9C: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8069C9Fu; pc = t & ~1u; goto out; }
L_8069C9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069CA0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8069CA2: cyc -= 2; r14 = 0x8003CA6u;
L_8069CA4: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8069CA7u; pc = t & ~1u; goto out; }
L_8069CA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069CA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5305(void)
{
    REGS();
    switch (pc) {
    case 0x8069CB0u: goto L_8069CB0;
    case 0x8069CB2u: goto L_8069CB2;
    case 0x8069CB4u: goto L_8069CB4;
    case 0x8069CB6u: goto L_8069CB6;
    case 0x8069CB8u: goto L_8069CB8;
    case 0x8069CBAu: goto L_8069CBA;
    case 0x8069CBCu: goto L_8069CBC;
    case 0x8069CBEu: goto L_8069CBE;
    case 0x8069CC0u: goto L_8069CC0;
    case 0x8069CC2u: goto L_8069CC2;
    case 0x8069CC4u: goto L_8069CC4;
    case 0x8069CC6u: goto L_8069CC6;
    case 0x8069CC8u: goto L_8069CC8;
    case 0x8069CCAu: goto L_8069CCA;
    case 0x8069CCCu: goto L_8069CCC;
    case 0x8069CCEu: goto L_8069CCE;
    case 0x8069CD0u: goto L_8069CD0;
    case 0x8069CD2u: goto L_8069CD2;
    case 0x8069CD4u: goto L_8069CD4;
    case 0x8069CD6u: goto L_8069CD6;
    case 0x8069CD8u: goto L_8069CD8;
    case 0x8069CDAu: goto L_8069CDA;
    case 0x8069CDCu: goto L_8069CDC;
    case 0x8069CDEu: goto L_8069CDE;
    case 0x8069CE0u: goto L_8069CE0;
    case 0x8069CE2u: goto L_8069CE2;
    default: goto bad;
    }
L_8069CB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069CB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069CB4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8069CB6: cyc -= 2; r14 = 0x807CCBAu;
L_8069CB8: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8069CBBu; pc = t & ~1u; goto out; }
L_8069CBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069CBC: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8069CBE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8069CC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8069CC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8069CC4: cyc -= 2; CMP(r0, 0x0u);
L_8069CC6: cyc -= 2; if (fz) goto L_8069CE2;
L_8069CC8: cyc -= 2; r0 = 0x30010A0u;
L_8069CCA: cyc -= 2; r0 = ldr32(r0 + 0);
L_8069CCC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8069CCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8069CD0: cyc -= 2; CMP(r0, 0x0u);
L_8069CD2: cyc -= 2; if (!fz) goto L_8069CDA;
L_8069CD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069CD6: cyc -= 2; r14 = 0x8069CDAu;
L_8069CD8: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8069CDBu; pc = t & ~1u; goto out; }
L_8069CDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069CDC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069CDE: cyc -= 2; r14 = 0x8003CE2u;
L_8069CE0: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8069CE3u; pc = t & ~1u; goto out; }
L_8069CE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5306(void)
{
    REGS();
    switch (pc) {
    case 0x8069CE8u: goto L_8069CE8;
    case 0x8069CEAu: goto L_8069CEA;
    case 0x8069CECu: goto L_8069CEC;
    case 0x8069CEEu: goto L_8069CEE;
    case 0x8069CF0u: goto L_8069CF0;
    case 0x8069CF2u: goto L_8069CF2;
    case 0x8069CF4u: goto L_8069CF4;
    case 0x8069CF6u: goto L_8069CF6;
    case 0x8069CF8u: goto L_8069CF8;
    case 0x8069CFAu: goto L_8069CFA;
    case 0x8069CFCu: goto L_8069CFC;
    case 0x8069CFEu: goto L_8069CFE;
    case 0x8069D00u: goto L_8069D00;
    case 0x8069D02u: goto L_8069D02;
    case 0x8069D04u: goto L_8069D04;
    case 0x8069D06u: goto L_8069D06;
    case 0x8069D08u: goto L_8069D08;
    case 0x8069D0Au: goto L_8069D0A;
    case 0x8069D0Cu: goto L_8069D0C;
    case 0x8069D0Eu: goto L_8069D0E;
    case 0x8069D10u: goto L_8069D10;
    case 0x8069D12u: goto L_8069D12;
    case 0x8069D14u: goto L_8069D14;
    case 0x8069D16u: goto L_8069D16;
    case 0x8069D18u: goto L_8069D18;
    case 0x8069D1Au: goto L_8069D1A;
    case 0x8069D1Cu: goto L_8069D1C;
    case 0x8069D1Eu: goto L_8069D1E;
    case 0x8069D20u: goto L_8069D20;
    case 0x8069D22u: goto L_8069D22;
    case 0x8069D24u: goto L_8069D24;
    case 0x8069D26u: goto L_8069D26;
    case 0x8069D28u: goto L_8069D28;
    case 0x8069D2Au: goto L_8069D2A;
    default: goto bad;
    }
L_8069CE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8069CEA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8069CEC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8069CEE: cyc -= 2; r1 = 0x2Fu; NZ(r1);
L_8069CF0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8069CF2: cyc -= 2; r14 = 0x80A1CF6u;
L_8069CF4: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x8069CF7u; pc = t & ~1u; goto out; }
L_8069CF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069CF8: cyc -= 2; CMP(r4, 0x0u);
L_8069CFA: cyc -= 2; if (fz) goto L_8069D2A;
L_8069CFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069CFE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069D00: cyc -= 2; r14 = 0x806ED04u;
L_8069D02: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8069D05u; pc = t & ~1u; goto out; }
L_8069D04: cyc -= 2; r14 = 0x8000D08u;
L_8069D06: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8069D09u; pc = t & ~1u; goto out; }
L_8069D08: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8069D0A: cyc -= 2; r2 = 0x811192Cu;
L_8069D0C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8069D0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8069D10: cyc -= 2; ADDS(r0, r0, r2);
L_8069D12: cyc -= 2; r0 = rd8(r0 + 0);
L_8069D14: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8069D16: cyc -= 2; ADDS(r3, r3, 0x62u);
L_8069D18: cyc -= 2; w8(r3 + 0, r0);
L_8069D1A: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8069D1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8069D1E: cyc -= 2; ADDS(r0, r0, r2);
L_8069D20: cyc -= 2; r0 = rd8(r0 + 0);
L_8069D22: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8069D24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069D26: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8069D28: cyc -= 2; w8(r1 + 0, r0);
L_8069D2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069D2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5307(void)
{
    REGS();
    switch (pc) {
    case 0x8069D30u: goto L_8069D30;
    case 0x8069D32u: goto L_8069D32;
    case 0x8069D34u: goto L_8069D34;
    case 0x8069D36u: goto L_8069D36;
    case 0x8069D38u: goto L_8069D38;
    case 0x8069D3Au: goto L_8069D3A;
    case 0x8069D3Cu: goto L_8069D3C;
    case 0x8069D3Eu: goto L_8069D3E;
    case 0x8069D40u: goto L_8069D40;
    case 0x8069D42u: goto L_8069D42;
    case 0x8069D44u: goto L_8069D44;
    case 0x8069D46u: goto L_8069D46;
    case 0x8069D48u: goto L_8069D48;
    case 0x8069D4Au: goto L_8069D4A;
    case 0x8069D4Cu: goto L_8069D4C;
    case 0x8069D4Eu: goto L_8069D4E;
    case 0x8069D50u: goto L_8069D50;
    case 0x8069D52u: goto L_8069D52;
    case 0x8069D54u: goto L_8069D54;
    case 0x8069D56u: goto L_8069D56;
    case 0x8069D58u: goto L_8069D58;
    case 0x8069D5Au: goto L_8069D5A;
    case 0x8069D5Cu: goto L_8069D5C;
    case 0x8069D5Eu: goto L_8069D5E;
    case 0x8069D60u: goto L_8069D60;
    case 0x8069D62u: goto L_8069D62;
    case 0x8069D64u: goto L_8069D64;
    case 0x8069D66u: goto L_8069D66;
    case 0x8069D68u: goto L_8069D68;
    case 0x8069D6Au: goto L_8069D6A;
    case 0x8069D6Cu: goto L_8069D6C;
    case 0x8069D6Eu: goto L_8069D6E;
    case 0x8069D70u: goto L_8069D70;
    case 0x8069D72u: goto L_8069D72;
    case 0x8069D74u: goto L_8069D74;
    case 0x8069D76u: goto L_8069D76;
    case 0x8069D78u: goto L_8069D78;
    case 0x8069D7Au: goto L_8069D7A;
    case 0x8069D7Cu: goto L_8069D7C;
    case 0x8069D7Eu: goto L_8069D7E;
    case 0x8069D80u: goto L_8069D80;
    case 0x8069D82u: goto L_8069D82;
    case 0x8069D84u: goto L_8069D84;
    case 0x8069D86u: goto L_8069D86;
    case 0x8069D88u: goto L_8069D88;
    case 0x8069D8Au: goto L_8069D8A;
    case 0x8069D8Cu: goto L_8069D8C;
    case 0x8069D8Eu: goto L_8069D8E;
    case 0x8069D90u: goto L_8069D90;
    case 0x8069D92u: goto L_8069D92;
    case 0x8069D94u: goto L_8069D94;
    case 0x8069D96u: goto L_8069D96;
    case 0x8069D98u: goto L_8069D98;
    case 0x8069D9Au: goto L_8069D9A;
    case 0x8069D9Cu: goto L_8069D9C;
    case 0x8069D9Eu: goto L_8069D9E;
    case 0x8069DA0u: goto L_8069DA0;
    case 0x8069DA2u: goto L_8069DA2;
    case 0x8069DA4u: goto L_8069DA4;
    case 0x8069DA6u: goto L_8069DA6;
    case 0x8069DA8u: goto L_8069DA8;
    case 0x8069DAAu: goto L_8069DAA;
    case 0x8069DACu: goto L_8069DAC;
    case 0x8069DAEu: goto L_8069DAE;
    case 0x8069DB0u: goto L_8069DB0;
    case 0x8069DB2u: goto L_8069DB2;
    case 0x8069DB4u: goto L_8069DB4;
    case 0x8069DB6u: goto L_8069DB6;
    case 0x8069DB8u: goto L_8069DB8;
    case 0x8069DBAu: goto L_8069DBA;
    case 0x8069DBCu: goto L_8069DBC;
    case 0x8069DBEu: goto L_8069DBE;
    case 0x8069DC0u: goto L_8069DC0;
    case 0x8069DC2u: goto L_8069DC2;
    case 0x8069DC4u: goto L_8069DC4;
    case 0x8069DC6u: goto L_8069DC6;
    case 0x8069DC8u: goto L_8069DC8;
    case 0x8069DCAu: goto L_8069DCA;
    default: goto bad;
    }
L_8069D30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8069D32: cyc -= 2; r6 = r9;
L_8069D34: cyc -= 2; r5 = r8_;
L_8069D36: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_8069D38: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8069D3A: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8069D3C: cyc -= 2; r0 = rd8(r0 + 0);
L_8069D3E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069D40: cyc -= 2; r9 = r1;
L_8069D42: cyc -= 2; r2 = r9;
L_8069D44: cyc -= 2; r2 &= r0; NZ(r2);
L_8069D46: cyc -= 2; r9 = r2;
L_8069D48: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069D4A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8069D4C: cyc -= 2; r1 = rd8(r0 + 0);
L_8069D4E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8069D50: cyc -= 2; r8_ = r0;
L_8069D52: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8069D54: cyc -= 2; r2 = r8_;
L_8069D56: cyc -= 2; r2 &= r0; NZ(r2);
L_8069D58: cyc -= 2; r8_ = r2;
L_8069D5A: cyc -= 2; r6 = 0x7u; NZ(r6);
L_8069D5C: cyc -= 2; r6 &= r1; NZ(r6);
L_8069D5E: cyc -= 2; r4 = rd8(r5 + 20);
L_8069D60: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_8069D62: cyc -= 2; r1 = 0x8111934u;
L_8069D64: cyc -= 2; r0 = rd8(r5 + 30);
L_8069D66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8069D68: cyc -= 2; ADDS(r0, r4, r0);
L_8069D6A: cyc -= 2; ADDS(r0, r0, r1);
L_8069D6C: cyc -= 2; r2 = rd8(r0 + 0);
L_8069D6E: cyc -= 2; ADDS(r2, r2, 0x10u);
L_8069D70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069D72: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8069D74: cyc -= 2; r14 = 0x806ED78u;
L_8069D76: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x8069D79u; pc = t & ~1u; goto out; }
L_8069D78: cyc -= 2; r0 = 0x8111954u;
L_8069D7A: cyc -= 2; ADDS(r4, r4, r0);
L_8069D7C: cyc -= 2; r2 = rd8(r4 + 0);
L_8069D7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069D80: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8069D82: cyc -= 2; r14 = 0x806ED86u;
L_8069D84: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x8069D87u; pc = t & ~1u; goto out; }
L_8069D86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069D88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069D8A: cyc -= 2; r2 = r8_;
L_8069D8C: cyc -= 2; r14 = 0x806ED90u;
L_8069D8E: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8069D91u; pc = t & ~1u; goto out; }
L_8069D90: cyc -= 2; ADDS(r6, r6, 0x1Cu);
L_8069D92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069D94: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069D96: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8069D98: cyc -= 2; r14 = 0x806ED9Cu;
L_8069D9A: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8069D9Du; pc = t & ~1u; goto out; }
L_8069D9C: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8069D9E: cyc -= 2; r9 = r9 + r0;
L_8069DA0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069DA2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8069DA4: cyc -= 2; r2 = r9;
L_8069DA6: cyc -= 2; r14 = 0x806EDAAu;
L_8069DA8: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8069DABu; pc = t & ~1u; goto out; }
L_8069DAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069DAC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069DAE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8069DB0: cyc -= 2; r14 = 0x806EDB4u;
L_8069DB2: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x8069DB5u; pc = t & ~1u; goto out; }
L_8069DB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069DB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069DB8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8069DBA: cyc -= 2; r14 = 0x806EDBEu;
L_8069DBC: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8069DBFu; pc = t & ~1u; goto out; }
L_8069DBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8069DC0: cyc -= 2; r14 = 0x806EDC4u;
L_8069DC2: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x8069DC5u; pc = t & ~1u; goto out; }
L_8069DC4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8069DC6: cyc -= 2; r8_ = r3;
L_8069DC8: cyc -= 2; r9 = r4;
L_8069DCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069DCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5308(void)
{
    REGS();
    switch (pc) {
    case 0x8069DD4u: goto L_8069DD4;
    case 0x8069DD6u: goto L_8069DD6;
    case 0x8069DD8u: goto L_8069DD8;
    case 0x8069DDAu: goto L_8069DDA;
    case 0x8069DDCu: goto L_8069DDC;
    case 0x8069DDEu: goto L_8069DDE;
    case 0x8069DE0u: goto L_8069DE0;
    case 0x8069DE2u: goto L_8069DE2;
    case 0x8069DE4u: goto L_8069DE4;
    default: goto bad;
    }
L_8069DD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8069DD6: cyc -= 2; r2 = 0x81119B0u;
L_8069DD8: cyc -= 2; r1 = rd8(r0 + 10);
L_8069DDA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8069DDC: cyc -= 2; ADDS(r1, r1, r2);
L_8069DDE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8069DE0: cyc -= 2; r14 = 0x8000DE4u;
L_8069DE2: cyc -= 2; { u32 t = r14 + 344; r14 = 0x8069DE5u; pc = t & ~1u; goto out; }
L_8069DE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5309(void)
{
    REGS();
    switch (pc) {
    case 0x8069DECu: goto L_8069DEC;
    case 0x8069DEEu: goto L_8069DEE;
    case 0x8069DF0u: goto L_8069DF0;
    case 0x8069DF2u: goto L_8069DF2;
    case 0x8069DF4u: goto L_8069DF4;
    case 0x8069DF6u: goto L_8069DF6;
    case 0x8069DF8u: goto L_8069DF8;
    case 0x8069DFAu: goto L_8069DFA;
    case 0x8069DFCu: goto L_8069DFC;
    case 0x8069DFEu: goto L_8069DFE;
    case 0x8069E00u: goto L_8069E00;
    case 0x8069E02u: goto L_8069E02;
    case 0x8069E04u: goto L_8069E04;
    case 0x8069E06u: goto L_8069E06;
    case 0x8069E08u: goto L_8069E08;
    case 0x8069E0Au: goto L_8069E0A;
    case 0x8069E0Cu: goto L_8069E0C;
    case 0x8069E0Eu: goto L_8069E0E;
    case 0x8069E10u: goto L_8069E10;
    case 0x8069E12u: goto L_8069E12;
    case 0x8069E14u: goto L_8069E14;
    case 0x8069E16u: goto L_8069E16;
    case 0x8069E18u: goto L_8069E18;
    case 0x8069E1Au: goto L_8069E1A;
    case 0x8069E1Cu: goto L_8069E1C;
    case 0x8069E1Eu: goto L_8069E1E;
    case 0x8069E20u: goto L_8069E20;
    case 0x8069E22u: goto L_8069E22;
    case 0x8069E24u: goto L_8069E24;
    case 0x8069E26u: goto L_8069E26;
    case 0x8069E28u: goto L_8069E28;
    case 0x8069E2Au: goto L_8069E2A;
    case 0x8069E2Cu: goto L_8069E2C;
    case 0x8069E2Eu: goto L_8069E2E;
    case 0x8069E30u: goto L_8069E30;
    case 0x8069E32u: goto L_8069E32;
    case 0x8069E34u: goto L_8069E34;
    case 0x8069E36u: goto L_8069E36;
    case 0x8069E38u: goto L_8069E38;
    case 0x8069E3Au: goto L_8069E3A;
    case 0x8069E3Cu: goto L_8069E3C;
    case 0x8069E3Eu: goto L_8069E3E;
    case 0x8069E40u: goto L_8069E40;
    case 0x8069E42u: goto L_8069E42;
    case 0x8069E44u: goto L_8069E44;
    case 0x8069E46u: goto L_8069E46;
    case 0x8069E48u: goto L_8069E48;
    default: goto bad;
    }
L_8069DEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069DEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069DF0: cyc -= 2; r1 = 0x81119C8u;
L_8069DF2: cyc -= 2; r0 = rd8(r4 + 12);
L_8069DF4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8069DF6: cyc -= 2; ADDS(r0, r0, r1);
L_8069DF8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8069DFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069DFC: cyc -= 2; r14 = 0x8000E00u;
L_8069DFE: cyc -= 2; { u32 t = r14 + 316; r14 = 0x8069E01u; pc = t & ~1u; goto out; }
L_8069E00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E02: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8069E04: cyc -= 2; r14 = 0x807CE08u;
L_8069E06: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x8069E09u; pc = t & ~1u; goto out; }
L_8069E08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E0A: cyc -= 2; r14 = 0x807CE0Eu;
L_8069E0C: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x8069E0Fu; pc = t & ~1u; goto out; }
L_8069E0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E10: cyc -= 2; r14 = 0x8003E14u;
L_8069E12: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8069E15u; pc = t & ~1u; goto out; }
L_8069E14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E16: cyc -= 2; r14 = 0x806DE1Au;
L_8069E18: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x8069E1Bu; pc = t & ~1u; goto out; }
L_8069E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E1C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8069E1E: cyc -= 2; r0 = rd8(r0 + 0);
L_8069E20: cyc -= 2; CMP(r0, 0xFu);
L_8069E22: cyc -= 2; if (!fz) goto L_8069E48;
L_8069E24: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8069E26: cyc -= 2; r0 = rd8(r4 + 0);
L_8069E28: cyc -= 2; CMP(r0, 0x1u);
L_8069E2A: cyc -= 2; if (!fz) goto L_8069E38;
L_8069E2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069E2E: cyc -= 2; w8(r4 + 0, r0);
L_8069E30: cyc -= 2; r0 = 0x86u; NZ(r0);
L_8069E32: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8069E34: cyc -= 2; r14 = 0x80A1E38u;
L_8069E36: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8069E39u; pc = t & ~1u; goto out; }
L_8069E38: cyc -= 2; r0 = rd8(r4 + 0);
L_8069E3A: cyc -= 2; CMP(r0, 0x2u);
L_8069E3C: cyc -= 2; if (!fz) goto L_8069E48;
L_8069E3E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069E40: cyc -= 2; w8(r4 + 0, r0);
L_8069E42: cyc -= 2; r0 = 0x219u;
L_8069E44: cyc -= 2; r14 = 0x80A1E48u;
L_8069E46: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x8069E49u; pc = t & ~1u; goto out; }
L_8069E48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5310(void)
{
    REGS();
    switch (pc) {
    case 0x8069E54u: goto L_8069E54;
    case 0x8069E56u: goto L_8069E56;
    case 0x8069E58u: goto L_8069E58;
    case 0x8069E5Au: goto L_8069E5A;
    case 0x8069E5Cu: goto L_8069E5C;
    case 0x8069E5Eu: goto L_8069E5E;
    case 0x8069E60u: goto L_8069E60;
    case 0x8069E62u: goto L_8069E62;
    case 0x8069E64u: goto L_8069E64;
    case 0x8069E66u: goto L_8069E66;
    case 0x8069E68u: goto L_8069E68;
    case 0x8069E6Au: goto L_8069E6A;
    case 0x8069E6Cu: goto L_8069E6C;
    case 0x8069E6Eu: goto L_8069E6E;
    case 0x8069E70u: goto L_8069E70;
    case 0x8069E72u: goto L_8069E72;
    case 0x8069E74u: goto L_8069E74;
    case 0x8069E76u: goto L_8069E76;
    case 0x8069E78u: goto L_8069E78;
    case 0x8069E7Au: goto L_8069E7A;
    case 0x8069E7Cu: goto L_8069E7C;
    case 0x8069E7Eu: goto L_8069E7E;
    case 0x8069E80u: goto L_8069E80;
    case 0x8069E82u: goto L_8069E82;
    case 0x8069E84u: goto L_8069E84;
    default: goto bad;
    }
L_8069E54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069E56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069E58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069E5A: cyc -= 2; w8(r4 + 12, r0);
L_8069E5C: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8069E5E: cyc -= 2; w8(r4 + 14, r0);
L_8069E60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E62: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069E64: cyc -= 2; r14 = 0x805CE68u;
L_8069E66: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x8069E69u; pc = t & ~1u; goto out; }
L_8069E68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E6A: cyc -= 2; r14 = 0x8069E6Eu;
L_8069E6C: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8069E6Fu; pc = t & ~1u; goto out; }
L_8069E6E: cyc -= 2; r1 = 0x8012F88u;
L_8069E70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E72: cyc -= 2; r14 = 0x807CE76u;
L_8069E74: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8069E77u; pc = t & ~1u; goto out; }
L_8069E76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069E78: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8069E7A: cyc -= 2; w32(r1 + 0, r0);
L_8069E7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069E7E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8069E80: cyc -= 2; r14 = 0x807CE84u;
L_8069E82: cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8069E85u; pc = t & ~1u; goto out; }
L_8069E84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5311(void)
{
    REGS();
    switch (pc) {
    case 0x8069E8Cu: goto L_8069E8C;
    case 0x8069E8Eu: goto L_8069E8E;
    case 0x8069E90u: goto L_8069E90;
    case 0x8069E92u: goto L_8069E92;
    case 0x8069E94u: goto L_8069E94;
    case 0x8069E96u: goto L_8069E96;
    case 0x8069E98u: goto L_8069E98;
    case 0x8069E9Au: goto L_8069E9A;
    case 0x8069E9Cu: goto L_8069E9C;
    case 0x8069E9Eu: goto L_8069E9E;
    case 0x8069EA0u: goto L_8069EA0;
    case 0x8069EA2u: goto L_8069EA2;
    case 0x8069EA4u: goto L_8069EA4;
    case 0x8069EA6u: goto L_8069EA6;
    case 0x8069EA8u: goto L_8069EA8;
    case 0x8069EAAu: goto L_8069EAA;
    case 0x8069EACu: goto L_8069EAC;
    case 0x8069EAEu: goto L_8069EAE;
    case 0x8069EB0u: goto L_8069EB0;
    case 0x8069EB2u: goto L_8069EB2;
    case 0x8069EB4u: goto L_8069EB4;
    case 0x8069EB6u: goto L_8069EB6;
    case 0x8069EB8u: goto L_8069EB8;
    case 0x8069EBAu: goto L_8069EBA;
    case 0x8069EBCu: goto L_8069EBC;
    case 0x8069EBEu: goto L_8069EBE;
    case 0x8069EC0u: goto L_8069EC0;
    case 0x8069EC2u: goto L_8069EC2;
    case 0x8069EC4u: goto L_8069EC4;
    case 0x8069EC6u: goto L_8069EC6;
    case 0x8069EC8u: goto L_8069EC8;
    case 0x8069ECAu: goto L_8069ECA;
    case 0x8069ECCu: goto L_8069ECC;
    case 0x8069ECEu: goto L_8069ECE;
    case 0x8069ED0u: goto L_8069ED0;
    case 0x8069ED2u: goto L_8069ED2;
    default: goto bad;
    }
L_8069E8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8069E8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8069E90: cyc -= 2; r0 = rd8(r2 + 13);
L_8069E92: cyc -= 2; CMP(r0, 0x0u);
L_8069E94: cyc -= 2; if (fz) goto L_8069E9C;
L_8069E96: cyc -= 2; CMP(r0, 0x1u);
L_8069E98: cyc -= 2; if (fz) goto L_8069EB8;
L_8069E9A: cyc -= 2; goto L_8069ED2;
L_8069E9C: cyc -= 2; r0 = rd8(r2 + 14);
L_8069E9E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8069EA0: cyc -= 2; w8(r2 + 14, r0);
L_8069EA2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8069EA4: cyc -= 2; CMP(r0, 0x0u);
L_8069EA6: cyc -= 2; if (!fz) goto L_8069ED2;
L_8069EA8: cyc -= 2; r0 = rd8(r2 + 13);
L_8069EAA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8069EAC: cyc -= 2; w8(r2 + 13, r0);
L_8069EAE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069EB0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8069EB2: cyc -= 2; r14 = 0x8003EB6u;
L_8069EB4: cyc -= 2; { u32 t = r14 + 1090; r14 = 0x8069EB7u; pc = t & ~1u; goto out; }
L_8069EB6: cyc -= 2; goto L_8069ED2;
L_8069EB8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069EBA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8069EBC: cyc -= 2; r1 = rd8(r0 + 0);
L_8069EBE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069EC0: cyc -= 2; r0 &= r1; NZ(r0);
L_8069EC2: cyc -= 2; CMP(r0, 0x0u);
L_8069EC4: cyc -= 2; if (fz) goto L_8069ED2;
L_8069EC6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069EC8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8069ECA: cyc -= 2; r1 = ldr32(r0 + 0);
L_8069ECC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069ECE: cyc -= 2; r14 = 0x8069ED2u;
L_8069ED0: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x8069ED3u; pc = t & ~1u; goto out; }
L_8069ED2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069ED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5312(void)
{
    REGS();
    switch (pc) {
    case 0x8069ED4u: goto L_8069ED4;
    case 0x8069ED6u: goto L_8069ED6;
    case 0x8069ED8u: goto L_8069ED8;
    case 0x8069EDAu: goto L_8069EDA;
    case 0x8069EDCu: goto L_8069EDC;
    case 0x8069EDEu: goto L_8069EDE;
    case 0x8069EE0u: goto L_8069EE0;
    case 0x8069EE2u: goto L_8069EE2;
    case 0x8069EE4u: goto L_8069EE4;
    case 0x8069EE6u: goto L_8069EE6;
    case 0x8069EE8u: goto L_8069EE8;
    case 0x8069EEAu: goto L_8069EEA;
    case 0x8069EECu: goto L_8069EEC;
    case 0x8069EEEu: goto L_8069EEE;
    case 0x8069EF0u: goto L_8069EF0;
    case 0x8069EF2u: goto L_8069EF2;
    case 0x8069EF4u: goto L_8069EF4;
    case 0x8069EF6u: goto L_8069EF6;
    case 0x8069EF8u: goto L_8069EF8;
    case 0x8069EFAu: goto L_8069EFA;
    case 0x8069EFCu: goto L_8069EFC;
    case 0x8069EFEu: goto L_8069EFE;
    case 0x8069F00u: goto L_8069F00;
    case 0x8069F02u: goto L_8069F02;
    case 0x8069F04u: goto L_8069F04;
    case 0x8069F06u: goto L_8069F06;
    case 0x8069F08u: goto L_8069F08;
    case 0x8069F0Au: goto L_8069F0A;
    case 0x8069F0Cu: goto L_8069F0C;
    case 0x8069F0Eu: goto L_8069F0E;
    case 0x8069F10u: goto L_8069F10;
    case 0x8069F12u: goto L_8069F12;
    case 0x8069F14u: goto L_8069F14;
    case 0x8069F16u: goto L_8069F16;
    case 0x8069F18u: goto L_8069F18;
    case 0x8069F1Au: goto L_8069F1A;
    case 0x8069F1Cu: goto L_8069F1C;
    case 0x8069F1Eu: goto L_8069F1E;
    case 0x8069F20u: goto L_8069F20;
    case 0x8069F22u: goto L_8069F22;
    case 0x8069F24u: goto L_8069F24;
    case 0x8069F26u: goto L_8069F26;
    case 0x8069F28u: goto L_8069F28;
    case 0x8069F2Au: goto L_8069F2A;
    case 0x8069F2Cu: goto L_8069F2C;
    case 0x8069F2Eu: goto L_8069F2E;
    case 0x8069F30u: goto L_8069F30;
    case 0x8069F32u: goto L_8069F32;
    case 0x8069F34u: goto L_8069F34;
    case 0x8069F36u: goto L_8069F36;
    case 0x8069F38u: goto L_8069F38;
    case 0x8069F3Au: goto L_8069F3A;
    case 0x8069F3Cu: goto L_8069F3C;
    case 0x8069F3Eu: goto L_8069F3E;
    case 0x8069F40u: goto L_8069F40;
    case 0x8069F42u: goto L_8069F42;
    case 0x8069F44u: goto L_8069F44;
    case 0x8069F46u: goto L_8069F46;
    default: goto bad;
    }
L_8069ED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8069ED6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8069ED8: cyc -= 2; r0 = rd8(r2 + 13);
L_8069EDA: cyc -= 2; CMP(r0, 0x1u);
L_8069EDC: cyc -= 2; if (fz) goto L_8069F02;
L_8069EDE: cyc -= 2; CMP(r0, 0x1u);
L_8069EE0: cyc -= 2; if (!fz && fn == fv) goto L_8069EE8;
L_8069EE2: cyc -= 2; CMP(r0, 0x0u);
L_8069EE4: cyc -= 2; if (fz) goto L_8069EEE;
L_8069EE6: cyc -= 2; goto L_8069F46;
L_8069EE8: cyc -= 2; CMP(r0, 0x2u);
L_8069EEA: cyc -= 2; if (fz) goto L_8069F24;
L_8069EEC: cyc -= 2; goto L_8069F46;
L_8069EEE: cyc -= 2; r0 = rd8(r2 + 14);
L_8069EF0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8069EF2: cyc -= 2; w8(r2 + 14, r0);
L_8069EF4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8069EF6: cyc -= 2; CMP(r0, 0x0u);
L_8069EF8: cyc -= 2; if (!fz) goto L_8069F46;
L_8069EFA: cyc -= 2; r0 = rd8(r2 + 13);
L_8069EFC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8069EFE: cyc -= 2; w8(r2 + 13, r0);
L_8069F00: cyc -= 2; goto L_8069F46;
L_8069F02: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069F04: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8069F06: cyc -= 2; r1 = rd8(r0 + 0);
L_8069F08: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069F0A: cyc -= 2; r0 &= r1; NZ(r0);
L_8069F0C: cyc -= 2; CMP(r0, 0x0u);
L_8069F0E: cyc -= 2; if (fz) goto L_8069F46;
L_8069F10: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8069F12: cyc -= 2; w8(r2 + 13, r0);
L_8069F14: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069F16: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8069F18: cyc -= 2; r14 = 0x8003F1Cu;
L_8069F1A: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8069F1Du; pc = t & ~1u; goto out; }
L_8069F1C: cyc -= 2; r0 = 0x62u; NZ(r0);
L_8069F1E: cyc -= 2; r14 = 0x807BF22u;
L_8069F20: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8069F23u; pc = t & ~1u; goto out; }
L_8069F22: cyc -= 2; goto L_8069F46;
L_8069F24: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069F26: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8069F28: cyc -= 2; r1 = rd8(r0 + 0);
L_8069F2A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069F2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8069F2E: cyc -= 2; CMP(r0, 0x0u);
L_8069F30: cyc -= 2; if (fz) goto L_8069F46;
L_8069F32: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069F34: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8069F36: cyc -= 2; w8(r2 + 12, r1);
L_8069F38: cyc -= 2; w8(r2 + 13, r0);
L_8069F3A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8069F3C: cyc -= 2; w8(r2 + 14, r0);
L_8069F3E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8069F40: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069F42: cyc -= 2; r14 = 0x8003F46u;
L_8069F44: cyc -= 2; { u32 t = r14 + 946; r14 = 0x8069F47u; pc = t & ~1u; goto out; }
L_8069F46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069F48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5313(void)
{
    REGS();
    switch (pc) {
    case 0x8069F48u: goto L_8069F48;
    case 0x8069F4Au: goto L_8069F4A;
    case 0x8069F4Cu: goto L_8069F4C;
    case 0x8069F4Eu: goto L_8069F4E;
    case 0x8069F50u: goto L_8069F50;
    case 0x8069F52u: goto L_8069F52;
    case 0x8069F54u: goto L_8069F54;
    case 0x8069F56u: goto L_8069F56;
    case 0x8069F58u: goto L_8069F58;
    case 0x8069F5Au: goto L_8069F5A;
    case 0x8069F5Cu: goto L_8069F5C;
    case 0x8069F5Eu: goto L_8069F5E;
    case 0x8069F60u: goto L_8069F60;
    case 0x8069F62u: goto L_8069F62;
    case 0x8069F64u: goto L_8069F64;
    case 0x8069F66u: goto L_8069F66;
    case 0x8069F68u: goto L_8069F68;
    case 0x8069F6Au: goto L_8069F6A;
    case 0x8069F6Cu: goto L_8069F6C;
    case 0x8069F6Eu: goto L_8069F6E;
    case 0x8069F70u: goto L_8069F70;
    case 0x8069F72u: goto L_8069F72;
    case 0x8069F74u: goto L_8069F74;
    case 0x8069F76u: goto L_8069F76;
    case 0x8069F78u: goto L_8069F78;
    case 0x8069F7Au: goto L_8069F7A;
    case 0x8069F7Cu: goto L_8069F7C;
    case 0x8069F7Eu: goto L_8069F7E;
    case 0x8069F80u: goto L_8069F80;
    case 0x8069F82u: goto L_8069F82;
    case 0x8069F84u: goto L_8069F84;
    case 0x8069F86u: goto L_8069F86;
    case 0x8069F88u: goto L_8069F88;
    case 0x8069F8Au: goto L_8069F8A;
    case 0x8069F8Cu: goto L_8069F8C;
    case 0x8069F8Eu: goto L_8069F8E;
    case 0x8069F90u: goto L_8069F90;
    case 0x8069F92u: goto L_8069F92;
    case 0x8069F94u: goto L_8069F94;
    case 0x8069F96u: goto L_8069F96;
    case 0x8069F98u: goto L_8069F98;
    case 0x8069F9Au: goto L_8069F9A;
    case 0x8069F9Cu: goto L_8069F9C;
    case 0x8069F9Eu: goto L_8069F9E;
    case 0x8069FA0u: goto L_8069FA0;
    case 0x8069FA2u: goto L_8069FA2;
    case 0x8069FA4u: goto L_8069FA4;
    case 0x8069FA6u: goto L_8069FA6;
    case 0x8069FA8u: goto L_8069FA8;
    case 0x8069FAAu: goto L_8069FAA;
    case 0x8069FACu: goto L_8069FAC;
    case 0x8069FAEu: goto L_8069FAE;
    case 0x8069FB0u: goto L_8069FB0;
    case 0x8069FB2u: goto L_8069FB2;
    case 0x8069FB4u: goto L_8069FB4;
    case 0x8069FB6u: goto L_8069FB6;
    case 0x8069FB8u: goto L_8069FB8;
    case 0x8069FBAu: goto L_8069FBA;
    case 0x8069FBCu: goto L_8069FBC;
    case 0x8069FBEu: goto L_8069FBE;
    case 0x8069FC0u: goto L_8069FC0;
    case 0x8069FC2u: goto L_8069FC2;
    case 0x8069FC4u: goto L_8069FC4;
    case 0x8069FC6u: goto L_8069FC6;
    case 0x8069FC8u: goto L_8069FC8;
    default: goto bad;
    }
L_8069F48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8069F4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069F4C: cyc -= 2; r2 = rd8(r4 + 13);
L_8069F4E: cyc -= 2; CMP(r2, 0x0u);
L_8069F50: cyc -= 2; if (fz) goto L_8069F5C;
L_8069F52: cyc -= 2; CMP(r2, 0x1u);
L_8069F54: cyc -= 2; if (fz) goto L_8069FA8;
L_8069F56: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8069F58: cyc -= 2; w8(r4 + 14, r0);
L_8069F5A: cyc -= 2; goto L_8069FC8;
L_8069F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069F5E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8069F60: cyc -= 2; r1 = rd8(r0 + 0);
L_8069F62: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069F64: cyc -= 2; r0 &= r1; NZ(r0);
L_8069F66: cyc -= 2; CMP(r0, 0x0u);
L_8069F68: cyc -= 2; if (fz) goto L_8069FC8;
L_8069F6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069F6C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8069F6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8069F70: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8069F72: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8069F74: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8069F76: cyc -= 2; CMP(r0, 0x1u);
L_8069F78: cyc -= 2; if (fc && !fz) goto L_8069F8E;
L_8069F7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069F7C: cyc -= 2; w8(r4 + 13, r0);
L_8069F7E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8069F80: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8069F82: cyc -= 2; w16(r1 + 0, r0);
L_8069F84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069F86: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8069F88: cyc -= 2; r14 = 0x8003F8Cu;
L_8069F8A: cyc -= 2; { u32 t = r14 + 876; r14 = 0x8069F8Du; pc = t & ~1u; goto out; }
L_8069F8C: cyc -= 2; goto L_8069FC8;
L_8069F8E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8069F90: cyc -= 2; w8(r4 + 13, r0);
L_8069F92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069F94: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8069F96: cyc -= 2; w16(r0 + 0, r2);
L_8069F98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069F9A: cyc -= 2; r14 = 0x806DF9Eu;
L_8069F9C: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8069F9Fu; pc = t & ~1u; goto out; }
L_8069F9E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8069FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069FA2: cyc -= 2; r14 = 0x8003FA6u;
L_8069FA4: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8069FA7u; pc = t & ~1u; goto out; }
L_8069FA6: cyc -= 2; goto L_8069FC8;
L_8069FA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069FAA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8069FAC: cyc -= 2; r1 = rd8(r0 + 0);
L_8069FAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8069FB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8069FB2: cyc -= 2; CMP(r0, 0x0u);
L_8069FB4: cyc -= 2; if (fz) goto L_8069FC8;
L_8069FB6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8069FB8: cyc -= 2; w8(r4 + 13, r0);
L_8069FBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069FBC: cyc -= 2; r14 = 0x806DFC0u;
L_8069FBE: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8069FC1u; pc = t & ~1u; goto out; }
L_8069FC0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8069FC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069FC4: cyc -= 2; r14 = 0x8003FC8u;
L_8069FC6: cyc -= 2; { u32 t = r14 + 816; r14 = 0x8069FC9u; pc = t & ~1u; goto out; }
L_8069FC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5314(void)
{
    REGS();
    switch (pc) {
    case 0x8069FCCu: goto L_8069FCC;
    case 0x8069FCEu: goto L_8069FCE;
    case 0x8069FD0u: goto L_8069FD0;
    case 0x8069FD2u: goto L_8069FD2;
    case 0x8069FD4u: goto L_8069FD4;
    case 0x8069FD6u: goto L_8069FD6;
    case 0x8069FD8u: goto L_8069FD8;
    case 0x8069FDAu: goto L_8069FDA;
    case 0x8069FDCu: goto L_8069FDC;
    case 0x8069FDEu: goto L_8069FDE;
    case 0x8069FE0u: goto L_8069FE0;
    case 0x8069FE2u: goto L_8069FE2;
    case 0x8069FE4u: goto L_8069FE4;
    case 0x8069FE6u: goto L_8069FE6;
    case 0x8069FE8u: goto L_8069FE8;
    case 0x8069FEAu: goto L_8069FEA;
    case 0x8069FECu: goto L_8069FEC;
    case 0x8069FEEu: goto L_8069FEE;
    case 0x8069FF0u: goto L_8069FF0;
    case 0x8069FF2u: goto L_8069FF2;
    case 0x8069FF4u: goto L_8069FF4;
    case 0x8069FF6u: goto L_8069FF6;
    case 0x8069FF8u: goto L_8069FF8;
    case 0x8069FFAu: goto L_8069FFA;
    case 0x8069FFCu: goto L_8069FFC;
    case 0x8069FFEu: goto L_8069FFE;
    case 0x806A000u: goto L_806A000;
    case 0x806A002u: goto L_806A002;
    case 0x806A004u: goto L_806A004;
    case 0x806A006u: goto L_806A006;
    case 0x806A008u: goto L_806A008;
    case 0x806A00Au: goto L_806A00A;
    case 0x806A00Cu: goto L_806A00C;
    case 0x806A00Eu: goto L_806A00E;
    case 0x806A010u: goto L_806A010;
    case 0x806A012u: goto L_806A012;
    case 0x806A014u: goto L_806A014;
    case 0x806A016u: goto L_806A016;
    case 0x806A018u: goto L_806A018;
    case 0x806A01Au: goto L_806A01A;
    case 0x806A01Cu: goto L_806A01C;
    case 0x806A01Eu: goto L_806A01E;
    case 0x806A020u: goto L_806A020;
    case 0x806A022u: goto L_806A022;
    case 0x806A024u: goto L_806A024;
    case 0x806A026u: goto L_806A026;
    case 0x806A028u: goto L_806A028;
    case 0x806A02Au: goto L_806A02A;
    case 0x806A02Cu: goto L_806A02C;
    default: goto bad;
    }
L_8069FCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8069FCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8069FD0: cyc -= 2; r0 = rd8(r4 + 13);
L_8069FD2: cyc -= 2; CMP(r0, 0x0u);
L_8069FD4: cyc -= 2; if (!fz) goto L_8069FE4;
L_8069FD6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069FD8: cyc -= 2; w8(r4 + 13, r0);
L_8069FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8069FDC: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8069FDE: cyc -= 2; r14 = 0x8003FE2u;
L_8069FE0: cyc -= 2; { u32 t = r14 + 790; r14 = 0x8069FE3u; pc = t & ~1u; goto out; }
L_8069FE2: cyc -= 2; goto L_806A02C;
L_8069FE4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8069FE6: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8069FE8: cyc -= 2; r0 = rd8(r5 + 0);
L_8069FEA: cyc -= 2; CMP(r0, 0x1u);
L_8069FEC: cyc -= 2; if (!fz) goto L_806A00C;
L_8069FEE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069FF0: cyc -= 2; w8(r5 + 0, r0);
L_8069FF2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8069FF4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069FF6: cyc -= 2; r14 = 0x807FFFAu;
L_8069FF8: cyc -= 2; { u32 t = r14 + 842; r14 = 0x8069FFBu; pc = t & ~1u; goto out; }
L_8069FFA: cyc -= 2; r2 = 0x2033280u;
L_8069FFC: cyc -= 2; r0 = ldr32(r2 + 0);
L_8069FFE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806A000: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806A002: cyc -= 2; r0 |= r1; NZ(r0);
L_806A004: cyc -= 2; w32(r2 + 0, r0);
L_806A006: cyc -= 2; r0 = 0x11Bu;
L_806A008: cyc -= 2; r14 = 0x80A200Cu;
L_806A00A: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x806A00Du; pc = t & ~1u; goto out; }
L_806A00C: cyc -= 2; r1 = rd8(r5 + 0);
L_806A00E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806A010: cyc -= 2; r0 &= r1; NZ(r0);
L_806A012: cyc -= 2; CMP(r0, 0x0u);
L_806A014: cyc -= 2; if (fz) goto L_806A02C;
L_806A016: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A018: cyc -= 2; r0 = 0x5u; NZ(r0);
L_806A01A: cyc -= 2; w8(r4 + 12, r0);
L_806A01C: cyc -= 2; w8(r4 + 13, r1);
L_806A01E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A020: cyc -= 2; r1 = 0xDu; NZ(r1);
L_806A022: cyc -= 2; r14 = 0x8004026u;
L_806A024: cyc -= 2; { u32 t = r14 + 722; r14 = 0x806A027u; pc = t & ~1u; goto out; }
L_806A026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A028: cyc -= 2; r14 = 0x806A02Cu;
L_806A02A: cyc -= 2; { u32 t = r14 + 868; r14 = 0x806A02Du; pc = t & ~1u; goto out; }
L_806A02C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5315(void)
{
    REGS();
    switch (pc) {
    case 0x806A038u: goto L_806A038;
    default: goto bad;
    }
L_806A038: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806A03Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5316(void)
{
    REGS();
    switch (pc) {
    case 0x806A03Cu: goto L_806A03C;
    case 0x806A03Eu: goto L_806A03E;
    case 0x806A040u: goto L_806A040;
    case 0x806A042u: goto L_806A042;
    case 0x806A044u: goto L_806A044;
    case 0x806A046u: goto L_806A046;
    case 0x806A048u: goto L_806A048;
    case 0x806A04Au: goto L_806A04A;
    case 0x806A04Cu: goto L_806A04C;
    case 0x806A04Eu: goto L_806A04E;
    case 0x806A050u: goto L_806A050;
    case 0x806A052u: goto L_806A052;
    case 0x806A054u: goto L_806A054;
    case 0x806A056u: goto L_806A056;
    case 0x806A058u: goto L_806A058;
    case 0x806A05Au: goto L_806A05A;
    case 0x806A05Cu: goto L_806A05C;
    case 0x806A05Eu: goto L_806A05E;
    case 0x806A060u: goto L_806A060;
    case 0x806A062u: goto L_806A062;
    case 0x806A064u: goto L_806A064;
    case 0x806A066u: goto L_806A066;
    case 0x806A068u: goto L_806A068;
    case 0x806A06Au: goto L_806A06A;
    case 0x806A06Cu: goto L_806A06C;
    case 0x806A06Eu: goto L_806A06E;
    case 0x806A070u: goto L_806A070;
    case 0x806A072u: goto L_806A072;
    case 0x806A074u: goto L_806A074;
    case 0x806A076u: goto L_806A076;
    case 0x806A078u: goto L_806A078;
    case 0x806A07Au: goto L_806A07A;
    case 0x806A07Cu: goto L_806A07C;
    case 0x806A07Eu: goto L_806A07E;
    case 0x806A080u: goto L_806A080;
    case 0x806A082u: goto L_806A082;
    case 0x806A084u: goto L_806A084;
    case 0x806A086u: goto L_806A086;
    case 0x806A088u: goto L_806A088;
    case 0x806A08Au: goto L_806A08A;
    case 0x806A08Cu: goto L_806A08C;
    case 0x806A08Eu: goto L_806A08E;
    case 0x806A090u: goto L_806A090;
    case 0x806A092u: goto L_806A092;
    case 0x806A094u: goto L_806A094;
    case 0x806A096u: goto L_806A096;
    case 0x806A098u: goto L_806A098;
    case 0x806A09Au: goto L_806A09A;
    case 0x806A09Cu: goto L_806A09C;
    case 0x806A09Eu: goto L_806A09E;
    case 0x806A0A0u: goto L_806A0A0;
    case 0x806A0A2u: goto L_806A0A2;
    case 0x806A0A4u: goto L_806A0A4;
    case 0x806A0A6u: goto L_806A0A6;
    case 0x806A0A8u: goto L_806A0A8;
    case 0x806A0AAu: goto L_806A0AA;
    default: goto bad;
    }
L_806A03C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A03E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A040: cyc -= 2; r14 = 0x8004044u;
L_806A042: cyc -= 2; { u32 t = r14 + 712; r14 = 0x806A045u; pc = t & ~1u; goto out; }
L_806A044: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A046: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806A048: cyc -= 2; r1 = rd8(r0 + 0);
L_806A04A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806A04C: cyc -= 2; r0 &= r1; NZ(r0);
L_806A04E: cyc -= 2; CMP(r0, 0x0u);
L_806A050: cyc -= 2; if (fz) goto L_806A062;
L_806A052: cyc -= 2; r14 = 0x8000056u;
L_806A054: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x806A057u; pc = t & ~1u; goto out; }
L_806A056: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806A058: cyc -= 2; r1 &= r0; NZ(r1);
L_806A05A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806A05C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A05E: cyc -= 2; r14 = 0x8004062u;
L_806A060: cyc -= 2; { u32 t = r14 + 662; r14 = 0x806A063u; pc = t & ~1u; goto out; }
L_806A062: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A064: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A066: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A068: cyc -= 2; r0 = rd8(r4 + 12);
L_806A06A: cyc -= 2; CMP(r0, 0x0u);
L_806A06C: cyc -= 2; if (!fz) goto L_806A086;
L_806A06E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A070: cyc -= 2; w8(r4 + 12, r0);
L_806A072: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A074: cyc -= 2; r1 = 0x10u; NZ(r1);
L_806A076: cyc -= 2; r14 = 0x800407Au;
L_806A078: cyc -= 2; { u32 t = r14 + 638; r14 = 0x806A07Bu; pc = t & ~1u; goto out; }
L_806A07A: cyc -= 2; r14 = 0x800007Eu;
L_806A07C: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x806A07Fu; pc = t & ~1u; goto out; }
L_806A07E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806A080: cyc -= 2; r0 &= r1; NZ(r0);
L_806A082: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_806A084: cyc -= 2; w8(r4 + 14, r0);
L_806A086: cyc -= 2; r0 = rd8(r4 + 14);
L_806A088: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806A08A: cyc -= 2; w8(r4 + 14, r0);
L_806A08C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806A08E: cyc -= 2; CMP(r0, 0x0u);
L_806A090: cyc -= 2; if (!fz) goto L_806A0A4;
L_806A092: cyc -= 2; r14 = 0x8000096u;
L_806A094: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x806A097u; pc = t & ~1u; goto out; }
L_806A096: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806A098: cyc -= 2; r0 &= r1; NZ(r0);
L_806A09A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_806A09C: cyc -= 2; w8(r4 + 14, r0);
L_806A09E: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_806A0A0: cyc -= 2; r14 = 0x80A20A4u;
L_806A0A2: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x806A0A5u; pc = t & ~1u; goto out; }
L_806A0A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A0A6: cyc -= 2; r14 = 0x80040AAu;
L_806A0A8: cyc -= 2; { u32 t = r14 + 610; r14 = 0x806A0ABu; pc = t & ~1u; goto out; }
L_806A0AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A0ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5317(void)
{
    REGS();
    switch (pc) {
    case 0x806A0ACu: goto L_806A0AC;
    case 0x806A0AEu: goto L_806A0AE;
    case 0x806A0B0u: goto L_806A0B0;
    case 0x806A0B2u: goto L_806A0B2;
    case 0x806A0B4u: goto L_806A0B4;
    case 0x806A0B6u: goto L_806A0B6;
    case 0x806A0B8u: goto L_806A0B8;
    case 0x806A0BAu: goto L_806A0BA;
    case 0x806A0BCu: goto L_806A0BC;
    case 0x806A0BEu: goto L_806A0BE;
    case 0x806A0C0u: goto L_806A0C0;
    case 0x806A0C2u: goto L_806A0C2;
    case 0x806A0C4u: goto L_806A0C4;
    case 0x806A0C6u: goto L_806A0C6;
    case 0x806A0C8u: goto L_806A0C8;
    case 0x806A0CAu: goto L_806A0CA;
    case 0x806A0CCu: goto L_806A0CC;
    case 0x806A0CEu: goto L_806A0CE;
    case 0x806A0D0u: goto L_806A0D0;
    case 0x806A0D2u: goto L_806A0D2;
    case 0x806A0D4u: goto L_806A0D4;
    case 0x806A0D6u: goto L_806A0D6;
    case 0x806A0D8u: goto L_806A0D8;
    case 0x806A0DAu: goto L_806A0DA;
    case 0x806A0DCu: goto L_806A0DC;
    case 0x806A0DEu: goto L_806A0DE;
    case 0x806A0E0u: goto L_806A0E0;
    case 0x806A0E2u: goto L_806A0E2;
    case 0x806A0E4u: goto L_806A0E4;
    case 0x806A0E6u: goto L_806A0E6;
    case 0x806A0E8u: goto L_806A0E8;
    case 0x806A0EAu: goto L_806A0EA;
    default: goto bad;
    }
L_806A0AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A0AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A0B0: cyc -= 2; r0 = rd8(r4 + 12);
L_806A0B2: cyc -= 2; CMP(r0, 0x0u);
L_806A0B4: cyc -= 2; if (!fz) goto L_806A0C2;
L_806A0B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A0B8: cyc -= 2; w8(r4 + 12, r0);
L_806A0BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A0BC: cyc -= 2; r1 = 0x12u; NZ(r1);
L_806A0BE: cyc -= 2; r14 = 0x80040C2u;
L_806A0C0: cyc -= 2; { u32 t = r14 + 566; r14 = 0x806A0C3u; pc = t & ~1u; goto out; }
L_806A0C2: cyc -= 2; r0 = 0x2033280u;
L_806A0C4: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A0C6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806A0C8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806A0CA: cyc -= 2; r0 &= r1; NZ(r0);
L_806A0CC: cyc -= 2; CMP(r0, 0x0u);
L_806A0CE: cyc -= 2; if (fz) goto L_806A0D6;
L_806A0D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A0D2: cyc -= 2; r14 = 0x80040D6u;
L_806A0D4: cyc -= 2; { u32 t = r14 + 566; r14 = 0x806A0D7u; pc = t & ~1u; goto out; }
L_806A0D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A0D8: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_806A0DA: cyc -= 2; r0 = rd8(r1 + 0);
L_806A0DC: cyc -= 2; CMP(r0, 0x1u);
L_806A0DE: cyc -= 2; if (!fz) goto L_806A0EA;
L_806A0E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A0E2: cyc -= 2; w8(r1 + 0, r0);
L_806A0E4: cyc -= 2; r0 = 0x72u; NZ(r0);
L_806A0E6: cyc -= 2; r14 = 0x80A20EAu;
L_806A0E8: cyc -= 2; { u32 t = r14 + 2454; r14 = 0x806A0EBu; pc = t & ~1u; goto out; }
L_806A0EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A0ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5318(void)
{
    REGS();
    switch (pc) {
    case 0x806A0F0u: goto L_806A0F0;
    case 0x806A0F2u: goto L_806A0F2;
    case 0x806A0F4u: goto L_806A0F4;
    case 0x806A0F6u: goto L_806A0F6;
    case 0x806A0F8u: goto L_806A0F8;
    case 0x806A0FAu: goto L_806A0FA;
    case 0x806A0FCu: goto L_806A0FC;
    case 0x806A0FEu: goto L_806A0FE;
    case 0x806A100u: goto L_806A100;
    case 0x806A102u: goto L_806A102;
    case 0x806A104u: goto L_806A104;
    case 0x806A106u: goto L_806A106;
    case 0x806A108u: goto L_806A108;
    case 0x806A10Au: goto L_806A10A;
    case 0x806A10Cu: goto L_806A10C;
    case 0x806A10Eu: goto L_806A10E;
    default: goto bad;
    }
L_806A0F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A0F2: cyc -= 2; r13 -= 8;
L_806A0F4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A0F6: cyc -= 2; r1 = 0x81119E4u;
L_806A0F8: cyc -= 2; r0 = r13;
L_806A0FA: cyc -= 2; r2 = 0x8u; NZ(r2);
L_806A0FC: cyc -= 2; r14 = 0x80B0100u;
L_806A0FE: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x806A101u; pc = t & ~1u; goto out; }
L_806A100: cyc -= 2; r3 = rd8(r4 + 12);
L_806A102: cyc -= 2; CMP(r3, 0x1u);
L_806A104: cyc -= 2; if (fz) { pc = 0x806A13Au; goto out; }
L_806A106: cyc -= 2; CMP(r3, 0x1u);
L_806A108: cyc -= 2; if (!fz && fn == fv) { pc = 0x806A114u; goto out; }
L_806A10A: cyc -= 2; CMP(r3, 0x0u);
L_806A10C: cyc -= 2; if (fz) { pc = 0x806A11Cu; goto out; }
L_806A10E: cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5319(void)
{
    REGS();
    switch (pc) {
    case 0x806A114u: goto L_806A114;
    case 0x806A116u: goto L_806A116;
    case 0x806A118u: goto L_806A118;
    case 0x806A11Au: goto L_806A11A;
    case 0x806A11Cu: goto L_806A11C;
    case 0x806A11Eu: goto L_806A11E;
    case 0x806A120u: goto L_806A120;
    case 0x806A122u: goto L_806A122;
    case 0x806A124u: goto L_806A124;
    case 0x806A126u: goto L_806A126;
    case 0x806A128u: goto L_806A128;
    case 0x806A12Au: goto L_806A12A;
    case 0x806A12Cu: goto L_806A12C;
    case 0x806A12Eu: goto L_806A12E;
    case 0x806A130u: goto L_806A130;
    case 0x806A132u: goto L_806A132;
    case 0x806A134u: goto L_806A134;
    case 0x806A136u: goto L_806A136;
    case 0x806A138u: goto L_806A138;
    case 0x806A13Au: goto L_806A13A;
    case 0x806A13Cu: goto L_806A13C;
    case 0x806A13Eu: goto L_806A13E;
    case 0x806A140u: goto L_806A140;
    case 0x806A142u: goto L_806A142;
    case 0x806A144u: goto L_806A144;
    case 0x806A146u: goto L_806A146;
    case 0x806A148u: goto L_806A148;
    case 0x806A14Au: goto L_806A14A;
    case 0x806A14Cu: goto L_806A14C;
    case 0x806A14Eu: goto L_806A14E;
    case 0x806A150u: goto L_806A150;
    case 0x806A152u: goto L_806A152;
    case 0x806A154u: goto L_806A154;
    case 0x806A156u: goto L_806A156;
    case 0x806A158u: goto L_806A158;
    default: goto bad;
    }
L_806A114: cyc -= 2; CMP(r3, 0x2u);
L_806A116: cyc -= 2; if (!fz) goto L_806A11A;
L_806A118: cyc -= 2; { pc = 0x806A2A0u; goto out; }
L_806A11A: cyc -= 2; { pc = 0x806A2A6u; goto out; }
L_806A11C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A11E: cyc -= 2; w8(r4 + 12, r0);
L_806A120: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806A122: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806A124: cyc -= 2; r1 = rd8(r2 + 0);
L_806A126: cyc -= 2; SUBS(r0, r0, 0x9u);
L_806A128: cyc -= 2; r0 &= r1; NZ(r0);
L_806A12A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806A12C: cyc -= 2; r0 |= r1; NZ(r0);
L_806A12E: cyc -= 2; w8(r2 + 0, r0);
L_806A130: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A132: cyc -= 2; r1 = 0x13u; NZ(r1);
L_806A134: cyc -= 2; r14 = 0x8004138u;
L_806A136: cyc -= 2; { u32 t = r14 + 448; r14 = 0x806A139u; pc = t & ~1u; goto out; }
L_806A138: cyc -= 2; { pc = 0x806A2A6u; goto out; }
L_806A13A: cyc -= 2; r0 = 0x2033280u;
L_806A13C: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A13E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806A140: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806A142: cyc -= 2; r0 &= r1; NZ(r0);
L_806A144: cyc -= 2; CMP(r0, 0x0u);
L_806A146: cyc -= 2; if (fz) { pc = 0x806A160u; goto out; }
L_806A148: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A14A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806A14C: cyc -= 2; w8(r4 + 12, r1);
L_806A14E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A150: cyc -= 2; ADDS(r1, r1, 0x63u);
L_806A152: cyc -= 2; w8(r1 + 0, r0);
L_806A154: cyc -= 2; SUBS(r1, r1, 0x1u);
L_806A156: cyc -= 2; w8(r1 + 0, r0);
L_806A158: cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5320(void)
{
    REGS();
    switch (pc) {
    case 0x806A160u: goto L_806A160;
    case 0x806A162u: goto L_806A162;
    case 0x806A164u: goto L_806A164;
    case 0x806A166u: goto L_806A166;
    case 0x806A168u: goto L_806A168;
    case 0x806A16Au: goto L_806A16A;
    case 0x806A16Cu: goto L_806A16C;
    case 0x806A16Eu: goto L_806A16E;
    case 0x806A170u: goto L_806A170;
    case 0x806A172u: goto L_806A172;
    case 0x806A174u: goto L_806A174;
    case 0x806A176u: goto L_806A176;
    case 0x806A178u: goto L_806A178;
    case 0x806A17Au: goto L_806A17A;
    case 0x806A17Cu: goto L_806A17C;
    case 0x806A17Eu: goto L_806A17E;
    case 0x806A180u: goto L_806A180;
    case 0x806A182u: goto L_806A182;
    case 0x806A184u: goto L_806A184;
    case 0x806A186u: goto L_806A186;
    case 0x806A188u: goto L_806A188;
    case 0x806A18Au: goto L_806A18A;
    case 0x806A18Cu: goto L_806A18C;
    case 0x806A18Eu: goto L_806A18E;
    case 0x806A190u: goto L_806A190;
    case 0x806A192u: goto L_806A192;
    case 0x806A194u: goto L_806A194;
    case 0x806A196u: goto L_806A196;
    case 0x806A198u: goto L_806A198;
    case 0x806A19Au: goto L_806A19A;
    case 0x806A19Cu: goto L_806A19C;
    case 0x806A19Eu: goto L_806A19E;
    case 0x806A1A0u: goto L_806A1A0;
    case 0x806A1A2u: goto L_806A1A2;
    case 0x806A1A4u: goto L_806A1A4;
    case 0x806A1A6u: goto L_806A1A6;
    case 0x806A1A8u: goto L_806A1A8;
    case 0x806A1AAu: goto L_806A1AA;
    case 0x806A1ACu: goto L_806A1AC;
    case 0x806A1AEu: goto L_806A1AE;
    case 0x806A1B0u: goto L_806A1B0;
    case 0x806A1B2u: goto L_806A1B2;
    case 0x806A1B4u: goto L_806A1B4;
    case 0x806A1B6u: goto L_806A1B6;
    case 0x806A1B8u: goto L_806A1B8;
    case 0x806A1BAu: goto L_806A1BA;
    case 0x806A1BCu: goto L_806A1BC;
    case 0x806A1BEu: goto L_806A1BE;
    case 0x806A1C0u: goto L_806A1C0;
    case 0x806A1C2u: goto L_806A1C2;
    case 0x806A1C4u: goto L_806A1C4;
    case 0x806A1C6u: goto L_806A1C6;
    case 0x806A1C8u: goto L_806A1C8;
    case 0x806A1CAu: goto L_806A1CA;
    case 0x806A1CCu: goto L_806A1CC;
    case 0x806A1CEu: goto L_806A1CE;
    case 0x806A1D0u: goto L_806A1D0;
    case 0x806A1D2u: goto L_806A1D2;
    case 0x806A1D4u: goto L_806A1D4;
    case 0x806A1D6u: goto L_806A1D6;
    case 0x806A1D8u: goto L_806A1D8;
    case 0x806A1DAu: goto L_806A1DA;
    case 0x806A1DCu: goto L_806A1DC;
    case 0x806A1DEu: goto L_806A1DE;
    case 0x806A1E0u: goto L_806A1E0;
    case 0x806A1E2u: goto L_806A1E2;
    case 0x806A1E4u: goto L_806A1E4;
    case 0x806A1E6u: goto L_806A1E6;
    case 0x806A1E8u: goto L_806A1E8;
    case 0x806A1EAu: goto L_806A1EA;
    case 0x806A1ECu: goto L_806A1EC;
    case 0x806A1EEu: goto L_806A1EE;
    case 0x806A1F0u: goto L_806A1F0;
    case 0x806A1F2u: goto L_806A1F2;
    case 0x806A1F4u: goto L_806A1F4;
    case 0x806A1F6u: goto L_806A1F6;
    case 0x806A1F8u: goto L_806A1F8;
    default: goto bad;
    }
L_806A160: cyc -= 2; r0 = ldr32(r4 + 80);
L_806A162: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806A164: cyc -= 2; r0 = rd8(r0 + 0);
L_806A166: cyc -= 2; CMP(r0, 0x9u);
L_806A168: cyc -= 2; if (!fz) { pc = 0x806A244u; goto out; }
L_806A16A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806A16C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806A16E: cyc -= 2; r0 = rd8(r2 + 0);
L_806A170: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806A172: cyc -= 2; SUBS(r1, 0u, r1);
L_806A174: cyc -= 2; r1 &= r0; NZ(r1);
L_806A176: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806A178: cyc -= 2; r1 |= r0; NZ(r1);
L_806A17A: cyc -= 2; w8(r2 + 0, r1);
L_806A17C: cyc -= 2; r2 = rd8(r4 + 14);
L_806A17E: cyc -= 2; CMP(r2, 0x0u);
L_806A180: cyc -= 2; if (!fz) goto L_806A1A0;
L_806A182: cyc -= 2; r14 = 0x8000186u;
L_806A184: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x806A187u; pc = t & ~1u; goto out; }
L_806A186: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806A188: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A18A: cyc -= 2; r0 &= r1; NZ(r0);
L_806A18C: cyc -= 2; w8(r4 + 14, r0);
L_806A18E: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_806A190: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A192: cyc -= 2; r0 &= r1; NZ(r0);
L_806A194: cyc -= 2; r0 = r0 + r13;
L_806A196: cyc -= 2; r1 = rd8(r0 + 0);
L_806A198: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A19A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806A19C: cyc -= 2; w8(r0 + 0, r1);
L_806A19E: cyc -= 2; goto L_806A1D6;
L_806A1A0: cyc -= 2; r0 = 0x30010A0u;
L_806A1A2: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A1A4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806A1A6: cyc -= 2; r0 &= r1; NZ(r0);
L_806A1A8: cyc -= 2; CMP(r0, 0x0u);
L_806A1AA: cyc -= 2; if (!fz) goto L_806A1D6;
L_806A1AC: cyc -= 2; SUBS(r0, r2, 0x1u);
L_806A1AE: cyc -= 2; w8(r4 + 14, r0);
L_806A1B0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806A1B2: cyc -= 2; ADDS(r2, r2, 0x62u);
L_806A1B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A1B6: cyc -= 2; r0 = ldrsb(r2 + r0);
L_806A1B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A1BA: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806A1BC: cyc -= 2; CMP(r0, 0x0u);
L_806A1BE: cyc -= 2; if (!fz && fn == fv) goto L_806A1C2;
L_806A1C0: cyc -= 2; w8(r1 + 0, r3);
L_806A1C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A1C4: cyc -= 2; r0 = ldrsb(r2 + r0);
L_806A1C6: cyc -= 2; CMP(r0, 0xFu);
L_806A1C8: cyc -= 2; if (fz || fn != fv) goto L_806A1CE;
L_806A1CA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806A1CC: cyc -= 2; w8(r1 + 0, r0);
L_806A1CE: cyc -= 2; r0 = rd8(r1 + 0);
L_806A1D0: cyc -= 2; r1 = rd8(r2 + 0);
L_806A1D2: cyc -= 2; ADDS(r0, r0, r1);
L_806A1D4: cyc -= 2; w8(r2 + 0, r0);
L_806A1D6: cyc -= 2; r2 = rd8(r4 + 15);
L_806A1D8: cyc -= 2; CMP(r2, 0x0u);
L_806A1DA: cyc -= 2; if (!fz) { pc = 0x806A200u; goto out; }
L_806A1DC: cyc -= 2; r14 = 0x80001E0u;
L_806A1DE: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x806A1E1u; pc = t & ~1u; goto out; }
L_806A1E0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806A1E2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A1E4: cyc -= 2; r0 &= r1; NZ(r0);
L_806A1E6: cyc -= 2; w8(r4 + 15, r0);
L_806A1E8: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_806A1EA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A1EC: cyc -= 2; r0 &= r1; NZ(r0);
L_806A1EE: cyc -= 2; r0 = r0 + r13;
L_806A1F0: cyc -= 2; r1 = rd8(r0 + 0);
L_806A1F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A1F4: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806A1F6: cyc -= 2; w8(r0 + 0, r1);
L_806A1F8: cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A1FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5321(void)
{
    REGS();
    switch (pc) {
    case 0x806A200u: goto L_806A200;
    case 0x806A202u: goto L_806A202;
    case 0x806A204u: goto L_806A204;
    case 0x806A206u: goto L_806A206;
    case 0x806A208u: goto L_806A208;
    case 0x806A20Au: goto L_806A20A;
    case 0x806A20Cu: goto L_806A20C;
    case 0x806A20Eu: goto L_806A20E;
    case 0x806A210u: goto L_806A210;
    case 0x806A212u: goto L_806A212;
    case 0x806A214u: goto L_806A214;
    case 0x806A216u: goto L_806A216;
    case 0x806A218u: goto L_806A218;
    case 0x806A21Au: goto L_806A21A;
    case 0x806A21Cu: goto L_806A21C;
    case 0x806A21Eu: goto L_806A21E;
    case 0x806A220u: goto L_806A220;
    case 0x806A222u: goto L_806A222;
    case 0x806A224u: goto L_806A224;
    case 0x806A226u: goto L_806A226;
    case 0x806A228u: goto L_806A228;
    case 0x806A22Au: goto L_806A22A;
    case 0x806A22Cu: goto L_806A22C;
    case 0x806A22Eu: goto L_806A22E;
    case 0x806A230u: goto L_806A230;
    case 0x806A232u: goto L_806A232;
    case 0x806A234u: goto L_806A234;
    case 0x806A236u: goto L_806A236;
    case 0x806A238u: goto L_806A238;
    case 0x806A23Au: goto L_806A23A;
    case 0x806A23Cu: goto L_806A23C;
    case 0x806A23Eu: goto L_806A23E;
    default: goto bad;
    }
L_806A200: cyc -= 2; r0 = 0x30010A0u;
L_806A202: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A204: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806A206: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806A208: cyc -= 2; r0 &= r1; NZ(r0);
L_806A20A: cyc -= 2; CMP(r0, 0x0u);
L_806A20C: cyc -= 2; if (!fz) { pc = 0x806A2A6u; goto out; }
L_806A20E: cyc -= 2; SUBS(r0, r2, 0x1u);
L_806A210: cyc -= 2; w8(r4 + 15, r0);
L_806A212: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806A214: cyc -= 2; ADDS(r3, r3, 0x63u);
L_806A216: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A218: cyc -= 2; r0 = ldrsb(r3 + r0);
L_806A21A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806A21C: cyc -= 2; ADDS(r2, r2, 0x69u);
L_806A21E: cyc -= 2; CMP(r0, 0x0u);
L_806A220: cyc -= 2; if (fn != fv) goto L_806A226;
L_806A222: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806A224: cyc -= 2; w8(r2 + 0, r0);
L_806A226: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A228: cyc -= 2; r1 = ldrsb(r3 + r1);
L_806A22A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806A22C: cyc -= 2; SUBS(r0, 0u, r0);
L_806A22E: cyc -= 2; CMP(r1, r0);
L_806A230: cyc -= 2; if (!fz && fn == fv) goto L_806A236;
L_806A232: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A234: cyc -= 2; w8(r2 + 0, r0);
L_806A236: cyc -= 2; r0 = rd8(r2 + 0);
L_806A238: cyc -= 2; r1 = rd8(r3 + 0);
L_806A23A: cyc -= 2; ADDS(r0, r0, r1);
L_806A23C: cyc -= 2; w8(r3 + 0, r0);
L_806A23E: cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5322(void)
{
    REGS();
    switch (pc) {
    case 0x806A244u: goto L_806A244;
    case 0x806A246u: goto L_806A246;
    case 0x806A248u: goto L_806A248;
    case 0x806A24Au: goto L_806A24A;
    case 0x806A24Cu: goto L_806A24C;
    case 0x806A24Eu: goto L_806A24E;
    case 0x806A250u: goto L_806A250;
    case 0x806A252u: goto L_806A252;
    case 0x806A254u: goto L_806A254;
    case 0x806A256u: goto L_806A256;
    case 0x806A258u: goto L_806A258;
    case 0x806A25Au: goto L_806A25A;
    case 0x806A25Cu: goto L_806A25C;
    case 0x806A25Eu: goto L_806A25E;
    case 0x806A260u: goto L_806A260;
    case 0x806A262u: goto L_806A262;
    case 0x806A264u: goto L_806A264;
    case 0x806A266u: goto L_806A266;
    case 0x806A268u: goto L_806A268;
    case 0x806A26Au: goto L_806A26A;
    case 0x806A26Cu: goto L_806A26C;
    case 0x806A26Eu: goto L_806A26E;
    case 0x806A270u: goto L_806A270;
    case 0x806A272u: goto L_806A272;
    case 0x806A274u: goto L_806A274;
    case 0x806A276u: goto L_806A276;
    case 0x806A278u: goto L_806A278;
    case 0x806A27Au: goto L_806A27A;
    case 0x806A27Cu: goto L_806A27C;
    case 0x806A27Eu: goto L_806A27E;
    case 0x806A280u: goto L_806A280;
    case 0x806A282u: goto L_806A282;
    case 0x806A284u: goto L_806A284;
    case 0x806A286u: goto L_806A286;
    case 0x806A288u: goto L_806A288;
    case 0x806A28Au: goto L_806A28A;
    case 0x806A28Cu: goto L_806A28C;
    case 0x806A28Eu: goto L_806A28E;
    case 0x806A290u: goto L_806A290;
    case 0x806A292u: goto L_806A292;
    case 0x806A294u: goto L_806A294;
    case 0x806A296u: goto L_806A296;
    case 0x806A298u: goto L_806A298;
    case 0x806A29Au: goto L_806A29A;
    case 0x806A29Cu: goto L_806A29C;
    case 0x806A29Eu: goto L_806A29E;
    case 0x806A2A0u: goto L_806A2A0;
    case 0x806A2A2u: goto L_806A2A2;
    case 0x806A2A4u: goto L_806A2A4;
    case 0x806A2A6u: goto L_806A2A6;
    case 0x806A2A8u: goto L_806A2A8;
    default: goto bad;
    }
L_806A244: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806A246: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806A248: cyc -= 2; r0 = rd8(r2 + 0);
L_806A24A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806A24C: cyc -= 2; SUBS(r1, 0u, r1);
L_806A24E: cyc -= 2; r1 &= r0; NZ(r1);
L_806A250: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806A252: cyc -= 2; r1 |= r0; NZ(r1);
L_806A254: cyc -= 2; w8(r2 + 0, r1);
L_806A256: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A258: cyc -= 2; ADDS(r1, r1, 0x62u);
L_806A25A: cyc -= 2; r0 = rd8(r1 + 0);
L_806A25C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A25E: cyc -= 2; r2 = ldrsb(r1 + r2);
L_806A260: cyc -= 2; CMP(r2, 0x0u);
L_806A262: cyc -= 2; if (fz) goto L_806A27A;
L_806A264: cyc -= 2; CMP(r2, 0x0u);
L_806A266: cyc -= 2; if (fz || fn != fv) goto L_806A26C;
L_806A268: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806A26A: cyc -= 2; w8(r1 + 0, r0);
L_806A26C: cyc -= 2; r2 = rd8(r1 + 0);
L_806A26E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A270: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806A272: cyc -= 2; CMP(r0, 0x0u);
L_806A274: cyc -= 2; if (fn == fv) goto L_806A27A;
L_806A276: cyc -= 2; ADDS(r0, r2, 0x1u);
L_806A278: cyc -= 2; w8(r1 + 0, r0);
L_806A27A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A27C: cyc -= 2; ADDS(r1, r1, 0x63u);
L_806A27E: cyc -= 2; r0 = rd8(r1 + 0);
L_806A280: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A282: cyc -= 2; r2 = ldrsb(r1 + r2);
L_806A284: cyc -= 2; CMP(r2, 0x0u);
L_806A286: cyc -= 2; if (fz) goto L_806A2A6;
L_806A288: cyc -= 2; CMP(r2, 0x0u);
L_806A28A: cyc -= 2; if (fz || fn != fv) goto L_806A290;
L_806A28C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806A28E: cyc -= 2; w8(r1 + 0, r0);
L_806A290: cyc -= 2; r2 = rd8(r1 + 0);
L_806A292: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A294: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806A296: cyc -= 2; CMP(r0, 0x0u);
L_806A298: cyc -= 2; if (fn == fv) goto L_806A2A6;
L_806A29A: cyc -= 2; ADDS(r0, r2, 0x1u);
L_806A29C: cyc -= 2; w8(r1 + 0, r0);
L_806A29E: cyc -= 2; goto L_806A2A6;
L_806A2A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A2A2: cyc -= 2; r14 = 0x80042A6u;
L_806A2A4: cyc -= 2; { u32 t = r14 + 102; r14 = 0x806A2A7u; pc = t & ~1u; goto out; }
L_806A2A6: cyc -= 2; r13 += 8;
L_806A2A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5323(void)
{
    REGS();
    switch (pc) {
    case 0x806A2ACu: goto L_806A2AC;
    case 0x806A2AEu: goto L_806A2AE;
    case 0x806A2B0u: goto L_806A2B0;
    case 0x806A2B2u: goto L_806A2B2;
    case 0x806A2B4u: goto L_806A2B4;
    case 0x806A2B6u: goto L_806A2B6;
    case 0x806A2B8u: goto L_806A2B8;
    case 0x806A2BAu: goto L_806A2BA;
    case 0x806A2BCu: goto L_806A2BC;
    case 0x806A2BEu: goto L_806A2BE;
    case 0x806A2C0u: goto L_806A2C0;
    case 0x806A2C2u: goto L_806A2C2;
    case 0x806A2C4u: goto L_806A2C4;
    case 0x806A2C6u: goto L_806A2C6;
    case 0x806A2C8u: goto L_806A2C8;
    case 0x806A2CAu: goto L_806A2CA;
    case 0x806A2CCu: goto L_806A2CC;
    case 0x806A2CEu: goto L_806A2CE;
    case 0x806A2D0u: goto L_806A2D0;
    case 0x806A2D2u: goto L_806A2D2;
    case 0x806A2D4u: goto L_806A2D4;
    case 0x806A2D6u: goto L_806A2D6;
    case 0x806A2D8u: goto L_806A2D8;
    case 0x806A2DAu: goto L_806A2DA;
    case 0x806A2DCu: goto L_806A2DC;
    case 0x806A2DEu: goto L_806A2DE;
    case 0x806A2E0u: goto L_806A2E0;
    case 0x806A2E2u: goto L_806A2E2;
    case 0x806A2E4u: goto L_806A2E4;
    case 0x806A2E6u: goto L_806A2E6;
    case 0x806A2E8u: goto L_806A2E8;
    case 0x806A2EAu: goto L_806A2EA;
    case 0x806A2ECu: goto L_806A2EC;
    case 0x806A2EEu: goto L_806A2EE;
    case 0x806A2F0u: goto L_806A2F0;
    case 0x806A2F2u: goto L_806A2F2;
    case 0x806A2F4u: goto L_806A2F4;
    case 0x806A2F6u: goto L_806A2F6;
    case 0x806A2F8u: goto L_806A2F8;
    case 0x806A2FAu: goto L_806A2FA;
    case 0x806A2FCu: goto L_806A2FC;
    case 0x806A2FEu: goto L_806A2FE;
    case 0x806A300u: goto L_806A300;
    case 0x806A302u: goto L_806A302;
    case 0x806A304u: goto L_806A304;
    case 0x806A306u: goto L_806A306;
    default: goto bad;
    }
L_806A2AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A2AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A2B0: cyc -= 2; r0 = rd8(r4 + 12);
L_806A2B2: cyc -= 2; CMP(r0, 0x0u);
L_806A2B4: cyc -= 2; if (!fz) goto L_806A2CA;
L_806A2B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A2B8: cyc -= 2; w8(r4 + 12, r0);
L_806A2BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A2BC: cyc -= 2; r1 = 0x14u; NZ(r1);
L_806A2BE: cyc -= 2; r14 = 0x80042C2u;
L_806A2C0: cyc -= 2; { u32 t = r14 + 54; r14 = 0x806A2C3u; pc = t & ~1u; goto out; }
L_806A2C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A2C4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806A2C6: cyc -= 2; r14 = 0x805D2CAu;
L_806A2C8: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x806A2CBu; pc = t & ~1u; goto out; }
L_806A2CA: cyc -= 2; r0 = 0x2033280u;
L_806A2CC: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A2CE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806A2D0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806A2D2: cyc -= 2; r0 &= r1; NZ(r0);
L_806A2D4: cyc -= 2; CMP(r0, 0x0u);
L_806A2D6: cyc -= 2; if (fz) goto L_806A2DC;
L_806A2D8: cyc -= 2; r14 = 0x805D2DCu;
L_806A2DA: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x806A2DDu; pc = t & ~1u; goto out; }
L_806A2DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A2DE: cyc -= 2; r14 = 0x80042E2u;
L_806A2E0: cyc -= 2; { u32 t = r14 + 42; r14 = 0x806A2E3u; pc = t & ~1u; goto out; }
L_806A2E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A2E4: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_806A2E6: cyc -= 2; r0 = rd8(r1 + 0);
L_806A2E8: cyc -= 2; CMP(r0, 0x1u);
L_806A2EA: cyc -= 2; if (!fz) goto L_806A306;
L_806A2EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A2EE: cyc -= 2; w8(r1 + 0, r0);
L_806A2F0: cyc -= 2; r0 = 0x37u; NZ(r0);
L_806A2F2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_806A2F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A2F6: cyc -= 2; r14 = 0x806E2FAu;
L_806A2F8: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806A2FBu; pc = t & ~1u; goto out; }
L_806A2FA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806A2FC: cyc -= 2; CMP(r1, 0x0u);
L_806A2FE: cyc -= 2; if (fz) goto L_806A306;
L_806A300: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A302: cyc -= 2; r14 = 0x806F306u;
L_806A304: cyc -= 2; { u32 t = r14 + 362; r14 = 0x806A307u; pc = t & ~1u; goto out; }
L_806A306: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5324(void)
{
    REGS();
    switch (pc) {
    case 0x806A30Cu: goto L_806A30C;
    case 0x806A30Eu: goto L_806A30E;
    case 0x806A310u: goto L_806A310;
    case 0x806A312u: goto L_806A312;
    case 0x806A314u: goto L_806A314;
    case 0x806A316u: goto L_806A316;
    case 0x806A318u: goto L_806A318;
    case 0x806A31Au: goto L_806A31A;
    case 0x806A31Cu: goto L_806A31C;
    case 0x806A31Eu: goto L_806A31E;
    case 0x806A320u: goto L_806A320;
    case 0x806A322u: goto L_806A322;
    case 0x806A324u: goto L_806A324;
    case 0x806A326u: goto L_806A326;
    case 0x806A328u: goto L_806A328;
    case 0x806A32Au: goto L_806A32A;
    case 0x806A32Cu: goto L_806A32C;
    case 0x806A32Eu: goto L_806A32E;
    case 0x806A330u: goto L_806A330;
    case 0x806A332u: goto L_806A332;
    case 0x806A334u: goto L_806A334;
    case 0x806A336u: goto L_806A336;
    case 0x806A338u: goto L_806A338;
    case 0x806A33Au: goto L_806A33A;
    case 0x806A33Cu: goto L_806A33C;
    case 0x806A33Eu: goto L_806A33E;
    case 0x806A340u: goto L_806A340;
    case 0x806A342u: goto L_806A342;
    default: goto bad;
    }
L_806A30C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A30E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A310: cyc -= 2; r0 = rd8(r4 + 12);
L_806A312: cyc -= 2; CMP(r0, 0x0u);
L_806A314: cyc -= 2; if (!fz) goto L_806A32A;
L_806A316: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A318: cyc -= 2; w8(r4 + 12, r0);
L_806A31A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A31C: cyc -= 2; r1 = 0x15u; NZ(r1);
L_806A31E: cyc -= 2; r14 = 0x8003322u;
L_806A320: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x806A323u; pc = t & ~1u; goto out; }
L_806A322: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A324: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806A326: cyc -= 2; r14 = 0x805D32Au;
L_806A328: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x806A32Bu; pc = t & ~1u; goto out; }
L_806A32A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A32C: cyc -= 2; r14 = 0x8003330u;
L_806A32E: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x806A331u; pc = t & ~1u; goto out; }
L_806A330: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A332: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806A334: cyc -= 2; r1 = rd8(r0 + 0);
L_806A336: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806A338: cyc -= 2; r0 &= r1; NZ(r0);
L_806A33A: cyc -= 2; CMP(r0, 0x0u);
L_806A33C: cyc -= 2; if (fz) goto L_806A342;
L_806A33E: cyc -= 2; r14 = 0x805D342u;
L_806A340: cyc -= 2; { u32 t = r14 + 3782; r14 = 0x806A343u; pc = t & ~1u; goto out; }
L_806A342: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5325(void)
{
    REGS();
    switch (pc) {
    case 0x806A344u: goto L_806A344;
    case 0x806A346u: goto L_806A346;
    case 0x806A348u: goto L_806A348;
    case 0x806A34Au: goto L_806A34A;
    case 0x806A34Cu: goto L_806A34C;
    case 0x806A34Eu: goto L_806A34E;
    case 0x806A350u: goto L_806A350;
    case 0x806A352u: goto L_806A352;
    case 0x806A354u: goto L_806A354;
    case 0x806A356u: goto L_806A356;
    case 0x806A358u: goto L_806A358;
    case 0x806A35Au: goto L_806A35A;
    case 0x806A35Cu: goto L_806A35C;
    case 0x806A35Eu: goto L_806A35E;
    case 0x806A360u: goto L_806A360;
    case 0x806A362u: goto L_806A362;
    case 0x806A364u: goto L_806A364;
    case 0x806A366u: goto L_806A366;
    case 0x806A368u: goto L_806A368;
    case 0x806A36Au: goto L_806A36A;
    case 0x806A36Cu: goto L_806A36C;
    case 0x806A36Eu: goto L_806A36E;
    case 0x806A370u: goto L_806A370;
    case 0x806A372u: goto L_806A372;
    case 0x806A374u: goto L_806A374;
    case 0x806A376u: goto L_806A376;
    case 0x806A378u: goto L_806A378;
    case 0x806A37Au: goto L_806A37A;
    case 0x806A37Cu: goto L_806A37C;
    case 0x806A37Eu: goto L_806A37E;
    case 0x806A380u: goto L_806A380;
    case 0x806A382u: goto L_806A382;
    case 0x806A384u: goto L_806A384;
    case 0x806A386u: goto L_806A386;
    case 0x806A388u: goto L_806A388;
    case 0x806A38Au: goto L_806A38A;
    case 0x806A38Cu: goto L_806A38C;
    default: goto bad;
    }
L_806A344: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A346: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806A348: cyc -= 2; r0 = 0x60u; NZ(r0);
L_806A34A: cyc -= 2; r14 = 0x807C34Eu;
L_806A34C: cyc -= 2; { u32 t = r14 + 678; r14 = 0x806A34Fu; pc = t & ~1u; goto out; }
L_806A34E: cyc -= 2; CMP(r0, 0x0u);
L_806A350: cyc -= 2; if (!fz) goto L_806A36C;
L_806A352: cyc -= 2; r0 = 0x37u; NZ(r0);
L_806A354: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806A356: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A358: cyc -= 2; r14 = 0x806E35Cu;
L_806A35A: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x806A35Du; pc = t & ~1u; goto out; }
L_806A35C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A35E: cyc -= 2; CMP(r4, 0x0u);
L_806A360: cyc -= 2; if (fz) goto L_806A36C;
L_806A362: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A364: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A366: cyc -= 2; r14 = 0x806F36Au;
L_806A368: cyc -= 2; { u32 t = r14 + 250; r14 = 0x806A36Bu; pc = t & ~1u; goto out; }
L_806A36A: cyc -= 2; w32(r4 + 80, r5);
L_806A36C: cyc -= 2; r0 = 0x37u; NZ(r0);
L_806A36E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806A370: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A372: cyc -= 2; r14 = 0x806E376u;
L_806A374: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x806A377u; pc = t & ~1u; goto out; }
L_806A376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A378: cyc -= 2; CMP(r4, 0x0u);
L_806A37A: cyc -= 2; if (fz) goto L_806A38C;
L_806A37C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A37E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A380: cyc -= 2; r14 = 0x806F384u;
L_806A382: cyc -= 2; { u32 t = r14 + 224; r14 = 0x806A385u; pc = t & ~1u; goto out; }
L_806A384: cyc -= 2; r0 = ldr16(r4 + 50);
L_806A386: cyc -= 2; ADDS(r0, r0, 0x2u);
L_806A388: cyc -= 2; w16(r4 + 50, r0);
L_806A38A: cyc -= 2; w32(r4 + 80, r5);
L_806A38C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5326(void)
{
    REGS();
    switch (pc) {
    case 0x806A390u: goto L_806A390;
    case 0x806A392u: goto L_806A392;
    case 0x806A394u: goto L_806A394;
    case 0x806A396u: goto L_806A396;
    case 0x806A398u: goto L_806A398;
    case 0x806A39Au: goto L_806A39A;
    case 0x806A39Cu: goto L_806A39C;
    case 0x806A39Eu: goto L_806A39E;
    case 0x806A3A0u: goto L_806A3A0;
    case 0x806A3A2u: goto L_806A3A2;
    case 0x806A3A4u: goto L_806A3A4;
    case 0x806A3A6u: goto L_806A3A6;
    case 0x806A3A8u: goto L_806A3A8;
    case 0x806A3AAu: goto L_806A3AA;
    case 0x806A3ACu: goto L_806A3AC;
    case 0x806A3AEu: goto L_806A3AE;
    case 0x806A3B0u: goto L_806A3B0;
    case 0x806A3B2u: goto L_806A3B2;
    case 0x806A3B4u: goto L_806A3B4;
    default: goto bad;
    }
L_806A390: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A392: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806A394: cyc -= 2; r0 = 0x37u; NZ(r0);
L_806A396: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A398: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A39A: cyc -= 2; r14 = 0x806E39Eu;
L_806A39C: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x806A39Fu; pc = t & ~1u; goto out; }
L_806A39E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A3A0: cyc -= 2; CMP(r4, 0x0u);
L_806A3A2: cyc -= 2; if (fz) goto L_806A3B4;
L_806A3A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A3A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A3A8: cyc -= 2; r14 = 0x806F3ACu;
L_806A3AA: cyc -= 2; { u32 t = r14 + 184; r14 = 0x806A3ADu; pc = t & ~1u; goto out; }
L_806A3AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A3AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A3B0: cyc -= 2; r14 = 0x806F3B4u;
L_806A3B2: cyc -= 2; { u32 t = r14 + 316; r14 = 0x806A3B5u; pc = t & ~1u; goto out; }
L_806A3B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5327(void)
{
    REGS();
    switch (pc) {
    case 0x806A3B8u: goto L_806A3B8;
    case 0x806A3BAu: goto L_806A3BA;
    case 0x806A3BCu: goto L_806A3BC;
    case 0x806A3BEu: goto L_806A3BE;
    case 0x806A3C0u: goto L_806A3C0;
    case 0x806A3C2u: goto L_806A3C2;
    case 0x806A3C4u: goto L_806A3C4;
    case 0x806A3C6u: goto L_806A3C6;
    case 0x806A3C8u: goto L_806A3C8;
    case 0x806A3CAu: goto L_806A3CA;
    case 0x806A3CCu: goto L_806A3CC;
    default: goto bad;
    }
L_806A3B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A3BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A3BC: cyc -= 2; r14 = 0x80773C0u;
L_806A3BE: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x806A3C1u; pc = t & ~1u; goto out; }
L_806A3C0: cyc -= 2; r3 = 0x81119ECu;
L_806A3C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A3C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A3C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A3C8: cyc -= 2; r14 = 0x80773CCu;
L_806A3CA: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x806A3CDu; pc = t & ~1u; goto out; }
L_806A3CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5328(void)
{
    REGS();
    switch (pc) {
    case 0x806A3D4u: goto L_806A3D4;
    case 0x806A3D6u: goto L_806A3D6;
    case 0x806A3D8u: goto L_806A3D8;
    case 0x806A3DAu: goto L_806A3DA;
    case 0x806A3DCu: goto L_806A3DC;
    case 0x806A3DEu: goto L_806A3DE;
    case 0x806A3E0u: goto L_806A3E0;
    case 0x806A3E2u: goto L_806A3E2;
    default: goto bad;
    }
L_806A3D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A3D6: cyc -= 2; r0 = rd8(r0 + 12);
L_806A3D8: cyc -= 2; CMP(r0, 0x5u);
L_806A3DA: cyc -= 2; if (fz) goto L_806A3E2;
L_806A3DC: cyc -= 2; r1 = 0x2033280u;
L_806A3DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A3E0: cyc -= 2; w8(r1 + 6, r0);
L_806A3E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A3E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5329(void)
{
    REGS();
    switch (pc) {
    case 0x806A3E8u: goto L_806A3E8;
    case 0x806A3EAu: goto L_806A3EA;
    case 0x806A3ECu: goto L_806A3EC;
    case 0x806A3EEu: goto L_806A3EE;
    case 0x806A3F0u: goto L_806A3F0;
    case 0x806A3F2u: goto L_806A3F2;
    case 0x806A3F4u: goto L_806A3F4;
    case 0x806A3F6u: goto L_806A3F6;
    case 0x806A3F8u: goto L_806A3F8;
    case 0x806A3FAu: goto L_806A3FA;
    case 0x806A3FCu: goto L_806A3FC;
    case 0x806A3FEu: goto L_806A3FE;
    case 0x806A400u: goto L_806A400;
    case 0x806A402u: goto L_806A402;
    case 0x806A404u: goto L_806A404;
    case 0x806A406u: goto L_806A406;
    case 0x806A408u: goto L_806A408;
    case 0x806A40Au: goto L_806A40A;
    case 0x806A40Cu: goto L_806A40C;
    case 0x806A40Eu: goto L_806A40E;
    case 0x806A410u: goto L_806A410;
    case 0x806A412u: goto L_806A412;
    case 0x806A414u: goto L_806A414;
    case 0x806A416u: goto L_806A416;
    case 0x806A418u: goto L_806A418;
    case 0x806A41Au: goto L_806A41A;
    case 0x806A41Cu: goto L_806A41C;
    case 0x806A41Eu: goto L_806A41E;
    case 0x806A420u: goto L_806A420;
    case 0x806A422u: goto L_806A422;
    case 0x806A424u: goto L_806A424;
    default: goto bad;
    }
L_806A3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A3EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806A3EC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806A3EE: cyc -= 2; w32(r1 + 20, r3);
L_806A3F0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_806A3F2: cyc -= 2; ADDS(r0, r0, r2);
L_806A3F4: cyc -= 2; r12 = r0;
L_806A3F6: cyc -= 2; r0 = rd8(r0 + 0);
L_806A3F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806A3FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_806A3FC: cyc -= 2; CMP(r0, 0x0u);
L_806A3FE: cyc -= 2; if (fz) goto L_806A424;
L_806A400: cyc -= 2; r0 = rd8(r2 + 12);
L_806A402: cyc -= 2; CMP(r0, 0x3u);
L_806A404: cyc -= 2; if (fz) goto L_806A40E;
L_806A406: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806A408: cyc -= 2; w8(r2 + 12, r0);
L_806A40A: cyc -= 2; w8(r2 + 13, r3);
L_806A40C: cyc -= 2; goto L_806A424;
L_806A40E: cyc -= 2; r0 = rd8(r2 + 13);
L_806A410: cyc -= 2; CMP(r0, 0x1u);
L_806A412: cyc -= 2; if (!fc || fz) goto L_806A424;
L_806A414: cyc -= 2; r4 = r12;
L_806A416: cyc -= 2; w8(r4 + 0, r3);
L_806A418: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A41A: cyc -= 2; w32(r1 + 20, r0);
L_806A41C: cyc -= 2; r2 = 0x2033280u;
L_806A41E: cyc -= 2; r1 = rd8(r2 + 7);
L_806A420: cyc -= 2; r0 |= r1; NZ(r0);
L_806A422: cyc -= 2; w8(r2 + 7, r0);
L_806A424: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A426u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5330(void)
{
    REGS();
    switch (pc) {
    case 0x806A42Cu: goto L_806A42C;
    case 0x806A42Eu: goto L_806A42E;
    case 0x806A430u: goto L_806A430;
    case 0x806A432u: goto L_806A432;
    case 0x806A434u: goto L_806A434;
    case 0x806A436u: goto L_806A436;
    case 0x806A438u: goto L_806A438;
    case 0x806A43Au: goto L_806A43A;
    case 0x806A43Cu: goto L_806A43C;
    case 0x806A43Eu: goto L_806A43E;
    case 0x806A440u: goto L_806A440;
    case 0x806A442u: goto L_806A442;
    case 0x806A444u: goto L_806A444;
    case 0x806A446u: goto L_806A446;
    case 0x806A448u: goto L_806A448;
    case 0x806A44Au: goto L_806A44A;
    case 0x806A44Cu: goto L_806A44C;
    case 0x806A44Eu: goto L_806A44E;
    case 0x806A450u: goto L_806A450;
    case 0x806A452u: goto L_806A452;
    case 0x806A454u: goto L_806A454;
    case 0x806A456u: goto L_806A456;
    case 0x806A458u: goto L_806A458;
    case 0x806A45Au: goto L_806A45A;
    case 0x806A45Cu: goto L_806A45C;
    case 0x806A45Eu: goto L_806A45E;
    default: goto bad;
    }
L_806A42C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A42E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A430: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A432: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A434: cyc -= 2; w8(r4 + 12, r0);
L_806A436: cyc -= 2; w8(r4 + 13, r1);
L_806A438: cyc -= 2; r14 = 0x800043Cu;
L_806A43A: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x806A43Du; pc = t & ~1u; goto out; }
L_806A43C: cyc -= 2; r2 = 0x81119F0u;
L_806A43E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A440: cyc -= 2; r1 &= r0; NZ(r1);
L_806A442: cyc -= 2; ADDS(r1, r1, r2);
L_806A444: cyc -= 2; r0 = rd8(r1 + 0);
L_806A446: cyc -= 2; w8(r4 + 14, r0);
L_806A448: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A44A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_806A44C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_806A44E: cyc -= 2; w16(r1 + 0, r0);
L_806A450: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A452: cyc -= 2; r1 = 0x9u; NZ(r1);
L_806A454: cyc -= 2; r14 = 0x8003458u;
L_806A456: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x806A459u; pc = t & ~1u; goto out; }
L_806A458: cyc -= 2; r0 = 0x62u; NZ(r0);
L_806A45A: cyc -= 2; r14 = 0x807C45Eu;
L_806A45C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x806A45Fu; pc = t & ~1u; goto out; }
L_806A45E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5331(void)
{
    REGS();
    switch (pc) {
    case 0x806A464u: goto L_806A464;
    case 0x806A466u: goto L_806A466;
    case 0x806A468u: goto L_806A468;
    case 0x806A46Au: goto L_806A46A;
    case 0x806A46Cu: goto L_806A46C;
    case 0x806A46Eu: goto L_806A46E;
    case 0x806A470u: goto L_806A470;
    case 0x806A472u: goto L_806A472;
    case 0x806A474u: goto L_806A474;
    case 0x806A476u: goto L_806A476;
    case 0x806A478u: goto L_806A478;
    case 0x806A47Au: goto L_806A47A;
    case 0x806A47Cu: goto L_806A47C;
    case 0x806A47Eu: goto L_806A47E;
    case 0x806A480u: goto L_806A480;
    case 0x806A482u: goto L_806A482;
    case 0x806A484u: goto L_806A484;
    case 0x806A486u: goto L_806A486;
    case 0x806A488u: goto L_806A488;
    default: goto bad;
    }
L_806A464: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A466: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806A468: cyc -= 2; r0 = 0x37u; NZ(r0);
L_806A46A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806A46C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A46E: cyc -= 2; r14 = 0x806E472u;
L_806A470: cyc -= 2; { u32 t = r14 + 798; r14 = 0x806A473u; pc = t & ~1u; goto out; }
L_806A472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A474: cyc -= 2; CMP(r4, 0x0u);
L_806A476: cyc -= 2; if (fz) goto L_806A488;
L_806A478: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A47A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A47C: cyc -= 2; r14 = 0x806E480u;
L_806A47E: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x806A481u; pc = t & ~1u; goto out; }
L_806A480: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A482: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A484: cyc -= 2; r14 = 0x806F488u;
L_806A486: cyc -= 2; { u32 t = r14 + 144; r14 = 0x806A489u; pc = t & ~1u; goto out; }
L_806A488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5332(void)
{
    REGS();
    switch (pc) {
    case 0x806A48Cu: goto L_806A48C;
    case 0x806A48Eu: goto L_806A48E;
    case 0x806A490u: goto L_806A490;
    case 0x806A492u: goto L_806A492;
    case 0x806A494u: goto L_806A494;
    case 0x806A496u: goto L_806A496;
    case 0x806A498u: goto L_806A498;
    case 0x806A49Au: goto L_806A49A;
    case 0x806A49Cu: goto L_806A49C;
    case 0x806A49Eu: goto L_806A49E;
    case 0x806A4A0u: goto L_806A4A0;
    case 0x806A4A2u: goto L_806A4A2;
    default: goto bad;
    }
L_806A48C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A48E: cyc -= 2; r14 = 0x8069492u;
L_806A490: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x806A493u; pc = t & ~1u; goto out; }
L_806A492: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A496: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806A498: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_806A49A: cyc -= 2; r0 = ldr16(r0 + 0);
L_806A49C: cyc -= 2; CMP(r0, 0x0u);
L_806A49E: cyc -= 2; if (fz) { pc = 0x806A4A8u; goto out; }
L_806A4A0: cyc -= 2; r1 = 0x4408u;
L_806A4A2: cyc -= 2; { pc = 0x806A4B8u; goto out; }
    pc = 0x806A4A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5333(void)
{
    REGS();
    switch (pc) {
    case 0x806A4A8u: goto L_806A4A8;
    case 0x806A4AAu: goto L_806A4AA;
    case 0x806A4ACu: goto L_806A4AC;
    case 0x806A4AEu: goto L_806A4AE;
    case 0x806A4B0u: goto L_806A4B0;
    case 0x806A4B2u: goto L_806A4B2;
    case 0x806A4B4u: goto L_806A4B4;
    case 0x806A4B6u: goto L_806A4B6;
    case 0x806A4B8u: goto L_806A4B8;
    case 0x806A4BAu: goto L_806A4BA;
    case 0x806A4BCu: goto L_806A4BC;
    case 0x806A4BEu: goto L_806A4BE;
    case 0x806A4C0u: goto L_806A4C0;
    default: goto bad;
    }
L_806A4A8: cyc -= 2; r0 = 0x30010A0u;
L_806A4AA: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A4AC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A4AE: cyc -= 2; r0 &= r1; NZ(r0);
L_806A4B0: cyc -= 2; r1 = 0x440Du;
L_806A4B2: cyc -= 2; CMP(r0, 0x0u);
L_806A4B4: cyc -= 2; if (!fz) goto L_806A4B8;
L_806A4B6: cyc -= 2; SUBS(r1, r1, 0x6u);
L_806A4B8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806A4BA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806A4BC: cyc -= 2; r14 = 0x80554C0u;
L_806A4BE: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x806A4C1u; pc = t & ~1u; goto out; }
L_806A4C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A4C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5334(void)
{
    REGS();
    switch (pc) {
    case 0x806A4CCu: goto L_806A4CC;
    case 0x806A4CEu: goto L_806A4CE;
    case 0x806A4D0u: goto L_806A4D0;
    case 0x806A4D2u: goto L_806A4D2;
    case 0x806A4D4u: goto L_806A4D4;
    case 0x806A4D6u: goto L_806A4D6;
    case 0x806A4D8u: goto L_806A4D8;
    case 0x806A4DAu: goto L_806A4DA;
    case 0x806A4DCu: goto L_806A4DC;
    case 0x806A4DEu: goto L_806A4DE;
    case 0x806A4E0u: goto L_806A4E0;
    case 0x806A4E2u: goto L_806A4E2;
    case 0x806A4E4u: goto L_806A4E4;
    case 0x806A4E6u: goto L_806A4E6;
    case 0x806A4E8u: goto L_806A4E8;
    case 0x806A4EAu: goto L_806A4EA;
    case 0x806A4ECu: goto L_806A4EC;
    case 0x806A4EEu: goto L_806A4EE;
    case 0x806A4F0u: goto L_806A4F0;
    case 0x806A4F2u: goto L_806A4F2;
    case 0x806A4F4u: goto L_806A4F4;
    case 0x806A4F6u: goto L_806A4F6;
    case 0x806A4F8u: goto L_806A4F8;
    case 0x806A4FAu: goto L_806A4FA;
    default: goto bad;
    }
L_806A4CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806A4CE: cyc -= 2; r7 = r8_;
L_806A4D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_806A4D2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806A4D4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806A4D6: cyc -= 2; r0 = rd8(r5 + 24);
L_806A4D8: cyc -= 2; CMP(r0, 0x1u);
L_806A4DA: cyc -= 2; if (fz) { pc = 0x806A5B4u; goto out; }
L_806A4DC: cyc -= 2; CMP(r0, 0x1u);
L_806A4DE: cyc -= 2; if (!fz && fn == fv) goto L_806A4E6;
L_806A4E0: cyc -= 2; CMP(r0, 0x0u);
L_806A4E2: cyc -= 2; if (fz) goto L_806A4EC;
L_806A4E4: cyc -= 2; { pc = 0x806A5E0u; goto out; }
L_806A4E6: cyc -= 2; CMP(r0, 0x2u);
L_806A4E8: cyc -= 2; if (fz) { pc = 0x806A5D8u; goto out; }
L_806A4EA: cyc -= 2; { pc = 0x806A5E0u; goto out; }
L_806A4EC: cyc -= 2; w32(r5 + 20, r0);
L_806A4EE: cyc -= 2; r0 = 0x8Fu; NZ(r0);
L_806A4F0: cyc -= 2; r14 = 0x807C4F4u;
L_806A4F2: cyc -= 2; { u32 t = r14 + 256; r14 = 0x806A4F5u; pc = t & ~1u; goto out; }
L_806A4F4: cyc -= 2; CMP(r0, 0x0u);
L_806A4F6: cyc -= 2; if (!fz) { pc = 0x806A500u; goto out; }
L_806A4F8: cyc -= 2; r2 = 0x81119F8u;
L_806A4FA: cyc -= 2; { pc = 0x806A516u; goto out; }
    pc = 0x806A4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5335(void)
{
    REGS();
    switch (pc) {
    case 0x806A500u: goto L_806A500;
    case 0x806A502u: goto L_806A502;
    case 0x806A504u: goto L_806A504;
    case 0x806A506u: goto L_806A506;
    case 0x806A508u: goto L_806A508;
    case 0x806A50Au: goto L_806A50A;
    case 0x806A50Cu: goto L_806A50C;
    default: goto bad;
    }
L_806A500: cyc -= 2; r0 = 0x15u; NZ(r0);
L_806A502: cyc -= 2; r14 = 0x807B506u;
L_806A504: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x806A507u; pc = t & ~1u; goto out; }
L_806A506: cyc -= 2; CMP(r0, 0x0u);
L_806A508: cyc -= 2; if (!fz) { pc = 0x806A514u; goto out; }
L_806A50A: cyc -= 2; r2 = 0x8111A00u;
L_806A50C: cyc -= 2; { pc = 0x806A516u; goto out; }
    pc = 0x806A50Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5336(void)
{
    REGS();
    switch (pc) {
    case 0x806A514u: goto L_806A514;
    case 0x806A516u: goto L_806A516;
    case 0x806A518u: goto L_806A518;
    case 0x806A51Au: goto L_806A51A;
    case 0x806A51Cu: goto L_806A51C;
    case 0x806A51Eu: goto L_806A51E;
    case 0x806A520u: goto L_806A520;
    case 0x806A522u: goto L_806A522;
    case 0x806A524u: goto L_806A524;
    case 0x806A526u: goto L_806A526;
    case 0x806A528u: goto L_806A528;
    case 0x806A52Au: goto L_806A52A;
    case 0x806A52Cu: goto L_806A52C;
    case 0x806A52Eu: goto L_806A52E;
    case 0x806A530u: goto L_806A530;
    case 0x806A532u: goto L_806A532;
    case 0x806A534u: goto L_806A534;
    case 0x806A536u: goto L_806A536;
    case 0x806A538u: goto L_806A538;
    case 0x806A53Au: goto L_806A53A;
    case 0x806A53Cu: goto L_806A53C;
    case 0x806A53Eu: goto L_806A53E;
    case 0x806A540u: goto L_806A540;
    case 0x806A542u: goto L_806A542;
    case 0x806A544u: goto L_806A544;
    case 0x806A546u: goto L_806A546;
    case 0x806A548u: goto L_806A548;
    default: goto bad;
    }
L_806A514: cyc -= 2; r2 = 0x8111A08u;
L_806A516: cyc -= 2; r1 = 0x2034350u;
L_806A518: cyc -= 2; r0 = ldr32(r1 + 104);
L_806A51A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806A51C: cyc -= 2; ADDS(r0, r0, r2);
L_806A51E: cyc -= 2; r7 = ldr16(r0 + 0);
L_806A520: cyc -= 2; r8_ = r1;
L_806A522: cyc -= 2; r4 = r8_;
L_806A524: cyc -= 2; r0 = ldr32(r4 + 104);
L_806A526: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806A528: cyc -= 2; w32(r4 + 104, r0);
L_806A52A: cyc -= 2; CMP(r0, 0x2u);
L_806A52C: cyc -= 2; if (!fc || fz) goto L_806A532;
L_806A52E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A530: cyc -= 2; w32(r4 + 104, r0);
L_806A532: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806A534: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806A536: cyc -= 2; r14 = 0x805553Au;
L_806A538: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x806A53Bu; pc = t & ~1u; goto out; }
L_806A53A: cyc -= 2; r0 = ldr32(r5 + 4);
L_806A53C: cyc -= 2; CMP(r0, 0x1u);
L_806A53E: cyc -= 2; if (fz) { pc = 0x806A56Au; goto out; }
L_806A540: cyc -= 2; CMP(r0, 0x1u);
L_806A542: cyc -= 2; if (!fc) { pc = 0x806A554u; goto out; }
L_806A544: cyc -= 2; CMP(r0, 0x2u);
L_806A546: cyc -= 2; if (fz) { pc = 0x806A57Eu; goto out; }
L_806A548: cyc -= 2; { pc = 0x806A598u; goto out; }
    pc = 0x806A54Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5337(void)
{
    REGS();
    switch (pc) {
    case 0x806A554u: goto L_806A554;
    case 0x806A556u: goto L_806A556;
    case 0x806A558u: goto L_806A558;
    case 0x806A55Au: goto L_806A55A;
    case 0x806A55Cu: goto L_806A55C;
    case 0x806A55Eu: goto L_806A55E;
    case 0x806A560u: goto L_806A560;
    case 0x806A562u: goto L_806A562;
    case 0x806A564u: goto L_806A564;
    case 0x806A566u: goto L_806A566;
    case 0x806A568u: goto L_806A568;
    case 0x806A56Au: goto L_806A56A;
    case 0x806A56Cu: goto L_806A56C;
    case 0x806A56Eu: goto L_806A56E;
    case 0x806A570u: goto L_806A570;
    case 0x806A572u: goto L_806A572;
    case 0x806A574u: goto L_806A574;
    case 0x806A576u: goto L_806A576;
    case 0x806A578u: goto L_806A578;
    case 0x806A57Au: goto L_806A57A;
    case 0x806A57Cu: goto L_806A57C;
    case 0x806A57Eu: goto L_806A57E;
    case 0x806A580u: goto L_806A580;
    case 0x806A582u: goto L_806A582;
    case 0x806A584u: goto L_806A584;
    case 0x806A586u: goto L_806A586;
    case 0x806A588u: goto L_806A588;
    case 0x806A58Au: goto L_806A58A;
    case 0x806A58Cu: goto L_806A58C;
    case 0x806A58Eu: goto L_806A58E;
    case 0x806A590u: goto L_806A590;
    case 0x806A592u: goto L_806A592;
    case 0x806A594u: goto L_806A594;
    case 0x806A596u: goto L_806A596;
    case 0x806A598u: goto L_806A598;
    case 0x806A59Au: goto L_806A59A;
    case 0x806A59Cu: goto L_806A59C;
    case 0x806A59Eu: goto L_806A59E;
    case 0x806A5A0u: goto L_806A5A0;
    case 0x806A5A2u: goto L_806A5A2;
    case 0x806A5A4u: goto L_806A5A4;
    case 0x806A5A6u: goto L_806A5A6;
    case 0x806A5A8u: goto L_806A5A8;
    case 0x806A5AAu: goto L_806A5AA;
    case 0x806A5ACu: goto L_806A5AC;
    default: goto bad;
    }
L_806A554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A556: cyc -= 2; ADDS(r0, r0, 0xACu);
L_806A558: cyc -= 2; w32(r0 + 0, r6);
L_806A55A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806A55C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A55E: cyc -= 2; r14 = 0x805D562u;
L_806A560: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x806A563u; pc = t & ~1u; goto out; }
L_806A562: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806A564: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806A566: cyc -= 2; w32(r6 + 32, r0);
L_806A568: cyc -= 2; goto L_806A598;
L_806A56A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A56C: cyc -= 2; ADDS(r0, r0, 0xACu);
L_806A56E: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A570: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A572: cyc -= 2; r14 = 0x805E576u;
L_806A574: cyc -= 2; { u32 t = r14 + 118; r14 = 0x806A577u; pc = t & ~1u; goto out; }
L_806A576: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806A578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A57A: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_806A57C: cyc -= 2; goto L_806A590;
L_806A57E: cyc -= 2; r0 = r8_;
L_806A580: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_806A582: cyc -= 2; r0 = ldr32(r0 + 0);
L_806A584: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806A586: cyc -= 2; r14 = 0x805E58Au;
L_806A588: cyc -= 2; { u32 t = r14 + 98; r14 = 0x806A58Bu; pc = t & ~1u; goto out; }
L_806A58A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806A58C: cyc -= 2; r0 = r8_;
L_806A58E: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_806A590: cyc -= 2; w32(r0 + 0, r1);
L_806A592: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806A594: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806A596: cyc -= 2; w32(r1 + 32, r0);
L_806A598: cyc -= 2; r0 = 0x441Eu;
L_806A59A: cyc -= 2; CMP(r7, r0);
L_806A59C: cyc -= 2; if (!fz) goto L_806A5A8;
L_806A59E: cyc -= 2; r0 = 0x8Fu; NZ(r0);
L_806A5A0: cyc -= 2; r14 = 0x807C5A4u;
L_806A5A2: cyc -= 2; { u32 t = r14 + 308; r14 = 0x806A5A5u; pc = t & ~1u; goto out; }
L_806A5A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A5A6: cyc -= 2; w32(r5 + 20, r0);
L_806A5A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A5AA: cyc -= 2; w8(r5 + 24, r0);
L_806A5AC: cyc -= 2; { pc = 0x806A5E0u; goto out; }
    pc = 0x806A5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5338(void)
{
    REGS();
    switch (pc) {
    case 0x806A5B4u: goto L_806A5B4;
    case 0x806A5B6u: goto L_806A5B6;
    case 0x806A5B8u: goto L_806A5B8;
    case 0x806A5BAu: goto L_806A5BA;
    case 0x806A5BCu: goto L_806A5BC;
    case 0x806A5BEu: goto L_806A5BE;
    case 0x806A5C0u: goto L_806A5C0;
    case 0x806A5C2u: goto L_806A5C2;
    case 0x806A5C4u: goto L_806A5C4;
    case 0x806A5C6u: goto L_806A5C6;
    case 0x806A5C8u: goto L_806A5C8;
    case 0x806A5CAu: goto L_806A5CA;
    case 0x806A5CCu: goto L_806A5CC;
    case 0x806A5CEu: goto L_806A5CE;
    case 0x806A5D0u: goto L_806A5D0;
    case 0x806A5D2u: goto L_806A5D2;
    default: goto bad;
    }
L_806A5B4: cyc -= 2; r0 = 0x2034350u;
L_806A5B6: cyc -= 2; r1 = ldr32(r5 + 4);
L_806A5B8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806A5BA: cyc -= 2; ADDS(r0, r0, 0xACu);
L_806A5BC: cyc -= 2; ADDS(r1, r1, r0);
L_806A5BE: cyc -= 2; r1 = ldr32(r1 + 0);
L_806A5C0: cyc -= 2; r2 = 0x36u; NZ(r2);
L_806A5C2: cyc -= 2; r0 = ldrsh(r1 + r2);
L_806A5C4: cyc -= 2; CMP(r0, 0x0u);
L_806A5C6: cyc -= 2; if (fn != fv) { pc = 0x806A5E0u; goto out; }
L_806A5C8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806A5CA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_806A5CC: cyc -= 2; w32(r1 + 32, r0);
L_806A5CE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A5D0: cyc -= 2; w8(r5 + 24, r0);
L_806A5D2: cyc -= 2; { pc = 0x806A5E0u; goto out; }
    pc = 0x806A5D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5339(void)
{
    REGS();
    switch (pc) {
    case 0x806A5D8u: goto L_806A5D8;
    case 0x806A5DAu: goto L_806A5DA;
    case 0x806A5DCu: goto L_806A5DC;
    case 0x806A5DEu: goto L_806A5DE;
    case 0x806A5E0u: goto L_806A5E0;
    case 0x806A5E2u: goto L_806A5E2;
    case 0x806A5E4u: goto L_806A5E4;
    case 0x806A5E6u: goto L_806A5E6;
    case 0x806A5E8u: goto L_806A5E8;
    case 0x806A5EAu: goto L_806A5EA;
    default: goto bad;
    }
L_806A5D8: cyc -= 2; r1 = 0x36u; NZ(r1);
L_806A5DA: cyc -= 2; r0 = ldrsh(r6 + r1);
L_806A5DC: cyc -= 2; CMP(r0, 0x0u);
L_806A5DE: cyc -= 2; if (fn == fv) goto L_806A5E6;
L_806A5E0: cyc -= 2; r1 = 0x2033280u;
L_806A5E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A5E4: cyc -= 2; w8(r1 + 6, r0);
L_806A5E6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806A5E8: cyc -= 2; r8_ = r3;
L_806A5EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A5ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5340(void)
{
    REGS();
    switch (pc) {
    case 0x806A5F0u: goto L_806A5F0;
    case 0x806A5F2u: goto L_806A5F2;
    case 0x806A5F4u: goto L_806A5F4;
    case 0x806A5F6u: goto L_806A5F6;
    case 0x806A5F8u: goto L_806A5F8;
    case 0x806A5FAu: goto L_806A5FA;
    case 0x806A5FCu: goto L_806A5FC;
    case 0x806A5FEu: goto L_806A5FE;
    case 0x806A600u: goto L_806A600;
    case 0x806A602u: goto L_806A602;
    case 0x806A604u: goto L_806A604;
    case 0x806A606u: goto L_806A606;
    case 0x806A608u: goto L_806A608;
    case 0x806A60Au: goto L_806A60A;
    case 0x806A60Cu: goto L_806A60C;
    case 0x806A60Eu: goto L_806A60E;
    default: goto bad;
    }
L_806A5F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A5F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806A5F4: cyc -= 2; r1 = 0x2034350u;
L_806A5F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A5F8: cyc -= 2; w8(r1 + 3, r0);
L_806A5FA: cyc -= 2; r1 = 0x32u; NZ(r1);
L_806A5FC: cyc -= 2; r0 = ldrsh(r2 + r1);
L_806A5FE: cyc -= 2; r1 = 0x3000BF0u;
L_806A600: cyc -= 2; r1 = ldr16(r1 + 8);
L_806A602: cyc -= 2; SUBS(r0, r0, r1);
L_806A604: cyc -= 2; CMP(r0, 0xA7u);
L_806A606: cyc -= 2; if (!fz && fn == fv) goto L_806A60E;
L_806A608: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806A60A: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_806A60C: cyc -= 2; w16(r2 + 50, r0);
L_806A60E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5341(void)
{
    REGS();
    switch (pc) {
    case 0x806A618u: goto L_806A618;
    case 0x806A61Au: goto L_806A61A;
    case 0x806A61Cu: goto L_806A61C;
    case 0x806A61Eu: goto L_806A61E;
    case 0x806A620u: goto L_806A620;
    case 0x806A622u: goto L_806A622;
    case 0x806A624u: goto L_806A624;
    case 0x806A626u: goto L_806A626;
    case 0x806A628u: goto L_806A628;
    case 0x806A62Au: goto L_806A62A;
    case 0x806A62Cu: goto L_806A62C;
    case 0x806A62Eu: goto L_806A62E;
    case 0x806A630u: goto L_806A630;
    case 0x806A632u: goto L_806A632;
    case 0x806A634u: goto L_806A634;
    case 0x806A636u: goto L_806A636;
    case 0x806A638u: goto L_806A638;
    case 0x806A63Au: goto L_806A63A;
    case 0x806A63Cu: goto L_806A63C;
    case 0x806A63Eu: goto L_806A63E;
    case 0x806A640u: goto L_806A640;
    case 0x806A642u: goto L_806A642;
    case 0x806A644u: goto L_806A644;
    case 0x806A646u: goto L_806A646;
    case 0x806A648u: goto L_806A648;
    case 0x806A64Au: goto L_806A64A;
    case 0x806A64Cu: goto L_806A64C;
    case 0x806A64Eu: goto L_806A64E;
    case 0x806A650u: goto L_806A650;
    case 0x806A652u: goto L_806A652;
    case 0x806A654u: goto L_806A654;
    case 0x806A656u: goto L_806A656;
    case 0x806A658u: goto L_806A658;
    case 0x806A65Au: goto L_806A65A;
    case 0x806A65Cu: goto L_806A65C;
    case 0x806A65Eu: goto L_806A65E;
    case 0x806A660u: goto L_806A660;
    case 0x806A662u: goto L_806A662;
    case 0x806A664u: goto L_806A664;
    case 0x806A666u: goto L_806A666;
    case 0x806A668u: goto L_806A668;
    default: goto bad;
    }
L_806A618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A61A: cyc -= 2; r13 -= 4;
L_806A61C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A61E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806A620: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A622: cyc -= 2; w32(r13 + 0, r0);
L_806A624: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806A626: cyc -= 2; r1 = 0x37u; NZ(r1);
L_806A628: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806A62A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806A62C: cyc -= 2; r14 = 0x805D630u;
L_806A62E: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x806A631u; pc = t & ~1u; goto out; }
L_806A630: cyc -= 2; CMP(r0, 0x0u);
L_806A632: cyc -= 2; if (fz) goto L_806A638;
L_806A634: cyc -= 2; r14 = 0x805D638u;
L_806A636: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x806A639u; pc = t & ~1u; goto out; }
L_806A638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A63A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806A63C: cyc -= 2; r14 = 0x807E640u;
L_806A63E: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x806A641u; pc = t & ~1u; goto out; }
L_806A640: cyc -= 2; r13 += 4;
L_806A642: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A646: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A648: cyc -= 2; r1 = rd8(r4 + 16);
L_806A64A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A64C: cyc -= 2; r0 &= r1; NZ(r0);
L_806A64E: cyc -= 2; CMP(r0, 0x0u);
L_806A650: cyc -= 2; if (!fz) { pc = 0x806A670u; goto out; }
L_806A652: cyc -= 2; r0 = 0x8111E38u;
L_806A654: cyc -= 2; r1 = rd8(r4 + 12);
L_806A656: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806A658: cyc -= 2; ADDS(r1, r1, r0);
L_806A65A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806A65C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A65E: cyc -= 2; r14 = 0x8000662u;
L_806A660: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x806A663u; pc = t & ~1u; goto out; }
L_806A662: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A664: cyc -= 2; r14 = 0x806E668u;
L_806A666: cyc -= 2; { u32 t = r14 + 336; r14 = 0x806A669u; pc = t & ~1u; goto out; }
L_806A668: cyc -= 2; { pc = 0x806A676u; goto out; }
    pc = 0x806A66Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5342(void)
{
    REGS();
    switch (pc) {
    case 0x806A670u: goto L_806A670;
    case 0x806A672u: goto L_806A672;
    case 0x806A674u: goto L_806A674;
    case 0x806A676u: goto L_806A676;
    case 0x806A678u: goto L_806A678;
    case 0x806A67Au: goto L_806A67A;
    case 0x806A67Cu: goto L_806A67C;
    case 0x806A67Eu: goto L_806A67E;
    case 0x806A680u: goto L_806A680;
    case 0x806A682u: goto L_806A682;
    case 0x806A684u: goto L_806A684;
    case 0x806A686u: goto L_806A686;
    case 0x806A688u: goto L_806A688;
    case 0x806A68Au: goto L_806A68A;
    case 0x806A68Cu: goto L_806A68C;
    case 0x806A68Eu: goto L_806A68E;
    case 0x806A690u: goto L_806A690;
    case 0x806A692u: goto L_806A692;
    case 0x806A694u: goto L_806A694;
    case 0x806A696u: goto L_806A696;
    case 0x806A698u: goto L_806A698;
    case 0x806A69Au: goto L_806A69A;
    case 0x806A69Cu: goto L_806A69C;
    case 0x806A69Eu: goto L_806A69E;
    case 0x806A6A0u: goto L_806A6A0;
    case 0x806A6A2u: goto L_806A6A2;
    case 0x806A6A4u: goto L_806A6A4;
    case 0x806A6A6u: goto L_806A6A6;
    case 0x806A6A8u: goto L_806A6A8;
    case 0x806A6AAu: goto L_806A6AA;
    case 0x806A6ACu: goto L_806A6AC;
    case 0x806A6AEu: goto L_806A6AE;
    case 0x806A6B0u: goto L_806A6B0;
    case 0x806A6B2u: goto L_806A6B2;
    default: goto bad;
    }
L_806A670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A672: cyc -= 2; r14 = 0x806A676u;
L_806A674: cyc -= 2; { u32 t = r14 + 202; r14 = 0x806A677u; pc = t & ~1u; goto out; }
L_806A676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A67A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A67C: cyc -= 2; r1 = rd8(r4 + 10);
L_806A67E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806A680: cyc -= 2; r0 = 0x8111DC4u;
L_806A682: cyc -= 2; ADDS(r1, r1, r0);
L_806A684: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A686: cyc -= 2; r14 = 0x806F68Au;
L_806A688: cyc -= 2; { u32 t = r14 + 418; r14 = 0x806A68Bu; pc = t & ~1u; goto out; }
L_806A68A: cyc -= 2; CMP(r0, 0x0u);
L_806A68C: cyc -= 2; if (fz) goto L_806A6B2;
L_806A68E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A690: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806A692: cyc -= 2; r14 = 0x8003696u;
L_806A694: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x806A697u; pc = t & ~1u; goto out; }
L_806A696: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A698: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A69A: cyc -= 2; w8(r4 + 12, r0);
L_806A69C: cyc -= 2; r0 = rd8(r4 + 14);
L_806A69E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806A6A0: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_806A6A2: cyc -= 2; w8(r2 + 0, r0);
L_806A6A4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806A6A6: cyc -= 2; w8(r4 + 20, r0);
L_806A6A8: cyc -= 2; r0 = rd8(r4 + 20);
L_806A6AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806A6AC: cyc -= 2; SUBS(r2, r2, 0x1u);
L_806A6AE: cyc -= 2; w8(r2 + 0, r0);
L_806A6B0: cyc -= 2; w8(r4 + 14, r1);
L_806A6B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5343(void)
{
    REGS();
    switch (pc) {
    case 0x806A6B8u: goto L_806A6B8;
    case 0x806A6BAu: goto L_806A6BA;
    case 0x806A6BCu: goto L_806A6BC;
    case 0x806A6BEu: goto L_806A6BE;
    case 0x806A6C0u: goto L_806A6C0;
    case 0x806A6C2u: goto L_806A6C2;
    case 0x806A6C4u: goto L_806A6C4;
    case 0x806A6C6u: goto L_806A6C6;
    case 0x806A6C8u: goto L_806A6C8;
    case 0x806A6CAu: goto L_806A6CA;
    case 0x806A6CCu: goto L_806A6CC;
    case 0x806A6CEu: goto L_806A6CE;
    case 0x806A6D0u: goto L_806A6D0;
    case 0x806A6D2u: goto L_806A6D2;
    case 0x806A6D4u: goto L_806A6D4;
    case 0x806A6D6u: goto L_806A6D6;
    case 0x806A6D8u: goto L_806A6D8;
    case 0x806A6DAu: goto L_806A6DA;
    case 0x806A6DCu: goto L_806A6DC;
    case 0x806A6DEu: goto L_806A6DE;
    case 0x806A6E0u: goto L_806A6E0;
    case 0x806A6E2u: goto L_806A6E2;
    case 0x806A6E4u: goto L_806A6E4;
    default: goto bad;
    }
L_806A6B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A6BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806A6BC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806A6BE: cyc -= 2; r0 = rd8(r0 + 0);
L_806A6C0: cyc -= 2; CMP(r0, 0x3u);
L_806A6C2: cyc -= 2; if (fc && !fz) { pc = 0x806A736u; goto out; }
L_806A6C4: cyc -= 2; r4 = 0x3001160u;
L_806A6C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A6C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A6CA: cyc -= 2; r2 = 0x18u; NZ(r2);
L_806A6CC: cyc -= 2; r3 = 0x18u; NZ(r3);
L_806A6CE: cyc -= 2; r14 = 0x80036D2u;
L_806A6D0: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x806A6D3u; pc = t & ~1u; goto out; }
L_806A6D2: cyc -= 2; CMP(r0, 0x0u);
L_806A6D4: cyc -= 2; if (fz) { pc = 0x806A6ECu; goto out; }
L_806A6D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A6D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A6DA: cyc -= 2; r14 = 0x80036DEu;
L_806A6DC: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x806A6DFu; pc = t & ~1u; goto out; }
L_806A6DE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806A6E0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_806A6E2: cyc -= 2; r2 &= r0; NZ(r2);
L_806A6E4: cyc -= 2; { pc = 0x806A6F0u; goto out; }
    pc = 0x806A6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5344(void)
{
    REGS();
    switch (pc) {
    case 0x806A6ECu: goto L_806A6EC;
    case 0x806A6EEu: goto L_806A6EE;
    case 0x806A6F0u: goto L_806A6F0;
    case 0x806A6F2u: goto L_806A6F2;
    case 0x806A6F4u: goto L_806A6F4;
    case 0x806A6F6u: goto L_806A6F6;
    case 0x806A6F8u: goto L_806A6F8;
    case 0x806A6FAu: goto L_806A6FA;
    case 0x806A6FCu: goto L_806A6FC;
    case 0x806A6FEu: goto L_806A6FE;
    case 0x806A700u: goto L_806A700;
    case 0x806A702u: goto L_806A702;
    case 0x806A704u: goto L_806A704;
    case 0x806A706u: goto L_806A706;
    case 0x806A708u: goto L_806A708;
    case 0x806A70Au: goto L_806A70A;
    case 0x806A70Cu: goto L_806A70C;
    case 0x806A70Eu: goto L_806A70E;
    case 0x806A710u: goto L_806A710;
    case 0x806A712u: goto L_806A712;
    case 0x806A714u: goto L_806A714;
    case 0x806A716u: goto L_806A716;
    case 0x806A718u: goto L_806A718;
    case 0x806A71Au: goto L_806A71A;
    case 0x806A71Cu: goto L_806A71C;
    case 0x806A71Eu: goto L_806A71E;
    case 0x806A720u: goto L_806A720;
    case 0x806A722u: goto L_806A722;
    case 0x806A724u: goto L_806A724;
    case 0x806A726u: goto L_806A726;
    case 0x806A728u: goto L_806A728;
    case 0x806A72Au: goto L_806A72A;
    case 0x806A72Cu: goto L_806A72C;
    case 0x806A72Eu: goto L_806A72E;
    case 0x806A730u: goto L_806A730;
    case 0x806A732u: goto L_806A732;
    case 0x806A734u: goto L_806A734;
    case 0x806A736u: goto L_806A736;
    case 0x806A738u: goto L_806A738;
    case 0x806A73Au: goto L_806A73A;
    case 0x806A73Cu: goto L_806A73C;
    default: goto bad;
    }
L_806A6EC: cyc -= 2; r0 = rd8(r5 + 20);
L_806A6EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806A6F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A6F2: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806A6F4: cyc -= 2; r3 = rd8(r0 + 0);
L_806A6F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A6F8: cyc -= 2; CMP(r2, r3);
L_806A6FA: cyc -= 2; if (fz) goto L_806A716;
L_806A6FC: cyc -= 2; SUBS(r0, r2, r3);
L_806A6FE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806A700: cyc -= 2; r0 &= r1; NZ(r0);
L_806A702: cyc -= 2; CMP(r0, 0xFu);
L_806A704: cyc -= 2; if (!fz && fn == fv) goto L_806A70A;
L_806A706: cyc -= 2; SUBS(r0, r3, 0x1u);
L_806A708: cyc -= 2; goto L_806A70C;
L_806A70A: cyc -= 2; ADDS(r0, r3, 0x1u);
L_806A70C: cyc -= 2; w8(r4 + 0, r0);
L_806A70E: cyc -= 2; r1 = rd8(r4 + 0);
L_806A710: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_806A712: cyc -= 2; r0 &= r1; NZ(r0);
L_806A714: cyc -= 2; w8(r4 + 0, r0);
L_806A716: cyc -= 2; r1 = rd8(r4 + 0);
L_806A718: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806A71A: cyc -= 2; r0 &= r1; NZ(r0);
L_806A71C: cyc -= 2; CMP(r0, 0x0u);
L_806A71E: cyc -= 2; if (!fz) goto L_806A736;
L_806A720: cyc -= 2; r0 = rd8(r4 + 0);
L_806A722: cyc -= 2; r14 = 0x806E726u;
L_806A724: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x806A727u; pc = t & ~1u; goto out; }
L_806A726: cyc -= 2; w8(r5 + 20, r0);
L_806A728: cyc -= 2; r1 = rd8(r5 + 20);
L_806A72A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806A72C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A72E: cyc -= 2; r1 ^= r0; NZ(r1);
L_806A730: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A732: cyc -= 2; r14 = 0x8003736u;
L_806A734: cyc -= 2; { u32 t = r14 + 3010; r14 = 0x806A737u; pc = t & ~1u; goto out; }
L_806A736: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806A738: cyc -= 2; r14 = 0x800373Cu;
L_806A73A: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x806A73Du; pc = t & ~1u; goto out; }
L_806A73C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A73Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5345(void)
{
    REGS();
    switch (pc) {
    case 0x806A740u: goto L_806A740;
    case 0x806A742u: goto L_806A742;
    case 0x806A744u: goto L_806A744;
    case 0x806A746u: goto L_806A746;
    case 0x806A748u: goto L_806A748;
    case 0x806A74Au: goto L_806A74A;
    case 0x806A74Cu: goto L_806A74C;
    case 0x806A74Eu: goto L_806A74E;
    case 0x806A750u: goto L_806A750;
    case 0x806A752u: goto L_806A752;
    case 0x806A754u: goto L_806A754;
    case 0x806A756u: goto L_806A756;
    case 0x806A758u: goto L_806A758;
    case 0x806A75Au: goto L_806A75A;
    case 0x806A75Cu: goto L_806A75C;
    case 0x806A75Eu: goto L_806A75E;
    case 0x806A760u: goto L_806A760;
    case 0x806A762u: goto L_806A762;
    case 0x806A764u: goto L_806A764;
    case 0x806A766u: goto L_806A766;
    case 0x806A768u: goto L_806A768;
    case 0x806A76Au: goto L_806A76A;
    case 0x806A76Cu: goto L_806A76C;
    case 0x806A76Eu: goto L_806A76E;
    case 0x806A770u: goto L_806A770;
    case 0x806A772u: goto L_806A772;
    case 0x806A774u: goto L_806A774;
    case 0x806A776u: goto L_806A776;
    case 0x806A778u: goto L_806A778;
    case 0x806A77Au: goto L_806A77A;
    case 0x806A77Cu: goto L_806A77C;
    case 0x806A77Eu: goto L_806A77E;
    case 0x806A780u: goto L_806A780;
    case 0x806A782u: goto L_806A782;
    case 0x806A784u: goto L_806A784;
    case 0x806A786u: goto L_806A786;
    case 0x806A788u: goto L_806A788;
    case 0x806A78Au: goto L_806A78A;
    case 0x806A78Cu: goto L_806A78C;
    case 0x806A78Eu: goto L_806A78E;
    case 0x806A790u: goto L_806A790;
    case 0x806A792u: goto L_806A792;
    case 0x806A794u: goto L_806A794;
    case 0x806A796u: goto L_806A796;
    case 0x806A798u: goto L_806A798;
    case 0x806A79Au: goto L_806A79A;
    case 0x806A79Cu: goto L_806A79C;
    case 0x806A79Eu: goto L_806A79E;
    default: goto bad;
    }
L_806A740: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A742: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A744: cyc -= 2; r5 = rd8(r4 + 12);
L_806A746: cyc -= 2; CMP(r5, 0x1u);
L_806A748: cyc -= 2; if (fz) { pc = 0x806A7A4u; goto out; }
L_806A74A: cyc -= 2; CMP(r5, 0x1u);
L_806A74C: cyc -= 2; if (!fz && fn == fv) goto L_806A754;
L_806A74E: cyc -= 2; CMP(r5, 0x0u);
L_806A750: cyc -= 2; if (fz) goto L_806A760;
L_806A752: cyc -= 2; { pc = 0x806A866u; goto out; }
L_806A754: cyc -= 2; CMP(r5, 0x2u);
L_806A756: cyc -= 2; if (fz) { pc = 0x806A834u; goto out; }
L_806A758: cyc -= 2; CMP(r5, 0x3u);
L_806A75A: cyc -= 2; if (!fz) goto L_806A75E;
L_806A75C: cyc -= 2; { pc = 0x806A858u; goto out; }
L_806A75E: cyc -= 2; { pc = 0x806A866u; goto out; }
L_806A760: cyc -= 2; r1 = rd8(r4 + 10);
L_806A762: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806A764: cyc -= 2; r0 = 0x8111DC4u;
L_806A766: cyc -= 2; ADDS(r1, r1, r0);
L_806A768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A76A: cyc -= 2; r14 = 0x806F76Eu;
L_806A76C: cyc -= 2; { u32 t = r14 + 190; r14 = 0x806A76Fu; pc = t & ~1u; goto out; }
L_806A76E: cyc -= 2; CMP(r0, 0x0u);
L_806A770: cyc -= 2; if (!fz) goto L_806A774;
L_806A772: cyc -= 2; { pc = 0x806A876u; goto out; }
L_806A774: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A776: cyc -= 2; w8(r4 + 12, r0);
L_806A778: cyc -= 2; r0 = rd8(r4 + 14);
L_806A77A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A77C: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_806A77E: cyc -= 2; w8(r1 + 0, r0);
L_806A780: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806A782: cyc -= 2; w8(r4 + 20, r0);
L_806A784: cyc -= 2; w8(r4 + 14, r5);
L_806A786: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A788: cyc -= 2; r14 = 0x801E78Cu;
L_806A78A: cyc -= 2; { u32 t = r14 + 528; r14 = 0x806A78Du; pc = t & ~1u; goto out; }
L_806A78C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A78E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806A790: cyc -= 2; w8(r1 + 0, r0);
L_806A792: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A794: cyc -= 2; r14 = 0x807C798u;
L_806A796: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x806A799u; pc = t & ~1u; goto out; }
L_806A798: cyc -= 2; r1 = rd8(r4 + 20);
L_806A79A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806A79C: cyc -= 2; ADDS(r1, r1, 0x8u);
L_806A79E: cyc -= 2; { pc = 0x806A84Au; goto out; }
    pc = 0x806A7A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5346(void)
{
    REGS();
    switch (pc) {
    case 0x806A7A4u: goto L_806A7A4;
    case 0x806A7A6u: goto L_806A7A6;
    case 0x806A7A8u: goto L_806A7A8;
    case 0x806A7AAu: goto L_806A7AA;
    case 0x806A7ACu: goto L_806A7AC;
    case 0x806A7AEu: goto L_806A7AE;
    case 0x806A7B0u: goto L_806A7B0;
    case 0x806A7B2u: goto L_806A7B2;
    case 0x806A7B4u: goto L_806A7B4;
    case 0x806A7B6u: goto L_806A7B6;
    case 0x806A7B8u: goto L_806A7B8;
    case 0x806A7BAu: goto L_806A7BA;
    case 0x806A7BCu: goto L_806A7BC;
    case 0x806A7BEu: goto L_806A7BE;
    case 0x806A7C0u: goto L_806A7C0;
    case 0x806A7C2u: goto L_806A7C2;
    case 0x806A7C4u: goto L_806A7C4;
    case 0x806A7C6u: goto L_806A7C6;
    case 0x806A7C8u: goto L_806A7C8;
    case 0x806A7CAu: goto L_806A7CA;
    case 0x806A7CCu: goto L_806A7CC;
    case 0x806A7CEu: goto L_806A7CE;
    case 0x806A7D0u: goto L_806A7D0;
    case 0x806A7D2u: goto L_806A7D2;
    case 0x806A7D4u: goto L_806A7D4;
    case 0x806A7D6u: goto L_806A7D6;
    case 0x806A7D8u: goto L_806A7D8;
    case 0x806A7DAu: goto L_806A7DA;
    case 0x806A7DCu: goto L_806A7DC;
    case 0x806A7DEu: goto L_806A7DE;
    case 0x806A7E0u: goto L_806A7E0;
    case 0x806A7E2u: goto L_806A7E2;
    case 0x806A7E4u: goto L_806A7E4;
    case 0x806A7E6u: goto L_806A7E6;
    case 0x806A7E8u: goto L_806A7E8;
    case 0x806A7EAu: goto L_806A7EA;
    case 0x806A7ECu: goto L_806A7EC;
    case 0x806A7EEu: goto L_806A7EE;
    case 0x806A7F0u: goto L_806A7F0;
    case 0x806A7F2u: goto L_806A7F2;
    case 0x806A7F4u: goto L_806A7F4;
    case 0x806A7F6u: goto L_806A7F6;
    case 0x806A7F8u: goto L_806A7F8;
    case 0x806A7FAu: goto L_806A7FA;
    case 0x806A7FCu: goto L_806A7FC;
    case 0x806A7FEu: goto L_806A7FE;
    case 0x806A800u: goto L_806A800;
    case 0x806A802u: goto L_806A802;
    case 0x806A804u: goto L_806A804;
    case 0x806A806u: goto L_806A806;
    case 0x806A808u: goto L_806A808;
    case 0x806A80Au: goto L_806A80A;
    case 0x806A80Cu: goto L_806A80C;
    case 0x806A80Eu: goto L_806A80E;
    case 0x806A810u: goto L_806A810;
    case 0x806A812u: goto L_806A812;
    case 0x806A814u: goto L_806A814;
    case 0x806A816u: goto L_806A816;
    case 0x806A818u: goto L_806A818;
    case 0x806A81Au: goto L_806A81A;
    case 0x806A81Cu: goto L_806A81C;
    case 0x806A81Eu: goto L_806A81E;
    case 0x806A820u: goto L_806A820;
    case 0x806A822u: goto L_806A822;
    case 0x806A824u: goto L_806A824;
    case 0x806A826u: goto L_806A826;
    default: goto bad;
    }
L_806A7A4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_806A7A6: cyc -= 2; ADDS(r5, r5, 0x39u);
L_806A7A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A7AA: cyc -= 2; r0 = ldrsb(r5 + r0);
L_806A7AC: cyc -= 2; CMP(r0, 0x2u);
L_806A7AE: cyc -= 2; if (!fz) goto L_806A7C0;
L_806A7B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A7B2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806A7B4: cyc -= 2; w8(r4 + 12, r0);
L_806A7B6: cyc -= 2; w8(r5 + 0, r1);
L_806A7B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A7BA: cyc -= 2; r14 = 0x806E7BEu;
L_806A7BC: cyc -= 2; { u32 t = r14 + 922; r14 = 0x806A7BFu; pc = t & ~1u; goto out; }
L_806A7BE: cyc -= 2; { pc = 0x806A866u; goto out; }
L_806A7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A7C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A7C4: cyc -= 2; r14 = 0x807D7C8u;
L_806A7C6: cyc -= 2; { u32 t = r14 + 8; r14 = 0x806A7C9u; pc = t & ~1u; goto out; }
L_806A7C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A7CA: cyc -= 2; r14 = 0x806A7CEu;
L_806A7CC: cyc -= 2; { u32 t = r14 + 342; r14 = 0x806A7CFu; pc = t & ~1u; goto out; }
L_806A7CE: cyc -= 2; r0 = rd8(r4 + 11);
L_806A7D0: cyc -= 2; CMP(r0, 0xAu);
L_806A7D2: cyc -= 2; if (!fz) goto L_806A806;
L_806A7D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806A7D6: cyc -= 2; r0 = ldrsb(r5 + r0);
L_806A7D8: cyc -= 2; CMP(r0, 0x0u);
L_806A7DA: cyc -= 2; if (fz) goto L_806A806;
L_806A7DC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A7DE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A7E0: cyc -= 2; w8(r4 + 12, r0);
L_806A7E2: cyc -= 2; w8(r5 + 0, r1);
L_806A7E4: cyc -= 2; r1 = 0x3001160u;
L_806A7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A7E8: cyc -= 2; r14 = 0x80037ECu;
L_806A7EA: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x806A7EDu; pc = t & ~1u; goto out; }
L_806A7EC: cyc -= 2; r14 = 0x806E7F0u;
L_806A7EE: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x806A7F1u; pc = t & ~1u; goto out; }
L_806A7F0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806A7F2: cyc -= 2; ADDS(r1, r1, 0x8u);
L_806A7F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A7F6: cyc -= 2; r14 = 0x80037FAu;
L_806A7F8: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x806A7FBu; pc = t & ~1u; goto out; }
L_806A7FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A7FC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_806A7FE: cyc -= 2; r1 = ldr32(r0 + 0);
L_806A800: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A802: cyc -= 2; r14 = 0x806A806u;
L_806A804: cyc -= 2; { u32 t = r14 + 606; r14 = 0x806A807u; pc = t & ~1u; goto out; }
L_806A806: cyc -= 2; r0 = rd8(r4 + 10);
L_806A808: cyc -= 2; CMP(r0, 0x1u);
L_806A80A: cyc -= 2; if (!fz) { pc = 0x806A866u; goto out; }
L_806A80C: cyc -= 2; r0 = 0x3001160u;
L_806A80E: cyc -= 2; r3 = rd8(r0 + 20);
L_806A810: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_806A812: cyc -= 2; r0 = 0x8111E34u;
L_806A814: cyc -= 2; ADDS(r0, r3, r0);
L_806A816: cyc -= 2; r2 = rd8(r0 + 0);
L_806A818: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_806A81A: cyc -= 2; r0 = 0x8111E24u;
L_806A81C: cyc -= 2; ADDS(r3, r3, r0);
L_806A81E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A820: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A822: cyc -= 2; r14 = 0x8077826u;
L_806A824: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x806A827u; pc = t & ~1u; goto out; }
L_806A826: cyc -= 2; { pc = 0x806A866u; goto out; }
    pc = 0x806A828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5347(void)
{
    REGS();
    switch (pc) {
    case 0x806A834u: goto L_806A834;
    case 0x806A836u: goto L_806A836;
    case 0x806A838u: goto L_806A838;
    case 0x806A83Au: goto L_806A83A;
    case 0x806A83Cu: goto L_806A83C;
    case 0x806A83Eu: goto L_806A83E;
    case 0x806A840u: goto L_806A840;
    case 0x806A842u: goto L_806A842;
    case 0x806A844u: goto L_806A844;
    case 0x806A846u: goto L_806A846;
    case 0x806A848u: goto L_806A848;
    case 0x806A84Au: goto L_806A84A;
    case 0x806A84Cu: goto L_806A84C;
    case 0x806A84Eu: goto L_806A84E;
    case 0x806A850u: goto L_806A850;
    default: goto bad;
    }
L_806A834: cyc -= 2; r0 = 0x2000050u;
L_806A836: cyc -= 2; r1 = rd8(r0 + 0);
L_806A838: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806A83A: cyc -= 2; r0 &= r1; NZ(r0);
L_806A83C: cyc -= 2; CMP(r0, 0x0u);
L_806A83E: cyc -= 2; if (!fz) { pc = 0x806A866u; goto out; }
L_806A840: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A842: cyc -= 2; w8(r4 + 12, r0);
L_806A844: cyc -= 2; r1 = rd8(r4 + 20);
L_806A846: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806A848: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806A84A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A84C: cyc -= 2; r14 = 0x8003850u;
L_806A84E: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x806A851u; pc = t & ~1u; goto out; }
L_806A850: cyc -= 2; { pc = 0x806A866u; goto out; }
    pc = 0x806A852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5348(void)
{
    REGS();
    switch (pc) {
    case 0x806A858u: goto L_806A858;
    case 0x806A85Au: goto L_806A85A;
    case 0x806A85Cu: goto L_806A85C;
    case 0x806A85Eu: goto L_806A85E;
    case 0x806A860u: goto L_806A860;
    case 0x806A862u: goto L_806A862;
    case 0x806A864u: goto L_806A864;
    case 0x806A866u: goto L_806A866;
    case 0x806A868u: goto L_806A868;
    case 0x806A86Au: goto L_806A86A;
    case 0x806A86Cu: goto L_806A86C;
    case 0x806A86Eu: goto L_806A86E;
    case 0x806A870u: goto L_806A870;
    case 0x806A872u: goto L_806A872;
    case 0x806A874u: goto L_806A874;
    case 0x806A876u: goto L_806A876;
    case 0x806A878u: goto L_806A878;
    case 0x806A87Au: goto L_806A87A;
    case 0x806A87Cu: goto L_806A87C;
    case 0x806A87Eu: goto L_806A87E;
    case 0x806A880u: goto L_806A880;
    case 0x806A882u: goto L_806A882;
    case 0x806A884u: goto L_806A884;
    default: goto bad;
    }
L_806A858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A85A: cyc -= 2; r14 = 0x806E85Eu;
L_806A85C: cyc -= 2; { u32 t = r14 + 810; r14 = 0x806A85Fu; pc = t & ~1u; goto out; }
L_806A85E: cyc -= 2; CMP(r0, 0x0u);
L_806A860: cyc -= 2; if (fz) goto L_806A866;
L_806A862: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A864: cyc -= 2; w8(r4 + 12, r0);
L_806A866: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A868: cyc -= 2; ADDS(r0, r0, 0x59u);
L_806A86A: cyc -= 2; r0 = rd8(r0 + 0);
L_806A86C: cyc -= 2; CMP(r0, 0xFFu);
L_806A86E: cyc -= 2; if (fz) goto L_806A876;
L_806A870: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A872: cyc -= 2; r14 = 0x8003876u;
L_806A874: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x806A877u; pc = t & ~1u; goto out; }
L_806A876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A878: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A87A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806A87C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806A87E: cyc -= 2; r1 = rd8(r1 + 0);
L_806A880: cyc -= 2; r14 = 0x8077884u;
L_806A882: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x806A885u; pc = t & ~1u; goto out; }
L_806A884: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5349(void)
{
    REGS();
    switch (pc) {
    case 0x806A888u: goto L_806A888;
    case 0x806A88Au: goto L_806A88A;
    case 0x806A88Cu: goto L_806A88C;
    case 0x806A88Eu: goto L_806A88E;
    case 0x806A890u: goto L_806A890;
    case 0x806A892u: goto L_806A892;
    case 0x806A894u: goto L_806A894;
    case 0x806A896u: goto L_806A896;
    case 0x806A898u: goto L_806A898;
    case 0x806A89Au: goto L_806A89A;
    case 0x806A89Cu: goto L_806A89C;
    case 0x806A89Eu: goto L_806A89E;
    case 0x806A8A0u: goto L_806A8A0;
    case 0x806A8A2u: goto L_806A8A2;
    case 0x806A8A4u: goto L_806A8A4;
    case 0x806A8A6u: goto L_806A8A6;
    case 0x806A8A8u: goto L_806A8A8;
    case 0x806A8AAu: goto L_806A8AA;
    case 0x806A8ACu: goto L_806A8AC;
    case 0x806A8AEu: goto L_806A8AE;
    case 0x806A8B0u: goto L_806A8B0;
    case 0x806A8B2u: goto L_806A8B2;
    case 0x806A8B4u: goto L_806A8B4;
    case 0x806A8B6u: goto L_806A8B6;
    case 0x806A8B8u: goto L_806A8B8;
    case 0x806A8BAu: goto L_806A8BA;
    case 0x806A8BCu: goto L_806A8BC;
    case 0x806A8BEu: goto L_806A8BE;
    case 0x806A8C0u: goto L_806A8C0;
    case 0x806A8C2u: goto L_806A8C2;
    case 0x806A8C4u: goto L_806A8C4;
    case 0x806A8C6u: goto L_806A8C6;
    case 0x806A8C8u: goto L_806A8C8;
    case 0x806A8CAu: goto L_806A8CA;
    case 0x806A8CCu: goto L_806A8CC;
    case 0x806A8CEu: goto L_806A8CE;
    case 0x806A8D0u: goto L_806A8D0;
    case 0x806A8D2u: goto L_806A8D2;
    case 0x806A8D4u: goto L_806A8D4;
    case 0x806A8D6u: goto L_806A8D6;
    case 0x806A8D8u: goto L_806A8D8;
    case 0x806A8DAu: goto L_806A8DA;
    case 0x806A8DCu: goto L_806A8DC;
    case 0x806A8DEu: goto L_806A8DE;
    case 0x806A8E0u: goto L_806A8E0;
    case 0x806A8E2u: goto L_806A8E2;
    case 0x806A8E4u: goto L_806A8E4;
    case 0x806A8E6u: goto L_806A8E6;
    case 0x806A8E8u: goto L_806A8E8;
    case 0x806A8EAu: goto L_806A8EA;
    case 0x806A8ECu: goto L_806A8EC;
    case 0x806A8EEu: goto L_806A8EE;
    case 0x806A8F0u: goto L_806A8F0;
    case 0x806A8F2u: goto L_806A8F2;
    case 0x806A8F4u: goto L_806A8F4;
    case 0x806A8F6u: goto L_806A8F6;
    case 0x806A8F8u: goto L_806A8F8;
    case 0x806A8FAu: goto L_806A8FA;
    case 0x806A8FCu: goto L_806A8FC;
    case 0x806A8FEu: goto L_806A8FE;
    case 0x806A900u: goto L_806A900;
    case 0x806A902u: goto L_806A902;
    case 0x806A904u: goto L_806A904;
    case 0x806A906u: goto L_806A906;
    case 0x806A908u: goto L_806A908;
    case 0x806A90Au: goto L_806A90A;
    case 0x806A90Cu: goto L_806A90C;
    case 0x806A90Eu: goto L_806A90E;
    case 0x806A910u: goto L_806A910;
    case 0x806A912u: goto L_806A912;
    case 0x806A914u: goto L_806A914;
    case 0x806A916u: goto L_806A916;
    case 0x806A918u: goto L_806A918;
    case 0x806A91Au: goto L_806A91A;
    case 0x806A91Cu: goto L_806A91C;
    case 0x806A91Eu: goto L_806A91E;
    case 0x806A920u: goto L_806A920;
    default: goto bad;
    }
L_806A888: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806A88A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A88C: cyc -= 2; r1 = rd8(r4 + 16);
L_806A88E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A890: cyc -= 2; r0 &= r1; NZ(r0);
L_806A892: cyc -= 2; CMP(r0, 0x0u);
L_806A894: cyc -= 2; if (!fz) goto L_806A8DE;
L_806A896: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A898: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806A89A: cyc -= 2; r0 = rd8(r0 + 0);
L_806A89C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_806A89E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8A0: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_806A8A2: cyc -= 2; r1 = rd8(r0 + 0);
L_806A8A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A8A6: cyc -= 2; r0 &= r1; NZ(r0);
L_806A8A8: cyc -= 2; CMP(r0, 0x0u);
L_806A8AA: cyc -= 2; if (fz) goto L_806A8B8;
L_806A8AC: cyc -= 2; ADDS(r2, r2, 0x1Cu);
L_806A8AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A8B2: cyc -= 2; r14 = 0x806F8B6u;
L_806A8B4: cyc -= 2; { u32 t = r14 + 234; r14 = 0x806A8B7u; pc = t & ~1u; goto out; }
L_806A8B6: cyc -= 2; goto L_806A8C2;
L_806A8B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8BA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A8BC: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_806A8BE: cyc -= 2; r14 = 0x806F8C2u;
L_806A8C0: cyc -= 2; { u32 t = r14 + 222; r14 = 0x806A8C3u; pc = t & ~1u; goto out; }
L_806A8C2: cyc -= 2; r2 = rd8(r4 + 30);
L_806A8C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A8C8: cyc -= 2; r14 = 0x806F8CCu;
L_806A8CA: cyc -= 2; { u32 t = r14 + 212; r14 = 0x806A8CDu; pc = t & ~1u; goto out; }
L_806A8CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A8D0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A8D2: cyc -= 2; r14 = 0x806F8D6u;
L_806A8D4: cyc -= 2; { u32 t = r14 + 242; r14 = 0x806A8D7u; pc = t & ~1u; goto out; }
L_806A8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8D8: cyc -= 2; r14 = 0x806F8DCu;
L_806A8DA: cyc -= 2; { u32 t = r14 + 368; r14 = 0x806A8DDu; pc = t & ~1u; goto out; }
L_806A8DC: cyc -= 2; goto L_806A920;
L_806A8DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8E0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806A8E2: cyc -= 2; r2 = rd8(r0 + 0);
L_806A8E4: cyc -= 2; CMP(r2, 0xFFu);
L_806A8E6: cyc -= 2; if (fz) goto L_806A8EE;
L_806A8E8: cyc -= 2; r0 = 0x81u; NZ(r0);
L_806A8EA: cyc -= 2; SUBS(r0, 0u, r0);
L_806A8EC: cyc -= 2; r2 &= r0; NZ(r2);
L_806A8EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A8F0: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_806A8F2: cyc -= 2; r1 = rd8(r0 + 0);
L_806A8F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A8F6: cyc -= 2; r0 &= r1; NZ(r0);
L_806A8F8: cyc -= 2; CMP(r0, 0x0u);
L_806A8FA: cyc -= 2; if (!fz) goto L_806A8FE;
L_806A8FC: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_806A8FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A900: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A902: cyc -= 2; r14 = 0x806F906u;
L_806A904: cyc -= 2; { u32 t = r14 + 154; r14 = 0x806A907u; pc = t & ~1u; goto out; }
L_806A906: cyc -= 2; r2 = rd8(r4 + 30);
L_806A908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A90A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A90C: cyc -= 2; r14 = 0x806F910u;
L_806A90E: cyc -= 2; { u32 t = r14 + 144; r14 = 0x806A911u; pc = t & ~1u; goto out; }
L_806A910: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A912: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806A914: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806A916: cyc -= 2; r14 = 0x806F91Au;
L_806A918: cyc -= 2; { u32 t = r14 + 174; r14 = 0x806A91Bu; pc = t & ~1u; goto out; }
L_806A91A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A91C: cyc -= 2; r14 = 0x806F920u;
L_806A91E: cyc -= 2; { u32 t = r14 + 300; r14 = 0x806A921u; pc = t & ~1u; goto out; }
L_806A920: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A922u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5350(void)
{
    REGS();
    switch (pc) {
    case 0x806A924u: goto L_806A924;
    case 0x806A926u: goto L_806A926;
    case 0x806A928u: goto L_806A928;
    case 0x806A92Au: goto L_806A92A;
    case 0x806A92Cu: goto L_806A92C;
    case 0x806A92Eu: goto L_806A92E;
    case 0x806A930u: goto L_806A930;
    case 0x806A932u: goto L_806A932;
    case 0x806A934u: goto L_806A934;
    case 0x806A936u: goto L_806A936;
    case 0x806A938u: goto L_806A938;
    case 0x806A93Au: goto L_806A93A;
    case 0x806A93Cu: goto L_806A93C;
    case 0x806A93Eu: goto L_806A93E;
    case 0x806A940u: goto L_806A940;
    case 0x806A942u: goto L_806A942;
    case 0x806A944u: goto L_806A944;
    case 0x806A946u: goto L_806A946;
    case 0x806A948u: goto L_806A948;
    case 0x806A94Au: goto L_806A94A;
    case 0x806A94Cu: goto L_806A94C;
    case 0x806A94Eu: goto L_806A94E;
    default: goto bad;
    }
L_806A924: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806A926: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A928: cyc -= 2; ADDS(r6, r4, 0x0u);
L_806A92A: cyc -= 2; ADDS(r6, r6, 0x82u);
L_806A92C: cyc -= 2; r5 = ldr16(r6 + 0);
L_806A92E: cyc -= 2; r0 = 0xFFDFu;
L_806A930: cyc -= 2; r0 &= r5; NZ(r0);
L_806A932: cyc -= 2; w16(r6 + 0, r0);
L_806A934: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806A936: cyc -= 2; r0 &= r5; NZ(r0);
L_806A938: cyc -= 2; CMP(r0, 0x0u);
L_806A93A: cyc -= 2; if (fz) goto L_806A946;
L_806A93C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806A93E: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_806A940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A942: cyc -= 2; r14 = 0x8003946u;
L_806A944: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x806A947u; pc = t & ~1u; goto out; }
L_806A946: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A948: cyc -= 2; r14 = 0x807C94Cu;
L_806A94A: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x806A94Du; pc = t & ~1u; goto out; }
L_806A94C: cyc -= 2; w16(r6 + 0, r5);
L_806A94E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5351(void)
{
    REGS();
    switch (pc) {
    case 0x806A954u: goto L_806A954;
    case 0x806A956u: goto L_806A956;
    case 0x806A958u: goto L_806A958;
    case 0x806A95Au: goto L_806A95A;
    case 0x806A95Cu: goto L_806A95C;
    case 0x806A95Eu: goto L_806A95E;
    case 0x806A960u: goto L_806A960;
    case 0x806A962u: goto L_806A962;
    case 0x806A964u: goto L_806A964;
    case 0x806A966u: goto L_806A966;
    case 0x806A968u: goto L_806A968;
    case 0x806A96Au: goto L_806A96A;
    case 0x806A96Cu: goto L_806A96C;
    case 0x806A96Eu: goto L_806A96E;
    case 0x806A970u: goto L_806A970;
    case 0x806A972u: goto L_806A972;
    case 0x806A974u: goto L_806A974;
    case 0x806A976u: goto L_806A976;
    case 0x806A978u: goto L_806A978;
    case 0x806A97Au: goto L_806A97A;
    case 0x806A97Cu: goto L_806A97C;
    case 0x806A97Eu: goto L_806A97E;
    case 0x806A980u: goto L_806A980;
    case 0x806A982u: goto L_806A982;
    case 0x806A984u: goto L_806A984;
    case 0x806A986u: goto L_806A986;
    case 0x806A988u: goto L_806A988;
    case 0x806A98Au: goto L_806A98A;
    case 0x806A98Cu: goto L_806A98C;
    case 0x806A98Eu: goto L_806A98E;
    case 0x806A990u: goto L_806A990;
    case 0x806A992u: goto L_806A992;
    case 0x806A994u: goto L_806A994;
    case 0x806A996u: goto L_806A996;
    case 0x806A998u: goto L_806A998;
    case 0x806A99Au: goto L_806A99A;
    case 0x806A99Cu: goto L_806A99C;
    case 0x806A99Eu: goto L_806A99E;
    case 0x806A9A0u: goto L_806A9A0;
    case 0x806A9A2u: goto L_806A9A2;
    case 0x806A9A4u: goto L_806A9A4;
    case 0x806A9A6u: goto L_806A9A6;
    case 0x806A9A8u: goto L_806A9A8;
    case 0x806A9AAu: goto L_806A9AA;
    case 0x806A9ACu: goto L_806A9AC;
    case 0x806A9AEu: goto L_806A9AE;
    case 0x806A9B0u: goto L_806A9B0;
    case 0x806A9B2u: goto L_806A9B2;
    case 0x806A9B4u: goto L_806A9B4;
    case 0x806A9B6u: goto L_806A9B6;
    case 0x806A9B8u: goto L_806A9B8;
    case 0x806A9BAu: goto L_806A9BA;
    case 0x806A9BCu: goto L_806A9BC;
    case 0x806A9BEu: goto L_806A9BE;
    case 0x806A9C0u: goto L_806A9C0;
    case 0x806A9C2u: goto L_806A9C2;
    case 0x806A9C4u: goto L_806A9C4;
    case 0x806A9C6u: goto L_806A9C6;
    case 0x806A9C8u: goto L_806A9C8;
    case 0x806A9CAu: goto L_806A9CA;
    case 0x806A9CCu: goto L_806A9CC;
    case 0x806A9CEu: goto L_806A9CE;
    case 0x806A9D0u: goto L_806A9D0;
    case 0x806A9D2u: goto L_806A9D2;
    case 0x806A9D4u: goto L_806A9D4;
    case 0x806A9D6u: goto L_806A9D6;
    default: goto bad;
    }
L_806A954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A956: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806A958: cyc -= 2; w8(r0 + 14, r1);
L_806A95A: cyc -= 2; r14 = 0x806A95Eu;
L_806A95C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806A95Fu; pc = t & ~1u; goto out; }
L_806A95E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A960: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806A962: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A964: cyc -= 2; r0 = rd8(r4 + 14);
L_806A966: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806A968: cyc -= 2; CMP(r7, 0x0u);
L_806A96A: cyc -= 2; if (fz) goto L_806A972;
L_806A96C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806A96E: cyc -= 2; w8(r4 + 14, r0);
L_806A970: cyc -= 2; goto L_806A9D6;
L_806A972: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806A974: cyc -= 2; w8(r4 + 14, r0);
L_806A976: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A978: cyc -= 2; r1 = 0x20u; NZ(r1);
L_806A97A: cyc -= 2; r2 = 0x20u; NZ(r2);
L_806A97C: cyc -= 2; r14 = 0x806D980u;
L_806A97E: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x806A981u; pc = t & ~1u; goto out; }
L_806A980: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806A982: cyc -= 2; CMP(r3, 0x0u);
L_806A984: cyc -= 2; if (fn == fv) goto L_806A992;
L_806A986: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A988: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_806A98A: cyc -= 2; r1 = rd8(r0 + 0);
L_806A98C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806A98E: cyc -= 2; w8(r4 + 20, r0);
L_806A990: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_806A992: cyc -= 2; r0 = rd8(r4 + 20);
L_806A994: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_806A996: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_806A998: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_806A99A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806A99C: cyc -= 2; r2 = 0x8111D44u;
L_806A99E: cyc -= 2; ADDS(r1, r1, r2);
L_806A9A0: cyc -= 2; ADDS(r0, r0, r1);
L_806A9A2: cyc -= 2; r6 = rd8(r0 + 0);
L_806A9A4: cyc -= 2; r5 = rd8(r0 + 1);
L_806A9A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806A9A8: cyc -= 2; r0 &= r5; NZ(r0);
L_806A9AA: cyc -= 2; CMP(r0, 0x0u);
L_806A9AC: cyc -= 2; if (fz) goto L_806A9B6;
L_806A9AE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806A9B0: cyc -= 2; r14 = 0x806E9B4u;
L_806A9B2: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x806A9B5u; pc = t & ~1u; goto out; }
L_806A9B4: cyc -= 2; w8(r4 + 20, r0);
L_806A9B6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806A9B8: cyc -= 2; r5 &= r0; NZ(r5);
L_806A9BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A9BC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806A9BE: cyc -= 2; w8(r0 + 0, r6);
L_806A9C0: cyc -= 2; w8(r4 + 30, r5);
L_806A9C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806A9C4: cyc -= 2; ADDS(r1, r1, 0x5Bu);
L_806A9C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806A9C8: cyc -= 2; w8(r1 + 0, r0);
L_806A9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806A9CC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806A9CE: cyc -= 2; w8(r0 + 0, r7);
L_806A9D0: cyc -= 2; SUBS(r1, r1, 0x2u);
L_806A9D2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806A9D4: cyc -= 2; w8(r1 + 0, r0);
L_806A9D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A9D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5352(void)
{
    REGS();
    switch (pc) {
    case 0x806A9DCu: goto L_806A9DC;
    case 0x806A9DEu: goto L_806A9DE;
    case 0x806A9E0u: goto L_806A9E0;
    case 0x806A9E2u: goto L_806A9E2;
    case 0x806A9E4u: goto L_806A9E4;
    case 0x806A9E6u: goto L_806A9E6;
    case 0x806A9E8u: goto L_806A9E8;
    case 0x806A9EAu: goto L_806A9EA;
    case 0x806A9ECu: goto L_806A9EC;
    case 0x806A9EEu: goto L_806A9EE;
    case 0x806A9F0u: goto L_806A9F0;
    case 0x806A9F2u: goto L_806A9F2;
    case 0x806A9F4u: goto L_806A9F4;
    case 0x806A9F6u: goto L_806A9F6;
    case 0x806A9F8u: goto L_806A9F8;
    case 0x806A9FAu: goto L_806A9FA;
    case 0x806A9FCu: goto L_806A9FC;
    case 0x806A9FEu: goto L_806A9FE;
    case 0x806AA00u: goto L_806AA00;
    case 0x806AA02u: goto L_806AA02;
    case 0x806AA04u: goto L_806AA04;
    case 0x806AA06u: goto L_806AA06;
    case 0x806AA08u: goto L_806AA08;
    case 0x806AA0Au: goto L_806AA0A;
    case 0x806AA0Cu: goto L_806AA0C;
    case 0x806AA0Eu: goto L_806AA0E;
    case 0x806AA10u: goto L_806AA10;
    case 0x806AA12u: goto L_806AA12;
    case 0x806AA14u: goto L_806AA14;
    case 0x806AA16u: goto L_806AA16;
    case 0x806AA18u: goto L_806AA18;
    case 0x806AA1Au: goto L_806AA1A;
    default: goto bad;
    }
L_806A9DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806A9DE: cyc -= 2; r2 = rd8(r0 + 20);
L_806A9E0: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_806A9E2: cyc -= 2; r1 = ldr32(r1 + 4);
L_806A9E4: cyc -= 2; ADDS(r1, r1, r2);
L_806A9E6: cyc -= 2; r14 = 0x80039EAu;
L_806A9E8: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x806A9EBu; pc = t & ~1u; goto out; }
L_806A9EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A9EC: cyc -= 2; r1 = 0x90u; NZ(r1);
L_806A9EE: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_806A9F0: cyc -= 2; w32(r0 + 32, r1);
L_806A9F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806A9F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806A9F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806A9F8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806A9FA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806A9FC: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_806A9FE: cyc -= 2; r14 = 0x8003A02u;
L_806AA00: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x806AA03u; pc = t & ~1u; goto out; }
L_806AA02: cyc -= 2; r0 = ldr32(r4 + 52);
L_806AA04: cyc -= 2; CMP(r0, 0x0u);
L_806AA06: cyc -= 2; if (fn != fv) goto L_806AA1A;
L_806AA08: cyc -= 2; r0 = ldr32(r4 + 32);
L_806AA0A: cyc -= 2; CMP(r0, 0x0u);
L_806AA0C: cyc -= 2; if (!fz && fn == fv) goto L_806AA1A;
L_806AA0E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AA10: cyc -= 2; w32(r4 + 52, r0);
L_806AA12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AA14: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806AA16: cyc -= 2; r14 = 0x8069A1Au;
L_806AA18: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x806AA1Bu; pc = t & ~1u; goto out; }
L_806AA1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AA1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5353(void)
{
    REGS();
    switch (pc) {
    case 0x806AA1Cu: goto L_806AA1C;
    case 0x806AA1Eu: goto L_806AA1E;
    case 0x806AA20u: goto L_806AA20;
    case 0x806AA22u: goto L_806AA22;
    case 0x806AA24u: goto L_806AA24;
    case 0x806AA26u: goto L_806AA26;
    case 0x806AA28u: goto L_806AA28;
    case 0x806AA2Au: goto L_806AA2A;
    case 0x806AA2Cu: goto L_806AA2C;
    case 0x806AA2Eu: goto L_806AA2E;
    case 0x806AA30u: goto L_806AA30;
    case 0x806AA32u: goto L_806AA32;
    case 0x806AA34u: goto L_806AA34;
    case 0x806AA36u: goto L_806AA36;
    case 0x806AA38u: goto L_806AA38;
    case 0x806AA3Au: goto L_806AA3A;
    case 0x806AA3Cu: goto L_806AA3C;
    case 0x806AA3Eu: goto L_806AA3E;
    case 0x806AA40u: goto L_806AA40;
    case 0x806AA42u: goto L_806AA42;
    case 0x806AA44u: goto L_806AA44;
    case 0x806AA46u: goto L_806AA46;
    case 0x806AA48u: goto L_806AA48;
    case 0x806AA4Au: goto L_806AA4A;
    case 0x806AA4Cu: goto L_806AA4C;
    case 0x806AA4Eu: goto L_806AA4E;
    case 0x806AA50u: goto L_806AA50;
    case 0x806AA52u: goto L_806AA52;
    case 0x806AA54u: goto L_806AA54;
    case 0x806AA56u: goto L_806AA56;
    case 0x806AA58u: goto L_806AA58;
    case 0x806AA5Au: goto L_806AA5A;
    default: goto bad;
    }
L_806AA1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806AA1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806AA20: cyc -= 2; r14 = 0x806DA24u;
L_806AA22: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x806AA25u; pc = t & ~1u; goto out; }
L_806AA24: cyc -= 2; CMP(r0, 0x0u);
L_806AA26: cyc -= 2; if (fz) goto L_806AA36;
L_806AA28: cyc -= 2; r0 = 0x24u; NZ(r0);
L_806AA2A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806AA2C: cyc -= 2; SUBS(r1, 0u, r1);
L_806AA2E: cyc -= 2; r2 = rd8(r4 + 21);
L_806AA30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AA32: cyc -= 2; r14 = 0x806EA36u;
L_806AA34: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x806AA37u; pc = t & ~1u; goto out; }
L_806AA36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806AA38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806AA3A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806AA3C: cyc -= 2; r0 = 0x2002A40u;
L_806AA3E: cyc -= 2; r0 = rd8(r0 + 8);
L_806AA40: cyc -= 2; SUBS(r0, r0, 0x2u);
L_806AA42: cyc -= 2; CMP(r0, 0x0u);
L_806AA44: cyc -= 2; if (fn == fv) goto L_806AA48;
L_806AA46: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AA48: cyc -= 2; r1 = rd8(r3 + 11);
L_806AA4A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806AA4C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806AA4E: cyc -= 2; r2 = 0x8111E40u;
L_806AA50: cyc -= 2; ADDS(r0, r0, r2);
L_806AA52: cyc -= 2; ADDS(r1, r1, r0);
L_806AA54: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806AA56: cyc -= 2; r14 = 0x806EA5Au;
L_806AA58: cyc -= 2; { u32 t = r14 + 402; r14 = 0x806AA5Bu; pc = t & ~1u; goto out; }
L_806AA5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AA5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5354(void)
{
    REGS();
    switch (pc) {
    case 0x806AA64u: goto L_806AA64;
    case 0x806AA66u: goto L_806AA66;
    case 0x806AA68u: goto L_806AA68;
    case 0x806AA6Au: goto L_806AA6A;
    case 0x806AA6Cu: goto L_806AA6C;
    case 0x806AA6Eu: goto L_806AA6E;
    case 0x806AA70u: goto L_806AA70;
    case 0x806AA72u: goto L_806AA72;
    case 0x806AA74u: goto L_806AA74;
    case 0x806AA76u: goto L_806AA76;
    case 0x806AA78u: goto L_806AA78;
    default: goto bad;
    }
L_806AA64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806AA66: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806AA68: cyc -= 2; w32(r1 + 20, r2);
L_806AA6A: cyc -= 2; r3 = 0x8112340u;
L_806AA6C: cyc -= 2; r2 = rd8(r0 + 11);
L_806AA6E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806AA70: cyc -= 2; ADDS(r2, r2, r3);
L_806AA72: cyc -= 2; r2 = ldr32(r2 + 0);
L_806AA74: cyc -= 2; r14 = 0x8000A78u;
L_806AA76: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x806AA79u; pc = t & ~1u; goto out; }
L_806AA78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AA7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5355(void)
{
    REGS();
    switch (pc) {
    case 0x806AA80u: goto L_806AA80;
    case 0x806AA82u: goto L_806AA82;
    case 0x806AA84u: goto L_806AA84;
    case 0x806AA86u: goto L_806AA86;
    case 0x806AA88u: goto L_806AA88;
    case 0x806AA8Au: goto L_806AA8A;
    case 0x806AA8Cu: goto L_806AA8C;
    case 0x806AA8Eu: goto L_806AA8E;
    case 0x806AA90u: goto L_806AA90;
    case 0x806AA92u: goto L_806AA92;
    case 0x806AA94u: goto L_806AA94;
    case 0x806AA96u: goto L_806AA96;
    case 0x806AA98u: goto L_806AA98;
    case 0x806AA9Au: goto L_806AA9A;
    case 0x806AA9Cu: goto L_806AA9C;
    case 0x806AA9Eu: goto L_806AA9E;
    case 0x806AAA0u: goto L_806AAA0;
    case 0x806AAA2u: goto L_806AAA2;
    case 0x806AAA4u: goto L_806AAA4;
    case 0x806AAA6u: goto L_806AAA6;
    case 0x806AAA8u: goto L_806AAA8;
    case 0x806AAAAu: goto L_806AAAA;
    case 0x806AAACu: goto L_806AAAC;
    case 0x806AAAEu: goto L_806AAAE;
    case 0x806AAB0u: goto L_806AAB0;
    case 0x806AAB2u: goto L_806AAB2;
    case 0x806AAB4u: goto L_806AAB4;
    case 0x806AAB6u: goto L_806AAB6;
    case 0x806AAB8u: goto L_806AAB8;
    case 0x806AABAu: goto L_806AABA;
    case 0x806AABCu: goto L_806AABC;
    case 0x806AABEu: goto L_806AABE;
    case 0x806AAC0u: goto L_806AAC0;
    case 0x806AAC2u: goto L_806AAC2;
    case 0x806AAC4u: goto L_806AAC4;
    case 0x806AAC6u: goto L_806AAC6;
    case 0x806AAC8u: goto L_806AAC8;
    case 0x806AACAu: goto L_806AACA;
    case 0x806AACCu: goto L_806AACC;
    case 0x806AACEu: goto L_806AACE;
    case 0x806AAD0u: goto L_806AAD0;
    case 0x806AAD2u: goto L_806AAD2;
    case 0x806AAD4u: goto L_806AAD4;
    case 0x806AAD6u: goto L_806AAD6;
    case 0x806AAD8u: goto L_806AAD8;
    case 0x806AADAu: goto L_806AADA;
    default: goto bad;
    }
L_806AA80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806AA82: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806AA84: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806AA86: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806AA88: cyc -= 2; r0 = 0x29u; NZ(r0);
L_806AA8A: cyc -= 2; r14 = 0x807BA8Eu;
L_806AA8C: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x806AA8Fu; pc = t & ~1u; goto out; }
L_806AA8E: cyc -= 2; CMP(r0, 0x0u);
L_806AA90: cyc -= 2; if (fz) goto L_806AACC;
L_806AA92: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806AA94: cyc -= 2; r14 = 0x807BA98u;
L_806AA96: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x806AA99u; pc = t & ~1u; goto out; }
L_806AA98: cyc -= 2; CMP(r0, 0x0u);
L_806AA9A: cyc -= 2; if (fz) goto L_806AAC4;
L_806AA9C: cyc -= 2; r0 = 0x46u; NZ(r0);
L_806AA9E: cyc -= 2; r14 = 0x807BAA2u;
L_806AAA0: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x806AAA3u; pc = t & ~1u; goto out; }
L_806AAA2: cyc -= 2; CMP(r0, 0x0u);
L_806AAA4: cyc -= 2; if (!fz) goto L_806AAC0;
L_806AAA6: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806AAA8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_806AAAA: cyc -= 2; r14 = 0x807BAAEu;
L_806AAAC: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x806AAAFu; pc = t & ~1u; goto out; }
L_806AAAE: cyc -= 2; CMP(r0, 0x0u);
L_806AAB0: cyc -= 2; if (!fz) goto L_806AACC;
L_806AAB2: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806AAB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AAB6: cyc -= 2; w32(r5 + 20, r0);
L_806AAB8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_806AABA: cyc -= 2; r14 = 0x807BABEu;
L_806AABC: cyc -= 2; { u32 t = r14 + 3098; r14 = 0x806AABFu; pc = t & ~1u; goto out; }
L_806AABE: cyc -= 2; goto L_806AACC;
L_806AAC0: cyc -= 2; r4 = 0x4u; NZ(r4);
L_806AAC2: cyc -= 2; goto L_806AACC;
L_806AAC4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806AAC6: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_806AAC8: cyc -= 2; r14 = 0x807BACCu;
L_806AACA: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x806AACDu; pc = t & ~1u; goto out; }
L_806AACC: cyc -= 2; r0 = 0x8112390u;
L_806AACE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806AAD0: cyc -= 2; ADDS(r1, r1, r0);
L_806AAD2: cyc -= 2; r0 = ldr16(r1 + 0);
L_806AAD4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806AAD6: cyc -= 2; r14 = 0x8055ADAu;
L_806AAD8: cyc -= 2; { u32 t = r14 + 1086; r14 = 0x806AADBu; pc = t & ~1u; goto out; }
L_806AADA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5356(void)
{
    REGS();
    switch (pc) {
    case 0x806AAE0u: goto L_806AAE0;
    case 0x806AAE2u: goto L_806AAE2;
    case 0x806AAE4u: goto L_806AAE4;
    case 0x806AAE6u: goto L_806AAE6;
    case 0x806AAE8u: goto L_806AAE8;
    case 0x806AAEAu: goto L_806AAEA;
    case 0x806AAECu: goto L_806AAEC;
    case 0x806AAEEu: goto L_806AAEE;
    case 0x806AAF0u: goto L_806AAF0;
    case 0x806AAF2u: goto L_806AAF2;
    case 0x806AAF4u: goto L_806AAF4;
    case 0x806AAF6u: goto L_806AAF6;
    case 0x806AAF8u: goto L_806AAF8;
    case 0x806AAFAu: goto L_806AAFA;
    case 0x806AAFCu: goto L_806AAFC;
    case 0x806AAFEu: goto L_806AAFE;
    case 0x806AB00u: goto L_806AB00;
    case 0x806AB02u: goto L_806AB02;
    case 0x806AB04u: goto L_806AB04;
    case 0x806AB06u: goto L_806AB06;
    case 0x806AB08u: goto L_806AB08;
    case 0x806AB0Au: goto L_806AB0A;
    case 0x806AB0Cu: goto L_806AB0C;
    default: goto bad;
    }
L_806AAE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806AAE2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806AAE4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806AAE6: cyc -= 2; r0 = 0x29u; NZ(r0);
L_806AAE8: cyc -= 2; r14 = 0x807BAECu;
L_806AAEA: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x806AAEDu; pc = t & ~1u; goto out; }
L_806AAEC: cyc -= 2; CMP(r0, 0x0u);
L_806AAEE: cyc -= 2; if (fz) goto L_806AAFE;
L_806AAF0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806AAF2: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806AAF4: cyc -= 2; r14 = 0x807BAF8u;
L_806AAF6: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x806AAF9u; pc = t & ~1u; goto out; }
L_806AAF8: cyc -= 2; CMP(r0, 0x0u);
L_806AAFA: cyc -= 2; if (fz) goto L_806AAFE;
L_806AAFC: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806AAFE: cyc -= 2; r0 = 0x811239Au;
L_806AB00: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806AB02: cyc -= 2; ADDS(r1, r1, r0);
L_806AB04: cyc -= 2; r0 = ldr16(r1 + 0);
L_806AB06: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806AB08: cyc -= 2; r14 = 0x8055B0Cu;
L_806AB0A: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x806AB0Du; pc = t & ~1u; goto out; }
L_806AB0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5357(void)
{
    REGS();
    switch (pc) {
    case 0x806AB14u: goto L_806AB14;
    case 0x806AB16u: goto L_806AB16;
    case 0x806AB18u: goto L_806AB18;
    case 0x806AB1Au: goto L_806AB1A;
    case 0x806AB1Cu: goto L_806AB1C;
    case 0x806AB1Eu: goto L_806AB1E;
    case 0x806AB20u: goto L_806AB20;
    case 0x806AB22u: goto L_806AB22;
    case 0x806AB24u: goto L_806AB24;
    case 0x806AB26u: goto L_806AB26;
    case 0x806AB28u: goto L_806AB28;
    case 0x806AB2Au: goto L_806AB2A;
    case 0x806AB2Cu: goto L_806AB2C;
    case 0x806AB2Eu: goto L_806AB2E;
    case 0x806AB30u: goto L_806AB30;
    case 0x806AB32u: goto L_806AB32;
    case 0x806AB34u: goto L_806AB34;
    case 0x806AB36u: goto L_806AB36;
    case 0x806AB38u: goto L_806AB38;
    case 0x806AB3Au: goto L_806AB3A;
    case 0x806AB3Cu: goto L_806AB3C;
    case 0x806AB3Eu: goto L_806AB3E;
    case 0x806AB40u: goto L_806AB40;
    case 0x806AB42u: goto L_806AB42;
    case 0x806AB44u: goto L_806AB44;
    case 0x806AB46u: goto L_806AB46;
    case 0x806AB48u: goto L_806AB48;
    case 0x806AB4Au: goto L_806AB4A;
    case 0x806AB4Cu: goto L_806AB4C;
    case 0x806AB4Eu: goto L_806AB4E;
    case 0x806AB50u: goto L_806AB50;
    case 0x806AB52u: goto L_806AB52;
    case 0x806AB54u: goto L_806AB54;
    default: goto bad;
    }
L_806AB14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806AB16: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806AB18: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806AB1A: cyc -= 2; r0 = 0x46u; NZ(r0);
L_806AB1C: cyc -= 2; r14 = 0x807BB20u;
L_806AB1E: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x806AB21u; pc = t & ~1u; goto out; }
L_806AB20: cyc -= 2; CMP(r0, 0x0u);
L_806AB22: cyc -= 2; if (!fz) goto L_806AB3C;
L_806AB24: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806AB26: cyc -= 2; r0 = 0x29u; NZ(r0);
L_806AB28: cyc -= 2; r14 = 0x807BB2Cu;
L_806AB2A: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x806AB2Du; pc = t & ~1u; goto out; }
L_806AB2C: cyc -= 2; CMP(r0, 0x0u);
L_806AB2E: cyc -= 2; if (fz) goto L_806AB3C;
L_806AB30: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_806AB32: cyc -= 2; r14 = 0x807BB36u;
L_806AB34: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x806AB37u; pc = t & ~1u; goto out; }
L_806AB36: cyc -= 2; SUBS(r1, 0u, r0);
L_806AB38: cyc -= 2; r1 |= r0; NZ(r1);
L_806AB3A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_806AB3C: cyc -= 2; r2 = 0x81123A0u;
L_806AB3E: cyc -= 2; r1 = rd8(r5 + 11);
L_806AB40: cyc -= 2; SUBS(r1, r1, 0x7u);
L_806AB42: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806AB44: cyc -= 2; ADDS(r0, r0, r1);
L_806AB46: cyc -= 2; ADDS(r0, r0, r4);
L_806AB48: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806AB4A: cyc -= 2; ADDS(r0, r0, r2);
L_806AB4C: cyc -= 2; r0 = ldr16(r0 + 0);
L_806AB4E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806AB50: cyc -= 2; r14 = 0x8055B54u;
L_806AB52: cyc -= 2; { u32 t = r14 + 964; r14 = 0x806AB55u; pc = t & ~1u; goto out; }
L_806AB54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5358(void)
{
    REGS();
    switch (pc) {
    case 0x806AB5Cu: goto L_806AB5C;
    case 0x806AB5Eu: goto L_806AB5E;
    case 0x806AB60u: goto L_806AB60;
    case 0x806AB62u: goto L_806AB62;
    case 0x806AB64u: goto L_806AB64;
    case 0x806AB66u: goto L_806AB66;
    case 0x806AB68u: goto L_806AB68;
    case 0x806AB6Au: goto L_806AB6A;
    case 0x806AB6Cu: goto L_806AB6C;
    case 0x806AB6Eu: goto L_806AB6E;
    case 0x806AB70u: goto L_806AB70;
    case 0x806AB72u: goto L_806AB72;
    case 0x806AB74u: goto L_806AB74;
    case 0x806AB76u: goto L_806AB76;
    case 0x806AB78u: goto L_806AB78;
    case 0x806AB7Au: goto L_806AB7A;
    case 0x806AB7Cu: goto L_806AB7C;
    case 0x806AB7Eu: goto L_806AB7E;
    case 0x806AB80u: goto L_806AB80;
    case 0x806AB82u: goto L_806AB82;
    case 0x806AB84u: goto L_806AB84;
    case 0x806AB86u: goto L_806AB86;
    case 0x806AB88u: goto L_806AB88;
    case 0x806AB8Au: goto L_806AB8A;
    case 0x806AB8Cu: goto L_806AB8C;
    case 0x806AB8Eu: goto L_806AB8E;
    case 0x806AB90u: goto L_806AB90;
    case 0x806AB92u: goto L_806AB92;
    case 0x806AB94u: goto L_806AB94;
    case 0x806AB96u: goto L_806AB96;
    case 0x806AB98u: goto L_806AB98;
    case 0x806AB9Au: goto L_806AB9A;
    case 0x806AB9Cu: goto L_806AB9C;
    case 0x806AB9Eu: goto L_806AB9E;
    case 0x806ABA0u: goto L_806ABA0;
    case 0x806ABA2u: goto L_806ABA2;
    case 0x806ABA4u: goto L_806ABA4;
    case 0x806ABA6u: goto L_806ABA6;
    case 0x806ABA8u: goto L_806ABA8;
    case 0x806ABAAu: goto L_806ABAA;
    default: goto bad;
    }
L_806AB5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806AB5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806AB60: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806AB62: cyc -= 2; r0 = 0x38u; NZ(r0);
L_806AB64: cyc -= 2; r1 = 0xB8u; NZ(r1);
L_806AB66: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AB68: cyc -= 2; r14 = 0x7FFFB6Cu;
L_806AB6A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x806AB6Du; pc = t & ~1u; goto out; }
L_806AB6C: cyc -= 2; CMP(r0, 0x57u);
L_806AB6E: cyc -= 2; if (!fz) goto L_806AB9C;
L_806AB70: cyc -= 2; r0 = 0x48u; NZ(r0);
L_806AB72: cyc -= 2; r1 = 0xB8u; NZ(r1);
L_806AB74: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AB76: cyc -= 2; r14 = 0x7FFFB7Au;
L_806AB78: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x806AB7Bu; pc = t & ~1u; goto out; }
L_806AB7A: cyc -= 2; CMP(r0, 0x57u);
L_806AB7C: cyc -= 2; if (!fz) goto L_806AB9C;
L_806AB7E: cyc -= 2; r0 = 0x38u; NZ(r0);
L_806AB80: cyc -= 2; r1 = 0xC8u; NZ(r1);
L_806AB82: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AB84: cyc -= 2; r14 = 0x7FFFB88u;
L_806AB86: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x806AB89u; pc = t & ~1u; goto out; }
L_806AB88: cyc -= 2; CMP(r0, 0x57u);
L_806AB8A: cyc -= 2; if (!fz) goto L_806AB9C;
L_806AB8C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_806AB8E: cyc -= 2; r1 = 0xC8u; NZ(r1);
L_806AB90: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AB92: cyc -= 2; r14 = 0x7FFFB96u;
L_806AB94: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x806AB97u; pc = t & ~1u; goto out; }
L_806AB96: cyc -= 2; CMP(r0, 0x57u);
L_806AB98: cyc -= 2; if (!fz) goto L_806AB9C;
L_806AB9A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806AB9C: cyc -= 2; r0 = 0x81123ACu;
L_806AB9E: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806ABA0: cyc -= 2; ADDS(r1, r1, r0);
L_806ABA2: cyc -= 2; r0 = ldr16(r1 + 0);
L_806ABA4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806ABA6: cyc -= 2; r14 = 0x8055BAAu;
L_806ABA8: cyc -= 2; { u32 t = r14 + 878; r14 = 0x806ABABu; pc = t & ~1u; goto out; }
L_806ABAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ABACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5359(void)
{
    REGS();
    switch (pc) {
    case 0x806ABB0u: goto L_806ABB0;
    case 0x806ABB2u: goto L_806ABB2;
    case 0x806ABB4u: goto L_806ABB4;
    case 0x806ABB6u: goto L_806ABB6;
    case 0x806ABB8u: goto L_806ABB8;
    case 0x806ABBAu: goto L_806ABBA;
    case 0x806ABBCu: goto L_806ABBC;
    case 0x806ABBEu: goto L_806ABBE;
    case 0x806ABC0u: goto L_806ABC0;
    case 0x806ABC2u: goto L_806ABC2;
    case 0x806ABC4u: goto L_806ABC4;
    case 0x806ABC6u: goto L_806ABC6;
    case 0x806ABC8u: goto L_806ABC8;
    case 0x806ABCAu: goto L_806ABCA;
    case 0x806ABCCu: goto L_806ABCC;
    case 0x806ABCEu: goto L_806ABCE;
    case 0x806ABD0u: goto L_806ABD0;
    case 0x806ABD2u: goto L_806ABD2;
    case 0x806ABD4u: goto L_806ABD4;
    case 0x806ABD6u: goto L_806ABD6;
    case 0x806ABD8u: goto L_806ABD8;
    case 0x806ABDAu: goto L_806ABDA;
    case 0x806ABDCu: goto L_806ABDC;
    case 0x806ABDEu: goto L_806ABDE;
    case 0x806ABE0u: goto L_806ABE0;
    case 0x806ABE2u: goto L_806ABE2;
    case 0x806ABE4u: goto L_806ABE4;
    case 0x806ABE6u: goto L_806ABE6;
    case 0x806ABE8u: goto L_806ABE8;
    case 0x806ABEAu: goto L_806ABEA;
    case 0x806ABECu: goto L_806ABEC;
    case 0x806ABEEu: goto L_806ABEE;
    case 0x806ABF0u: goto L_806ABF0;
    case 0x806ABF2u: goto L_806ABF2;
    case 0x806ABF4u: goto L_806ABF4;
    default: goto bad;
    }
L_806ABB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806ABB2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806ABB4: cyc -= 2; r0 = 0x45u; NZ(r0);
L_806ABB6: cyc -= 2; r14 = 0x807BBBAu;
L_806ABB8: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x806ABBBu; pc = t & ~1u; goto out; }
L_806ABBA: cyc -= 2; CMP(r0, 0x0u);
L_806ABBC: cyc -= 2; if (fz) goto L_806ABD4;
L_806ABBE: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806ABC0: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_806ABC2: cyc -= 2; r14 = 0x807BBC6u;
L_806ABC4: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x806ABC7u; pc = t & ~1u; goto out; }
L_806ABC6: cyc -= 2; CMP(r0, 0x0u);
L_806ABC8: cyc -= 2; if (!fz) goto L_806ABDC;
L_806ABCA: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806ABCC: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_806ABCE: cyc -= 2; r14 = 0x807BBD2u;
L_806ABD0: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x806ABD3u; pc = t & ~1u; goto out; }
L_806ABD2: cyc -= 2; goto L_806ABDC;
L_806ABD4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806ABD6: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_806ABD8: cyc -= 2; r14 = 0x807BBDCu;
L_806ABDA: cyc -= 2; { u32 t = r14 + 2892; r14 = 0x806ABDDu; pc = t & ~1u; goto out; }
L_806ABDC: cyc -= 2; r0 = 0x2002A40u;
L_806ABDE: cyc -= 2; r0 = rd8(r0 + 8);
L_806ABE0: cyc -= 2; CMP(r0, 0x5u);
L_806ABE2: cyc -= 2; if (!fc || fz) goto L_806ABE6;
L_806ABE4: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806ABE6: cyc -= 2; r0 = 0x81123B0u;
L_806ABE8: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806ABEA: cyc -= 2; ADDS(r1, r1, r0);
L_806ABEC: cyc -= 2; r0 = ldr16(r1 + 0);
L_806ABEE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806ABF0: cyc -= 2; r14 = 0x8055BF4u;
L_806ABF2: cyc -= 2; { u32 t = r14 + 804; r14 = 0x806ABF5u; pc = t & ~1u; goto out; }
L_806ABF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ABF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5360(void)
{
    REGS();
    switch (pc) {
    case 0x806AC00u: goto L_806AC00;
    case 0x806AC02u: goto L_806AC02;
    case 0x806AC04u: goto L_806AC04;
    case 0x806AC06u: goto L_806AC06;
    case 0x806AC08u: goto L_806AC08;
    case 0x806AC0Au: goto L_806AC0A;
    case 0x806AC0Cu: goto L_806AC0C;
    case 0x806AC0Eu: goto L_806AC0E;
    case 0x806AC10u: goto L_806AC10;
    case 0x806AC12u: goto L_806AC12;
    case 0x806AC14u: goto L_806AC14;
    case 0x806AC16u: goto L_806AC16;
    case 0x806AC18u: goto L_806AC18;
    case 0x806AC1Au: goto L_806AC1A;
    case 0x806AC1Cu: goto L_806AC1C;
    case 0x806AC1Eu: goto L_806AC1E;
    case 0x806AC20u: goto L_806AC20;
    case 0x806AC22u: goto L_806AC22;
    case 0x806AC24u: goto L_806AC24;
    case 0x806AC26u: goto L_806AC26;
    case 0x806AC28u: goto L_806AC28;
    case 0x806AC2Au: goto L_806AC2A;
    case 0x806AC2Cu: goto L_806AC2C;
    case 0x806AC2Eu: goto L_806AC2E;
    case 0x806AC30u: goto L_806AC30;
    case 0x806AC32u: goto L_806AC32;
    case 0x806AC34u: goto L_806AC34;
    case 0x806AC36u: goto L_806AC36;
    case 0x806AC38u: goto L_806AC38;
    default: goto bad;
    }
L_806AC00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806AC02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806AC04: cyc -= 2; r0 = rd8(r4 + 12);
L_806AC06: cyc -= 2; CMP(r0, 0x0u);
L_806AC08: cyc -= 2; if (!fz) { pc = 0x806AC40u; goto out; }
L_806AC0A: cyc -= 2; r1 = rd8(r4 + 10);
L_806AC0C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806AC0E: cyc -= 2; r0 = 0x8111DC4u;
L_806AC10: cyc -= 2; ADDS(r1, r1, r0);
L_806AC12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC14: cyc -= 2; r14 = 0x806EC18u;
L_806AC16: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x806AC19u; pc = t & ~1u; goto out; }
L_806AC18: cyc -= 2; CMP(r0, 0x0u);
L_806AC1A: cyc -= 2; if (fz) { pc = 0x806AC46u; goto out; }
L_806AC1C: cyc -= 2; r0 = rd8(r4 + 12);
L_806AC1E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806AC20: cyc -= 2; w8(r4 + 12, r0);
L_806AC22: cyc -= 2; r1 = rd8(r4 + 24);
L_806AC24: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806AC26: cyc -= 2; SUBS(r0, 0u, r0);
L_806AC28: cyc -= 2; r0 &= r1; NZ(r0);
L_806AC2A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806AC2C: cyc -= 2; r0 |= r1; NZ(r0);
L_806AC2E: cyc -= 2; w8(r4 + 24, r0);
L_806AC30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC32: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806AC34: cyc -= 2; r14 = 0x8003C38u;
L_806AC36: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x806AC39u; pc = t & ~1u; goto out; }
L_806AC38: cyc -= 2; { pc = 0x806AC46u; goto out; }
    pc = 0x806AC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5361(void)
{
    REGS();
    switch (pc) {
    case 0x806AC40u: goto L_806AC40;
    case 0x806AC42u: goto L_806AC42;
    case 0x806AC44u: goto L_806AC44;
    case 0x806AC46u: goto L_806AC46;
    case 0x806AC48u: goto L_806AC48;
    case 0x806AC4Au: goto L_806AC4A;
    case 0x806AC4Cu: goto L_806AC4C;
    case 0x806AC4Eu: goto L_806AC4E;
    case 0x806AC50u: goto L_806AC50;
    case 0x806AC52u: goto L_806AC52;
    case 0x806AC54u: goto L_806AC54;
    case 0x806AC56u: goto L_806AC56;
    case 0x806AC58u: goto L_806AC58;
    case 0x806AC5Au: goto L_806AC5A;
    case 0x806AC5Cu: goto L_806AC5C;
    case 0x806AC5Eu: goto L_806AC5E;
    case 0x806AC60u: goto L_806AC60;
    case 0x806AC62u: goto L_806AC62;
    case 0x806AC64u: goto L_806AC64;
    case 0x806AC66u: goto L_806AC66;
    case 0x806AC68u: goto L_806AC68;
    case 0x806AC6Au: goto L_806AC6A;
    case 0x806AC6Cu: goto L_806AC6C;
    case 0x806AC6Eu: goto L_806AC6E;
    case 0x806AC70u: goto L_806AC70;
    case 0x806AC72u: goto L_806AC72;
    case 0x806AC74u: goto L_806AC74;
    case 0x806AC76u: goto L_806AC76;
    case 0x806AC78u: goto L_806AC78;
    case 0x806AC7Au: goto L_806AC7A;
    case 0x806AC7Cu: goto L_806AC7C;
    case 0x806AC7Eu: goto L_806AC7E;
    case 0x806AC80u: goto L_806AC80;
    case 0x806AC82u: goto L_806AC82;
    case 0x806AC84u: goto L_806AC84;
    case 0x806AC86u: goto L_806AC86;
    case 0x806AC88u: goto L_806AC88;
    case 0x806AC8Au: goto L_806AC8A;
    case 0x806AC8Cu: goto L_806AC8C;
    case 0x806AC8Eu: goto L_806AC8E;
    case 0x806AC90u: goto L_806AC90;
    case 0x806AC92u: goto L_806AC92;
    case 0x806AC94u: goto L_806AC94;
    case 0x806AC96u: goto L_806AC96;
    case 0x806AC98u: goto L_806AC98;
    case 0x806AC9Au: goto L_806AC9A;
    case 0x806AC9Cu: goto L_806AC9C;
    case 0x806AC9Eu: goto L_806AC9E;
    case 0x806ACA0u: goto L_806ACA0;
    case 0x806ACA2u: goto L_806ACA2;
    case 0x806ACA4u: goto L_806ACA4;
    case 0x806ACA6u: goto L_806ACA6;
    case 0x806ACA8u: goto L_806ACA8;
    case 0x806ACAAu: goto L_806ACAA;
    case 0x806ACACu: goto L_806ACAC;
    case 0x806ACAEu: goto L_806ACAE;
    case 0x806ACB0u: goto L_806ACB0;
    case 0x806ACB2u: goto L_806ACB2;
    case 0x806ACB4u: goto L_806ACB4;
    case 0x806ACB6u: goto L_806ACB6;
    case 0x806ACB8u: goto L_806ACB8;
    case 0x806ACBAu: goto L_806ACBA;
    case 0x806ACBCu: goto L_806ACBC;
    case 0x806ACBEu: goto L_806ACBE;
    case 0x806ACC0u: goto L_806ACC0;
    case 0x806ACC2u: goto L_806ACC2;
    case 0x806ACC4u: goto L_806ACC4;
    case 0x806ACC6u: goto L_806ACC6;
    case 0x806ACC8u: goto L_806ACC8;
    case 0x806ACCAu: goto L_806ACCA;
    case 0x806ACCCu: goto L_806ACCC;
    case 0x806ACCEu: goto L_806ACCE;
    case 0x806ACD0u: goto L_806ACD0;
    case 0x806ACD2u: goto L_806ACD2;
    case 0x806ACD4u: goto L_806ACD4;
    case 0x806ACD6u: goto L_806ACD6;
    case 0x806ACD8u: goto L_806ACD8;
    default: goto bad;
    }
L_806AC40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC42: cyc -= 2; r14 = 0x8003C46u;
L_806AC44: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x806AC47u; pc = t & ~1u; goto out; }
L_806AC46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806AC48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806AC4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806AC4C: cyc -= 2; r0 = rd8(r4 + 12);
L_806AC4E: cyc -= 2; CMP(r0, 0x1u);
L_806AC50: cyc -= 2; if (fz) goto L_806AC9A;
L_806AC52: cyc -= 2; CMP(r0, 0x1u);
L_806AC54: cyc -= 2; if (!fz && fn == fv) goto L_806AC5C;
L_806AC56: cyc -= 2; CMP(r0, 0x0u);
L_806AC58: cyc -= 2; if (fz) goto L_806AC62;
L_806AC5A: cyc -= 2; goto L_806ACD8;
L_806AC5C: cyc -= 2; CMP(r0, 0x2u);
L_806AC5E: cyc -= 2; if (fz) goto L_806ACCA;
L_806AC60: cyc -= 2; goto L_806ACD8;
L_806AC62: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AC64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AC66: cyc -= 2; w8(r4 + 12, r0);
L_806AC68: cyc -= 2; r1 = rd8(r4 + 24);
L_806AC6A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806AC6C: cyc -= 2; r0 &= r1; NZ(r0);
L_806AC6E: cyc -= 2; r0 |= r2; NZ(r0);
L_806AC70: cyc -= 2; w8(r4 + 24, r0);
L_806AC72: cyc -= 2; r0 = rd8(r4 + 14);
L_806AC74: cyc -= 2; w8(r4 + 20, r0);
L_806AC76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC78: cyc -= 2; r14 = 0x801DC7Cu;
L_806AC7A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x806AC7Du; pc = t & ~1u; goto out; }
L_806AC7C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806AC7E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806AC80: cyc -= 2; w8(r1 + 0, r0);
L_806AC82: cyc -= 2; r1 = rd8(r1 + 0);
L_806AC84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC86: cyc -= 2; r14 = 0x8077C8Au;
L_806AC88: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x806AC8Bu; pc = t & ~1u; goto out; }
L_806AC8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC8C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806AC8E: cyc -= 2; r14 = 0x805DC92u;
L_806AC90: cyc -= 2; { u32 t = r14 + 406; r14 = 0x806AC93u; pc = t & ~1u; goto out; }
L_806AC92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AC94: cyc -= 2; r14 = 0x807CC98u;
L_806AC96: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x806AC99u; pc = t & ~1u; goto out; }
L_806AC98: cyc -= 2; goto L_806ACD8;
L_806AC9A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806AC9C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806AC9E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806ACA0: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806ACA2: cyc -= 2; CMP(r1, 0x2u);
L_806ACA4: cyc -= 2; if (!fz) goto L_806ACB4;
L_806ACA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806ACA8: cyc -= 2; w8(r4 + 12, r1);
L_806ACAA: cyc -= 2; w8(r2 + 0, r0);
L_806ACAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ACAE: cyc -= 2; r14 = 0x806DCB2u;
L_806ACB0: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806ACB3u; pc = t & ~1u; goto out; }
L_806ACB2: cyc -= 2; goto L_806ACD8;
L_806ACB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ACB6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806ACB8: cyc -= 2; r14 = 0x807CCBCu;
L_806ACBA: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x806ACBDu; pc = t & ~1u; goto out; }
L_806ACBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ACBE: cyc -= 2; r14 = 0x807CCC2u;
L_806ACC0: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x806ACC3u; pc = t & ~1u; goto out; }
L_806ACC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ACC4: cyc -= 2; r14 = 0x8003CC8u;
L_806ACC6: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x806ACC9u; pc = t & ~1u; goto out; }
L_806ACC8: cyc -= 2; goto L_806ACD8;
L_806ACCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ACCC: cyc -= 2; r14 = 0x806DCD0u;
L_806ACCE: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x806ACD1u; pc = t & ~1u; goto out; }
L_806ACD0: cyc -= 2; CMP(r0, 0x0u);
L_806ACD2: cyc -= 2; if (fz) goto L_806ACD8;
L_806ACD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806ACD6: cyc -= 2; w8(r4 + 12, r0);
L_806ACD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ACDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5362(void)
{
    REGS();
    switch (pc) {
    case 0x806ACDCu: goto L_806ACDC;
    case 0x806ACDEu: goto L_806ACDE;
    case 0x806ACE0u: goto L_806ACE0;
    case 0x806ACE2u: goto L_806ACE2;
    case 0x806ACE4u: goto L_806ACE4;
    case 0x806ACE6u: goto L_806ACE6;
    case 0x806ACE8u: goto L_806ACE8;
    case 0x806ACEAu: goto L_806ACEA;
    case 0x806ACECu: goto L_806ACEC;
    case 0x806ACEEu: goto L_806ACEE;
    case 0x806ACF0u: goto L_806ACF0;
    case 0x806ACF2u: goto L_806ACF2;
    case 0x806ACF4u: goto L_806ACF4;
    case 0x806ACF6u: goto L_806ACF6;
    case 0x806ACF8u: goto L_806ACF8;
    case 0x806ACFAu: goto L_806ACFA;
    case 0x806ACFCu: goto L_806ACFC;
    case 0x806ACFEu: goto L_806ACFE;
    case 0x806AD00u: goto L_806AD00;
    case 0x806AD02u: goto L_806AD02;
    case 0x806AD04u: goto L_806AD04;
    case 0x806AD06u: goto L_806AD06;
    case 0x806AD08u: goto L_806AD08;
    case 0x806AD0Au: goto L_806AD0A;
    case 0x806AD0Cu: goto L_806AD0C;
    case 0x806AD0Eu: goto L_806AD0E;
    case 0x806AD10u: goto L_806AD10;
    case 0x806AD12u: goto L_806AD12;
    case 0x806AD14u: goto L_806AD14;
    case 0x806AD16u: goto L_806AD16;
    case 0x806AD18u: goto L_806AD18;
    case 0x806AD1Au: goto L_806AD1A;
    case 0x806AD1Cu: goto L_806AD1C;
    case 0x806AD1Eu: goto L_806AD1E;
    case 0x806AD20u: goto L_806AD20;
    case 0x806AD22u: goto L_806AD22;
    case 0x806AD24u: goto L_806AD24;
    case 0x806AD26u: goto L_806AD26;
    case 0x806AD28u: goto L_806AD28;
    case 0x806AD2Au: goto L_806AD2A;
    default: goto bad;
    }
L_806ACDC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806ACDE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806ACE0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806ACE2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806ACE4: cyc -= 2; w32(r5 + 20, r0);
L_806ACE6: cyc -= 2; r0 = 0x46u; NZ(r0);
L_806ACE8: cyc -= 2; r14 = 0x807BCECu;
L_806ACEA: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x806ACEDu; pc = t & ~1u; goto out; }
L_806ACEC: cyc -= 2; CMP(r0, 0x0u);
L_806ACEE: cyc -= 2; if (!fz) goto L_806AD1A;
L_806ACF0: cyc -= 2; r0 = 0x29u; NZ(r0);
L_806ACF2: cyc -= 2; r14 = 0x807BCF6u;
L_806ACF4: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x806ACF7u; pc = t & ~1u; goto out; }
L_806ACF6: cyc -= 2; CMP(r0, 0x0u);
L_806ACF8: cyc -= 2; if (fz) goto L_806AD02;
L_806ACFA: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806ACFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806ACFE: cyc -= 2; w32(r5 + 20, r0);
L_806AD00: cyc -= 2; goto L_806AD1C;
L_806AD02: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_806AD04: cyc -= 2; r14 = 0x807BD08u;
L_806AD06: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x806AD09u; pc = t & ~1u; goto out; }
L_806AD08: cyc -= 2; CMP(r0, 0x0u);
L_806AD0A: cyc -= 2; if (!fz) goto L_806AD16;
L_806AD0C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806AD0E: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_806AD10: cyc -= 2; r14 = 0x807BD14u;
L_806AD12: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x806AD15u; pc = t & ~1u; goto out; }
L_806AD14: cyc -= 2; goto L_806AD1C;
L_806AD16: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806AD18: cyc -= 2; goto L_806AD1C;
L_806AD1A: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806AD1C: cyc -= 2; r0 = 0x8112498u;
L_806AD1E: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806AD20: cyc -= 2; ADDS(r1, r1, r0);
L_806AD22: cyc -= 2; r0 = ldr16(r1 + 0);
L_806AD24: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806AD26: cyc -= 2; r14 = 0x8055D2Au;
L_806AD28: cyc -= 2; { u32 t = r14 + 494; r14 = 0x806AD2Bu; pc = t & ~1u; goto out; }
L_806AD2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AD2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5363(void)
{
    REGS();
    switch (pc) {
    case 0x806AD30u: goto L_806AD30;
    case 0x806AD32u: goto L_806AD32;
    case 0x806AD34u: goto L_806AD34;
    case 0x806AD36u: goto L_806AD36;
    case 0x806AD38u: goto L_806AD38;
    case 0x806AD3Au: goto L_806AD3A;
    case 0x806AD3Cu: goto L_806AD3C;
    case 0x806AD3Eu: goto L_806AD3E;
    case 0x806AD40u: goto L_806AD40;
    case 0x806AD42u: goto L_806AD42;
    case 0x806AD44u: goto L_806AD44;
    case 0x806AD46u: goto L_806AD46;
    case 0x806AD48u: goto L_806AD48;
    case 0x806AD4Au: goto L_806AD4A;
    case 0x806AD4Cu: goto L_806AD4C;
    case 0x806AD4Eu: goto L_806AD4E;
    case 0x806AD50u: goto L_806AD50;
    case 0x806AD52u: goto L_806AD52;
    case 0x806AD54u: goto L_806AD54;
    case 0x806AD56u: goto L_806AD56;
    case 0x806AD58u: goto L_806AD58;
    case 0x806AD5Au: goto L_806AD5A;
    case 0x806AD5Cu: goto L_806AD5C;
    case 0x806AD5Eu: goto L_806AD5E;
    case 0x806AD60u: goto L_806AD60;
    case 0x806AD62u: goto L_806AD62;
    case 0x806AD64u: goto L_806AD64;
    case 0x806AD66u: goto L_806AD66;
    case 0x806AD68u: goto L_806AD68;
    case 0x806AD6Au: goto L_806AD6A;
    case 0x806AD6Cu: goto L_806AD6C;
    case 0x806AD6Eu: goto L_806AD6E;
    case 0x806AD70u: goto L_806AD70;
    case 0x806AD72u: goto L_806AD72;
    case 0x806AD74u: goto L_806AD74;
    case 0x806AD76u: goto L_806AD76;
    case 0x806AD78u: goto L_806AD78;
    case 0x806AD7Au: goto L_806AD7A;
    case 0x806AD7Cu: goto L_806AD7C;
    case 0x806AD7Eu: goto L_806AD7E;
    case 0x806AD80u: goto L_806AD80;
    case 0x806AD82u: goto L_806AD82;
    case 0x806AD84u: goto L_806AD84;
    case 0x806AD86u: goto L_806AD86;
    case 0x806AD88u: goto L_806AD88;
    case 0x806AD8Au: goto L_806AD8A;
    case 0x806AD8Cu: goto L_806AD8C;
    case 0x806AD8Eu: goto L_806AD8E;
    case 0x806AD90u: goto L_806AD90;
    case 0x806AD92u: goto L_806AD92;
    case 0x806AD94u: goto L_806AD94;
    case 0x806AD96u: goto L_806AD96;
    case 0x806AD98u: goto L_806AD98;
    case 0x806AD9Au: goto L_806AD9A;
    case 0x806AD9Cu: goto L_806AD9C;
    case 0x806AD9Eu: goto L_806AD9E;
    case 0x806ADA0u: goto L_806ADA0;
    default: goto bad;
    }
L_806AD30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806AD32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806AD34: cyc -= 2; r0 = 0xB3u; NZ(r0);
L_806AD36: cyc -= 2; r14 = 0x807BD3Au;
L_806AD38: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x806AD3Bu; pc = t & ~1u; goto out; }
L_806AD3A: cyc -= 2; CMP(r0, 0x0u);
L_806AD3C: cyc -= 2; if (fz) goto L_806AD90;
L_806AD3E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AD40: cyc -= 2; r14 = 0x807BD44u;
L_806AD42: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x806AD45u; pc = t & ~1u; goto out; }
L_806AD44: cyc -= 2; CMP(r0, 0x0u);
L_806AD46: cyc -= 2; if (!fz) goto L_806AD52;
L_806AD48: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806AD4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AD4C: cyc -= 2; r14 = 0x807BD50u;
L_806AD4E: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x806AD51u; pc = t & ~1u; goto out; }
L_806AD50: cyc -= 2; goto L_806AD92;
L_806AD52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AD54: cyc -= 2; r14 = 0x807BD58u;
L_806AD56: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x806AD59u; pc = t & ~1u; goto out; }
L_806AD58: cyc -= 2; CMP(r0, 0x0u);
L_806AD5A: cyc -= 2; if (!fz) goto L_806AD66;
L_806AD5C: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806AD5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AD60: cyc -= 2; r14 = 0x807BD64u;
L_806AD62: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x806AD65u; pc = t & ~1u; goto out; }
L_806AD64: cyc -= 2; goto L_806AD92;
L_806AD66: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806AD68: cyc -= 2; r14 = 0x807BD6Cu;
L_806AD6A: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x806AD6Du; pc = t & ~1u; goto out; }
L_806AD6C: cyc -= 2; CMP(r0, 0x0u);
L_806AD6E: cyc -= 2; if (!fz) goto L_806AD7A;
L_806AD70: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806AD72: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806AD74: cyc -= 2; r14 = 0x807BD78u;
L_806AD76: cyc -= 2; { u32 t = r14 + 2492; r14 = 0x806AD79u; pc = t & ~1u; goto out; }
L_806AD78: cyc -= 2; goto L_806AD92;
L_806AD7A: cyc -= 2; r4 = 0x4u; NZ(r4);
L_806AD7C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AD7E: cyc -= 2; r14 = 0x807BD82u;
L_806AD80: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x806AD83u; pc = t & ~1u; goto out; }
L_806AD82: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AD84: cyc -= 2; r14 = 0x807BD88u;
L_806AD86: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x806AD89u; pc = t & ~1u; goto out; }
L_806AD88: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806AD8A: cyc -= 2; r14 = 0x807BD8Eu;
L_806AD8C: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x806AD8Fu; pc = t & ~1u; goto out; }
L_806AD8E: cyc -= 2; goto L_806AD92;
L_806AD90: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806AD92: cyc -= 2; r0 = 0x81124A0u;
L_806AD94: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806AD96: cyc -= 2; ADDS(r1, r1, r0);
L_806AD98: cyc -= 2; r0 = ldr16(r1 + 0);
L_806AD9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806AD9C: cyc -= 2; r14 = 0x8055DA0u;
L_806AD9E: cyc -= 2; { u32 t = r14 + 376; r14 = 0x806ADA1u; pc = t & ~1u; goto out; }
L_806ADA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ADA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5364(void)
{
    REGS();
    switch (pc) {
    case 0x806ADA8u: goto L_806ADA8;
    case 0x806ADAAu: goto L_806ADAA;
    case 0x806ADACu: goto L_806ADAC;
    case 0x806ADAEu: goto L_806ADAE;
    case 0x806ADB0u: goto L_806ADB0;
    case 0x806ADB2u: goto L_806ADB2;
    case 0x806ADB4u: goto L_806ADB4;
    case 0x806ADB6u: goto L_806ADB6;
    case 0x806ADB8u: goto L_806ADB8;
    case 0x806ADBAu: goto L_806ADBA;
    case 0x806ADBCu: goto L_806ADBC;
    case 0x806ADBEu: goto L_806ADBE;
    case 0x806ADC0u: goto L_806ADC0;
    case 0x806ADC2u: goto L_806ADC2;
    case 0x806ADC4u: goto L_806ADC4;
    case 0x806ADC6u: goto L_806ADC6;
    case 0x806ADC8u: goto L_806ADC8;
    case 0x806ADCAu: goto L_806ADCA;
    case 0x806ADCCu: goto L_806ADCC;
    case 0x806ADCEu: goto L_806ADCE;
    case 0x806ADD0u: goto L_806ADD0;
    case 0x806ADD2u: goto L_806ADD2;
    case 0x806ADD4u: goto L_806ADD4;
    default: goto bad;
    }
L_806ADA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806ADAA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806ADAC: cyc -= 2; r0 = rd8(r2 + 12);
L_806ADAE: cyc -= 2; CMP(r0, 0x0u);
L_806ADB0: cyc -= 2; if (!fz) goto L_806ADCE;
L_806ADB2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806ADB4: cyc -= 2; w8(r2 + 12, r0);
L_806ADB6: cyc -= 2; r1 = rd8(r2 + 24);
L_806ADB8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806ADBA: cyc -= 2; SUBS(r0, 0u, r0);
L_806ADBC: cyc -= 2; r0 &= r1; NZ(r0);
L_806ADBE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806ADC0: cyc -= 2; r0 |= r1; NZ(r0);
L_806ADC2: cyc -= 2; w8(r2 + 24, r0);
L_806ADC4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806ADC6: cyc -= 2; r1 = 0x9u; NZ(r1);
L_806ADC8: cyc -= 2; r14 = 0x8003DCCu;
L_806ADCA: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x806ADCDu; pc = t & ~1u; goto out; }
L_806ADCC: cyc -= 2; goto L_806ADD4;
L_806ADCE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806ADD0: cyc -= 2; r14 = 0x8003DD4u;
L_806ADD2: cyc -= 2; { u32 t = r14 + 1404; r14 = 0x806ADD5u; pc = t & ~1u; goto out; }
L_806ADD4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ADD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5365(void)
{
    REGS();
    switch (pc) {
    case 0x806ADD8u: goto L_806ADD8;
    case 0x806ADDAu: goto L_806ADDA;
    case 0x806ADDCu: goto L_806ADDC;
    case 0x806ADDEu: goto L_806ADDE;
    case 0x806ADE0u: goto L_806ADE0;
    case 0x806ADE2u: goto L_806ADE2;
    case 0x806ADE4u: goto L_806ADE4;
    case 0x806ADE6u: goto L_806ADE6;
    case 0x806ADE8u: goto L_806ADE8;
    case 0x806ADEAu: goto L_806ADEA;
    case 0x806ADECu: goto L_806ADEC;
    case 0x806ADEEu: goto L_806ADEE;
    case 0x806ADF0u: goto L_806ADF0;
    case 0x806ADF2u: goto L_806ADF2;
    case 0x806ADF4u: goto L_806ADF4;
    case 0x806ADF6u: goto L_806ADF6;
    case 0x806ADF8u: goto L_806ADF8;
    case 0x806ADFAu: goto L_806ADFA;
    case 0x806ADFCu: goto L_806ADFC;
    case 0x806ADFEu: goto L_806ADFE;
    case 0x806AE00u: goto L_806AE00;
    case 0x806AE02u: goto L_806AE02;
    case 0x806AE04u: goto L_806AE04;
    case 0x806AE06u: goto L_806AE06;
    case 0x806AE08u: goto L_806AE08;
    case 0x806AE0Au: goto L_806AE0A;
    case 0x806AE0Cu: goto L_806AE0C;
    case 0x806AE0Eu: goto L_806AE0E;
    case 0x806AE10u: goto L_806AE10;
    case 0x806AE12u: goto L_806AE12;
    case 0x806AE14u: goto L_806AE14;
    case 0x806AE16u: goto L_806AE16;
    case 0x806AE18u: goto L_806AE18;
    case 0x806AE1Au: goto L_806AE1A;
    case 0x806AE1Cu: goto L_806AE1C;
    case 0x806AE1Eu: goto L_806AE1E;
    case 0x806AE20u: goto L_806AE20;
    case 0x806AE22u: goto L_806AE22;
    case 0x806AE24u: goto L_806AE24;
    case 0x806AE26u: goto L_806AE26;
    default: goto bad;
    }
L_806ADD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806ADDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806ADDC: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_806ADDE: cyc -= 2; r0 = rd8(r0 + 0);
L_806ADE0: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_806ADE2: cyc -= 2; r2 &= r0; NZ(r2);
L_806ADE4: cyc -= 2; ADDS(r2, r2, 0x13u);
L_806ADE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ADE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806ADEA: cyc -= 2; r14 = 0x806EDEEu;
L_806ADEC: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x806ADEFu; pc = t & ~1u; goto out; }
L_806ADEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ADF0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806ADF2: cyc -= 2; r0 = rd8(r0 + 0);
L_806ADF4: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_806ADF6: cyc -= 2; r2 &= r0; NZ(r2);
L_806ADF8: cyc -= 2; ADDS(r2, r2, 0xBu);
L_806ADFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806ADFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806ADFE: cyc -= 2; r14 = 0x806EE02u;
L_806AE00: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x806AE03u; pc = t & ~1u; goto out; }
L_806AE02: cyc -= 2; r2 = rd8(r4 + 30);
L_806AE04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE06: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806AE08: cyc -= 2; r14 = 0x806EE0Cu;
L_806AE0A: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x806AE0Du; pc = t & ~1u; goto out; }
L_806AE0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE0E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806AE10: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AE12: cyc -= 2; r14 = 0x806EE16u;
L_806AE14: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x806AE17u; pc = t & ~1u; goto out; }
L_806AE16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE18: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806AE1A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806AE1C: cyc -= 2; r14 = 0x806EE20u;
L_806AE1E: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x806AE21u; pc = t & ~1u; goto out; }
L_806AE20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE22: cyc -= 2; r14 = 0x806EE26u;
L_806AE24: cyc -= 2; { u32 t = r14 + 3110; r14 = 0x806AE27u; pc = t & ~1u; goto out; }
L_806AE26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5366(void)
{
    REGS();
    switch (pc) {
    case 0x806AE28u: goto L_806AE28;
    case 0x806AE2Au: goto L_806AE2A;
    case 0x806AE2Cu: goto L_806AE2C;
    case 0x806AE2Eu: goto L_806AE2E;
    case 0x806AE30u: goto L_806AE30;
    case 0x806AE32u: goto L_806AE32;
    case 0x806AE34u: goto L_806AE34;
    case 0x806AE36u: goto L_806AE36;
    case 0x806AE38u: goto L_806AE38;
    case 0x806AE3Au: goto L_806AE3A;
    case 0x806AE3Cu: goto L_806AE3C;
    case 0x806AE3Eu: goto L_806AE3E;
    case 0x806AE40u: goto L_806AE40;
    case 0x806AE42u: goto L_806AE42;
    case 0x806AE44u: goto L_806AE44;
    default: goto bad;
    }
L_806AE28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806AE2A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806AE2C: cyc -= 2; r1 = rd8(r2 + 16);
L_806AE2E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806AE30: cyc -= 2; r0 &= r1; NZ(r0);
L_806AE32: cyc -= 2; CMP(r0, 0x0u);
L_806AE34: cyc -= 2; if (fz) goto L_806AE3E;
L_806AE36: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806AE38: cyc -= 2; r14 = 0x806AE3Cu;
L_806AE3A: cyc -= 2; { u32 t = r14 + 92; r14 = 0x806AE3Du; pc = t & ~1u; goto out; }
L_806AE3C: cyc -= 2; goto L_806AE44;
L_806AE3E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806AE40: cyc -= 2; r14 = 0x806AE44u;
L_806AE42: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806AE45u; pc = t & ~1u; goto out; }
L_806AE44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5367(void)
{
    REGS();
    switch (pc) {
    case 0x806AE48u: goto L_806AE48;
    case 0x806AE4Au: goto L_806AE4A;
    case 0x806AE4Cu: goto L_806AE4C;
    case 0x806AE4Eu: goto L_806AE4E;
    case 0x806AE50u: goto L_806AE50;
    case 0x806AE52u: goto L_806AE52;
    case 0x806AE54u: goto L_806AE54;
    case 0x806AE56u: goto L_806AE56;
    case 0x806AE58u: goto L_806AE58;
    case 0x806AE5Au: goto L_806AE5A;
    case 0x806AE5Cu: goto L_806AE5C;
    case 0x806AE5Eu: goto L_806AE5E;
    case 0x806AE60u: goto L_806AE60;
    case 0x806AE62u: goto L_806AE62;
    case 0x806AE64u: goto L_806AE64;
    case 0x806AE66u: goto L_806AE66;
    case 0x806AE68u: goto L_806AE68;
    case 0x806AE6Au: goto L_806AE6A;
    case 0x806AE6Cu: goto L_806AE6C;
    case 0x806AE6Eu: goto L_806AE6E;
    case 0x806AE70u: goto L_806AE70;
    case 0x806AE72u: goto L_806AE72;
    case 0x806AE74u: goto L_806AE74;
    case 0x806AE76u: goto L_806AE76;
    case 0x806AE78u: goto L_806AE78;
    case 0x806AE7Au: goto L_806AE7A;
    case 0x806AE7Cu: goto L_806AE7C;
    case 0x806AE7Eu: goto L_806AE7E;
    case 0x806AE80u: goto L_806AE80;
    case 0x806AE82u: goto L_806AE82;
    case 0x806AE84u: goto L_806AE84;
    case 0x806AE86u: goto L_806AE86;
    case 0x806AE88u: goto L_806AE88;
    case 0x806AE8Au: goto L_806AE8A;
    case 0x806AE8Cu: goto L_806AE8C;
    case 0x806AE8Eu: goto L_806AE8E;
    case 0x806AE90u: goto L_806AE90;
    default: goto bad;
    }
L_806AE48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806AE4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806AE4C: cyc -= 2; r0 = rd8(r4 + 12);
L_806AE4E: cyc -= 2; CMP(r0, 0x0u);
L_806AE50: cyc -= 2; if (!fz) goto L_806AE70;
L_806AE52: cyc -= 2; r1 = 0x811256Cu;
L_806AE54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE56: cyc -= 2; r14 = 0x806EE5Au;
L_806AE58: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x806AE5Bu; pc = t & ~1u; goto out; }
L_806AE5A: cyc -= 2; CMP(r0, 0x0u);
L_806AE5C: cyc -= 2; if (fz) goto L_806AE90;
L_806AE5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AE60: cyc -= 2; w8(r4 + 12, r0);
L_806AE62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE64: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806AE66: cyc -= 2; r14 = 0x8003E6Au;
L_806AE68: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x806AE6Bu; pc = t & ~1u; goto out; }
L_806AE6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE6C: cyc -= 2; r14 = 0x8077E70u;
L_806AE6E: cyc -= 2; { u32 t = r14 + 820; r14 = 0x806AE71u; pc = t & ~1u; goto out; }
L_806AE70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE72: cyc -= 2; r14 = 0x8003E76u;
L_806AE74: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806AE77u; pc = t & ~1u; goto out; }
L_806AE76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806AE78: cyc -= 2; ADDS(r1, r1, 0x39u);
L_806AE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AE7C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806AE7E: cyc -= 2; CMP(r0, 0x0u);
L_806AE80: cyc -= 2; if (fz) goto L_806AE8A;
L_806AE82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AE84: cyc -= 2; w8(r1 + 0, r0);
L_806AE86: cyc -= 2; r14 = 0x8055E8Au;
L_806AE88: cyc -= 2; { u32 t = r14 + 110; r14 = 0x806AE8Bu; pc = t & ~1u; goto out; }
L_806AE8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AE8C: cyc -= 2; r14 = 0x806DE90u;
L_806AE8E: cyc -= 2; { u32 t = r14 + 2344; r14 = 0x806AE91u; pc = t & ~1u; goto out; }
L_806AE90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AE92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5368(void)
{
    REGS();
    switch (pc) {
    case 0x806AE98u: goto L_806AE98;
    case 0x806AE9Au: goto L_806AE9A;
    case 0x806AE9Cu: goto L_806AE9C;
    case 0x806AE9Eu: goto L_806AE9E;
    case 0x806AEA0u: goto L_806AEA0;
    case 0x806AEA2u: goto L_806AEA2;
    case 0x806AEA4u: goto L_806AEA4;
    case 0x806AEA6u: goto L_806AEA6;
    case 0x806AEA8u: goto L_806AEA8;
    case 0x806AEAAu: goto L_806AEAA;
    case 0x806AEACu: goto L_806AEAC;
    case 0x806AEAEu: goto L_806AEAE;
    case 0x806AEB0u: goto L_806AEB0;
    case 0x806AEB2u: goto L_806AEB2;
    case 0x806AEB4u: goto L_806AEB4;
    case 0x806AEB6u: goto L_806AEB6;
    case 0x806AEB8u: goto L_806AEB8;
    case 0x806AEBAu: goto L_806AEBA;
    case 0x806AEBCu: goto L_806AEBC;
    case 0x806AEBEu: goto L_806AEBE;
    case 0x806AEC0u: goto L_806AEC0;
    case 0x806AEC2u: goto L_806AEC2;
    case 0x806AEC4u: goto L_806AEC4;
    case 0x806AEC6u: goto L_806AEC6;
    case 0x806AEC8u: goto L_806AEC8;
    case 0x806AECAu: goto L_806AECA;
    case 0x806AECCu: goto L_806AECC;
    case 0x806AECEu: goto L_806AECE;
    case 0x806AED0u: goto L_806AED0;
    case 0x806AED2u: goto L_806AED2;
    case 0x806AED4u: goto L_806AED4;
    case 0x806AED6u: goto L_806AED6;
    case 0x806AED8u: goto L_806AED8;
    case 0x806AEDAu: goto L_806AEDA;
    case 0x806AEDCu: goto L_806AEDC;
    case 0x806AEDEu: goto L_806AEDE;
    case 0x806AEE0u: goto L_806AEE0;
    case 0x806AEE2u: goto L_806AEE2;
    case 0x806AEE4u: goto L_806AEE4;
    default: goto bad;
    }
L_806AE98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806AE9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806AE9C: cyc -= 2; r0 = rd8(r4 + 12);
L_806AE9E: cyc -= 2; CMP(r0, 0x1u);
L_806AEA0: cyc -= 2; if (fz) { pc = 0x806AEECu; goto out; }
L_806AEA2: cyc -= 2; CMP(r0, 0x1u);
L_806AEA4: cyc -= 2; if (!fz && fn == fv) goto L_806AEAC;
L_806AEA6: cyc -= 2; CMP(r0, 0x0u);
L_806AEA8: cyc -= 2; if (fz) goto L_806AEB2;
L_806AEAA: cyc -= 2; { pc = 0x806AF68u; goto out; }
L_806AEAC: cyc -= 2; CMP(r0, 0x2u);
L_806AEAE: cyc -= 2; if (fz) { pc = 0x806AF5Au; goto out; }
L_806AEB0: cyc -= 2; { pc = 0x806AF68u; goto out; }
L_806AEB2: cyc -= 2; r1 = 0x811256Cu;
L_806AEB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AEB6: cyc -= 2; r14 = 0x806EEBAu;
L_806AEB8: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x806AEBBu; pc = t & ~1u; goto out; }
L_806AEBA: cyc -= 2; CMP(r0, 0x0u);
L_806AEBC: cyc -= 2; if (fz) { pc = 0x806AF68u; goto out; }
L_806AEBE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806AEC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AEC2: cyc -= 2; w8(r4 + 12, r0);
L_806AEC4: cyc -= 2; r1 = rd8(r4 + 24);
L_806AEC6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806AEC8: cyc -= 2; r0 &= r1; NZ(r0);
L_806AECA: cyc -= 2; r0 |= r2; NZ(r0);
L_806AECC: cyc -= 2; w8(r4 + 24, r0);
L_806AECE: cyc -= 2; r0 = rd8(r4 + 11);
L_806AED0: cyc -= 2; CMP(r0, 0x2u);
L_806AED2: cyc -= 2; if (!fz) goto L_806AEDE;
L_806AED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AED6: cyc -= 2; r1 = 0x25u; NZ(r1);
L_806AED8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806AEDA: cyc -= 2; r14 = 0x80A1EDEu;
L_806AEDC: cyc -= 2; { u32 t = r14 + 746; r14 = 0x806AEDFu; pc = t & ~1u; goto out; }
L_806AEDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AEE0: cyc -= 2; r14 = 0x807CEE4u;
L_806AEE2: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x806AEE5u; pc = t & ~1u; goto out; }
L_806AEE4: cyc -= 2; { pc = 0x806AF68u; goto out; }
    pc = 0x806AEE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5369(void)
{
    REGS();
    switch (pc) {
    case 0x806AEECu: goto L_806AEEC;
    case 0x806AEEEu: goto L_806AEEE;
    case 0x806AEF0u: goto L_806AEF0;
    case 0x806AEF2u: goto L_806AEF2;
    case 0x806AEF4u: goto L_806AEF4;
    case 0x806AEF6u: goto L_806AEF6;
    case 0x806AEF8u: goto L_806AEF8;
    case 0x806AEFAu: goto L_806AEFA;
    case 0x806AEFCu: goto L_806AEFC;
    case 0x806AEFEu: goto L_806AEFE;
    case 0x806AF00u: goto L_806AF00;
    case 0x806AF02u: goto L_806AF02;
    case 0x806AF04u: goto L_806AF04;
    case 0x806AF06u: goto L_806AF06;
    case 0x806AF08u: goto L_806AF08;
    case 0x806AF0Au: goto L_806AF0A;
    case 0x806AF0Cu: goto L_806AF0C;
    case 0x806AF0Eu: goto L_806AF0E;
    case 0x806AF10u: goto L_806AF10;
    case 0x806AF12u: goto L_806AF12;
    case 0x806AF14u: goto L_806AF14;
    case 0x806AF16u: goto L_806AF16;
    case 0x806AF18u: goto L_806AF18;
    case 0x806AF1Au: goto L_806AF1A;
    case 0x806AF1Cu: goto L_806AF1C;
    case 0x806AF1Eu: goto L_806AF1E;
    case 0x806AF20u: goto L_806AF20;
    case 0x806AF22u: goto L_806AF22;
    case 0x806AF24u: goto L_806AF24;
    case 0x806AF26u: goto L_806AF26;
    case 0x806AF28u: goto L_806AF28;
    case 0x806AF2Au: goto L_806AF2A;
    case 0x806AF2Cu: goto L_806AF2C;
    case 0x806AF2Eu: goto L_806AF2E;
    case 0x806AF30u: goto L_806AF30;
    case 0x806AF32u: goto L_806AF32;
    case 0x806AF34u: goto L_806AF34;
    case 0x806AF36u: goto L_806AF36;
    case 0x806AF38u: goto L_806AF38;
    case 0x806AF3Au: goto L_806AF3A;
    case 0x806AF3Cu: goto L_806AF3C;
    case 0x806AF3Eu: goto L_806AF3E;
    case 0x806AF40u: goto L_806AF40;
    case 0x806AF42u: goto L_806AF42;
    default: goto bad;
    }
L_806AEEC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806AEEE: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806AEF0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806AEF2: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806AEF4: cyc -= 2; CMP(r1, 0x2u);
L_806AEF6: cyc -= 2; if (!fz) { pc = 0x806AF50u; goto out; }
L_806AEF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AEFA: cyc -= 2; w8(r4 + 12, r1);
L_806AEFC: cyc -= 2; w8(r2 + 0, r0);
L_806AEFE: cyc -= 2; r1 = 0x3001160u;
L_806AF00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF02: cyc -= 2; r14 = 0x8003F06u;
L_806AF04: cyc -= 2; { u32 t = r14 + 1878; r14 = 0x806AF07u; pc = t & ~1u; goto out; }
L_806AF06: cyc -= 2; r14 = 0x806EF0Au;
L_806AF08: cyc -= 2; { u32 t = r14 + 218; r14 = 0x806AF0Bu; pc = t & ~1u; goto out; }
L_806AF0A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806AF0C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806AF0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF10: cyc -= 2; r14 = 0x8003F14u;
L_806AF12: cyc -= 2; { u32 t = r14 + 996; r14 = 0x806AF15u; pc = t & ~1u; goto out; }
L_806AF14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF16: cyc -= 2; r14 = 0x8001F1Au;
L_806AF18: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x806AF1Bu; pc = t & ~1u; goto out; }
L_806AF1A: cyc -= 2; r1 = 0x8001B24u;
L_806AF1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806AF1E: cyc -= 2; ADDS(r0, r0, r1);
L_806AF20: cyc -= 2; r3 = ldr32(r0 + 0);
L_806AF22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF24: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806AF26: cyc -= 2; r0 = rd8(r0 + 0);
L_806AF28: cyc -= 2; CMP(r0, 0x21u);
L_806AF2A: cyc -= 2; if (!fz) goto L_806AF2E;
L_806AF2C: cyc -= 2; ADDS(r3, r3, 0x6u);
L_806AF2E: cyc -= 2; r1 = ldr16(r3 + 0);
L_806AF30: cyc -= 2; r2 = ldr16(r3 + 2);
L_806AF32: cyc -= 2; r3 = ldr16(r3 + 4);
L_806AF34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF36: cyc -= 2; r14 = 0x801DF3Au;
L_806AF38: cyc -= 2; { u32 t = r14 + 178; r14 = 0x806AF3Bu; pc = t & ~1u; goto out; }
L_806AF3A: cyc -= 2; r0 = 0x3003F80u;
L_806AF3C: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_806AF3E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806AF40: cyc -= 2; w8(r0 + 0, r1);
L_806AF42: cyc -= 2; { pc = 0x806AF68u; goto out; }
    pc = 0x806AF44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5370(void)
{
    REGS();
    switch (pc) {
    case 0x806AF50u: goto L_806AF50;
    case 0x806AF52u: goto L_806AF52;
    case 0x806AF54u: goto L_806AF54;
    case 0x806AF56u: goto L_806AF56;
    case 0x806AF58u: goto L_806AF58;
    case 0x806AF5Au: goto L_806AF5A;
    case 0x806AF5Cu: goto L_806AF5C;
    case 0x806AF5Eu: goto L_806AF5E;
    case 0x806AF60u: goto L_806AF60;
    case 0x806AF62u: goto L_806AF62;
    case 0x806AF64u: goto L_806AF64;
    case 0x806AF66u: goto L_806AF66;
    case 0x806AF68u: goto L_806AF68;
    default: goto bad;
    }
L_806AF50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF52: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806AF54: cyc -= 2; r14 = 0x807CF58u;
L_806AF56: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x806AF59u; pc = t & ~1u; goto out; }
L_806AF58: cyc -= 2; goto L_806AF68;
L_806AF5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806AF5C: cyc -= 2; r14 = 0x806DF60u;
L_806AF5E: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x806AF61u; pc = t & ~1u; goto out; }
L_806AF60: cyc -= 2; CMP(r0, 0x0u);
L_806AF62: cyc -= 2; if (fz) goto L_806AF68;
L_806AF64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806AF66: cyc -= 2; w8(r4 + 12, r0);
L_806AF68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5371(void)
{
    REGS();
    switch (pc) {
    case 0x806AF6Cu: goto L_806AF6C;
    case 0x806AF6Eu: goto L_806AF6E;
    case 0x806AF70u: goto L_806AF70;
    case 0x806AF72u: goto L_806AF72;
    case 0x806AF74u: goto L_806AF74;
    case 0x806AF76u: goto L_806AF76;
    case 0x806AF78u: goto L_806AF78;
    case 0x806AF7Au: goto L_806AF7A;
    default: goto bad;
    }
L_806AF6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806AF6E: cyc -= 2; r1 = rd8(r0 + 11);
L_806AF70: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806AF72: cyc -= 2; r2 = 0x811257Cu;
L_806AF74: cyc -= 2; ADDS(r1, r1, r2);
L_806AF76: cyc -= 2; r14 = 0x806DF7Au;
L_806AF78: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x806AF7Bu; pc = t & ~1u; goto out; }
L_806AF7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AF7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5372(void)
{
    REGS();
    switch (pc) {
    case 0x806AF80u: goto L_806AF80;
    case 0x806AF82u: goto L_806AF82;
    case 0x806AF84u: goto L_806AF84;
    case 0x806AF86u: goto L_806AF86;
    case 0x806AF88u: goto L_806AF88;
    case 0x806AF8Au: goto L_806AF8A;
    case 0x806AF8Cu: goto L_806AF8C;
    case 0x806AF8Eu: goto L_806AF8E;
    case 0x806AF90u: goto L_806AF90;
    case 0x806AF92u: goto L_806AF92;
    case 0x806AF94u: goto L_806AF94;
    case 0x806AF96u: goto L_806AF96;
    case 0x806AF98u: goto L_806AF98;
    case 0x806AF9Au: goto L_806AF9A;
    case 0x806AF9Cu: goto L_806AF9C;
    case 0x806AF9Eu: goto L_806AF9E;
    case 0x806AFA0u: goto L_806AFA0;
    case 0x806AFA2u: goto L_806AFA2;
    case 0x806AFA4u: goto L_806AFA4;
    case 0x806AFA6u: goto L_806AFA6;
    case 0x806AFA8u: goto L_806AFA8;
    case 0x806AFAAu: goto L_806AFAA;
    case 0x806AFACu: goto L_806AFAC;
    case 0x806AFAEu: goto L_806AFAE;
    case 0x806AFB0u: goto L_806AFB0;
    case 0x806AFB2u: goto L_806AFB2;
    case 0x806AFB4u: goto L_806AFB4;
    default: goto bad;
    }
L_806AF80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806AF82: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806AF84: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806AF86: cyc -= 2; r0 = 0x21u; NZ(r0);
L_806AF88: cyc -= 2; r14 = 0x801DF8Cu;
L_806AF8A: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x806AF8Du; pc = t & ~1u; goto out; }
L_806AF8C: cyc -= 2; CMP(r0, 0x0u);
L_806AF8E: cyc -= 2; if (fz) goto L_806AF94;
L_806AF90: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806AF92: cyc -= 2; goto L_806AFA6;
L_806AF94: cyc -= 2; r0 = 0x86u; NZ(r0);
L_806AF96: cyc -= 2; r14 = 0x807BF9Au;
L_806AF98: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x806AF9Bu; pc = t & ~1u; goto out; }
L_806AF9A: cyc -= 2; CMP(r0, 0x0u);
L_806AF9C: cyc -= 2; if (!fz) goto L_806AFA6;
L_806AF9E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806AFA0: cyc -= 2; r0 = 0x86u; NZ(r0);
L_806AFA2: cyc -= 2; r14 = 0x807BFA6u;
L_806AFA4: cyc -= 2; { u32 t = r14 + 1842; r14 = 0x806AFA7u; pc = t & ~1u; goto out; }
L_806AFA6: cyc -= 2; r0 = 0x81125A4u;
L_806AFA8: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806AFAA: cyc -= 2; ADDS(r1, r1, r0);
L_806AFAC: cyc -= 2; r0 = ldr16(r1 + 0);
L_806AFAE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806AFB0: cyc -= 2; r14 = 0x8054FB4u;
L_806AFB2: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x806AFB5u; pc = t & ~1u; goto out; }
L_806AFB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AFB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5373(void)
{
    REGS();
    switch (pc) {
    case 0x806AFBCu: goto L_806AFBC;
    case 0x806AFBEu: goto L_806AFBE;
    case 0x806AFC0u: goto L_806AFC0;
    case 0x806AFC2u: goto L_806AFC2;
    case 0x806AFC4u: goto L_806AFC4;
    case 0x806AFC6u: goto L_806AFC6;
    case 0x806AFC8u: goto L_806AFC8;
    case 0x806AFCAu: goto L_806AFCA;
    case 0x806AFCCu: goto L_806AFCC;
    case 0x806AFCEu: goto L_806AFCE;
    case 0x806AFD0u: goto L_806AFD0;
    case 0x806AFD2u: goto L_806AFD2;
    case 0x806AFD4u: goto L_806AFD4;
    case 0x806AFD6u: goto L_806AFD6;
    case 0x806AFD8u: goto L_806AFD8;
    case 0x806AFDAu: goto L_806AFDA;
    case 0x806AFDCu: goto L_806AFDC;
    case 0x806AFDEu: goto L_806AFDE;
    case 0x806AFE0u: goto L_806AFE0;
    case 0x806AFE2u: goto L_806AFE2;
    case 0x806AFE4u: goto L_806AFE4;
    case 0x806AFE6u: goto L_806AFE6;
    case 0x806AFE8u: goto L_806AFE8;
    case 0x806AFEAu: goto L_806AFEA;
    case 0x806AFECu: goto L_806AFEC;
    case 0x806AFEEu: goto L_806AFEE;
    case 0x806AFF0u: goto L_806AFF0;
    case 0x806AFF2u: goto L_806AFF2;
    case 0x806AFF4u: goto L_806AFF4;
    case 0x806AFF6u: goto L_806AFF6;
    case 0x806AFF8u: goto L_806AFF8;
    case 0x806AFFAu: goto L_806AFFA;
    case 0x806AFFCu: goto L_806AFFC;
    default: goto bad;
    }
L_806AFBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806AFBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806AFC0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_806AFC2: cyc -= 2; r4 = ldr32(r0 + 0);
L_806AFC4: cyc -= 2; r0 = rd8(r4 + 24);
L_806AFC6: cyc -= 2; CMP(r0, 0x1u);
L_806AFC8: cyc -= 2; if (fz) { pc = 0x806B004u; goto out; }
L_806AFCA: cyc -= 2; CMP(r0, 0x1u);
L_806AFCC: cyc -= 2; if (!fz && fn == fv) goto L_806AFD4;
L_806AFCE: cyc -= 2; CMP(r0, 0x0u);
L_806AFD0: cyc -= 2; if (fz) goto L_806AFDE;
L_806AFD2: cyc -= 2; { pc = 0x806B07Cu; goto out; }
L_806AFD4: cyc -= 2; CMP(r0, 0x2u);
L_806AFD6: cyc -= 2; if (fz) { pc = 0x806B028u; goto out; }
L_806AFD8: cyc -= 2; CMP(r0, 0x3u);
L_806AFDA: cyc -= 2; if (fz) { pc = 0x806B06Au; goto out; }
L_806AFDC: cyc -= 2; { pc = 0x806B07Cu; goto out; }
L_806AFDE: cyc -= 2; r0 = 0x2312u;
L_806AFE0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806AFE2: cyc -= 2; r14 = 0x8054FE6u;
L_806AFE4: cyc -= 2; { u32 t = r14 + 3890; r14 = 0x806AFE7u; pc = t & ~1u; goto out; }
L_806AFE6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806AFE8: cyc -= 2; r14 = 0x807BFECu;
L_806AFEA: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x806AFEDu; pc = t & ~1u; goto out; }
L_806AFEC: cyc -= 2; CMP(r0, 0x0u);
L_806AFEE: cyc -= 2; if (!fz) { pc = 0x806B082u; goto out; }
L_806AFF0: cyc -= 2; r0 = rd8(r4 + 24);
L_806AFF2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806AFF4: cyc -= 2; w8(r4 + 24, r0);
L_806AFF6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806AFF8: cyc -= 2; r14 = 0x807BFFCu;
L_806AFFA: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x806AFFDu; pc = t & ~1u; goto out; }
L_806AFFC: cyc -= 2; { pc = 0x806B07Cu; goto out; }
    pc = 0x806AFFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5374(void)
{
    REGS();
    switch (pc) {
    case 0x806B004u: goto L_806B004;
    case 0x806B006u: goto L_806B006;
    case 0x806B008u: goto L_806B008;
    case 0x806B00Au: goto L_806B00A;
    case 0x806B00Cu: goto L_806B00C;
    case 0x806B00Eu: goto L_806B00E;
    case 0x806B010u: goto L_806B010;
    case 0x806B012u: goto L_806B012;
    case 0x806B014u: goto L_806B014;
    case 0x806B016u: goto L_806B016;
    case 0x806B018u: goto L_806B018;
    case 0x806B01Au: goto L_806B01A;
    case 0x806B01Cu: goto L_806B01C;
    default: goto bad;
    }
L_806B004: cyc -= 2; r0 = 0x2000050u;
L_806B006: cyc -= 2; r1 = rd8(r0 + 0);
L_806B008: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806B00A: cyc -= 2; r0 &= r1; NZ(r0);
L_806B00C: cyc -= 2; CMP(r0, 0x0u);
L_806B00E: cyc -= 2; if (!fz) { pc = 0x806B07Cu; goto out; }
L_806B010: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806B012: cyc -= 2; w8(r4 + 24, r0);
L_806B014: cyc -= 2; r0 = 0x2315u;
L_806B016: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806B018: cyc -= 2; r14 = 0x805501Cu;
L_806B01A: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x806B01Du; pc = t & ~1u; goto out; }
L_806B01C: cyc -= 2; { pc = 0x806B07Cu; goto out; }
    pc = 0x806B01Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5375(void)
{
    REGS();
    switch (pc) {
    case 0x806B028u: goto L_806B028;
    case 0x806B02Au: goto L_806B02A;
    case 0x806B02Cu: goto L_806B02C;
    case 0x806B02Eu: goto L_806B02E;
    case 0x806B030u: goto L_806B030;
    case 0x806B032u: goto L_806B032;
    case 0x806B034u: goto L_806B034;
    case 0x806B036u: goto L_806B036;
    case 0x806B038u: goto L_806B038;
    case 0x806B03Au: goto L_806B03A;
    case 0x806B03Cu: goto L_806B03C;
    case 0x806B03Eu: goto L_806B03E;
    case 0x806B040u: goto L_806B040;
    case 0x806B042u: goto L_806B042;
    case 0x806B044u: goto L_806B044;
    case 0x806B046u: goto L_806B046;
    case 0x806B048u: goto L_806B048;
    case 0x806B04Au: goto L_806B04A;
    case 0x806B04Cu: goto L_806B04C;
    default: goto bad;
    }
L_806B028: cyc -= 2; r0 = 0x2000050u;
L_806B02A: cyc -= 2; r1 = rd8(r0 + 0);
L_806B02C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806B02E: cyc -= 2; r0 &= r1; NZ(r0);
L_806B030: cyc -= 2; CMP(r0, 0x0u);
L_806B032: cyc -= 2; if (!fz) { pc = 0x806B07Cu; goto out; }
L_806B034: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806B036: cyc -= 2; w8(r4 + 24, r0);
L_806B038: cyc -= 2; r0 = 0x2002A40u;
L_806B03A: cyc -= 2; ADDS(r0, r0, 0xBBu);
L_806B03C: cyc -= 2; r0 = rd8(r0 + 0);
L_806B03E: cyc -= 2; CMP(r0, 0x0u);
L_806B040: cyc -= 2; if (fz) { pc = 0x806B058u; goto out; }
L_806B042: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806B044: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B046: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B048: cyc -= 2; r14 = 0x80A704Cu;
L_806B04A: cyc -= 2; { u32 t = r14 + 964; r14 = 0x806B04Du; pc = t & ~1u; goto out; }
L_806B04C: cyc -= 2; { pc = 0x806B062u; goto out; }
    pc = 0x806B04Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5376(void)
{
    REGS();
    switch (pc) {
    case 0x806B058u: goto L_806B058;
    case 0x806B05Au: goto L_806B05A;
    case 0x806B05Cu: goto L_806B05C;
    case 0x806B05Eu: goto L_806B05E;
    case 0x806B060u: goto L_806B060;
    case 0x806B062u: goto L_806B062;
    case 0x806B064u: goto L_806B064;
    case 0x806B066u: goto L_806B066;
    case 0x806B068u: goto L_806B068;
    case 0x806B06Au: goto L_806B06A;
    case 0x806B06Cu: goto L_806B06C;
    case 0x806B06Eu: goto L_806B06E;
    case 0x806B070u: goto L_806B070;
    case 0x806B072u: goto L_806B072;
    case 0x806B074u: goto L_806B074;
    case 0x806B076u: goto L_806B076;
    default: goto bad;
    }
L_806B058: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806B05A: cyc -= 2; r1 = 0x64u; NZ(r1);
L_806B05C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B05E: cyc -= 2; r14 = 0x80A7062u;
L_806B060: cyc -= 2; { u32 t = r14 + 942; r14 = 0x806B063u; pc = t & ~1u; goto out; }
L_806B062: cyc -= 2; r0 = 0xFu; NZ(r0);
L_806B064: cyc -= 2; r14 = 0x807C068u;
L_806B066: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x806B069u; pc = t & ~1u; goto out; }
L_806B068: cyc -= 2; { pc = 0x806B07Cu; goto out; }
L_806B06A: cyc -= 2; r0 = 0x3001160u;
L_806B06C: cyc -= 2; r0 = rd8(r0 + 12);
L_806B06E: cyc -= 2; CMP(r0, 0x8u);
L_806B070: cyc -= 2; if (fz) { pc = 0x806B07Cu; goto out; }
L_806B072: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_806B074: cyc -= 2; w16(r4 + 16, r0);
L_806B076: cyc -= 2; { pc = 0x806B082u; goto out; }
    pc = 0x806B078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5377(void)
{
    REGS();
    switch (pc) {
    case 0x806B07Cu: goto L_806B07C;
    case 0x806B07Eu: goto L_806B07E;
    case 0x806B080u: goto L_806B080;
    case 0x806B082u: goto L_806B082;
    default: goto bad;
    }
L_806B07C: cyc -= 2; r1 = 0x2033280u;
L_806B07E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B080: cyc -= 2; w8(r1 + 6, r0);
L_806B082: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B084u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5378(void)
{
    REGS();
    switch (pc) {
    case 0x806B088u: goto L_806B088;
    case 0x806B08Au: goto L_806B08A;
    case 0x806B08Cu: goto L_806B08C;
    case 0x806B08Eu: goto L_806B08E;
    case 0x806B090u: goto L_806B090;
    case 0x806B092u: goto L_806B092;
    case 0x806B094u: goto L_806B094;
    case 0x806B096u: goto L_806B096;
    case 0x806B098u: goto L_806B098;
    case 0x806B09Au: goto L_806B09A;
    case 0x806B09Cu: goto L_806B09C;
    case 0x806B09Eu: goto L_806B09E;
    case 0x806B0A0u: goto L_806B0A0;
    case 0x806B0A2u: goto L_806B0A2;
    case 0x806B0A4u: goto L_806B0A4;
    case 0x806B0A6u: goto L_806B0A6;
    case 0x806B0A8u: goto L_806B0A8;
    case 0x806B0AAu: goto L_806B0AA;
    case 0x806B0ACu: goto L_806B0AC;
    case 0x806B0AEu: goto L_806B0AE;
    case 0x806B0B0u: goto L_806B0B0;
    case 0x806B0B2u: goto L_806B0B2;
    case 0x806B0B4u: goto L_806B0B4;
    case 0x806B0B6u: goto L_806B0B6;
    case 0x806B0B8u: goto L_806B0B8;
    case 0x806B0BAu: goto L_806B0BA;
    case 0x806B0BCu: goto L_806B0BC;
    case 0x806B0BEu: goto L_806B0BE;
    case 0x806B0C0u: goto L_806B0C0;
    case 0x806B0C2u: goto L_806B0C2;
    case 0x806B0C4u: goto L_806B0C4;
    case 0x806B0C6u: goto L_806B0C6;
    case 0x806B0C8u: goto L_806B0C8;
    case 0x806B0CAu: goto L_806B0CA;
    case 0x806B0CCu: goto L_806B0CC;
    case 0x806B0CEu: goto L_806B0CE;
    case 0x806B0D0u: goto L_806B0D0;
    case 0x806B0D2u: goto L_806B0D2;
    default: goto bad;
    }
L_806B088: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B08A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B08C: cyc -= 2; r14 = 0x801E090u;
L_806B08E: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x806B091u; pc = t & ~1u; goto out; }
L_806B090: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B092: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806B094: cyc -= 2; w8(r1 + 0, r0);
L_806B096: cyc -= 2; r1 = rd8(r1 + 0);
L_806B098: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B09A: cyc -= 2; r14 = 0x807809Eu;
L_806B09C: cyc -= 2; { u32 t = r14 + 274; r14 = 0x806B09Fu; pc = t & ~1u; goto out; }
L_806B09E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B0A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B0A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B0A4: cyc -= 2; r0 = rd8(r4 + 12);
L_806B0A6: cyc -= 2; CMP(r0, 0x0u);
L_806B0A8: cyc -= 2; if (!fz) { pc = 0x806B0D8u; goto out; }
L_806B0AA: cyc -= 2; r1 = 0x811256Cu;
L_806B0AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B0AE: cyc -= 2; r14 = 0x806F0B2u;
L_806B0B0: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x806B0B3u; pc = t & ~1u; goto out; }
L_806B0B2: cyc -= 2; CMP(r0, 0x0u);
L_806B0B4: cyc -= 2; if (fz) { pc = 0x806B0DEu; goto out; }
L_806B0B6: cyc -= 2; r0 = rd8(r4 + 12);
L_806B0B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B0BA: cyc -= 2; w8(r4 + 12, r0);
L_806B0BC: cyc -= 2; r1 = rd8(r4 + 24);
L_806B0BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806B0C0: cyc -= 2; SUBS(r0, 0u, r0);
L_806B0C2: cyc -= 2; r0 &= r1; NZ(r0);
L_806B0C4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806B0C6: cyc -= 2; r0 |= r1; NZ(r0);
L_806B0C8: cyc -= 2; w8(r4 + 24, r0);
L_806B0CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B0CC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B0CE: cyc -= 2; r14 = 0x80040D2u;
L_806B0D0: cyc -= 2; { u32 t = r14 + 550; r14 = 0x806B0D3u; pc = t & ~1u; goto out; }
L_806B0D2: cyc -= 2; { pc = 0x806B0DEu; goto out; }
    pc = 0x806B0D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5379(void)
{
    REGS();
    switch (pc) {
    case 0x806B0D8u: goto L_806B0D8;
    case 0x806B0DAu: goto L_806B0DA;
    case 0x806B0DCu: goto L_806B0DC;
    case 0x806B0DEu: goto L_806B0DE;
    case 0x806B0E0u: goto L_806B0E0;
    case 0x806B0E2u: goto L_806B0E2;
    case 0x806B0E4u: goto L_806B0E4;
    case 0x806B0E6u: goto L_806B0E6;
    case 0x806B0E8u: goto L_806B0E8;
    case 0x806B0EAu: goto L_806B0EA;
    case 0x806B0ECu: goto L_806B0EC;
    case 0x806B0EEu: goto L_806B0EE;
    case 0x806B0F0u: goto L_806B0F0;
    default: goto bad;
    }
L_806B0D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B0DA: cyc -= 2; r14 = 0x80040DEu;
L_806B0DC: cyc -= 2; { u32 t = r14 + 558; r14 = 0x806B0DFu; pc = t & ~1u; goto out; }
L_806B0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B0E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B0E2: cyc -= 2; r2 = 0x81126C8u;
L_806B0E4: cyc -= 2; r1 = rd8(r0 + 12);
L_806B0E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806B0E8: cyc -= 2; ADDS(r1, r1, r2);
L_806B0EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_806B0EC: cyc -= 2; r14 = 0x80000F0u;
L_806B0EE: cyc -= 2; { u32 t = r14 + 3660; r14 = 0x806B0F1u; pc = t & ~1u; goto out; }
L_806B0F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5380(void)
{
    REGS();
    switch (pc) {
    case 0x806B0F8u: goto L_806B0F8;
    case 0x806B0FAu: goto L_806B0FA;
    case 0x806B0FCu: goto L_806B0FC;
    case 0x806B0FEu: goto L_806B0FE;
    case 0x806B100u: goto L_806B100;
    case 0x806B102u: goto L_806B102;
    case 0x806B104u: goto L_806B104;
    case 0x806B106u: goto L_806B106;
    case 0x806B108u: goto L_806B108;
    case 0x806B10Au: goto L_806B10A;
    case 0x806B10Cu: goto L_806B10C;
    case 0x806B10Eu: goto L_806B10E;
    case 0x806B110u: goto L_806B110;
    case 0x806B112u: goto L_806B112;
    case 0x806B114u: goto L_806B114;
    case 0x806B116u: goto L_806B116;
    default: goto bad;
    }
L_806B0F8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806B0FA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806B0FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B0FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B100: cyc -= 2; w8(r6 + 12, r0);
L_806B102: cyc -= 2; w8(r6 + 13, r1);
L_806B104: cyc -= 2; w8(r6 + 14, r1);
L_806B106: cyc -= 2; r0 = rd8(r6 + 10);
L_806B108: cyc -= 2; CMP(r0, 0x5u);
L_806B10A: cyc -= 2; if (!fc || fz) goto L_806B10E;
L_806B10C: cyc -= 2; { pc = 0x806B234u; goto out; }
L_806B10E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806B110: cyc -= 2; r1 = 0x806B11Cu;
L_806B112: cyc -= 2; ADDS(r0, r0, r1);
L_806B114: cyc -= 2; r0 = ldr32(r0 + 0);
L_806B116: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806B118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5381(void)
{
    REGS();
    switch (pc) {
    case 0x806B134u: goto L_806B134;
    case 0x806B136u: goto L_806B136;
    case 0x806B138u: goto L_806B138;
    case 0x806B13Au: goto L_806B13A;
    case 0x806B13Cu: goto L_806B13C;
    case 0x806B13Eu: goto L_806B13E;
    case 0x806B140u: goto L_806B140;
    case 0x806B142u: goto L_806B142;
    case 0x806B144u: goto L_806B144;
    case 0x806B146u: goto L_806B146;
    case 0x806B148u: goto L_806B148;
    case 0x806B14Au: goto L_806B14A;
    case 0x806B14Cu: goto L_806B14C;
    case 0x806B14Eu: goto L_806B14E;
    case 0x806B150u: goto L_806B150;
    case 0x806B152u: goto L_806B152;
    case 0x806B154u: goto L_806B154;
    case 0x806B156u: goto L_806B156;
    case 0x806B158u: goto L_806B158;
    case 0x806B15Au: goto L_806B15A;
    case 0x806B15Cu: goto L_806B15C;
    case 0x806B15Eu: goto L_806B15E;
    case 0x806B160u: goto L_806B160;
    case 0x806B162u: goto L_806B162;
    case 0x806B164u: goto L_806B164;
    case 0x806B166u: goto L_806B166;
    case 0x806B168u: goto L_806B168;
    case 0x806B16Au: goto L_806B16A;
    case 0x806B16Cu: goto L_806B16C;
    case 0x806B16Eu: goto L_806B16E;
    case 0x806B170u: goto L_806B170;
    case 0x806B172u: goto L_806B172;
    case 0x806B174u: goto L_806B174;
    case 0x806B176u: goto L_806B176;
    case 0x806B178u: goto L_806B178;
    case 0x806B17Au: goto L_806B17A;
    case 0x806B17Cu: goto L_806B17C;
    case 0x806B17Eu: goto L_806B17E;
    case 0x806B180u: goto L_806B180;
    case 0x806B182u: goto L_806B182;
    case 0x806B184u: goto L_806B184;
    case 0x806B186u: goto L_806B186;
    case 0x806B188u: goto L_806B188;
    case 0x806B18Au: goto L_806B18A;
    case 0x806B18Cu: goto L_806B18C;
    case 0x806B18Eu: goto L_806B18E;
    case 0x806B190u: goto L_806B190;
    case 0x806B192u: goto L_806B192;
    case 0x806B194u: goto L_806B194;
    case 0x806B196u: goto L_806B196;
    case 0x806B198u: goto L_806B198;
    case 0x806B19Au: goto L_806B19A;
    case 0x806B19Cu: goto L_806B19C;
    case 0x806B19Eu: goto L_806B19E;
    case 0x806B1A0u: goto L_806B1A0;
    case 0x806B1A2u: goto L_806B1A2;
    case 0x806B1A4u: goto L_806B1A4;
    case 0x806B1A6u: goto L_806B1A6;
    case 0x806B1A8u: goto L_806B1A8;
    case 0x806B1AAu: goto L_806B1AA;
    case 0x806B1ACu: goto L_806B1AC;
    case 0x806B1AEu: goto L_806B1AE;
    case 0x806B1B0u: goto L_806B1B0;
    case 0x806B1B2u: goto L_806B1B2;
    case 0x806B1B4u: goto L_806B1B4;
    case 0x806B1B6u: goto L_806B1B6;
    case 0x806B1B8u: goto L_806B1B8;
    case 0x806B1BAu: goto L_806B1BA;
    case 0x806B1BCu: goto L_806B1BC;
    case 0x806B1BEu: goto L_806B1BE;
    case 0x806B1C0u: goto L_806B1C0;
    case 0x806B1C2u: goto L_806B1C2;
    case 0x806B1C4u: goto L_806B1C4;
    case 0x806B1C6u: goto L_806B1C6;
    case 0x806B1C8u: goto L_806B1C8;
    case 0x806B1CAu: goto L_806B1CA;
    case 0x806B1CCu: goto L_806B1CC;
    case 0x806B1CEu: goto L_806B1CE;
    case 0x806B1D0u: goto L_806B1D0;
    case 0x806B1D2u: goto L_806B1D2;
    case 0x806B1D4u: goto L_806B1D4;
    case 0x806B1D6u: goto L_806B1D6;
    case 0x806B1D8u: goto L_806B1D8;
    case 0x806B1DAu: goto L_806B1DA;
    case 0x806B1DCu: goto L_806B1DC;
    case 0x806B1DEu: goto L_806B1DE;
    case 0x806B1E0u: goto L_806B1E0;
    case 0x806B1E2u: goto L_806B1E2;
    case 0x806B1E4u: goto L_806B1E4;
    case 0x806B1E6u: goto L_806B1E6;
    case 0x806B1E8u: goto L_806B1E8;
    case 0x806B1EAu: goto L_806B1EA;
    case 0x806B1ECu: goto L_806B1EC;
    case 0x806B1EEu: goto L_806B1EE;
    case 0x806B1F0u: goto L_806B1F0;
    case 0x806B1F2u: goto L_806B1F2;
    case 0x806B1F4u: goto L_806B1F4;
    case 0x806B1F6u: goto L_806B1F6;
    case 0x806B1F8u: goto L_806B1F8;
    case 0x806B1FAu: goto L_806B1FA;
    case 0x806B1FCu: goto L_806B1FC;
    case 0x806B1FEu: goto L_806B1FE;
    case 0x806B200u: goto L_806B200;
    case 0x806B202u: goto L_806B202;
    case 0x806B204u: goto L_806B204;
    case 0x806B206u: goto L_806B206;
    case 0x806B208u: goto L_806B208;
    case 0x806B20Au: goto L_806B20A;
    case 0x806B20Cu: goto L_806B20C;
    case 0x806B20Eu: goto L_806B20E;
    case 0x806B210u: goto L_806B210;
    case 0x806B212u: goto L_806B212;
    case 0x806B214u: goto L_806B214;
    case 0x806B216u: goto L_806B216;
    case 0x806B218u: goto L_806B218;
    case 0x806B21Au: goto L_806B21A;
    case 0x806B21Cu: goto L_806B21C;
    case 0x806B21Eu: goto L_806B21E;
    case 0x806B220u: goto L_806B220;
    case 0x806B222u: goto L_806B222;
    case 0x806B224u: goto L_806B224;
    case 0x806B226u: goto L_806B226;
    case 0x806B228u: goto L_806B228;
    case 0x806B22Au: goto L_806B22A;
    case 0x806B22Cu: goto L_806B22C;
    case 0x806B22Eu: goto L_806B22E;
    case 0x806B230u: goto L_806B230;
    case 0x806B232u: goto L_806B232;
    case 0x806B234u: goto L_806B234;
    default: goto bad;
    }
L_806B134: cyc -= 2; r0 = ldr16(r6 + 50);
L_806B136: cyc -= 2; SUBS(r0, r0, 0xA0u);
L_806B138: cyc -= 2; w16(r6 + 50, r0);
L_806B13A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_806B13C: cyc -= 2; w8(r6 + 14, r0);
L_806B13E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806B140: cyc -= 2; w8(r6 + 15, r0);
L_806B142: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806B144: cyc -= 2; ADDS(r1, r1, 0x63u);
L_806B146: cyc -= 2; w8(r1 + 0, r0);
L_806B148: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806B14A: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B14C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B14E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_806B150: cyc -= 2; r14 = 0x806E154u;
L_806B152: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x806B155u; pc = t & ~1u; goto out; }
L_806B154: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B156: cyc -= 2; CMP(r4, 0x0u);
L_806B158: cyc -= 2; if (fz) goto L_806B15C;
L_806B15A: cyc -= 2; w32(r4 + 80, r6);
L_806B15C: cyc -= 2; ADDS(r5, r5, 0x1u);
L_806B15E: cyc -= 2; CMP(r5, 0x3u);
L_806B160: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x806B14Au; goto out; } goto L_806B14A; }
L_806B162: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B164: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806B166: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B168: cyc -= 2; r14 = 0x806E16Cu;
L_806B16A: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x806B16Du; pc = t & ~1u; goto out; }
L_806B16C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B16E: cyc -= 2; w32(r4 + 80, r6);
L_806B170: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B172: cyc -= 2; ADDS(r1, r1, 0x63u);
L_806B174: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806B176: cyc -= 2; w8(r1 + 0, r0);
L_806B178: cyc -= 2; r3 = 0x80u; NZ(r3);
L_806B17A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_806B17C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B17E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B180: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B182: cyc -= 2; r14 = 0x806F186u;
L_806B184: cyc -= 2; { u32 t = r14 + 770; r14 = 0x806B187u; pc = t & ~1u; goto out; }
L_806B186: cyc -= 2; goto L_806B222;
L_806B188: cyc -= 2; r1 = rd8(r6 + 11);
L_806B18A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806B18C: cyc -= 2; r0 &= r1; NZ(r0);
L_806B18E: cyc -= 2; CMP(r0, 0x0u);
L_806B190: cyc -= 2; if (fz) goto L_806B19A;
L_806B192: cyc -= 2; r0 = rd8(r6 + 24);
L_806B194: cyc -= 2; r1 = 0x40u; NZ(r1);
L_806B196: cyc -= 2; r0 |= r1; NZ(r0);
L_806B198: cyc -= 2; w8(r6 + 24, r0);
L_806B19A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B19C: cyc -= 2; r14 = 0x806B1A0u;
L_806B19E: cyc -= 2; { u32 t = r14 + 584; r14 = 0x806B1A1u; pc = t & ~1u; goto out; }
L_806B1A0: cyc -= 2; goto L_806B222;
L_806B1A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B1A4: cyc -= 2; w8(r6 + 14, r0);
L_806B1A6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806B1A8: cyc -= 2; w8(r6 + 15, r0);
L_806B1AA: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B1AC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806B1AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B1B0: cyc -= 2; r14 = 0x806E1B4u;
L_806B1B2: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x806B1B5u; pc = t & ~1u; goto out; }
L_806B1B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B1B6: cyc -= 2; CMP(r4, 0x0u);
L_806B1B8: cyc -= 2; if (fz) goto L_806B1E8;
L_806B1BA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B1BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B1BE: cyc -= 2; r14 = 0x806F1C2u;
L_806B1C0: cyc -= 2; { u32 t = r14 + 674; r14 = 0x806B1C3u; pc = t & ~1u; goto out; }
L_806B1C2: cyc -= 2; w32(r4 + 80, r6);
L_806B1C4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B1C6: cyc -= 2; ADDS(r0, r0, 0x29u);
L_806B1C8: cyc -= 2; r1 = rd8(r0 + 0);
L_806B1CA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_806B1CC: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_806B1CE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_806B1D0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806B1D2: cyc -= 2; ADDS(r3, r3, 0x29u);
L_806B1D4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806B1D6: cyc -= 2; r1 &= r0; NZ(r1);
L_806B1D8: cyc -= 2; r2 = rd8(r3 + 0);
L_806B1DA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806B1DC: cyc -= 2; SUBS(r0, 0u, r0);
L_806B1DE: cyc -= 2; r0 &= r2; NZ(r0);
L_806B1E0: cyc -= 2; r0 |= r1; NZ(r0);
L_806B1E2: cyc -= 2; w8(r3 + 0, r0);
L_806B1E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B1E6: cyc -= 2; w8(r4 + 30, r0);
L_806B1E8: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B1EA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_806B1EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B1EE: cyc -= 2; r14 = 0x806E1F2u;
L_806B1F0: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x806B1F3u; pc = t & ~1u; goto out; }
L_806B1F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B1F4: cyc -= 2; CMP(r4, 0x0u);
L_806B1F6: cyc -= 2; if (fz) goto L_806B222;
L_806B1F8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B1FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B1FC: cyc -= 2; r14 = 0x806F200u;
L_806B1FE: cyc -= 2; { u32 t = r14 + 612; r14 = 0x806B201u; pc = t & ~1u; goto out; }
L_806B200: cyc -= 2; w32(r4 + 80, r6);
L_806B202: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B204: cyc -= 2; ADDS(r0, r0, 0x29u);
L_806B206: cyc -= 2; r1 = rd8(r0 + 0);
L_806B208: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_806B20A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_806B20C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_806B20E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_806B210: cyc -= 2; ADDS(r3, r3, 0x29u);
L_806B212: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806B214: cyc -= 2; r1 &= r0; NZ(r1);
L_806B216: cyc -= 2; r2 = rd8(r3 + 0);
L_806B218: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806B21A: cyc -= 2; SUBS(r0, 0u, r0);
L_806B21C: cyc -= 2; r0 &= r2; NZ(r0);
L_806B21E: cyc -= 2; r0 |= r1; NZ(r0);
L_806B220: cyc -= 2; w8(r3 + 0, r0);
L_806B222: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B224: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B226: cyc -= 2; r14 = 0x800422Au;
L_806B228: cyc -= 2; { u32 t = r14 + 282; r14 = 0x806B22Bu; pc = t & ~1u; goto out; }
L_806B22A: cyc -= 2; goto L_806B234;
L_806B22C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806B22E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B230: cyc -= 2; r14 = 0x8004234u;
L_806B232: cyc -= 2; { u32 t = r14 + 196; r14 = 0x806B235u; pc = t & ~1u; goto out; }
L_806B234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5382(void)
{
    REGS();
    switch (pc) {
    case 0x806B238u: goto L_806B238;
    case 0x806B23Au: goto L_806B23A;
    case 0x806B23Cu: goto L_806B23C;
    case 0x806B23Eu: goto L_806B23E;
    case 0x806B240u: goto L_806B240;
    case 0x806B242u: goto L_806B242;
    case 0x806B244u: goto L_806B244;
    case 0x806B246u: goto L_806B246;
    case 0x806B248u: goto L_806B248;
    case 0x806B24Au: goto L_806B24A;
    case 0x806B24Cu: goto L_806B24C;
    case 0x806B24Eu: goto L_806B24E;
    case 0x806B250u: goto L_806B250;
    case 0x806B252u: goto L_806B252;
    case 0x806B254u: goto L_806B254;
    case 0x806B256u: goto L_806B256;
    case 0x806B258u: goto L_806B258;
    case 0x806B25Au: goto L_806B25A;
    case 0x806B25Cu: goto L_806B25C;
    case 0x806B25Eu: goto L_806B25E;
    case 0x806B260u: goto L_806B260;
    case 0x806B262u: goto L_806B262;
    case 0x806B264u: goto L_806B264;
    case 0x806B266u: goto L_806B266;
    case 0x806B268u: goto L_806B268;
    case 0x806B26Au: goto L_806B26A;
    case 0x806B26Cu: goto L_806B26C;
    case 0x806B26Eu: goto L_806B26E;
    case 0x806B270u: goto L_806B270;
    case 0x806B272u: goto L_806B272;
    case 0x806B274u: goto L_806B274;
    case 0x806B276u: goto L_806B276;
    case 0x806B278u: goto L_806B278;
    case 0x806B27Au: goto L_806B27A;
    case 0x806B27Cu: goto L_806B27C;
    case 0x806B27Eu: goto L_806B27E;
    case 0x806B280u: goto L_806B280;
    case 0x806B282u: goto L_806B282;
    case 0x806B284u: goto L_806B284;
    case 0x806B286u: goto L_806B286;
    case 0x806B288u: goto L_806B288;
    case 0x806B28Au: goto L_806B28A;
    case 0x806B28Cu: goto L_806B28C;
    case 0x806B28Eu: goto L_806B28E;
    case 0x806B290u: goto L_806B290;
    case 0x806B292u: goto L_806B292;
    case 0x806B294u: goto L_806B294;
    case 0x806B296u: goto L_806B296;
    case 0x806B298u: goto L_806B298;
    case 0x806B29Au: goto L_806B29A;
    case 0x806B29Cu: goto L_806B29C;
    case 0x806B29Eu: goto L_806B29E;
    case 0x806B2A0u: goto L_806B2A0;
    default: goto bad;
    }
L_806B238: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806B23A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806B23C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806B23E: cyc -= 2; r14 = 0x807C242u;
L_806B240: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x806B243u; pc = t & ~1u; goto out; }
L_806B242: cyc -= 2; CMP(r0, 0x0u);
L_806B244: cyc -= 2; if (!fz) goto L_806B248;
L_806B246: cyc -= 2; { pc = 0x806B3E4u; goto out; }
L_806B248: cyc -= 2; r0 = rd8(r5 + 10);
L_806B24A: cyc -= 2; CMP(r0, 0x1u);
L_806B24C: cyc -= 2; if (fz) { pc = 0x806B2C8u; goto out; }
L_806B24E: cyc -= 2; CMP(r0, 0x1u);
L_806B250: cyc -= 2; if (!fz && fn == fv) goto L_806B258;
L_806B252: cyc -= 2; CMP(r0, 0x0u);
L_806B254: cyc -= 2; if (fz) goto L_806B262;
L_806B256: cyc -= 2; { pc = 0x806B3B8u; goto out; }
L_806B258: cyc -= 2; CMP(r0, 0x2u);
L_806B25A: cyc -= 2; if (fz) { pc = 0x806B2E8u; goto out; }
L_806B25C: cyc -= 2; CMP(r0, 0x3u);
L_806B25E: cyc -= 2; if (fz) { pc = 0x806B2F0u; goto out; }
L_806B260: cyc -= 2; { pc = 0x806B3B8u; goto out; }
L_806B262: cyc -= 2; r0 = ldr16(r5 + 50);
L_806B264: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B266: cyc -= 2; w16(r5 + 50, r0);
L_806B268: cyc -= 2; r0 = rd8(r5 + 14);
L_806B26A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806B26C: cyc -= 2; w8(r5 + 14, r0);
L_806B26E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_806B270: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806B272: cyc -= 2; CMP(r0, 0x0u);
L_806B274: cyc -= 2; if (!fz) { pc = 0x806B2A8u; goto out; }
L_806B276: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B278: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806B27A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B27C: cyc -= 2; r14 = 0x806E280u;
L_806B27E: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x806B281u; pc = t & ~1u; goto out; }
L_806B280: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B282: cyc -= 2; CMP(r4, 0x0u);
L_806B284: cyc -= 2; if (!fz) goto L_806B288;
L_806B286: cyc -= 2; { pc = 0x806B3E4u; goto out; }
L_806B288: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B28A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B28C: cyc -= 2; r14 = 0x806F290u;
L_806B28E: cyc -= 2; { u32 t = r14 + 468; r14 = 0x806B291u; pc = t & ~1u; goto out; }
L_806B290: cyc -= 2; r0 = 0x1634u;
L_806B292: cyc -= 2; r14 = 0x8055296u;
L_806B294: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x806B297u; pc = t & ~1u; goto out; }
L_806B296: cyc -= 2; r0 = rd8(r5 + 13);
L_806B298: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B29A: cyc -= 2; w8(r5 + 13, r0);
L_806B29C: cyc -= 2; r14 = 0x805D2A0u;
L_806B29E: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x806B2A1u; pc = t & ~1u; goto out; }
L_806B2A0: cyc -= 2; { pc = 0x806B3E4u; goto out; }
    pc = 0x806B2A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5383(void)
{
    REGS();
    switch (pc) {
    case 0x806B2A8u: goto L_806B2A8;
    case 0x806B2AAu: goto L_806B2AA;
    case 0x806B2ACu: goto L_806B2AC;
    case 0x806B2AEu: goto L_806B2AE;
    case 0x806B2B0u: goto L_806B2B0;
    case 0x806B2B2u: goto L_806B2B2;
    case 0x806B2B4u: goto L_806B2B4;
    case 0x806B2B6u: goto L_806B2B6;
    case 0x806B2B8u: goto L_806B2B8;
    case 0x806B2BAu: goto L_806B2BA;
    case 0x806B2BCu: goto L_806B2BC;
    case 0x806B2BEu: goto L_806B2BE;
    case 0x806B2C0u: goto L_806B2C0;
    default: goto bad;
    }
L_806B2A8: cyc -= 2; r0 = rd8(r5 + 15);
L_806B2AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806B2AC: cyc -= 2; w8(r5 + 15, r0);
L_806B2AE: cyc -= 2; r0 &= r1; NZ(r0);
L_806B2B0: cyc -= 2; CMP(r0, 0x0u);
L_806B2B2: cyc -= 2; if (fz) goto L_806B2B6;
L_806B2B4: cyc -= 2; { pc = 0x806B3D6u; goto out; }
L_806B2B6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806B2B8: cyc -= 2; w8(r5 + 15, r0);
L_806B2BA: cyc -= 2; r0 = 0x1A9u;
L_806B2BC: cyc -= 2; r14 = 0x80A22C0u;
L_806B2BE: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x806B2C1u; pc = t & ~1u; goto out; }
L_806B2C0: cyc -= 2; { pc = 0x806B3D6u; goto out; }
    pc = 0x806B2C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5384(void)
{
    REGS();
    switch (pc) {
    case 0x806B2C8u: goto L_806B2C8;
    case 0x806B2CAu: goto L_806B2CA;
    case 0x806B2CCu: goto L_806B2CC;
    case 0x806B2CEu: goto L_806B2CE;
    case 0x806B2D0u: goto L_806B2D0;
    case 0x806B2D2u: goto L_806B2D2;
    case 0x806B2D4u: goto L_806B2D4;
    case 0x806B2D6u: goto L_806B2D6;
    case 0x806B2D8u: goto L_806B2D8;
    case 0x806B2DAu: goto L_806B2DA;
    case 0x806B2DCu: goto L_806B2DC;
    case 0x806B2DEu: goto L_806B2DE;
    case 0x806B2E0u: goto L_806B2E0;
    case 0x806B2E2u: goto L_806B2E2;
    case 0x806B2E4u: goto L_806B2E4;
    case 0x806B2E6u: goto L_806B2E6;
    case 0x806B2E8u: goto L_806B2E8;
    case 0x806B2EAu: goto L_806B2EA;
    case 0x806B2ECu: goto L_806B2EC;
    case 0x806B2EEu: goto L_806B2EE;
    case 0x806B2F0u: goto L_806B2F0;
    case 0x806B2F2u: goto L_806B2F2;
    case 0x806B2F4u: goto L_806B2F4;
    case 0x806B2F6u: goto L_806B2F6;
    case 0x806B2F8u: goto L_806B2F8;
    case 0x806B2FAu: goto L_806B2FA;
    case 0x806B2FCu: goto L_806B2FC;
    case 0x806B2FEu: goto L_806B2FE;
    case 0x806B300u: goto L_806B300;
    case 0x806B302u: goto L_806B302;
    case 0x806B304u: goto L_806B304;
    case 0x806B306u: goto L_806B306;
    case 0x806B308u: goto L_806B308;
    case 0x806B30Au: goto L_806B30A;
    case 0x806B30Cu: goto L_806B30C;
    case 0x806B30Eu: goto L_806B30E;
    case 0x806B310u: goto L_806B310;
    case 0x806B312u: goto L_806B312;
    case 0x806B314u: goto L_806B314;
    case 0x806B316u: goto L_806B316;
    case 0x806B318u: goto L_806B318;
    case 0x806B31Au: goto L_806B31A;
    case 0x806B31Cu: goto L_806B31C;
    case 0x806B31Eu: goto L_806B31E;
    case 0x806B320u: goto L_806B320;
    case 0x806B322u: goto L_806B322;
    case 0x806B324u: goto L_806B324;
    case 0x806B326u: goto L_806B326;
    case 0x806B328u: goto L_806B328;
    case 0x806B32Au: goto L_806B32A;
    case 0x806B32Cu: goto L_806B32C;
    case 0x806B32Eu: goto L_806B32E;
    case 0x806B330u: goto L_806B330;
    case 0x806B332u: goto L_806B332;
    case 0x806B334u: goto L_806B334;
    case 0x806B336u: goto L_806B336;
    case 0x806B338u: goto L_806B338;
    default: goto bad;
    }
L_806B2C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B2CA: cyc -= 2; r14 = 0x806B2CEu;
L_806B2CC: cyc -= 2; { u32 t = r14 + 362; r14 = 0x806B2CFu; pc = t & ~1u; goto out; }
L_806B2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B2D0: cyc -= 2; CMP(r4, 0x0u);
L_806B2D2: cyc -= 2; if (!fz) goto L_806B2D8;
L_806B2D4: cyc -= 2; r14 = 0x805D2D8u;
L_806B2D6: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x806B2D9u; pc = t & ~1u; goto out; }
L_806B2D8: cyc -= 2; r3 = 0x84u; NZ(r3);
L_806B2DA: cyc -= 2; { u32 v = r3; fc = (v >> 18) & 1; r3 = v << 14; NZ(r3); }
L_806B2DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B2DE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806B2E0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B2E2: cyc -= 2; r14 = 0x806F2E6u;
L_806B2E4: cyc -= 2; { u32 t = r14 + 418; r14 = 0x806B2E7u; pc = t & ~1u; goto out; }
L_806B2E6: cyc -= 2; { pc = 0x806B3D6u; goto out; }
L_806B2E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B2EA: cyc -= 2; r14 = 0x806B2EEu;
L_806B2EC: cyc -= 2; { u32 t = r14 + 250; r14 = 0x806B2EFu; pc = t & ~1u; goto out; }
L_806B2EE: cyc -= 2; { pc = 0x806B3D6u; goto out; }
L_806B2F0: cyc -= 2; r0 = rd8(r5 + 13);
L_806B2F2: cyc -= 2; CMP(r0, 0x1u);
L_806B2F4: cyc -= 2; if (fz) goto L_806B31E;
L_806B2F6: cyc -= 2; CMP(r0, 0x1u);
L_806B2F8: cyc -= 2; if (!fz && fn == fv) goto L_806B300;
L_806B2FA: cyc -= 2; CMP(r0, 0x0u);
L_806B2FC: cyc -= 2; if (fz) goto L_806B30A;
L_806B2FE: cyc -= 2; { pc = 0x806B39Au; goto out; }
L_806B300: cyc -= 2; CMP(r0, 0x2u);
L_806B302: cyc -= 2; if (fz) { pc = 0x806B340u; goto out; }
L_806B304: cyc -= 2; CMP(r0, 0x3u);
L_806B306: cyc -= 2; if (fz) { pc = 0x806B382u; goto out; }
L_806B308: cyc -= 2; { pc = 0x806B39Au; goto out; }
L_806B30A: cyc -= 2; r0 = rd8(r5 + 14);
L_806B30C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806B30E: cyc -= 2; w8(r5 + 14, r0);
L_806B310: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806B312: cyc -= 2; CMP(r0, 0x0u);
L_806B314: cyc -= 2; if (!fz) { pc = 0x806B39Au; goto out; }
L_806B316: cyc -= 2; r0 = rd8(r5 + 13);
L_806B318: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B31A: cyc -= 2; w8(r5 + 13, r0);
L_806B31C: cyc -= 2; { pc = 0x806B39Au; goto out; }
L_806B31E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B320: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806B322: cyc -= 2; r1 = rd8(r0 + 0);
L_806B324: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806B326: cyc -= 2; r0 &= r1; NZ(r0);
L_806B328: cyc -= 2; CMP(r0, 0x0u);
L_806B32A: cyc -= 2; if (fz) { pc = 0x806B39Au; goto out; }
L_806B32C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806B32E: cyc -= 2; w8(r5 + 13, r0);
L_806B330: cyc -= 2; r1 = 0x13Fu;
L_806B332: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B334: cyc -= 2; r14 = 0x801C338u;
L_806B336: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x806B339u; pc = t & ~1u; goto out; }
L_806B338: cyc -= 2; { pc = 0x806B376u; goto out; }
    pc = 0x806B33Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5385(void)
{
    REGS();
    switch (pc) {
    case 0x806B340u: goto L_806B340;
    case 0x806B342u: goto L_806B342;
    case 0x806B344u: goto L_806B344;
    case 0x806B346u: goto L_806B346;
    case 0x806B348u: goto L_806B348;
    case 0x806B34Au: goto L_806B34A;
    case 0x806B34Cu: goto L_806B34C;
    case 0x806B34Eu: goto L_806B34E;
    case 0x806B350u: goto L_806B350;
    case 0x806B352u: goto L_806B352;
    case 0x806B354u: goto L_806B354;
    case 0x806B356u: goto L_806B356;
    case 0x806B358u: goto L_806B358;
    case 0x806B35Au: goto L_806B35A;
    case 0x806B35Cu: goto L_806B35C;
    case 0x806B35Eu: goto L_806B35E;
    case 0x806B360u: goto L_806B360;
    case 0x806B362u: goto L_806B362;
    case 0x806B364u: goto L_806B364;
    case 0x806B366u: goto L_806B366;
    case 0x806B368u: goto L_806B368;
    case 0x806B36Au: goto L_806B36A;
    case 0x806B36Cu: goto L_806B36C;
    case 0x806B36Eu: goto L_806B36E;
    case 0x806B370u: goto L_806B370;
    case 0x806B372u: goto L_806B372;
    case 0x806B374u: goto L_806B374;
    case 0x806B376u: goto L_806B376;
    case 0x806B378u: goto L_806B378;
    case 0x806B37Au: goto L_806B37A;
    case 0x806B37Cu: goto L_806B37C;
    case 0x806B37Eu: goto L_806B37E;
    case 0x806B380u: goto L_806B380;
    case 0x806B382u: goto L_806B382;
    case 0x806B384u: goto L_806B384;
    case 0x806B386u: goto L_806B386;
    case 0x806B388u: goto L_806B388;
    case 0x806B38Au: goto L_806B38A;
    case 0x806B38Cu: goto L_806B38C;
    case 0x806B38Eu: goto L_806B38E;
    case 0x806B390u: goto L_806B390;
    case 0x806B392u: goto L_806B392;
    case 0x806B394u: goto L_806B394;
    case 0x806B396u: goto L_806B396;
    case 0x806B398u: goto L_806B398;
    case 0x806B39Au: goto L_806B39A;
    case 0x806B39Cu: goto L_806B39C;
    case 0x806B39Eu: goto L_806B39E;
    case 0x806B3A0u: goto L_806B3A0;
    case 0x806B3A2u: goto L_806B3A2;
    case 0x806B3A4u: goto L_806B3A4;
    case 0x806B3A6u: goto L_806B3A6;
    case 0x806B3A8u: goto L_806B3A8;
    case 0x806B3AAu: goto L_806B3AA;
    case 0x806B3ACu: goto L_806B3AC;
    case 0x806B3AEu: goto L_806B3AE;
    case 0x806B3B0u: goto L_806B3B0;
    default: goto bad;
    }
L_806B340: cyc -= 2; ADDS(r2, r5, 0x0u);
L_806B342: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_806B344: cyc -= 2; r1 = rd8(r2 + 0);
L_806B346: cyc -= 2; r0 = 0x10u; NZ(r0);
L_806B348: cyc -= 2; r0 &= r1; NZ(r0);
L_806B34A: cyc -= 2; CMP(r0, 0x0u);
L_806B34C: cyc -= 2; if (fz) goto L_806B39A;
L_806B34E: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_806B350: cyc -= 2; r0 &= r1; NZ(r0);
L_806B352: cyc -= 2; w8(r2 + 0, r0);
L_806B354: cyc -= 2; r0 = rd8(r5 + 14);
L_806B356: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B358: cyc -= 2; w8(r5 + 14, r0);
L_806B35A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806B35C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806B35E: cyc -= 2; CMP(r0, 0x1u);
L_806B360: cyc -= 2; if (fz) goto L_806B39A;
L_806B362: cyc -= 2; CMP(r0, 0xAu);
L_806B364: cyc -= 2; if (!fz) goto L_806B39A;
L_806B366: cyc -= 2; r0 = rd8(r5 + 13);
L_806B368: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B36A: cyc -= 2; w8(r5 + 13, r0);
L_806B36C: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_806B36E: cyc -= 2; r14 = 0x8004372u;
L_806B370: cyc -= 2; { u32 t = r14 + 430; r14 = 0x806B373u; pc = t & ~1u; goto out; }
L_806B372: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B374: cyc -= 2; w8(r5 + 14, r0);
L_806B376: cyc -= 2; r1 = rd8(r5 + 13);
L_806B378: cyc -= 2; SUBS(r1, r1, 0x1u);
L_806B37A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B37C: cyc -= 2; r14 = 0x8003380u;
L_806B37E: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x806B381u; pc = t & ~1u; goto out; }
L_806B380: cyc -= 2; goto L_806B39A;
L_806B382: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B384: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806B386: cyc -= 2; r1 = rd8(r0 + 0);
L_806B388: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806B38A: cyc -= 2; r0 &= r1; NZ(r0);
L_806B38C: cyc -= 2; CMP(r0, 0x0u);
L_806B38E: cyc -= 2; if (fz) goto L_806B39A;
L_806B390: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B392: cyc -= 2; r14 = 0x807C396u;
L_806B394: cyc -= 2; { u32 t = r14 + 926; r14 = 0x806B397u; pc = t & ~1u; goto out; }
L_806B396: cyc -= 2; r14 = 0x805D39Au;
L_806B398: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x806B39Bu; pc = t & ~1u; goto out; }
L_806B39A: cyc -= 2; r0 = rd8(r5 + 15);
L_806B39C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806B39E: cyc -= 2; w8(r5 + 15, r0);
L_806B3A0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806B3A2: cyc -= 2; CMP(r0, 0x0u);
L_806B3A4: cyc -= 2; if (!fz) { pc = 0x806B3D6u; goto out; }
L_806B3A6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806B3A8: cyc -= 2; w8(r5 + 15, r0);
L_806B3AA: cyc -= 2; r0 = 0x1A9u;
L_806B3AC: cyc -= 2; r14 = 0x80A23B0u;
L_806B3AE: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x806B3B1u; pc = t & ~1u; goto out; }
L_806B3B0: cyc -= 2; { pc = 0x806B3D6u; goto out; }
    pc = 0x806B3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5386(void)
{
    REGS();
    switch (pc) {
    case 0x806B3B8u: goto L_806B3B8;
    case 0x806B3BAu: goto L_806B3BA;
    case 0x806B3BCu: goto L_806B3BC;
    case 0x806B3BEu: goto L_806B3BE;
    case 0x806B3C0u: goto L_806B3C0;
    case 0x806B3C2u: goto L_806B3C2;
    case 0x806B3C4u: goto L_806B3C4;
    case 0x806B3C6u: goto L_806B3C6;
    case 0x806B3C8u: goto L_806B3C8;
    case 0x806B3CAu: goto L_806B3CA;
    case 0x806B3CCu: goto L_806B3CC;
    case 0x806B3CEu: goto L_806B3CE;
    case 0x806B3D0u: goto L_806B3D0;
    case 0x806B3D2u: goto L_806B3D2;
    case 0x806B3D4u: goto L_806B3D4;
    case 0x806B3D6u: goto L_806B3D6;
    case 0x806B3D8u: goto L_806B3D8;
    case 0x806B3DAu: goto L_806B3DA;
    case 0x806B3DCu: goto L_806B3DC;
    case 0x806B3DEu: goto L_806B3DE;
    case 0x806B3E0u: goto L_806B3E0;
    case 0x806B3E2u: goto L_806B3E2;
    case 0x806B3E4u: goto L_806B3E4;
    default: goto bad;
    }
L_806B3B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B3BA: cyc -= 2; r14 = 0x806B3BEu;
L_806B3BC: cyc -= 2; { u32 t = r14 + 122; r14 = 0x806B3BFu; pc = t & ~1u; goto out; }
L_806B3BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B3C0: cyc -= 2; CMP(r4, 0x0u);
L_806B3C2: cyc -= 2; if (!fz) goto L_806B3CA;
L_806B3C4: cyc -= 2; r14 = 0x805D3C8u;
L_806B3C6: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x806B3C9u; pc = t & ~1u; goto out; }
L_806B3C8: cyc -= 2; goto L_806B3E4;
L_806B3CA: cyc -= 2; r0 = rd8(r4 + 13);
L_806B3CC: cyc -= 2; CMP(r0, 0x0u);
L_806B3CE: cyc -= 2; if (fz) goto L_806B3E4;
L_806B3D0: cyc -= 2; r0 = rd8(r5 + 10);
L_806B3D2: cyc -= 2; CMP(r0, 0x4u);
L_806B3D4: cyc -= 2; if (fz) goto L_806B3DE;
L_806B3D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B3D8: cyc -= 2; r14 = 0x80033DCu;
L_806B3DA: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x806B3DDu; pc = t & ~1u; goto out; }
L_806B3DC: cyc -= 2; goto L_806B3E4;
L_806B3DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B3E0: cyc -= 2; r14 = 0x80033E4u;
L_806B3E2: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x806B3E5u; pc = t & ~1u; goto out; }
L_806B3E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B3E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5387(void)
{
    REGS();
    switch (pc) {
    case 0x806B3E8u: goto L_806B3E8;
    case 0x806B3EAu: goto L_806B3EA;
    case 0x806B3ECu: goto L_806B3EC;
    case 0x806B3EEu: goto L_806B3EE;
    case 0x806B3F0u: goto L_806B3F0;
    case 0x806B3F2u: goto L_806B3F2;
    case 0x806B3F4u: goto L_806B3F4;
    case 0x806B3F6u: goto L_806B3F6;
    case 0x806B3F8u: goto L_806B3F8;
    case 0x806B3FAu: goto L_806B3FA;
    case 0x806B3FCu: goto L_806B3FC;
    case 0x806B3FEu: goto L_806B3FE;
    case 0x806B400u: goto L_806B400;
    case 0x806B402u: goto L_806B402;
    case 0x806B404u: goto L_806B404;
    case 0x806B406u: goto L_806B406;
    case 0x806B408u: goto L_806B408;
    case 0x806B40Au: goto L_806B40A;
    case 0x806B40Cu: goto L_806B40C;
    case 0x806B40Eu: goto L_806B40E;
    case 0x806B410u: goto L_806B410;
    case 0x806B412u: goto L_806B412;
    case 0x806B414u: goto L_806B414;
    case 0x806B416u: goto L_806B416;
    case 0x806B418u: goto L_806B418;
    case 0x806B41Au: goto L_806B41A;
    case 0x806B41Cu: goto L_806B41C;
    case 0x806B41Eu: goto L_806B41E;
    case 0x806B420u: goto L_806B420;
    case 0x806B422u: goto L_806B422;
    case 0x806B424u: goto L_806B424;
    case 0x806B426u: goto L_806B426;
    case 0x806B428u: goto L_806B428;
    case 0x806B42Au: goto L_806B42A;
    case 0x806B42Cu: goto L_806B42C;
    case 0x806B42Eu: goto L_806B42E;
    case 0x806B430u: goto L_806B430;
    case 0x806B432u: goto L_806B432;
    default: goto bad;
    }
L_806B3E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806B3EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B3EC: cyc -= 2; r14 = 0x806B3F0u;
L_806B3EE: cyc -= 2; { u32 t = r14 + 72; r14 = 0x806B3F1u; pc = t & ~1u; goto out; }
L_806B3F0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806B3F2: cyc -= 2; CMP(r5, 0x0u);
L_806B3F4: cyc -= 2; if (!fz) goto L_806B3FA;
L_806B3F6: cyc -= 2; r14 = 0x805D3FAu;
L_806B3F8: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x806B3FBu; pc = t & ~1u; goto out; }
L_806B3FA: cyc -= 2; r3 = rd8(r4 + 11);
L_806B3FC: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_806B3FE: cyc -= 2; r0 = 0x81126D0u;
L_806B400: cyc -= 2; ADDS(r3, r3, r0);
L_806B402: cyc -= 2; r1 = rd8(r5 + 24);
L_806B404: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_806B406: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_806B408: cyc -= 2; r2 = rd8(r4 + 24);
L_806B40A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806B40C: cyc -= 2; SUBS(r0, 0u, r0);
L_806B40E: cyc -= 2; r0 &= r2; NZ(r0);
L_806B410: cyc -= 2; r0 |= r1; NZ(r0);
L_806B412: cyc -= 2; w8(r4 + 24, r0);
L_806B414: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B416: cyc -= 2; r2 = ldrsb(r3 + r2);
L_806B418: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_806B41A: cyc -= 2; r3 = rd8(r3 + 1);
L_806B41C: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_806B41E: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_806B420: cyc -= 2; ADDS(r3, r3, 0x21u);
L_806B422: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_806B424: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B426: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B428: cyc -= 2; r14 = 0x806F42Cu;
L_806B42A: cyc -= 2; { u32 t = r14 + 92; r14 = 0x806B42Du; pc = t & ~1u; goto out; }
L_806B42C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B42E: cyc -= 2; r14 = 0x8003432u;
L_806B430: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x806B433u; pc = t & ~1u; goto out; }
L_806B432: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B434u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5388(void)
{
    REGS();
    switch (pc) {
    case 0x806B438u: goto L_806B438;
    case 0x806B43Au: goto L_806B43A;
    case 0x806B43Cu: goto L_806B43C;
    case 0x806B43Eu: goto L_806B43E;
    case 0x806B440u: goto L_806B440;
    case 0x806B442u: goto L_806B442;
    case 0x806B444u: goto L_806B444;
    case 0x806B446u: goto L_806B446;
    case 0x806B448u: goto L_806B448;
    case 0x806B44Au: goto L_806B44A;
    case 0x806B44Cu: goto L_806B44C;
    case 0x806B44Eu: goto L_806B44E;
    case 0x806B450u: goto L_806B450;
    case 0x806B452u: goto L_806B452;
    case 0x806B454u: goto L_806B454;
    case 0x806B456u: goto L_806B456;
    case 0x806B458u: goto L_806B458;
    case 0x806B45Au: goto L_806B45A;
    case 0x806B45Cu: goto L_806B45C;
    case 0x806B45Eu: goto L_806B45E;
    case 0x806B460u: goto L_806B460;
    case 0x806B462u: goto L_806B462;
    case 0x806B464u: goto L_806B464;
    case 0x806B466u: goto L_806B466;
    case 0x806B468u: goto L_806B468;
    case 0x806B46Au: goto L_806B46A;
    default: goto bad;
    }
L_806B438: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B43A: cyc -= 2; r1 = ldr32(r0 + 80);
L_806B43C: cyc -= 2; CMP(r1, 0x0u);
L_806B43E: cyc -= 2; if (fz) goto L_806B448;
L_806B440: cyc -= 2; r0 = ldr32(r1 + 4);
L_806B442: cyc -= 2; CMP(r0, 0x0u);
L_806B444: cyc -= 2; if (!fz) goto L_806B448;
L_806B446: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B448: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806B44A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B44C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B44E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806B450: cyc -= 2; r0 = rd8(r1 + 12);
L_806B452: cyc -= 2; CMP(r0, 0x0u);
L_806B454: cyc -= 2; if (!fz) goto L_806B462;
L_806B456: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B458: cyc -= 2; w8(r1 + 12, r0);
L_806B45A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806B45C: cyc -= 2; r14 = 0x807D460u;
L_806B45E: cyc -= 2; { u32 t = r14 + 788; r14 = 0x806B461u; pc = t & ~1u; goto out; }
L_806B460: cyc -= 2; goto L_806B46A;
L_806B462: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806B464: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B466: cyc -= 2; r14 = 0x807D46Au;
L_806B468: cyc -= 2; { u32 t = r14 + 846; r14 = 0x806B46Bu; pc = t & ~1u; goto out; }
L_806B46A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B46Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5389(void)
{
    REGS();
    switch (pc) {
    case 0x806B46Cu: goto L_806B46C;
    case 0x806B46Eu: goto L_806B46E;
    case 0x806B470u: goto L_806B470;
    case 0x806B472u: goto L_806B472;
    case 0x806B474u: goto L_806B474;
    case 0x806B476u: goto L_806B476;
    case 0x806B478u: goto L_806B478;
    case 0x806B47Au: goto L_806B47A;
    case 0x806B47Cu: goto L_806B47C;
    case 0x806B47Eu: goto L_806B47E;
    case 0x806B480u: goto L_806B480;
    case 0x806B482u: goto L_806B482;
    case 0x806B484u: goto L_806B484;
    case 0x806B486u: goto L_806B486;
    case 0x806B488u: goto L_806B488;
    case 0x806B48Au: goto L_806B48A;
    case 0x806B48Cu: goto L_806B48C;
    case 0x806B48Eu: goto L_806B48E;
    case 0x806B490u: goto L_806B490;
    case 0x806B492u: goto L_806B492;
    case 0x806B494u: goto L_806B494;
    case 0x806B496u: goto L_806B496;
    case 0x806B498u: goto L_806B498;
    case 0x806B49Au: goto L_806B49A;
    case 0x806B49Cu: goto L_806B49C;
    case 0x806B49Eu: goto L_806B49E;
    case 0x806B4A0u: goto L_806B4A0;
    case 0x806B4A2u: goto L_806B4A2;
    case 0x806B4A4u: goto L_806B4A4;
    case 0x806B4A6u: goto L_806B4A6;
    case 0x806B4A8u: goto L_806B4A8;
    default: goto bad;
    }
L_806B46C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B46E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B470: cyc -= 2; r0 = rd8(r4 + 12);
L_806B472: cyc -= 2; CMP(r0, 0x0u);
L_806B474: cyc -= 2; if (!fz) goto L_806B494;
L_806B476: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B478: cyc -= 2; w8(r4 + 12, r0);
L_806B47A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B47C: cyc -= 2; r14 = 0x807D480u;
L_806B47E: cyc -= 2; { u32 t = r14 + 756; r14 = 0x806B481u; pc = t & ~1u; goto out; }
L_806B480: cyc -= 2; r1 = 0x8114678u;
L_806B482: cyc -= 2; r2 = rd8(r4 + 25);
L_806B484: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_806B486: cyc -= 2; ADDS(r0, r0, r1);
L_806B488: cyc -= 2; r1 = rd8(r0 + 0);
L_806B48A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806B48C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806B48E: cyc -= 2; r0 &= r2; NZ(r0);
L_806B490: cyc -= 2; r0 |= r1; NZ(r0);
L_806B492: cyc -= 2; w8(r4 + 25, r0);
L_806B494: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B496: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B498: cyc -= 2; r14 = 0x807D49Cu;
L_806B49A: cyc -= 2; { u32 t = r14 + 820; r14 = 0x806B49Du; pc = t & ~1u; goto out; }
L_806B49C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B49E: cyc -= 2; r14 = 0x807D4A2u;
L_806B4A0: cyc -= 2; { u32 t = r14 + 870; r14 = 0x806B4A3u; pc = t & ~1u; goto out; }
L_806B4A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B4A4: cyc -= 2; r14 = 0x80034A8u;
L_806B4A6: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x806B4A9u; pc = t & ~1u; goto out; }
L_806B4A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B4AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5390(void)
{
    REGS();
    switch (pc) {
    case 0x806B4B0u: goto L_806B4B0;
    case 0x806B4B2u: goto L_806B4B2;
    case 0x806B4B4u: goto L_806B4B4;
    case 0x806B4B6u: goto L_806B4B6;
    case 0x806B4B8u: goto L_806B4B8;
    case 0x806B4BAu: goto L_806B4BA;
    case 0x806B4BCu: goto L_806B4BC;
    case 0x806B4BEu: goto L_806B4BE;
    case 0x806B4C0u: goto L_806B4C0;
    case 0x806B4C2u: goto L_806B4C2;
    case 0x806B4C4u: goto L_806B4C4;
    case 0x806B4C6u: goto L_806B4C6;
    case 0x806B4C8u: goto L_806B4C8;
    case 0x806B4CAu: goto L_806B4CA;
    case 0x806B4CCu: goto L_806B4CC;
    case 0x806B4CEu: goto L_806B4CE;
    case 0x806B4D0u: goto L_806B4D0;
    case 0x806B4D2u: goto L_806B4D2;
    default: goto bad;
    }
L_806B4B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806B4B2: cyc -= 2; r7 = r9;
L_806B4B4: cyc -= 2; r6 = r8_;
L_806B4B6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_806B4B8: cyc -= 2; r9 = r0;
L_806B4BA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806B4BC: cyc -= 2; r0 = 0x4912u;
L_806B4BE: cyc -= 2; r8_ = r0;
L_806B4C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B4C2: cyc -= 2; w32(r4 + 20, r0);
L_806B4C4: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806B4C6: cyc -= 2; r14 = 0x807C4CAu;
L_806B4C8: cyc -= 2; { u32 t = r14 + 298; r14 = 0x806B4CBu; pc = t & ~1u; goto out; }
L_806B4CA: cyc -= 2; CMP(r0, 0x0u);
L_806B4CC: cyc -= 2; if (fz) { pc = 0x806B4DCu; goto out; }
L_806B4CE: cyc -= 2; r0 = 0x4913u;
L_806B4D0: cyc -= 2; r8_ = r0;
L_806B4D2: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B4D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5391(void)
{
    REGS();
    switch (pc) {
    case 0x806B4DCu: goto L_806B4DC;
    case 0x806B4DEu: goto L_806B4DE;
    case 0x806B4E0u: goto L_806B4E0;
    case 0x806B4E2u: goto L_806B4E2;
    case 0x806B4E4u: goto L_806B4E4;
    case 0x806B4E6u: goto L_806B4E6;
    case 0x806B4E8u: goto L_806B4E8;
    case 0x806B4EAu: goto L_806B4EA;
    case 0x806B4ECu: goto L_806B4EC;
    case 0x806B4EEu: goto L_806B4EE;
    case 0x806B4F0u: goto L_806B4F0;
    case 0x806B4F2u: goto L_806B4F2;
    case 0x806B4F4u: goto L_806B4F4;
    case 0x806B4F6u: goto L_806B4F6;
    case 0x806B4F8u: goto L_806B4F8;
    case 0x806B4FAu: goto L_806B4FA;
    case 0x806B4FCu: goto L_806B4FC;
    case 0x806B4FEu: goto L_806B4FE;
    default: goto bad;
    }
L_806B4DC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_806B4DE: cyc -= 2; r14 = 0x807B4E2u;
L_806B4E0: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x806B4E3u; pc = t & ~1u; goto out; }
L_806B4E2: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806B4E4: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_806B4E6: cyc -= 2; r14 = 0x807B4EAu;
L_806B4E8: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x806B4EBu; pc = t & ~1u; goto out; }
L_806B4EA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806B4EC: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B4EE: cyc -= 2; r14 = 0x807B4F2u;
L_806B4F0: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x806B4F3u; pc = t & ~1u; goto out; }
L_806B4F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806B4F4: cyc -= 2; CMP(r7, 0x1u);
L_806B4F6: cyc -= 2; if (!fz) { pc = 0x806B504u; goto out; }
L_806B4F8: cyc -= 2; r0 = 0x4906u;
L_806B4FA: cyc -= 2; r8_ = r0;
L_806B4FC: cyc -= 2; w32(r4 + 20, r7);
L_806B4FE: cyc -= 2; { pc = 0x806B51Eu; goto out; }
    pc = 0x806B500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5392(void)
{
    REGS();
    switch (pc) {
    case 0x806B504u: goto L_806B504;
    case 0x806B506u: goto L_806B506;
    case 0x806B508u: goto L_806B508;
    case 0x806B50Au: goto L_806B50A;
    case 0x806B50Cu: goto L_806B50C;
    case 0x806B50Eu: goto L_806B50E;
    default: goto bad;
    }
L_806B504: cyc -= 2; CMP(r6, 0x1u);
L_806B506: cyc -= 2; if (!fz) { pc = 0x806B514u; goto out; }
L_806B508: cyc -= 2; r0 = 0x4907u;
L_806B50A: cyc -= 2; r8_ = r0;
L_806B50C: cyc -= 2; w32(r4 + 20, r6);
L_806B50E: cyc -= 2; { pc = 0x806B51Eu; goto out; }
    pc = 0x806B510u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5393(void)
{
    REGS();
    switch (pc) {
    case 0x806B514u: goto L_806B514;
    case 0x806B516u: goto L_806B516;
    case 0x806B518u: goto L_806B518;
    case 0x806B51Au: goto L_806B51A;
    case 0x806B51Cu: goto L_806B51C;
    case 0x806B51Eu: goto L_806B51E;
    case 0x806B520u: goto L_806B520;
    case 0x806B522u: goto L_806B522;
    case 0x806B524u: goto L_806B524;
    case 0x806B526u: goto L_806B526;
    case 0x806B528u: goto L_806B528;
    case 0x806B52Au: goto L_806B52A;
    default: goto bad;
    }
L_806B514: cyc -= 2; CMP(r5, 0x1u);
L_806B516: cyc -= 2; if (!fz) { pc = 0x806B530u; goto out; }
L_806B518: cyc -= 2; r0 = 0x4908u;
L_806B51A: cyc -= 2; r8_ = r0;
L_806B51C: cyc -= 2; w32(r4 + 20, r5);
L_806B51E: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_806B520: cyc -= 2; r14 = 0x807C524u;
L_806B522: cyc -= 2; { u32 t = r14 + 436; r14 = 0x806B525u; pc = t & ~1u; goto out; }
L_806B524: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_806B526: cyc -= 2; r14 = 0x807C52Au;
L_806B528: cyc -= 2; { u32 t = r14 + 430; r14 = 0x806B52Bu; pc = t & ~1u; goto out; }
L_806B52A: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B52Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5394(void)
{
    REGS();
    switch (pc) {
    case 0x806B530u: goto L_806B530;
    case 0x806B532u: goto L_806B532;
    case 0x806B534u: goto L_806B534;
    case 0x806B536u: goto L_806B536;
    case 0x806B538u: goto L_806B538;
    case 0x806B53Au: goto L_806B53A;
    case 0x806B53Cu: goto L_806B53C;
    case 0x806B53Eu: goto L_806B53E;
    case 0x806B540u: goto L_806B540;
    case 0x806B542u: goto L_806B542;
    case 0x806B544u: goto L_806B544;
    case 0x806B546u: goto L_806B546;
    default: goto bad;
    }
L_806B530: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_806B532: cyc -= 2; r14 = 0x807C536u;
L_806B534: cyc -= 2; { u32 t = r14 + 190; r14 = 0x806B537u; pc = t & ~1u; goto out; }
L_806B536: cyc -= 2; CMP(r0, 0x0u);
L_806B538: cyc -= 2; if (fz) { pc = 0x806B582u; goto out; }
L_806B53A: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_806B53C: cyc -= 2; r14 = 0x807C540u;
L_806B53E: cyc -= 2; { u32 t = r14 + 180; r14 = 0x806B541u; pc = t & ~1u; goto out; }
L_806B540: cyc -= 2; CMP(r0, 0x0u);
L_806B542: cyc -= 2; if (!fz) { pc = 0x806B54Cu; goto out; }
L_806B544: cyc -= 2; r0 = 0x4901u;
L_806B546: cyc -= 2; { pc = 0x806B552u; goto out; }
    pc = 0x806B548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5395(void)
{
    REGS();
    switch (pc) {
    case 0x806B54Cu: goto L_806B54C;
    case 0x806B54Eu: goto L_806B54E;
    case 0x806B550u: goto L_806B550;
    case 0x806B552u: goto L_806B552;
    case 0x806B554u: goto L_806B554;
    case 0x806B556u: goto L_806B556;
    case 0x806B558u: goto L_806B558;
    case 0x806B55Au: goto L_806B55A;
    default: goto bad;
    }
L_806B54C: cyc -= 2; CMP(r7, 0x0u);
L_806B54E: cyc -= 2; if (!fz) { pc = 0x806B560u; goto out; }
L_806B550: cyc -= 2; r0 = 0x4902u;
L_806B552: cyc -= 2; r8_ = r0;
L_806B554: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_806B556: cyc -= 2; r14 = 0x807C55Au;
L_806B558: cyc -= 2; { u32 t = r14 + 382; r14 = 0x806B55Bu; pc = t & ~1u; goto out; }
L_806B55A: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5396(void)
{
    REGS();
    switch (pc) {
    case 0x806B560u: goto L_806B560;
    case 0x806B562u: goto L_806B562;
    case 0x806B564u: goto L_806B564;
    case 0x806B566u: goto L_806B566;
    case 0x806B568u: goto L_806B568;
    case 0x806B56Au: goto L_806B56A;
    case 0x806B56Cu: goto L_806B56C;
    case 0x806B56Eu: goto L_806B56E;
    default: goto bad;
    }
L_806B560: cyc -= 2; CMP(r6, 0x0u);
L_806B562: cyc -= 2; if (!fz) { pc = 0x806B574u; goto out; }
L_806B564: cyc -= 2; r0 = 0x4903u;
L_806B566: cyc -= 2; r8_ = r0;
L_806B568: cyc -= 2; r0 = 0x6Du; NZ(r0);
L_806B56A: cyc -= 2; r14 = 0x807C56Eu;
L_806B56C: cyc -= 2; { u32 t = r14 + 362; r14 = 0x806B56Fu; pc = t & ~1u; goto out; }
L_806B56E: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5397(void)
{
    REGS();
    switch (pc) {
    case 0x806B574u: goto L_806B574;
    case 0x806B576u: goto L_806B576;
    case 0x806B578u: goto L_806B578;
    case 0x806B57Au: goto L_806B57A;
    case 0x806B57Cu: goto L_806B57C;
    case 0x806B57Eu: goto L_806B57E;
    case 0x806B580u: goto L_806B580;
    case 0x806B582u: goto L_806B582;
    case 0x806B584u: goto L_806B584;
    case 0x806B586u: goto L_806B586;
    case 0x806B588u: goto L_806B588;
    case 0x806B58Au: goto L_806B58A;
    case 0x806B58Cu: goto L_806B58C;
    case 0x806B58Eu: goto L_806B58E;
    case 0x806B590u: goto L_806B590;
    default: goto bad;
    }
L_806B574: cyc -= 2; CMP(r5, 0x0u);
L_806B576: cyc -= 2; if (!fz) goto L_806B582;
L_806B578: cyc -= 2; r0 = 0x4904u;
L_806B57A: cyc -= 2; r8_ = r0;
L_806B57C: cyc -= 2; r0 = 0x70u; NZ(r0);
L_806B57E: cyc -= 2; r14 = 0x807C582u;
L_806B580: cyc -= 2; { u32 t = r14 + 342; r14 = 0x806B583u; pc = t & ~1u; goto out; }
L_806B582: cyc -= 2; r0 = r8_;
L_806B584: cyc -= 2; r1 = r9;
L_806B586: cyc -= 2; r14 = 0x805558Au;
L_806B588: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x806B58Bu; pc = t & ~1u; goto out; }
L_806B58A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_806B58C: cyc -= 2; r8_ = r3;
L_806B58E: cyc -= 2; r9 = r4;
L_806B590: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5398(void)
{
    REGS();
    switch (pc) {
    case 0x806B598u: goto L_806B598;
    case 0x806B59Au: goto L_806B59A;
    case 0x806B59Cu: goto L_806B59C;
    case 0x806B59Eu: goto L_806B59E;
    case 0x806B5A0u: goto L_806B5A0;
    case 0x806B5A2u: goto L_806B5A2;
    case 0x806B5A4u: goto L_806B5A4;
    case 0x806B5A6u: goto L_806B5A6;
    case 0x806B5A8u: goto L_806B5A8;
    case 0x806B5AAu: goto L_806B5AA;
    case 0x806B5ACu: goto L_806B5AC;
    case 0x806B5AEu: goto L_806B5AE;
    case 0x806B5B0u: goto L_806B5B0;
    case 0x806B5B2u: goto L_806B5B2;
    case 0x806B5B4u: goto L_806B5B4;
    case 0x806B5B6u: goto L_806B5B6;
    case 0x806B5B8u: goto L_806B5B8;
    case 0x806B5BAu: goto L_806B5BA;
    case 0x806B5BCu: goto L_806B5BC;
    case 0x806B5BEu: goto L_806B5BE;
    case 0x806B5C0u: goto L_806B5C0;
    case 0x806B5C2u: goto L_806B5C2;
    case 0x806B5C4u: goto L_806B5C4;
    case 0x806B5C6u: goto L_806B5C6;
    case 0x806B5C8u: goto L_806B5C8;
    case 0x806B5CAu: goto L_806B5CA;
    case 0x806B5CCu: goto L_806B5CC;
    case 0x806B5CEu: goto L_806B5CE;
    case 0x806B5D0u: goto L_806B5D0;
    case 0x806B5D2u: goto L_806B5D2;
    case 0x806B5D4u: goto L_806B5D4;
    case 0x806B5D6u: goto L_806B5D6;
    case 0x806B5D8u: goto L_806B5D8;
    case 0x806B5DAu: goto L_806B5DA;
    case 0x806B5DCu: goto L_806B5DC;
    case 0x806B5DEu: goto L_806B5DE;
    case 0x806B5E0u: goto L_806B5E0;
    case 0x806B5E2u: goto L_806B5E2;
    case 0x806B5E4u: goto L_806B5E4;
    case 0x806B5E6u: goto L_806B5E6;
    case 0x806B5E8u: goto L_806B5E8;
    case 0x806B5EAu: goto L_806B5EA;
    case 0x806B5ECu: goto L_806B5EC;
    case 0x806B5EEu: goto L_806B5EE;
    case 0x806B5F0u: goto L_806B5F0;
    case 0x806B5F2u: goto L_806B5F2;
    case 0x806B5F4u: goto L_806B5F4;
    default: goto bad;
    }
L_806B598: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806B59A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806B59C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806B59E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806B5A0: cyc -= 2; SUBS(r4, 0u, r4);
L_806B5A2: cyc -= 2; r0 = 0x39u; NZ(r0);
L_806B5A4: cyc -= 2; r14 = 0x807B5A8u;
L_806B5A6: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x806B5A9u; pc = t & ~1u; goto out; }
L_806B5A8: cyc -= 2; CMP(r0, 0x1u);
L_806B5AA: cyc -= 2; if (!fz) goto L_806B5B0;
L_806B5AC: cyc -= 2; r4 = 0x39u; NZ(r4);
L_806B5AE: cyc -= 2; goto L_806B5CE;
L_806B5B0: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_806B5B2: cyc -= 2; r14 = 0x807B5B6u;
L_806B5B4: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x806B5B7u; pc = t & ~1u; goto out; }
L_806B5B6: cyc -= 2; CMP(r0, 0x1u);
L_806B5B8: cyc -= 2; if (!fz) goto L_806B5BE;
L_806B5BA: cyc -= 2; r4 = 0x3Au; NZ(r4);
L_806B5BC: cyc -= 2; goto L_806B5CE;
L_806B5BE: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B5C0: cyc -= 2; r14 = 0x807B5C4u;
L_806B5C2: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x806B5C5u; pc = t & ~1u; goto out; }
L_806B5C4: cyc -= 2; CMP(r0, 0x1u);
L_806B5C6: cyc -= 2; if (!fz) goto L_806B5CA;
L_806B5C8: cyc -= 2; r4 = 0x3Bu; NZ(r4);
L_806B5CA: cyc -= 2; CMP(r4, 0x0u);
L_806B5CC: cyc -= 2; if (fz || fn != fv) goto L_806B5F4;
L_806B5CE: cyc -= 2; r0 = ldr32(r6 + 4);
L_806B5D0: cyc -= 2; CMP(r0, 0x0u);
L_806B5D2: cyc -= 2; if (!fz) goto L_806B5EC;
L_806B5D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B5D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B5D8: cyc -= 2; r14 = 0x80945DCu;
L_806B5DA: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x806B5DDu; pc = t & ~1u; goto out; }
L_806B5DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806B5DE: cyc -= 2; r1 = 0xCu; NZ(r1);
L_806B5E0: cyc -= 2; r14 = 0x80035E4u;
L_806B5E2: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x806B5E5u; pc = t & ~1u; goto out; }
L_806B5E4: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_806B5E6: cyc -= 2; r14 = 0x80A25EAu;
L_806B5E8: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806B5EBu; pc = t & ~1u; goto out; }
L_806B5EA: cyc -= 2; goto L_806B5F4;
L_806B5EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B5EE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B5F0: cyc -= 2; r14 = 0x807B5F4u;
L_806B5F2: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x806B5F5u; pc = t & ~1u; goto out; }
L_806B5F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B5F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5399(void)
{
    REGS();
    switch (pc) {
    case 0x806B5F8u: goto L_806B5F8;
    case 0x806B5FAu: goto L_806B5FA;
    case 0x806B5FCu: goto L_806B5FC;
    case 0x806B5FEu: goto L_806B5FE;
    case 0x806B600u: goto L_806B600;
    case 0x806B602u: goto L_806B602;
    case 0x806B604u: goto L_806B604;
    case 0x806B606u: goto L_806B606;
    case 0x806B608u: goto L_806B608;
    case 0x806B60Au: goto L_806B60A;
    case 0x806B60Cu: goto L_806B60C;
    case 0x806B60Eu: goto L_806B60E;
    case 0x806B610u: goto L_806B610;
    case 0x806B612u: goto L_806B612;
    case 0x806B614u: goto L_806B614;
    case 0x806B616u: goto L_806B616;
    case 0x806B618u: goto L_806B618;
    case 0x806B61Au: goto L_806B61A;
    case 0x806B61Cu: goto L_806B61C;
    case 0x806B61Eu: goto L_806B61E;
    case 0x806B620u: goto L_806B620;
    case 0x806B622u: goto L_806B622;
    case 0x806B624u: goto L_806B624;
    case 0x806B626u: goto L_806B626;
    case 0x806B628u: goto L_806B628;
    default: goto bad;
    }
L_806B5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B5FA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806B5FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B5FE: cyc -= 2; w32(r4 + 20, r0);
L_806B600: cyc -= 2; r0 = 0x39u; NZ(r0);
L_806B602: cyc -= 2; r14 = 0x807B606u;
L_806B604: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x806B607u; pc = t & ~1u; goto out; }
L_806B606: cyc -= 2; CMP(r0, 0x2u);
L_806B608: cyc -= 2; if (!fz) goto L_806B628;
L_806B60A: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_806B60C: cyc -= 2; r14 = 0x807B610u;
L_806B60E: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x806B611u; pc = t & ~1u; goto out; }
L_806B610: cyc -= 2; CMP(r0, 0x2u);
L_806B612: cyc -= 2; if (!fz) goto L_806B628;
L_806B614: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_806B616: cyc -= 2; r14 = 0x807B61Au;
L_806B618: cyc -= 2; { u32 t = r14 + 3726; r14 = 0x806B61Bu; pc = t & ~1u; goto out; }
L_806B61A: cyc -= 2; CMP(r0, 0x2u);
L_806B61C: cyc -= 2; if (!fz) goto L_806B628;
L_806B61E: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806B620: cyc -= 2; r14 = 0x807C624u;
L_806B622: cyc -= 2; { u32 t = r14 + 180; r14 = 0x806B625u; pc = t & ~1u; goto out; }
L_806B624: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B626: cyc -= 2; w32(r4 + 20, r0);
L_806B628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5400(void)
{
    REGS();
    switch (pc) {
    case 0x806B62Cu: goto L_806B62C;
    case 0x806B62Eu: goto L_806B62E;
    case 0x806B630u: goto L_806B630;
    case 0x806B632u: goto L_806B632;
    case 0x806B634u: goto L_806B634;
    case 0x806B636u: goto L_806B636;
    case 0x806B638u: goto L_806B638;
    case 0x806B63Au: goto L_806B63A;
    case 0x806B63Cu: goto L_806B63C;
    case 0x806B63Eu: goto L_806B63E;
    case 0x806B640u: goto L_806B640;
    case 0x806B642u: goto L_806B642;
    case 0x806B644u: goto L_806B644;
    case 0x806B646u: goto L_806B646;
    case 0x806B648u: goto L_806B648;
    case 0x806B64Au: goto L_806B64A;
    case 0x806B64Cu: goto L_806B64C;
    case 0x806B64Eu: goto L_806B64E;
    case 0x806B650u: goto L_806B650;
    case 0x806B652u: goto L_806B652;
    case 0x806B654u: goto L_806B654;
    case 0x806B656u: goto L_806B656;
    case 0x806B658u: goto L_806B658;
    default: goto bad;
    }
L_806B62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B62E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B630: cyc -= 2; r0 = 0x46u; NZ(r0);
L_806B632: cyc -= 2; r14 = 0x807B636u;
L_806B634: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x806B637u; pc = t & ~1u; goto out; }
L_806B636: cyc -= 2; CMP(r0, 0x0u);
L_806B638: cyc -= 2; if (!fz) goto L_806B648;
L_806B63A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_806B63C: cyc -= 2; r14 = 0x807C640u;
L_806B63E: cyc -= 2; { u32 t = r14 + 20; r14 = 0x806B641u; pc = t & ~1u; goto out; }
L_806B640: cyc -= 2; SUBS(r1, 0u, r0);
L_806B642: cyc -= 2; r1 |= r0; NZ(r1);
L_806B644: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_806B646: cyc -= 2; goto L_806B64A;
L_806B648: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B64A: cyc -= 2; r0 = 0x81127C8u;
L_806B64C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806B64E: cyc -= 2; ADDS(r1, r1, r0);
L_806B650: cyc -= 2; r0 = ldr16(r1 + 0);
L_806B652: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B654: cyc -= 2; r14 = 0x8055658u;
L_806B656: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x806B659u; pc = t & ~1u; goto out; }
L_806B658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B65Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5401(void)
{
    REGS();
    switch (pc) {
    case 0x806B660u: goto L_806B660;
    case 0x806B662u: goto L_806B662;
    case 0x806B664u: goto L_806B664;
    case 0x806B666u: goto L_806B666;
    case 0x806B668u: goto L_806B668;
    case 0x806B66Au: goto L_806B66A;
    case 0x806B66Cu: goto L_806B66C;
    case 0x806B66Eu: goto L_806B66E;
    case 0x806B670u: goto L_806B670;
    case 0x806B672u: goto L_806B672;
    case 0x806B674u: goto L_806B674;
    case 0x806B676u: goto L_806B676;
    case 0x806B678u: goto L_806B678;
    case 0x806B67Au: goto L_806B67A;
    case 0x806B67Cu: goto L_806B67C;
    case 0x806B67Eu: goto L_806B67E;
    case 0x806B680u: goto L_806B680;
    case 0x806B682u: goto L_806B682;
    case 0x806B684u: goto L_806B684;
    case 0x806B686u: goto L_806B686;
    case 0x806B688u: goto L_806B688;
    case 0x806B68Au: goto L_806B68A;
    case 0x806B68Cu: goto L_806B68C;
    case 0x806B68Eu: goto L_806B68E;
    case 0x806B690u: goto L_806B690;
    case 0x806B692u: goto L_806B692;
    case 0x806B694u: goto L_806B694;
    case 0x806B696u: goto L_806B696;
    case 0x806B698u: goto L_806B698;
    case 0x806B69Au: goto L_806B69A;
    case 0x806B69Cu: goto L_806B69C;
    case 0x806B69Eu: goto L_806B69E;
    case 0x806B6A0u: goto L_806B6A0;
    case 0x806B6A2u: goto L_806B6A2;
    default: goto bad;
    }
L_806B660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B662: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B664: cyc -= 2; r0 = rd8(r4 + 12);
L_806B666: cyc -= 2; CMP(r0, 0x0u);
L_806B668: cyc -= 2; if (!fz) { pc = 0x806B6BCu; goto out; }
L_806B66A: cyc -= 2; r0 = rd8(r4 + 10);
L_806B66C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806B66E: cyc -= 2; ADDS(r1, r1, r0);
L_806B670: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806B672: cyc -= 2; r0 = 0x8112890u;
L_806B674: cyc -= 2; ADDS(r1, r1, r0);
L_806B676: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B678: cyc -= 2; r14 = 0x806F67Cu;
L_806B67A: cyc -= 2; { u32 t = r14 + 432; r14 = 0x806B67Du; pc = t & ~1u; goto out; }
L_806B67C: cyc -= 2; CMP(r0, 0x0u);
L_806B67E: cyc -= 2; if (fz) { pc = 0x806B6D0u; goto out; }
L_806B680: cyc -= 2; r0 = rd8(r4 + 12);
L_806B682: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B684: cyc -= 2; w8(r4 + 12, r0);
L_806B686: cyc -= 2; r1 = rd8(r4 + 14);
L_806B688: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B68A: cyc -= 2; r1 &= r0; NZ(r1);
L_806B68C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806B68E: cyc -= 2; r2 = rd8(r4 + 24);
L_806B690: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806B692: cyc -= 2; SUBS(r0, 0u, r0);
L_806B694: cyc -= 2; r0 &= r2; NZ(r0);
L_806B696: cyc -= 2; r0 |= r1; NZ(r0);
L_806B698: cyc -= 2; w8(r4 + 24, r0);
L_806B69A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_806B69C: cyc -= 2; CMP(r0, 0x0u);
L_806B69E: cyc -= 2; if (fn != fv) { pc = 0x806B6A8u; goto out; }
L_806B6A0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806B6A2: cyc -= 2; { pc = 0x806B6AAu; goto out; }
    pc = 0x806B6A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5402(void)
{
    REGS();
    switch (pc) {
    case 0x806B6A8u: goto L_806B6A8;
    case 0x806B6AAu: goto L_806B6AA;
    case 0x806B6ACu: goto L_806B6AC;
    case 0x806B6AEu: goto L_806B6AE;
    case 0x806B6B0u: goto L_806B6B0;
    case 0x806B6B2u: goto L_806B6B2;
    case 0x806B6B4u: goto L_806B6B4;
    case 0x806B6B6u: goto L_806B6B6;
    case 0x806B6B8u: goto L_806B6B8;
    case 0x806B6BAu: goto L_806B6BA;
    case 0x806B6BCu: goto L_806B6BC;
    case 0x806B6BEu: goto L_806B6BE;
    case 0x806B6C0u: goto L_806B6C0;
    case 0x806B6C2u: goto L_806B6C2;
    case 0x806B6C4u: goto L_806B6C4;
    case 0x806B6C6u: goto L_806B6C6;
    case 0x806B6C8u: goto L_806B6C8;
    case 0x806B6CAu: goto L_806B6CA;
    case 0x806B6CCu: goto L_806B6CC;
    case 0x806B6CEu: goto L_806B6CE;
    case 0x806B6D0u: goto L_806B6D0;
    default: goto bad;
    }
L_806B6A8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806B6AA: cyc -= 2; w8(r4 + 20, r0);
L_806B6AC: cyc -= 2; r0 = rd8(r4 + 20);
L_806B6AE: cyc -= 2; w8(r4 + 14, r0);
L_806B6B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6B2: cyc -= 2; r14 = 0x806B6B6u;
L_806B6B4: cyc -= 2; { u32 t = r14 + 30; r14 = 0x806B6B7u; pc = t & ~1u; goto out; }
L_806B6B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6B8: cyc -= 2; r14 = 0x807D6BCu;
L_806B6BA: cyc -= 2; { u32 t = r14 + 204; r14 = 0x806B6BDu; pc = t & ~1u; goto out; }
L_806B6BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6BE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B6C0: cyc -= 2; r14 = 0x807D6C4u;
L_806B6C2: cyc -= 2; { u32 t = r14 + 268; r14 = 0x806B6C5u; pc = t & ~1u; goto out; }
L_806B6C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6C6: cyc -= 2; r14 = 0x807D6CAu;
L_806B6C8: cyc -= 2; { u32 t = r14 + 318; r14 = 0x806B6CBu; pc = t & ~1u; goto out; }
L_806B6CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6CC: cyc -= 2; r14 = 0x80036D0u;
L_806B6CE: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x806B6D1u; pc = t & ~1u; goto out; }
L_806B6D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5403(void)
{
    REGS();
    switch (pc) {
    case 0x806B6D4u: goto L_806B6D4;
    case 0x806B6D6u: goto L_806B6D6;
    case 0x806B6D8u: goto L_806B6D8;
    case 0x806B6DAu: goto L_806B6DA;
    case 0x806B6DCu: goto L_806B6DC;
    default: goto bad;
    }
L_806B6D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B6D6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B6D8: cyc -= 2; r14 = 0x805D6DCu;
L_806B6DA: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x806B6DDu; pc = t & ~1u; goto out; }
L_806B6DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5404(void)
{
    REGS();
    switch (pc) {
    case 0x806B6E0u: goto L_806B6E0;
    case 0x806B6E2u: goto L_806B6E2;
    case 0x806B6E4u: goto L_806B6E4;
    case 0x806B6E6u: goto L_806B6E6;
    case 0x806B6E8u: goto L_806B6E8;
    case 0x806B6EAu: goto L_806B6EA;
    case 0x806B6ECu: goto L_806B6EC;
    case 0x806B6EEu: goto L_806B6EE;
    case 0x806B6F0u: goto L_806B6F0;
    case 0x806B6F2u: goto L_806B6F2;
    case 0x806B6F4u: goto L_806B6F4;
    case 0x806B6F6u: goto L_806B6F6;
    case 0x806B6F8u: goto L_806B6F8;
    case 0x806B6FAu: goto L_806B6FA;
    case 0x806B6FCu: goto L_806B6FC;
    case 0x806B6FEu: goto L_806B6FE;
    case 0x806B700u: goto L_806B700;
    case 0x806B702u: goto L_806B702;
    case 0x806B704u: goto L_806B704;
    case 0x806B706u: goto L_806B706;
    case 0x806B708u: goto L_806B708;
    case 0x806B70Au: goto L_806B70A;
    case 0x806B70Cu: goto L_806B70C;
    case 0x806B70Eu: goto L_806B70E;
    default: goto bad;
    }
L_806B6E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B6E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B6E4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806B6E6: cyc -= 2; r0 = rd8(r0 + 0);
L_806B6E8: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_806B6EA: cyc -= 2; r2 &= r0; NZ(r2);
L_806B6EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B6F0: cyc -= 2; r14 = 0x806F6F4u;
L_806B6F2: cyc -= 2; { u32 t = r14 + 684; r14 = 0x806B6F5u; pc = t & ~1u; goto out; }
L_806B6F4: cyc -= 2; r2 = rd8(r4 + 30);
L_806B6F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B6F8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806B6FA: cyc -= 2; r14 = 0x806F6FEu;
L_806B6FC: cyc -= 2; { u32 t = r14 + 674; r14 = 0x806B6FFu; pc = t & ~1u; goto out; }
L_806B6FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B700: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806B702: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806B704: cyc -= 2; r14 = 0x806F708u;
L_806B706: cyc -= 2; { u32 t = r14 + 704; r14 = 0x806B709u; pc = t & ~1u; goto out; }
L_806B708: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B70A: cyc -= 2; r14 = 0x806F70Eu;
L_806B70C: cyc -= 2; { u32 t = r14 + 830; r14 = 0x806B70Fu; pc = t & ~1u; goto out; }
L_806B70E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5405(void)
{
    REGS();
    switch (pc) {
    case 0x806B710u: goto L_806B710;
    case 0x806B712u: goto L_806B712;
    case 0x806B714u: goto L_806B714;
    case 0x806B716u: goto L_806B716;
    case 0x806B718u: goto L_806B718;
    case 0x806B71Au: goto L_806B71A;
    case 0x806B71Cu: goto L_806B71C;
    case 0x806B71Eu: goto L_806B71E;
    case 0x806B720u: goto L_806B720;
    case 0x806B722u: goto L_806B722;
    case 0x806B724u: goto L_806B724;
    case 0x806B726u: goto L_806B726;
    case 0x806B728u: goto L_806B728;
    case 0x806B72Au: goto L_806B72A;
    case 0x806B72Cu: goto L_806B72C;
    case 0x806B72Eu: goto L_806B72E;
    case 0x806B730u: goto L_806B730;
    default: goto bad;
    }
L_806B710: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B712: cyc -= 2; r3 = rd8(r0 + 24);
L_806B714: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v << 25; NZ(r3); }
L_806B716: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v >> 31; NZ(r3); }
L_806B718: cyc -= 2; SUBS(r2, 0u, r3);
L_806B71A: cyc -= 2; r2 |= r3; NZ(r2);
L_806B71C: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = (u32)((s32)v >> 31); NZ(r2); }
L_806B71E: cyc -= 2; r3 = 0x8u; NZ(r3);
L_806B720: cyc -= 2; r2 &= r3; NZ(r2);
L_806B722: cyc -= 2; r1 = ldr32(r1 + 4);
L_806B724: cyc -= 2; ADDS(r1, r1, r2);
L_806B726: cyc -= 2; r2 = rd8(r0 + 20);
L_806B728: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_806B72A: cyc -= 2; ADDS(r1, r1, r2);
L_806B72C: cyc -= 2; r14 = 0x8003730u;
L_806B72E: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x806B731u; pc = t & ~1u; goto out; }
L_806B730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5406(void)
{
    REGS();
    switch (pc) {
    case 0x806B734u: goto L_806B734;
    case 0x806B736u: goto L_806B736;
    case 0x806B738u: goto L_806B738;
    default: goto bad;
    }
L_806B734: cyc -= 2; r1 = rd8(r0 + 14);
L_806B736: cyc -= 2; w8(r0 + 20, r1);
L_806B738: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806B73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5407(void)
{
    REGS();
    switch (pc) {
    case 0x806B73Cu: goto L_806B73C;
    case 0x806B73Eu: goto L_806B73E;
    case 0x806B740u: goto L_806B740;
    case 0x806B742u: goto L_806B742;
    case 0x806B744u: goto L_806B744;
    case 0x806B746u: goto L_806B746;
    case 0x806B748u: goto L_806B748;
    case 0x806B74Au: goto L_806B74A;
    case 0x806B74Cu: goto L_806B74C;
    default: goto bad;
    }
L_806B73C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B73E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806B740: cyc -= 2; r0 = rd8(r1 + 10);
L_806B742: cyc -= 2; CMP(r0, 0x0u);
L_806B744: cyc -= 2; if (!fz) goto L_806B74C;
L_806B746: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806B748: cyc -= 2; r14 = 0x806E74Cu;
L_806B74A: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x806B74Du; pc = t & ~1u; goto out; }
L_806B74C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B74Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5408(void)
{
    REGS();
    switch (pc) {
    case 0x806B750u: goto L_806B750;
    case 0x806B752u: goto L_806B752;
    case 0x806B754u: goto L_806B754;
    case 0x806B756u: goto L_806B756;
    case 0x806B758u: goto L_806B758;
    case 0x806B75Au: goto L_806B75A;
    case 0x806B75Cu: goto L_806B75C;
    case 0x806B75Eu: goto L_806B75E;
    case 0x806B760u: goto L_806B760;
    default: goto bad;
    }
L_806B750: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B752: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B754: cyc -= 2; r14 = 0x801E758u;
L_806B756: cyc -= 2; { u32 t = r14 + 580; r14 = 0x806B759u; pc = t & ~1u; goto out; }
L_806B758: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806B75A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B75C: cyc -= 2; r14 = 0x8077760u;
L_806B75E: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x806B761u; pc = t & ~1u; goto out; }
L_806B760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5409(void)
{
    REGS();
    switch (pc) {
    case 0x806B764u: goto L_806B764;
    case 0x806B766u: goto L_806B766;
    case 0x806B768u: goto L_806B768;
    case 0x806B76Au: goto L_806B76A;
    case 0x806B76Cu: goto L_806B76C;
    case 0x806B76Eu: goto L_806B76E;
    case 0x806B770u: goto L_806B770;
    case 0x806B772u: goto L_806B772;
    default: goto bad;
    }
L_806B764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B766: cyc -= 2; r1 = rd8(r0 + 10);
L_806B768: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806B76A: cyc -= 2; r2 = 0x81128A8u;
L_806B76C: cyc -= 2; ADDS(r1, r1, r2);
L_806B76E: cyc -= 2; r14 = 0x806E772u;
L_806B770: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x806B773u; pc = t & ~1u; goto out; }
L_806B772: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B774u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5410(void)
{
    REGS();
    switch (pc) {
    case 0x806B778u: goto L_806B778;
    case 0x806B77Au: goto L_806B77A;
    case 0x806B77Cu: goto L_806B77C;
    case 0x806B77Eu: goto L_806B77E;
    case 0x806B780u: goto L_806B780;
    case 0x806B782u: goto L_806B782;
    case 0x806B784u: goto L_806B784;
    case 0x806B786u: goto L_806B786;
    case 0x806B788u: goto L_806B788;
    case 0x806B78Au: goto L_806B78A;
    case 0x806B78Cu: goto L_806B78C;
    case 0x806B78Eu: goto L_806B78E;
    case 0x806B790u: goto L_806B790;
    case 0x806B792u: goto L_806B792;
    case 0x806B794u: goto L_806B794;
    case 0x806B796u: goto L_806B796;
    case 0x806B798u: goto L_806B798;
    case 0x806B79Au: goto L_806B79A;
    case 0x806B79Cu: goto L_806B79C;
    case 0x806B79Eu: goto L_806B79E;
    case 0x806B7A0u: goto L_806B7A0;
    case 0x806B7A2u: goto L_806B7A2;
    case 0x806B7A4u: goto L_806B7A4;
    case 0x806B7A6u: goto L_806B7A6;
    case 0x806B7A8u: goto L_806B7A8;
    case 0x806B7AAu: goto L_806B7AA;
    case 0x806B7ACu: goto L_806B7AC;
    case 0x806B7AEu: goto L_806B7AE;
    case 0x806B7B0u: goto L_806B7B0;
    case 0x806B7B2u: goto L_806B7B2;
    case 0x806B7B4u: goto L_806B7B4;
    case 0x806B7B6u: goto L_806B7B6;
    case 0x806B7B8u: goto L_806B7B8;
    case 0x806B7BAu: goto L_806B7BA;
    case 0x806B7BCu: goto L_806B7BC;
    case 0x806B7BEu: goto L_806B7BE;
    case 0x806B7C0u: goto L_806B7C0;
    default: goto bad;
    }
L_806B778: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B77A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B77C: cyc -= 2; r0 = rd8(r4 + 12);
L_806B77E: cyc -= 2; CMP(r0, 0x0u);
L_806B780: cyc -= 2; if (!fz) { pc = 0x806B7C8u; goto out; }
L_806B782: cyc -= 2; r0 = rd8(r4 + 10);
L_806B784: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806B786: cyc -= 2; ADDS(r1, r1, r0);
L_806B788: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806B78A: cyc -= 2; r0 = 0x8112890u;
L_806B78C: cyc -= 2; ADDS(r1, r1, r0);
L_806B78E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B790: cyc -= 2; r14 = 0x806F794u;
L_806B792: cyc -= 2; { u32 t = r14 + 152; r14 = 0x806B795u; pc = t & ~1u; goto out; }
L_806B794: cyc -= 2; CMP(r0, 0x0u);
L_806B796: cyc -= 2; if (fz) { pc = 0x806B7CEu; goto out; }
L_806B798: cyc -= 2; r0 = rd8(r4 + 12);
L_806B79A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B79C: cyc -= 2; w8(r4 + 12, r0);
L_806B79E: cyc -= 2; r1 = rd8(r4 + 24);
L_806B7A0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806B7A2: cyc -= 2; SUBS(r0, 0u, r0);
L_806B7A4: cyc -= 2; r0 &= r1; NZ(r0);
L_806B7A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806B7A8: cyc -= 2; r0 |= r1; NZ(r0);
L_806B7AA: cyc -= 2; r1 = 0x41u; NZ(r1);
L_806B7AC: cyc -= 2; SUBS(r1, 0u, r1);
L_806B7AE: cyc -= 2; r0 &= r1; NZ(r0);
L_806B7B0: cyc -= 2; w8(r4 + 24, r0);
L_806B7B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B7B4: cyc -= 2; r14 = 0x806A7B8u;
L_806B7B6: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x806B7B9u; pc = t & ~1u; goto out; }
L_806B7B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B7BA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806B7BC: cyc -= 2; r14 = 0x80037C0u;
L_806B7BE: cyc -= 2; { u32 t = r14 + 2948; r14 = 0x806B7C1u; pc = t & ~1u; goto out; }
L_806B7C0: cyc -= 2; { pc = 0x806B7CEu; goto out; }
    pc = 0x806B7C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5411(void)
{
    REGS();
    switch (pc) {
    case 0x806B7C8u: goto L_806B7C8;
    case 0x806B7CAu: goto L_806B7CA;
    case 0x806B7CCu: goto L_806B7CC;
    case 0x806B7CEu: goto L_806B7CE;
    case 0x806B7D0u: goto L_806B7D0;
    case 0x806B7D2u: goto L_806B7D2;
    case 0x806B7D4u: goto L_806B7D4;
    case 0x806B7D6u: goto L_806B7D6;
    case 0x806B7D8u: goto L_806B7D8;
    case 0x806B7DAu: goto L_806B7DA;
    case 0x806B7DCu: goto L_806B7DC;
    case 0x806B7DEu: goto L_806B7DE;
    case 0x806B7E0u: goto L_806B7E0;
    case 0x806B7E2u: goto L_806B7E2;
    case 0x806B7E4u: goto L_806B7E4;
    case 0x806B7E6u: goto L_806B7E6;
    case 0x806B7E8u: goto L_806B7E8;
    case 0x806B7EAu: goto L_806B7EA;
    case 0x806B7ECu: goto L_806B7EC;
    case 0x806B7EEu: goto L_806B7EE;
    case 0x806B7F0u: goto L_806B7F0;
    case 0x806B7F2u: goto L_806B7F2;
    case 0x806B7F4u: goto L_806B7F4;
    case 0x806B7F6u: goto L_806B7F6;
    case 0x806B7F8u: goto L_806B7F8;
    case 0x806B7FAu: goto L_806B7FA;
    case 0x806B7FCu: goto L_806B7FC;
    case 0x806B7FEu: goto L_806B7FE;
    case 0x806B800u: goto L_806B800;
    case 0x806B802u: goto L_806B802;
    case 0x806B804u: goto L_806B804;
    case 0x806B806u: goto L_806B806;
    case 0x806B808u: goto L_806B808;
    case 0x806B80Au: goto L_806B80A;
    case 0x806B80Cu: goto L_806B80C;
    case 0x806B80Eu: goto L_806B80E;
    case 0x806B810u: goto L_806B810;
    case 0x806B812u: goto L_806B812;
    case 0x806B814u: goto L_806B814;
    case 0x806B816u: goto L_806B816;
    case 0x806B818u: goto L_806B818;
    case 0x806B81Au: goto L_806B81A;
    case 0x806B81Cu: goto L_806B81C;
    case 0x806B81Eu: goto L_806B81E;
    case 0x806B820u: goto L_806B820;
    case 0x806B822u: goto L_806B822;
    case 0x806B824u: goto L_806B824;
    case 0x806B826u: goto L_806B826;
    default: goto bad;
    }
L_806B7C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B7CA: cyc -= 2; r14 = 0x80037CEu;
L_806B7CC: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x806B7CFu; pc = t & ~1u; goto out; }
L_806B7CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B7D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B7D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B7D4: cyc -= 2; r0 = rd8(r4 + 12);
L_806B7D6: cyc -= 2; CMP(r0, 0x0u);
L_806B7D8: cyc -= 2; if (!fz) goto L_806B7E6;
L_806B7DA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B7DC: cyc -= 2; w8(r4 + 12, r0);
L_806B7DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B7E0: cyc -= 2; r14 = 0x807C7E4u;
L_806B7E2: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x806B7E5u; pc = t & ~1u; goto out; }
L_806B7E4: cyc -= 2; goto L_806B7EE;
L_806B7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B7E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B7EA: cyc -= 2; r14 = 0x807C7EEu;
L_806B7EC: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x806B7EFu; pc = t & ~1u; goto out; }
L_806B7EE: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_806B7F0: cyc -= 2; r1 = rd8(r4 + 0);
L_806B7F2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_806B7F4: cyc -= 2; r0 &= r1; NZ(r0);
L_806B7F6: cyc -= 2; CMP(r0, 0x0u);
L_806B7F8: cyc -= 2; if (fz) goto L_806B810;
L_806B7FA: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_806B7FC: cyc -= 2; r0 &= r1; NZ(r0);
L_806B7FE: cyc -= 2; w8(r4 + 0, r0);
L_806B800: cyc -= 2; r0 = 0x82u; NZ(r0);
L_806B802: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806B804: cyc -= 2; r14 = 0x8003808u;
L_806B806: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x806B809u; pc = t & ~1u; goto out; }
L_806B808: cyc -= 2; r0 = 0x10u; NZ(r0);
L_806B80A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B80C: cyc -= 2; r14 = 0x807F810u;
L_806B80E: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x806B811u; pc = t & ~1u; goto out; }
L_806B810: cyc -= 2; r1 = rd8(r4 + 0);
L_806B812: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806B814: cyc -= 2; r0 &= r1; NZ(r0);
L_806B816: cyc -= 2; CMP(r0, 0x0u);
L_806B818: cyc -= 2; if (fz) goto L_806B826;
L_806B81A: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_806B81C: cyc -= 2; r0 &= r1; NZ(r0);
L_806B81E: cyc -= 2; w8(r4 + 0, r0);
L_806B820: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_806B822: cyc -= 2; r14 = 0x8003826u;
L_806B824: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x806B827u; pc = t & ~1u; goto out; }
L_806B826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5412(void)
{
    REGS();
    switch (pc) {
    case 0x806B828u: goto L_806B828;
    case 0x806B82Au: goto L_806B82A;
    case 0x806B82Cu: goto L_806B82C;
    case 0x806B82Eu: goto L_806B82E;
    case 0x806B830u: goto L_806B830;
    case 0x806B832u: goto L_806B832;
    case 0x806B834u: goto L_806B834;
    case 0x806B836u: goto L_806B836;
    case 0x806B838u: goto L_806B838;
    case 0x806B83Au: goto L_806B83A;
    case 0x806B83Cu: goto L_806B83C;
    case 0x806B83Eu: goto L_806B83E;
    case 0x806B840u: goto L_806B840;
    case 0x806B842u: goto L_806B842;
    case 0x806B844u: goto L_806B844;
    case 0x806B846u: goto L_806B846;
    case 0x806B848u: goto L_806B848;
    case 0x806B84Au: goto L_806B84A;
    case 0x806B84Cu: goto L_806B84C;
    case 0x806B84Eu: goto L_806B84E;
    case 0x806B850u: goto L_806B850;
    case 0x806B852u: goto L_806B852;
    case 0x806B854u: goto L_806B854;
    case 0x806B856u: goto L_806B856;
    case 0x806B858u: goto L_806B858;
    case 0x806B85Au: goto L_806B85A;
    case 0x806B85Cu: goto L_806B85C;
    case 0x806B85Eu: goto L_806B85E;
    case 0x806B860u: goto L_806B860;
    case 0x806B862u: goto L_806B862;
    case 0x806B864u: goto L_806B864;
    case 0x806B866u: goto L_806B866;
    case 0x806B868u: goto L_806B868;
    case 0x806B86Au: goto L_806B86A;
    case 0x806B86Cu: goto L_806B86C;
    case 0x806B86Eu: goto L_806B86E;
    case 0x806B870u: goto L_806B870;
    case 0x806B872u: goto L_806B872;
    case 0x806B874u: goto L_806B874;
    case 0x806B876u: goto L_806B876;
    case 0x806B878u: goto L_806B878;
    case 0x806B87Au: goto L_806B87A;
    case 0x806B87Cu: goto L_806B87C;
    case 0x806B87Eu: goto L_806B87E;
    case 0x806B880u: goto L_806B880;
    case 0x806B882u: goto L_806B882;
    case 0x806B884u: goto L_806B884;
    case 0x806B886u: goto L_806B886;
    case 0x806B888u: goto L_806B888;
    case 0x806B88Au: goto L_806B88A;
    case 0x806B88Cu: goto L_806B88C;
    case 0x806B88Eu: goto L_806B88E;
    case 0x806B890u: goto L_806B890;
    default: goto bad;
    }
L_806B828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B82A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B82C: cyc -= 2; r0 = rd8(r4 + 12);
L_806B82E: cyc -= 2; CMP(r0, 0x1u);
L_806B830: cyc -= 2; if (fz) goto L_806B862;
L_806B832: cyc -= 2; CMP(r0, 0x1u);
L_806B834: cyc -= 2; if (!fz && fn == fv) goto L_806B83C;
L_806B836: cyc -= 2; CMP(r0, 0x0u);
L_806B838: cyc -= 2; if (fz) goto L_806B842;
L_806B83A: cyc -= 2; { pc = 0x806B8B6u; goto out; }
L_806B83C: cyc -= 2; CMP(r0, 0x2u);
L_806B83E: cyc -= 2; if (fz) { pc = 0x806B8A2u; goto out; }
L_806B840: cyc -= 2; { pc = 0x806B8B6u; goto out; }
L_806B842: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806B844: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B846: cyc -= 2; w8(r4 + 12, r0);
L_806B848: cyc -= 2; r1 = rd8(r4 + 24);
L_806B84A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806B84C: cyc -= 2; r0 &= r1; NZ(r0);
L_806B84E: cyc -= 2; r0 |= r2; NZ(r0);
L_806B850: cyc -= 2; w8(r4 + 24, r0);
L_806B852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B854: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B856: cyc -= 2; r14 = 0x805D85Au;
L_806B858: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x806B85Bu; pc = t & ~1u; goto out; }
L_806B85A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B85C: cyc -= 2; r14 = 0x807C860u;
L_806B85E: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x806B861u; pc = t & ~1u; goto out; }
L_806B860: cyc -= 2; { pc = 0x806B8B6u; goto out; }
L_806B862: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806B864: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806B866: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B868: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806B86A: cyc -= 2; CMP(r1, 0x2u);
L_806B86C: cyc -= 2; if (!fz) { pc = 0x806B898u; goto out; }
L_806B86E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B870: cyc -= 2; w8(r4 + 12, r1);
L_806B872: cyc -= 2; w8(r2 + 0, r0);
L_806B874: cyc -= 2; r1 = 0x3001160u;
L_806B876: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B878: cyc -= 2; r14 = 0x800387Cu;
L_806B87A: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x806B87Du; pc = t & ~1u; goto out; }
L_806B87C: cyc -= 2; r14 = 0x806E880u;
L_806B87E: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x806B881u; pc = t & ~1u; goto out; }
L_806B880: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806B882: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806B884: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B886: cyc -= 2; r14 = 0x800388Au;
L_806B888: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x806B88Bu; pc = t & ~1u; goto out; }
L_806B88A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B88C: cyc -= 2; r14 = 0x806E890u;
L_806B88E: cyc -= 2; { u32 t = r14 + 712; r14 = 0x806B891u; pc = t & ~1u; goto out; }
L_806B890: cyc -= 2; { pc = 0x806B8B6u; goto out; }
    pc = 0x806B892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5413(void)
{
    REGS();
    switch (pc) {
    case 0x806B898u: goto L_806B898;
    case 0x806B89Au: goto L_806B89A;
    case 0x806B89Cu: goto L_806B89C;
    case 0x806B89Eu: goto L_806B89E;
    case 0x806B8A0u: goto L_806B8A0;
    case 0x806B8A2u: goto L_806B8A2;
    case 0x806B8A4u: goto L_806B8A4;
    case 0x806B8A6u: goto L_806B8A6;
    case 0x806B8A8u: goto L_806B8A8;
    case 0x806B8AAu: goto L_806B8AA;
    case 0x806B8ACu: goto L_806B8AC;
    case 0x806B8AEu: goto L_806B8AE;
    case 0x806B8B0u: goto L_806B8B0;
    case 0x806B8B2u: goto L_806B8B2;
    case 0x806B8B4u: goto L_806B8B4;
    case 0x806B8B6u: goto L_806B8B6;
    case 0x806B8B8u: goto L_806B8B8;
    case 0x806B8BAu: goto L_806B8BA;
    case 0x806B8BCu: goto L_806B8BC;
    case 0x806B8BEu: goto L_806B8BE;
    case 0x806B8C0u: goto L_806B8C0;
    case 0x806B8C2u: goto L_806B8C2;
    case 0x806B8C4u: goto L_806B8C4;
    case 0x806B8C6u: goto L_806B8C6;
    case 0x806B8C8u: goto L_806B8C8;
    case 0x806B8CAu: goto L_806B8CA;
    case 0x806B8CCu: goto L_806B8CC;
    case 0x806B8CEu: goto L_806B8CE;
    default: goto bad;
    }
L_806B898: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B89A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B89C: cyc -= 2; r14 = 0x807C8A0u;
L_806B89E: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x806B8A1u; pc = t & ~1u; goto out; }
L_806B8A0: cyc -= 2; goto L_806B8B6;
L_806B8A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B8A4: cyc -= 2; r14 = 0x80038A8u;
L_806B8A6: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x806B8A9u; pc = t & ~1u; goto out; }
L_806B8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B8AA: cyc -= 2; r14 = 0x806E8AEu;
L_806B8AC: cyc -= 2; { u32 t = r14 + 730; r14 = 0x806B8AFu; pc = t & ~1u; goto out; }
L_806B8AE: cyc -= 2; CMP(r0, 0x0u);
L_806B8B0: cyc -= 2; if (fz) goto L_806B8B6;
L_806B8B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B8B4: cyc -= 2; w8(r4 + 12, r0);
L_806B8B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B8B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B8BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806B8BC: cyc -= 2; r14 = 0x801E8C0u;
L_806B8BE: cyc -= 2; { u32 t = r14 + 220; r14 = 0x806B8C1u; pc = t & ~1u; goto out; }
L_806B8C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806B8C2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806B8C4: cyc -= 2; w8(r1 + 0, r0);
L_806B8C6: cyc -= 2; r1 = rd8(r1 + 0);
L_806B8C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806B8CA: cyc -= 2; r14 = 0x80778CEu;
L_806B8CC: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x806B8CFu; pc = t & ~1u; goto out; }
L_806B8CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5414(void)
{
    REGS();
    switch (pc) {
    case 0x806B8D0u: goto L_806B8D0;
    case 0x806B8D2u: goto L_806B8D2;
    case 0x806B8D4u: goto L_806B8D4;
    case 0x806B8D6u: goto L_806B8D6;
    case 0x806B8D8u: goto L_806B8D8;
    case 0x806B8DAu: goto L_806B8DA;
    case 0x806B8DCu: goto L_806B8DC;
    case 0x806B8DEu: goto L_806B8DE;
    case 0x806B8E0u: goto L_806B8E0;
    case 0x806B8E2u: goto L_806B8E2;
    case 0x806B8E4u: goto L_806B8E4;
    case 0x806B8E6u: goto L_806B8E6;
    case 0x806B8E8u: goto L_806B8E8;
    case 0x806B8EAu: goto L_806B8EA;
    case 0x806B8ECu: goto L_806B8EC;
    case 0x806B8EEu: goto L_806B8EE;
    case 0x806B8F0u: goto L_806B8F0;
    case 0x806B8F2u: goto L_806B8F2;
    case 0x806B8F4u: goto L_806B8F4;
    case 0x806B8F6u: goto L_806B8F6;
    case 0x806B8F8u: goto L_806B8F8;
    case 0x806B8FAu: goto L_806B8FA;
    case 0x806B8FCu: goto L_806B8FC;
    default: goto bad;
    }
L_806B8D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B8D2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806B8D4: cyc -= 2; r0 = rd8(r2 + 12);
L_806B8D6: cyc -= 2; CMP(r0, 0x0u);
L_806B8D8: cyc -= 2; if (!fz) goto L_806B8F6;
L_806B8DA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806B8DC: cyc -= 2; w8(r2 + 12, r0);
L_806B8DE: cyc -= 2; r1 = rd8(r2 + 24);
L_806B8E0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806B8E2: cyc -= 2; SUBS(r0, 0u, r0);
L_806B8E4: cyc -= 2; r0 &= r1; NZ(r0);
L_806B8E6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806B8E8: cyc -= 2; r0 |= r1; NZ(r0);
L_806B8EA: cyc -= 2; w8(r2 + 24, r0);
L_806B8EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806B8EE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B8F0: cyc -= 2; r14 = 0x80038F4u;
L_806B8F2: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x806B8F5u; pc = t & ~1u; goto out; }
L_806B8F4: cyc -= 2; goto L_806B8FC;
L_806B8F6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806B8F8: cyc -= 2; r14 = 0x80038FCu;
L_806B8FA: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x806B8FDu; pc = t & ~1u; goto out; }
L_806B8FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5415(void)
{
    REGS();
    switch (pc) {
    case 0x806B900u: goto L_806B900;
    case 0x806B902u: goto L_806B902;
    case 0x806B904u: goto L_806B904;
    case 0x806B906u: goto L_806B906;
    case 0x806B908u: goto L_806B908;
    case 0x806B90Au: goto L_806B90A;
    case 0x806B90Cu: goto L_806B90C;
    case 0x806B90Eu: goto L_806B90E;
    case 0x806B910u: goto L_806B910;
    case 0x806B912u: goto L_806B912;
    case 0x806B914u: goto L_806B914;
    case 0x806B916u: goto L_806B916;
    case 0x806B918u: goto L_806B918;
    case 0x806B91Au: goto L_806B91A;
    case 0x806B91Cu: goto L_806B91C;
    case 0x806B91Eu: goto L_806B91E;
    case 0x806B920u: goto L_806B920;
    case 0x806B922u: goto L_806B922;
    case 0x806B924u: goto L_806B924;
    case 0x806B926u: goto L_806B926;
    case 0x806B928u: goto L_806B928;
    case 0x806B92Au: goto L_806B92A;
    case 0x806B92Cu: goto L_806B92C;
    case 0x806B92Eu: goto L_806B92E;
    case 0x806B930u: goto L_806B930;
    case 0x806B932u: goto L_806B932;
    case 0x806B934u: goto L_806B934;
    case 0x806B936u: goto L_806B936;
    case 0x806B938u: goto L_806B938;
    case 0x806B93Au: goto L_806B93A;
    case 0x806B93Cu: goto L_806B93C;
    default: goto bad;
    }
L_806B900: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806B902: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806B904: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806B906: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B908: cyc -= 2; w32(r4 + 20, r0);
L_806B90A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806B90C: cyc -= 2; r0 = 0x69u; NZ(r0);
L_806B90E: cyc -= 2; r14 = 0x807B912u;
L_806B910: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x806B913u; pc = t & ~1u; goto out; }
L_806B912: cyc -= 2; CMP(r0, 0x0u);
L_806B914: cyc -= 2; if (!fz) goto L_806B922;
L_806B916: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806B918: cyc -= 2; r0 = 0x69u; NZ(r0);
L_806B91A: cyc -= 2; r14 = 0x807B91Eu;
L_806B91C: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x806B91Fu; pc = t & ~1u; goto out; }
L_806B91E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B920: cyc -= 2; w32(r4 + 20, r0);
L_806B922: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_806B924: cyc -= 2; r14 = 0x807B928u;
L_806B926: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x806B929u; pc = t & ~1u; goto out; }
L_806B928: cyc -= 2; CMP(r0, 0x1u);
L_806B92A: cyc -= 2; if (!fc || fz) goto L_806B92E;
L_806B92C: cyc -= 2; r5 = 0x2u; NZ(r5);
L_806B92E: cyc -= 2; r0 = 0x8112A94u;
L_806B930: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806B932: cyc -= 2; ADDS(r1, r1, r0);
L_806B934: cyc -= 2; r0 = ldr16(r1 + 0);
L_806B936: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806B938: cyc -= 2; r14 = 0x805593Cu;
L_806B93A: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x806B93Du; pc = t & ~1u; goto out; }
L_806B93C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B93Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5416(void)
{
    REGS();
    switch (pc) {
    case 0x806B944u: goto L_806B944;
    case 0x806B946u: goto L_806B946;
    case 0x806B948u: goto L_806B948;
    case 0x806B94Au: goto L_806B94A;
    case 0x806B94Cu: goto L_806B94C;
    case 0x806B94Eu: goto L_806B94E;
    case 0x806B950u: goto L_806B950;
    case 0x806B952u: goto L_806B952;
    case 0x806B954u: goto L_806B954;
    case 0x806B956u: goto L_806B956;
    case 0x806B958u: goto L_806B958;
    case 0x806B95Au: goto L_806B95A;
    case 0x806B95Cu: goto L_806B95C;
    case 0x806B95Eu: goto L_806B95E;
    case 0x806B960u: goto L_806B960;
    case 0x806B962u: goto L_806B962;
    case 0x806B964u: goto L_806B964;
    case 0x806B966u: goto L_806B966;
    case 0x806B968u: goto L_806B968;
    case 0x806B96Au: goto L_806B96A;
    case 0x806B96Cu: goto L_806B96C;
    case 0x806B96Eu: goto L_806B96E;
    case 0x806B970u: goto L_806B970;
    case 0x806B972u: goto L_806B972;
    default: goto bad;
    }
L_806B944: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806B946: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806B948: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806B94A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806B94C: cyc -= 2; w32(r5 + 20, r4);
L_806B94E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_806B950: cyc -= 2; r14 = 0x807B954u;
L_806B952: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x806B955u; pc = t & ~1u; goto out; }
L_806B954: cyc -= 2; CMP(r0, 0x1u);
L_806B956: cyc -= 2; if (!fz) goto L_806B95E;
L_806B958: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806B95A: cyc -= 2; w32(r5 + 20, r4);
L_806B95C: cyc -= 2; goto L_806B964;
L_806B95E: cyc -= 2; CMP(r0, 0x1u);
L_806B960: cyc -= 2; if (!fc || fz) goto L_806B964;
L_806B962: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806B964: cyc -= 2; r0 = 0x8112A9Au;
L_806B966: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806B968: cyc -= 2; ADDS(r1, r1, r0);
L_806B96A: cyc -= 2; r0 = ldr16(r1 + 0);
L_806B96C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806B96E: cyc -= 2; r14 = 0x8055972u;
L_806B970: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x806B973u; pc = t & ~1u; goto out; }
L_806B972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B974u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5417(void)
{
    REGS();
    switch (pc) {
    case 0x806B978u: goto L_806B978;
    case 0x806B97Au: goto L_806B97A;
    case 0x806B97Cu: goto L_806B97C;
    case 0x806B97Eu: goto L_806B97E;
    case 0x806B980u: goto L_806B980;
    case 0x806B982u: goto L_806B982;
    case 0x806B984u: goto L_806B984;
    case 0x806B986u: goto L_806B986;
    case 0x806B988u: goto L_806B988;
    case 0x806B98Au: goto L_806B98A;
    case 0x806B98Cu: goto L_806B98C;
    case 0x806B98Eu: goto L_806B98E;
    case 0x806B990u: goto L_806B990;
    case 0x806B992u: goto L_806B992;
    case 0x806B994u: goto L_806B994;
    case 0x806B996u: goto L_806B996;
    case 0x806B998u: goto L_806B998;
    case 0x806B99Au: goto L_806B99A;
    case 0x806B99Cu: goto L_806B99C;
    case 0x806B99Eu: goto L_806B99E;
    case 0x806B9A0u: goto L_806B9A0;
    case 0x806B9A2u: goto L_806B9A2;
    case 0x806B9A4u: goto L_806B9A4;
    case 0x806B9A6u: goto L_806B9A6;
    default: goto bad;
    }
L_806B978: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806B97A: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_806B97C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806B97E: cyc -= 2; r1 = 0x58Eu;
L_806B980: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806B982: cyc -= 2; r14 = 0x807A986u;
L_806B984: cyc -= 2; { u32 t = r14 + 946; r14 = 0x806B987u; pc = t & ~1u; goto out; }
L_806B986: cyc -= 2; r0 = 0x17Fu;
L_806B988: cyc -= 2; r1 = 0x58Fu;
L_806B98A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806B98C: cyc -= 2; r14 = 0x807A990u;
L_806B98E: cyc -= 2; { u32 t = r14 + 936; r14 = 0x806B991u; pc = t & ~1u; goto out; }
L_806B990: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_806B992: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806B994: cyc -= 2; r1 = 0x5CEu;
L_806B996: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806B998: cyc -= 2; r14 = 0x807A99Cu;
L_806B99A: cyc -= 2; { u32 t = r14 + 924; r14 = 0x806B99Du; pc = t & ~1u; goto out; }
L_806B99C: cyc -= 2; r0 = 0x181u;
L_806B99E: cyc -= 2; r1 = 0x5CFu;
L_806B9A0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806B9A2: cyc -= 2; r14 = 0x807A9A6u;
L_806B9A4: cyc -= 2; { u32 t = r14 + 914; r14 = 0x806B9A7u; pc = t & ~1u; goto out; }
L_806B9A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5418(void)
{
    REGS();
    switch (pc) {
    case 0x806B9C0u: goto L_806B9C0;
    case 0x806B9C2u: goto L_806B9C2;
    case 0x806B9C4u: goto L_806B9C4;
    case 0x806B9C6u: goto L_806B9C6;
    case 0x806B9C8u: goto L_806B9C8;
    case 0x806B9CAu: goto L_806B9CA;
    case 0x806B9CCu: goto L_806B9CC;
    case 0x806B9CEu: goto L_806B9CE;
    case 0x806B9D0u: goto L_806B9D0;
    case 0x806B9D2u: goto L_806B9D2;
    case 0x806B9D4u: goto L_806B9D4;
    case 0x806B9D6u: goto L_806B9D6;
    case 0x806B9D8u: goto L_806B9D8;
    case 0x806B9DAu: goto L_806B9DA;
    case 0x806B9DCu: goto L_806B9DC;
    case 0x806B9DEu: goto L_806B9DE;
    case 0x806B9E0u: goto L_806B9E0;
    case 0x806B9E2u: goto L_806B9E2;
    case 0x806B9E4u: goto L_806B9E4;
    case 0x806B9E6u: goto L_806B9E6;
    case 0x806B9E8u: goto L_806B9E8;
    case 0x806B9EAu: goto L_806B9EA;
    case 0x806B9ECu: goto L_806B9EC;
    case 0x806B9EEu: goto L_806B9EE;
    case 0x806B9F0u: goto L_806B9F0;
    case 0x806B9F2u: goto L_806B9F2;
    default: goto bad;
    }
L_806B9C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806B9C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806B9C4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806B9C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806B9C8: cyc -= 2; w32(r4 + 20, r0);
L_806B9CA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806B9CC: cyc -= 2; r0 = ldrsh(r2 + r1);
L_806B9CE: cyc -= 2; r3 = 0x3000BF0u;
L_806B9D0: cyc -= 2; r5 = 0xAu; NZ(r5);
L_806B9D2: cyc -= 2; r1 = ldrsh(r3 + r5);
L_806B9D4: cyc -= 2; SUBS(r0, r0, r1);
L_806B9D6: cyc -= 2; ADDS(r0, r0, 0x10u);
L_806B9D8: cyc -= 2; r1 = 0x10Fu;
L_806B9DA: cyc -= 2; CMP(r0, r1);
L_806B9DC: cyc -= 2; if (fc && !fz) goto L_806B9F2;
L_806B9DE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_806B9E0: cyc -= 2; r0 = ldrsh(r2 + r1);
L_806B9E2: cyc -= 2; r2 = 0xCu; NZ(r2);
L_806B9E4: cyc -= 2; r1 = ldrsh(r3 + r2);
L_806B9E6: cyc -= 2; SUBS(r0, r0, r1);
L_806B9E8: cyc -= 2; ADDS(r0, r0, 0x18u);
L_806B9EA: cyc -= 2; CMP(r0, 0xCFu);
L_806B9EC: cyc -= 2; if (fc && !fz) goto L_806B9F2;
L_806B9EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806B9F0: cyc -= 2; w32(r4 + 20, r0);
L_806B9F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B9F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5419(void)
{
    REGS();
    switch (pc) {
    case 0x806B9FCu: goto L_806B9FC;
    case 0x806B9FEu: goto L_806B9FE;
    case 0x806BA00u: goto L_806BA00;
    case 0x806BA02u: goto L_806BA02;
    case 0x806BA04u: goto L_806BA04;
    case 0x806BA06u: goto L_806BA06;
    case 0x806BA08u: goto L_806BA08;
    case 0x806BA0Au: goto L_806BA0A;
    case 0x806BA0Cu: goto L_806BA0C;
    case 0x806BA0Eu: goto L_806BA0E;
    case 0x806BA10u: goto L_806BA10;
    case 0x806BA12u: goto L_806BA12;
    case 0x806BA14u: goto L_806BA14;
    case 0x806BA16u: goto L_806BA16;
    case 0x806BA18u: goto L_806BA18;
    case 0x806BA1Au: goto L_806BA1A;
    case 0x806BA1Cu: goto L_806BA1C;
    case 0x806BA1Eu: goto L_806BA1E;
    case 0x806BA20u: goto L_806BA20;
    case 0x806BA22u: goto L_806BA22;
    case 0x806BA24u: goto L_806BA24;
    case 0x806BA26u: goto L_806BA26;
    case 0x806BA28u: goto L_806BA28;
    case 0x806BA2Au: goto L_806BA2A;
    case 0x806BA2Cu: goto L_806BA2C;
    case 0x806BA2Eu: goto L_806BA2E;
    case 0x806BA30u: goto L_806BA30;
    case 0x806BA32u: goto L_806BA32;
    case 0x806BA34u: goto L_806BA34;
    case 0x806BA36u: goto L_806BA36;
    case 0x806BA38u: goto L_806BA38;
    case 0x806BA3Au: goto L_806BA3A;
    case 0x806BA3Cu: goto L_806BA3C;
    case 0x806BA3Eu: goto L_806BA3E;
    case 0x806BA40u: goto L_806BA40;
    case 0x806BA42u: goto L_806BA42;
    case 0x806BA44u: goto L_806BA44;
    case 0x806BA46u: goto L_806BA46;
    case 0x806BA48u: goto L_806BA48;
    case 0x806BA4Au: goto L_806BA4A;
    case 0x806BA4Cu: goto L_806BA4C;
    case 0x806BA4Eu: goto L_806BA4E;
    case 0x806BA50u: goto L_806BA50;
    default: goto bad;
    }
L_806B9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806B9FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BA00: cyc -= 2; r0 = rd8(r4 + 10);
L_806BA02: cyc -= 2; CMP(r0, 0x0u);
L_806BA04: cyc -= 2; if (!fz) goto L_806BA3A;
L_806BA06: cyc -= 2; r0 = rd8(r4 + 12);
L_806BA08: cyc -= 2; CMP(r0, 0x0u);
L_806BA0A: cyc -= 2; if (!fz) goto L_806BA1E;
L_806BA0C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BA0E: cyc -= 2; w8(r4 + 12, r0);
L_806BA10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA12: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806BA14: cyc -= 2; r14 = 0x805DA18u;
L_806BA16: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x806BA19u; pc = t & ~1u; goto out; }
L_806BA18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA1A: cyc -= 2; r14 = 0x807CA1Eu;
L_806BA1C: cyc -= 2; { u32 t = r14 + 3414; r14 = 0x806BA1Fu; pc = t & ~1u; goto out; }
L_806BA1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA20: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BA22: cyc -= 2; r14 = 0x807CA26u;
L_806BA24: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x806BA27u; pc = t & ~1u; goto out; }
L_806BA26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA28: cyc -= 2; r14 = 0x807CA2Cu;
L_806BA2A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x806BA2Du; pc = t & ~1u; goto out; }
L_806BA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA2E: cyc -= 2; r14 = 0x8003A32u;
L_806BA30: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x806BA33u; pc = t & ~1u; goto out; }
L_806BA32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA34: cyc -= 2; r14 = 0x806BA38u;
L_806BA36: cyc -= 2; { u32 t = r14 + 28; r14 = 0x806BA39u; pc = t & ~1u; goto out; }
L_806BA38: cyc -= 2; goto L_806BA50;
L_806BA3A: cyc -= 2; r0 = rd8(r4 + 12);
L_806BA3C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806BA3E: cyc -= 2; CMP(r1, 0x0u);
L_806BA40: cyc -= 2; if (!fz) goto L_806BA50;
L_806BA42: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BA44: cyc -= 2; w8(r4 + 12, r0);
L_806BA46: cyc -= 2; w8(r4 + 30, r1);
L_806BA48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA4A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BA4C: cyc -= 2; r14 = 0x806EA50u;
L_806BA4E: cyc -= 2; { u32 t = r14 + 2760; r14 = 0x806BA51u; pc = t & ~1u; goto out; }
L_806BA50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5420(void)
{
    REGS();
    switch (pc) {
    case 0x806BA54u: goto L_806BA54;
    case 0x806BA56u: goto L_806BA56;
    case 0x806BA58u: goto L_806BA58;
    case 0x806BA5Au: goto L_806BA5A;
    case 0x806BA5Cu: goto L_806BA5C;
    case 0x806BA5Eu: goto L_806BA5E;
    case 0x806BA60u: goto L_806BA60;
    case 0x806BA62u: goto L_806BA62;
    case 0x806BA64u: goto L_806BA64;
    case 0x806BA66u: goto L_806BA66;
    case 0x806BA68u: goto L_806BA68;
    case 0x806BA6Au: goto L_806BA6A;
    case 0x806BA6Cu: goto L_806BA6C;
    case 0x806BA6Eu: goto L_806BA6E;
    case 0x806BA70u: goto L_806BA70;
    case 0x806BA72u: goto L_806BA72;
    case 0x806BA74u: goto L_806BA74;
    case 0x806BA76u: goto L_806BA76;
    case 0x806BA78u: goto L_806BA78;
    case 0x806BA7Au: goto L_806BA7A;
    case 0x806BA7Cu: goto L_806BA7C;
    case 0x806BA7Eu: goto L_806BA7E;
    case 0x806BA80u: goto L_806BA80;
    case 0x806BA82u: goto L_806BA82;
    case 0x806BA84u: goto L_806BA84;
    case 0x806BA86u: goto L_806BA86;
    default: goto bad;
    }
L_806BA54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806BA56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BA58: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_806BA5A: cyc -= 2; r0 = rd8(r0 + 0);
L_806BA5C: cyc -= 2; r5 = 0x3u; NZ(r5);
L_806BA5E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806BA60: cyc -= 2; r1 &= r0; NZ(r1);
L_806BA62: cyc -= 2; CMP(r1, 0x1u);
L_806BA64: cyc -= 2; if (fz) goto L_806BA6C;
L_806BA66: cyc -= 2; CMP(r1, 0x2u);
L_806BA68: cyc -= 2; if (fz) goto L_806BA7E;
L_806BA6A: cyc -= 2; goto L_806BA86;
L_806BA6C: cyc -= 2; r14 = 0x8000A70u;
L_806BA6E: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x806BA71u; pc = t & ~1u; goto out; }
L_806BA70: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806BA72: cyc -= 2; r1 &= r5; NZ(r1);
L_806BA74: cyc -= 2; ADDS(r1, r1, 0xCu);
L_806BA76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA78: cyc -= 2; r14 = 0x8003A7Cu;
L_806BA7A: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x806BA7Du; pc = t & ~1u; goto out; }
L_806BA7C: cyc -= 2; goto L_806BA86;
L_806BA7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BA80: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BA82: cyc -= 2; r14 = 0x8003A86u;
L_806BA84: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x806BA87u; pc = t & ~1u; goto out; }
L_806BA86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BA88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5421(void)
{
    REGS();
    switch (pc) {
    case 0x806BA88u: goto L_806BA88;
    case 0x806BA8Au: goto L_806BA8A;
    case 0x806BA8Cu: goto L_806BA8C;
    case 0x806BA8Eu: goto L_806BA8E;
    case 0x806BA90u: goto L_806BA90;
    case 0x806BA92u: goto L_806BA92;
    case 0x806BA94u: goto L_806BA94;
    case 0x806BA96u: goto L_806BA96;
    case 0x806BA98u: goto L_806BA98;
    case 0x806BA9Au: goto L_806BA9A;
    case 0x806BA9Cu: goto L_806BA9C;
    case 0x806BA9Eu: goto L_806BA9E;
    case 0x806BAA0u: goto L_806BAA0;
    default: goto bad;
    }
L_806BA88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BA8A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_806BA8C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806BA8E: cyc -= 2; r1 = rd8(r0 + 0);
L_806BA90: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806BA92: cyc -= 2; r0 &= r1; NZ(r0);
L_806BA94: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806BA96: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806BA98: cyc -= 2; CMP(r0, 0x0u);
L_806BA9A: cyc -= 2; if (fz) goto L_806BA9E;
L_806BA9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BA9E: cyc -= 2; w32(r2 + 20, r0);
L_806BAA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5422(void)
{
    REGS();
    switch (pc) {
    case 0x806BAA4u: goto L_806BAA4;
    case 0x806BAA6u: goto L_806BAA6;
    case 0x806BAA8u: goto L_806BAA8;
    case 0x806BAAAu: goto L_806BAAA;
    case 0x806BAACu: goto L_806BAAC;
    case 0x806BAAEu: goto L_806BAAE;
    case 0x806BAB0u: goto L_806BAB0;
    case 0x806BAB2u: goto L_806BAB2;
    case 0x806BAB4u: goto L_806BAB4;
    case 0x806BAB6u: goto L_806BAB6;
    case 0x806BAB8u: goto L_806BAB8;
    case 0x806BABAu: goto L_806BABA;
    case 0x806BABCu: goto L_806BABC;
    case 0x806BABEu: goto L_806BABE;
    case 0x806BAC0u: goto L_806BAC0;
    case 0x806BAC2u: goto L_806BAC2;
    case 0x806BAC4u: goto L_806BAC4;
    case 0x806BAC6u: goto L_806BAC6;
    case 0x806BAC8u: goto L_806BAC8;
    case 0x806BACAu: goto L_806BACA;
    case 0x806BACCu: goto L_806BACC;
    case 0x806BACEu: goto L_806BACE;
    case 0x806BAD0u: goto L_806BAD0;
    case 0x806BAD2u: goto L_806BAD2;
    case 0x806BAD4u: goto L_806BAD4;
    case 0x806BAD6u: goto L_806BAD6;
    case 0x806BAD8u: goto L_806BAD8;
    case 0x806BADAu: goto L_806BADA;
    case 0x806BADCu: goto L_806BADC;
    case 0x806BADEu: goto L_806BADE;
    case 0x806BAE0u: goto L_806BAE0;
    case 0x806BAE2u: goto L_806BAE2;
    case 0x806BAE4u: goto L_806BAE4;
    case 0x806BAE6u: goto L_806BAE6;
    case 0x806BAE8u: goto L_806BAE8;
    case 0x806BAEAu: goto L_806BAEA;
    case 0x806BAECu: goto L_806BAEC;
    default: goto bad;
    }
L_806BAA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BAA6: cyc -= 2; r2 = rd8(r0 + 20);
L_806BAA8: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_806BAAA: cyc -= 2; r1 = ldr32(r1 + 4);
L_806BAAC: cyc -= 2; ADDS(r1, r1, r2);
L_806BAAE: cyc -= 2; r14 = 0x8003AB2u;
L_806BAB0: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x806BAB3u; pc = t & ~1u; goto out; }
L_806BAB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BAB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806BAB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806BAB8: cyc -= 2; r0 = 0x2002A40u;
L_806BABA: cyc -= 2; r0 = rd8(r0 + 8);
L_806BABC: cyc -= 2; SUBS(r4, r0, 0x5u);
L_806BABE: cyc -= 2; CMP(r4, 0x0u);
L_806BAC0: cyc -= 2; if (fz) goto L_806BAC4;
L_806BAC2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806BAC4: cyc -= 2; r0 = 0x46u; NZ(r0);
L_806BAC6: cyc -= 2; r14 = 0x807BACAu;
L_806BAC8: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x806BACBu; pc = t & ~1u; goto out; }
L_806BACA: cyc -= 2; CMP(r0, 0x0u);
L_806BACC: cyc -= 2; if (!fz) { pc = 0x806BB02u; goto out; }
L_806BACE: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_806BAD0: cyc -= 2; r14 = 0x807BAD4u;
L_806BAD2: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x806BAD5u; pc = t & ~1u; goto out; }
L_806BAD4: cyc -= 2; CMP(r0, 0x0u);
L_806BAD6: cyc -= 2; if (!fz) { pc = 0x806BAF4u; goto out; }
L_806BAD8: cyc -= 2; r4 = 0x6u; NZ(r4);
L_806BADA: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_806BADC: cyc -= 2; r14 = 0x807BAE0u;
L_806BADE: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x806BAE1u; pc = t & ~1u; goto out; }
L_806BAE0: cyc -= 2; CMP(r0, 0x0u);
L_806BAE2: cyc -= 2; if (!fz) { pc = 0x806BB02u; goto out; }
L_806BAE4: cyc -= 2; r4 = 0x5u; NZ(r4);
L_806BAE6: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_806BAE8: cyc -= 2; r14 = 0x807BAECu;
L_806BAEA: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x806BAEDu; pc = t & ~1u; goto out; }
L_806BAEC: cyc -= 2; { pc = 0x806BB02u; goto out; }
    pc = 0x806BAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5423(void)
{
    REGS();
    switch (pc) {
    case 0x806BAF4u: goto L_806BAF4;
    case 0x806BAF6u: goto L_806BAF6;
    case 0x806BAF8u: goto L_806BAF8;
    case 0x806BAFAu: goto L_806BAFA;
    case 0x806BAFCu: goto L_806BAFC;
    case 0x806BAFEu: goto L_806BAFE;
    case 0x806BB00u: goto L_806BB00;
    case 0x806BB02u: goto L_806BB02;
    case 0x806BB04u: goto L_806BB04;
    case 0x806BB06u: goto L_806BB06;
    case 0x806BB08u: goto L_806BB08;
    case 0x806BB0Au: goto L_806BB0A;
    case 0x806BB0Cu: goto L_806BB0C;
    case 0x806BB0Eu: goto L_806BB0E;
    case 0x806BB10u: goto L_806BB10;
    default: goto bad;
    }
L_806BAF4: cyc -= 2; r4 = 0x7u; NZ(r4);
L_806BAF6: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_806BAF8: cyc -= 2; r14 = 0x807BAFCu;
L_806BAFA: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x806BAFDu; pc = t & ~1u; goto out; }
L_806BAFC: cyc -= 2; CMP(r0, 0x1u);
L_806BAFE: cyc -= 2; if (!fc || fz) goto L_806BB02;
L_806BB00: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806BB02: cyc -= 2; r0 = 0x8112AF4u;
L_806BB04: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806BB06: cyc -= 2; ADDS(r1, r1, r0);
L_806BB08: cyc -= 2; r0 = ldr16(r1 + 0);
L_806BB0A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806BB0C: cyc -= 2; r14 = 0x8055B10u;
L_806BB0E: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x806BB11u; pc = t & ~1u; goto out; }
L_806BB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5424(void)
{
    REGS();
    switch (pc) {
    case 0x806BB18u: goto L_806BB18;
    case 0x806BB1Au: goto L_806BB1A;
    case 0x806BB1Cu: goto L_806BB1C;
    case 0x806BB1Eu: goto L_806BB1E;
    case 0x806BB20u: goto L_806BB20;
    case 0x806BB22u: goto L_806BB22;
    case 0x806BB24u: goto L_806BB24;
    default: goto bad;
    }
L_806BB18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BB1A: cyc -= 2; r3 = 0x8112B04u;
L_806BB1C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806BB1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806BB20: cyc -= 2; r14 = 0x8077B24u;
L_806BB22: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x806BB25u; pc = t & ~1u; goto out; }
L_806BB24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BB26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5425(void)
{
    REGS();
    switch (pc) {
    case 0x806BB2Cu: goto L_806BB2C;
    case 0x806BB2Eu: goto L_806BB2E;
    case 0x806BB30u: goto L_806BB30;
    case 0x806BB32u: goto L_806BB32;
    case 0x806BB34u: goto L_806BB34;
    case 0x806BB36u: goto L_806BB36;
    case 0x806BB38u: goto L_806BB38;
    case 0x806BB3Au: goto L_806BB3A;
    case 0x806BB3Cu: goto L_806BB3C;
    case 0x806BB3Eu: goto L_806BB3E;
    case 0x806BB40u: goto L_806BB40;
    case 0x806BB42u: goto L_806BB42;
    case 0x806BB44u: goto L_806BB44;
    case 0x806BB46u: goto L_806BB46;
    case 0x806BB48u: goto L_806BB48;
    case 0x806BB4Au: goto L_806BB4A;
    case 0x806BB4Cu: goto L_806BB4C;
    case 0x806BB4Eu: goto L_806BB4E;
    case 0x806BB50u: goto L_806BB50;
    case 0x806BB52u: goto L_806BB52;
    case 0x806BB54u: goto L_806BB54;
    case 0x806BB56u: goto L_806BB56;
    case 0x806BB58u: goto L_806BB58;
    case 0x806BB5Au: goto L_806BB5A;
    case 0x806BB5Cu: goto L_806BB5C;
    case 0x806BB5Eu: goto L_806BB5E;
    case 0x806BB60u: goto L_806BB60;
    case 0x806BB62u: goto L_806BB62;
    case 0x806BB64u: goto L_806BB64;
    case 0x806BB66u: goto L_806BB66;
    case 0x806BB68u: goto L_806BB68;
    case 0x806BB6Au: goto L_806BB6A;
    case 0x806BB6Cu: goto L_806BB6C;
    case 0x806BB6Eu: goto L_806BB6E;
    case 0x806BB70u: goto L_806BB70;
    case 0x806BB72u: goto L_806BB72;
    case 0x806BB74u: goto L_806BB74;
    case 0x806BB76u: goto L_806BB76;
    case 0x806BB78u: goto L_806BB78;
    default: goto bad;
    }
L_806BB2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806BB2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BB30: cyc -= 2; r0 = rd8(r4 + 12);
L_806BB32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806BB34: cyc -= 2; CMP(r5, 0x0u);
L_806BB36: cyc -= 2; if (!fz) { pc = 0x806BB80u; goto out; }
L_806BB38: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BB3A: cyc -= 2; w8(r4 + 12, r0);
L_806BB3C: cyc -= 2; r1 = rd8(r4 + 25);
L_806BB3E: cyc -= 2; r0 = 0xDu; NZ(r0);
L_806BB40: cyc -= 2; SUBS(r0, 0u, r0);
L_806BB42: cyc -= 2; r0 &= r1; NZ(r0);
L_806BB44: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806BB46: cyc -= 2; r0 |= r1; NZ(r0);
L_806BB48: cyc -= 2; w8(r4 + 25, r0);
L_806BB4A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BB4C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_806BB4E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806BB50: cyc -= 2; w8(r1 + 0, r0);
L_806BB52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BB54: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806BB56: cyc -= 2; r14 = 0x805DB5Au;
L_806BB58: cyc -= 2; { u32 t = r14 + 718; r14 = 0x806BB5Bu; pc = t & ~1u; goto out; }
L_806BB5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BB5C: cyc -= 2; r14 = 0x807CB60u;
L_806BB5E: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x806BB61u; pc = t & ~1u; goto out; }
L_806BB60: cyc -= 2; r1 = 0x3000F50u;
L_806BB62: cyc -= 2; ADDS(r2, r1, 0x0u);
L_806BB64: cyc -= 2; ADDS(r2, r2, 0x66u);
L_806BB66: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_806BB68: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806BB6A: cyc -= 2; w16(r2 + 0, r0);
L_806BB6C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806BB6E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806BB70: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_806BB72: cyc -= 2; w16(r1 + 0, r0);
L_806BB74: cyc -= 2; w16(r4 + 36, r0);
L_806BB76: cyc -= 2; w32(r4 + 32, r5);
L_806BB78: cyc -= 2; { pc = 0x806BBB0u; goto out; }
    pc = 0x806BB7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5426(void)
{
    REGS();
    switch (pc) {
    case 0x806BB80u: goto L_806BB80;
    case 0x806BB82u: goto L_806BB82;
    case 0x806BB84u: goto L_806BB84;
    case 0x806BB86u: goto L_806BB86;
    case 0x806BB88u: goto L_806BB88;
    case 0x806BB8Au: goto L_806BB8A;
    case 0x806BB8Cu: goto L_806BB8C;
    case 0x806BB8Eu: goto L_806BB8E;
    case 0x806BB90u: goto L_806BB90;
    case 0x806BB92u: goto L_806BB92;
    case 0x806BB94u: goto L_806BB94;
    case 0x806BB96u: goto L_806BB96;
    case 0x806BB98u: goto L_806BB98;
    case 0x806BB9Au: goto L_806BB9A;
    case 0x806BB9Cu: goto L_806BB9C;
    case 0x806BB9Eu: goto L_806BB9E;
    case 0x806BBA0u: goto L_806BBA0;
    case 0x806BBA2u: goto L_806BBA2;
    case 0x806BBA4u: goto L_806BBA4;
    case 0x806BBA6u: goto L_806BBA6;
    case 0x806BBA8u: goto L_806BBA8;
    case 0x806BBAAu: goto L_806BBAA;
    case 0x806BBACu: goto L_806BBAC;
    case 0x806BBAEu: goto L_806BBAE;
    case 0x806BBB0u: goto L_806BBB0;
    default: goto bad;
    }
L_806BB80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BB82: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BB84: cyc -= 2; r14 = 0x807CB88u;
L_806BB86: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x806BB89u; pc = t & ~1u; goto out; }
L_806BB88: cyc -= 2; r1 = 0x24u; NZ(r1);
L_806BB8A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806BB8C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_806BB8E: cyc -= 2; r0 = ldr32(r4 + 32);
L_806BB90: cyc -= 2; ADDS(r3, r3, r0);
L_806BB92: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
L_806BB94: cyc -= 2; CMP(r3, 0x10u);
L_806BB96: cyc -= 2; if (fz || fn != fv) goto L_806BB9A;
L_806BB98: cyc -= 2; r3 = 0x10u; NZ(r3);
L_806BB9A: cyc -= 2; CMP(r3, 0x3u);
L_806BB9C: cyc -= 2; if (!fz && fn == fv) goto L_806BBA0;
L_806BB9E: cyc -= 2; r3 = 0x4u; NZ(r3);
L_806BBA0: cyc -= 2; r2 = 0x3000F50u;
L_806BBA2: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_806BBA4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_806BBA6: cyc -= 2; SUBS(r0, r0, r3);
L_806BBA8: cyc -= 2; r1 |= r0; NZ(r1);
L_806BBAA: cyc -= 2; ADDS(r2, r2, 0x68u);
L_806BBAC: cyc -= 2; w16(r2 + 0, r1);
L_806BBAE: cyc -= 2; w16(r4 + 36, r1);
L_806BBB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BBB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5427(void)
{
    REGS();
    switch (pc) {
    case 0x806BBB8u: goto L_806BBB8;
    case 0x806BBBAu: goto L_806BBBA;
    case 0x806BBBCu: goto L_806BBBC;
    case 0x806BBBEu: goto L_806BBBE;
    case 0x806BBC0u: goto L_806BBC0;
    case 0x806BBC2u: goto L_806BBC2;
    case 0x806BBC4u: goto L_806BBC4;
    case 0x806BBC6u: goto L_806BBC6;
    case 0x806BBC8u: goto L_806BBC8;
    case 0x806BBCAu: goto L_806BBCA;
    case 0x806BBCCu: goto L_806BBCC;
    case 0x806BBCEu: goto L_806BBCE;
    case 0x806BBD0u: goto L_806BBD0;
    case 0x806BBD2u: goto L_806BBD2;
    case 0x806BBD4u: goto L_806BBD4;
    case 0x806BBD6u: goto L_806BBD6;
    case 0x806BBD8u: goto L_806BBD8;
    case 0x806BBDAu: goto L_806BBDA;
    case 0x806BBDCu: goto L_806BBDC;
    case 0x806BBDEu: goto L_806BBDE;
    case 0x806BBE0u: goto L_806BBE0;
    case 0x806BBE2u: goto L_806BBE2;
    case 0x806BBE4u: goto L_806BBE4;
    case 0x806BBE6u: goto L_806BBE6;
    case 0x806BBE8u: goto L_806BBE8;
    case 0x806BBEAu: goto L_806BBEA;
    case 0x806BBECu: goto L_806BBEC;
    case 0x806BBEEu: goto L_806BBEE;
    case 0x806BBF0u: goto L_806BBF0;
    case 0x806BBF2u: goto L_806BBF2;
    case 0x806BBF4u: goto L_806BBF4;
    case 0x806BBF6u: goto L_806BBF6;
    case 0x806BBF8u: goto L_806BBF8;
    case 0x806BBFAu: goto L_806BBFA;
    case 0x806BBFCu: goto L_806BBFC;
    case 0x806BBFEu: goto L_806BBFE;
    case 0x806BC00u: goto L_806BC00;
    case 0x806BC02u: goto L_806BC02;
    case 0x806BC04u: goto L_806BC04;
    case 0x806BC06u: goto L_806BC06;
    case 0x806BC08u: goto L_806BC08;
    case 0x806BC0Au: goto L_806BC0A;
    case 0x806BC0Cu: goto L_806BC0C;
    case 0x806BC0Eu: goto L_806BC0E;
    case 0x806BC10u: goto L_806BC10;
    case 0x806BC12u: goto L_806BC12;
    case 0x806BC14u: goto L_806BC14;
    case 0x806BC16u: goto L_806BC16;
    case 0x806BC18u: goto L_806BC18;
    case 0x806BC1Au: goto L_806BC1A;
    case 0x806BC1Cu: goto L_806BC1C;
    case 0x806BC1Eu: goto L_806BC1E;
    case 0x806BC20u: goto L_806BC20;
    case 0x806BC22u: goto L_806BC22;
    case 0x806BC24u: goto L_806BC24;
    case 0x806BC26u: goto L_806BC26;
    case 0x806BC28u: goto L_806BC28;
    case 0x806BC2Au: goto L_806BC2A;
    default: goto bad;
    }
L_806BBB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BBBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BBBC: cyc -= 2; r0 = rd8(r4 + 12);
L_806BBBE: cyc -= 2; CMP(r0, 0x1u);
L_806BBC0: cyc -= 2; if (fz) goto L_806BBFE;
L_806BBC2: cyc -= 2; CMP(r0, 0x1u);
L_806BBC4: cyc -= 2; if (!fz && fn == fv) goto L_806BBCC;
L_806BBC6: cyc -= 2; CMP(r0, 0x0u);
L_806BBC8: cyc -= 2; if (fz) goto L_806BBD2;
L_806BBCA: cyc -= 2; { pc = 0x806BC48u; goto out; }
L_806BBCC: cyc -= 2; CMP(r0, 0x2u);
L_806BBCE: cyc -= 2; if (fz) { pc = 0x806BC3Au; goto out; }
L_806BBD0: cyc -= 2; { pc = 0x806BC48u; goto out; }
L_806BBD2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806BBD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BBD6: cyc -= 2; w8(r4 + 12, r0);
L_806BBD8: cyc -= 2; r1 = rd8(r4 + 24);
L_806BBDA: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806BBDC: cyc -= 2; r0 &= r1; NZ(r0);
L_806BBDE: cyc -= 2; r0 |= r2; NZ(r0);
L_806BBE0: cyc -= 2; w8(r4 + 24, r0);
L_806BBE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BBE4: cyc -= 2; r14 = 0x801DBE8u;
L_806BBE6: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x806BBE9u; pc = t & ~1u; goto out; }
L_806BBE8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BBEA: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806BBEC: cyc -= 2; w8(r1 + 0, r0);
L_806BBEE: cyc -= 2; r1 = rd8(r1 + 0);
L_806BBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BBF2: cyc -= 2; r14 = 0x8077BF6u;
L_806BBF4: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x806BBF7u; pc = t & ~1u; goto out; }
L_806BBF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BBF8: cyc -= 2; r14 = 0x807CBFCu;
L_806BBFA: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x806BBFDu; pc = t & ~1u; goto out; }
L_806BBFC: cyc -= 2; { pc = 0x806BC48u; goto out; }
L_806BBFE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806BC00: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806BC02: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BC04: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806BC06: cyc -= 2; CMP(r1, 0x2u);
L_806BC08: cyc -= 2; if (!fz) { pc = 0x806BC30u; goto out; }
L_806BC0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806BC0C: cyc -= 2; w8(r4 + 12, r1);
L_806BC0E: cyc -= 2; w8(r2 + 0, r0);
L_806BC10: cyc -= 2; r1 = 0x3001160u;
L_806BC12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BC14: cyc -= 2; r14 = 0x8003C18u;
L_806BC16: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x806BC19u; pc = t & ~1u; goto out; }
L_806BC18: cyc -= 2; r14 = 0x806EC1Cu;
L_806BC1A: cyc -= 2; { u32 t = r14 + 968; r14 = 0x806BC1Du; pc = t & ~1u; goto out; }
L_806BC1C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806BC1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BC20: cyc -= 2; r14 = 0x8003C24u;
L_806BC22: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x806BC25u; pc = t & ~1u; goto out; }
L_806BC24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BC26: cyc -= 2; r14 = 0x806DC2Au;
L_806BC28: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x806BC2Bu; pc = t & ~1u; goto out; }
L_806BC2A: cyc -= 2; { pc = 0x806BC48u; goto out; }
    pc = 0x806BC2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5428(void)
{
    REGS();
    switch (pc) {
    case 0x806BC30u: goto L_806BC30;
    case 0x806BC32u: goto L_806BC32;
    case 0x806BC34u: goto L_806BC34;
    case 0x806BC36u: goto L_806BC36;
    case 0x806BC38u: goto L_806BC38;
    case 0x806BC3Au: goto L_806BC3A;
    case 0x806BC3Cu: goto L_806BC3C;
    case 0x806BC3Eu: goto L_806BC3E;
    case 0x806BC40u: goto L_806BC40;
    case 0x806BC42u: goto L_806BC42;
    case 0x806BC44u: goto L_806BC44;
    case 0x806BC46u: goto L_806BC46;
    case 0x806BC48u: goto L_806BC48;
    default: goto bad;
    }
L_806BC30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BC32: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BC34: cyc -= 2; r14 = 0x807CC38u;
L_806BC36: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x806BC39u; pc = t & ~1u; goto out; }
L_806BC38: cyc -= 2; goto L_806BC48;
L_806BC3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BC3C: cyc -= 2; r14 = 0x806DC40u;
L_806BC3E: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x806BC41u; pc = t & ~1u; goto out; }
L_806BC40: cyc -= 2; CMP(r0, 0x0u);
L_806BC42: cyc -= 2; if (fz) goto L_806BC48;
L_806BC44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BC46: cyc -= 2; w8(r4 + 12, r0);
L_806BC48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5429(void)
{
    REGS();
    switch (pc) {
    case 0x806BC4Cu: goto L_806BC4C;
    case 0x806BC4Eu: goto L_806BC4E;
    case 0x806BC50u: goto L_806BC50;
    case 0x806BC52u: goto L_806BC52;
    case 0x806BC54u: goto L_806BC54;
    case 0x806BC56u: goto L_806BC56;
    case 0x806BC58u: goto L_806BC58;
    case 0x806BC5Au: goto L_806BC5A;
    case 0x806BC5Cu: goto L_806BC5C;
    case 0x806BC5Eu: goto L_806BC5E;
    case 0x806BC60u: goto L_806BC60;
    case 0x806BC62u: goto L_806BC62;
    case 0x806BC64u: goto L_806BC64;
    case 0x806BC66u: goto L_806BC66;
    case 0x806BC68u: goto L_806BC68;
    case 0x806BC6Au: goto L_806BC6A;
    case 0x806BC6Cu: goto L_806BC6C;
    case 0x806BC6Eu: goto L_806BC6E;
    case 0x806BC70u: goto L_806BC70;
    case 0x806BC72u: goto L_806BC72;
    case 0x806BC74u: goto L_806BC74;
    case 0x806BC76u: goto L_806BC76;
    case 0x806BC78u: goto L_806BC78;
    default: goto bad;
    }
L_806BC4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BC4E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806BC50: cyc -= 2; r0 = rd8(r2 + 12);
L_806BC52: cyc -= 2; CMP(r0, 0x0u);
L_806BC54: cyc -= 2; if (!fz) goto L_806BC72;
L_806BC56: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BC58: cyc -= 2; w8(r2 + 12, r0);
L_806BC5A: cyc -= 2; r1 = rd8(r2 + 24);
L_806BC5C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806BC5E: cyc -= 2; SUBS(r0, 0u, r0);
L_806BC60: cyc -= 2; r0 &= r1; NZ(r0);
L_806BC62: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806BC64: cyc -= 2; r0 |= r1; NZ(r0);
L_806BC66: cyc -= 2; w8(r2 + 24, r0);
L_806BC68: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806BC6A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806BC6C: cyc -= 2; r14 = 0x8003C70u;
L_806BC6E: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x806BC71u; pc = t & ~1u; goto out; }
L_806BC70: cyc -= 2; goto L_806BC78;
L_806BC72: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806BC74: cyc -= 2; r14 = 0x8003C78u;
L_806BC76: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x806BC79u; pc = t & ~1u; goto out; }
L_806BC78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BC7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5430(void)
{
    REGS();
    switch (pc) {
    case 0x806BC7Cu: goto L_806BC7C;
    case 0x806BC7Eu: goto L_806BC7E;
    case 0x806BC80u: goto L_806BC80;
    case 0x806BC82u: goto L_806BC82;
    case 0x806BC84u: goto L_806BC84;
    case 0x806BC86u: goto L_806BC86;
    case 0x806BC88u: goto L_806BC88;
    case 0x806BC8Au: goto L_806BC8A;
    case 0x806BC8Cu: goto L_806BC8C;
    case 0x806BC8Eu: goto L_806BC8E;
    case 0x806BC90u: goto L_806BC90;
    case 0x806BC92u: goto L_806BC92;
    case 0x806BC94u: goto L_806BC94;
    case 0x806BC96u: goto L_806BC96;
    case 0x806BC98u: goto L_806BC98;
    case 0x806BC9Au: goto L_806BC9A;
    case 0x806BC9Cu: goto L_806BC9C;
    case 0x806BC9Eu: goto L_806BC9E;
    case 0x806BCA0u: goto L_806BCA0;
    case 0x806BCA2u: goto L_806BCA2;
    case 0x806BCA4u: goto L_806BCA4;
    case 0x806BCA6u: goto L_806BCA6;
    case 0x806BCA8u: goto L_806BCA8;
    case 0x806BCAAu: goto L_806BCAA;
    default: goto bad;
    }
L_806BC7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BC7E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806BC80: cyc -= 2; r0 = rd8(r1 + 12);
L_806BC82: cyc -= 2; CMP(r0, 0x0u);
L_806BC84: cyc -= 2; if (!fz) goto L_806BC92;
L_806BC86: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BC88: cyc -= 2; w8(r1 + 12, r0);
L_806BC8A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806BC8C: cyc -= 2; r14 = 0x807CC90u;
L_806BC8E: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x806BC91u; pc = t & ~1u; goto out; }
L_806BC90: cyc -= 2; goto L_806BC9A;
L_806BC92: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806BC94: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BC96: cyc -= 2; r14 = 0x807CC9Au;
L_806BC98: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x806BC9Bu; pc = t & ~1u; goto out; }
L_806BC9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BC9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BC9E: cyc -= 2; r0 = 0x813A44Cu;
L_806BCA0: cyc -= 2; r14 = 0x807FCA4u;
L_806BCA2: cyc -= 2; { u32 t = r14 + 1404; r14 = 0x806BCA5u; pc = t & ~1u; goto out; }
L_806BCA4: cyc -= 2; r1 = 0x30010A0u;
L_806BCA6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806BCA8: cyc -= 2; w8(r1 + 9, r0);
L_806BCAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BCACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5431(void)
{
    REGS();
    switch (pc) {
    case 0x806BCB4u: goto L_806BCB4;
    case 0x806BCB6u: goto L_806BCB6;
    case 0x806BCB8u: goto L_806BCB8;
    case 0x806BCBAu: goto L_806BCBA;
    case 0x806BCBCu: goto L_806BCBC;
    case 0x806BCBEu: goto L_806BCBE;
    case 0x806BCC0u: goto L_806BCC0;
    case 0x806BCC2u: goto L_806BCC2;
    case 0x806BCC4u: goto L_806BCC4;
    case 0x806BCC6u: goto L_806BCC6;
    case 0x806BCC8u: goto L_806BCC8;
    case 0x806BCCAu: goto L_806BCCA;
    case 0x806BCCCu: goto L_806BCCC;
    case 0x806BCCEu: goto L_806BCCE;
    case 0x806BCD0u: goto L_806BCD0;
    case 0x806BCD2u: goto L_806BCD2;
    case 0x806BCD4u: goto L_806BCD4;
    case 0x806BCD6u: goto L_806BCD6;
    case 0x806BCD8u: goto L_806BCD8;
    case 0x806BCDAu: goto L_806BCDA;
    case 0x806BCDCu: goto L_806BCDC;
    case 0x806BCDEu: goto L_806BCDE;
    case 0x806BCE0u: goto L_806BCE0;
    case 0x806BCE2u: goto L_806BCE2;
    case 0x806BCE4u: goto L_806BCE4;
    case 0x806BCE6u: goto L_806BCE6;
    case 0x806BCE8u: goto L_806BCE8;
    case 0x806BCEAu: goto L_806BCEA;
    case 0x806BCECu: goto L_806BCEC;
    case 0x806BCEEu: goto L_806BCEE;
    case 0x806BCF0u: goto L_806BCF0;
    case 0x806BCF2u: goto L_806BCF2;
    default: goto bad;
    }
L_806BCB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806BCB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BCB8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_806BCBA: cyc -= 2; r2 = 0x43u; NZ(r2);
L_806BCBC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806BCBE: cyc -= 2; r14 = 0x80A1CC2u;
L_806BCC0: cyc -= 2; { u32 t = r14 + 1250; r14 = 0x806BCC3u; pc = t & ~1u; goto out; }
L_806BCC2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_806BCC4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806BCC6: cyc -= 2; r2 = 0x3000BF0u;
L_806BCC8: cyc -= 2; r0 = ldr16(r2 + 6);
L_806BCCA: cyc -= 2; SUBS(r1, r1, r0);
L_806BCCC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_806BCCE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_806BCD0: cyc -= 2; r1 &= r3; NZ(r1);
L_806BCD2: cyc -= 2; r5 = 0x32u; NZ(r5);
L_806BCD4: cyc -= 2; r0 = ldrsh(r4 + r5);
L_806BCD6: cyc -= 2; r2 = ldr16(r2 + 8);
L_806BCD8: cyc -= 2; SUBS(r0, r0, r2);
L_806BCDA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_806BCDC: cyc -= 2; r0 &= r3; NZ(r0);
L_806BCDE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806BCE0: cyc -= 2; r1 |= r0; NZ(r1);
L_806BCE2: cyc -= 2; ADDS(r4, r4, 0x38u);
L_806BCE4: cyc -= 2; r2 = rd8(r4 + 0);
L_806BCE6: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806BCE8: cyc -= 2; r14 = 0x807ACECu;
L_806BCEA: cyc -= 2; { u32 t = r14 + 76; r14 = 0x806BCEDu; pc = t & ~1u; goto out; }
L_806BCEC: cyc -= 2; r0 = 0x73u; NZ(r0);
L_806BCEE: cyc -= 2; r14 = 0x80A1CF2u;
L_806BCF0: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x806BCF3u; pc = t & ~1u; goto out; }
L_806BCF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BCF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5432(void)
{
    REGS();
    switch (pc) {
    case 0x806BCF8u: goto L_806BCF8;
    case 0x806BCFAu: goto L_806BCFA;
    case 0x806BCFCu: goto L_806BCFC;
    case 0x806BCFEu: goto L_806BCFE;
    case 0x806BD00u: goto L_806BD00;
    case 0x806BD02u: goto L_806BD02;
    case 0x806BD04u: goto L_806BD04;
    case 0x806BD06u: goto L_806BD06;
    case 0x806BD08u: goto L_806BD08;
    case 0x806BD0Au: goto L_806BD0A;
    case 0x806BD0Cu: goto L_806BD0C;
    default: goto bad;
    }
L_806BCF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BCFA: cyc -= 2; r0 = 0x50u; NZ(r0);
L_806BCFC: cyc -= 2; r14 = 0x807BD00u;
L_806BCFE: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x806BD01u; pc = t & ~1u; goto out; }
L_806BD00: cyc -= 2; r0 = 0x813A460u;
L_806BD02: cyc -= 2; r14 = 0x807FD06u;
L_806BD04: cyc -= 2; { u32 t = r14 + 1306; r14 = 0x806BD07u; pc = t & ~1u; goto out; }
L_806BD06: cyc -= 2; r1 = 0x30010A0u;
L_806BD08: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806BD0A: cyc -= 2; w8(r1 + 9, r0);
L_806BD0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BD0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5433(void)
{
    REGS();
    switch (pc) {
    case 0x806BD18u: goto L_806BD18;
    case 0x806BD1Au: goto L_806BD1A;
    case 0x806BD1Cu: goto L_806BD1C;
    case 0x806BD1Eu: goto L_806BD1E;
    case 0x806BD20u: goto L_806BD20;
    case 0x806BD22u: goto L_806BD22;
    case 0x806BD24u: goto L_806BD24;
    case 0x806BD26u: goto L_806BD26;
    case 0x806BD28u: goto L_806BD28;
    case 0x806BD2Au: goto L_806BD2A;
    case 0x806BD2Cu: goto L_806BD2C;
    case 0x806BD2Eu: goto L_806BD2E;
    case 0x806BD30u: goto L_806BD30;
    case 0x806BD32u: goto L_806BD32;
    case 0x806BD34u: goto L_806BD34;
    case 0x806BD36u: goto L_806BD36;
    case 0x806BD38u: goto L_806BD38;
    default: goto bad;
    }
L_806BD18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BD1A: cyc -= 2; r0 = ldr32(r1 + 4);
L_806BD1C: cyc -= 2; CMP(r0, 0x0u);
L_806BD1E: cyc -= 2; if (fz) goto L_806BD26;
L_806BD20: cyc -= 2; CMP(r0, 0x1u);
L_806BD22: cyc -= 2; if (fz) goto L_806BD30;
L_806BD24: cyc -= 2; goto L_806BD38;
L_806BD26: cyc -= 2; r0 = 0xDu; NZ(r0);
L_806BD28: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806BD2A: cyc -= 2; r14 = 0x804ED2Eu;
L_806BD2C: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x806BD2Fu; pc = t & ~1u; goto out; }
L_806BD2E: cyc -= 2; goto L_806BD38;
L_806BD30: cyc -= 2; r0 = 0xCu; NZ(r0);
L_806BD32: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806BD34: cyc -= 2; r14 = 0x804ED38u;
L_806BD36: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x806BD39u; pc = t & ~1u; goto out; }
L_806BD38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BD3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5434(void)
{
    REGS();
    switch (pc) {
    case 0x806BD3Cu: goto L_806BD3C;
    case 0x806BD3Eu: goto L_806BD3E;
    case 0x806BD40u: goto L_806BD40;
    case 0x806BD42u: goto L_806BD42;
    case 0x806BD44u: goto L_806BD44;
    case 0x806BD46u: goto L_806BD46;
    case 0x806BD48u: goto L_806BD48;
    case 0x806BD4Au: goto L_806BD4A;
    case 0x806BD4Cu: goto L_806BD4C;
    case 0x806BD4Eu: goto L_806BD4E;
    case 0x806BD50u: goto L_806BD50;
    case 0x806BD52u: goto L_806BD52;
    case 0x806BD54u: goto L_806BD54;
    case 0x806BD56u: goto L_806BD56;
    case 0x806BD58u: goto L_806BD58;
    case 0x806BD5Au: goto L_806BD5A;
    case 0x806BD5Cu: goto L_806BD5C;
    case 0x806BD5Eu: goto L_806BD5E;
    case 0x806BD60u: goto L_806BD60;
    case 0x806BD62u: goto L_806BD62;
    case 0x806BD64u: goto L_806BD64;
    case 0x806BD66u: goto L_806BD66;
    case 0x806BD68u: goto L_806BD68;
    case 0x806BD6Au: goto L_806BD6A;
    case 0x806BD6Cu: goto L_806BD6C;
    case 0x806BD6Eu: goto L_806BD6E;
    case 0x806BD70u: goto L_806BD70;
    case 0x806BD72u: goto L_806BD72;
    case 0x806BD74u: goto L_806BD74;
    case 0x806BD76u: goto L_806BD76;
    case 0x806BD78u: goto L_806BD78;
    case 0x806BD7Au: goto L_806BD7A;
    case 0x806BD7Cu: goto L_806BD7C;
    case 0x806BD7Eu: goto L_806BD7E;
    case 0x806BD80u: goto L_806BD80;
    case 0x806BD82u: goto L_806BD82;
    case 0x806BD84u: goto L_806BD84;
    case 0x806BD86u: goto L_806BD86;
    case 0x806BD88u: goto L_806BD88;
    case 0x806BD8Au: goto L_806BD8A;
    case 0x806BD8Cu: goto L_806BD8C;
    case 0x806BD8Eu: goto L_806BD8E;
    case 0x806BD90u: goto L_806BD90;
    case 0x806BD92u: goto L_806BD92;
    case 0x806BD94u: goto L_806BD94;
    case 0x806BD96u: goto L_806BD96;
    case 0x806BD98u: goto L_806BD98;
    case 0x806BD9Au: goto L_806BD9A;
    case 0x806BD9Cu: goto L_806BD9C;
    case 0x806BD9Eu: goto L_806BD9E;
    case 0x806BDA0u: goto L_806BDA0;
    case 0x806BDA2u: goto L_806BDA2;
    case 0x806BDA4u: goto L_806BDA4;
    case 0x806BDA6u: goto L_806BDA6;
    case 0x806BDA8u: goto L_806BDA8;
    case 0x806BDAAu: goto L_806BDAA;
    default: goto bad;
    }
L_806BD3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BD3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BD40: cyc -= 2; r0 = rd8(r4 + 12);
L_806BD42: cyc -= 2; CMP(r0, 0x1u);
L_806BD44: cyc -= 2; if (fz) goto L_806BD72;
L_806BD46: cyc -= 2; CMP(r0, 0x1u);
L_806BD48: cyc -= 2; if (!fz && fn == fv) goto L_806BD50;
L_806BD4A: cyc -= 2; CMP(r0, 0x0u);
L_806BD4C: cyc -= 2; if (fz) goto L_806BD56;
L_806BD4E: cyc -= 2; { pc = 0x806BDC8u; goto out; }
L_806BD50: cyc -= 2; CMP(r0, 0x2u);
L_806BD52: cyc -= 2; if (fz) { pc = 0x806BDBAu; goto out; }
L_806BD54: cyc -= 2; { pc = 0x806BDC8u; goto out; }
L_806BD56: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806BD58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BD5A: cyc -= 2; w8(r4 + 12, r0);
L_806BD5C: cyc -= 2; r1 = rd8(r4 + 24);
L_806BD5E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806BD60: cyc -= 2; r0 &= r1; NZ(r0);
L_806BD62: cyc -= 2; r0 |= r2; NZ(r0);
L_806BD64: cyc -= 2; w8(r4 + 24, r0);
L_806BD66: cyc -= 2; r0 = rd8(r4 + 14);
L_806BD68: cyc -= 2; w8(r4 + 20, r0);
L_806BD6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BD6C: cyc -= 2; r14 = 0x807CD70u;
L_806BD6E: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x806BD71u; pc = t & ~1u; goto out; }
L_806BD70: cyc -= 2; { pc = 0x806BDC8u; goto out; }
L_806BD72: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806BD74: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806BD76: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BD78: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806BD7A: cyc -= 2; CMP(r1, 0x2u);
L_806BD7C: cyc -= 2; if (!fz) { pc = 0x806BDB0u; goto out; }
L_806BD7E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806BD80: cyc -= 2; w8(r4 + 12, r1);
L_806BD82: cyc -= 2; w8(r2 + 0, r0);
L_806BD84: cyc -= 2; r1 = 0x3001160u;
L_806BD86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BD88: cyc -= 2; r14 = 0x8003D8Cu;
L_806BD8A: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x806BD8Du; pc = t & ~1u; goto out; }
L_806BD8C: cyc -= 2; r14 = 0x806ED90u;
L_806BD8E: cyc -= 2; { u32 t = r14 + 596; r14 = 0x806BD91u; pc = t & ~1u; goto out; }
L_806BD90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BD92: cyc -= 2; ADDS(r1, r1, 0x58u);
L_806BD94: cyc -= 2; r1 = rd8(r1 + 0);
L_806BD96: cyc -= 2; r2 = 0x4u; NZ(r2);
L_806BD98: cyc -= 2; SUBS(r2, 0u, r2);
L_806BD9A: cyc -= 2; r1 &= r2; NZ(r1);
L_806BD9C: cyc -= 2; ADDS(r1, r1, r0);
L_806BD9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BDA0: cyc -= 2; r14 = 0x8003DA4u;
L_806BDA2: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x806BDA5u; pc = t & ~1u; goto out; }
L_806BDA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BDA6: cyc -= 2; r14 = 0x806DDAAu;
L_806BDA8: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x806BDABu; pc = t & ~1u; goto out; }
L_806BDAA: cyc -= 2; { pc = 0x806BDC8u; goto out; }
    pc = 0x806BDACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5435(void)
{
    REGS();
    switch (pc) {
    case 0x806BDB0u: goto L_806BDB0;
    case 0x806BDB2u: goto L_806BDB2;
    case 0x806BDB4u: goto L_806BDB4;
    case 0x806BDB6u: goto L_806BDB6;
    case 0x806BDB8u: goto L_806BDB8;
    case 0x806BDBAu: goto L_806BDBA;
    case 0x806BDBCu: goto L_806BDBC;
    case 0x806BDBEu: goto L_806BDBE;
    case 0x806BDC0u: goto L_806BDC0;
    case 0x806BDC2u: goto L_806BDC2;
    case 0x806BDC4u: goto L_806BDC4;
    case 0x806BDC6u: goto L_806BDC6;
    case 0x806BDC8u: goto L_806BDC8;
    default: goto bad;
    }
L_806BDB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BDB2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BDB4: cyc -= 2; r14 = 0x807CDB8u;
L_806BDB6: cyc -= 2; { u32 t = r14 + 2560; r14 = 0x806BDB9u; pc = t & ~1u; goto out; }
L_806BDB8: cyc -= 2; goto L_806BDC8;
L_806BDBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BDBC: cyc -= 2; r14 = 0x806DDC0u;
L_806BDBE: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x806BDC1u; pc = t & ~1u; goto out; }
L_806BDC0: cyc -= 2; CMP(r0, 0x0u);
L_806BDC2: cyc -= 2; if (fz) goto L_806BDC8;
L_806BDC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BDC6: cyc -= 2; w8(r4 + 12, r0);
L_806BDC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BDCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5436(void)
{
    REGS();
    switch (pc) {
    case 0x806BDCCu: goto L_806BDCC;
    case 0x806BDCEu: goto L_806BDCE;
    case 0x806BDD0u: goto L_806BDD0;
    case 0x806BDD2u: goto L_806BDD2;
    case 0x806BDD4u: goto L_806BDD4;
    case 0x806BDD6u: goto L_806BDD6;
    case 0x806BDD8u: goto L_806BDD8;
    case 0x806BDDAu: goto L_806BDDA;
    case 0x806BDDCu: goto L_806BDDC;
    case 0x806BDDEu: goto L_806BDDE;
    case 0x806BDE0u: goto L_806BDE0;
    case 0x806BDE2u: goto L_806BDE2;
    case 0x806BDE4u: goto L_806BDE4;
    case 0x806BDE6u: goto L_806BDE6;
    case 0x806BDE8u: goto L_806BDE8;
    case 0x806BDEAu: goto L_806BDEA;
    case 0x806BDECu: goto L_806BDEC;
    case 0x806BDEEu: goto L_806BDEE;
    case 0x806BDF0u: goto L_806BDF0;
    case 0x806BDF2u: goto L_806BDF2;
    case 0x806BDF4u: goto L_806BDF4;
    case 0x806BDF6u: goto L_806BDF6;
    case 0x806BDF8u: goto L_806BDF8;
    case 0x806BDFAu: goto L_806BDFA;
    case 0x806BDFCu: goto L_806BDFC;
    case 0x806BDFEu: goto L_806BDFE;
    case 0x806BE00u: goto L_806BE00;
    case 0x806BE02u: goto L_806BE02;
    case 0x806BE04u: goto L_806BE04;
    case 0x806BE06u: goto L_806BE06;
    case 0x806BE08u: goto L_806BE08;
    case 0x806BE0Au: goto L_806BE0A;
    case 0x806BE0Cu: goto L_806BE0C;
    case 0x806BE0Eu: goto L_806BE0E;
    case 0x806BE10u: goto L_806BE10;
    default: goto bad;
    }
L_806BDCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BDCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BDD0: cyc -= 2; r14 = 0x801DDD4u;
L_806BDD2: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x806BDD5u; pc = t & ~1u; goto out; }
L_806BDD4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BDD6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806BDD8: cyc -= 2; w8(r1 + 0, r0);
L_806BDDA: cyc -= 2; r1 = rd8(r1 + 0);
L_806BDDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BDDE: cyc -= 2; r14 = 0x8077DE2u;
L_806BDE0: cyc -= 2; { u32 t = r14 + 974; r14 = 0x806BDE3u; pc = t & ~1u; goto out; }
L_806BDE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BDE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BDE6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806BDE8: cyc -= 2; r0 = rd8(r2 + 12);
L_806BDEA: cyc -= 2; CMP(r0, 0x0u);
L_806BDEC: cyc -= 2; if (!fz) goto L_806BE0A;
L_806BDEE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BDF0: cyc -= 2; w8(r2 + 12, r0);
L_806BDF2: cyc -= 2; r1 = rd8(r2 + 24);
L_806BDF4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806BDF6: cyc -= 2; SUBS(r0, 0u, r0);
L_806BDF8: cyc -= 2; r0 &= r1; NZ(r0);
L_806BDFA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806BDFC: cyc -= 2; r0 |= r1; NZ(r0);
L_806BDFE: cyc -= 2; w8(r2 + 24, r0);
L_806BE00: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806BE02: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806BE04: cyc -= 2; r14 = 0x8003E08u;
L_806BE06: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x806BE09u; pc = t & ~1u; goto out; }
L_806BE08: cyc -= 2; goto L_806BE10;
L_806BE0A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806BE0C: cyc -= 2; r14 = 0x8003E10u;
L_806BE0E: cyc -= 2; { u32 t = r14 + 1344; r14 = 0x806BE11u; pc = t & ~1u; goto out; }
L_806BE10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BE12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5437(void)
{
    REGS();
    switch (pc) {
    case 0x806BE14u: goto L_806BE14;
    case 0x806BE16u: goto L_806BE16;
    case 0x806BE18u: goto L_806BE18;
    case 0x806BE1Au: goto L_806BE1A;
    case 0x806BE1Cu: goto L_806BE1C;
    case 0x806BE1Eu: goto L_806BE1E;
    case 0x806BE20u: goto L_806BE20;
    case 0x806BE22u: goto L_806BE22;
    case 0x806BE24u: goto L_806BE24;
    case 0x806BE26u: goto L_806BE26;
    case 0x806BE28u: goto L_806BE28;
    case 0x806BE2Au: goto L_806BE2A;
    case 0x806BE2Cu: goto L_806BE2C;
    case 0x806BE2Eu: goto L_806BE2E;
    case 0x806BE30u: goto L_806BE30;
    case 0x806BE32u: goto L_806BE32;
    case 0x806BE34u: goto L_806BE34;
    case 0x806BE36u: goto L_806BE36;
    case 0x806BE38u: goto L_806BE38;
    case 0x806BE3Au: goto L_806BE3A;
    case 0x806BE3Cu: goto L_806BE3C;
    case 0x806BE3Eu: goto L_806BE3E;
    case 0x806BE40u: goto L_806BE40;
    case 0x806BE42u: goto L_806BE42;
    case 0x806BE44u: goto L_806BE44;
    case 0x806BE46u: goto L_806BE46;
    case 0x806BE48u: goto L_806BE48;
    case 0x806BE4Au: goto L_806BE4A;
    case 0x806BE4Cu: goto L_806BE4C;
    case 0x806BE4Eu: goto L_806BE4E;
    case 0x806BE50u: goto L_806BE50;
    case 0x806BE52u: goto L_806BE52;
    case 0x806BE54u: goto L_806BE54;
    case 0x806BE56u: goto L_806BE56;
    case 0x806BE58u: goto L_806BE58;
    case 0x806BE5Au: goto L_806BE5A;
    case 0x806BE5Cu: goto L_806BE5C;
    case 0x806BE5Eu: goto L_806BE5E;
    case 0x806BE60u: goto L_806BE60;
    case 0x806BE62u: goto L_806BE62;
    case 0x806BE64u: goto L_806BE64;
    case 0x806BE66u: goto L_806BE66;
    case 0x806BE68u: goto L_806BE68;
    case 0x806BE6Au: goto L_806BE6A;
    case 0x806BE6Cu: goto L_806BE6C;
    case 0x806BE6Eu: goto L_806BE6E;
    case 0x806BE70u: goto L_806BE70;
    case 0x806BE72u: goto L_806BE72;
    case 0x806BE74u: goto L_806BE74;
    case 0x806BE76u: goto L_806BE76;
    case 0x806BE78u: goto L_806BE78;
    case 0x806BE7Au: goto L_806BE7A;
    case 0x806BE7Cu: goto L_806BE7C;
    case 0x806BE7Eu: goto L_806BE7E;
    case 0x806BE80u: goto L_806BE80;
    case 0x806BE82u: goto L_806BE82;
    case 0x806BE84u: goto L_806BE84;
    case 0x806BE86u: goto L_806BE86;
    case 0x806BE88u: goto L_806BE88;
    case 0x806BE8Au: goto L_806BE8A;
    case 0x806BE8Cu: goto L_806BE8C;
    case 0x806BE8Eu: goto L_806BE8E;
    case 0x806BE90u: goto L_806BE90;
    case 0x806BE92u: goto L_806BE92;
    default: goto bad;
    }
L_806BE14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806BE16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BE18: cyc -= 2; r5 = rd8(r4 + 12);
L_806BE1A: cyc -= 2; CMP(r5, 0x1u);
L_806BE1C: cyc -= 2; if (fz) goto L_806BE5A;
L_806BE1E: cyc -= 2; CMP(r5, 0x1u);
L_806BE20: cyc -= 2; if (!fz && fn == fv) goto L_806BE28;
L_806BE22: cyc -= 2; CMP(r5, 0x0u);
L_806BE24: cyc -= 2; if (fz) goto L_806BE2E;
L_806BE26: cyc -= 2; { pc = 0x806BEC8u; goto out; }
L_806BE28: cyc -= 2; CMP(r5, 0x2u);
L_806BE2A: cyc -= 2; if (fz) { pc = 0x806BEAEu; goto out; }
L_806BE2C: cyc -= 2; { pc = 0x806BEC8u; goto out; }
L_806BE2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE30: cyc -= 2; r14 = 0x806BE34u;
L_806BE32: cyc -= 2; { u32 t = r14 + 152; r14 = 0x806BE35u; pc = t & ~1u; goto out; }
L_806BE34: cyc -= 2; CMP(r0, 0x0u);
L_806BE36: cyc -= 2; if (fz) { pc = 0x806BEC8u; goto out; }
L_806BE38: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806BE3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BE3C: cyc -= 2; w8(r4 + 12, r0);
L_806BE3E: cyc -= 2; r1 = rd8(r4 + 24);
L_806BE40: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806BE42: cyc -= 2; r0 &= r1; NZ(r0);
L_806BE44: cyc -= 2; r0 |= r2; NZ(r0);
L_806BE46: cyc -= 2; w8(r4 + 24, r0);
L_806BE48: cyc -= 2; r0 = rd8(r4 + 14);
L_806BE4A: cyc -= 2; w8(r4 + 20, r0);
L_806BE4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE4E: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806BE50: cyc -= 2; w8(r0 + 0, r5);
L_806BE52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE54: cyc -= 2; r14 = 0x807CE58u;
L_806BE56: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x806BE59u; pc = t & ~1u; goto out; }
L_806BE58: cyc -= 2; { pc = 0x806BEC8u; goto out; }
L_806BE5A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806BE5C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806BE5E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BE60: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806BE62: cyc -= 2; CMP(r1, 0x2u);
L_806BE64: cyc -= 2; if (!fz) { pc = 0x806BE98u; goto out; }
L_806BE66: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806BE68: cyc -= 2; w8(r4 + 12, r1);
L_806BE6A: cyc -= 2; w8(r2 + 0, r0);
L_806BE6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE6E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806BE70: cyc -= 2; r0 = rd8(r0 + 0);
L_806BE72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BE74: cyc -= 2; ADDS(r1, r1, 0x69u);
L_806BE76: cyc -= 2; w8(r1 + 0, r0);
L_806BE78: cyc -= 2; r1 = 0x3001160u;
L_806BE7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE7C: cyc -= 2; r14 = 0x8003E80u;
L_806BE7E: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x806BE81u; pc = t & ~1u; goto out; }
L_806BE80: cyc -= 2; r14 = 0x806EE84u;
L_806BE82: cyc -= 2; { u32 t = r14 + 352; r14 = 0x806BE85u; pc = t & ~1u; goto out; }
L_806BE84: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806BE86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE88: cyc -= 2; r14 = 0x8003E8Cu;
L_806BE8A: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x806BE8Du; pc = t & ~1u; goto out; }
L_806BE8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE8E: cyc -= 2; r14 = 0x806DE92u;
L_806BE90: cyc -= 2; { u32 t = r14 + 3270; r14 = 0x806BE93u; pc = t & ~1u; goto out; }
L_806BE92: cyc -= 2; { pc = 0x806BEC8u; goto out; }
    pc = 0x806BE94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5438(void)
{
    REGS();
    switch (pc) {
    case 0x806BE98u: goto L_806BE98;
    case 0x806BE9Au: goto L_806BE9A;
    case 0x806BE9Cu: goto L_806BE9C;
    case 0x806BE9Eu: goto L_806BE9E;
    case 0x806BEA0u: goto L_806BEA0;
    case 0x806BEA2u: goto L_806BEA2;
    case 0x806BEA4u: goto L_806BEA4;
    case 0x806BEA6u: goto L_806BEA6;
    case 0x806BEA8u: goto L_806BEA8;
    case 0x806BEAAu: goto L_806BEAA;
    case 0x806BEACu: goto L_806BEAC;
    case 0x806BEAEu: goto L_806BEAE;
    case 0x806BEB0u: goto L_806BEB0;
    case 0x806BEB2u: goto L_806BEB2;
    case 0x806BEB4u: goto L_806BEB4;
    case 0x806BEB6u: goto L_806BEB6;
    case 0x806BEB8u: goto L_806BEB8;
    case 0x806BEBAu: goto L_806BEBA;
    case 0x806BEBCu: goto L_806BEBC;
    case 0x806BEBEu: goto L_806BEBE;
    case 0x806BEC0u: goto L_806BEC0;
    case 0x806BEC2u: goto L_806BEC2;
    case 0x806BEC4u: goto L_806BEC4;
    case 0x806BEC6u: goto L_806BEC6;
    case 0x806BEC8u: goto L_806BEC8;
    default: goto bad;
    }
L_806BE98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BE9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BE9C: cyc -= 2; r14 = 0x807CEA0u;
L_806BE9E: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x806BEA1u; pc = t & ~1u; goto out; }
L_806BEA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEA2: cyc -= 2; r14 = 0x807CEA6u;
L_806BEA4: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x806BEA7u; pc = t & ~1u; goto out; }
L_806BEA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEA8: cyc -= 2; r14 = 0x8003EACu;
L_806BEAA: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x806BEADu; pc = t & ~1u; goto out; }
L_806BEAC: cyc -= 2; goto L_806BEC8;
L_806BEAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEB0: cyc -= 2; r14 = 0x806DEB4u;
L_806BEB2: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x806BEB5u; pc = t & ~1u; goto out; }
L_806BEB4: cyc -= 2; CMP(r0, 0x0u);
L_806BEB6: cyc -= 2; if (fz) goto L_806BEC8;
L_806BEB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BEBA: cyc -= 2; w8(r4 + 12, r0);
L_806BEBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEBE: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806BEC0: cyc -= 2; r1 = rd8(r0 + 0);
L_806BEC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEC4: cyc -= 2; r14 = 0x8003EC8u;
L_806BEC6: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x806BEC9u; pc = t & ~1u; goto out; }
L_806BEC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5439(void)
{
    REGS();
    switch (pc) {
    case 0x806BECCu: goto L_806BECC;
    case 0x806BECEu: goto L_806BECE;
    case 0x806BED0u: goto L_806BED0;
    case 0x806BED2u: goto L_806BED2;
    case 0x806BED4u: goto L_806BED4;
    case 0x806BED6u: goto L_806BED6;
    case 0x806BED8u: goto L_806BED8;
    case 0x806BEDAu: goto L_806BEDA;
    case 0x806BEDCu: goto L_806BEDC;
    case 0x806BEDEu: goto L_806BEDE;
    case 0x806BEE0u: goto L_806BEE0;
    case 0x806BEE2u: goto L_806BEE2;
    case 0x806BEE4u: goto L_806BEE4;
    default: goto bad;
    }
L_806BECC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BECE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BED0: cyc -= 2; r1 = 0x8112EA4u;
L_806BED2: cyc -= 2; r14 = 0x806EED6u;
L_806BED4: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x806BED7u; pc = t & ~1u; goto out; }
L_806BED6: cyc -= 2; CMP(r0, 0x0u);
L_806BED8: cyc -= 2; if (fz) { pc = 0x806BEECu; goto out; }
L_806BEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEDC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806BEDE: cyc -= 2; r14 = 0x805CEE2u;
L_806BEE0: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x806BEE3u; pc = t & ~1u; goto out; }
L_806BEE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BEE4: cyc -= 2; { pc = 0x806BEEEu; goto out; }
    pc = 0x806BEE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5440(void)
{
    REGS();
    switch (pc) {
    case 0x806BEECu: goto L_806BEEC;
    case 0x806BEEEu: goto L_806BEEE;
    case 0x806BEF0u: goto L_806BEF0;
    case 0x806BEF2u: goto L_806BEF2;
    case 0x806BEF4u: goto L_806BEF4;
    case 0x806BEF6u: goto L_806BEF6;
    case 0x806BEF8u: goto L_806BEF8;
    case 0x806BEFAu: goto L_806BEFA;
    case 0x806BEFCu: goto L_806BEFC;
    case 0x806BEFEu: goto L_806BEFE;
    case 0x806BF00u: goto L_806BF00;
    case 0x806BF02u: goto L_806BF02;
    case 0x806BF04u: goto L_806BF04;
    case 0x806BF06u: goto L_806BF06;
    case 0x806BF08u: goto L_806BF08;
    case 0x806BF0Au: goto L_806BF0A;
    case 0x806BF0Cu: goto L_806BF0C;
    case 0x806BF0Eu: goto L_806BF0E;
    case 0x806BF10u: goto L_806BF10;
    case 0x806BF12u: goto L_806BF12;
    case 0x806BF14u: goto L_806BF14;
    case 0x806BF16u: goto L_806BF16;
    case 0x806BF18u: goto L_806BF18;
    case 0x806BF1Au: goto L_806BF1A;
    case 0x806BF1Cu: goto L_806BF1C;
    case 0x806BF1Eu: goto L_806BF1E;
    default: goto bad;
    }
L_806BEEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806BEEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BEF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BEF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BEF4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806BEF6: cyc -= 2; r0 = rd8(r0 + 0);
L_806BEF8: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_806BEFA: cyc -= 2; r2 &= r0; NZ(r2);
L_806BEFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BEFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BF00: cyc -= 2; r14 = 0x806EF04u;
L_806BF02: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x806BF05u; pc = t & ~1u; goto out; }
L_806BF04: cyc -= 2; r2 = rd8(r4 + 30);
L_806BF06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF08: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806BF0A: cyc -= 2; r14 = 0x806EF0Eu;
L_806BF0C: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x806BF0Fu; pc = t & ~1u; goto out; }
L_806BF0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF10: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806BF12: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806BF14: cyc -= 2; r14 = 0x806EF18u;
L_806BF16: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x806BF19u; pc = t & ~1u; goto out; }
L_806BF18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF1A: cyc -= 2; r14 = 0x806EF1Eu;
L_806BF1C: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x806BF1Fu; pc = t & ~1u; goto out; }
L_806BF1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BF20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5441(void)
{
    REGS();
    switch (pc) {
    case 0x806BF20u: goto L_806BF20;
    case 0x806BF22u: goto L_806BF22;
    case 0x806BF24u: goto L_806BF24;
    case 0x806BF26u: goto L_806BF26;
    case 0x806BF28u: goto L_806BF28;
    case 0x806BF2Au: goto L_806BF2A;
    case 0x806BF2Cu: goto L_806BF2C;
    case 0x806BF2Eu: goto L_806BF2E;
    case 0x806BF30u: goto L_806BF30;
    case 0x806BF32u: goto L_806BF32;
    case 0x806BF34u: goto L_806BF34;
    case 0x806BF36u: goto L_806BF36;
    case 0x806BF38u: goto L_806BF38;
    case 0x806BF3Au: goto L_806BF3A;
    case 0x806BF3Cu: goto L_806BF3C;
    case 0x806BF3Eu: goto L_806BF3E;
    case 0x806BF40u: goto L_806BF40;
    case 0x806BF42u: goto L_806BF42;
    case 0x806BF44u: goto L_806BF44;
    case 0x806BF46u: goto L_806BF46;
    case 0x806BF48u: goto L_806BF48;
    case 0x806BF4Au: goto L_806BF4A;
    case 0x806BF4Cu: goto L_806BF4C;
    case 0x806BF4Eu: goto L_806BF4E;
    case 0x806BF50u: goto L_806BF50;
    case 0x806BF52u: goto L_806BF52;
    default: goto bad;
    }
L_806BF20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806BF22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BF24: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806BF26: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806BF28: cyc -= 2; r1 = rd8(r0 + 0);
L_806BF2A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806BF2C: cyc -= 2; r0 &= r1; NZ(r0);
L_806BF2E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806BF30: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806BF32: cyc -= 2; CMP(r0, 0x0u);
L_806BF34: cyc -= 2; if (fz) goto L_806BF50;
L_806BF36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF38: cyc -= 2; r14 = 0x806DF3Cu;
L_806BF3A: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x806BF3Du; pc = t & ~1u; goto out; }
L_806BF3C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806BF3E: cyc -= 2; CMP(r1, 0x0u);
L_806BF40: cyc -= 2; if (fn == fv) goto L_806BF44;
L_806BF42: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806BF44: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806BF46: cyc -= 2; w8(r4 + 20, r0);
L_806BF48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF4A: cyc -= 2; r14 = 0x8003F4Eu;
L_806BF4C: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x806BF4Fu; pc = t & ~1u; goto out; }
L_806BF4E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BF50: cyc -= 2; w32(r5 + 20, r0);
L_806BF52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BF54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5442(void)
{
    REGS();
    switch (pc) {
    case 0x806BF54u: goto L_806BF54;
    case 0x806BF56u: goto L_806BF56;
    case 0x806BF58u: goto L_806BF58;
    case 0x806BF5Au: goto L_806BF5A;
    case 0x806BF5Cu: goto L_806BF5C;
    case 0x806BF5Eu: goto L_806BF5E;
    case 0x806BF60u: goto L_806BF60;
    case 0x806BF62u: goto L_806BF62;
    case 0x806BF64u: goto L_806BF64;
    default: goto bad;
    }
L_806BF54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BF56: cyc -= 2; r1 = 0x2002A40u;
L_806BF58: cyc -= 2; r1 = rd8(r1 + 8);
L_806BF5A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806BF5C: cyc -= 2; r2 = 0x8112EB0u;
L_806BF5E: cyc -= 2; ADDS(r1, r1, r2);
L_806BF60: cyc -= 2; r14 = 0x806DF64u;
L_806BF62: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x806BF65u; pc = t & ~1u; goto out; }
L_806BF64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BF66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5443(void)
{
    REGS();
    switch (pc) {
    case 0x806BF70u: goto L_806BF70;
    case 0x806BF72u: goto L_806BF72;
    case 0x806BF74u: goto L_806BF74;
    case 0x806BF76u: goto L_806BF76;
    case 0x806BF78u: goto L_806BF78;
    case 0x806BF7Au: goto L_806BF7A;
    case 0x806BF7Cu: goto L_806BF7C;
    case 0x806BF7Eu: goto L_806BF7E;
    case 0x806BF80u: goto L_806BF80;
    case 0x806BF82u: goto L_806BF82;
    case 0x806BF84u: goto L_806BF84;
    case 0x806BF86u: goto L_806BF86;
    case 0x806BF88u: goto L_806BF88;
    case 0x806BF8Au: goto L_806BF8A;
    case 0x806BF8Cu: goto L_806BF8C;
    case 0x806BF8Eu: goto L_806BF8E;
    case 0x806BF90u: goto L_806BF90;
    case 0x806BF92u: goto L_806BF92;
    case 0x806BF94u: goto L_806BF94;
    case 0x806BF96u: goto L_806BF96;
    case 0x806BF98u: goto L_806BF98;
    case 0x806BF9Au: goto L_806BF9A;
    case 0x806BF9Cu: goto L_806BF9C;
    case 0x806BF9Eu: goto L_806BF9E;
    case 0x806BFA0u: goto L_806BFA0;
    case 0x806BFA2u: goto L_806BFA2;
    case 0x806BFA4u: goto L_806BFA4;
    case 0x806BFA6u: goto L_806BFA6;
    case 0x806BFA8u: goto L_806BFA8;
    case 0x806BFAAu: goto L_806BFAA;
    case 0x806BFACu: goto L_806BFAC;
    case 0x806BFAEu: goto L_806BFAE;
    case 0x806BFB0u: goto L_806BFB0;
    case 0x806BFB2u: goto L_806BFB2;
    case 0x806BFB4u: goto L_806BFB4;
    case 0x806BFB6u: goto L_806BFB6;
    case 0x806BFB8u: goto L_806BFB8;
    case 0x806BFBAu: goto L_806BFBA;
    case 0x806BFBCu: goto L_806BFBC;
    case 0x806BFBEu: goto L_806BFBE;
    case 0x806BFC0u: goto L_806BFC0;
    case 0x806BFC2u: goto L_806BFC2;
    case 0x806BFC4u: goto L_806BFC4;
    case 0x806BFC6u: goto L_806BFC6;
    default: goto bad;
    }
L_806BF70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BF72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BF74: cyc -= 2; r14 = 0x801DF78u;
L_806BF76: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x806BF79u; pc = t & ~1u; goto out; }
L_806BF78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806BF7A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806BF7C: cyc -= 2; w8(r1 + 0, r0);
L_806BF7E: cyc -= 2; r1 = rd8(r1 + 0);
L_806BF80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF82: cyc -= 2; r14 = 0x8077F86u;
L_806BF84: cyc -= 2; { u32 t = r14 + 554; r14 = 0x806BF87u; pc = t & ~1u; goto out; }
L_806BF86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BF88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BF8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BF8C: cyc -= 2; r0 = rd8(r4 + 12);
L_806BF8E: cyc -= 2; CMP(r0, 0x0u);
L_806BF90: cyc -= 2; if (!fz) goto L_806BFC0;
L_806BF92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BF94: cyc -= 2; r14 = 0x806AF98u;
L_806BF96: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x806BF99u; pc = t & ~1u; goto out; }
L_806BF98: cyc -= 2; CMP(r0, 0x0u);
L_806BF9A: cyc -= 2; if (fz) goto L_806BFC6;
L_806BF9C: cyc -= 2; r0 = rd8(r4 + 12);
L_806BF9E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BFA0: cyc -= 2; w8(r4 + 12, r0);
L_806BFA2: cyc -= 2; r1 = rd8(r4 + 24);
L_806BFA4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806BFA6: cyc -= 2; SUBS(r0, 0u, r0);
L_806BFA8: cyc -= 2; r0 &= r1; NZ(r0);
L_806BFAA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806BFAC: cyc -= 2; r0 |= r1; NZ(r0);
L_806BFAE: cyc -= 2; w8(r4 + 24, r0);
L_806BFB0: cyc -= 2; r0 = ldr16(r4 + 50);
L_806BFB2: cyc -= 2; SUBS(r0, r0, 0x4u);
L_806BFB4: cyc -= 2; w16(r4 + 50, r0);
L_806BFB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BFB8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806BFBA: cyc -= 2; r14 = 0x8003FBEu;
L_806BFBC: cyc -= 2; { u32 t = r14 + 826; r14 = 0x806BFBFu; pc = t & ~1u; goto out; }
L_806BFBE: cyc -= 2; goto L_806BFC6;
L_806BFC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BFC2: cyc -= 2; r14 = 0x8003FC6u;
L_806BFC4: cyc -= 2; { u32 t = r14 + 838; r14 = 0x806BFC7u; pc = t & ~1u; goto out; }
L_806BFC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BFC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5444(void)
{
    REGS();
    switch (pc) {
    case 0x806BFC8u: goto L_806BFC8;
    case 0x806BFCAu: goto L_806BFCA;
    case 0x806BFCCu: goto L_806BFCC;
    case 0x806BFCEu: goto L_806BFCE;
    case 0x806BFD0u: goto L_806BFD0;
    case 0x806BFD2u: goto L_806BFD2;
    case 0x806BFD4u: goto L_806BFD4;
    case 0x806BFD6u: goto L_806BFD6;
    case 0x806BFD8u: goto L_806BFD8;
    case 0x806BFDAu: goto L_806BFDA;
    case 0x806BFDCu: goto L_806BFDC;
    case 0x806BFDEu: goto L_806BFDE;
    case 0x806BFE0u: goto L_806BFE0;
    case 0x806BFE2u: goto L_806BFE2;
    case 0x806BFE4u: goto L_806BFE4;
    case 0x806BFE6u: goto L_806BFE6;
    case 0x806BFE8u: goto L_806BFE8;
    case 0x806BFEAu: goto L_806BFEA;
    case 0x806BFECu: goto L_806BFEC;
    case 0x806BFEEu: goto L_806BFEE;
    case 0x806BFF0u: goto L_806BFF0;
    case 0x806BFF2u: goto L_806BFF2;
    case 0x806BFF4u: goto L_806BFF4;
    case 0x806BFF6u: goto L_806BFF6;
    case 0x806BFF8u: goto L_806BFF8;
    default: goto bad;
    }
L_806BFC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806BFCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806BFCC: cyc -= 2; r0 = rd8(r4 + 12);
L_806BFCE: cyc -= 2; CMP(r0, 0x0u);
L_806BFD0: cyc -= 2; if (!fz) goto L_806BFE6;
L_806BFD2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806BFD4: cyc -= 2; w8(r4 + 12, r0);
L_806BFD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BFD8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806BFDA: cyc -= 2; r14 = 0x805CFDEu;
L_806BFDC: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x806BFDFu; pc = t & ~1u; goto out; }
L_806BFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BFE0: cyc -= 2; r14 = 0x807CFE4u;
L_806BFE2: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x806BFE5u; pc = t & ~1u; goto out; }
L_806BFE4: cyc -= 2; goto L_806BFEE;
L_806BFE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806BFE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806BFEA: cyc -= 2; r14 = 0x807CFEEu;
L_806BFEC: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x806BFEFu; pc = t & ~1u; goto out; }
L_806BFEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806BFF2: cyc -= 2; r0 = 0x813A3FCu;
L_806BFF4: cyc -= 2; r14 = 0x807FFF8u;
L_806BFF6: cyc -= 2; { u32 t = r14 + 552; r14 = 0x806BFF9u; pc = t & ~1u; goto out; }
L_806BFF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BFFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5445(void)
{
    REGS();
    switch (pc) {
    case 0x806C000u: goto L_806C000;
    case 0x806C002u: goto L_806C002;
    case 0x806C004u: goto L_806C004;
    case 0x806C006u: goto L_806C006;
    case 0x806C008u: goto L_806C008;
    default: goto bad;
    }
L_806C000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C002: cyc -= 2; r0 = 0x813A410u;
L_806C004: cyc -= 2; r14 = 0x8080008u;
L_806C006: cyc -= 2; { u32 t = r14 + 536; r14 = 0x806C009u; pc = t & ~1u; goto out; }
L_806C008: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C00Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5446(void)
{
    REGS();
    switch (pc) {
    case 0x806C010u: goto L_806C010;
    case 0x806C012u: goto L_806C012;
    case 0x806C014u: goto L_806C014;
    case 0x806C016u: goto L_806C016;
    case 0x806C018u: goto L_806C018;
    default: goto bad;
    }
L_806C010: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C012: cyc -= 2; r0 = 0x813A424u;
L_806C014: cyc -= 2; r14 = 0x8080018u;
L_806C016: cyc -= 2; { u32 t = r14 + 520; r14 = 0x806C019u; pc = t & ~1u; goto out; }
L_806C018: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5447(void)
{
    REGS();
    switch (pc) {
    case 0x806C020u: goto L_806C020;
    case 0x806C022u: goto L_806C022;
    case 0x806C024u: goto L_806C024;
    case 0x806C026u: goto L_806C026;
    case 0x806C028u: goto L_806C028;
    case 0x806C02Au: goto L_806C02A;
    case 0x806C02Cu: goto L_806C02C;
    case 0x806C02Eu: goto L_806C02E;
    case 0x806C030u: goto L_806C030;
    case 0x806C032u: goto L_806C032;
    case 0x806C034u: goto L_806C034;
    case 0x806C036u: goto L_806C036;
    case 0x806C038u: goto L_806C038;
    case 0x806C03Au: goto L_806C03A;
    case 0x806C03Cu: goto L_806C03C;
    case 0x806C03Eu: goto L_806C03E;
    case 0x806C040u: goto L_806C040;
    case 0x806C042u: goto L_806C042;
    case 0x806C044u: goto L_806C044;
    case 0x806C046u: goto L_806C046;
    case 0x806C048u: goto L_806C048;
    case 0x806C04Au: goto L_806C04A;
    case 0x806C04Cu: goto L_806C04C;
    case 0x806C04Eu: goto L_806C04E;
    case 0x806C050u: goto L_806C050;
    case 0x806C052u: goto L_806C052;
    case 0x806C054u: goto L_806C054;
    case 0x806C056u: goto L_806C056;
    case 0x806C058u: goto L_806C058;
    case 0x806C05Au: goto L_806C05A;
    case 0x806C05Cu: goto L_806C05C;
    case 0x806C05Eu: goto L_806C05E;
    case 0x806C060u: goto L_806C060;
    case 0x806C062u: goto L_806C062;
    case 0x806C064u: goto L_806C064;
    case 0x806C066u: goto L_806C066;
    case 0x806C068u: goto L_806C068;
    case 0x806C06Au: goto L_806C06A;
    case 0x806C06Cu: goto L_806C06C;
    case 0x806C06Eu: goto L_806C06E;
    case 0x806C070u: goto L_806C070;
    case 0x806C072u: goto L_806C072;
    case 0x806C074u: goto L_806C074;
    default: goto bad;
    }
L_806C020: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806C022: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806C024: cyc -= 2; r4 = rd8(r5 + 12);
L_806C026: cyc -= 2; CMP(r4, 0x1u);
L_806C028: cyc -= 2; if (fz) { pc = 0x806C07Cu; goto out; }
L_806C02A: cyc -= 2; CMP(r4, 0x1u);
L_806C02C: cyc -= 2; if (!fz && fn == fv) goto L_806C034;
L_806C02E: cyc -= 2; CMP(r4, 0x0u);
L_806C030: cyc -= 2; if (fz) goto L_806C03A;
L_806C032: cyc -= 2; { pc = 0x806C0E8u; goto out; }
L_806C034: cyc -= 2; CMP(r4, 0x2u);
L_806C036: cyc -= 2; if (fz) { pc = 0x806C0CEu; goto out; }
L_806C038: cyc -= 2; { pc = 0x806C0E8u; goto out; }
L_806C03A: cyc -= 2; r1 = rd8(r5 + 10);
L_806C03C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806C03E: cyc -= 2; r0 = 0x8113060u;
L_806C040: cyc -= 2; ADDS(r1, r1, r0);
L_806C042: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C044: cyc -= 2; r14 = 0x806F048u;
L_806C046: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x806C049u; pc = t & ~1u; goto out; }
L_806C048: cyc -= 2; CMP(r0, 0x0u);
L_806C04A: cyc -= 2; if (fz) { pc = 0x806C0E8u; goto out; }
L_806C04C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806C04E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C050: cyc -= 2; w8(r5 + 12, r0);
L_806C052: cyc -= 2; r1 = rd8(r5 + 24);
L_806C054: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806C056: cyc -= 2; r0 &= r1; NZ(r0);
L_806C058: cyc -= 2; r0 |= r2; NZ(r0);
L_806C05A: cyc -= 2; w8(r5 + 24, r0);
L_806C05C: cyc -= 2; r0 = rd8(r5 + 14);
L_806C05E: cyc -= 2; w8(r5 + 20, r0);
L_806C060: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C062: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806C064: cyc -= 2; w8(r0 + 0, r4);
L_806C066: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C068: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C06A: cyc -= 2; r14 = 0x805D06Eu;
L_806C06C: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x806C06Fu; pc = t & ~1u; goto out; }
L_806C06E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C070: cyc -= 2; r14 = 0x807D074u;
L_806C072: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x806C075u; pc = t & ~1u; goto out; }
L_806C074: cyc -= 2; { pc = 0x806C0E8u; goto out; }
    pc = 0x806C076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5448(void)
{
    REGS();
    switch (pc) {
    case 0x806C07Cu: goto L_806C07C;
    case 0x806C07Eu: goto L_806C07E;
    case 0x806C080u: goto L_806C080;
    case 0x806C082u: goto L_806C082;
    case 0x806C084u: goto L_806C084;
    case 0x806C086u: goto L_806C086;
    case 0x806C088u: goto L_806C088;
    case 0x806C08Au: goto L_806C08A;
    case 0x806C08Cu: goto L_806C08C;
    case 0x806C08Eu: goto L_806C08E;
    case 0x806C090u: goto L_806C090;
    case 0x806C092u: goto L_806C092;
    case 0x806C094u: goto L_806C094;
    case 0x806C096u: goto L_806C096;
    case 0x806C098u: goto L_806C098;
    case 0x806C09Au: goto L_806C09A;
    case 0x806C09Cu: goto L_806C09C;
    case 0x806C09Eu: goto L_806C09E;
    case 0x806C0A0u: goto L_806C0A0;
    case 0x806C0A2u: goto L_806C0A2;
    case 0x806C0A4u: goto L_806C0A4;
    case 0x806C0A6u: goto L_806C0A6;
    case 0x806C0A8u: goto L_806C0A8;
    case 0x806C0AAu: goto L_806C0AA;
    case 0x806C0ACu: goto L_806C0AC;
    case 0x806C0AEu: goto L_806C0AE;
    case 0x806C0B0u: goto L_806C0B0;
    case 0x806C0B2u: goto L_806C0B2;
    case 0x806C0B4u: goto L_806C0B4;
    case 0x806C0B6u: goto L_806C0B6;
    case 0x806C0B8u: goto L_806C0B8;
    case 0x806C0BAu: goto L_806C0BA;
    case 0x806C0BCu: goto L_806C0BC;
    default: goto bad;
    }
L_806C07C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_806C07E: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806C080: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C082: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806C084: cyc -= 2; CMP(r1, 0x2u);
L_806C086: cyc -= 2; if (!fz) { pc = 0x806C0C4u; goto out; }
L_806C088: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C08A: cyc -= 2; w8(r5 + 12, r1);
L_806C08C: cyc -= 2; w8(r2 + 0, r0);
L_806C08E: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806C090: cyc -= 2; ADDS(r4, r4, 0x58u);
L_806C092: cyc -= 2; r0 = rd8(r4 + 0);
L_806C094: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806C096: cyc -= 2; ADDS(r1, r1, 0x69u);
L_806C098: cyc -= 2; w8(r1 + 0, r0);
L_806C09A: cyc -= 2; r1 = 0x3001160u;
L_806C09C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C09E: cyc -= 2; r14 = 0x80040A2u;
L_806C0A0: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x806C0A3u; pc = t & ~1u; goto out; }
L_806C0A2: cyc -= 2; r14 = 0x806E0A6u;
L_806C0A4: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x806C0A7u; pc = t & ~1u; goto out; }
L_806C0A6: cyc -= 2; r1 = rd8(r4 + 0);
L_806C0A8: cyc -= 2; r2 = 0x4u; NZ(r2);
L_806C0AA: cyc -= 2; SUBS(r2, 0u, r2);
L_806C0AC: cyc -= 2; r1 &= r2; NZ(r1);
L_806C0AE: cyc -= 2; ADDS(r1, r1, r0);
L_806C0B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C0B2: cyc -= 2; r14 = 0x80040B6u;
L_806C0B4: cyc -= 2; { u32 t = r14 + 578; r14 = 0x806C0B7u; pc = t & ~1u; goto out; }
L_806C0B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C0B8: cyc -= 2; r14 = 0x806E0BCu;
L_806C0BA: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x806C0BDu; pc = t & ~1u; goto out; }
L_806C0BC: cyc -= 2; { pc = 0x806C0E8u; goto out; }
    pc = 0x806C0BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5449(void)
{
    REGS();
    switch (pc) {
    case 0x806C0C4u: goto L_806C0C4;
    case 0x806C0C6u: goto L_806C0C6;
    case 0x806C0C8u: goto L_806C0C8;
    case 0x806C0CAu: goto L_806C0CA;
    case 0x806C0CCu: goto L_806C0CC;
    case 0x806C0CEu: goto L_806C0CE;
    case 0x806C0D0u: goto L_806C0D0;
    case 0x806C0D2u: goto L_806C0D2;
    case 0x806C0D4u: goto L_806C0D4;
    case 0x806C0D6u: goto L_806C0D6;
    case 0x806C0D8u: goto L_806C0D8;
    case 0x806C0DAu: goto L_806C0DA;
    case 0x806C0DCu: goto L_806C0DC;
    case 0x806C0DEu: goto L_806C0DE;
    case 0x806C0E0u: goto L_806C0E0;
    case 0x806C0E2u: goto L_806C0E2;
    case 0x806C0E4u: goto L_806C0E4;
    case 0x806C0E6u: goto L_806C0E6;
    case 0x806C0E8u: goto L_806C0E8;
    default: goto bad;
    }
L_806C0C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C0C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C0C8: cyc -= 2; r14 = 0x807D0CCu;
L_806C0CA: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x806C0CDu; pc = t & ~1u; goto out; }
L_806C0CC: cyc -= 2; goto L_806C0E8;
L_806C0CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C0D0: cyc -= 2; r14 = 0x806E0D4u;
L_806C0D2: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x806C0D5u; pc = t & ~1u; goto out; }
L_806C0D4: cyc -= 2; CMP(r0, 0x0u);
L_806C0D6: cyc -= 2; if (fz) goto L_806C0E8;
L_806C0D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C0DA: cyc -= 2; w8(r5 + 12, r0);
L_806C0DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C0DE: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806C0E0: cyc -= 2; r1 = rd8(r0 + 0);
L_806C0E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C0E4: cyc -= 2; r14 = 0x80040E8u;
L_806C0E6: cyc -= 2; { u32 t = r14 + 528; r14 = 0x806C0E9u; pc = t & ~1u; goto out; }
L_806C0E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5450(void)
{
    REGS();
    switch (pc) {
    case 0x806C0ECu: goto L_806C0EC;
    case 0x806C0EEu: goto L_806C0EE;
    case 0x806C0F0u: goto L_806C0F0;
    case 0x806C0F2u: goto L_806C0F2;
    case 0x806C0F4u: goto L_806C0F4;
    case 0x806C0F6u: goto L_806C0F6;
    case 0x806C0F8u: goto L_806C0F8;
    case 0x806C0FAu: goto L_806C0FA;
    case 0x806C0FCu: goto L_806C0FC;
    case 0x806C0FEu: goto L_806C0FE;
    case 0x806C100u: goto L_806C100;
    case 0x806C102u: goto L_806C102;
    case 0x806C104u: goto L_806C104;
    case 0x806C106u: goto L_806C106;
    case 0x806C108u: goto L_806C108;
    case 0x806C10Au: goto L_806C10A;
    case 0x806C10Cu: goto L_806C10C;
    case 0x806C10Eu: goto L_806C10E;
    case 0x806C110u: goto L_806C110;
    case 0x806C112u: goto L_806C112;
    case 0x806C114u: goto L_806C114;
    case 0x806C116u: goto L_806C116;
    case 0x806C118u: goto L_806C118;
    case 0x806C11Au: goto L_806C11A;
    case 0x806C11Cu: goto L_806C11C;
    case 0x806C11Eu: goto L_806C11E;
    case 0x806C120u: goto L_806C120;
    case 0x806C122u: goto L_806C122;
    case 0x806C124u: goto L_806C124;
    case 0x806C126u: goto L_806C126;
    case 0x806C128u: goto L_806C128;
    case 0x806C12Au: goto L_806C12A;
    case 0x806C12Cu: goto L_806C12C;
    case 0x806C12Eu: goto L_806C12E;
    case 0x806C130u: goto L_806C130;
    case 0x806C132u: goto L_806C132;
    case 0x806C134u: goto L_806C134;
    case 0x806C136u: goto L_806C136;
    case 0x806C138u: goto L_806C138;
    case 0x806C13Au: goto L_806C13A;
    case 0x806C13Cu: goto L_806C13C;
    case 0x806C13Eu: goto L_806C13E;
    case 0x806C140u: goto L_806C140;
    case 0x806C142u: goto L_806C142;
    case 0x806C144u: goto L_806C144;
    case 0x806C146u: goto L_806C146;
    case 0x806C148u: goto L_806C148;
    case 0x806C14Au: goto L_806C14A;
    case 0x806C14Cu: goto L_806C14C;
    case 0x806C14Eu: goto L_806C14E;
    case 0x806C150u: goto L_806C150;
    case 0x806C152u: goto L_806C152;
    case 0x806C154u: goto L_806C154;
    case 0x806C156u: goto L_806C156;
    case 0x806C158u: goto L_806C158;
    case 0x806C15Au: goto L_806C15A;
    case 0x806C15Cu: goto L_806C15C;
    case 0x806C15Eu: goto L_806C15E;
    case 0x806C160u: goto L_806C160;
    case 0x806C162u: goto L_806C162;
    case 0x806C164u: goto L_806C164;
    case 0x806C166u: goto L_806C166;
    case 0x806C168u: goto L_806C168;
    case 0x806C16Au: goto L_806C16A;
    case 0x806C16Cu: goto L_806C16C;
    case 0x806C16Eu: goto L_806C16E;
    case 0x806C170u: goto L_806C170;
    case 0x806C172u: goto L_806C172;
    case 0x806C174u: goto L_806C174;
    case 0x806C176u: goto L_806C176;
    case 0x806C178u: goto L_806C178;
    case 0x806C17Au: goto L_806C17A;
    case 0x806C17Cu: goto L_806C17C;
    case 0x806C17Eu: goto L_806C17E;
    case 0x806C180u: goto L_806C180;
    case 0x806C182u: goto L_806C182;
    default: goto bad;
    }
L_806C0EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C0EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C0F0: cyc -= 2; r14 = 0x801E0F4u;
L_806C0F2: cyc -= 2; { u32 t = r14 + 2216; r14 = 0x806C0F5u; pc = t & ~1u; goto out; }
L_806C0F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C0F6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806C0F8: cyc -= 2; w8(r1 + 0, r0);
L_806C0FA: cyc -= 2; r1 = rd8(r1 + 0);
L_806C0FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C0FE: cyc -= 2; r14 = 0x8078102u;
L_806C100: cyc -= 2; { u32 t = r14 + 174; r14 = 0x806C103u; pc = t & ~1u; goto out; }
L_806C102: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C104: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806C106: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C108: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806C10A: cyc -= 2; r2 = rd8(r0 + 0);
L_806C10C: cyc -= 2; r0 = 0x81u; NZ(r0);
L_806C10E: cyc -= 2; SUBS(r0, 0u, r0);
L_806C110: cyc -= 2; r2 &= r0; NZ(r2);
L_806C112: cyc -= 2; r6 = rd8(r4 + 30);
L_806C114: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C116: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_806C118: cyc -= 2; r0 = rd8(r0 + 0);
L_806C11A: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_806C11C: cyc -= 2; r5 &= r0; NZ(r5);
L_806C11E: cyc -= 2; r0 = rd8(r4 + 10);
L_806C120: cyc -= 2; CMP(r0, 0x0u);
L_806C122: cyc -= 2; if (!fz) goto L_806C14A;
L_806C124: cyc -= 2; ADDS(r2, r2, 0x3u);
L_806C126: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C128: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C12A: cyc -= 2; r14 = 0x806F12Eu;
L_806C12C: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x806C12Fu; pc = t & ~1u; goto out; }
L_806C12E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C130: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C132: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806C134: cyc -= 2; r14 = 0x806F138u;
L_806C136: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x806C139u; pc = t & ~1u; goto out; }
L_806C138: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C13A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C13C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C13E: cyc -= 2; r14 = 0x806F142u;
L_806C140: cyc -= 2; { u32 t = r14 + 2182; r14 = 0x806C143u; pc = t & ~1u; goto out; }
L_806C142: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C144: cyc -= 2; r14 = 0x806F148u;
L_806C146: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x806C149u; pc = t & ~1u; goto out; }
L_806C148: cyc -= 2; goto L_806C182;
L_806C14A: cyc -= 2; ADDS(r2, r2, 0x6u);
L_806C14C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C14E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C150: cyc -= 2; r14 = 0x806F154u;
L_806C152: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x806C155u; pc = t & ~1u; goto out; }
L_806C154: cyc -= 2; ADDS(r2, r5, 0x3u);
L_806C156: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C158: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C15A: cyc -= 2; r14 = 0x806F15Eu;
L_806C15C: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x806C15Fu; pc = t & ~1u; goto out; }
L_806C15E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C160: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C162: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806C164: cyc -= 2; r14 = 0x806F168u;
L_806C166: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x806C169u; pc = t & ~1u; goto out; }
L_806C168: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C16A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C16C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806C16E: cyc -= 2; r14 = 0x806F172u;
L_806C170: cyc -= 2; { u32 t = r14 + 2134; r14 = 0x806C173u; pc = t & ~1u; goto out; }
L_806C172: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C174: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C176: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C178: cyc -= 2; r14 = 0x806F17Cu;
L_806C17A: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x806C17Du; pc = t & ~1u; goto out; }
L_806C17C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C17E: cyc -= 2; r14 = 0x806F182u;
L_806C180: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x806C183u; pc = t & ~1u; goto out; }
L_806C182: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C184u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5451(void)
{
    REGS();
    switch (pc) {
    case 0x806C184u: goto L_806C184;
    case 0x806C186u: goto L_806C186;
    case 0x806C188u: goto L_806C188;
    case 0x806C18Au: goto L_806C18A;
    case 0x806C18Cu: goto L_806C18C;
    case 0x806C18Eu: goto L_806C18E;
    case 0x806C190u: goto L_806C190;
    case 0x806C192u: goto L_806C192;
    case 0x806C194u: goto L_806C194;
    case 0x806C196u: goto L_806C196;
    case 0x806C198u: goto L_806C198;
    case 0x806C19Au: goto L_806C19A;
    case 0x806C19Cu: goto L_806C19C;
    case 0x806C19Eu: goto L_806C19E;
    case 0x806C1A0u: goto L_806C1A0;
    case 0x806C1A2u: goto L_806C1A2;
    case 0x806C1A4u: goto L_806C1A4;
    case 0x806C1A6u: goto L_806C1A6;
    default: goto bad;
    }
L_806C184: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C186: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806C188: cyc -= 2; r0 = 0x2002A40u;
L_806C18A: cyc -= 2; r0 = rd8(r0 + 8);
L_806C18C: cyc -= 2; SUBS(r0, r0, 0x2u);
L_806C18E: cyc -= 2; CMP(r0, 0x0u);
L_806C190: cyc -= 2; if (fn == fv) goto L_806C194;
L_806C192: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C194: cyc -= 2; r1 = rd8(r3 + 10);
L_806C196: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806C198: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_806C19A: cyc -= 2; r2 = 0x8113080u;
L_806C19C: cyc -= 2; ADDS(r0, r0, r2);
L_806C19E: cyc -= 2; ADDS(r1, r1, r0);
L_806C1A0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806C1A2: cyc -= 2; r14 = 0x806E1A6u;
L_806C1A4: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x806C1A7u; pc = t & ~1u; goto out; }
L_806C1A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C1A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5452(void)
{
    REGS();
    switch (pc) {
    case 0x806C1B0u: goto L_806C1B0;
    case 0x806C1B2u: goto L_806C1B2;
    case 0x806C1B4u: goto L_806C1B4;
    case 0x806C1B6u: goto L_806C1B6;
    case 0x806C1B8u: goto L_806C1B8;
    case 0x806C1BAu: goto L_806C1BA;
    case 0x806C1BCu: goto L_806C1BC;
    case 0x806C1BEu: goto L_806C1BE;
    case 0x806C1C0u: goto L_806C1C0;
    case 0x806C1C2u: goto L_806C1C2;
    case 0x806C1C4u: goto L_806C1C4;
    case 0x806C1C6u: goto L_806C1C6;
    case 0x806C1C8u: goto L_806C1C8;
    case 0x806C1CAu: goto L_806C1CA;
    case 0x806C1CCu: goto L_806C1CC;
    case 0x806C1CEu: goto L_806C1CE;
    case 0x806C1D0u: goto L_806C1D0;
    case 0x806C1D2u: goto L_806C1D2;
    case 0x806C1D4u: goto L_806C1D4;
    case 0x806C1D6u: goto L_806C1D6;
    case 0x806C1D8u: goto L_806C1D8;
    case 0x806C1DAu: goto L_806C1DA;
    case 0x806C1DCu: goto L_806C1DC;
    case 0x806C1DEu: goto L_806C1DE;
    case 0x806C1E0u: goto L_806C1E0;
    case 0x806C1E2u: goto L_806C1E2;
    case 0x806C1E4u: goto L_806C1E4;
    case 0x806C1E6u: goto L_806C1E6;
    case 0x806C1E8u: goto L_806C1E8;
    default: goto bad;
    }
L_806C1B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C1B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C1B4: cyc -= 2; r0 = rd8(r4 + 12);
L_806C1B6: cyc -= 2; CMP(r0, 0x0u);
L_806C1B8: cyc -= 2; if (!fz) { pc = 0x806C1F0u; goto out; }
L_806C1BA: cyc -= 2; r1 = rd8(r4 + 10);
L_806C1BC: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806C1BE: cyc -= 2; r0 = 0x8113060u;
L_806C1C0: cyc -= 2; ADDS(r1, r1, r0);
L_806C1C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C1C4: cyc -= 2; r14 = 0x806F1C8u;
L_806C1C6: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x806C1C9u; pc = t & ~1u; goto out; }
L_806C1C8: cyc -= 2; CMP(r0, 0x0u);
L_806C1CA: cyc -= 2; if (fz) { pc = 0x806C1F6u; goto out; }
L_806C1CC: cyc -= 2; r0 = rd8(r4 + 12);
L_806C1CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C1D0: cyc -= 2; w8(r4 + 12, r0);
L_806C1D2: cyc -= 2; r1 = rd8(r4 + 24);
L_806C1D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806C1D6: cyc -= 2; SUBS(r0, 0u, r0);
L_806C1D8: cyc -= 2; r0 &= r1; NZ(r0);
L_806C1DA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C1DC: cyc -= 2; r0 |= r1; NZ(r0);
L_806C1DE: cyc -= 2; w8(r4 + 24, r0);
L_806C1E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C1E2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C1E4: cyc -= 2; r14 = 0x80041E8u;
L_806C1E6: cyc -= 2; { u32 t = r14 + 272; r14 = 0x806C1E9u; pc = t & ~1u; goto out; }
L_806C1E8: cyc -= 2; { pc = 0x806C1F6u; goto out; }
    pc = 0x806C1EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5453(void)
{
    REGS();
    switch (pc) {
    case 0x806C1F0u: goto L_806C1F0;
    case 0x806C1F2u: goto L_806C1F2;
    case 0x806C1F4u: goto L_806C1F4;
    case 0x806C1F6u: goto L_806C1F6;
    case 0x806C1F8u: goto L_806C1F8;
    case 0x806C1FAu: goto L_806C1FA;
    case 0x806C1FCu: goto L_806C1FC;
    case 0x806C1FEu: goto L_806C1FE;
    case 0x806C200u: goto L_806C200;
    case 0x806C202u: goto L_806C202;
    case 0x806C204u: goto L_806C204;
    case 0x806C206u: goto L_806C206;
    case 0x806C208u: goto L_806C208;
    default: goto bad;
    }
L_806C1F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C1F2: cyc -= 2; r14 = 0x80041F6u;
L_806C1F4: cyc -= 2; { u32 t = r14 + 278; r14 = 0x806C1F7u; pc = t & ~1u; goto out; }
L_806C1F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C1F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C1FA: cyc -= 2; r2 = 0x81131CCu;
L_806C1FC: cyc -= 2; r1 = rd8(r0 + 12);
L_806C1FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806C200: cyc -= 2; ADDS(r1, r1, r2);
L_806C202: cyc -= 2; r1 = ldr32(r1 + 0);
L_806C204: cyc -= 2; r14 = 0x8000208u;
L_806C206: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x806C209u; pc = t & ~1u; goto out; }
L_806C208: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5454(void)
{
    REGS();
    switch (pc) {
    case 0x806C210u: goto L_806C210;
    case 0x806C212u: goto L_806C212;
    case 0x806C214u: goto L_806C214;
    case 0x806C216u: goto L_806C216;
    case 0x806C218u: goto L_806C218;
    case 0x806C21Au: goto L_806C21A;
    case 0x806C21Cu: goto L_806C21C;
    case 0x806C21Eu: goto L_806C21E;
    case 0x806C220u: goto L_806C220;
    case 0x806C222u: goto L_806C222;
    case 0x806C224u: goto L_806C224;
    case 0x806C226u: goto L_806C226;
    case 0x806C228u: goto L_806C228;
    case 0x806C22Au: goto L_806C22A;
    case 0x806C22Cu: goto L_806C22C;
    case 0x806C22Eu: goto L_806C22E;
    case 0x806C230u: goto L_806C230;
    case 0x806C232u: goto L_806C232;
    case 0x806C234u: goto L_806C234;
    case 0x806C236u: goto L_806C236;
    case 0x806C238u: goto L_806C238;
    case 0x806C23Au: goto L_806C23A;
    case 0x806C23Cu: goto L_806C23C;
    case 0x806C23Eu: goto L_806C23E;
    case 0x806C240u: goto L_806C240;
    case 0x806C242u: goto L_806C242;
    case 0x806C244u: goto L_806C244;
    case 0x806C246u: goto L_806C246;
    default: goto bad;
    }
L_806C210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C212: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C214: cyc -= 2; r1 = rd8(r4 + 10);
L_806C216: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806C218: cyc -= 2; r0 = 0x811316Cu;
L_806C21A: cyc -= 2; ADDS(r1, r1, r0);
L_806C21C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C21E: cyc -= 2; r14 = 0x806F222u;
L_806C220: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x806C223u; pc = t & ~1u; goto out; }
L_806C222: cyc -= 2; CMP(r0, 0x0u);
L_806C224: cyc -= 2; if (fz) goto L_806C246;
L_806C226: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806C228: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C22A: cyc -= 2; w8(r4 + 12, r0);
L_806C22C: cyc -= 2; r1 = rd8(r4 + 24);
L_806C22E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806C230: cyc -= 2; r0 &= r1; NZ(r0);
L_806C232: cyc -= 2; r0 |= r2; NZ(r0);
L_806C234: cyc -= 2; w8(r4 + 24, r0);
L_806C236: cyc -= 2; r0 = rd8(r4 + 14);
L_806C238: cyc -= 2; w8(r4 + 20, r0);
L_806C23A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C23C: cyc -= 2; r14 = 0x807D240u;
L_806C23E: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x806C241u; pc = t & ~1u; goto out; }
L_806C240: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C242: cyc -= 2; r14 = 0x806C246u;
L_806C244: cyc -= 2; { u32 t = r14 + 6; r14 = 0x806C247u; pc = t & ~1u; goto out; }
L_806C246: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C248u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5455(void)
{
    REGS();
    switch (pc) {
    case 0x806C24Cu: goto L_806C24C;
    case 0x806C24Eu: goto L_806C24E;
    case 0x806C250u: goto L_806C250;
    case 0x806C252u: goto L_806C252;
    case 0x806C254u: goto L_806C254;
    case 0x806C256u: goto L_806C256;
    case 0x806C258u: goto L_806C258;
    case 0x806C25Au: goto L_806C25A;
    case 0x806C25Cu: goto L_806C25C;
    case 0x806C25Eu: goto L_806C25E;
    case 0x806C260u: goto L_806C260;
    case 0x806C262u: goto L_806C262;
    case 0x806C264u: goto L_806C264;
    case 0x806C266u: goto L_806C266;
    case 0x806C268u: goto L_806C268;
    case 0x806C26Au: goto L_806C26A;
    case 0x806C26Cu: goto L_806C26C;
    case 0x806C26Eu: goto L_806C26E;
    case 0x806C270u: goto L_806C270;
    case 0x806C272u: goto L_806C272;
    case 0x806C274u: goto L_806C274;
    case 0x806C276u: goto L_806C276;
    case 0x806C278u: goto L_806C278;
    case 0x806C27Au: goto L_806C27A;
    case 0x806C27Cu: goto L_806C27C;
    case 0x806C27Eu: goto L_806C27E;
    case 0x806C280u: goto L_806C280;
    case 0x806C282u: goto L_806C282;
    case 0x806C284u: goto L_806C284;
    case 0x806C286u: goto L_806C286;
    case 0x806C288u: goto L_806C288;
    case 0x806C28Au: goto L_806C28A;
    case 0x806C28Cu: goto L_806C28C;
    case 0x806C28Eu: goto L_806C28E;
    case 0x806C290u: goto L_806C290;
    case 0x806C292u: goto L_806C292;
    case 0x806C294u: goto L_806C294;
    case 0x806C296u: goto L_806C296;
    case 0x806C298u: goto L_806C298;
    case 0x806C29Au: goto L_806C29A;
    case 0x806C29Cu: goto L_806C29C;
    case 0x806C29Eu: goto L_806C29E;
    case 0x806C2A0u: goto L_806C2A0;
    case 0x806C2A2u: goto L_806C2A2;
    case 0x806C2A4u: goto L_806C2A4;
    default: goto bad;
    }
L_806C24C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C24E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C250: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806C252: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806C254: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C256: cyc -= 2; r0 = ldrsb(r2 + r0);
L_806C258: cyc -= 2; CMP(r0, 0x2u);
L_806C25A: cyc -= 2; if (!fz) goto L_806C26C;
L_806C25C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C25E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806C260: cyc -= 2; w8(r4 + 12, r0);
L_806C262: cyc -= 2; w8(r2 + 0, r1);
L_806C264: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C266: cyc -= 2; r14 = 0x806E26Au;
L_806C268: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x806C26Bu; pc = t & ~1u; goto out; }
L_806C26A: cyc -= 2; goto L_806C2A4;
L_806C26C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C26E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C270: cyc -= 2; r14 = 0x807D274u;
L_806C272: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x806C275u; pc = t & ~1u; goto out; }
L_806C274: cyc -= 2; r0 = rd8(r4 + 11);
L_806C276: cyc -= 2; CMP(r0, 0x3u);
L_806C278: cyc -= 2; if (!fz) goto L_806C2A4;
L_806C27A: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806C27C: cyc -= 2; r14 = 0x807C280u;
L_806C27E: cyc -= 2; { u32 t = r14 + 980; r14 = 0x806C281u; pc = t & ~1u; goto out; }
L_806C280: cyc -= 2; CMP(r0, 0x0u);
L_806C282: cyc -= 2; if (!fz) goto L_806C2A4;
L_806C284: cyc -= 2; r0 = 0x63u; NZ(r0);
L_806C286: cyc -= 2; r14 = 0x807C28Au;
L_806C288: cyc -= 2; { u32 t = r14 + 874; r14 = 0x806C28Bu; pc = t & ~1u; goto out; }
L_806C28A: cyc -= 2; CMP(r0, 0x0u);
L_806C28C: cyc -= 2; if (fz) goto L_806C2A4;
L_806C28E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C290: cyc -= 2; r14 = 0x807C294u;
L_806C292: cyc -= 2; { u32 t = r14 + 972; r14 = 0x806C295u; pc = t & ~1u; goto out; }
L_806C294: cyc -= 2; CMP(r0, 0x0u);
L_806C296: cyc -= 2; if (fz) goto L_806C2A4;
L_806C298: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806C29A: cyc -= 2; w8(r4 + 11, r0);
L_806C29C: cyc -= 2; r1 = 0x8014AC8u;
L_806C29E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C2A0: cyc -= 2; r14 = 0x807D2A4u;
L_806C2A2: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x806C2A5u; pc = t & ~1u; goto out; }
L_806C2A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C2A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5456(void)
{
    REGS();
    switch (pc) {
    case 0x806C2ACu: goto L_806C2AC;
    case 0x806C2AEu: goto L_806C2AE;
    case 0x806C2B0u: goto L_806C2B0;
    case 0x806C2B2u: goto L_806C2B2;
    case 0x806C2B4u: goto L_806C2B4;
    case 0x806C2B6u: goto L_806C2B6;
    case 0x806C2B8u: goto L_806C2B8;
    case 0x806C2BAu: goto L_806C2BA;
    case 0x806C2BCu: goto L_806C2BC;
    case 0x806C2BEu: goto L_806C2BE;
    case 0x806C2C0u: goto L_806C2C0;
    case 0x806C2C2u: goto L_806C2C2;
    case 0x806C2C4u: goto L_806C2C4;
    case 0x806C2C6u: goto L_806C2C6;
    case 0x806C2C8u: goto L_806C2C8;
    case 0x806C2CAu: goto L_806C2CA;
    case 0x806C2CCu: goto L_806C2CC;
    case 0x806C2CEu: goto L_806C2CE;
    default: goto bad;
    }
L_806C2AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C2AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806C2B0: cyc -= 2; r0 = 0x2000050u;
L_806C2B2: cyc -= 2; r1 = rd8(r0 + 0);
L_806C2B4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806C2B6: cyc -= 2; r0 &= r1; NZ(r0);
L_806C2B8: cyc -= 2; CMP(r0, 0x0u);
L_806C2BA: cyc -= 2; if (!fz) goto L_806C2CE;
L_806C2BC: cyc -= 2; r0 = rd8(r2 + 12);
L_806C2BE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806C2C0: cyc -= 2; w8(r2 + 12, r0);
L_806C2C2: cyc -= 2; r1 = rd8(r2 + 20);
L_806C2C4: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806C2C6: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806C2C8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806C2CA: cyc -= 2; r14 = 0x80042CEu;
L_806C2CC: cyc -= 2; { u32 t = r14 + 42; r14 = 0x806C2CFu; pc = t & ~1u; goto out; }
L_806C2CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C2D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5457(void)
{
    REGS();
    switch (pc) {
    case 0x806C2D4u: goto L_806C2D4;
    case 0x806C2D6u: goto L_806C2D6;
    case 0x806C2D8u: goto L_806C2D8;
    case 0x806C2DAu: goto L_806C2DA;
    case 0x806C2DCu: goto L_806C2DC;
    case 0x806C2DEu: goto L_806C2DE;
    case 0x806C2E0u: goto L_806C2E0;
    case 0x806C2E2u: goto L_806C2E2;
    case 0x806C2E4u: goto L_806C2E4;
    default: goto bad;
    }
L_806C2D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C2D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C2D8: cyc -= 2; r14 = 0x806E2DCu;
L_806C2DA: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x806C2DDu; pc = t & ~1u; goto out; }
L_806C2DC: cyc -= 2; CMP(r0, 0x0u);
L_806C2DE: cyc -= 2; if (fz) goto L_806C2E4;
L_806C2E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C2E2: cyc -= 2; w8(r4 + 12, r0);
L_806C2E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C2E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5458(void)
{
    REGS();
    switch (pc) {
    case 0x806C2E8u: goto L_806C2E8;
    case 0x806C2EAu: goto L_806C2EA;
    case 0x806C2ECu: goto L_806C2EC;
    case 0x806C2EEu: goto L_806C2EE;
    case 0x806C2F0u: goto L_806C2F0;
    case 0x806C2F2u: goto L_806C2F2;
    case 0x806C2F4u: goto L_806C2F4;
    case 0x806C2F6u: goto L_806C2F6;
    case 0x806C2F8u: goto L_806C2F8;
    case 0x806C2FAu: goto L_806C2FA;
    case 0x806C2FCu: goto L_806C2FC;
    case 0x806C2FEu: goto L_806C2FE;
    case 0x806C300u: goto L_806C300;
    case 0x806C302u: goto L_806C302;
    case 0x806C304u: goto L_806C304;
    case 0x806C306u: goto L_806C306;
    case 0x806C308u: goto L_806C308;
    case 0x806C30Au: goto L_806C30A;
    case 0x806C30Cu: goto L_806C30C;
    case 0x806C30Eu: goto L_806C30E;
    case 0x806C310u: goto L_806C310;
    case 0x806C312u: goto L_806C312;
    case 0x806C314u: goto L_806C314;
    case 0x806C316u: goto L_806C316;
    case 0x806C318u: goto L_806C318;
    case 0x806C31Au: goto L_806C31A;
    case 0x806C31Cu: goto L_806C31C;
    case 0x806C31Eu: goto L_806C31E;
    case 0x806C320u: goto L_806C320;
    case 0x806C322u: goto L_806C322;
    case 0x806C324u: goto L_806C324;
    case 0x806C326u: goto L_806C326;
    case 0x806C328u: goto L_806C328;
    case 0x806C32Au: goto L_806C32A;
    case 0x806C32Cu: goto L_806C32C;
    case 0x806C32Eu: goto L_806C32E;
    case 0x806C330u: goto L_806C330;
    case 0x806C332u: goto L_806C332;
    case 0x806C334u: goto L_806C334;
    case 0x806C336u: goto L_806C336;
    case 0x806C338u: goto L_806C338;
    case 0x806C33Au: goto L_806C33A;
    case 0x806C33Cu: goto L_806C33C;
    case 0x806C33Eu: goto L_806C33E;
    case 0x806C340u: goto L_806C340;
    case 0x806C342u: goto L_806C342;
    case 0x806C344u: goto L_806C344;
    case 0x806C346u: goto L_806C346;
    case 0x806C348u: goto L_806C348;
    case 0x806C34Au: goto L_806C34A;
    case 0x806C34Cu: goto L_806C34C;
    case 0x806C34Eu: goto L_806C34E;
    case 0x806C350u: goto L_806C350;
    case 0x806C352u: goto L_806C352;
    case 0x806C354u: goto L_806C354;
    case 0x806C356u: goto L_806C356;
    case 0x806C358u: goto L_806C358;
    case 0x806C35Au: goto L_806C35A;
    case 0x806C35Cu: goto L_806C35C;
    case 0x806C35Eu: goto L_806C35E;
    case 0x806C360u: goto L_806C360;
    case 0x806C362u: goto L_806C362;
    case 0x806C364u: goto L_806C364;
    case 0x806C366u: goto L_806C366;
    case 0x806C368u: goto L_806C368;
    case 0x806C36Au: goto L_806C36A;
    case 0x806C36Cu: goto L_806C36C;
    case 0x806C36Eu: goto L_806C36E;
    case 0x806C370u: goto L_806C370;
    case 0x806C372u: goto L_806C372;
    case 0x806C374u: goto L_806C374;
    case 0x806C376u: goto L_806C376;
    case 0x806C378u: goto L_806C378;
    case 0x806C37Au: goto L_806C37A;
    case 0x806C37Cu: goto L_806C37C;
    case 0x806C37Eu: goto L_806C37E;
    case 0x806C380u: goto L_806C380;
    case 0x806C382u: goto L_806C382;
    default: goto bad;
    }
L_806C2E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C2EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C2EC: cyc -= 2; r14 = 0x801E2F0u;
L_806C2EE: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x806C2F1u; pc = t & ~1u; goto out; }
L_806C2F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C2F2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806C2F4: cyc -= 2; w8(r1 + 0, r0);
L_806C2F6: cyc -= 2; r1 = rd8(r1 + 0);
L_806C2F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C2FA: cyc -= 2; r14 = 0x80772FEu;
L_806C2FC: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x806C2FFu; pc = t & ~1u; goto out; }
L_806C2FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C300: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806C302: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C304: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806C306: cyc -= 2; r1 = rd8(r0 + 0);
L_806C308: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_806C30A: cyc -= 2; r7 &= r1; NZ(r7);
L_806C30C: cyc -= 2; r0 = rd8(r4 + 10);
L_806C30E: cyc -= 2; CMP(r0, 0x4u);
L_806C310: cyc -= 2; if (!fz) goto L_806C34C;
L_806C312: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C314: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C316: cyc -= 2; r2 = 0x9u; NZ(r2);
L_806C318: cyc -= 2; r14 = 0x806F31Cu;
L_806C31A: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x806C31Du; pc = t & ~1u; goto out; }
L_806C31C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C31E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C320: cyc -= 2; ADDS(r2, r7, 0x0u);
L_806C322: cyc -= 2; r14 = 0x806F326u;
L_806C324: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x806C327u; pc = t & ~1u; goto out; }
L_806C326: cyc -= 2; r2 = rd8(r4 + 30);
L_806C328: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C32A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C32C: cyc -= 2; r14 = 0x806F330u;
L_806C32E: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x806C331u; pc = t & ~1u; goto out; }
L_806C330: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C332: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C334: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C336: cyc -= 2; r14 = 0x806F33Au;
L_806C338: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x806C33Bu; pc = t & ~1u; goto out; }
L_806C33A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C33C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C33E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806C340: cyc -= 2; r14 = 0x806F344u;
L_806C342: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x806C345u; pc = t & ~1u; goto out; }
L_806C344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C346: cyc -= 2; r14 = 0x806F34Au;
L_806C348: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x806C34Bu; pc = t & ~1u; goto out; }
L_806C34A: cyc -= 2; goto L_806C382;
L_806C34C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806C34E: cyc -= 2; r0 &= r1; NZ(r0);
L_806C350: cyc -= 2; CMP(r0, 0x0u);
L_806C352: cyc -= 2; if (fz) goto L_806C35A;
L_806C354: cyc -= 2; r6 = 0x1u; NZ(r6);
L_806C356: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806C358: cyc -= 2; goto L_806C35E;
L_806C35A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_806C35C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806C35E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C360: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806C362: cyc -= 2; ADDS(r2, r7, 0x0u);
L_806C364: cyc -= 2; r14 = 0x806F368u;
L_806C366: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x806C369u; pc = t & ~1u; goto out; }
L_806C368: cyc -= 2; r2 = rd8(r4 + 30);
L_806C36A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C36C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806C36E: cyc -= 2; r14 = 0x806F372u;
L_806C370: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x806C373u; pc = t & ~1u; goto out; }
L_806C372: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C374: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806C376: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806C378: cyc -= 2; r14 = 0x806F37Cu;
L_806C37A: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x806C37Du; pc = t & ~1u; goto out; }
L_806C37C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C37E: cyc -= 2; r14 = 0x806F382u;
L_806C380: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x806C383u; pc = t & ~1u; goto out; }
L_806C382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5459(void)
{
    REGS();
    switch (pc) {
    case 0x806C384u: goto L_806C384;
    case 0x806C386u: goto L_806C386;
    case 0x806C388u: goto L_806C388;
    case 0x806C38Au: goto L_806C38A;
    case 0x806C38Cu: goto L_806C38C;
    case 0x806C38Eu: goto L_806C38E;
    case 0x806C390u: goto L_806C390;
    case 0x806C392u: goto L_806C392;
    case 0x806C394u: goto L_806C394;
    case 0x806C396u: goto L_806C396;
    case 0x806C398u: goto L_806C398;
    default: goto bad;
    }
L_806C384: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C386: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C388: cyc -= 2; w32(r1 + 20, r2);
L_806C38A: cyc -= 2; r3 = 0x81131DCu;
L_806C38C: cyc -= 2; r2 = rd8(r0 + 11);
L_806C38E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806C390: cyc -= 2; ADDS(r2, r2, r3);
L_806C392: cyc -= 2; r2 = ldr32(r2 + 0);
L_806C394: cyc -= 2; r14 = 0x8000398u;
L_806C396: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x806C399u; pc = t & ~1u; goto out; }
L_806C398: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C39Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5460(void)
{
    REGS();
    switch (pc) {
    case 0x806C3A0u: goto L_806C3A0;
    case 0x806C3A2u: goto L_806C3A2;
    case 0x806C3A4u: goto L_806C3A4;
    case 0x806C3A6u: goto L_806C3A6;
    case 0x806C3A8u: goto L_806C3A8;
    case 0x806C3AAu: goto L_806C3AA;
    case 0x806C3ACu: goto L_806C3AC;
    case 0x806C3AEu: goto L_806C3AE;
    case 0x806C3B0u: goto L_806C3B0;
    default: goto bad;
    }
L_806C3A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C3A2: cyc -= 2; r1 = 0x2002A40u;
L_806C3A4: cyc -= 2; r1 = rd8(r1 + 8);
L_806C3A6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806C3A8: cyc -= 2; r2 = 0x811320Cu;
L_806C3AA: cyc -= 2; ADDS(r1, r1, r2);
L_806C3AC: cyc -= 2; r14 = 0x806E3B0u;
L_806C3AE: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x806C3B1u; pc = t & ~1u; goto out; }
L_806C3B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5461(void)
{
    REGS();
    switch (pc) {
    case 0x806C3BCu: goto L_806C3BC;
    case 0x806C3BEu: goto L_806C3BE;
    case 0x806C3C0u: goto L_806C3C0;
    case 0x806C3C2u: goto L_806C3C2;
    case 0x806C3C4u: goto L_806C3C4;
    case 0x806C3C6u: goto L_806C3C6;
    case 0x806C3C8u: goto L_806C3C8;
    case 0x806C3CAu: goto L_806C3CA;
    case 0x806C3CCu: goto L_806C3CC;
    case 0x806C3CEu: goto L_806C3CE;
    case 0x806C3D0u: goto L_806C3D0;
    case 0x806C3D2u: goto L_806C3D2;
    case 0x806C3D4u: goto L_806C3D4;
    case 0x806C3D6u: goto L_806C3D6;
    case 0x806C3D8u: goto L_806C3D8;
    case 0x806C3DAu: goto L_806C3DA;
    case 0x806C3DCu: goto L_806C3DC;
    case 0x806C3DEu: goto L_806C3DE;
    case 0x806C3E0u: goto L_806C3E0;
    case 0x806C3E2u: goto L_806C3E2;
    case 0x806C3E4u: goto L_806C3E4;
    case 0x806C3E6u: goto L_806C3E6;
    case 0x806C3E8u: goto L_806C3E8;
    case 0x806C3EAu: goto L_806C3EA;
    default: goto bad;
    }
L_806C3BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C3BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C3C0: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806C3C2: cyc -= 2; r14 = 0x807C3C6u;
L_806C3C4: cyc -= 2; { u32 t = r14 + 654; r14 = 0x806C3C7u; pc = t & ~1u; goto out; }
L_806C3C6: cyc -= 2; CMP(r0, 0x0u);
L_806C3C8: cyc -= 2; if (!fz) goto L_806C3CE;
L_806C3CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C3CC: cyc -= 2; goto L_806C3DC;
L_806C3CE: cyc -= 2; r0 = 0x63u; NZ(r0);
L_806C3D0: cyc -= 2; r14 = 0x807C3D4u;
L_806C3D2: cyc -= 2; { u32 t = r14 + 544; r14 = 0x806C3D5u; pc = t & ~1u; goto out; }
L_806C3D4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C3D6: cyc -= 2; CMP(r0, 0x0u);
L_806C3D8: cyc -= 2; if (fz) goto L_806C3DC;
L_806C3DA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C3DC: cyc -= 2; r0 = 0x811325Cu;
L_806C3DE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C3E0: cyc -= 2; ADDS(r1, r1, r0);
L_806C3E2: cyc -= 2; r0 = ldr16(r1 + 0);
L_806C3E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C3E6: cyc -= 2; r14 = 0x80553EAu;
L_806C3E8: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x806C3EBu; pc = t & ~1u; goto out; }
L_806C3EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C3ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5462(void)
{
    REGS();
    switch (pc) {
    case 0x806C3F0u: goto L_806C3F0;
    case 0x806C3F2u: goto L_806C3F2;
    case 0x806C3F4u: goto L_806C3F4;
    case 0x806C3F6u: goto L_806C3F6;
    case 0x806C3F8u: goto L_806C3F8;
    case 0x806C3FAu: goto L_806C3FA;
    case 0x806C3FCu: goto L_806C3FC;
    case 0x806C3FEu: goto L_806C3FE;
    case 0x806C400u: goto L_806C400;
    case 0x806C402u: goto L_806C402;
    case 0x806C404u: goto L_806C404;
    case 0x806C406u: goto L_806C406;
    case 0x806C408u: goto L_806C408;
    case 0x806C40Au: goto L_806C40A;
    case 0x806C40Cu: goto L_806C40C;
    case 0x806C40Eu: goto L_806C40E;
    default: goto bad;
    }
L_806C3F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C3F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C3F4: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806C3F6: cyc -= 2; r14 = 0x807C3FAu;
L_806C3F8: cyc -= 2; { u32 t = r14 + 602; r14 = 0x806C3FBu; pc = t & ~1u; goto out; }
L_806C3FA: cyc -= 2; SUBS(r1, 0u, r0);
L_806C3FC: cyc -= 2; r1 |= r0; NZ(r1);
L_806C3FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_806C400: cyc -= 2; r0 = 0x8113262u;
L_806C402: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C404: cyc -= 2; ADDS(r1, r1, r0);
L_806C406: cyc -= 2; r0 = ldr16(r1 + 0);
L_806C408: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C40A: cyc -= 2; r14 = 0x805540Eu;
L_806C40C: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x806C40Fu; pc = t & ~1u; goto out; }
L_806C40E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5463(void)
{
    REGS();
    switch (pc) {
    case 0x806C414u: goto L_806C414;
    case 0x806C416u: goto L_806C416;
    case 0x806C418u: goto L_806C418;
    case 0x806C41Au: goto L_806C41A;
    case 0x806C41Cu: goto L_806C41C;
    case 0x806C41Eu: goto L_806C41E;
    case 0x806C420u: goto L_806C420;
    case 0x806C422u: goto L_806C422;
    case 0x806C424u: goto L_806C424;
    case 0x806C426u: goto L_806C426;
    case 0x806C428u: goto L_806C428;
    case 0x806C42Au: goto L_806C42A;
    case 0x806C42Cu: goto L_806C42C;
    case 0x806C42Eu: goto L_806C42E;
    case 0x806C430u: goto L_806C430;
    case 0x806C432u: goto L_806C432;
    case 0x806C434u: goto L_806C434;
    case 0x806C436u: goto L_806C436;
    case 0x806C438u: goto L_806C438;
    case 0x806C43Au: goto L_806C43A;
    case 0x806C43Cu: goto L_806C43C;
    case 0x806C43Eu: goto L_806C43E;
    case 0x806C440u: goto L_806C440;
    case 0x806C442u: goto L_806C442;
    default: goto bad;
    }
L_806C414: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806C416: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806C418: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806C41A: cyc -= 2; r14 = 0x807C41Eu;
L_806C41C: cyc -= 2; { u32 t = r14 + 566; r14 = 0x806C41Fu; pc = t & ~1u; goto out; }
L_806C41E: cyc -= 2; SUBS(r1, 0u, r0);
L_806C420: cyc -= 2; r1 |= r0; NZ(r1);
L_806C422: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = (u32)((s32)v >> 31); NZ(r4); }
L_806C424: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806C426: cyc -= 2; r4 &= r0; NZ(r4);
L_806C428: cyc -= 2; r0 = 0x63u; NZ(r0);
L_806C42A: cyc -= 2; r14 = 0x807C42Eu;
L_806C42C: cyc -= 2; { u32 t = r14 + 454; r14 = 0x806C42Fu; pc = t & ~1u; goto out; }
L_806C42E: cyc -= 2; CMP(r0, 0x0u);
L_806C430: cyc -= 2; if (fz) goto L_806C434;
L_806C432: cyc -= 2; ADDS(r4, r4, 0x1u);
L_806C434: cyc -= 2; r0 = 0x8113266u;
L_806C436: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C438: cyc -= 2; ADDS(r1, r1, r0);
L_806C43A: cyc -= 2; r0 = ldr16(r1 + 0);
L_806C43C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806C43E: cyc -= 2; r14 = 0x8055442u;
L_806C440: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x806C443u; pc = t & ~1u; goto out; }
L_806C442: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5464(void)
{
    REGS();
    switch (pc) {
    case 0x806C448u: goto L_806C448;
    case 0x806C44Au: goto L_806C44A;
    case 0x806C44Cu: goto L_806C44C;
    case 0x806C44Eu: goto L_806C44E;
    case 0x806C450u: goto L_806C450;
    case 0x806C452u: goto L_806C452;
    case 0x806C454u: goto L_806C454;
    case 0x806C456u: goto L_806C456;
    case 0x806C458u: goto L_806C458;
    case 0x806C45Au: goto L_806C45A;
    case 0x806C45Cu: goto L_806C45C;
    case 0x806C45Eu: goto L_806C45E;
    case 0x806C460u: goto L_806C460;
    case 0x806C462u: goto L_806C462;
    case 0x806C464u: goto L_806C464;
    case 0x806C466u: goto L_806C466;
    case 0x806C468u: goto L_806C468;
    default: goto bad;
    }
L_806C448: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806C44A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806C44C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806C44E: cyc -= 2; r0 = 0x64u; NZ(r0);
L_806C450: cyc -= 2; r14 = 0x807C454u;
L_806C452: cyc -= 2; { u32 t = r14 + 416; r14 = 0x806C455u; pc = t & ~1u; goto out; }
L_806C454: cyc -= 2; CMP(r0, 0x0u);
L_806C456: cyc -= 2; if (!fz) goto L_806C45A;
L_806C458: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806C45A: cyc -= 2; r0 = 0x811326Eu;
L_806C45C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C45E: cyc -= 2; ADDS(r1, r1, r0);
L_806C460: cyc -= 2; r0 = ldr16(r1 + 0);
L_806C462: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806C464: cyc -= 2; r14 = 0x8055468u;
L_806C466: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x806C469u; pc = t & ~1u; goto out; }
L_806C468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C46Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5465(void)
{
    REGS();
    switch (pc) {
    case 0x806C470u: goto L_806C470;
    case 0x806C472u: goto L_806C472;
    case 0x806C474u: goto L_806C474;
    case 0x806C476u: goto L_806C476;
    case 0x806C478u: goto L_806C478;
    case 0x806C47Au: goto L_806C47A;
    case 0x806C47Cu: goto L_806C47C;
    case 0x806C47Eu: goto L_806C47E;
    case 0x806C480u: goto L_806C480;
    case 0x806C482u: goto L_806C482;
    case 0x806C484u: goto L_806C484;
    case 0x806C486u: goto L_806C486;
    case 0x806C488u: goto L_806C488;
    case 0x806C48Au: goto L_806C48A;
    case 0x806C48Cu: goto L_806C48C;
    case 0x806C48Eu: goto L_806C48E;
    default: goto bad;
    }
L_806C470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C474: cyc -= 2; r0 = 0x58u; NZ(r0);
L_806C476: cyc -= 2; r14 = 0x807C47Au;
L_806C478: cyc -= 2; { u32 t = r14 + 474; r14 = 0x806C47Bu; pc = t & ~1u; goto out; }
L_806C47A: cyc -= 2; SUBS(r1, 0u, r0);
L_806C47C: cyc -= 2; r1 |= r0; NZ(r1);
L_806C47E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_806C480: cyc -= 2; r0 = 0x8113272u;
L_806C482: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C484: cyc -= 2; ADDS(r1, r1, r0);
L_806C486: cyc -= 2; r0 = ldr16(r1 + 0);
L_806C488: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C48A: cyc -= 2; r14 = 0x805548Eu;
L_806C48C: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x806C48Fu; pc = t & ~1u; goto out; }
L_806C48E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C490u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5466(void)
{
    REGS();
    switch (pc) {
    case 0x806C494u: goto L_806C494;
    case 0x806C496u: goto L_806C496;
    case 0x806C498u: goto L_806C498;
    case 0x806C49Au: goto L_806C49A;
    case 0x806C49Cu: goto L_806C49C;
    case 0x806C49Eu: goto L_806C49E;
    default: goto bad;
    }
L_806C494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C496: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806C498: cyc -= 2; r0 = 0x251Bu;
L_806C49A: cyc -= 2; r14 = 0x805549Eu;
L_806C49C: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x806C49Fu; pc = t & ~1u; goto out; }
L_806C49E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5467(void)
{
    REGS();
    switch (pc) {
    case 0x806C4A4u: goto L_806C4A4;
    case 0x806C4A6u: goto L_806C4A6;
    case 0x806C4A8u: goto L_806C4A8;
    case 0x806C4AAu: goto L_806C4AA;
    case 0x806C4ACu: goto L_806C4AC;
    case 0x806C4AEu: goto L_806C4AE;
    default: goto bad;
    }
L_806C4A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C4A6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806C4A8: cyc -= 2; r0 = 0x2527u;
L_806C4AA: cyc -= 2; r14 = 0x80554AEu;
L_806C4AC: cyc -= 2; { u32 t = r14 + 2666; r14 = 0x806C4AFu; pc = t & ~1u; goto out; }
L_806C4AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5468(void)
{
    REGS();
    switch (pc) {
    case 0x806C4B4u: goto L_806C4B4;
    case 0x806C4B6u: goto L_806C4B6;
    case 0x806C4B8u: goto L_806C4B8;
    case 0x806C4BAu: goto L_806C4BA;
    case 0x806C4BCu: goto L_806C4BC;
    default: goto bad;
    }
L_806C4B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C4B6: cyc -= 2; r1 = 0x8113278u;
L_806C4B8: cyc -= 2; r14 = 0x806E4BCu;
L_806C4BA: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x806C4BDu; pc = t & ~1u; goto out; }
L_806C4BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5469(void)
{
    REGS();
    switch (pc) {
    case 0x806C4C4u: goto L_806C4C4;
    case 0x806C4C6u: goto L_806C4C6;
    case 0x806C4C8u: goto L_806C4C8;
    case 0x806C4CAu: goto L_806C4CA;
    case 0x806C4CCu: goto L_806C4CC;
    default: goto bad;
    }
L_806C4C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C4C6: cyc -= 2; r1 = 0x8113280u;
L_806C4C8: cyc -= 2; r14 = 0x806E4CCu;
L_806C4CA: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x806C4CDu; pc = t & ~1u; goto out; }
L_806C4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5470(void)
{
    REGS();
    switch (pc) {
    case 0x806C4D4u: goto L_806C4D4;
    case 0x806C4D6u: goto L_806C4D6;
    case 0x806C4D8u: goto L_806C4D8;
    case 0x806C4DAu: goto L_806C4DA;
    case 0x806C4DCu: goto L_806C4DC;
    case 0x806C4DEu: goto L_806C4DE;
    case 0x806C4E0u: goto L_806C4E0;
    case 0x806C4E2u: goto L_806C4E2;
    case 0x806C4E4u: goto L_806C4E4;
    case 0x806C4E6u: goto L_806C4E6;
    case 0x806C4E8u: goto L_806C4E8;
    case 0x806C4EAu: goto L_806C4EA;
    case 0x806C4ECu: goto L_806C4EC;
    case 0x806C4EEu: goto L_806C4EE;
    case 0x806C4F0u: goto L_806C4F0;
    case 0x806C4F2u: goto L_806C4F2;
    case 0x806C4F4u: goto L_806C4F4;
    case 0x806C4F6u: goto L_806C4F6;
    case 0x806C4F8u: goto L_806C4F8;
    case 0x806C4FAu: goto L_806C4FA;
    case 0x806C4FCu: goto L_806C4FC;
    case 0x806C4FEu: goto L_806C4FE;
    case 0x806C500u: goto L_806C500;
    case 0x806C502u: goto L_806C502;
    default: goto bad;
    }
L_806C4D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C4D6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806C4D8: cyc -= 2; r3 = 0x8113288u;
L_806C4DA: cyc -= 2; r1 = rd8(r4 + 24);
L_806C4DC: cyc -= 2; ADDS(r2, r1, 0x1u);
L_806C4DE: cyc -= 2; w8(r4 + 24, r2);
L_806C4E0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_806C4E2: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_806C4E4: cyc -= 2; ADDS(r1, r1, r3);
L_806C4E6: cyc -= 2; r1 = rd8(r1 + 0);
L_806C4E8: cyc -= 2; w16(r4 + 16, r1);
L_806C4EA: cyc -= 2; r0 = rd8(r0 + 11);
L_806C4EC: cyc -= 2; CMP(r0, 0xAu);
L_806C4EE: cyc -= 2; if (!fz) goto L_806C4F6;
L_806C4F0: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_806C4F2: cyc -= 2; r14 = 0x80044F6u;
L_806C4F4: cyc -= 2; { u32 t = r14 + 42; r14 = 0x806C4F7u; pc = t & ~1u; goto out; }
L_806C4F6: cyc -= 2; r0 = ldr16(r4 + 16);
L_806C4F8: cyc -= 2; CMP(r0, 0x0u);
L_806C4FA: cyc -= 2; if (fz) goto L_806C502;
L_806C4FC: cyc -= 2; r1 = 0x2033280u;
L_806C4FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C500: cyc -= 2; w8(r1 + 6, r0);
L_806C502: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5471(void)
{
    REGS();
    switch (pc) {
    case 0x806C50Cu: goto L_806C50C;
    case 0x806C50Eu: goto L_806C50E;
    case 0x806C510u: goto L_806C510;
    case 0x806C512u: goto L_806C512;
    case 0x806C514u: goto L_806C514;
    case 0x806C516u: goto L_806C516;
    case 0x806C518u: goto L_806C518;
    case 0x806C51Au: goto L_806C51A;
    case 0x806C51Cu: goto L_806C51C;
    case 0x806C51Eu: goto L_806C51E;
    case 0x806C520u: goto L_806C520;
    case 0x806C522u: goto L_806C522;
    case 0x806C524u: goto L_806C524;
    case 0x806C526u: goto L_806C526;
    case 0x806C528u: goto L_806C528;
    case 0x806C52Au: goto L_806C52A;
    case 0x806C52Cu: goto L_806C52C;
    case 0x806C52Eu: goto L_806C52E;
    case 0x806C530u: goto L_806C530;
    case 0x806C532u: goto L_806C532;
    case 0x806C534u: goto L_806C534;
    case 0x806C536u: goto L_806C536;
    case 0x806C538u: goto L_806C538;
    case 0x806C53Au: goto L_806C53A;
    case 0x806C53Cu: goto L_806C53C;
    case 0x806C53Eu: goto L_806C53E;
    case 0x806C540u: goto L_806C540;
    case 0x806C542u: goto L_806C542;
    case 0x806C544u: goto L_806C544;
    default: goto bad;
    }
L_806C50C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C50E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C510: cyc -= 2; r0 = rd8(r4 + 12);
L_806C512: cyc -= 2; CMP(r0, 0x0u);
L_806C514: cyc -= 2; if (!fz) { pc = 0x806C54Cu; goto out; }
L_806C516: cyc -= 2; r1 = rd8(r4 + 10);
L_806C518: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806C51A: cyc -= 2; r0 = 0x811316Cu;
L_806C51C: cyc -= 2; ADDS(r1, r1, r0);
L_806C51E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C520: cyc -= 2; r14 = 0x806F524u;
L_806C522: cyc -= 2; { u32 t = r14 + 776; r14 = 0x806C525u; pc = t & ~1u; goto out; }
L_806C524: cyc -= 2; CMP(r0, 0x0u);
L_806C526: cyc -= 2; if (fz) { pc = 0x806C552u; goto out; }
L_806C528: cyc -= 2; r0 = rd8(r4 + 12);
L_806C52A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C52C: cyc -= 2; w8(r4 + 12, r0);
L_806C52E: cyc -= 2; r1 = rd8(r4 + 24);
L_806C530: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806C532: cyc -= 2; SUBS(r0, 0u, r0);
L_806C534: cyc -= 2; r0 &= r1; NZ(r0);
L_806C536: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C538: cyc -= 2; r0 |= r1; NZ(r0);
L_806C53A: cyc -= 2; w8(r4 + 24, r0);
L_806C53C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C53E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806C540: cyc -= 2; r14 = 0x8003544u;
L_806C542: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x806C545u; pc = t & ~1u; goto out; }
L_806C544: cyc -= 2; { pc = 0x806C552u; goto out; }
    pc = 0x806C546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5472(void)
{
    REGS();
    switch (pc) {
    case 0x806C54Cu: goto L_806C54C;
    case 0x806C54Eu: goto L_806C54E;
    case 0x806C550u: goto L_806C550;
    case 0x806C552u: goto L_806C552;
    case 0x806C554u: goto L_806C554;
    case 0x806C556u: goto L_806C556;
    case 0x806C558u: goto L_806C558;
    case 0x806C55Au: goto L_806C55A;
    case 0x806C55Cu: goto L_806C55C;
    case 0x806C55Eu: goto L_806C55E;
    case 0x806C560u: goto L_806C560;
    case 0x806C562u: goto L_806C562;
    case 0x806C564u: goto L_806C564;
    default: goto bad;
    }
L_806C54C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C54E: cyc -= 2; r14 = 0x8003552u;
L_806C550: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x806C553u; pc = t & ~1u; goto out; }
L_806C552: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C554: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C556: cyc -= 2; r2 = 0x81134DCu;
L_806C558: cyc -= 2; r1 = rd8(r0 + 10);
L_806C55A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806C55C: cyc -= 2; ADDS(r1, r1, r2);
L_806C55E: cyc -= 2; r1 = ldr32(r1 + 0);
L_806C560: cyc -= 2; r14 = 0x8000564u;
L_806C562: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x806C565u; pc = t & ~1u; goto out; }
L_806C564: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5473(void)
{
    REGS();
    switch (pc) {
    case 0x806C56Cu: goto L_806C56C;
    case 0x806C56Eu: goto L_806C56E;
    case 0x806C570u: goto L_806C570;
    case 0x806C572u: goto L_806C572;
    case 0x806C574u: goto L_806C574;
    case 0x806C576u: goto L_806C576;
    case 0x806C578u: goto L_806C578;
    case 0x806C57Au: goto L_806C57A;
    case 0x806C57Cu: goto L_806C57C;
    case 0x806C57Eu: goto L_806C57E;
    case 0x806C580u: goto L_806C580;
    case 0x806C582u: goto L_806C582;
    case 0x806C584u: goto L_806C584;
    case 0x806C586u: goto L_806C586;
    case 0x806C588u: goto L_806C588;
    case 0x806C58Au: goto L_806C58A;
    case 0x806C58Cu: goto L_806C58C;
    case 0x806C58Eu: goto L_806C58E;
    case 0x806C590u: goto L_806C590;
    case 0x806C592u: goto L_806C592;
    case 0x806C594u: goto L_806C594;
    case 0x806C596u: goto L_806C596;
    case 0x806C598u: goto L_806C598;
    case 0x806C59Au: goto L_806C59A;
    case 0x806C59Cu: goto L_806C59C;
    case 0x806C59Eu: goto L_806C59E;
    case 0x806C5A0u: goto L_806C5A0;
    case 0x806C5A2u: goto L_806C5A2;
    case 0x806C5A4u: goto L_806C5A4;
    case 0x806C5A6u: goto L_806C5A6;
    case 0x806C5A8u: goto L_806C5A8;
    case 0x806C5AAu: goto L_806C5AA;
    case 0x806C5ACu: goto L_806C5AC;
    case 0x806C5AEu: goto L_806C5AE;
    case 0x806C5B0u: goto L_806C5B0;
    case 0x806C5B2u: goto L_806C5B2;
    case 0x806C5B4u: goto L_806C5B4;
    case 0x806C5B6u: goto L_806C5B6;
    case 0x806C5B8u: goto L_806C5B8;
    case 0x806C5BAu: goto L_806C5BA;
    case 0x806C5BCu: goto L_806C5BC;
    case 0x806C5BEu: goto L_806C5BE;
    case 0x806C5C0u: goto L_806C5C0;
    case 0x806C5C2u: goto L_806C5C2;
    case 0x806C5C4u: goto L_806C5C4;
    case 0x806C5C6u: goto L_806C5C6;
    case 0x806C5C8u: goto L_806C5C8;
    case 0x806C5CAu: goto L_806C5CA;
    case 0x806C5CCu: goto L_806C5CC;
    case 0x806C5CEu: goto L_806C5CE;
    case 0x806C5D0u: goto L_806C5D0;
    case 0x806C5D2u: goto L_806C5D2;
    case 0x806C5D4u: goto L_806C5D4;
    case 0x806C5D6u: goto L_806C5D6;
    case 0x806C5D8u: goto L_806C5D8;
    case 0x806C5DAu: goto L_806C5DA;
    case 0x806C5DCu: goto L_806C5DC;
    case 0x806C5DEu: goto L_806C5DE;
    case 0x806C5E0u: goto L_806C5E0;
    case 0x806C5E2u: goto L_806C5E2;
    case 0x806C5E4u: goto L_806C5E4;
    case 0x806C5E6u: goto L_806C5E6;
    case 0x806C5E8u: goto L_806C5E8;
    case 0x806C5EAu: goto L_806C5EA;
    case 0x806C5ECu: goto L_806C5EC;
    case 0x806C5EEu: goto L_806C5EE;
    case 0x806C5F0u: goto L_806C5F0;
    case 0x806C5F2u: goto L_806C5F2;
    default: goto bad;
    }
L_806C56C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806C56E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806C570: cyc -= 2; r0 = rd8(r5 + 12);
L_806C572: cyc -= 2; CMP(r0, 0x0u);
L_806C574: cyc -= 2; if (!fz) goto L_806C5DE;
L_806C576: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C578: cyc -= 2; w8(r5 + 12, r0);
L_806C57A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C57C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C57E: cyc -= 2; r14 = 0x805D582u;
L_806C580: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x806C583u; pc = t & ~1u; goto out; }
L_806C582: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_806C584: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C586: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C588: cyc -= 2; r14 = 0x806E58Cu;
L_806C58A: cyc -= 2; { u32 t = r14 + 516; r14 = 0x806C58Du; pc = t & ~1u; goto out; }
L_806C58C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C58E: cyc -= 2; CMP(r4, 0x0u);
L_806C590: cyc -= 2; if (fz) goto L_806C5A4;
L_806C592: cyc -= 2; w32(r4 + 80, r5);
L_806C594: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C596: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C598: cyc -= 2; r14 = 0x806E59Cu;
L_806C59A: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x806C59Du; pc = t & ~1u; goto out; }
L_806C59C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C59E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C5A0: cyc -= 2; r14 = 0x806E5A4u;
L_806C5A2: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x806C5A5u; pc = t & ~1u; goto out; }
L_806C5A4: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_806C5A6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C5A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C5AA: cyc -= 2; r14 = 0x806E5AEu;
L_806C5AC: cyc -= 2; { u32 t = r14 + 482; r14 = 0x806C5AFu; pc = t & ~1u; goto out; }
L_806C5AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C5B0: cyc -= 2; CMP(r4, 0x0u);
L_806C5B2: cyc -= 2; if (fz) goto L_806C5C6;
L_806C5B4: cyc -= 2; w32(r4 + 80, r5);
L_806C5B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C5BA: cyc -= 2; r14 = 0x806E5BEu;
L_806C5BC: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806C5BFu; pc = t & ~1u; goto out; }
L_806C5BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C5C2: cyc -= 2; r14 = 0x806E5C6u;
L_806C5C4: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x806C5C7u; pc = t & ~1u; goto out; }
L_806C5C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5C8: cyc -= 2; r14 = 0x807D5CCu;
L_806C5CA: cyc -= 2; { u32 t = r14 + 444; r14 = 0x806C5CDu; pc = t & ~1u; goto out; }
L_806C5CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5CE: cyc -= 2; r14 = 0x80775D2u;
L_806C5D0: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x806C5D3u; pc = t & ~1u; goto out; }
L_806C5D2: cyc -= 2; r3 = 0x81134D4u;
L_806C5D4: cyc -= 2; r2 = rd8(r3 + 4);
L_806C5D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C5DA: cyc -= 2; r14 = 0x80775DEu;
L_806C5DC: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x806C5DFu; pc = t & ~1u; goto out; }
L_806C5DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C5E2: cyc -= 2; r14 = 0x807D5E6u;
L_806C5E4: cyc -= 2; { u32 t = r14 + 490; r14 = 0x806C5E7u; pc = t & ~1u; goto out; }
L_806C5E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5E8: cyc -= 2; r14 = 0x807D5ECu;
L_806C5EA: cyc -= 2; { u32 t = r14 + 540; r14 = 0x806C5EDu; pc = t & ~1u; goto out; }
L_806C5EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C5EE: cyc -= 2; r14 = 0x80035F2u;
L_806C5F0: cyc -= 2; { u32 t = r14 + 3354; r14 = 0x806C5F3u; pc = t & ~1u; goto out; }
L_806C5F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C5F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5474(void)
{
    REGS();
    switch (pc) {
    case 0x806C5F8u: goto L_806C5F8;
    case 0x806C5FAu: goto L_806C5FA;
    case 0x806C5FCu: goto L_806C5FC;
    case 0x806C5FEu: goto L_806C5FE;
    case 0x806C600u: goto L_806C600;
    case 0x806C602u: goto L_806C602;
    case 0x806C604u: goto L_806C604;
    case 0x806C606u: goto L_806C606;
    case 0x806C608u: goto L_806C608;
    case 0x806C60Au: goto L_806C60A;
    case 0x806C60Cu: goto L_806C60C;
    case 0x806C60Eu: goto L_806C60E;
    case 0x806C610u: goto L_806C610;
    case 0x806C612u: goto L_806C612;
    case 0x806C614u: goto L_806C614;
    case 0x806C616u: goto L_806C616;
    case 0x806C618u: goto L_806C618;
    case 0x806C61Au: goto L_806C61A;
    case 0x806C61Cu: goto L_806C61C;
    case 0x806C61Eu: goto L_806C61E;
    case 0x806C620u: goto L_806C620;
    case 0x806C622u: goto L_806C622;
    case 0x806C624u: goto L_806C624;
    case 0x806C626u: goto L_806C626;
    case 0x806C628u: goto L_806C628;
    default: goto bad;
    }
L_806C5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C5FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C5FC: cyc -= 2; r0 = rd8(r4 + 12);
L_806C5FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806C600: cyc -= 2; CMP(r1, 0x0u);
L_806C602: cyc -= 2; if (!fz) goto L_806C616;
L_806C604: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C606: cyc -= 2; w8(r4 + 12, r0);
L_806C608: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806C60A: cyc -= 2; w8(r4 + 20, r0);
L_806C60C: cyc -= 2; w8(r4 + 30, r1);
L_806C60E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C610: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C612: cyc -= 2; r14 = 0x805D616u;
L_806C614: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x806C617u; pc = t & ~1u; goto out; }
L_806C616: cyc -= 2; r0 = ldr32(r4 + 80);
L_806C618: cyc -= 2; CMP(r0, 0x0u);
L_806C61A: cyc -= 2; if (fz) goto L_806C628;
L_806C61C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806C61E: cyc -= 2; r1 = rd8(r0 + 0);
L_806C620: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806C622: cyc -= 2; r0 &= r1; NZ(r0);
L_806C624: cyc -= 2; ADDS(r0, r0, 0x21u);
L_806C626: cyc -= 2; w8(r4 + 30, r0);
L_806C628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5475(void)
{
    REGS();
    switch (pc) {
    case 0x806C62Cu: goto L_806C62C;
    case 0x806C62Eu: goto L_806C62E;
    case 0x806C630u: goto L_806C630;
    case 0x806C632u: goto L_806C632;
    case 0x806C634u: goto L_806C634;
    case 0x806C636u: goto L_806C636;
    case 0x806C638u: goto L_806C638;
    case 0x806C63Au: goto L_806C63A;
    case 0x806C63Cu: goto L_806C63C;
    case 0x806C63Eu: goto L_806C63E;
    case 0x806C640u: goto L_806C640;
    case 0x806C642u: goto L_806C642;
    case 0x806C644u: goto L_806C644;
    case 0x806C646u: goto L_806C646;
    case 0x806C648u: goto L_806C648;
    case 0x806C64Au: goto L_806C64A;
    case 0x806C64Cu: goto L_806C64C;
    case 0x806C64Eu: goto L_806C64E;
    case 0x806C650u: goto L_806C650;
    case 0x806C652u: goto L_806C652;
    case 0x806C654u: goto L_806C654;
    case 0x806C656u: goto L_806C656;
    case 0x806C658u: goto L_806C658;
    case 0x806C65Au: goto L_806C65A;
    case 0x806C65Cu: goto L_806C65C;
    case 0x806C65Eu: goto L_806C65E;
    case 0x806C660u: goto L_806C660;
    case 0x806C662u: goto L_806C662;
    case 0x806C664u: goto L_806C664;
    case 0x806C666u: goto L_806C666;
    case 0x806C668u: goto L_806C668;
    case 0x806C66Au: goto L_806C66A;
    case 0x806C66Cu: goto L_806C66C;
    case 0x806C66Eu: goto L_806C66E;
    case 0x806C670u: goto L_806C670;
    case 0x806C672u: goto L_806C672;
    case 0x806C674u: goto L_806C674;
    case 0x806C676u: goto L_806C676;
    case 0x806C678u: goto L_806C678;
    case 0x806C67Au: goto L_806C67A;
    case 0x806C67Cu: goto L_806C67C;
    case 0x806C67Eu: goto L_806C67E;
    default: goto bad;
    }
L_806C62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C62E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C630: cyc -= 2; r0 = rd8(r4 + 12);
L_806C632: cyc -= 2; CMP(r0, 0x0u);
L_806C634: cyc -= 2; if (!fz) goto L_806C64E;
L_806C636: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C638: cyc -= 2; w8(r4 + 12, r0);
L_806C63A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806C63C: cyc -= 2; w8(r4 + 20, r0);
L_806C63E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C640: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C642: cyc -= 2; r14 = 0x805D646u;
L_806C644: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x806C647u; pc = t & ~1u; goto out; }
L_806C646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C648: cyc -= 2; r1 = 0x11u; NZ(r1);
L_806C64A: cyc -= 2; r14 = 0x800364Eu;
L_806C64C: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x806C64Fu; pc = t & ~1u; goto out; }
L_806C64E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C650: cyc -= 2; r14 = 0x8003654u;
L_806C652: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x806C655u; pc = t & ~1u; goto out; }
L_806C654: cyc -= 2; r1 = ldr32(r4 + 80);
L_806C656: cyc -= 2; CMP(r1, 0x0u);
L_806C658: cyc -= 2; if (fz) goto L_806C67E;
L_806C65A: cyc -= 2; r0 = rd8(r4 + 24);
L_806C65C: cyc -= 2; r3 = 0x4u; NZ(r3);
L_806C65E: cyc -= 2; SUBS(r3, 0u, r3);
L_806C660: cyc -= 2; ADDS(r2, r3, 0x0u);
L_806C662: cyc -= 2; r2 &= r0; NZ(r2);
L_806C664: cyc -= 2; w8(r4 + 24, r2);
L_806C666: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806C668: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806C66A: cyc -= 2; r1 = rd8(r0 + 0);
L_806C66C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806C66E: cyc -= 2; r0 &= r1; NZ(r0);
L_806C670: cyc -= 2; CMP(r0, 0x0u);
L_806C672: cyc -= 2; if (fz) goto L_806C67E;
L_806C674: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806C676: cyc -= 2; r0 &= r3; NZ(r0);
L_806C678: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C67A: cyc -= 2; r0 |= r1; NZ(r0);
L_806C67C: cyc -= 2; w8(r4 + 24, r0);
L_806C67E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5476(void)
{
    REGS();
    switch (pc) {
    case 0x806C680u: goto L_806C680;
    case 0x806C682u: goto L_806C682;
    case 0x806C684u: goto L_806C684;
    case 0x806C686u: goto L_806C686;
    case 0x806C688u: goto L_806C688;
    case 0x806C68Au: goto L_806C68A;
    case 0x806C68Cu: goto L_806C68C;
    case 0x806C68Eu: goto L_806C68E;
    case 0x806C690u: goto L_806C690;
    case 0x806C692u: goto L_806C692;
    case 0x806C694u: goto L_806C694;
    case 0x806C696u: goto L_806C696;
    case 0x806C698u: goto L_806C698;
    case 0x806C69Au: goto L_806C69A;
    case 0x806C69Cu: goto L_806C69C;
    case 0x806C69Eu: goto L_806C69E;
    case 0x806C6A0u: goto L_806C6A0;
    case 0x806C6A2u: goto L_806C6A2;
    case 0x806C6A4u: goto L_806C6A4;
    case 0x806C6A6u: goto L_806C6A6;
    case 0x806C6A8u: goto L_806C6A8;
    case 0x806C6AAu: goto L_806C6AA;
    case 0x806C6ACu: goto L_806C6AC;
    case 0x806C6AEu: goto L_806C6AE;
    case 0x806C6B0u: goto L_806C6B0;
    case 0x806C6B2u: goto L_806C6B2;
    case 0x806C6B4u: goto L_806C6B4;
    case 0x806C6B6u: goto L_806C6B6;
    case 0x806C6B8u: goto L_806C6B8;
    case 0x806C6BAu: goto L_806C6BA;
    case 0x806C6BCu: goto L_806C6BC;
    case 0x806C6BEu: goto L_806C6BE;
    case 0x806C6C0u: goto L_806C6C0;
    case 0x806C6C2u: goto L_806C6C2;
    case 0x806C6C4u: goto L_806C6C4;
    case 0x806C6C6u: goto L_806C6C6;
    case 0x806C6C8u: goto L_806C6C8;
    case 0x806C6CAu: goto L_806C6CA;
    case 0x806C6CCu: goto L_806C6CC;
    case 0x806C6CEu: goto L_806C6CE;
    case 0x806C6D0u: goto L_806C6D0;
    case 0x806C6D2u: goto L_806C6D2;
    case 0x806C6D4u: goto L_806C6D4;
    case 0x806C6D6u: goto L_806C6D6;
    case 0x806C6D8u: goto L_806C6D8;
    case 0x806C6DAu: goto L_806C6DA;
    case 0x806C6DCu: goto L_806C6DC;
    case 0x806C6DEu: goto L_806C6DE;
    case 0x806C6E0u: goto L_806C6E0;
    case 0x806C6E2u: goto L_806C6E2;
    case 0x806C6E4u: goto L_806C6E4;
    case 0x806C6E6u: goto L_806C6E6;
    case 0x806C6E8u: goto L_806C6E8;
    case 0x806C6EAu: goto L_806C6EA;
    case 0x806C6ECu: goto L_806C6EC;
    case 0x806C6EEu: goto L_806C6EE;
    case 0x806C6F0u: goto L_806C6F0;
    case 0x806C6F2u: goto L_806C6F2;
    default: goto bad;
    }
L_806C680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C682: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C684: cyc -= 2; r0 = rd8(r4 + 12);
L_806C686: cyc -= 2; CMP(r0, 0x1u);
L_806C688: cyc -= 2; if (fz) goto L_806C6B8;
L_806C68A: cyc -= 2; CMP(r0, 0x1u);
L_806C68C: cyc -= 2; if (!fz && fn == fv) goto L_806C694;
L_806C68E: cyc -= 2; CMP(r0, 0x0u);
L_806C690: cyc -= 2; if (fz) goto L_806C69A;
L_806C692: cyc -= 2; { pc = 0x806C728u; goto out; }
L_806C694: cyc -= 2; CMP(r0, 0x2u);
L_806C696: cyc -= 2; if (fz) { pc = 0x806C70Eu; goto out; }
L_806C698: cyc -= 2; { pc = 0x806C728u; goto out; }
L_806C69A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806C69C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C69E: cyc -= 2; w8(r4 + 12, r0);
L_806C6A0: cyc -= 2; r1 = rd8(r4 + 24);
L_806C6A2: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806C6A4: cyc -= 2; r0 &= r1; NZ(r0);
L_806C6A6: cyc -= 2; r0 |= r2; NZ(r0);
L_806C6A8: cyc -= 2; w8(r4 + 24, r0);
L_806C6AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6AC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C6AE: cyc -= 2; r14 = 0x805D6B2u;
L_806C6B0: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x806C6B3u; pc = t & ~1u; goto out; }
L_806C6B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6B4: cyc -= 2; r14 = 0x807D6B8u;
L_806C6B6: cyc -= 2; { u32 t = r14 + 208; r14 = 0x806C6B9u; pc = t & ~1u; goto out; }
L_806C6B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806C6BA: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806C6BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C6BE: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806C6C0: cyc -= 2; CMP(r1, 0x2u);
L_806C6C2: cyc -= 2; if (!fz) { pc = 0x806C6F8u; goto out; }
L_806C6C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C6C6: cyc -= 2; w8(r4 + 12, r1);
L_806C6C8: cyc -= 2; w8(r2 + 0, r0);
L_806C6CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6CC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806C6CE: cyc -= 2; r0 = rd8(r0 + 0);
L_806C6D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C6D2: cyc -= 2; ADDS(r1, r1, 0x69u);
L_806C6D4: cyc -= 2; w8(r1 + 0, r0);
L_806C6D6: cyc -= 2; r1 = 0x3001160u;
L_806C6D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6DA: cyc -= 2; r14 = 0x80036DEu;
L_806C6DC: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x806C6DFu; pc = t & ~1u; goto out; }
L_806C6DE: cyc -= 2; r14 = 0x806E6E2u;
L_806C6E0: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x806C6E3u; pc = t & ~1u; goto out; }
L_806C6E2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806C6E4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_806C6E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6E8: cyc -= 2; r14 = 0x80036ECu;
L_806C6EA: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x806C6EDu; pc = t & ~1u; goto out; }
L_806C6EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6EE: cyc -= 2; r14 = 0x806E6F2u;
L_806C6F0: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x806C6F3u; pc = t & ~1u; goto out; }
L_806C6F2: cyc -= 2; { pc = 0x806C728u; goto out; }
    pc = 0x806C6F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5477(void)
{
    REGS();
    switch (pc) {
    case 0x806C6F8u: goto L_806C6F8;
    case 0x806C6FAu: goto L_806C6FA;
    case 0x806C6FCu: goto L_806C6FC;
    case 0x806C6FEu: goto L_806C6FE;
    case 0x806C700u: goto L_806C700;
    case 0x806C702u: goto L_806C702;
    case 0x806C704u: goto L_806C704;
    case 0x806C706u: goto L_806C706;
    case 0x806C708u: goto L_806C708;
    case 0x806C70Au: goto L_806C70A;
    case 0x806C70Cu: goto L_806C70C;
    case 0x806C70Eu: goto L_806C70E;
    case 0x806C710u: goto L_806C710;
    case 0x806C712u: goto L_806C712;
    case 0x806C714u: goto L_806C714;
    case 0x806C716u: goto L_806C716;
    case 0x806C718u: goto L_806C718;
    case 0x806C71Au: goto L_806C71A;
    case 0x806C71Cu: goto L_806C71C;
    case 0x806C71Eu: goto L_806C71E;
    case 0x806C720u: goto L_806C720;
    case 0x806C722u: goto L_806C722;
    case 0x806C724u: goto L_806C724;
    case 0x806C726u: goto L_806C726;
    case 0x806C728u: goto L_806C728;
    default: goto bad;
    }
L_806C6F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C6FA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C6FC: cyc -= 2; r14 = 0x807D700u;
L_806C6FE: cyc -= 2; { u32 t = r14 + 208; r14 = 0x806C701u; pc = t & ~1u; goto out; }
L_806C700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C702: cyc -= 2; r14 = 0x807D706u;
L_806C704: cyc -= 2; { u32 t = r14 + 258; r14 = 0x806C707u; pc = t & ~1u; goto out; }
L_806C706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C708: cyc -= 2; r14 = 0x800370Cu;
L_806C70A: cyc -= 2; { u32 t = r14 + 3072; r14 = 0x806C70Du; pc = t & ~1u; goto out; }
L_806C70C: cyc -= 2; goto L_806C728;
L_806C70E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C710: cyc -= 2; r14 = 0x806E714u;
L_806C712: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x806C715u; pc = t & ~1u; goto out; }
L_806C714: cyc -= 2; CMP(r0, 0x0u);
L_806C716: cyc -= 2; if (fz) goto L_806C728;
L_806C718: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C71A: cyc -= 2; w8(r4 + 12, r0);
L_806C71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C71E: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806C720: cyc -= 2; r1 = rd8(r0 + 0);
L_806C722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C724: cyc -= 2; r14 = 0x8003728u;
L_806C726: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x806C729u; pc = t & ~1u; goto out; }
L_806C728: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C72Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5478(void)
{
    REGS();
    switch (pc) {
    case 0x806C72Cu: goto L_806C72C;
    case 0x806C72Eu: goto L_806C72E;
    case 0x806C730u: goto L_806C730;
    case 0x806C732u: goto L_806C732;
    case 0x806C734u: goto L_806C734;
    case 0x806C736u: goto L_806C736;
    case 0x806C738u: goto L_806C738;
    case 0x806C73Au: goto L_806C73A;
    case 0x806C73Cu: goto L_806C73C;
    case 0x806C73Eu: goto L_806C73E;
    case 0x806C740u: goto L_806C740;
    case 0x806C742u: goto L_806C742;
    case 0x806C744u: goto L_806C744;
    default: goto bad;
    }
L_806C72C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C72E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_806C730: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806C732: cyc -= 2; r1 = rd8(r0 + 0);
L_806C734: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806C736: cyc -= 2; r0 &= r1; NZ(r0);
L_806C738: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806C73A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806C73C: cyc -= 2; CMP(r0, 0x0u);
L_806C73E: cyc -= 2; if (fz) goto L_806C742;
L_806C740: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C742: cyc -= 2; w32(r2 + 20, r0);
L_806C744: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5479(void)
{
    REGS();
    switch (pc) {
    case 0x806C748u: goto L_806C748;
    case 0x806C74Au: goto L_806C74A;
    case 0x806C74Cu: goto L_806C74C;
    case 0x806C74Eu: goto L_806C74E;
    case 0x806C750u: goto L_806C750;
    case 0x806C752u: goto L_806C752;
    case 0x806C754u: goto L_806C754;
    case 0x806C756u: goto L_806C756;
    case 0x806C758u: goto L_806C758;
    case 0x806C75Au: goto L_806C75A;
    case 0x806C75Cu: goto L_806C75C;
    case 0x806C75Eu: goto L_806C75E;
    case 0x806C760u: goto L_806C760;
    case 0x806C762u: goto L_806C762;
    case 0x806C764u: goto L_806C764;
    case 0x806C766u: goto L_806C766;
    case 0x806C768u: goto L_806C768;
    case 0x806C76Au: goto L_806C76A;
    case 0x806C76Cu: goto L_806C76C;
    case 0x806C76Eu: goto L_806C76E;
    case 0x806C770u: goto L_806C770;
    case 0x806C772u: goto L_806C772;
    case 0x806C774u: goto L_806C774;
    case 0x806C776u: goto L_806C776;
    case 0x806C778u: goto L_806C778;
    case 0x806C77Au: goto L_806C77A;
    default: goto bad;
    }
L_806C748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C74A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806C74C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806C74E: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_806C750: cyc -= 2; r0 = rd8(r0 + 0);
L_806C752: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_806C754: cyc -= 2; r2 &= r0; NZ(r2);
L_806C756: cyc -= 2; CMP(r2, 0x0u);
L_806C758: cyc -= 2; if (fz) goto L_806C76C;
L_806C75A: cyc -= 2; r1 = rd8(r3 + 20);
L_806C75C: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806C75E: cyc -= 2; ADDS(r1, r2, r1);
L_806C760: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806C762: cyc -= 2; r14 = 0x8003766u;
L_806C764: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x806C767u; pc = t & ~1u; goto out; }
L_806C766: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C768: cyc -= 2; w32(r4 + 20, r0);
L_806C76A: cyc -= 2; goto L_806C76E;
L_806C76C: cyc -= 2; w32(r4 + 20, r2);
L_806C76E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C772: cyc -= 2; r1 = 0x85u; NZ(r1);
L_806C774: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C776: cyc -= 2; r14 = 0x801C77Au;
L_806C778: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x806C77Bu; pc = t & ~1u; goto out; }
L_806C77A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C77Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5480(void)
{
    REGS();
    switch (pc) {
    case 0x806C77Cu: goto L_806C77C;
    case 0x806C77Eu: goto L_806C77E;
    case 0x806C780u: goto L_806C780;
    case 0x806C782u: goto L_806C782;
    case 0x806C784u: goto L_806C784;
    default: goto bad;
    }
L_806C77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C77E: cyc -= 2; r1 = 0x10Bu;
L_806C780: cyc -= 2; r14 = 0x801C784u;
L_806C782: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x806C785u; pc = t & ~1u; goto out; }
L_806C784: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5481(void)
{
    REGS();
    switch (pc) {
    case 0x806C78Cu: goto L_806C78C;
    case 0x806C78Eu: goto L_806C78E;
    case 0x806C790u: goto L_806C790;
    case 0x806C792u: goto L_806C792;
    case 0x806C794u: goto L_806C794;
    case 0x806C796u: goto L_806C796;
    case 0x806C798u: goto L_806C798;
    case 0x806C79Au: goto L_806C79A;
    case 0x806C79Cu: goto L_806C79C;
    case 0x806C79Eu: goto L_806C79E;
    case 0x806C7A0u: goto L_806C7A0;
    default: goto bad;
    }
L_806C78C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C78E: cyc -= 2; r1 = 0x86u; NZ(r1);
L_806C790: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C792: cyc -= 2; r14 = 0x801C796u;
L_806C794: cyc -= 2; { u32 t = r14 + 2902; r14 = 0x806C797u; pc = t & ~1u; goto out; }
L_806C796: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C798: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C79A: cyc -= 2; r1 = 0x10Du;
L_806C79C: cyc -= 2; r14 = 0x801C7A0u;
L_806C79E: cyc -= 2; { u32 t = r14 + 2892; r14 = 0x806C7A1u; pc = t & ~1u; goto out; }
L_806C7A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5482(void)
{
    REGS();
    switch (pc) {
    case 0x806C7A8u: goto L_806C7A8;
    case 0x806C7AAu: goto L_806C7AA;
    case 0x806C7ACu: goto L_806C7AC;
    case 0x806C7AEu: goto L_806C7AE;
    case 0x806C7B0u: goto L_806C7B0;
    case 0x806C7B2u: goto L_806C7B2;
    case 0x806C7B4u: goto L_806C7B4;
    case 0x806C7B6u: goto L_806C7B6;
    case 0x806C7B8u: goto L_806C7B8;
    case 0x806C7BAu: goto L_806C7BA;
    case 0x806C7BCu: goto L_806C7BC;
    default: goto bad;
    }
L_806C7A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C7AA: cyc -= 2; r1 = 0x87u; NZ(r1);
L_806C7AC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C7AE: cyc -= 2; r14 = 0x801C7B2u;
L_806C7B0: cyc -= 2; { u32 t = r14 + 2874; r14 = 0x806C7B3u; pc = t & ~1u; goto out; }
L_806C7B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C7B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C7B6: cyc -= 2; r1 = 0x10Fu;
L_806C7B8: cyc -= 2; r14 = 0x801C7BCu;
L_806C7BA: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x806C7BDu; pc = t & ~1u; goto out; }
L_806C7BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C7BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5483(void)
{
    REGS();
    switch (pc) {
    case 0x806C7C4u: goto L_806C7C4;
    case 0x806C7C6u: goto L_806C7C6;
    case 0x806C7C8u: goto L_806C7C8;
    case 0x806C7CAu: goto L_806C7CA;
    case 0x806C7CCu: goto L_806C7CC;
    case 0x806C7CEu: goto L_806C7CE;
    case 0x806C7D0u: goto L_806C7D0;
    case 0x806C7D2u: goto L_806C7D2;
    case 0x806C7D4u: goto L_806C7D4;
    case 0x806C7D6u: goto L_806C7D6;
    case 0x806C7D8u: goto L_806C7D8;
    case 0x806C7DAu: goto L_806C7DA;
    case 0x806C7DCu: goto L_806C7DC;
    case 0x806C7DEu: goto L_806C7DE;
    case 0x806C7E0u: goto L_806C7E0;
    case 0x806C7E2u: goto L_806C7E2;
    case 0x806C7E4u: goto L_806C7E4;
    case 0x806C7E6u: goto L_806C7E6;
    case 0x806C7E8u: goto L_806C7E8;
    case 0x806C7EAu: goto L_806C7EA;
    case 0x806C7ECu: goto L_806C7EC;
    case 0x806C7EEu: goto L_806C7EE;
    case 0x806C7F0u: goto L_806C7F0;
    case 0x806C7F2u: goto L_806C7F2;
    case 0x806C7F4u: goto L_806C7F4;
    case 0x806C7F6u: goto L_806C7F6;
    case 0x806C7F8u: goto L_806C7F8;
    case 0x806C7FAu: goto L_806C7FA;
    case 0x806C7FCu: goto L_806C7FC;
    case 0x806C7FEu: goto L_806C7FE;
    case 0x806C800u: goto L_806C800;
    case 0x806C802u: goto L_806C802;
    case 0x806C804u: goto L_806C804;
    case 0x806C806u: goto L_806C806;
    case 0x806C808u: goto L_806C808;
    case 0x806C80Au: goto L_806C80A;
    case 0x806C80Cu: goto L_806C80C;
    case 0x806C80Eu: goto L_806C80E;
    case 0x806C810u: goto L_806C810;
    case 0x806C812u: goto L_806C812;
    case 0x806C814u: goto L_806C814;
    case 0x806C816u: goto L_806C816;
    case 0x806C818u: goto L_806C818;
    case 0x806C81Au: goto L_806C81A;
    case 0x806C81Cu: goto L_806C81C;
    default: goto bad;
    }
L_806C7C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C7C6: cyc -= 2; r1 = 0x88u; NZ(r1);
L_806C7C8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806C7CA: cyc -= 2; r14 = 0x801C7CEu;
L_806C7CC: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x806C7CFu; pc = t & ~1u; goto out; }
L_806C7CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C7D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C7D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C7D4: cyc -= 2; r14 = 0x801E7D8u;
L_806C7D6: cyc -= 2; { u32 t = r14 + 452; r14 = 0x806C7D9u; pc = t & ~1u; goto out; }
L_806C7D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C7DA: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806C7DC: cyc -= 2; w8(r1 + 0, r0);
L_806C7DE: cyc -= 2; r1 = rd8(r1 + 0);
L_806C7E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C7E2: cyc -= 2; r14 = 0x80777E6u;
L_806C7E4: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x806C7E7u; pc = t & ~1u; goto out; }
L_806C7E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C7E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C7EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C7EC: cyc -= 2; r0 = rd8(r4 + 12);
L_806C7EE: cyc -= 2; CMP(r0, 0x0u);
L_806C7F0: cyc -= 2; if (!fz) goto L_806C816;
L_806C7F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C7F4: cyc -= 2; w8(r4 + 12, r0);
L_806C7F6: cyc -= 2; r1 = rd8(r4 + 24);
L_806C7F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806C7FA: cyc -= 2; SUBS(r0, 0u, r0);
L_806C7FC: cyc -= 2; r0 &= r1; NZ(r0);
L_806C7FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C800: cyc -= 2; r0 |= r1; NZ(r0);
L_806C802: cyc -= 2; w8(r4 + 24, r0);
L_806C804: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C806: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C808: cyc -= 2; r14 = 0x805D80Cu;
L_806C80A: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x806C80Du; pc = t & ~1u; goto out; }
L_806C80C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C80E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806C810: cyc -= 2; r14 = 0x8003814u;
L_806C812: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x806C815u; pc = t & ~1u; goto out; }
L_806C814: cyc -= 2; goto L_806C81C;
L_806C816: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C818: cyc -= 2; r14 = 0x800381Cu;
L_806C81A: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x806C81Du; pc = t & ~1u; goto out; }
L_806C81C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C81Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5484(void)
{
    REGS();
    switch (pc) {
    case 0x806C820u: goto L_806C820;
    case 0x806C822u: goto L_806C822;
    case 0x806C824u: goto L_806C824;
    case 0x806C826u: goto L_806C826;
    case 0x806C828u: goto L_806C828;
    case 0x806C82Au: goto L_806C82A;
    case 0x806C82Cu: goto L_806C82C;
    case 0x806C82Eu: goto L_806C82E;
    case 0x806C830u: goto L_806C830;
    case 0x806C832u: goto L_806C832;
    case 0x806C834u: goto L_806C834;
    case 0x806C836u: goto L_806C836;
    case 0x806C838u: goto L_806C838;
    case 0x806C83Au: goto L_806C83A;
    case 0x806C83Cu: goto L_806C83C;
    case 0x806C83Eu: goto L_806C83E;
    case 0x806C840u: goto L_806C840;
    case 0x806C842u: goto L_806C842;
    case 0x806C844u: goto L_806C844;
    case 0x806C846u: goto L_806C846;
    case 0x806C848u: goto L_806C848;
    case 0x806C84Au: goto L_806C84A;
    case 0x806C84Cu: goto L_806C84C;
    case 0x806C84Eu: goto L_806C84E;
    case 0x806C850u: goto L_806C850;
    case 0x806C852u: goto L_806C852;
    case 0x806C854u: goto L_806C854;
    case 0x806C856u: goto L_806C856;
    case 0x806C858u: goto L_806C858;
    case 0x806C85Au: goto L_806C85A;
    case 0x806C85Cu: goto L_806C85C;
    case 0x806C85Eu: goto L_806C85E;
    case 0x806C860u: goto L_806C860;
    case 0x806C862u: goto L_806C862;
    case 0x806C864u: goto L_806C864;
    case 0x806C866u: goto L_806C866;
    case 0x806C868u: goto L_806C868;
    case 0x806C86Au: goto L_806C86A;
    case 0x806C86Cu: goto L_806C86C;
    case 0x806C86Eu: goto L_806C86E;
    case 0x806C870u: goto L_806C870;
    case 0x806C872u: goto L_806C872;
    case 0x806C874u: goto L_806C874;
    case 0x806C876u: goto L_806C876;
    case 0x806C878u: goto L_806C878;
    case 0x806C87Au: goto L_806C87A;
    case 0x806C87Cu: goto L_806C87C;
    case 0x806C87Eu: goto L_806C87E;
    case 0x806C880u: goto L_806C880;
    case 0x806C882u: goto L_806C882;
    case 0x806C884u: goto L_806C884;
    case 0x806C886u: goto L_806C886;
    case 0x806C888u: goto L_806C888;
    case 0x806C88Au: goto L_806C88A;
    case 0x806C88Cu: goto L_806C88C;
    case 0x806C88Eu: goto L_806C88E;
    case 0x806C890u: goto L_806C890;
    case 0x806C892u: goto L_806C892;
    case 0x806C894u: goto L_806C894;
    case 0x806C896u: goto L_806C896;
    case 0x806C898u: goto L_806C898;
    case 0x806C89Au: goto L_806C89A;
    default: goto bad;
    }
L_806C820: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C822: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C824: cyc -= 2; r1 = rd8(r4 + 12);
L_806C826: cyc -= 2; CMP(r1, 0x1u);
L_806C828: cyc -= 2; if (fz) goto L_806C860;
L_806C82A: cyc -= 2; CMP(r1, 0x1u);
L_806C82C: cyc -= 2; if (!fz && fn == fv) goto L_806C834;
L_806C82E: cyc -= 2; CMP(r1, 0x0u);
L_806C830: cyc -= 2; if (fz) goto L_806C83A;
L_806C832: cyc -= 2; { pc = 0x806C8D0u; goto out; }
L_806C834: cyc -= 2; CMP(r1, 0x2u);
L_806C836: cyc -= 2; if (fz) { pc = 0x806C8B6u; goto out; }
L_806C838: cyc -= 2; { pc = 0x806C8D0u; goto out; }
L_806C83A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C83C: cyc -= 2; w8(r4 + 12, r0);
L_806C83E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C840: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806C842: cyc -= 2; w8(r0 + 0, r1);
L_806C844: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C846: cyc -= 2; r14 = 0x801E84Au;
L_806C848: cyc -= 2; { u32 t = r14 + 338; r14 = 0x806C84Bu; pc = t & ~1u; goto out; }
L_806C84A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C84C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806C84E: cyc -= 2; w8(r1 + 0, r0);
L_806C850: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C852: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C854: cyc -= 2; r14 = 0x805D858u;
L_806C856: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x806C859u; pc = t & ~1u; goto out; }
L_806C858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C85A: cyc -= 2; r14 = 0x807C85Eu;
L_806C85C: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x806C85Fu; pc = t & ~1u; goto out; }
L_806C85E: cyc -= 2; { pc = 0x806C8D0u; goto out; }
L_806C860: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806C862: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806C864: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C866: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806C868: cyc -= 2; CMP(r1, 0x2u);
L_806C86A: cyc -= 2; if (!fz) { pc = 0x806C8A0u; goto out; }
L_806C86C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C86E: cyc -= 2; w8(r4 + 12, r1);
L_806C870: cyc -= 2; w8(r2 + 0, r0);
L_806C872: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C874: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806C876: cyc -= 2; r0 = rd8(r0 + 0);
L_806C878: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806C87A: cyc -= 2; ADDS(r1, r1, 0x69u);
L_806C87C: cyc -= 2; w8(r1 + 0, r0);
L_806C87E: cyc -= 2; r1 = 0x3001160u;
L_806C880: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C882: cyc -= 2; r14 = 0x8003886u;
L_806C884: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x806C887u; pc = t & ~1u; goto out; }
L_806C886: cyc -= 2; r14 = 0x806E88Au;
L_806C888: cyc -= 2; { u32 t = r14 + 1882; r14 = 0x806C88Bu; pc = t & ~1u; goto out; }
L_806C88A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806C88C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806C88E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C890: cyc -= 2; r14 = 0x8003894u;
L_806C892: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x806C895u; pc = t & ~1u; goto out; }
L_806C894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C896: cyc -= 2; r14 = 0x806E89Au;
L_806C898: cyc -= 2; { u32 t = r14 + 702; r14 = 0x806C89Bu; pc = t & ~1u; goto out; }
L_806C89A: cyc -= 2; { pc = 0x806C8D0u; goto out; }
    pc = 0x806C89Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5485(void)
{
    REGS();
    switch (pc) {
    case 0x806C8A0u: goto L_806C8A0;
    case 0x806C8A2u: goto L_806C8A2;
    case 0x806C8A4u: goto L_806C8A4;
    case 0x806C8A6u: goto L_806C8A6;
    case 0x806C8A8u: goto L_806C8A8;
    case 0x806C8AAu: goto L_806C8AA;
    case 0x806C8ACu: goto L_806C8AC;
    case 0x806C8AEu: goto L_806C8AE;
    case 0x806C8B0u: goto L_806C8B0;
    case 0x806C8B2u: goto L_806C8B2;
    case 0x806C8B4u: goto L_806C8B4;
    case 0x806C8B6u: goto L_806C8B6;
    case 0x806C8B8u: goto L_806C8B8;
    case 0x806C8BAu: goto L_806C8BA;
    case 0x806C8BCu: goto L_806C8BC;
    case 0x806C8BEu: goto L_806C8BE;
    case 0x806C8C0u: goto L_806C8C0;
    case 0x806C8C2u: goto L_806C8C2;
    case 0x806C8C4u: goto L_806C8C4;
    case 0x806C8C6u: goto L_806C8C6;
    case 0x806C8C8u: goto L_806C8C8;
    case 0x806C8CAu: goto L_806C8CA;
    case 0x806C8CCu: goto L_806C8CC;
    case 0x806C8CEu: goto L_806C8CE;
    case 0x806C8D0u: goto L_806C8D0;
    default: goto bad;
    }
L_806C8A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8A2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C8A4: cyc -= 2; r14 = 0x807C8A8u;
L_806C8A6: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x806C8A9u; pc = t & ~1u; goto out; }
L_806C8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8AA: cyc -= 2; r14 = 0x807C8AEu;
L_806C8AC: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x806C8AFu; pc = t & ~1u; goto out; }
L_806C8AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8B0: cyc -= 2; r14 = 0x80038B4u;
L_806C8B2: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x806C8B5u; pc = t & ~1u; goto out; }
L_806C8B4: cyc -= 2; goto L_806C8D0;
L_806C8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8B8: cyc -= 2; r14 = 0x806E8BCu;
L_806C8BA: cyc -= 2; { u32 t = r14 + 716; r14 = 0x806C8BDu; pc = t & ~1u; goto out; }
L_806C8BC: cyc -= 2; CMP(r0, 0x0u);
L_806C8BE: cyc -= 2; if (fz) goto L_806C8D0;
L_806C8C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C8C2: cyc -= 2; w8(r4 + 12, r0);
L_806C8C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8C6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806C8C8: cyc -= 2; r1 = rd8(r0 + 0);
L_806C8CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8CC: cyc -= 2; r14 = 0x80038D0u;
L_806C8CE: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x806C8D1u; pc = t & ~1u; goto out; }
L_806C8D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C8D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5486(void)
{
    REGS();
    switch (pc) {
    case 0x806C8D4u: goto L_806C8D4;
    case 0x806C8D6u: goto L_806C8D6;
    case 0x806C8D8u: goto L_806C8D8;
    case 0x806C8DAu: goto L_806C8DA;
    case 0x806C8DCu: goto L_806C8DC;
    case 0x806C8DEu: goto L_806C8DE;
    case 0x806C8E0u: goto L_806C8E0;
    case 0x806C8E2u: goto L_806C8E2;
    case 0x806C8E4u: goto L_806C8E4;
    case 0x806C8E6u: goto L_806C8E6;
    case 0x806C8E8u: goto L_806C8E8;
    case 0x806C8EAu: goto L_806C8EA;
    case 0x806C8ECu: goto L_806C8EC;
    case 0x806C8EEu: goto L_806C8EE;
    case 0x806C8F0u: goto L_806C8F0;
    default: goto bad;
    }
L_806C8D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806C8D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806C8D8: cyc -= 2; r14 = 0x801E8DCu;
L_806C8DA: cyc -= 2; { u32 t = r14 + 192; r14 = 0x806C8DDu; pc = t & ~1u; goto out; }
L_806C8DC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806C8DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8E0: cyc -= 2; r14 = 0x80778E4u;
L_806C8E2: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x806C8E5u; pc = t & ~1u; goto out; }
L_806C8E4: cyc -= 2; r3 = 0x8113694u;
L_806C8E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806C8E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C8EA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806C8EC: cyc -= 2; r14 = 0x80778F0u;
L_806C8EE: cyc -= 2; { u32 t = r14 + 2444; r14 = 0x806C8F1u; pc = t & ~1u; goto out; }
L_806C8F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C8F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5487(void)
{
    REGS();
    switch (pc) {
    case 0x806C8F8u: goto L_806C8F8;
    case 0x806C8FAu: goto L_806C8FA;
    case 0x806C8FCu: goto L_806C8FC;
    case 0x806C8FEu: goto L_806C8FE;
    case 0x806C900u: goto L_806C900;
    case 0x806C902u: goto L_806C902;
    case 0x806C904u: goto L_806C904;
    case 0x806C906u: goto L_806C906;
    case 0x806C908u: goto L_806C908;
    case 0x806C90Au: goto L_806C90A;
    case 0x806C90Cu: goto L_806C90C;
    case 0x806C90Eu: goto L_806C90E;
    case 0x806C910u: goto L_806C910;
    case 0x806C912u: goto L_806C912;
    case 0x806C914u: goto L_806C914;
    case 0x806C916u: goto L_806C916;
    case 0x806C918u: goto L_806C918;
    case 0x806C91Au: goto L_806C91A;
    case 0x806C91Cu: goto L_806C91C;
    case 0x806C91Eu: goto L_806C91E;
    case 0x806C920u: goto L_806C920;
    case 0x806C922u: goto L_806C922;
    case 0x806C924u: goto L_806C924;
    case 0x806C926u: goto L_806C926;
    case 0x806C928u: goto L_806C928;
    case 0x806C92Au: goto L_806C92A;
    default: goto bad;
    }
L_806C8F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806C8FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806C8FC: cyc -= 2; r0 = 0x2002A40u;
L_806C8FE: cyc -= 2; r4 = rd8(r0 + 8);
L_806C900: cyc -= 2; CMP(r4, 0x5u);
L_806C902: cyc -= 2; if (!fz) { pc = 0x806C94Eu; goto out; }
L_806C904: cyc -= 2; r0 = 0x46u; NZ(r0);
L_806C906: cyc -= 2; r14 = 0x807B90Au;
L_806C908: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x806C90Bu; pc = t & ~1u; goto out; }
L_806C90A: cyc -= 2; CMP(r0, 0x0u);
L_806C90C: cyc -= 2; if (!fz) { pc = 0x806C938u; goto out; }
L_806C90E: cyc -= 2; r0 = 0x70u; NZ(r0);
L_806C910: cyc -= 2; r14 = 0x807B914u;
L_806C912: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x806C915u; pc = t & ~1u; goto out; }
L_806C914: cyc -= 2; CMP(r0, 0x0u);
L_806C916: cyc -= 2; if (fz) { pc = 0x806C934u; goto out; }
L_806C918: cyc -= 2; r0 = 0x71u; NZ(r0);
L_806C91A: cyc -= 2; r14 = 0x807B91Eu;
L_806C91C: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x806C91Fu; pc = t & ~1u; goto out; }
L_806C91E: cyc -= 2; CMP(r0, 0x0u);
L_806C920: cyc -= 2; if (!fz) { pc = 0x806C930u; goto out; }
L_806C922: cyc -= 2; r4 = 0xBu; NZ(r4);
L_806C924: cyc -= 2; r0 = 0x71u; NZ(r0);
L_806C926: cyc -= 2; r14 = 0x807B92Au;
L_806C928: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x806C92Bu; pc = t & ~1u; goto out; }
L_806C92A: cyc -= 2; { pc = 0x806C94Eu; goto out; }
    pc = 0x806C92Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5488(void)
{
    REGS();
    switch (pc) {
    case 0x806C930u: goto L_806C930;
    case 0x806C932u: goto L_806C932;
    case 0x806C934u: goto L_806C934;
    case 0x806C936u: goto L_806C936;
    case 0x806C938u: goto L_806C938;
    case 0x806C93Au: goto L_806C93A;
    case 0x806C93Cu: goto L_806C93C;
    case 0x806C93Eu: goto L_806C93E;
    case 0x806C940u: goto L_806C940;
    case 0x806C942u: goto L_806C942;
    case 0x806C944u: goto L_806C944;
    case 0x806C946u: goto L_806C946;
    case 0x806C948u: goto L_806C948;
    case 0x806C94Au: goto L_806C94A;
    case 0x806C94Cu: goto L_806C94C;
    case 0x806C94Eu: goto L_806C94E;
    case 0x806C950u: goto L_806C950;
    case 0x806C952u: goto L_806C952;
    case 0x806C954u: goto L_806C954;
    case 0x806C956u: goto L_806C956;
    case 0x806C958u: goto L_806C958;
    case 0x806C95Au: goto L_806C95A;
    default: goto bad;
    }
L_806C930: cyc -= 2; r4 = 0xCu; NZ(r4);
L_806C932: cyc -= 2; goto L_806C94E;
L_806C934: cyc -= 2; r4 = 0xAu; NZ(r4);
L_806C936: cyc -= 2; goto L_806C94E;
L_806C938: cyc -= 2; r0 = 0x89u; NZ(r0);
L_806C93A: cyc -= 2; r14 = 0x807B93Eu;
L_806C93C: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x806C93Fu; pc = t & ~1u; goto out; }
L_806C93E: cyc -= 2; CMP(r0, 0x0u);
L_806C940: cyc -= 2; if (!fz) goto L_806C94C;
L_806C942: cyc -= 2; r4 = 0xDu; NZ(r4);
L_806C944: cyc -= 2; r0 = 0x89u; NZ(r0);
L_806C946: cyc -= 2; r14 = 0x807B94Au;
L_806C948: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x806C94Bu; pc = t & ~1u; goto out; }
L_806C94A: cyc -= 2; goto L_806C94E;
L_806C94C: cyc -= 2; r4 = 0xEu; NZ(r4);
L_806C94E: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_806C950: cyc -= 2; r0 = 0x8113698u;
L_806C952: cyc -= 2; ADDS(r1, r1, r0);
L_806C954: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C956: cyc -= 2; r14 = 0x806E95Au;
L_806C958: cyc -= 2; { u32 t = r14 + 658; r14 = 0x806C95Bu; pc = t & ~1u; goto out; }
L_806C95A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C95Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5489(void)
{
    REGS();
    switch (pc) {
    case 0x806C960u: goto L_806C960;
    case 0x806C962u: goto L_806C962;
    case 0x806C964u: goto L_806C964;
    case 0x806C966u: goto L_806C966;
    case 0x806C968u: goto L_806C968;
    case 0x806C96Au: goto L_806C96A;
    case 0x806C96Cu: goto L_806C96C;
    case 0x806C96Eu: goto L_806C96E;
    case 0x806C970u: goto L_806C970;
    case 0x806C972u: goto L_806C972;
    case 0x806C974u: goto L_806C974;
    case 0x806C976u: goto L_806C976;
    case 0x806C978u: goto L_806C978;
    case 0x806C97Au: goto L_806C97A;
    case 0x806C97Cu: goto L_806C97C;
    case 0x806C97Eu: goto L_806C97E;
    case 0x806C980u: goto L_806C980;
    case 0x806C982u: goto L_806C982;
    case 0x806C984u: goto L_806C984;
    case 0x806C986u: goto L_806C986;
    case 0x806C988u: goto L_806C988;
    case 0x806C98Au: goto L_806C98A;
    case 0x806C98Cu: goto L_806C98C;
    default: goto bad;
    }
L_806C960: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C962: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806C964: cyc -= 2; r0 = rd8(r2 + 12);
L_806C966: cyc -= 2; CMP(r0, 0x0u);
L_806C968: cyc -= 2; if (!fz) goto L_806C986;
L_806C96A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806C96C: cyc -= 2; w8(r2 + 12, r0);
L_806C96E: cyc -= 2; r1 = rd8(r2 + 24);
L_806C970: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806C972: cyc -= 2; SUBS(r0, 0u, r0);
L_806C974: cyc -= 2; r0 &= r1; NZ(r0);
L_806C976: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C978: cyc -= 2; r0 |= r1; NZ(r0);
L_806C97A: cyc -= 2; w8(r2 + 24, r0);
L_806C97C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806C97E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806C980: cyc -= 2; r14 = 0x8003984u;
L_806C982: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x806C985u; pc = t & ~1u; goto out; }
L_806C984: cyc -= 2; goto L_806C98C;
L_806C986: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806C988: cyc -= 2; r14 = 0x800398Cu;
L_806C98A: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x806C98Du; pc = t & ~1u; goto out; }
L_806C98C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C98Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5490(void)
{
    REGS();
    switch (pc) {
    case 0x806C990u: goto L_806C990;
    case 0x806C992u: goto L_806C992;
    case 0x806C994u: goto L_806C994;
    case 0x806C996u: goto L_806C996;
    case 0x806C998u: goto L_806C998;
    case 0x806C99Au: goto L_806C99A;
    case 0x806C99Cu: goto L_806C99C;
    case 0x806C99Eu: goto L_806C99E;
    case 0x806C9A0u: goto L_806C9A0;
    default: goto bad;
    }
L_806C990: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806C992: cyc -= 2; r2 = 0x8113824u;
L_806C994: cyc -= 2; r1 = rd8(r0 + 10);
L_806C996: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806C998: cyc -= 2; ADDS(r1, r1, r2);
L_806C99A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806C99C: cyc -= 2; r14 = 0x80009A0u;
L_806C99E: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x806C9A1u; pc = t & ~1u; goto out; }
L_806C9A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5491(void)
{
    REGS();
    switch (pc) {
    case 0x806C9A8u: goto L_806C9A8;
    case 0x806C9AAu: goto L_806C9AA;
    case 0x806C9ACu: goto L_806C9AC;
    case 0x806C9AEu: goto L_806C9AE;
    case 0x806C9B0u: goto L_806C9B0;
    case 0x806C9B2u: goto L_806C9B2;
    case 0x806C9B4u: goto L_806C9B4;
    case 0x806C9B6u: goto L_806C9B6;
    case 0x806C9B8u: goto L_806C9B8;
    case 0x806C9BAu: goto L_806C9BA;
    case 0x806C9BCu: goto L_806C9BC;
    case 0x806C9BEu: goto L_806C9BE;
    case 0x806C9C0u: goto L_806C9C0;
    case 0x806C9C2u: goto L_806C9C2;
    case 0x806C9C4u: goto L_806C9C4;
    case 0x806C9C6u: goto L_806C9C6;
    case 0x806C9C8u: goto L_806C9C8;
    case 0x806C9CAu: goto L_806C9CA;
    case 0x806C9CCu: goto L_806C9CC;
    case 0x806C9CEu: goto L_806C9CE;
    case 0x806C9D0u: goto L_806C9D0;
    case 0x806C9D2u: goto L_806C9D2;
    case 0x806C9D4u: goto L_806C9D4;
    case 0x806C9D6u: goto L_806C9D6;
    case 0x806C9D8u: goto L_806C9D8;
    case 0x806C9DAu: goto L_806C9DA;
    case 0x806C9DCu: goto L_806C9DC;
    case 0x806C9DEu: goto L_806C9DE;
    case 0x806C9E0u: goto L_806C9E0;
    case 0x806C9E2u: goto L_806C9E2;
    case 0x806C9E4u: goto L_806C9E4;
    case 0x806C9E6u: goto L_806C9E6;
    case 0x806C9E8u: goto L_806C9E8;
    case 0x806C9EAu: goto L_806C9EA;
    case 0x806C9ECu: goto L_806C9EC;
    case 0x806C9EEu: goto L_806C9EE;
    case 0x806C9F0u: goto L_806C9F0;
    case 0x806C9F2u: goto L_806C9F2;
    case 0x806C9F4u: goto L_806C9F4;
    case 0x806C9F6u: goto L_806C9F6;
    case 0x806C9F8u: goto L_806C9F8;
    case 0x806C9FAu: goto L_806C9FA;
    case 0x806C9FCu: goto L_806C9FC;
    case 0x806C9FEu: goto L_806C9FE;
    case 0x806CA00u: goto L_806CA00;
    case 0x806CA02u: goto L_806CA02;
    case 0x806CA04u: goto L_806CA04;
    case 0x806CA06u: goto L_806CA06;
    case 0x806CA08u: goto L_806CA08;
    case 0x806CA0Au: goto L_806CA0A;
    case 0x806CA0Cu: goto L_806CA0C;
    case 0x806CA0Eu: goto L_806CA0E;
    case 0x806CA10u: goto L_806CA10;
    case 0x806CA12u: goto L_806CA12;
    case 0x806CA14u: goto L_806CA14;
    case 0x806CA16u: goto L_806CA16;
    case 0x806CA18u: goto L_806CA18;
    case 0x806CA1Au: goto L_806CA1A;
    case 0x806CA1Cu: goto L_806CA1C;
    case 0x806CA1Eu: goto L_806CA1E;
    case 0x806CA20u: goto L_806CA20;
    case 0x806CA22u: goto L_806CA22;
    case 0x806CA24u: goto L_806CA24;
    case 0x806CA26u: goto L_806CA26;
    case 0x806CA28u: goto L_806CA28;
    case 0x806CA2Au: goto L_806CA2A;
    case 0x806CA2Cu: goto L_806CA2C;
    case 0x806CA2Eu: goto L_806CA2E;
    case 0x806CA30u: goto L_806CA30;
    case 0x806CA32u: goto L_806CA32;
    case 0x806CA34u: goto L_806CA34;
    case 0x806CA36u: goto L_806CA36;
    case 0x806CA38u: goto L_806CA38;
    case 0x806CA3Au: goto L_806CA3A;
    case 0x806CA3Cu: goto L_806CA3C;
    case 0x806CA3Eu: goto L_806CA3E;
    case 0x806CA40u: goto L_806CA40;
    case 0x806CA42u: goto L_806CA42;
    default: goto bad;
    }
L_806C9A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806C9AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806C9AC: cyc -= 2; r0 = rd8(r5 + 12);
L_806C9AE: cyc -= 2; CMP(r0, 0x0u);
L_806C9B0: cyc -= 2; if (!fz) goto L_806C9D6;
L_806C9B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C9B4: cyc -= 2; w8(r5 + 12, r0);
L_806C9B6: cyc -= 2; w8(r5 + 13, r0);
L_806C9B8: cyc -= 2; r1 = ldr16(r5 + 46);
L_806C9BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C9BC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806C9BE: cyc -= 2; w16(r0 + 0, r1);
L_806C9C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C9C2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806C9C4: cyc -= 2; r14 = 0x805D9C8u;
L_806C9C6: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x806C9C9u; pc = t & ~1u; goto out; }
L_806C9C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C9CA: cyc -= 2; r14 = 0x806C9CEu;
L_806C9CC: cyc -= 2; { u32 t = r14 + 346; r14 = 0x806C9CFu; pc = t & ~1u; goto out; }
L_806C9CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C9D0: cyc -= 2; r14 = 0x807C9D4u;
L_806C9D2: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x806C9D5u; pc = t & ~1u; goto out; }
L_806C9D4: cyc -= 2; goto L_806C9E4;
L_806C9D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C9D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806C9DA: cyc -= 2; r14 = 0x807C9DEu;
L_806C9DC: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x806C9DFu; pc = t & ~1u; goto out; }
L_806C9DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806C9E0: cyc -= 2; r14 = 0x807C9E4u;
L_806C9E2: cyc -= 2; { u32 t = r14 + 3620; r14 = 0x806C9E5u; pc = t & ~1u; goto out; }
L_806C9E4: cyc -= 2; r0 = rd8(r5 + 13);
L_806C9E6: cyc -= 2; CMP(r0, 0x2u);
L_806C9E8: cyc -= 2; if (fz) { pc = 0x806CA4Cu; goto out; }
L_806C9EA: cyc -= 2; CMP(r0, 0x2u);
L_806C9EC: cyc -= 2; if (!fz && fn == fv) { pc = 0x806CA78u; goto out; }
L_806C9EE: cyc -= 2; CMP(r0, 0x0u);
L_806C9F0: cyc -= 2; if (fn != fv) { pc = 0x806CA78u; goto out; }
L_806C9F2: cyc -= 2; r0 = 0x30010A0u;
L_806C9F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_806C9F6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806C9F8: cyc -= 2; r0 &= r1; NZ(r0);
L_806C9FA: cyc -= 2; CMP(r0, 0x0u);
L_806C9FC: cyc -= 2; if (!fz) { pc = 0x806CA78u; goto out; }
L_806C9FE: cyc -= 2; r0 = 0x3001160u;
L_806CA00: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806CA02: cyc -= 2; r2 = ldrsh(r0 + r1);
L_806CA04: cyc -= 2; r3 = ldr16(r5 + 46);
L_806CA06: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_806CA08: cyc -= 2; r1 = ldrsh(r5 + r4);
L_806CA0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CA0C: cyc -= 2; CMP(r2, r1);
L_806CA0E: cyc -= 2; if (fn == fv) goto L_806CA20;
L_806CA10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806CA12: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806CA14: cyc -= 2; r0 = ldr16(r0 + 0);
L_806CA16: cyc -= 2; SUBS(r0, r0, 0x20u);
L_806CA18: cyc -= 2; CMP(r0, r1);
L_806CA1A: cyc -= 2; if (fn == fv) goto L_806CA20;
L_806CA1C: cyc -= 2; SUBS(r0, r3, 0x1u);
L_806CA1E: cyc -= 2; w16(r5 + 46, r0);
L_806CA20: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806CA22: cyc -= 2; r1 = ldrsh(r4 + r3);
L_806CA24: cyc -= 2; r2 = ldr16(r5 + 46);
L_806CA26: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_806CA28: cyc -= 2; r0 = ldrsh(r5 + r4);
L_806CA2A: cyc -= 2; CMP(r1, r0);
L_806CA2C: cyc -= 2; if (fz || fn != fv) { pc = 0x806CA78u; goto out; }
L_806CA2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806CA30: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806CA32: cyc -= 2; r0 = ldr16(r0 + 0);
L_806CA34: cyc -= 2; ADDS(r0, r0, 0x20u);
L_806CA36: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806CA38: cyc -= 2; r1 = ldrsh(r5 + r3);
L_806CA3A: cyc -= 2; CMP(r0, r1);
L_806CA3C: cyc -= 2; if (fz || fn != fv) { pc = 0x806CA78u; goto out; }
L_806CA3E: cyc -= 2; ADDS(r0, r2, 0x1u);
L_806CA40: cyc -= 2; w16(r5 + 46, r0);
L_806CA42: cyc -= 2; { pc = 0x806CA78u; goto out; }
    pc = 0x806CA44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5492(void)
{
    REGS();
    switch (pc) {
    case 0x806CA4Cu: goto L_806CA4C;
    case 0x806CA4Eu: goto L_806CA4E;
    case 0x806CA50u: goto L_806CA50;
    case 0x806CA52u: goto L_806CA52;
    case 0x806CA54u: goto L_806CA54;
    case 0x806CA56u: goto L_806CA56;
    case 0x806CA58u: goto L_806CA58;
    case 0x806CA5Au: goto L_806CA5A;
    case 0x806CA5Cu: goto L_806CA5C;
    case 0x806CA5Eu: goto L_806CA5E;
    case 0x806CA60u: goto L_806CA60;
    case 0x806CA62u: goto L_806CA62;
    case 0x806CA64u: goto L_806CA64;
    case 0x806CA66u: goto L_806CA66;
    case 0x806CA68u: goto L_806CA68;
    case 0x806CA6Au: goto L_806CA6A;
    case 0x806CA6Cu: goto L_806CA6C;
    case 0x806CA6Eu: goto L_806CA6E;
    case 0x806CA70u: goto L_806CA70;
    case 0x806CA72u: goto L_806CA72;
    case 0x806CA74u: goto L_806CA74;
    case 0x806CA76u: goto L_806CA76;
    case 0x806CA78u: goto L_806CA78;
    case 0x806CA7Au: goto L_806CA7A;
    case 0x806CA7Cu: goto L_806CA7C;
    case 0x806CA7Eu: goto L_806CA7E;
    default: goto bad;
    }
L_806CA4C: cyc -= 2; r0 = rd8(r5 + 14);
L_806CA4E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806CA50: cyc -= 2; w8(r5 + 14, r0);
L_806CA52: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806CA54: cyc -= 2; CMP(r0, 0x0u);
L_806CA56: cyc -= 2; if (!fz) goto L_806CA78;
L_806CA58: cyc -= 2; r14 = 0x8000A5Cu;
L_806CA5A: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x806CA5Du; pc = t & ~1u; goto out; }
L_806CA5C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CA5E: cyc -= 2; r1 = 0x811381Cu;
L_806CA60: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806CA62: cyc -= 2; r0 &= r4; NZ(r0);
L_806CA64: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806CA66: cyc -= 2; ADDS(r0, r0, r1);
L_806CA68: cyc -= 2; r0 = ldr16(r0 + 0);
L_806CA6A: cyc -= 2; r14 = 0x80A2A6Eu;
L_806CA6C: cyc -= 2; { u32 t = r14 + 18; r14 = 0x806CA6Fu; pc = t & ~1u; goto out; }
L_806CA6E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806CA70: cyc -= 2; r4 &= r0; NZ(r4);
L_806CA72: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_806CA74: cyc -= 2; ADDS(r4, r4, 0x80u);
L_806CA76: cyc -= 2; w8(r5 + 14, r4);
L_806CA78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806CA7A: cyc -= 2; r14 = 0x806CA7Eu;
L_806CA7C: cyc -= 2; { u32 t = r14 + 38; r14 = 0x806CA7Fu; pc = t & ~1u; goto out; }
L_806CA7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CA80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5493(void)
{
    REGS();
    switch (pc) {
    case 0x806CA84u: goto L_806CA84;
    case 0x806CA86u: goto L_806CA86;
    case 0x806CA88u: goto L_806CA88;
    case 0x806CA8Au: goto L_806CA8A;
    case 0x806CA8Cu: goto L_806CA8C;
    case 0x806CA8Eu: goto L_806CA8E;
    case 0x806CA90u: goto L_806CA90;
    case 0x806CA92u: goto L_806CA92;
    case 0x806CA94u: goto L_806CA94;
    case 0x806CA96u: goto L_806CA96;
    case 0x806CA98u: goto L_806CA98;
    case 0x806CA9Au: goto L_806CA9A;
    case 0x806CA9Cu: goto L_806CA9C;
    case 0x806CA9Eu: goto L_806CA9E;
    case 0x806CAA0u: goto L_806CAA0;
    case 0x806CAA2u: goto L_806CAA2;
    case 0x806CAA4u: goto L_806CAA4;
    case 0x806CAA6u: goto L_806CAA6;
    case 0x806CAA8u: goto L_806CAA8;
    case 0x806CAAAu: goto L_806CAAA;
    case 0x806CAACu: goto L_806CAAC;
    case 0x806CAAEu: goto L_806CAAE;
    case 0x806CAB0u: goto L_806CAB0;
    case 0x806CAB2u: goto L_806CAB2;
    case 0x806CAB4u: goto L_806CAB4;
    case 0x806CAB6u: goto L_806CAB6;
    case 0x806CAB8u: goto L_806CAB8;
    case 0x806CABAu: goto L_806CABA;
    case 0x806CABCu: goto L_806CABC;
    case 0x806CABEu: goto L_806CABE;
    case 0x806CAC0u: goto L_806CAC0;
    case 0x806CAC2u: goto L_806CAC2;
    case 0x806CAC4u: goto L_806CAC4;
    case 0x806CAC6u: goto L_806CAC6;
    case 0x806CAC8u: goto L_806CAC8;
    case 0x806CACAu: goto L_806CACA;
    case 0x806CACCu: goto L_806CACC;
    case 0x806CACEu: goto L_806CACE;
    case 0x806CAD0u: goto L_806CAD0;
    case 0x806CAD2u: goto L_806CAD2;
    case 0x806CAD4u: goto L_806CAD4;
    case 0x806CAD6u: goto L_806CAD6;
    case 0x806CAD8u: goto L_806CAD8;
    case 0x806CADAu: goto L_806CADA;
    case 0x806CADCu: goto L_806CADC;
    case 0x806CADEu: goto L_806CADE;
    case 0x806CAE0u: goto L_806CAE0;
    case 0x806CAE2u: goto L_806CAE2;
    case 0x806CAE4u: goto L_806CAE4;
    case 0x806CAE6u: goto L_806CAE6;
    case 0x806CAE8u: goto L_806CAE8;
    case 0x806CAEAu: goto L_806CAEA;
    case 0x806CAECu: goto L_806CAEC;
    case 0x806CAEEu: goto L_806CAEE;
    case 0x806CAF0u: goto L_806CAF0;
    case 0x806CAF2u: goto L_806CAF2;
    case 0x806CAF4u: goto L_806CAF4;
    case 0x806CAF6u: goto L_806CAF6;
    case 0x806CAF8u: goto L_806CAF8;
    case 0x806CAFAu: goto L_806CAFA;
    case 0x806CAFCu: goto L_806CAFC;
    case 0x806CAFEu: goto L_806CAFE;
    case 0x806CB00u: goto L_806CB00;
    case 0x806CB02u: goto L_806CB02;
    case 0x806CB04u: goto L_806CB04;
    case 0x806CB06u: goto L_806CB06;
    case 0x806CB08u: goto L_806CB08;
    case 0x806CB0Au: goto L_806CB0A;
    case 0x806CB0Cu: goto L_806CB0C;
    case 0x806CB0Eu: goto L_806CB0E;
    case 0x806CB10u: goto L_806CB10;
    case 0x806CB12u: goto L_806CB12;
    case 0x806CB14u: goto L_806CB14;
    case 0x806CB16u: goto L_806CB16;
    case 0x806CB18u: goto L_806CB18;
    case 0x806CB1Au: goto L_806CB1A;
    case 0x806CB1Cu: goto L_806CB1C;
    case 0x806CB1Eu: goto L_806CB1E;
    default: goto bad;
    }
L_806CA84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806CA86: cyc -= 2; r13 -= 4;
L_806CA88: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CA8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806CA8C: cyc -= 2; w32(r13 + 0, r0);
L_806CA8E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806CA90: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806CA92: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806CA94: cyc -= 2; r3 = 0x0u; NZ(r3);
L_806CA96: cyc -= 2; r14 = 0x805DA9Au;
L_806CA98: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x806CA9Bu; pc = t & ~1u; goto out; }
L_806CA9A: cyc -= 2; CMP(r0, 0x0u);
L_806CA9C: cyc -= 2; if (fz) goto L_806CAA0;
L_806CA9E: cyc -= 2; w32(r4 + 80, r0);
L_806CAA0: cyc -= 2; r13 += 4;
L_806CAA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CAA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CAA6: cyc -= 2; r14 = 0x806CAAAu;
L_806CAA8: cyc -= 2; { u32 t = r14 + 306; r14 = 0x806CAABu; pc = t & ~1u; goto out; }
L_806CAAA: cyc -= 2; r2 = 0x3000F50u;
L_806CAAC: cyc -= 2; r1 = ldr16(r2 + 0);
L_806CAAE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_806CAB0: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_806CAB2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806CAB4: cyc -= 2; r0 |= r1; NZ(r0);
L_806CAB6: cyc -= 2; w16(r2 + 0, r0);
L_806CAB8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806CABA: cyc -= 2; ADDS(r1, r1, 0x60u);
L_806CABC: cyc -= 2; r0 = 0x3F3Fu;
L_806CABE: cyc -= 2; w16(r1 + 0, r0);
L_806CAC0: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806CAC2: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_806CAC4: cyc -= 2; w16(r1 + 0, r0);
L_806CAC6: cyc -= 2; r1 = 0x16u; NZ(r1);
L_806CAC8: cyc -= 2; r0 = ldrsh(r2 + r1);
L_806CACA: cyc -= 2; SUBS(r0, 0u, r0);
L_806CACC: cyc -= 2; r3 = 0x80u; NZ(r3);
L_806CACE: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_806CAD0: cyc -= 2; ADDS(r1, r0, r3);
L_806CAD2: cyc -= 2; CMP(r0, 0x0u);
L_806CAD4: cyc -= 2; if (fn == fv) goto L_806CAD8;
L_806CAD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806CAD8: cyc -= 2; CMP(r0, 0xF0u);
L_806CADA: cyc -= 2; if (fz || fn != fv) goto L_806CADE;
L_806CADC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_806CADE: cyc -= 2; CMP(r1, 0x0u);
L_806CAE0: cyc -= 2; if (fn == fv) goto L_806CAE4;
L_806CAE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CAE4: cyc -= 2; CMP(r1, 0xF0u);
L_806CAE6: cyc -= 2; if (fz || fn != fv) goto L_806CAEA;
L_806CAE8: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_806CAEA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_806CAEC: cyc -= 2; r0 |= r1; NZ(r0);
L_806CAEE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806CAF0: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_806CAF2: cyc -= 2; w16(r1 + 0, r0);
L_806CAF4: cyc -= 2; r1 = 0x18u; NZ(r1);
L_806CAF6: cyc -= 2; r0 = ldrsh(r2 + r1);
L_806CAF8: cyc -= 2; SUBS(r0, 0u, r0);
L_806CAFA: cyc -= 2; ADDS(r1, r0, r3);
L_806CAFC: cyc -= 2; CMP(r0, 0x0u);
L_806CAFE: cyc -= 2; if (fn == fv) goto L_806CB02;
L_806CB00: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806CB02: cyc -= 2; CMP(r0, 0xA0u);
L_806CB04: cyc -= 2; if (fz || fn != fv) goto L_806CB08;
L_806CB06: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_806CB08: cyc -= 2; CMP(r1, 0x0u);
L_806CB0A: cyc -= 2; if (fn == fv) goto L_806CB0E;
L_806CB0C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CB0E: cyc -= 2; CMP(r1, 0xA0u);
L_806CB10: cyc -= 2; if (fz || fn != fv) goto L_806CB14;
L_806CB12: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_806CB14: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_806CB16: cyc -= 2; r0 |= r1; NZ(r0);
L_806CB18: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806CB1A: cyc -= 2; ADDS(r1, r1, 0x5Eu);
L_806CB1C: cyc -= 2; w16(r1 + 0, r0);
L_806CB1E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CB20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5494(void)
{
    REGS();
    switch (pc) {
    case 0x806CB28u: goto L_806CB28;
    case 0x806CB2Au: goto L_806CB2A;
    case 0x806CB2Cu: goto L_806CB2C;
    case 0x806CB2Eu: goto L_806CB2E;
    case 0x806CB30u: goto L_806CB30;
    case 0x806CB32u: goto L_806CB32;
    case 0x806CB34u: goto L_806CB34;
    case 0x806CB36u: goto L_806CB36;
    case 0x806CB38u: goto L_806CB38;
    case 0x806CB3Au: goto L_806CB3A;
    case 0x806CB3Cu: goto L_806CB3C;
    case 0x806CB3Eu: goto L_806CB3E;
    case 0x806CB40u: goto L_806CB40;
    case 0x806CB42u: goto L_806CB42;
    case 0x806CB44u: goto L_806CB44;
    case 0x806CB46u: goto L_806CB46;
    case 0x806CB48u: goto L_806CB48;
    case 0x806CB4Au: goto L_806CB4A;
    case 0x806CB4Cu: goto L_806CB4C;
    case 0x806CB4Eu: goto L_806CB4E;
    case 0x806CB50u: goto L_806CB50;
    case 0x806CB52u: goto L_806CB52;
    case 0x806CB54u: goto L_806CB54;
    case 0x806CB56u: goto L_806CB56;
    case 0x806CB58u: goto L_806CB58;
    case 0x806CB5Au: goto L_806CB5A;
    case 0x806CB5Cu: goto L_806CB5C;
    case 0x806CB5Eu: goto L_806CB5E;
    default: goto bad;
    }
L_806CB28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806CB2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CB2C: cyc -= 2; r0 = 0x200B650u;
L_806CB2E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CB30: cyc -= 2; w32(r0 + 0, r1);
L_806CB32: cyc -= 2; r0 = 0x30u; NZ(r0);
L_806CB34: cyc -= 2; r14 = 0x801CB38u;
L_806CB36: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x806CB39u; pc = t & ~1u; goto out; }
L_806CB38: cyc -= 2; r14 = 0x806CB3Cu;
L_806CB3A: cyc -= 2; { u32 t = r14 + 76; r14 = 0x806CB3Du; pc = t & ~1u; goto out; }
L_806CB3C: cyc -= 2; r5 = 0x2002F00u;
L_806CB3E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806CB40: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806CB42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806CB44: cyc -= 2; r14 = 0x801CB48u;
L_806CB46: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x806CB49u; pc = t & ~1u; goto out; }
L_806CB48: cyc -= 2; CMP(r4, 0x0u);
L_806CB4A: cyc -= 2; if (fz) goto L_806CB52;
L_806CB4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CB4E: cyc -= 2; r14 = 0x806CB52u;
L_806CB50: cyc -= 2; { u32 t = r14 + 138; r14 = 0x806CB53u; pc = t & ~1u; goto out; }
L_806CB52: cyc -= 2; r0 = 0x3000F50u;
L_806CB54: cyc -= 2; r1 = 0x1D47u;
L_806CB56: cyc -= 2; w16(r0 + 20, r1);
L_806CB58: cyc -= 2; w32(r0 + 28, r5);
L_806CB5A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806CB5C: cyc -= 2; w16(r0 + 26, r1);
L_806CB5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5495(void)
{
    REGS();
    switch (pc) {
    case 0x806CB70u: goto L_806CB70;
    case 0x806CB72u: goto L_806CB72;
    case 0x806CB74u: goto L_806CB74;
    case 0x806CB76u: goto L_806CB76;
    case 0x806CB78u: goto L_806CB78;
    case 0x806CB7Au: goto L_806CB7A;
    case 0x806CB7Cu: goto L_806CB7C;
    case 0x806CB7Eu: goto L_806CB7E;
    case 0x806CB80u: goto L_806CB80;
    case 0x806CB82u: goto L_806CB82;
    case 0x806CB84u: goto L_806CB84;
    default: goto bad;
    }
L_806CB70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CB72: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806CB74: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806CB76: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806CB78: cyc -= 2; r14 = 0x805DB7Cu;
L_806CB7A: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x806CB7Du; pc = t & ~1u; goto out; }
L_806CB7C: cyc -= 2; CMP(r0, 0x0u);
L_806CB7E: cyc -= 2; if (fz) goto L_806CB84;
L_806CB80: cyc -= 2; r14 = 0x806BB84u;
L_806CB82: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x806CB85u; pc = t & ~1u; goto out; }
L_806CB84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5496(void)
{
    REGS();
    switch (pc) {
    case 0x806CB88u: goto L_806CB88;
    case 0x806CB8Au: goto L_806CB8A;
    case 0x806CB8Cu: goto L_806CB8C;
    case 0x806CB8Eu: goto L_806CB8E;
    case 0x806CB90u: goto L_806CB90;
    case 0x806CB92u: goto L_806CB92;
    case 0x806CB94u: goto L_806CB94;
    case 0x806CB96u: goto L_806CB96;
    case 0x806CB98u: goto L_806CB98;
    case 0x806CB9Au: goto L_806CB9A;
    case 0x806CB9Cu: goto L_806CB9C;
    case 0x806CB9Eu: goto L_806CB9E;
    case 0x806CBA0u: goto L_806CBA0;
    case 0x806CBA2u: goto L_806CBA2;
    case 0x806CBA4u: goto L_806CBA4;
    case 0x806CBA6u: goto L_806CBA6;
    case 0x806CBA8u: goto L_806CBA8;
    case 0x806CBAAu: goto L_806CBAA;
    default: goto bad;
    }
L_806CB88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806CB8A: cyc -= 2; r4 = 0x2002F00u;
L_806CB8C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806CB8E: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_806CB90: cyc -= 2; ADDS(r5, r4, r0);
L_806CB92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CB94: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806CB96: cyc -= 2; r14 = 0x806CB9Au;
L_806CB98: cyc -= 2; { u32 t = r14 + 22; r14 = 0x806CB9Bu; pc = t & ~1u; goto out; }
L_806CB9A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806CB9C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_806CB9E: cyc -= 2; ADDS(r4, r4, r0);
L_806CBA0: cyc -= 2; ADDS(r5, r5, 0x40u);
L_806CBA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CBA4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806CBA6: cyc -= 2; r14 = 0x806CBAAu;
L_806CBA8: cyc -= 2; { u32 t = r14 + 6; r14 = 0x806CBABu; pc = t & ~1u; goto out; }
L_806CBAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CBACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5497(void)
{
    REGS();
    switch (pc) {
    case 0x806CBB0u: goto L_806CBB0;
    case 0x806CBB2u: goto L_806CBB2;
    case 0x806CBB4u: goto L_806CBB4;
    case 0x806CBB6u: goto L_806CBB6;
    case 0x806CBB8u: goto L_806CBB8;
    case 0x806CBBAu: goto L_806CBBA;
    case 0x806CBBCu: goto L_806CBBC;
    case 0x806CBBEu: goto L_806CBBE;
    case 0x806CBC0u: goto L_806CBC0;
    case 0x806CBC2u: goto L_806CBC2;
    case 0x806CBC4u: goto L_806CBC4;
    case 0x806CBC6u: goto L_806CBC6;
    case 0x806CBC8u: goto L_806CBC8;
    case 0x806CBCAu: goto L_806CBCA;
    case 0x806CBCCu: goto L_806CBCC;
    case 0x806CBCEu: goto L_806CBCE;
    case 0x806CBD0u: goto L_806CBD0;
    default: goto bad;
    }
L_806CBB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806CBB2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806CBB4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806CBB6: cyc -= 2; r2 = 0x40000D4u;
L_806CBB8: cyc -= 2; r6 = 0x80000020u;
L_806CBBA: cyc -= 2; r5 = 0x80u; NZ(r5);
L_806CBBC: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_806CBBE: cyc -= 2; w32(r2 + 0, r3);
L_806CBC0: cyc -= 2; w32(r2 + 4, r1);
L_806CBC2: cyc -= 2; w32(r2 + 8, r6);
L_806CBC4: cyc -= 2; r0 = ldr32(r2 + 8);
L_806CBC6: cyc -= 2; ADDS(r4, r4, 0x1u);
L_806CBC8: cyc -= 2; ADDS(r3, r3, 0x40u);
L_806CBCA: cyc -= 2; ADDS(r1, r1, r5);
L_806CBCC: cyc -= 2; CMP(r4, 0x1Fu);
L_806CBCE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x806CBBEu; goto out; } goto L_806CBBE; }
L_806CBD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CBD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5498(void)
{
    REGS();
    switch (pc) {
    case 0x806CBDCu: goto L_806CBDC;
    case 0x806CBDEu: goto L_806CBDE;
    case 0x806CBE0u: goto L_806CBE0;
    case 0x806CBE2u: goto L_806CBE2;
    case 0x806CBE4u: goto L_806CBE4;
    case 0x806CBE6u: goto L_806CBE6;
    case 0x806CBE8u: goto L_806CBE8;
    case 0x806CBEAu: goto L_806CBEA;
    case 0x806CBECu: goto L_806CBEC;
    case 0x806CBEEu: goto L_806CBEE;
    case 0x806CBF0u: goto L_806CBF0;
    case 0x806CBF2u: goto L_806CBF2;
    case 0x806CBF4u: goto L_806CBF4;
    case 0x806CBF6u: goto L_806CBF6;
    case 0x806CBF8u: goto L_806CBF8;
    case 0x806CBFAu: goto L_806CBFA;
    case 0x806CBFCu: goto L_806CBFC;
    case 0x806CBFEu: goto L_806CBFE;
    case 0x806CC00u: goto L_806CC00;
    case 0x806CC02u: goto L_806CC02;
    case 0x806CC04u: goto L_806CC04;
    case 0x806CC06u: goto L_806CC06;
    case 0x806CC08u: goto L_806CC08;
    case 0x806CC0Au: goto L_806CC0A;
    case 0x806CC0Cu: goto L_806CC0C;
    case 0x806CC0Eu: goto L_806CC0E;
    case 0x806CC10u: goto L_806CC10;
    case 0x806CC12u: goto L_806CC12;
    case 0x806CC14u: goto L_806CC14;
    case 0x806CC16u: goto L_806CC16;
    case 0x806CC18u: goto L_806CC18;
    case 0x806CC1Au: goto L_806CC1A;
    case 0x806CC1Cu: goto L_806CC1C;
    case 0x806CC1Eu: goto L_806CC1E;
    case 0x806CC20u: goto L_806CC20;
    case 0x806CC22u: goto L_806CC22;
    case 0x806CC24u: goto L_806CC24;
    case 0x806CC26u: goto L_806CC26;
    case 0x806CC28u: goto L_806CC28;
    case 0x806CC2Au: goto L_806CC2A;
    case 0x806CC2Cu: goto L_806CC2C;
    case 0x806CC2Eu: goto L_806CC2E;
    default: goto bad;
    }
L_806CBDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806CBDE: cyc -= 2; r5 = 0x3000BF0u;
L_806CBE0: cyc -= 2; r1 = 0xAu; NZ(r1);
L_806CBE2: cyc -= 2; r2 = ldrsh(r5 + r1);
L_806CBE4: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806CBE6: cyc -= 2; r1 = ldrsh(r0 + r3);
L_806CBE8: cyc -= 2; SUBS(r2, r2, r1);
L_806CBEA: cyc -= 2; ADDS(r2, r2, 0xA0u);
L_806CBEC: cyc -= 2; r4 = 0x3000F50u;
L_806CBEE: cyc -= 2; r3 = 0xFu; NZ(r3);
L_806CBF0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_806CBF2: cyc -= 2; r1 &= r3; NZ(r1);
L_806CBF4: cyc -= 2; w16(r4 + 22, r1);
L_806CBF6: cyc -= 2; r1 = ldr16(r5 + 12);
L_806CBF8: cyc -= 2; r0 = ldr16(r0 + 50);
L_806CBFA: cyc -= 2; SUBS(r1, r1, r0);
L_806CBFC: cyc -= 2; ADDS(r1, r1, 0xB0u);
L_806CBFE: cyc -= 2; w16(r4 + 24, r1);
L_806CC00: cyc -= 2; r3 = 0x2006F00u;
L_806CC02: cyc -= 2; r0 = 0xFFFFC000u;
L_806CC04: cyc -= 2; ADDS(r6, r3, r0);
L_806CC06: cyc -= 2; r5 = 0x20u; NZ(r5);
L_806CC08: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_806CC0A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806CC0C: cyc -= 2; ADDS(r3, r2, r3);
L_806CC0E: cyc -= 2; ADDS(r7, r4, 0x0u);
L_806CC10: cyc -= 2; r1 = 0x40000D4u;
L_806CC12: cyc -= 2; r4 = 0x80000020u;
L_806CC14: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806CC16: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_806CC18: cyc -= 2; w32(r1 + 0, r3);
L_806CC1A: cyc -= 2; w32(r1 + 4, r6);
L_806CC1C: cyc -= 2; w32(r1 + 8, r4);
L_806CC1E: cyc -= 2; r0 = ldr32(r1 + 8);
L_806CC20: cyc -= 2; ADDS(r3, r3, r2);
L_806CC22: cyc -= 2; ADDS(r6, r6, 0x40u);
L_806CC24: cyc -= 2; SUBS(r5, r5, 0x1u);
L_806CC26: cyc -= 2; CMP(r5, 0x0u);
L_806CC28: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806CC18u; goto out; } goto L_806CC18; }
L_806CC2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CC2C: cyc -= 2; w16(r7 + 26, r0);
L_806CC2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5499(void)
{
    REGS();
    switch (pc) {
    case 0x806CC48u: goto L_806CC48;
    case 0x806CC4Au: goto L_806CC4A;
    case 0x806CC4Cu: goto L_806CC4C;
    case 0x806CC4Eu: goto L_806CC4E;
    case 0x806CC50u: goto L_806CC50;
    case 0x806CC52u: goto L_806CC52;
    case 0x806CC54u: goto L_806CC54;
    case 0x806CC56u: goto L_806CC56;
    case 0x806CC58u: goto L_806CC58;
    case 0x806CC5Au: goto L_806CC5A;
    case 0x806CC5Cu: goto L_806CC5C;
    case 0x806CC5Eu: goto L_806CC5E;
    case 0x806CC60u: goto L_806CC60;
    case 0x806CC62u: goto L_806CC62;
    case 0x806CC64u: goto L_806CC64;
    case 0x806CC66u: goto L_806CC66;
    case 0x806CC68u: goto L_806CC68;
    case 0x806CC6Au: goto L_806CC6A;
    case 0x806CC6Cu: goto L_806CC6C;
    case 0x806CC6Eu: goto L_806CC6E;
    case 0x806CC70u: goto L_806CC70;
    case 0x806CC72u: goto L_806CC72;
    case 0x806CC74u: goto L_806CC74;
    case 0x806CC76u: goto L_806CC76;
    case 0x806CC78u: goto L_806CC78;
    case 0x806CC7Au: goto L_806CC7A;
    case 0x806CC7Cu: goto L_806CC7C;
    case 0x806CC7Eu: goto L_806CC7E;
    case 0x806CC80u: goto L_806CC80;
    case 0x806CC82u: goto L_806CC82;
    case 0x806CC84u: goto L_806CC84;
    case 0x806CC86u: goto L_806CC86;
    case 0x806CC88u: goto L_806CC88;
    case 0x806CC8Au: goto L_806CC8A;
    case 0x806CC8Cu: goto L_806CC8C;
    case 0x806CC8Eu: goto L_806CC8E;
    case 0x806CC90u: goto L_806CC90;
    case 0x806CC92u: goto L_806CC92;
    case 0x806CC94u: goto L_806CC94;
    case 0x806CC96u: goto L_806CC96;
    case 0x806CC98u: goto L_806CC98;
    case 0x806CC9Au: goto L_806CC9A;
    case 0x806CC9Cu: goto L_806CC9C;
    case 0x806CC9Eu: goto L_806CC9E;
    case 0x806CCA0u: goto L_806CCA0;
    case 0x806CCA2u: goto L_806CCA2;
    case 0x806CCA4u: goto L_806CCA4;
    case 0x806CCA6u: goto L_806CCA6;
    case 0x806CCA8u: goto L_806CCA8;
    case 0x806CCAAu: goto L_806CCAA;
    case 0x806CCACu: goto L_806CCAC;
    case 0x806CCAEu: goto L_806CCAE;
    case 0x806CCB0u: goto L_806CCB0;
    case 0x806CCB2u: goto L_806CCB2;
    case 0x806CCB4u: goto L_806CCB4;
    case 0x806CCB6u: goto L_806CCB6;
    case 0x806CCB8u: goto L_806CCB8;
    case 0x806CCBAu: goto L_806CCBA;
    case 0x806CCBCu: goto L_806CCBC;
    case 0x806CCBEu: goto L_806CCBE;
    case 0x806CCC0u: goto L_806CCC0;
    case 0x806CCC2u: goto L_806CCC2;
    case 0x806CCC4u: goto L_806CCC4;
    case 0x806CCC6u: goto L_806CCC6;
    case 0x806CCC8u: goto L_806CCC8;
    case 0x806CCCAu: goto L_806CCCA;
    case 0x806CCCCu: goto L_806CCCC;
    case 0x806CCCEu: goto L_806CCCE;
    case 0x806CCD0u: goto L_806CCD0;
    case 0x806CCD2u: goto L_806CCD2;
    case 0x806CCD4u: goto L_806CCD4;
    case 0x806CCD6u: goto L_806CCD6;
    case 0x806CCD8u: goto L_806CCD8;
    case 0x806CCDAu: goto L_806CCDA;
    case 0x806CCDCu: goto L_806CCDC;
    case 0x806CCDEu: goto L_806CCDE;
    case 0x806CCE0u: goto L_806CCE0;
    case 0x806CCE2u: goto L_806CCE2;
    case 0x806CCE4u: goto L_806CCE4;
    case 0x806CCE6u: goto L_806CCE6;
    case 0x806CCE8u: goto L_806CCE8;
    case 0x806CCEAu: goto L_806CCEA;
    default: goto bad;
    }
L_806CC48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806CC4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CC4C: cyc -= 2; r5 = rd8(r4 + 12);
L_806CC4E: cyc -= 2; CMP(r5, 0x0u);
L_806CC50: cyc -= 2; if (!fz) goto L_806CC92;
L_806CC52: cyc -= 2; r14 = 0x806BC56u;
L_806CC54: cyc -= 2; { u32 t = r14 + 3630; r14 = 0x806CC57u; pc = t & ~1u; goto out; }
L_806CC56: cyc -= 2; CMP(r0, 0x0u);
L_806CC58: cyc -= 2; if (!fz) goto L_806CC5E;
L_806CC5A: cyc -= 2; r14 = 0x805DC5Eu;
L_806CC5C: cyc -= 2; { u32 t = r14 + 1450; r14 = 0x806CC5Fu; pc = t & ~1u; goto out; }
L_806CC5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CC60: cyc -= 2; w8(r4 + 12, r0);
L_806CC62: cyc -= 2; r0 = rd8(r4 + 27);
L_806CC64: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806CC66: cyc -= 2; r0 |= r1; NZ(r0);
L_806CC68: cyc -= 2; w8(r4 + 27, r0);
L_806CC6A: cyc -= 2; r0 = rd8(r4 + 25);
L_806CC6C: cyc -= 2; r0 |= r1; NZ(r0);
L_806CC6E: cyc -= 2; w8(r4 + 25, r0);
L_806CC70: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806CC72: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806CC74: cyc -= 2; r0 = rd8(r2 + 0);
L_806CC76: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806CC78: cyc -= 2; r0 |= r1; NZ(r0);
L_806CC7A: cyc -= 2; w8(r2 + 0, r0);
L_806CC7C: cyc -= 2; r0 = rd8(r4 + 24);
L_806CC7E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806CC80: cyc -= 2; r0 |= r1; NZ(r0);
L_806CC82: cyc -= 2; w8(r4 + 24, r0);
L_806CC84: cyc -= 2; w8(r4 + 30, r5);
L_806CC86: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_806CC88: cyc -= 2; w8(r4 + 14, r0);
L_806CC8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CC8C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CC8E: cyc -= 2; r14 = 0x805DC92u;
L_806CC90: cyc -= 2; { u32 t = r14 + 406; r14 = 0x806CC93u; pc = t & ~1u; goto out; }
L_806CC92: cyc -= 2; r0 = rd8(r4 + 13);
L_806CC94: cyc -= 2; CMP(r0, 0x1u);
L_806CC96: cyc -= 2; if (fz) goto L_806CCD2;
L_806CC98: cyc -= 2; CMP(r0, 0x1u);
L_806CC9A: cyc -= 2; if (fz || fn != fv) goto L_806CCA0;
L_806CC9C: cyc -= 2; CMP(r0, 0x2u);
L_806CC9E: cyc -= 2; if (fz) goto L_806CCD6;
L_806CCA0: cyc -= 2; r0 = rd8(r4 + 14);
L_806CCA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806CCA4: cyc -= 2; w8(r4 + 14, r0);
L_806CCA6: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_806CCA8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806CCAA: cyc -= 2; CMP(r0, 0x0u);
L_806CCAC: cyc -= 2; if (!fz) goto L_806CCC2;
L_806CCAE: cyc -= 2; r14 = 0x8000CB2u;
L_806CCB0: cyc -= 2; { u32 t = r14 + 486; r14 = 0x806CCB3u; pc = t & ~1u; goto out; }
L_806CCB2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_806CCB4: cyc -= 2; r0 &= r1; NZ(r0);
L_806CCB6: cyc -= 2; ADDS(r0, r0, 0x30u);
L_806CCB8: cyc -= 2; w8(r4 + 14, r0);
L_806CCBA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CCBC: cyc -= 2; w8(r4 + 15, r0);
L_806CCBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CCC0: cyc -= 2; w8(r4 + 30, r0);
L_806CCC2: cyc -= 2; r0 = rd8(r4 + 15);
L_806CCC4: cyc -= 2; CMP(r0, 0x0u);
L_806CCC6: cyc -= 2; if (fz) goto L_806CCE0;
L_806CCC8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806CCCA: cyc -= 2; w8(r4 + 15, r0);
L_806CCCC: cyc -= 2; r0 &= r5; NZ(r0);
L_806CCCE: cyc -= 2; CMP(r0, 0x0u);
L_806CCD0: cyc -= 2; if (!fz) goto L_806CCE0;
L_806CCD2: cyc -= 2; w8(r4 + 30, r0);
L_806CCD4: cyc -= 2; goto L_806CCE0;
L_806CCD6: cyc -= 2; r1 = rd8(r4 + 24);
L_806CCD8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806CCDA: cyc -= 2; SUBS(r0, 0u, r0);
L_806CCDC: cyc -= 2; r0 &= r1; NZ(r0);
L_806CCDE: cyc -= 2; w8(r4 + 24, r0);
L_806CCE0: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CCE2: cyc -= 2; r1 = ldr16(r0 + 46);
L_806CCE4: cyc -= 2; w16(r4 + 46, r1);
L_806CCE6: cyc -= 2; r0 = ldr16(r0 + 50);
L_806CCE8: cyc -= 2; w16(r4 + 50, r0);
L_806CCEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CCECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5500(void)
{
    REGS();
    switch (pc) {
    case 0x806CCECu: goto L_806CCEC;
    case 0x806CCEEu: goto L_806CCEE;
    case 0x806CCF0u: goto L_806CCF0;
    case 0x806CCF2u: goto L_806CCF2;
    case 0x806CCF4u: goto L_806CCF4;
    case 0x806CCF6u: goto L_806CCF6;
    case 0x806CCF8u: goto L_806CCF8;
    case 0x806CCFAu: goto L_806CCFA;
    case 0x806CCFCu: goto L_806CCFC;
    case 0x806CCFEu: goto L_806CCFE;
    case 0x806CD00u: goto L_806CD00;
    case 0x806CD02u: goto L_806CD02;
    case 0x806CD04u: goto L_806CD04;
    case 0x806CD06u: goto L_806CD06;
    case 0x806CD08u: goto L_806CD08;
    case 0x806CD0Au: goto L_806CD0A;
    case 0x806CD0Cu: goto L_806CD0C;
    case 0x806CD0Eu: goto L_806CD0E;
    case 0x806CD10u: goto L_806CD10;
    case 0x806CD12u: goto L_806CD12;
    case 0x806CD14u: goto L_806CD14;
    case 0x806CD16u: goto L_806CD16;
    case 0x806CD18u: goto L_806CD18;
    case 0x806CD1Au: goto L_806CD1A;
    case 0x806CD1Cu: goto L_806CD1C;
    case 0x806CD1Eu: goto L_806CD1E;
    case 0x806CD20u: goto L_806CD20;
    case 0x806CD22u: goto L_806CD22;
    case 0x806CD24u: goto L_806CD24;
    case 0x806CD26u: goto L_806CD26;
    case 0x806CD28u: goto L_806CD28;
    case 0x806CD2Au: goto L_806CD2A;
    case 0x806CD2Cu: goto L_806CD2C;
    case 0x806CD2Eu: goto L_806CD2E;
    case 0x806CD30u: goto L_806CD30;
    case 0x806CD32u: goto L_806CD32;
    case 0x806CD34u: goto L_806CD34;
    case 0x806CD36u: goto L_806CD36;
    case 0x806CD38u: goto L_806CD38;
    case 0x806CD3Au: goto L_806CD3A;
    case 0x806CD3Cu: goto L_806CD3C;
    case 0x806CD3Eu: goto L_806CD3E;
    case 0x806CD40u: goto L_806CD40;
    case 0x806CD42u: goto L_806CD42;
    case 0x806CD44u: goto L_806CD44;
    case 0x806CD46u: goto L_806CD46;
    case 0x806CD48u: goto L_806CD48;
    case 0x806CD4Au: goto L_806CD4A;
    case 0x806CD4Cu: goto L_806CD4C;
    case 0x806CD4Eu: goto L_806CD4E;
    case 0x806CD50u: goto L_806CD50;
    default: goto bad;
    }
L_806CCEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806CCEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CCF0: cyc -= 2; r0 = rd8(r4 + 12);
L_806CCF2: cyc -= 2; CMP(r0, 0x0u);
L_806CCF4: cyc -= 2; if (!fz) goto L_806CD42;
L_806CCF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CCF8: cyc -= 2; r14 = 0x806BCFCu;
L_806CCFA: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x806CCFDu; pc = t & ~1u; goto out; }
L_806CCFC: cyc -= 2; CMP(r0, 0x0u);
L_806CCFE: cyc -= 2; if (!fz) goto L_806CD04;
L_806CD00: cyc -= 2; r14 = 0x805DD04u;
L_806CD02: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x806CD05u; pc = t & ~1u; goto out; }
L_806CD04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CD06: cyc -= 2; w8(r4 + 12, r0);
L_806CD08: cyc -= 2; r0 = rd8(r4 + 27);
L_806CD0A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806CD0C: cyc -= 2; r0 |= r1; NZ(r0);
L_806CD0E: cyc -= 2; w8(r4 + 27, r0);
L_806CD10: cyc -= 2; r0 = rd8(r4 + 25);
L_806CD12: cyc -= 2; r0 |= r1; NZ(r0);
L_806CD14: cyc -= 2; w8(r4 + 25, r0);
L_806CD16: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806CD18: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806CD1A: cyc -= 2; r0 = rd8(r2 + 0);
L_806CD1C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806CD1E: cyc -= 2; r0 |= r1; NZ(r0);
L_806CD20: cyc -= 2; w8(r2 + 0, r0);
L_806CD22: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806CD24: cyc -= 2; w8(r4 + 30, r0);
L_806CD26: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CD28: cyc -= 2; w8(r4 + 14, r0);
L_806CD2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CD2C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CD2E: cyc -= 2; r14 = 0x805DD32u;
L_806CD30: cyc -= 2; { u32 t = r14 + 246; r14 = 0x806CD33u; pc = t & ~1u; goto out; }
L_806CD32: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_806CD34: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806CD36: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806CD38: cyc -= 2; r14 = 0x806DD3Cu;
L_806CD3A: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x806CD3Du; pc = t & ~1u; goto out; }
L_806CD3C: cyc -= 2; CMP(r0, 0x0u);
L_806CD3E: cyc -= 2; if (fz) goto L_806CD42;
L_806CD40: cyc -= 2; w32(r0 + 84, r4);
L_806CD42: cyc -= 2; r0 = rd8(r4 + 13);
L_806CD44: cyc -= 2; CMP(r0, 0x4u);
L_806CD46: cyc -= 2; if (fc && !fz) { pc = 0x806CD6Cu; goto out; }
L_806CD48: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806CD4A: cyc -= 2; r1 = 0x806CD58u;
L_806CD4C: cyc -= 2; ADDS(r0, r0, r1);
L_806CD4E: cyc -= 2; r0 = ldr32(r0 + 0);
L_806CD50: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806CD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5501(void)
{
    REGS();
    switch (pc) {
    case 0x806CD6Cu: goto L_806CD6C;
    case 0x806CD6Eu: goto L_806CD6E;
    case 0x806CD70u: goto L_806CD70;
    case 0x806CD72u: goto L_806CD72;
    case 0x806CD74u: goto L_806CD74;
    case 0x806CD76u: goto L_806CD76;
    case 0x806CD78u: goto L_806CD78;
    case 0x806CD7Au: goto L_806CD7A;
    case 0x806CD7Cu: goto L_806CD7C;
    case 0x806CD7Eu: goto L_806CD7E;
    case 0x806CD80u: goto L_806CD80;
    case 0x806CD82u: goto L_806CD82;
    case 0x806CD84u: goto L_806CD84;
    case 0x806CD86u: goto L_806CD86;
    case 0x806CD88u: goto L_806CD88;
    case 0x806CD8Au: goto L_806CD8A;
    case 0x806CD8Cu: goto L_806CD8C;
    case 0x806CD8Eu: goto L_806CD8E;
    default: goto bad;
    }
L_806CD6C: cyc -= 2; r0 = 0x2000050u;
L_806CD6E: cyc -= 2; r1 = rd8(r0 + 0);
L_806CD70: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806CD72: cyc -= 2; r0 &= r1; NZ(r0);
L_806CD74: cyc -= 2; CMP(r0, 0x0u);
L_806CD76: cyc -= 2; if (fz) { pc = 0x806CDB0u; goto out; }
L_806CD78: cyc -= 2; r0 = rd8(r4 + 14);
L_806CD7A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806CD7C: cyc -= 2; w8(r4 + 14, r0);
L_806CD7E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806CD80: cyc -= 2; CMP(r0, 0x0u);
L_806CD82: cyc -= 2; if (!fz) { pc = 0x806CDB4u; goto out; }
L_806CD84: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CD86: cyc -= 2; w8(r4 + 14, r0);
L_806CD88: cyc -= 2; r0 = rd8(r4 + 30);
L_806CD8A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806CD8C: cyc -= 2; r0 ^= r1; NZ(r0);
L_806CD8E: cyc -= 2; { pc = 0x806CDB2u; goto out; }
    pc = 0x806CD90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5502(void)
{
    REGS();
    switch (pc) {
    case 0x806CD94u: goto L_806CD94;
    case 0x806CD96u: goto L_806CD96;
    case 0x806CD98u: goto L_806CD98;
    case 0x806CD9Au: goto L_806CD9A;
    case 0x806CD9Cu: goto L_806CD9C;
    case 0x806CD9Eu: goto L_806CD9E;
    case 0x806CDA0u: goto L_806CDA0;
    case 0x806CDA2u: goto L_806CDA2;
    case 0x806CDA4u: goto L_806CDA4;
    case 0x806CDA6u: goto L_806CDA6;
    case 0x806CDA8u: goto L_806CDA8;
    case 0x806CDAAu: goto L_806CDAA;
    case 0x806CDACu: goto L_806CDAC;
    case 0x806CDAEu: goto L_806CDAE;
    case 0x806CDB0u: goto L_806CDB0;
    case 0x806CDB2u: goto L_806CDB2;
    case 0x806CDB4u: goto L_806CDB4;
    case 0x806CDB6u: goto L_806CDB6;
    case 0x806CDB8u: goto L_806CDB8;
    case 0x806CDBAu: goto L_806CDBA;
    case 0x806CDBCu: goto L_806CDBC;
    case 0x806CDBEu: goto L_806CDBE;
    case 0x806CDC0u: goto L_806CDC0;
    case 0x806CDC2u: goto L_806CDC2;
    case 0x806CDC4u: goto L_806CDC4;
    case 0x806CDC6u: goto L_806CDC6;
    case 0x806CDC8u: goto L_806CDC8;
    case 0x806CDCAu: goto L_806CDCA;
    case 0x806CDCCu: goto L_806CDCC;
    case 0x806CDCEu: goto L_806CDCE;
    case 0x806CDD0u: goto L_806CDD0;
    case 0x806CDD2u: goto L_806CDD2;
    case 0x806CDD4u: goto L_806CDD4;
    case 0x806CDD6u: goto L_806CDD6;
    case 0x806CDD8u: goto L_806CDD8;
    case 0x806CDDAu: goto L_806CDDA;
    case 0x806CDDCu: goto L_806CDDC;
    case 0x806CDDEu: goto L_806CDDE;
    case 0x806CDE0u: goto L_806CDE0;
    case 0x806CDE2u: goto L_806CDE2;
    case 0x806CDE4u: goto L_806CDE4;
    case 0x806CDE6u: goto L_806CDE6;
    case 0x806CDE8u: goto L_806CDE8;
    case 0x806CDEAu: goto L_806CDEA;
    case 0x806CDECu: goto L_806CDEC;
    case 0x806CDEEu: goto L_806CDEE;
    case 0x806CDF0u: goto L_806CDF0;
    case 0x806CDF2u: goto L_806CDF2;
    case 0x806CDF4u: goto L_806CDF4;
    case 0x806CDF6u: goto L_806CDF6;
    case 0x806CDF8u: goto L_806CDF8;
    case 0x806CDFAu: goto L_806CDFA;
    case 0x806CDFCu: goto L_806CDFC;
    case 0x806CDFEu: goto L_806CDFE;
    case 0x806CE00u: goto L_806CE00;
    case 0x806CE02u: goto L_806CE02;
    case 0x806CE04u: goto L_806CE04;
    case 0x806CE06u: goto L_806CE06;
    case 0x806CE08u: goto L_806CE08;
    case 0x806CE0Au: goto L_806CE0A;
    case 0x806CE0Cu: goto L_806CE0C;
    case 0x806CE0Eu: goto L_806CE0E;
    case 0x806CE10u: goto L_806CE10;
    case 0x806CE12u: goto L_806CE12;
    case 0x806CE14u: goto L_806CE14;
    case 0x806CE16u: goto L_806CE16;
    case 0x806CE18u: goto L_806CE18;
    case 0x806CE1Au: goto L_806CE1A;
    case 0x806CE1Cu: goto L_806CE1C;
    case 0x806CE1Eu: goto L_806CE1E;
    case 0x806CE20u: goto L_806CE20;
    case 0x806CE22u: goto L_806CE22;
    case 0x806CE24u: goto L_806CE24;
    case 0x806CE26u: goto L_806CE26;
    case 0x806CE28u: goto L_806CE28;
    case 0x806CE2Au: goto L_806CE2A;
    case 0x806CE2Cu: goto L_806CE2C;
    case 0x806CE2Eu: goto L_806CE2E;
    case 0x806CE30u: goto L_806CE30;
    case 0x806CE32u: goto L_806CE32;
    case 0x806CE34u: goto L_806CE34;
    case 0x806CE36u: goto L_806CE36;
    default: goto bad;
    }
L_806CD94: cyc -= 2; r0 = rd8(r4 + 14);
L_806CD96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806CD98: cyc -= 2; w8(r4 + 14, r0);
L_806CD9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806CD9C: cyc -= 2; CMP(r0, 0x0u);
L_806CD9E: cyc -= 2; if (!fz) goto L_806CDB4;
L_806CDA0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CDA2: cyc -= 2; w8(r4 + 14, r0);
L_806CDA4: cyc -= 2; r0 = rd8(r4 + 30);
L_806CDA6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806CDA8: cyc -= 2; r0 ^= r1; NZ(r0);
L_806CDAA: cyc -= 2; goto L_806CDB2;
L_806CDAC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806CDAE: cyc -= 2; goto L_806CDB2;
L_806CDB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806CDB2: cyc -= 2; w8(r4 + 30, r0);
L_806CDB4: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CDB6: cyc -= 2; r1 = ldr16(r0 + 46);
L_806CDB8: cyc -= 2; w16(r4 + 46, r1);
L_806CDBA: cyc -= 2; r0 = ldr16(r0 + 50);
L_806CDBC: cyc -= 2; w16(r4 + 50, r0);
L_806CDBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CDC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806CDC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CDC4: cyc -= 2; r0 = rd8(r4 + 12);
L_806CDC6: cyc -= 2; CMP(r0, 0x0u);
L_806CDC8: cyc -= 2; if (!fz) goto L_806CE12;
L_806CDCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CDCC: cyc -= 2; r14 = 0x806BDD0u;
L_806CDCE: cyc -= 2; { u32 t = r14 + 3252; r14 = 0x806CDD1u; pc = t & ~1u; goto out; }
L_806CDD0: cyc -= 2; CMP(r0, 0x0u);
L_806CDD2: cyc -= 2; if (!fz) goto L_806CDD8;
L_806CDD4: cyc -= 2; r14 = 0x805DDD8u;
L_806CDD6: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x806CDD9u; pc = t & ~1u; goto out; }
L_806CDD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CDDA: cyc -= 2; w8(r4 + 12, r0);
L_806CDDC: cyc -= 2; r0 = rd8(r4 + 27);
L_806CDDE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_806CDE0: cyc -= 2; r0 |= r1; NZ(r0);
L_806CDE2: cyc -= 2; w8(r4 + 27, r0);
L_806CDE4: cyc -= 2; r0 = rd8(r4 + 25);
L_806CDE6: cyc -= 2; r0 |= r1; NZ(r0);
L_806CDE8: cyc -= 2; w8(r4 + 25, r0);
L_806CDEA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806CDEC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_806CDEE: cyc -= 2; r1 = rd8(r2 + 0);
L_806CDF0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CDF2: cyc -= 2; SUBS(r0, 0u, r0);
L_806CDF4: cyc -= 2; r0 &= r1; NZ(r0);
L_806CDF6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806CDF8: cyc -= 2; r0 |= r1; NZ(r0);
L_806CDFA: cyc -= 2; w8(r2 + 0, r0);
L_806CDFC: cyc -= 2; r1 = rd8(r4 + 24);
L_806CDFE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806CE00: cyc -= 2; SUBS(r0, 0u, r0);
L_806CE02: cyc -= 2; r0 &= r1; NZ(r0);
L_806CE04: cyc -= 2; w8(r4 + 24, r0);
L_806CE06: cyc -= 2; r0 = 0x5u; NZ(r0);
L_806CE08: cyc -= 2; w8(r4 + 30, r0);
L_806CE0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CE0C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CE0E: cyc -= 2; r14 = 0x805DE12u;
L_806CE10: cyc -= 2; { u32 t = r14 + 22; r14 = 0x806CE13u; pc = t & ~1u; goto out; }
L_806CE12: cyc -= 2; r0 = ldr32(r4 + 84);
L_806CE14: cyc -= 2; r0 = rd8(r0 + 30);
L_806CE16: cyc -= 2; CMP(r0, 0x4u);
L_806CE18: cyc -= 2; if (!fz) goto L_806CE22;
L_806CE1A: cyc -= 2; r0 = rd8(r4 + 24);
L_806CE1C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806CE1E: cyc -= 2; r0 |= r1; NZ(r0);
L_806CE20: cyc -= 2; goto L_806CE2A;
L_806CE22: cyc -= 2; r1 = rd8(r4 + 24);
L_806CE24: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806CE26: cyc -= 2; SUBS(r0, 0u, r0);
L_806CE28: cyc -= 2; r0 &= r1; NZ(r0);
L_806CE2A: cyc -= 2; w8(r4 + 24, r0);
L_806CE2C: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CE2E: cyc -= 2; r1 = ldr16(r0 + 46);
L_806CE30: cyc -= 2; w16(r4 + 46, r1);
L_806CE32: cyc -= 2; r0 = ldr16(r0 + 50);
L_806CE34: cyc -= 2; w16(r4 + 50, r0);
L_806CE36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CE38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5503(void)
{
    REGS();
    switch (pc) {
    case 0x806CE38u: goto L_806CE38;
    case 0x806CE3Au: goto L_806CE3A;
    case 0x806CE3Cu: goto L_806CE3C;
    case 0x806CE3Eu: goto L_806CE3E;
    case 0x806CE40u: goto L_806CE40;
    case 0x806CE42u: goto L_806CE42;
    case 0x806CE44u: goto L_806CE44;
    case 0x806CE46u: goto L_806CE46;
    case 0x806CE48u: goto L_806CE48;
    case 0x806CE4Au: goto L_806CE4A;
    case 0x806CE4Cu: goto L_806CE4C;
    case 0x806CE4Eu: goto L_806CE4E;
    case 0x806CE50u: goto L_806CE50;
    case 0x806CE52u: goto L_806CE52;
    case 0x806CE54u: goto L_806CE54;
    case 0x806CE56u: goto L_806CE56;
    case 0x806CE58u: goto L_806CE58;
    case 0x806CE5Au: goto L_806CE5A;
    case 0x806CE5Cu: goto L_806CE5C;
    case 0x806CE5Eu: goto L_806CE5E;
    case 0x806CE60u: goto L_806CE60;
    case 0x806CE62u: goto L_806CE62;
    case 0x806CE64u: goto L_806CE64;
    case 0x806CE66u: goto L_806CE66;
    default: goto bad;
    }
L_806CE38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806CE3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CE3C: cyc -= 2; r0 = rd8(r4 + 12);
L_806CE3E: cyc -= 2; CMP(r0, 0x0u);
L_806CE40: cyc -= 2; if (!fz) { pc = 0x806CE6Cu; goto out; }
L_806CE42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CE44: cyc -= 2; r14 = 0x806BE48u;
L_806CE46: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x806CE49u; pc = t & ~1u; goto out; }
L_806CE48: cyc -= 2; CMP(r0, 0x0u);
L_806CE4A: cyc -= 2; if (!fz) goto L_806CE50;
L_806CE4C: cyc -= 2; r14 = 0x805DE50u;
L_806CE4E: cyc -= 2; { u32 t = r14 + 952; r14 = 0x806CE51u; pc = t & ~1u; goto out; }
L_806CE50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CE52: cyc -= 2; w8(r4 + 12, r0);
L_806CE54: cyc -= 2; r0 = 0x80FC6C4u;
L_806CE56: cyc -= 2; w32(r4 + 72, r0);
L_806CE58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CE5A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CE5C: cyc -= 2; r14 = 0x805CE60u;
L_806CE5E: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x806CE61u; pc = t & ~1u; goto out; }
L_806CE60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CE62: cyc -= 2; r14 = 0x807CE66u;
L_806CE64: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x806CE67u; pc = t & ~1u; goto out; }
L_806CE66: cyc -= 2; { pc = 0x806CE80u; goto out; }
    pc = 0x806CE68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5504(void)
{
    REGS();
    switch (pc) {
    case 0x806CE6Cu: goto L_806CE6C;
    case 0x806CE6Eu: goto L_806CE6E;
    case 0x806CE70u: goto L_806CE70;
    case 0x806CE72u: goto L_806CE72;
    case 0x806CE74u: goto L_806CE74;
    case 0x806CE76u: goto L_806CE76;
    case 0x806CE78u: goto L_806CE78;
    case 0x806CE7Au: goto L_806CE7A;
    case 0x806CE7Cu: goto L_806CE7C;
    case 0x806CE7Eu: goto L_806CE7E;
    case 0x806CE80u: goto L_806CE80;
    default: goto bad;
    }
L_806CE6C: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CE6E: cyc -= 2; r0 = ldr16(r0 + 46);
L_806CE70: cyc -= 2; w16(r4 + 46, r0);
L_806CE72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CE74: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CE76: cyc -= 2; r14 = 0x807CE7Au;
L_806CE78: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x806CE7Bu; pc = t & ~1u; goto out; }
L_806CE7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CE7C: cyc -= 2; r14 = 0x807CE80u;
L_806CE7E: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x806CE81u; pc = t & ~1u; goto out; }
L_806CE80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5505(void)
{
    REGS();
    switch (pc) {
    case 0x806CE84u: goto L_806CE84;
    case 0x806CE86u: goto L_806CE86;
    case 0x806CE88u: goto L_806CE88;
    case 0x806CE8Au: goto L_806CE8A;
    case 0x806CE8Cu: goto L_806CE8C;
    case 0x806CE8Eu: goto L_806CE8E;
    case 0x806CE90u: goto L_806CE90;
    case 0x806CE92u: goto L_806CE92;
    case 0x806CE94u: goto L_806CE94;
    case 0x806CE96u: goto L_806CE96;
    case 0x806CE98u: goto L_806CE98;
    case 0x806CE9Au: goto L_806CE9A;
    case 0x806CE9Cu: goto L_806CE9C;
    case 0x806CE9Eu: goto L_806CE9E;
    case 0x806CEA0u: goto L_806CEA0;
    case 0x806CEA2u: goto L_806CEA2;
    case 0x806CEA4u: goto L_806CEA4;
    case 0x806CEA6u: goto L_806CEA6;
    case 0x806CEA8u: goto L_806CEA8;
    case 0x806CEAAu: goto L_806CEAA;
    case 0x806CEACu: goto L_806CEAC;
    case 0x806CEAEu: goto L_806CEAE;
    case 0x806CEB0u: goto L_806CEB0;
    case 0x806CEB2u: goto L_806CEB2;
    case 0x806CEB4u: goto L_806CEB4;
    case 0x806CEB6u: goto L_806CEB6;
    case 0x806CEB8u: goto L_806CEB8;
    case 0x806CEBAu: goto L_806CEBA;
    case 0x806CEBCu: goto L_806CEBC;
    case 0x806CEBEu: goto L_806CEBE;
    case 0x806CEC0u: goto L_806CEC0;
    case 0x806CEC2u: goto L_806CEC2;
    case 0x806CEC4u: goto L_806CEC4;
    case 0x806CEC6u: goto L_806CEC6;
    case 0x806CEC8u: goto L_806CEC8;
    case 0x806CECAu: goto L_806CECA;
    case 0x806CECCu: goto L_806CECC;
    case 0x806CECEu: goto L_806CECE;
    case 0x806CED0u: goto L_806CED0;
    case 0x806CED2u: goto L_806CED2;
    case 0x806CED4u: goto L_806CED4;
    case 0x806CED6u: goto L_806CED6;
    case 0x806CED8u: goto L_806CED8;
    case 0x806CEDAu: goto L_806CEDA;
    case 0x806CEDCu: goto L_806CEDC;
    case 0x806CEDEu: goto L_806CEDE;
    case 0x806CEE0u: goto L_806CEE0;
    case 0x806CEE2u: goto L_806CEE2;
    case 0x806CEE4u: goto L_806CEE4;
    case 0x806CEE6u: goto L_806CEE6;
    case 0x806CEE8u: goto L_806CEE8;
    case 0x806CEEAu: goto L_806CEEA;
    case 0x806CEECu: goto L_806CEEC;
    case 0x806CEEEu: goto L_806CEEE;
    case 0x806CEF0u: goto L_806CEF0;
    case 0x806CEF2u: goto L_806CEF2;
    case 0x806CEF4u: goto L_806CEF4;
    case 0x806CEF6u: goto L_806CEF6;
    case 0x806CEF8u: goto L_806CEF8;
    case 0x806CEFAu: goto L_806CEFA;
    case 0x806CEFCu: goto L_806CEFC;
    case 0x806CEFEu: goto L_806CEFE;
    case 0x806CF00u: goto L_806CF00;
    case 0x806CF02u: goto L_806CF02;
    case 0x806CF04u: goto L_806CF04;
    case 0x806CF06u: goto L_806CF06;
    case 0x806CF08u: goto L_806CF08;
    case 0x806CF0Au: goto L_806CF0A;
    case 0x806CF0Cu: goto L_806CF0C;
    case 0x806CF0Eu: goto L_806CF0E;
    case 0x806CF10u: goto L_806CF10;
    case 0x806CF12u: goto L_806CF12;
    case 0x806CF14u: goto L_806CF14;
    case 0x806CF16u: goto L_806CF16;
    case 0x806CF18u: goto L_806CF18;
    case 0x806CF1Au: goto L_806CF1A;
    case 0x806CF1Cu: goto L_806CF1C;
    default: goto bad;
    }
L_806CE84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CE86: cyc -= 2; r1 = rd8(r0 + 24);
L_806CE88: cyc -= 2; r2 = 0x40u; NZ(r2);
L_806CE8A: cyc -= 2; r1 |= r2; NZ(r1);
L_806CE8C: cyc -= 2; w8(r0 + 24, r1);
L_806CE8E: cyc -= 2; r14 = 0x806CE92u;
L_806CE90: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806CE93u; pc = t & ~1u; goto out; }
L_806CE92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CE94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806CE96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CE98: cyc -= 2; r0 = rd8(r4 + 12);
L_806CE9A: cyc -= 2; CMP(r0, 0x0u);
L_806CE9C: cyc -= 2; if (!fz) goto L_806CED6;
L_806CE9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CEA0: cyc -= 2; w8(r4 + 12, r0);
L_806CEA2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806CEA4: cyc -= 2; w8(r4 + 30, r0);
L_806CEA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CEA8: cyc -= 2; r14 = 0x807CEACu;
L_806CEAA: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x806CEADu; pc = t & ~1u; goto out; }
L_806CEAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CEAE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CEB0: cyc -= 2; r14 = 0x806CEB4u;
L_806CEB2: cyc -= 2; { u32 t = r14 + 132; r14 = 0x806CEB5u; pc = t & ~1u; goto out; }
L_806CEB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CEB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806CEB8: cyc -= 2; r14 = 0x806CEBCu;
L_806CEBA: cyc -= 2; { u32 t = r14 + 124; r14 = 0x806CEBDu; pc = t & ~1u; goto out; }
L_806CEBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CEBE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CEC0: cyc -= 2; r14 = 0x806CEC4u;
L_806CEC2: cyc -= 2; { u32 t = r14 + 116; r14 = 0x806CEC5u; pc = t & ~1u; goto out; }
L_806CEC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CEC6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806CEC8: cyc -= 2; r14 = 0x806CECCu;
L_806CECA: cyc -= 2; { u32 t = r14 + 108; r14 = 0x806CECDu; pc = t & ~1u; goto out; }
L_806CECC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CECE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CED0: cyc -= 2; r14 = 0x805CED4u;
L_806CED2: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x806CED5u; pc = t & ~1u; goto out; }
L_806CED4: cyc -= 2; goto L_806CEE4;
L_806CED6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CED8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CEDA: cyc -= 2; r14 = 0x807CEDEu;
L_806CEDC: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x806CEDFu; pc = t & ~1u; goto out; }
L_806CEDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CEE0: cyc -= 2; r14 = 0x807CEE4u;
L_806CEE2: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x806CEE5u; pc = t & ~1u; goto out; }
L_806CEE4: cyc -= 2; r0 = 0x30010A0u;
L_806CEE6: cyc -= 2; r0 = ldr32(r0 + 0);
L_806CEE8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806CEEA: cyc -= 2; r0 &= r1; NZ(r0);
L_806CEEC: cyc -= 2; CMP(r0, 0x0u);
L_806CEEE: cyc -= 2; if (!fz) { pc = 0x806CF36u; goto out; }
L_806CEF0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806CEF2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806CEF4: cyc -= 2; SUBS(r0, r0, 0x20u);
L_806CEF6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806CEF8: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806CEFA: cyc -= 2; r2 = 0x40u; NZ(r2);
L_806CEFC: cyc -= 2; r3 = 0x40u; NZ(r3);
L_806CEFE: cyc -= 2; r14 = 0x806EF02u;
L_806CF00: cyc -= 2; { u32 t = r14 + 1850; r14 = 0x806CF03u; pc = t & ~1u; goto out; }
L_806CF02: cyc -= 2; CMP(r0, 0x0u);
L_806CF04: cyc -= 2; if (fz) { pc = 0x806CF24u; goto out; }
L_806CF06: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806CF08: cyc -= 2; ADDS(r2, r2, 0x63u);
L_806CF0A: cyc -= 2; r3 = rd8(r2 + 0);
L_806CF0C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CF0E: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806CF10: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CF12: cyc -= 2; SUBS(r0, 0u, r0);
L_806CF14: cyc -= 2; CMP(r1, r0);
L_806CF16: cyc -= 2; if (fz || fn != fv) { pc = 0x806CF36u; goto out; }
L_806CF18: cyc -= 2; SUBS(r0, r3, 0x1u);
L_806CF1A: cyc -= 2; w8(r2 + 0, r0);
L_806CF1C: cyc -= 2; { pc = 0x806CF36u; goto out; }
    pc = 0x806CF1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5506(void)
{
    REGS();
    switch (pc) {
    case 0x806CF24u: goto L_806CF24;
    case 0x806CF26u: goto L_806CF26;
    case 0x806CF28u: goto L_806CF28;
    case 0x806CF2Au: goto L_806CF2A;
    case 0x806CF2Cu: goto L_806CF2C;
    case 0x806CF2Eu: goto L_806CF2E;
    case 0x806CF30u: goto L_806CF30;
    case 0x806CF32u: goto L_806CF32;
    case 0x806CF34u: goto L_806CF34;
    case 0x806CF36u: goto L_806CF36;
    case 0x806CF38u: goto L_806CF38;
    case 0x806CF3Au: goto L_806CF3A;
    case 0x806CF3Cu: goto L_806CF3C;
    case 0x806CF3Eu: goto L_806CF3E;
    case 0x806CF40u: goto L_806CF40;
    case 0x806CF42u: goto L_806CF42;
    case 0x806CF44u: goto L_806CF44;
    case 0x806CF46u: goto L_806CF46;
    case 0x806CF48u: goto L_806CF48;
    case 0x806CF4Au: goto L_806CF4A;
    case 0x806CF4Cu: goto L_806CF4C;
    case 0x806CF4Eu: goto L_806CF4E;
    case 0x806CF50u: goto L_806CF50;
    case 0x806CF52u: goto L_806CF52;
    case 0x806CF54u: goto L_806CF54;
    case 0x806CF56u: goto L_806CF56;
    case 0x806CF58u: goto L_806CF58;
    case 0x806CF5Au: goto L_806CF5A;
    case 0x806CF5Cu: goto L_806CF5C;
    case 0x806CF5Eu: goto L_806CF5E;
    case 0x806CF60u: goto L_806CF60;
    case 0x806CF62u: goto L_806CF62;
    case 0x806CF64u: goto L_806CF64;
    case 0x806CF66u: goto L_806CF66;
    default: goto bad;
    }
L_806CF24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806CF26: cyc -= 2; ADDS(r1, r1, 0x63u);
L_806CF28: cyc -= 2; r2 = rd8(r1 + 0);
L_806CF2A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806CF2C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806CF2E: cyc -= 2; CMP(r0, 0x0u);
L_806CF30: cyc -= 2; if (fn == fv) goto L_806CF36;
L_806CF32: cyc -= 2; ADDS(r0, r2, 0x1u);
L_806CF34: cyc -= 2; w8(r1 + 0, r0);
L_806CF36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CF38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806CF3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806CF3C: cyc -= 2; ADDS(r1, r1, 0x6u);
L_806CF3E: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_806CF40: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806CF42: cyc -= 2; r14 = 0x806DF46u;
L_806CF44: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x806CF47u; pc = t & ~1u; goto out; }
L_806CF46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CF48: cyc -= 2; CMP(r4, 0x0u);
L_806CF4A: cyc -= 2; if (fz) goto L_806CF66;
L_806CF4C: cyc -= 2; w32(r4 + 80, r5);
L_806CF4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806CF50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806CF52: cyc -= 2; r14 = 0x806EF56u;
L_806CF54: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x806CF57u; pc = t & ~1u; goto out; }
L_806CF56: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806CF58: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806CF5A: cyc -= 2; r14 = 0x806EF5Eu;
L_806CF5C: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x806CF5Fu; pc = t & ~1u; goto out; }
L_806CF5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806CF60: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CF62: cyc -= 2; r14 = 0x805CF66u;
L_806CF64: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x806CF67u; pc = t & ~1u; goto out; }
L_806CF66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5507(void)
{
    REGS();
    switch (pc) {
    case 0x806CF68u: goto L_806CF68;
    case 0x806CF6Au: goto L_806CF6A;
    case 0x806CF6Cu: goto L_806CF6C;
    case 0x806CF6Eu: goto L_806CF6E;
    case 0x806CF70u: goto L_806CF70;
    default: goto bad;
    }
L_806CF68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CF6A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CF6C: cyc -= 2; r14 = 0x806CF70u;
L_806CF6E: cyc -= 2; { u32 t = r14 + 40; r14 = 0x806CF71u; pc = t & ~1u; goto out; }
L_806CF70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5508(void)
{
    REGS();
    switch (pc) {
    case 0x806CF74u: goto L_806CF74;
    case 0x806CF76u: goto L_806CF76;
    case 0x806CF78u: goto L_806CF78;
    case 0x806CF7Au: goto L_806CF7A;
    case 0x806CF7Cu: goto L_806CF7C;
    default: goto bad;
    }
L_806CF74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CF76: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806CF78: cyc -= 2; r14 = 0x806CF7Cu;
L_806CF7A: cyc -= 2; { u32 t = r14 + 28; r14 = 0x806CF7Du; pc = t & ~1u; goto out; }
L_806CF7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5509(void)
{
    REGS();
    switch (pc) {
    case 0x806CF80u: goto L_806CF80;
    case 0x806CF82u: goto L_806CF82;
    case 0x806CF84u: goto L_806CF84;
    case 0x806CF86u: goto L_806CF86;
    case 0x806CF88u: goto L_806CF88;
    default: goto bad;
    }
L_806CF80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CF82: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806CF84: cyc -= 2; r14 = 0x806CF88u;
L_806CF86: cyc -= 2; { u32 t = r14 + 16; r14 = 0x806CF89u; pc = t & ~1u; goto out; }
L_806CF88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5510(void)
{
    REGS();
    switch (pc) {
    case 0x806CF8Cu: goto L_806CF8C;
    case 0x806CF8Eu: goto L_806CF8E;
    case 0x806CF90u: goto L_806CF90;
    case 0x806CF92u: goto L_806CF92;
    case 0x806CF94u: goto L_806CF94;
    default: goto bad;
    }
L_806CF8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806CF8E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806CF90: cyc -= 2; r14 = 0x806CF94u;
L_806CF92: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806CF95u; pc = t & ~1u; goto out; }
L_806CF94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5511(void)
{
    REGS();
    switch (pc) {
    case 0x806CF98u: goto L_806CF98;
    case 0x806CF9Au: goto L_806CF9A;
    case 0x806CF9Cu: goto L_806CF9C;
    case 0x806CF9Eu: goto L_806CF9E;
    case 0x806CFA0u: goto L_806CFA0;
    case 0x806CFA2u: goto L_806CFA2;
    case 0x806CFA4u: goto L_806CFA4;
    case 0x806CFA6u: goto L_806CFA6;
    case 0x806CFA8u: goto L_806CFA8;
    case 0x806CFAAu: goto L_806CFAA;
    case 0x806CFACu: goto L_806CFAC;
    case 0x806CFAEu: goto L_806CFAE;
    case 0x806CFB0u: goto L_806CFB0;
    case 0x806CFB2u: goto L_806CFB2;
    case 0x806CFB4u: goto L_806CFB4;
    case 0x806CFB6u: goto L_806CFB6;
    case 0x806CFB8u: goto L_806CFB8;
    case 0x806CFBAu: goto L_806CFBA;
    case 0x806CFBCu: goto L_806CFBC;
    case 0x806CFBEu: goto L_806CFBE;
    case 0x806CFC0u: goto L_806CFC0;
    case 0x806CFC2u: goto L_806CFC2;
    case 0x806CFC4u: goto L_806CFC4;
    case 0x806CFC6u: goto L_806CFC6;
    case 0x806CFC8u: goto L_806CFC8;
    case 0x806CFCAu: goto L_806CFCA;
    case 0x806CFCCu: goto L_806CFCC;
    case 0x806CFCEu: goto L_806CFCE;
    case 0x806CFD0u: goto L_806CFD0;
    case 0x806CFD2u: goto L_806CFD2;
    case 0x806CFD4u: goto L_806CFD4;
    case 0x806CFD6u: goto L_806CFD6;
    case 0x806CFD8u: goto L_806CFD8;
    case 0x806CFDAu: goto L_806CFDA;
    case 0x806CFDCu: goto L_806CFDC;
    case 0x806CFDEu: goto L_806CFDE;
    case 0x806CFE0u: goto L_806CFE0;
    case 0x806CFE2u: goto L_806CFE2;
    case 0x806CFE4u: goto L_806CFE4;
    case 0x806CFE6u: goto L_806CFE6;
    case 0x806CFE8u: goto L_806CFE8;
    case 0x806CFEAu: goto L_806CFEA;
    case 0x806CFECu: goto L_806CFEC;
    case 0x806CFEEu: goto L_806CFEE;
    case 0x806CFF0u: goto L_806CFF0;
    case 0x806CFF2u: goto L_806CFF2;
    case 0x806CFF4u: goto L_806CFF4;
    case 0x806CFF6u: goto L_806CFF6;
    case 0x806CFF8u: goto L_806CFF8;
    case 0x806CFFAu: goto L_806CFFA;
    case 0x806CFFCu: goto L_806CFFC;
    case 0x806CFFEu: goto L_806CFFE;
    case 0x806D000u: goto L_806D000;
    case 0x806D002u: goto L_806D002;
    case 0x806D004u: goto L_806D004;
    case 0x806D006u: goto L_806D006;
    case 0x806D008u: goto L_806D008;
    case 0x806D00Au: goto L_806D00A;
    case 0x806D00Cu: goto L_806D00C;
    case 0x806D00Eu: goto L_806D00E;
    case 0x806D010u: goto L_806D010;
    case 0x806D012u: goto L_806D012;
    case 0x806D014u: goto L_806D014;
    case 0x806D016u: goto L_806D016;
    case 0x806D018u: goto L_806D018;
    case 0x806D01Au: goto L_806D01A;
    case 0x806D01Cu: goto L_806D01C;
    case 0x806D01Eu: goto L_806D01E;
    case 0x806D020u: goto L_806D020;
    case 0x806D022u: goto L_806D022;
    case 0x806D024u: goto L_806D024;
    case 0x806D026u: goto L_806D026;
    default: goto bad;
    }
L_806CF98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806CF9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806CF9C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_806CF9E: cyc -= 2; r0 = rd8(r4 + 12);
L_806CFA0: cyc -= 2; CMP(r0, 0x0u);
L_806CFA2: cyc -= 2; if (!fz) goto L_806CFB8;
L_806CFA4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806CFA6: cyc -= 2; w8(r4 + 12, r0);
L_806CFA8: cyc -= 2; r0 = 0x8113850u;
L_806CFAA: cyc -= 2; ADDS(r0, r3, r0);
L_806CFAC: cyc -= 2; r0 = rd8(r0 + 0);
L_806CFAE: cyc -= 2; ADDS(r0, r0, 0x6u);
L_806CFB0: cyc -= 2; w8(r4 + 15, r0);
L_806CFB2: cyc -= 2; w8(r4 + 30, r0);
L_806CFB4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806CFB6: cyc -= 2; w8(r4 + 14, r0);
L_806CFB8: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CFBA: cyc -= 2; r1 = ldr16(r0 + 46);
L_806CFBC: cyc -= 2; w16(r4 + 46, r1);
L_806CFBE: cyc -= 2; r1 = ldr16(r0 + 50);
L_806CFC0: cyc -= 2; w16(r4 + 50, r1);
L_806CFC2: cyc -= 2; ADDS(r0, r0, 0x62u);
L_806CFC4: cyc -= 2; r0 = rd8(r0 + 0);
L_806CFC6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806CFC8: cyc -= 2; ADDS(r1, r1, 0x62u);
L_806CFCA: cyc -= 2; w8(r1 + 0, r0);
L_806CFCC: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CFCE: cyc -= 2; ADDS(r0, r0, 0x63u);
L_806CFD0: cyc -= 2; r0 = rd8(r0 + 0);
L_806CFD2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_806CFD4: cyc -= 2; w8(r1 + 0, r0);
L_806CFD6: cyc -= 2; r0 = ldr32(r4 + 80);
L_806CFD8: cyc -= 2; r1 = rd8(r0 + 27);
L_806CFDA: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_806CFDC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806CFDE: cyc -= 2; r2 = rd8(r4 + 27);
L_806CFE0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806CFE2: cyc -= 2; r0 &= r2; NZ(r0);
L_806CFE4: cyc -= 2; r0 |= r1; NZ(r0);
L_806CFE6: cyc -= 2; w8(r4 + 27, r0);
L_806CFE8: cyc -= 2; r0 = rd8(r4 + 13);
L_806CFEA: cyc -= 2; CMP(r0, 0x0u);
L_806CFEC: cyc -= 2; if (!fz) goto L_806D008;
L_806CFEE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806CFF0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_806CFF2: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806CFF4: cyc -= 2; SUBS(r0, r0, r1);
L_806CFF6: cyc -= 2; ADDS(r0, r0, 0xCu);
L_806CFF8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806CFFA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806CFFC: cyc -= 2; r2 = 0x18u; NZ(r2);
L_806CFFE: cyc -= 2; r3 = 0x40u; NZ(r3);
L_806D000: cyc -= 2; r14 = 0x806F004u;
L_806D002: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x806D005u; pc = t & ~1u; goto out; }
L_806D004: cyc -= 2; CMP(r0, 0x0u);
L_806D006: cyc -= 2; if (fz) { pc = 0x806D02Cu; goto out; }
L_806D008: cyc -= 2; r1 = rd8(r4 + 30);
L_806D00A: cyc -= 2; r0 = rd8(r4 + 15);
L_806D00C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_806D00E: cyc -= 2; CMP(r1, r0);
L_806D010: cyc -= 2; if (fn == fv) { pc = 0x806D048u; goto out; }
L_806D012: cyc -= 2; r0 = rd8(r4 + 14);
L_806D014: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806D016: cyc -= 2; w8(r4 + 14, r0);
L_806D018: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806D01A: cyc -= 2; CMP(r0, 0x0u);
L_806D01C: cyc -= 2; if (!fz) { pc = 0x806D048u; goto out; }
L_806D01E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806D020: cyc -= 2; w8(r4 + 14, r0);
L_806D022: cyc -= 2; r0 = rd8(r4 + 30);
L_806D024: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806D026: cyc -= 2; { pc = 0x806D046u; goto out; }
    pc = 0x806D028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5512(void)
{
    REGS();
    switch (pc) {
    case 0x806D02Cu: goto L_806D02C;
    case 0x806D02Eu: goto L_806D02E;
    case 0x806D030u: goto L_806D030;
    case 0x806D032u: goto L_806D032;
    case 0x806D034u: goto L_806D034;
    case 0x806D036u: goto L_806D036;
    case 0x806D038u: goto L_806D038;
    case 0x806D03Au: goto L_806D03A;
    case 0x806D03Cu: goto L_806D03C;
    case 0x806D03Eu: goto L_806D03E;
    case 0x806D040u: goto L_806D040;
    case 0x806D042u: goto L_806D042;
    case 0x806D044u: goto L_806D044;
    case 0x806D046u: goto L_806D046;
    case 0x806D048u: goto L_806D048;
    default: goto bad;
    }
L_806D02C: cyc -= 2; r1 = rd8(r4 + 30);
L_806D02E: cyc -= 2; r0 = rd8(r4 + 15);
L_806D030: cyc -= 2; CMP(r1, r0);
L_806D032: cyc -= 2; if (!fc || fz) goto L_806D048;
L_806D034: cyc -= 2; r0 = rd8(r4 + 14);
L_806D036: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806D038: cyc -= 2; w8(r4 + 14, r0);
L_806D03A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806D03C: cyc -= 2; CMP(r0, 0x0u);
L_806D03E: cyc -= 2; if (!fz) goto L_806D048;
L_806D040: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806D042: cyc -= 2; w8(r4 + 14, r0);
L_806D044: cyc -= 2; SUBS(r0, r1, 0x1u);
L_806D046: cyc -= 2; w8(r4 + 30, r0);
L_806D048: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D04Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5513(void)
{
    REGS();
    switch (pc) {
    case 0x806D04Cu: goto L_806D04C;
    case 0x806D04Eu: goto L_806D04E;
    case 0x806D050u: goto L_806D050;
    case 0x806D052u: goto L_806D052;
    case 0x806D054u: goto L_806D054;
    case 0x806D056u: goto L_806D056;
    case 0x806D058u: goto L_806D058;
    case 0x806D05Au: goto L_806D05A;
    case 0x806D05Cu: goto L_806D05C;
    case 0x806D05Eu: goto L_806D05E;
    case 0x806D060u: goto L_806D060;
    case 0x806D062u: goto L_806D062;
    case 0x806D064u: goto L_806D064;
    case 0x806D066u: goto L_806D066;
    case 0x806D068u: goto L_806D068;
    case 0x806D06Au: goto L_806D06A;
    case 0x806D06Cu: goto L_806D06C;
    case 0x806D06Eu: goto L_806D06E;
    case 0x806D070u: goto L_806D070;
    default: goto bad;
    }
L_806D04C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D04E: cyc -= 2; r14 = 0x8053052u;
L_806D050: cyc -= 2; { u32 t = r14 + 70; r14 = 0x806D053u; pc = t & ~1u; goto out; }
L_806D052: cyc -= 2; r0 = 0xDu; NZ(r0);
L_806D054: cyc -= 2; r14 = 0x8053058u;
L_806D056: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x806D059u; pc = t & ~1u; goto out; }
L_806D058: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D05A: cyc -= 2; CMP(r1, 0x2u);
L_806D05C: cyc -= 2; if (fz) goto L_806D068;
L_806D05E: cyc -= 2; r0 = 0x2002A40u;
L_806D060: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_806D062: cyc -= 2; ADDS(r0, r1, r0);
L_806D064: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D066: cyc -= 2; w8(r0 + 0, r1);
L_806D068: cyc -= 2; r0 = 0xDu; NZ(r0);
L_806D06A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D06C: cyc -= 2; r14 = 0x807C070u;
L_806D06E: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x806D071u; pc = t & ~1u; goto out; }
L_806D070: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5514(void)
{
    REGS();
    switch (pc) {
    case 0x806D078u: goto L_806D078;
    case 0x806D07Au: goto L_806D07A;
    case 0x806D07Cu: goto L_806D07C;
    case 0x806D07Eu: goto L_806D07E;
    case 0x806D080u: goto L_806D080;
    case 0x806D082u: goto L_806D082;
    case 0x806D084u: goto L_806D084;
    case 0x806D086u: goto L_806D086;
    case 0x806D088u: goto L_806D088;
    case 0x806D08Au: goto L_806D08A;
    case 0x806D08Cu: goto L_806D08C;
    default: goto bad;
    }
L_806D078: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D07A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D07C: cyc -= 2; r0 = 0x2002A40u;
L_806D07E: cyc -= 2; r3 = 0x494u;
L_806D080: cyc -= 2; ADDS(r0, r0, r3);
L_806D082: cyc -= 2; r0 = ldr32(r0 + 0);
L_806D084: cyc -= 2; CMP(r0, 0x0u);
L_806D086: cyc -= 2; if (!fz) goto L_806D08A;
L_806D088: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806D08A: cyc -= 2; w32(r1 + 20, r2);
L_806D08C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5515(void)
{
    REGS();
    switch (pc) {
    case 0x806D098u: goto L_806D098;
    case 0x806D09Au: goto L_806D09A;
    case 0x806D09Cu: goto L_806D09C;
    case 0x806D09Eu: goto L_806D09E;
    case 0x806D0A0u: goto L_806D0A0;
    case 0x806D0A2u: goto L_806D0A2;
    case 0x806D0A4u: goto L_806D0A4;
    case 0x806D0A6u: goto L_806D0A6;
    case 0x806D0A8u: goto L_806D0A8;
    case 0x806D0AAu: goto L_806D0AA;
    case 0x806D0ACu: goto L_806D0AC;
    default: goto bad;
    }
L_806D098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806D09A: cyc -= 2; r0 = 0xDu; NZ(r0);
L_806D09C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D09E: cyc -= 2; r14 = 0x807C0A2u;
L_806D0A0: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x806D0A3u; pc = t & ~1u; goto out; }
L_806D0A2: cyc -= 2; r0 = 0xEu; NZ(r0);
L_806D0A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D0A6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D0A8: cyc -= 2; r14 = 0x80A70ACu;
L_806D0AA: cyc -= 2; { u32 t = r14 + 868; r14 = 0x806D0ADu; pc = t & ~1u; goto out; }
L_806D0AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5516(void)
{
    REGS();
    switch (pc) {
    case 0x806D0B0u: goto L_806D0B0;
    case 0x806D0B2u: goto L_806D0B2;
    case 0x806D0B4u: goto L_806D0B4;
    case 0x806D0B6u: goto L_806D0B6;
    case 0x806D0B8u: goto L_806D0B8;
    case 0x806D0BAu: goto L_806D0BA;
    case 0x806D0BCu: goto L_806D0BC;
    case 0x806D0BEu: goto L_806D0BE;
    case 0x806D0C0u: goto L_806D0C0;
    case 0x806D0C2u: goto L_806D0C2;
    case 0x806D0C4u: goto L_806D0C4;
    default: goto bad;
    }
L_806D0B0: cyc -= 2; r1 = ldr16(r0 + 50);
L_806D0B2: cyc -= 2; SUBS(r1, r1, 0x20u);
L_806D0B4: cyc -= 2; w16(r0 + 50, r1);
L_806D0B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806D0B8: cyc -= 2; r1 = ldr16(r0 + 50);
L_806D0BA: cyc -= 2; ADDS(r1, r1, 0x20u);
L_806D0BC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806D0BE: cyc -= 2; w16(r0 + 50, r1);
L_806D0C0: cyc -= 2; ADDS(r0, r0, 0x39u);
L_806D0C2: cyc -= 2; w8(r0 + 0, r2);
L_806D0C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5517(void)
{
    REGS();
    switch (pc) {
    case 0x806D0C8u: goto L_806D0C8;
    case 0x806D0CAu: goto L_806D0CA;
    case 0x806D0CCu: goto L_806D0CC;
    default: goto bad;
    }
L_806D0C8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806D0CA: cyc -= 2; w8(r0 + 13, r1);
L_806D0CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5518(void)
{
    REGS();
    switch (pc) {
    case 0x806D0D0u: goto L_806D0D0;
    case 0x806D0D2u: goto L_806D0D2;
    case 0x806D0D4u: goto L_806D0D4;
    default: goto bad;
    }
L_806D0D0: cyc -= 2; r1 = ldr32(r1 + 4);
L_806D0D2: cyc -= 2; w8(r0 + 13, r1);
L_806D0D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5519(void)
{
    REGS();
    switch (pc) {
    case 0x806D0D8u: goto L_806D0D8;
    case 0x806D0DAu: goto L_806D0DA;
    case 0x806D0DCu: goto L_806D0DC;
    case 0x806D0DEu: goto L_806D0DE;
    case 0x806D0E0u: goto L_806D0E0;
    default: goto bad;
    }
L_806D0D8: cyc -= 2; r1 = rd8(r0 + 27);
L_806D0DA: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_806D0DC: cyc -= 2; r1 |= r2; NZ(r1);
L_806D0DE: cyc -= 2; w8(r0 + 27, r1);
L_806D0E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5520(void)
{
    REGS();
    switch (pc) {
    case 0x806D0E4u: goto L_806D0E4;
    case 0x806D0E6u: goto L_806D0E6;
    case 0x806D0E8u: goto L_806D0E8;
    case 0x806D0EAu: goto L_806D0EA;
    case 0x806D0ECu: goto L_806D0EC;
    case 0x806D0EEu: goto L_806D0EE;
    case 0x806D0F0u: goto L_806D0F0;
    default: goto bad;
    }
L_806D0E4: cyc -= 2; r2 = rd8(r0 + 27);
L_806D0E6: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806D0E8: cyc -= 2; r1 &= r2; NZ(r1);
L_806D0EA: cyc -= 2; r2 = 0x80u; NZ(r2);
L_806D0EC: cyc -= 2; r1 |= r2; NZ(r1);
L_806D0EE: cyc -= 2; w8(r0 + 27, r1);
L_806D0F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5521(void)
{
    REGS();
    switch (pc) {
    case 0x806D0F4u: goto L_806D0F4;
    case 0x806D0F6u: goto L_806D0F6;
    case 0x806D0F8u: goto L_806D0F8;
    case 0x806D0FAu: goto L_806D0FA;
    case 0x806D0FCu: goto L_806D0FC;
    case 0x806D0FEu: goto L_806D0FE;
    case 0x806D100u: goto L_806D100;
    case 0x806D102u: goto L_806D102;
    case 0x806D104u: goto L_806D104;
    case 0x806D106u: goto L_806D106;
    case 0x806D108u: goto L_806D108;
    case 0x806D10Au: goto L_806D10A;
    case 0x806D10Cu: goto L_806D10C;
    case 0x806D10Eu: goto L_806D10E;
    case 0x806D110u: goto L_806D110;
    case 0x806D112u: goto L_806D112;
    case 0x806D114u: goto L_806D114;
    case 0x806D116u: goto L_806D116;
    case 0x806D118u: goto L_806D118;
    case 0x806D11Au: goto L_806D11A;
    case 0x806D11Cu: goto L_806D11C;
    case 0x806D11Eu: goto L_806D11E;
    case 0x806D120u: goto L_806D120;
    case 0x806D122u: goto L_806D122;
    case 0x806D124u: goto L_806D124;
    case 0x806D126u: goto L_806D126;
    case 0x806D128u: goto L_806D128;
    case 0x806D12Au: goto L_806D12A;
    case 0x806D12Cu: goto L_806D12C;
    case 0x806D12Eu: goto L_806D12E;
    case 0x806D130u: goto L_806D130;
    case 0x806D132u: goto L_806D132;
    case 0x806D134u: goto L_806D134;
    case 0x806D136u: goto L_806D136;
    case 0x806D138u: goto L_806D138;
    case 0x806D13Au: goto L_806D13A;
    case 0x806D13Cu: goto L_806D13C;
    case 0x806D13Eu: goto L_806D13E;
    case 0x806D140u: goto L_806D140;
    case 0x806D142u: goto L_806D142;
    default: goto bad;
    }
L_806D0F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806D0F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806D0F8: cyc -= 2; r4 = 0x8113854u;
L_806D0FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806D0FC: cyc -= 2; r0 = ldrsb(r4 + r0);
L_806D0FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806D100: cyc -= 2; SUBS(r1, 0u, r1);
L_806D102: cyc -= 2; CMP(r0, r1);
L_806D104: cyc -= 2; if (fz) goto L_806D142;
L_806D106: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806D108: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806D10A: cyc -= 2; r1 = ldrsb(r4 + r1);
L_806D10C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806D10E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_806D110: cyc -= 2; r14 = 0x80A2114u;
L_806D112: cyc -= 2; { u32 t = r14 + 180; r14 = 0x806D115u; pc = t & ~1u; goto out; }
L_806D114: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D116: cyc -= 2; CMP(r1, 0x0u);
L_806D118: cyc -= 2; if (fz) goto L_806D138;
L_806D11A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D11C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_806D11E: cyc -= 2; r2 = ldr16(r1 + 46);
L_806D120: cyc -= 2; ADDS(r0, r0, r2);
L_806D122: cyc -= 2; w16(r1 + 46, r0);
L_806D124: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806D126: cyc -= 2; r0 = ldrsb(r4 + r0);
L_806D128: cyc -= 2; r2 = ldr16(r1 + 50);
L_806D12A: cyc -= 2; ADDS(r0, r0, r2);
L_806D12C: cyc -= 2; w16(r1 + 50, r0);
L_806D12E: cyc -= 2; r0 = rd8(r4 + 3);
L_806D130: cyc -= 2; w8(r1 + 21, r0);
L_806D132: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806D134: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806D136: cyc -= 2; w16(r1 + 36, r0);
L_806D138: cyc -= 2; ADDS(r4, r4, 0x4u);
L_806D13A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806D13C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_806D13E: cyc -= 2; CMP(r0, r6);
L_806D140: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806D108u; goto out; } goto L_806D108; }
L_806D142: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D144u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5522(void)
{
    REGS();
    switch (pc) {
    case 0x806D148u: goto L_806D148;
    case 0x806D14Au: goto L_806D14A;
    case 0x806D14Cu: goto L_806D14C;
    case 0x806D14Eu: goto L_806D14E;
    case 0x806D150u: goto L_806D150;
    case 0x806D152u: goto L_806D152;
    case 0x806D154u: goto L_806D154;
    case 0x806D156u: goto L_806D156;
    case 0x806D158u: goto L_806D158;
    case 0x806D15Au: goto L_806D15A;
    case 0x806D15Cu: goto L_806D15C;
    case 0x806D15Eu: goto L_806D15E;
    case 0x806D160u: goto L_806D160;
    case 0x806D162u: goto L_806D162;
    case 0x806D164u: goto L_806D164;
    case 0x806D166u: goto L_806D166;
    case 0x806D168u: goto L_806D168;
    case 0x806D16Au: goto L_806D16A;
    case 0x806D16Cu: goto L_806D16C;
    case 0x806D16Eu: goto L_806D16E;
    case 0x806D170u: goto L_806D170;
    case 0x806D172u: goto L_806D172;
    case 0x806D174u: goto L_806D174;
    case 0x806D176u: goto L_806D176;
    case 0x806D178u: goto L_806D178;
    case 0x806D17Au: goto L_806D17A;
    case 0x806D17Cu: goto L_806D17C;
    case 0x806D17Eu: goto L_806D17E;
    case 0x806D180u: goto L_806D180;
    default: goto bad;
    }
L_806D148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D14A: cyc -= 2; r13 -= 4;
L_806D14C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806D14E: cyc -= 2; w32(r13 + 0, r4);
L_806D150: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D152: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D154: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D156: cyc -= 2; r3 = 0x2u; NZ(r3);
L_806D158: cyc -= 2; r14 = 0x805E15Cu;
L_806D15A: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x806D15Du; pc = t & ~1u; goto out; }
L_806D15C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D15E: cyc -= 2; CMP(r1, 0x0u);
L_806D160: cyc -= 2; if (fz) goto L_806D166;
L_806D162: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806D164: cyc -= 2; w8(r1 + 13, r0);
L_806D166: cyc -= 2; w32(r13 + 0, r4);
L_806D168: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D16A: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D16C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D16E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806D170: cyc -= 2; r14 = 0x805E174u;
L_806D172: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x806D175u; pc = t & ~1u; goto out; }
L_806D174: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806D176: cyc -= 2; CMP(r1, 0x0u);
L_806D178: cyc -= 2; if (fz) goto L_806D17E;
L_806D17A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806D17C: cyc -= 2; w8(r1 + 13, r0);
L_806D17E: cyc -= 2; r13 += 4;
L_806D180: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5523(void)
{
    REGS();
    switch (pc) {
    case 0x806D184u: goto L_806D184;
    case 0x806D186u: goto L_806D186;
    case 0x806D188u: goto L_806D188;
    case 0x806D18Au: goto L_806D18A;
    case 0x806D18Cu: goto L_806D18C;
    case 0x806D18Eu: goto L_806D18E;
    case 0x806D190u: goto L_806D190;
    case 0x806D192u: goto L_806D192;
    case 0x806D194u: goto L_806D194;
    case 0x806D196u: goto L_806D196;
    case 0x806D198u: goto L_806D198;
    case 0x806D19Au: goto L_806D19A;
    case 0x806D19Cu: goto L_806D19C;
    case 0x806D19Eu: goto L_806D19E;
    case 0x806D1A0u: goto L_806D1A0;
    case 0x806D1A2u: goto L_806D1A2;
    case 0x806D1A4u: goto L_806D1A4;
    case 0x806D1A6u: goto L_806D1A6;
    case 0x806D1A8u: goto L_806D1A8;
    case 0x806D1AAu: goto L_806D1AA;
    case 0x806D1ACu: goto L_806D1AC;
    case 0x806D1AEu: goto L_806D1AE;
    case 0x806D1B0u: goto L_806D1B0;
    case 0x806D1B2u: goto L_806D1B2;
    case 0x806D1B4u: goto L_806D1B4;
    case 0x806D1B6u: goto L_806D1B6;
    case 0x806D1B8u: goto L_806D1B8;
    case 0x806D1BAu: goto L_806D1BA;
    case 0x806D1BCu: goto L_806D1BC;
    case 0x806D1BEu: goto L_806D1BE;
    case 0x806D1C0u: goto L_806D1C0;
    default: goto bad;
    }
L_806D184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806D186: cyc -= 2; r13 -= 4;
L_806D188: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806D18A: cyc -= 2; w32(r13 + 0, r4);
L_806D18C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D18E: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D190: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D192: cyc -= 2; r3 = 0x2u; NZ(r3);
L_806D194: cyc -= 2; r14 = 0x805E198u;
L_806D196: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x806D199u; pc = t & ~1u; goto out; }
L_806D198: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806D19A: cyc -= 2; CMP(r2, 0x0u);
L_806D19C: cyc -= 2; if (fz) goto L_806D1A0;
L_806D19E: cyc -= 2; w8(r2 + 13, r4);
L_806D1A0: cyc -= 2; w32(r13 + 0, r4);
L_806D1A2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806D1A4: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_806D1A6: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806D1A8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806D1AA: cyc -= 2; r14 = 0x805E1AEu;
L_806D1AC: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x806D1AFu; pc = t & ~1u; goto out; }
L_806D1AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806D1B0: cyc -= 2; CMP(r2, 0x0u);
L_806D1B2: cyc -= 2; if (fz) goto L_806D1BE;
L_806D1B4: cyc -= 2; w8(r2 + 13, r4);
L_806D1B6: cyc -= 2; r0 = rd8(r2 + 24);
L_806D1B8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806D1BA: cyc -= 2; r0 |= r1; NZ(r0);
L_806D1BC: cyc -= 2; w8(r2 + 24, r0);
L_806D1BE: cyc -= 2; r13 += 4;
L_806D1C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

