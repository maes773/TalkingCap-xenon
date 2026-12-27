#include "rec.h"

void rec_525(void)
{
    REGS();
    switch (pc) {
    case 0x801F580u: goto L_801F580;
    case 0x801F582u: goto L_801F582;
    case 0x801F584u: goto L_801F584;
    case 0x801F586u: goto L_801F586;
    case 0x801F588u: goto L_801F588;
    case 0x801F58Au: goto L_801F58A;
    case 0x801F58Cu: goto L_801F58C;
    case 0x801F58Eu: goto L_801F58E;
    case 0x801F590u: goto L_801F590;
    case 0x801F592u: goto L_801F592;
    case 0x801F594u: goto L_801F594;
    case 0x801F596u: goto L_801F596;
    case 0x801F598u: goto L_801F598;
    case 0x801F59Au: goto L_801F59A;
    case 0x801F59Cu: goto L_801F59C;
    case 0x801F59Eu: goto L_801F59E;
    case 0x801F5A0u: goto L_801F5A0;
    case 0x801F5A2u: goto L_801F5A2;
    case 0x801F5A4u: goto L_801F5A4;
    case 0x801F5A6u: goto L_801F5A6;
    case 0x801F5A8u: goto L_801F5A8;
    case 0x801F5AAu: goto L_801F5AA;
    case 0x801F5ACu: goto L_801F5AC;
    case 0x801F5AEu: goto L_801F5AE;
    case 0x801F5B0u: goto L_801F5B0;
    case 0x801F5B2u: goto L_801F5B2;
    case 0x801F5B4u: goto L_801F5B4;
    case 0x801F5B6u: goto L_801F5B6;
    case 0x801F5B8u: goto L_801F5B8;
    case 0x801F5BAu: goto L_801F5BA;
    case 0x801F5BCu: goto L_801F5BC;
    case 0x801F5BEu: goto L_801F5BE;
    case 0x801F5C0u: goto L_801F5C0;
    case 0x801F5C2u: goto L_801F5C2;
    case 0x801F5C4u: goto L_801F5C4;
    case 0x801F5C6u: goto L_801F5C6;
    case 0x801F5C8u: goto L_801F5C8;
    case 0x801F5CAu: goto L_801F5CA;
    case 0x801F5CCu: goto L_801F5CC;
    case 0x801F5CEu: goto L_801F5CE;
    case 0x801F5D0u: goto L_801F5D0;
    case 0x801F5D2u: goto L_801F5D2;
    case 0x801F5D4u: goto L_801F5D4;
    case 0x801F5D6u: goto L_801F5D6;
    case 0x801F5D8u: goto L_801F5D8;
    case 0x801F5DAu: goto L_801F5DA;
    case 0x801F5DCu: goto L_801F5DC;
    case 0x801F5DEu: goto L_801F5DE;
    case 0x801F5E0u: goto L_801F5E0;
    case 0x801F5E2u: goto L_801F5E2;
    case 0x801F5E4u: goto L_801F5E4;
    case 0x801F5E6u: goto L_801F5E6;
    case 0x801F5E8u: goto L_801F5E8;
    case 0x801F5EAu: goto L_801F5EA;
    case 0x801F5ECu: goto L_801F5EC;
    case 0x801F5EEu: goto L_801F5EE;
    case 0x801F5F0u: goto L_801F5F0;
    case 0x801F5F2u: goto L_801F5F2;
    case 0x801F5F4u: goto L_801F5F4;
    case 0x801F5F6u: goto L_801F5F6;
    case 0x801F5F8u: goto L_801F5F8;
    case 0x801F5FAu: goto L_801F5FA;
    case 0x801F5FCu: goto L_801F5FC;
    case 0x801F5FEu: goto L_801F5FE;
    case 0x801F600u: goto L_801F600;
    case 0x801F602u: goto L_801F602;
    case 0x801F604u: goto L_801F604;
    case 0x801F606u: goto L_801F606;
    case 0x801F608u: goto L_801F608;
    case 0x801F60Au: goto L_801F60A;
    case 0x801F60Cu: goto L_801F60C;
    case 0x801F60Eu: goto L_801F60E;
    case 0x801F610u: goto L_801F610;
    case 0x801F612u: goto L_801F612;
    case 0x801F614u: goto L_801F614;
    default: goto bad;
    }
L_801F580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F582: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F584: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F586: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_801F588: cyc -= 2; r1 = rd8(r2 + 0);
L_801F58A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801F58C: cyc -= 2; r0 &= r1; NZ(r0);
L_801F58E: cyc -= 2; CMP(r0, 0x0u);
L_801F590: cyc -= 2; if (fz) goto L_801F5CA;
L_801F592: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F594: cyc -= 2; r0 &= r1; NZ(r0);
L_801F596: cyc -= 2; CMP(r0, 0x0u);
L_801F598: cyc -= 2; if (fz) goto L_801F5AE;
L_801F59A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F59C: cyc -= 2; r0 ^= r1; NZ(r0);
L_801F59E: cyc -= 2; w8(r2 + 0, r0);
L_801F5A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F5A2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_801F5A4: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_801F5A6: cyc -= 2; w8(r1 + 0, r0);
L_801F5A8: cyc -= 2; ADDS(r0, r0, 0xD0u);
L_801F5AA: cyc -= 2; r14 = 0x80035AEu;
L_801F5AC: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801F5AFu; pc = t & ~1u; goto out; }
L_801F5AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5B0: cyc -= 2; r14 = 0x80AD5B4u;
L_801F5B2: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x801F5B5u; pc = t & ~1u; goto out; }
L_801F5B4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801F5B6: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_801F5B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5BA: cyc -= 2; r14 = 0x80035BEu;
L_801F5BC: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x801F5BFu; pc = t & ~1u; goto out; }
L_801F5BE: cyc -= 2; CMP(r0, 0x0u);
L_801F5C0: cyc -= 2; if (!fz) goto L_801F5D0;
L_801F5C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5C4: cyc -= 2; r14 = 0x80035C8u;
L_801F5C6: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x801F5C9u; pc = t & ~1u; goto out; }
L_801F5C8: cyc -= 2; goto L_801F5D0;
L_801F5CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5CC: cyc -= 2; r14 = 0x80035D0u;
L_801F5CE: cyc -= 2; { u32 t = r14 + 3388; r14 = 0x801F5D1u; pc = t & ~1u; goto out; }
L_801F5D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5D2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F5D4: cyc -= 2; r1 = rd8(r0 + 0);
L_801F5D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F5D8: cyc -= 2; r0 &= r1; NZ(r0);
L_801F5DA: cyc -= 2; CMP(r0, 0x0u);
L_801F5DC: cyc -= 2; if (fz) goto L_801F614;
L_801F5DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5E0: cyc -= 2; r14 = 0x801F5E4u;
L_801F5E2: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x801F5E5u; pc = t & ~1u; goto out; }
L_801F5E4: cyc -= 2; CMP(r0, 0x0u);
L_801F5E6: cyc -= 2; if (fz) goto L_801F5F8;
L_801F5E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F5EA: cyc -= 2; ADDS(r1, r1, 0x83u);
L_801F5EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801F5EE: cyc -= 2; w8(r1 + 0, r0);
L_801F5F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F5F2: cyc -= 2; r14 = 0x801F5F6u;
L_801F5F4: cyc -= 2; { u32 t = r14 + 310; r14 = 0x801F5F7u; pc = t & ~1u; goto out; }
L_801F5F6: cyc -= 2; goto L_801F614;
L_801F5F8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_801F5FA: cyc -= 2; w8(r4 + 12, r0);
L_801F5FC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_801F5FE: cyc -= 2; w8(r4 + 15, r0);
L_801F600: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801F602: cyc -= 2; w16(r4 + 36, r0);
L_801F604: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F606: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_801F608: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_801F60A: cyc -= 2; w8(r1 + 0, r0);
L_801F60C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F60E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F610: cyc -= 2; r14 = 0x8003614u;
L_801F612: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x801F615u; pc = t & ~1u; goto out; }
L_801F614: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F616u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_526(void)
{
    REGS();
    switch (pc) {
    case 0x801F618u: goto L_801F618;
    case 0x801F61Au: goto L_801F61A;
    case 0x801F61Cu: goto L_801F61C;
    case 0x801F61Eu: goto L_801F61E;
    case 0x801F620u: goto L_801F620;
    case 0x801F622u: goto L_801F622;
    case 0x801F624u: goto L_801F624;
    case 0x801F626u: goto L_801F626;
    case 0x801F628u: goto L_801F628;
    case 0x801F62Au: goto L_801F62A;
    case 0x801F62Cu: goto L_801F62C;
    case 0x801F62Eu: goto L_801F62E;
    case 0x801F630u: goto L_801F630;
    case 0x801F632u: goto L_801F632;
    case 0x801F634u: goto L_801F634;
    case 0x801F636u: goto L_801F636;
    case 0x801F638u: goto L_801F638;
    case 0x801F63Au: goto L_801F63A;
    case 0x801F63Cu: goto L_801F63C;
    case 0x801F63Eu: goto L_801F63E;
    case 0x801F640u: goto L_801F640;
    case 0x801F642u: goto L_801F642;
    case 0x801F644u: goto L_801F644;
    case 0x801F646u: goto L_801F646;
    case 0x801F648u: goto L_801F648;
    case 0x801F64Au: goto L_801F64A;
    case 0x801F64Cu: goto L_801F64C;
    case 0x801F64Eu: goto L_801F64E;
    case 0x801F650u: goto L_801F650;
    case 0x801F652u: goto L_801F652;
    case 0x801F654u: goto L_801F654;
    case 0x801F656u: goto L_801F656;
    case 0x801F658u: goto L_801F658;
    case 0x801F65Au: goto L_801F65A;
    case 0x801F65Cu: goto L_801F65C;
    case 0x801F65Eu: goto L_801F65E;
    case 0x801F660u: goto L_801F660;
    case 0x801F662u: goto L_801F662;
    case 0x801F664u: goto L_801F664;
    case 0x801F666u: goto L_801F666;
    case 0x801F668u: goto L_801F668;
    case 0x801F66Au: goto L_801F66A;
    case 0x801F66Cu: goto L_801F66C;
    case 0x801F66Eu: goto L_801F66E;
    case 0x801F670u: goto L_801F670;
    case 0x801F672u: goto L_801F672;
    case 0x801F674u: goto L_801F674;
    case 0x801F676u: goto L_801F676;
    case 0x801F678u: goto L_801F678;
    case 0x801F67Au: goto L_801F67A;
    case 0x801F67Cu: goto L_801F67C;
    case 0x801F67Eu: goto L_801F67E;
    case 0x801F680u: goto L_801F680;
    default: goto bad;
    }
L_801F618: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F61A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801F61C: cyc -= 2; r0 = rd8(r1 + 15);
L_801F61E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F620: cyc -= 2; w8(r1 + 15, r0);
L_801F622: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801F624: cyc -= 2; CMP(r0, 0x0u);
L_801F626: cyc -= 2; if (!fz) goto L_801F62C;
L_801F628: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801F62A: cyc -= 2; w8(r1 + 12, r0);
L_801F62C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801F62E: cyc -= 2; r14 = 0x8003632u;
L_801F630: cyc -= 2; { u32 t = r14 + 3290; r14 = 0x801F633u; pc = t & ~1u; goto out; }
L_801F632: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F634: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F636: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F638: cyc -= 2; r14 = 0x800363Cu;
L_801F63A: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x801F63Du; pc = t & ~1u; goto out; }
L_801F63C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F63E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F640: cyc -= 2; r1 = rd8(r0 + 0);
L_801F642: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F644: cyc -= 2; r0 &= r1; NZ(r0);
L_801F646: cyc -= 2; CMP(r0, 0x0u);
L_801F648: cyc -= 2; if (fz) goto L_801F680;
L_801F64A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F64C: cyc -= 2; w8(r4 + 12, r0);
L_801F64E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801F650: cyc -= 2; w8(r4 + 15, r0);
L_801F652: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F654: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F656: cyc -= 2; r14 = 0x804965Au;
L_801F658: cyc -= 2; { u32 t = r14 + 1606; r14 = 0x801F65Bu; pc = t & ~1u; goto out; }
L_801F65A: cyc -= 2; w8(r4 + 21, r0);
L_801F65C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F65E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801F660: cyc -= 2; r1 = rd8(r2 + 0);
L_801F662: cyc -= 2; r0 = 0x39u; NZ(r0);
L_801F664: cyc -= 2; SUBS(r0, 0u, r0);
L_801F666: cyc -= 2; r0 &= r1; NZ(r0);
L_801F668: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801F66A: cyc -= 2; r0 |= r1; NZ(r0);
L_801F66C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801F66E: cyc -= 2; SUBS(r1, 0u, r1);
L_801F670: cyc -= 2; r0 &= r1; NZ(r0);
L_801F672: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801F674: cyc -= 2; r0 |= r1; NZ(r0);
L_801F676: cyc -= 2; w8(r2 + 0, r0);
L_801F678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F67A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F67C: cyc -= 2; r14 = 0x8003680u;
L_801F67E: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x801F681u; pc = t & ~1u; goto out; }
L_801F680: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_527(void)
{
    REGS();
    switch (pc) {
    case 0x801F684u: goto L_801F684;
    case 0x801F686u: goto L_801F686;
    case 0x801F688u: goto L_801F688;
    case 0x801F68Au: goto L_801F68A;
    case 0x801F68Cu: goto L_801F68C;
    case 0x801F68Eu: goto L_801F68E;
    case 0x801F690u: goto L_801F690;
    case 0x801F692u: goto L_801F692;
    case 0x801F694u: goto L_801F694;
    case 0x801F696u: goto L_801F696;
    case 0x801F698u: goto L_801F698;
    case 0x801F69Au: goto L_801F69A;
    case 0x801F69Cu: goto L_801F69C;
    case 0x801F69Eu: goto L_801F69E;
    case 0x801F6A0u: goto L_801F6A0;
    case 0x801F6A2u: goto L_801F6A2;
    case 0x801F6A4u: goto L_801F6A4;
    case 0x801F6A6u: goto L_801F6A6;
    case 0x801F6A8u: goto L_801F6A8;
    case 0x801F6AAu: goto L_801F6AA;
    case 0x801F6ACu: goto L_801F6AC;
    case 0x801F6AEu: goto L_801F6AE;
    case 0x801F6B0u: goto L_801F6B0;
    case 0x801F6B2u: goto L_801F6B2;
    case 0x801F6B4u: goto L_801F6B4;
    case 0x801F6B6u: goto L_801F6B6;
    case 0x801F6B8u: goto L_801F6B8;
    case 0x801F6BAu: goto L_801F6BA;
    case 0x801F6BCu: goto L_801F6BC;
    case 0x801F6BEu: goto L_801F6BE;
    case 0x801F6C0u: goto L_801F6C0;
    case 0x801F6C2u: goto L_801F6C2;
    case 0x801F6C4u: goto L_801F6C4;
    default: goto bad;
    }
L_801F684: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F686: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F688: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801F68A: cyc -= 2; ADDS(r5, r5, 0x83u);
L_801F68C: cyc -= 2; r0 = rd8(r5 + 0);
L_801F68E: cyc -= 2; CMP(r0, 0x0u);
L_801F690: cyc -= 2; if (fz) goto L_801F696;
L_801F692: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F694: cyc -= 2; w8(r5 + 0, r0);
L_801F696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F698: cyc -= 2; r14 = 0x801F69Cu;
L_801F69A: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x801F69Du; pc = t & ~1u; goto out; }
L_801F69C: cyc -= 2; CMP(r0, 0x0u);
L_801F69E: cyc -= 2; if (!fz) goto L_801F6A6;
L_801F6A0: cyc -= 2; r0 = rd8(r5 + 0);
L_801F6A2: cyc -= 2; CMP(r0, 0x0u);
L_801F6A4: cyc -= 2; if (fz) goto L_801F6BE;
L_801F6A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F6A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F6AA: cyc -= 2; r14 = 0x80496AEu;
L_801F6AC: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x801F6AFu; pc = t & ~1u; goto out; }
L_801F6AE: cyc -= 2; w8(r4 + 21, r0);
L_801F6B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F6B2: cyc -= 2; r14 = 0x80AE6B6u;
L_801F6B4: cyc -= 2; { u32 t = r14 + 10; r14 = 0x801F6B7u; pc = t & ~1u; goto out; }
L_801F6B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F6B8: cyc -= 2; r14 = 0x80036BCu;
L_801F6BA: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x801F6BDu; pc = t & ~1u; goto out; }
L_801F6BC: cyc -= 2; goto L_801F6C4;
L_801F6BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F6C0: cyc -= 2; r14 = 0x801F6C4u;
L_801F6C2: cyc -= 2; { u32 t = r14 + 128; r14 = 0x801F6C5u; pc = t & ~1u; goto out; }
L_801F6C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F6C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_528(void)
{
    REGS();
    switch (pc) {
    case 0x801F6C8u: goto L_801F6C8;
    case 0x801F6CAu: goto L_801F6CA;
    case 0x801F6CCu: goto L_801F6CC;
    case 0x801F6CEu: goto L_801F6CE;
    case 0x801F6D0u: goto L_801F6D0;
    case 0x801F6D2u: goto L_801F6D2;
    case 0x801F6D4u: goto L_801F6D4;
    case 0x801F6D6u: goto L_801F6D6;
    case 0x801F6D8u: goto L_801F6D8;
    case 0x801F6DAu: goto L_801F6DA;
    case 0x801F6DCu: goto L_801F6DC;
    case 0x801F6DEu: goto L_801F6DE;
    case 0x801F6E0u: goto L_801F6E0;
    case 0x801F6E2u: goto L_801F6E2;
    case 0x801F6E4u: goto L_801F6E4;
    case 0x801F6E6u: goto L_801F6E6;
    case 0x801F6E8u: goto L_801F6E8;
    case 0x801F6EAu: goto L_801F6EA;
    case 0x801F6ECu: goto L_801F6EC;
    case 0x801F6EEu: goto L_801F6EE;
    case 0x801F6F0u: goto L_801F6F0;
    case 0x801F6F2u: goto L_801F6F2;
    case 0x801F6F4u: goto L_801F6F4;
    case 0x801F6F6u: goto L_801F6F6;
    case 0x801F6F8u: goto L_801F6F8;
    case 0x801F6FAu: goto L_801F6FA;
    case 0x801F6FCu: goto L_801F6FC;
    case 0x801F6FEu: goto L_801F6FE;
    case 0x801F700u: goto L_801F700;
    case 0x801F702u: goto L_801F702;
    case 0x801F704u: goto L_801F704;
    case 0x801F706u: goto L_801F706;
    case 0x801F708u: goto L_801F708;
    case 0x801F70Au: goto L_801F70A;
    case 0x801F70Cu: goto L_801F70C;
    case 0x801F70Eu: goto L_801F70E;
    case 0x801F710u: goto L_801F710;
    case 0x801F712u: goto L_801F712;
    case 0x801F714u: goto L_801F714;
    case 0x801F716u: goto L_801F716;
    case 0x801F718u: goto L_801F718;
    case 0x801F71Au: goto L_801F71A;
    case 0x801F71Cu: goto L_801F71C;
    case 0x801F71Eu: goto L_801F71E;
    case 0x801F720u: goto L_801F720;
    case 0x801F722u: goto L_801F722;
    case 0x801F724u: goto L_801F724;
    case 0x801F726u: goto L_801F726;
    case 0x801F728u: goto L_801F728;
    case 0x801F72Au: goto L_801F72A;
    default: goto bad;
    }
L_801F6C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F6CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F6CC: cyc -= 2; r14 = 0x80036D0u;
L_801F6CE: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x801F6D1u; pc = t & ~1u; goto out; }
L_801F6D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F6D2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F6D4: cyc -= 2; r1 = rd8(r0 + 0);
L_801F6D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F6D8: cyc -= 2; r0 &= r1; NZ(r0);
L_801F6DA: cyc -= 2; CMP(r0, 0x0u);
L_801F6DC: cyc -= 2; if (fz) goto L_801F6F2;
L_801F6DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F6E0: cyc -= 2; w8(r4 + 12, r0);
L_801F6E2: cyc -= 2; r1 = rd8(r4 + 24);
L_801F6E4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_801F6E6: cyc -= 2; r0 &= r1; NZ(r0);
L_801F6E8: cyc -= 2; w8(r4 + 24, r0);
L_801F6EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F6EC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F6EE: cyc -= 2; r14 = 0x80036F2u;
L_801F6F0: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x801F6F3u; pc = t & ~1u; goto out; }
L_801F6F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F6F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F6F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F6F8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_801F6FA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801F6FC: cyc -= 2; r14 = 0x8003700u;
L_801F6FE: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x801F701u; pc = t & ~1u; goto out; }
L_801F700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F702: cyc -= 2; r14 = 0x8003706u;
L_801F704: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x801F707u; pc = t & ~1u; goto out; }
L_801F706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F708: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F70A: cyc -= 2; r1 = rd8(r0 + 0);
L_801F70C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F70E: cyc -= 2; r0 &= r1; NZ(r0);
L_801F710: cyc -= 2; CMP(r0, 0x0u);
L_801F712: cyc -= 2; if (fz) goto L_801F72A;
L_801F714: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801F716: cyc -= 2; w8(r4 + 12, r0);
L_801F718: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801F71A: cyc -= 2; w16(r4 + 36, r0);
L_801F71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F71E: cyc -= 2; r14 = 0x804A722u;
L_801F720: cyc -= 2; { u32 t = r14 + 22; r14 = 0x801F723u; pc = t & ~1u; goto out; }
L_801F722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F724: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F726: cyc -= 2; r14 = 0x800372Au;
L_801F728: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x801F72Bu; pc = t & ~1u; goto out; }
L_801F72A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F72Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_529(void)
{
    REGS();
    switch (pc) {
    case 0x801F72Cu: goto L_801F72C;
    case 0x801F72Eu: goto L_801F72E;
    case 0x801F730u: goto L_801F730;
    case 0x801F732u: goto L_801F732;
    case 0x801F734u: goto L_801F734;
    case 0x801F736u: goto L_801F736;
    case 0x801F738u: goto L_801F738;
    case 0x801F73Au: goto L_801F73A;
    case 0x801F73Cu: goto L_801F73C;
    case 0x801F73Eu: goto L_801F73E;
    case 0x801F740u: goto L_801F740;
    default: goto bad;
    }
L_801F72C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F72E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_801F730: cyc -= 2; w8(r0 + 12, r1);
L_801F732: cyc -= 2; r2 = rd8(r0 + 16);
L_801F734: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801F736: cyc -= 2; r1 &= r2; NZ(r1);
L_801F738: cyc -= 2; w8(r0 + 16, r1);
L_801F73A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_801F73C: cyc -= 2; r14 = 0x8003740u;
L_801F73E: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x801F741u; pc = t & ~1u; goto out; }
L_801F740: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_530(void)
{
    REGS();
    switch (pc) {
    case 0x801F744u: goto L_801F744;
    case 0x801F746u: goto L_801F746;
    case 0x801F748u: goto L_801F748;
    case 0x801F74Au: goto L_801F74A;
    case 0x801F74Cu: goto L_801F74C;
    case 0x801F74Eu: goto L_801F74E;
    case 0x801F750u: goto L_801F750;
    case 0x801F752u: goto L_801F752;
    case 0x801F754u: goto L_801F754;
    case 0x801F756u: goto L_801F756;
    case 0x801F758u: goto L_801F758;
    case 0x801F75Au: goto L_801F75A;
    case 0x801F75Cu: goto L_801F75C;
    default: goto bad;
    }
L_801F744: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F746: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F748: cyc -= 2; w8(r0 + 12, r1);
L_801F74A: cyc -= 2; r2 = rd8(r0 + 24);
L_801F74C: cyc -= 2; SUBS(r1, r1, 0x6u);
L_801F74E: cyc -= 2; r1 &= r2; NZ(r1);
L_801F750: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801F752: cyc -= 2; r1 |= r2; NZ(r1);
L_801F754: cyc -= 2; w8(r0 + 24, r1);
L_801F756: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F758: cyc -= 2; r14 = 0x800375Cu;
L_801F75A: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x801F75Du; pc = t & ~1u; goto out; }
L_801F75C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F75Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_531(void)
{
    REGS();
    switch (pc) {
    case 0x801F760u: goto L_801F760;
    case 0x801F762u: goto L_801F762;
    case 0x801F764u: goto L_801F764;
    case 0x801F766u: goto L_801F766;
    case 0x801F768u: goto L_801F768;
    case 0x801F76Au: goto L_801F76A;
    case 0x801F76Cu: goto L_801F76C;
    case 0x801F76Eu: goto L_801F76E;
    case 0x801F770u: goto L_801F770;
    case 0x801F772u: goto L_801F772;
    case 0x801F774u: goto L_801F774;
    case 0x801F776u: goto L_801F776;
    case 0x801F778u: goto L_801F778;
    case 0x801F77Au: goto L_801F77A;
    case 0x801F77Cu: goto L_801F77C;
    case 0x801F77Eu: goto L_801F77E;
    case 0x801F780u: goto L_801F780;
    case 0x801F782u: goto L_801F782;
    case 0x801F784u: goto L_801F784;
    case 0x801F786u: goto L_801F786;
    case 0x801F788u: goto L_801F788;
    case 0x801F78Au: goto L_801F78A;
    case 0x801F78Cu: goto L_801F78C;
    case 0x801F78Eu: goto L_801F78E;
    case 0x801F790u: goto L_801F790;
    case 0x801F792u: goto L_801F792;
    case 0x801F794u: goto L_801F794;
    case 0x801F796u: goto L_801F796;
    case 0x801F798u: goto L_801F798;
    case 0x801F79Au: goto L_801F79A;
    case 0x801F79Cu: goto L_801F79C;
    case 0x801F79Eu: goto L_801F79E;
    case 0x801F7A0u: goto L_801F7A0;
    case 0x801F7A2u: goto L_801F7A2;
    case 0x801F7A4u: goto L_801F7A4;
    case 0x801F7A6u: goto L_801F7A6;
    case 0x801F7A8u: goto L_801F7A8;
    case 0x801F7AAu: goto L_801F7AA;
    case 0x801F7ACu: goto L_801F7AC;
    case 0x801F7AEu: goto L_801F7AE;
    case 0x801F7B0u: goto L_801F7B0;
    case 0x801F7B2u: goto L_801F7B2;
    case 0x801F7B4u: goto L_801F7B4;
    case 0x801F7B6u: goto L_801F7B6;
    case 0x801F7B8u: goto L_801F7B8;
    case 0x801F7BAu: goto L_801F7BA;
    case 0x801F7BCu: goto L_801F7BC;
    case 0x801F7BEu: goto L_801F7BE;
    case 0x801F7C0u: goto L_801F7C0;
    case 0x801F7C2u: goto L_801F7C2;
    case 0x801F7C4u: goto L_801F7C4;
    case 0x801F7C6u: goto L_801F7C6;
    case 0x801F7C8u: goto L_801F7C8;
    case 0x801F7CAu: goto L_801F7CA;
    case 0x801F7CCu: goto L_801F7CC;
    case 0x801F7CEu: goto L_801F7CE;
    case 0x801F7D0u: goto L_801F7D0;
    case 0x801F7D2u: goto L_801F7D2;
    default: goto bad;
    }
L_801F760: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801F762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F764: cyc -= 2; r0 = rd8(r4 + 12);
L_801F766: cyc -= 2; CMP(r0, 0xAu);
L_801F768: cyc -= 2; if (fz) goto L_801F7D2;
L_801F76A: cyc -= 2; CMP(r0, 0x0u);
L_801F76C: cyc -= 2; if (fz) goto L_801F7D2;
L_801F76E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F770: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F772: cyc -= 2; r14 = 0x8049776u;
L_801F774: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x801F777u; pc = t & ~1u; goto out; }
L_801F776: cyc -= 2; CMP(r0, 0x0u);
L_801F778: cyc -= 2; if (fz) goto L_801F7B4;
L_801F77A: cyc -= 2; r6 = rd8(r4 + 12);
L_801F77C: cyc -= 2; CMP(r6, 0x1u);
L_801F77E: cyc -= 2; if (!fz) goto L_801F7D2;
L_801F780: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801F782: cyc -= 2; ADDS(r5, r5, 0x82u);
L_801F784: cyc -= 2; r0 = rd8(r5 + 0);
L_801F786: cyc -= 2; CMP(r0, 0x0u);
L_801F788: cyc -= 2; if (!fz) goto L_801F798;
L_801F78A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F78C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F78E: cyc -= 2; r2 = 0x48u; NZ(r2);
L_801F790: cyc -= 2; r14 = 0x8049794u;
L_801F792: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x801F795u; pc = t & ~1u; goto out; }
L_801F794: cyc -= 2; CMP(r0, 0x0u);
L_801F796: cyc -= 2; if (fz) goto L_801F7D2;
L_801F798: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801F79A: cyc -= 2; w8(r4 + 12, r0);
L_801F79C: cyc -= 2; r1 = rd8(r4 + 24);
L_801F79E: cyc -= 2; SUBS(r0, r0, 0x6u);
L_801F7A0: cyc -= 2; r0 &= r1; NZ(r0);
L_801F7A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F7A4: cyc -= 2; r0 |= r1; NZ(r0);
L_801F7A6: cyc -= 2; w8(r4 + 24, r0);
L_801F7A8: cyc -= 2; w8(r5 + 0, r6);
L_801F7AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F7AC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801F7AE: cyc -= 2; r14 = 0x80037B2u;
L_801F7B0: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x801F7B3u; pc = t & ~1u; goto out; }
L_801F7B2: cyc -= 2; goto L_801F7D2;
L_801F7B4: cyc -= 2; r0 = rd8(r4 + 12);
L_801F7B6: cyc -= 2; CMP(r0, 0x4u);
L_801F7B8: cyc -= 2; if (!fz) goto L_801F7C2;
L_801F7BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F7BC: cyc -= 2; r14 = 0x801E7C0u;
L_801F7BE: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x801F7C1u; pc = t & ~1u; goto out; }
L_801F7C0: cyc -= 2; goto L_801F7D2;
L_801F7C2: cyc -= 2; CMP(r0, 0x8u);
L_801F7C4: cyc -= 2; if (!fz) goto L_801F7D2;
L_801F7C6: cyc -= 2; r0 = 0x9u; NZ(r0);
L_801F7C8: cyc -= 2; w8(r4 + 12, r0);
L_801F7CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F7CC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_801F7CE: cyc -= 2; r14 = 0x80037D2u;
L_801F7D0: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x801F7D3u; pc = t & ~1u; goto out; }
L_801F7D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F7D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_532(void)
{
    REGS();
    switch (pc) {
    case 0x801F7D4u: goto L_801F7D4;
    case 0x801F7D6u: goto L_801F7D6;
    case 0x801F7D8u: goto L_801F7D8;
    case 0x801F7DAu: goto L_801F7DA;
    case 0x801F7DCu: goto L_801F7DC;
    case 0x801F7DEu: goto L_801F7DE;
    case 0x801F7E0u: goto L_801F7E0;
    case 0x801F7E2u: goto L_801F7E2;
    case 0x801F7E4u: goto L_801F7E4;
    case 0x801F7E6u: goto L_801F7E6;
    case 0x801F7E8u: goto L_801F7E8;
    case 0x801F7EAu: goto L_801F7EA;
    case 0x801F7ECu: goto L_801F7EC;
    case 0x801F7EEu: goto L_801F7EE;
    case 0x801F7F0u: goto L_801F7F0;
    case 0x801F7F2u: goto L_801F7F2;
    case 0x801F7F4u: goto L_801F7F4;
    case 0x801F7F6u: goto L_801F7F6;
    case 0x801F7F8u: goto L_801F7F8;
    case 0x801F7FAu: goto L_801F7FA;
    case 0x801F7FCu: goto L_801F7FC;
    case 0x801F7FEu: goto L_801F7FE;
    case 0x801F800u: goto L_801F800;
    case 0x801F802u: goto L_801F802;
    case 0x801F804u: goto L_801F804;
    case 0x801F806u: goto L_801F806;
    case 0x801F808u: goto L_801F808;
    case 0x801F80Au: goto L_801F80A;
    case 0x801F80Cu: goto L_801F80C;
    case 0x801F80Eu: goto L_801F80E;
    case 0x801F810u: goto L_801F810;
    case 0x801F812u: goto L_801F812;
    case 0x801F814u: goto L_801F814;
    case 0x801F816u: goto L_801F816;
    case 0x801F818u: goto L_801F818;
    case 0x801F81Au: goto L_801F81A;
    case 0x801F81Cu: goto L_801F81C;
    case 0x801F81Eu: goto L_801F81E;
    case 0x801F820u: goto L_801F820;
    case 0x801F822u: goto L_801F822;
    case 0x801F824u: goto L_801F824;
    case 0x801F826u: goto L_801F826;
    case 0x801F828u: goto L_801F828;
    case 0x801F82Au: goto L_801F82A;
    case 0x801F82Cu: goto L_801F82C;
    case 0x801F82Eu: goto L_801F82E;
    case 0x801F830u: goto L_801F830;
    case 0x801F832u: goto L_801F832;
    case 0x801F834u: goto L_801F834;
    case 0x801F836u: goto L_801F836;
    case 0x801F838u: goto L_801F838;
    case 0x801F83Au: goto L_801F83A;
    default: goto bad;
    }
L_801F7D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F7D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F7D8: cyc -= 2; r14 = 0x80497DCu;
L_801F7DA: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x801F7DDu; pc = t & ~1u; goto out; }
L_801F7DC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801F7DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F7E0: cyc -= 2; w8(r4 + 12, r0);
L_801F7E2: cyc -= 2; r14 = 0x80007E6u;
L_801F7E4: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x801F7E7u; pc = t & ~1u; goto out; }
L_801F7E6: cyc -= 2; w8(r4 + 14, r0);
L_801F7E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F7EA: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801F7EC: cyc -= 2; r1 = rd8(r0 + 0);
L_801F7EE: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_801F7F0: cyc -= 2; w8(r0 + 0, r1);
L_801F7F2: cyc -= 2; ADDS(r4, r4, 0x82u);
L_801F7F4: cyc -= 2; w8(r4 + 0, r5);
L_801F7F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F7F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F7FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F7FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F7FE: cyc -= 2; r14 = 0x8049802u;
L_801F800: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x801F803u; pc = t & ~1u; goto out; }
L_801F802: cyc -= 2; CMP(r0, 0x0u);
L_801F804: cyc -= 2; if (fz) goto L_801F83A;
L_801F806: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801F808: cyc -= 2; ADDS(r5, r5, 0x82u);
L_801F80A: cyc -= 2; r0 = rd8(r5 + 0);
L_801F80C: cyc -= 2; CMP(r0, 0x0u);
L_801F80E: cyc -= 2; if (!fz) goto L_801F81E;
L_801F810: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F812: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F814: cyc -= 2; r2 = 0x48u; NZ(r2);
L_801F816: cyc -= 2; r14 = 0x804981Au;
L_801F818: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x801F81Bu; pc = t & ~1u; goto out; }
L_801F81A: cyc -= 2; CMP(r0, 0x0u);
L_801F81C: cyc -= 2; if (fz) goto L_801F83A;
L_801F81E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801F820: cyc -= 2; w8(r4 + 12, r0);
L_801F822: cyc -= 2; r1 = rd8(r4 + 24);
L_801F824: cyc -= 2; SUBS(r0, r0, 0x6u);
L_801F826: cyc -= 2; r0 &= r1; NZ(r0);
L_801F828: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F82A: cyc -= 2; r0 |= r1; NZ(r0);
L_801F82C: cyc -= 2; w8(r4 + 24, r0);
L_801F82E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F830: cyc -= 2; w8(r5 + 0, r0);
L_801F832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F834: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801F836: cyc -= 2; r14 = 0x800383Au;
L_801F838: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x801F83Bu; pc = t & ~1u; goto out; }
L_801F83A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F83Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_533(void)
{
    REGS();
    switch (pc) {
    case 0x801F83Cu: goto L_801F83C;
    case 0x801F83Eu: goto L_801F83E;
    case 0x801F840u: goto L_801F840;
    case 0x801F842u: goto L_801F842;
    case 0x801F844u: goto L_801F844;
    case 0x801F846u: goto L_801F846;
    case 0x801F848u: goto L_801F848;
    case 0x801F84Au: goto L_801F84A;
    case 0x801F84Cu: goto L_801F84C;
    case 0x801F84Eu: goto L_801F84E;
    case 0x801F850u: goto L_801F850;
    case 0x801F852u: goto L_801F852;
    case 0x801F854u: goto L_801F854;
    case 0x801F856u: goto L_801F856;
    case 0x801F858u: goto L_801F858;
    case 0x801F85Au: goto L_801F85A;
    case 0x801F85Cu: goto L_801F85C;
    case 0x801F85Eu: goto L_801F85E;
    case 0x801F860u: goto L_801F860;
    case 0x801F862u: goto L_801F862;
    case 0x801F864u: goto L_801F864;
    case 0x801F866u: goto L_801F866;
    case 0x801F868u: goto L_801F868;
    case 0x801F86Au: goto L_801F86A;
    case 0x801F86Cu: goto L_801F86C;
    case 0x801F86Eu: goto L_801F86E;
    case 0x801F870u: goto L_801F870;
    case 0x801F872u: goto L_801F872;
    case 0x801F874u: goto L_801F874;
    case 0x801F876u: goto L_801F876;
    case 0x801F878u: goto L_801F878;
    case 0x801F87Au: goto L_801F87A;
    case 0x801F87Cu: goto L_801F87C;
    default: goto bad;
    }
L_801F83C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F83E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F840: cyc -= 2; r14 = 0x8003844u;
L_801F842: cyc -= 2; { u32 t = r14 + 2760; r14 = 0x801F845u; pc = t & ~1u; goto out; }
L_801F844: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F846: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F848: cyc -= 2; r1 = rd8(r0 + 0);
L_801F84A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F84C: cyc -= 2; r0 &= r1; NZ(r0);
L_801F84E: cyc -= 2; CMP(r0, 0x0u);
L_801F850: cyc -= 2; if (fz) goto L_801F87C;
L_801F852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F854: cyc -= 2; r14 = 0x801F858u;
L_801F856: cyc -= 2; { u32 t = r14 + 696; r14 = 0x801F859u; pc = t & ~1u; goto out; }
L_801F858: cyc -= 2; r1 = rd8(r4 + 16);
L_801F85A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F85C: cyc -= 2; r0 |= r1; NZ(r0);
L_801F85E: cyc -= 2; w8(r4 + 16, r0);
L_801F860: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F862: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801F864: cyc -= 2; r1 = rd8(r2 + 0);
L_801F866: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F868: cyc -= 2; SUBS(r0, 0u, r0);
L_801F86A: cyc -= 2; r0 &= r1; NZ(r0);
L_801F86C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F86E: cyc -= 2; r0 |= r1; NZ(r0);
L_801F870: cyc -= 2; r1 = 0x39u; NZ(r1);
L_801F872: cyc -= 2; SUBS(r1, 0u, r1);
L_801F874: cyc -= 2; r0 &= r1; NZ(r0);
L_801F876: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801F878: cyc -= 2; r0 |= r1; NZ(r0);
L_801F87A: cyc -= 2; w8(r2 + 0, r0);
L_801F87C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_534(void)
{
    REGS();
    switch (pc) {
    case 0x801F880u: goto L_801F880;
    case 0x801F882u: goto L_801F882;
    case 0x801F884u: goto L_801F884;
    case 0x801F886u: goto L_801F886;
    case 0x801F888u: goto L_801F888;
    case 0x801F88Au: goto L_801F88A;
    case 0x801F88Cu: goto L_801F88C;
    case 0x801F88Eu: goto L_801F88E;
    case 0x801F890u: goto L_801F890;
    case 0x801F892u: goto L_801F892;
    case 0x801F894u: goto L_801F894;
    case 0x801F896u: goto L_801F896;
    case 0x801F898u: goto L_801F898;
    case 0x801F89Au: goto L_801F89A;
    case 0x801F89Cu: goto L_801F89C;
    case 0x801F89Eu: goto L_801F89E;
    case 0x801F8A0u: goto L_801F8A0;
    case 0x801F8A2u: goto L_801F8A2;
    case 0x801F8A4u: goto L_801F8A4;
    case 0x801F8A6u: goto L_801F8A6;
    case 0x801F8A8u: goto L_801F8A8;
    case 0x801F8AAu: goto L_801F8AA;
    case 0x801F8ACu: goto L_801F8AC;
    case 0x801F8AEu: goto L_801F8AE;
    case 0x801F8B0u: goto L_801F8B0;
    case 0x801F8B2u: goto L_801F8B2;
    case 0x801F8B4u: goto L_801F8B4;
    case 0x801F8B6u: goto L_801F8B6;
    case 0x801F8B8u: goto L_801F8B8;
    default: goto bad;
    }
L_801F880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F882: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F884: cyc -= 2; r14 = 0x8003888u;
L_801F886: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x801F889u; pc = t & ~1u; goto out; }
L_801F888: cyc -= 2; r0 = rd8(r4 + 15);
L_801F88A: cyc -= 2; CMP(r0, 0x0u);
L_801F88C: cyc -= 2; if (fz) goto L_801F894;
L_801F88E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F890: cyc -= 2; w8(r4 + 15, r0);
L_801F892: cyc -= 2; goto L_801F8B8;
L_801F894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F896: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_801F898: cyc -= 2; r14 = 0x804989Cu;
L_801F89A: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x801F89Du; pc = t & ~1u; goto out; }
L_801F89C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801F89E: cyc -= 2; CMP(r1, 0x0u);
L_801F8A0: cyc -= 2; if (fz) goto L_801F8B8;
L_801F8A2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_801F8A4: cyc -= 2; w8(r1 + 11, r0);
L_801F8A6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801F8A8: cyc -= 2; w8(r4 + 12, r0);
L_801F8AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F8AC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_801F8AE: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_801F8B0: cyc -= 2; w8(r1 + 0, r0);
L_801F8B2: cyc -= 2; ADDS(r0, r0, 0xEEu);
L_801F8B4: cyc -= 2; r14 = 0x80038B8u;
L_801F8B6: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x801F8B9u; pc = t & ~1u; goto out; }
L_801F8B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_535(void)
{
    REGS();
    switch (pc) {
    case 0x801F8BCu: goto L_801F8BC;
    case 0x801F8BEu: goto L_801F8BE;
    case 0x801F8C0u: goto L_801F8C0;
    case 0x801F8C2u: goto L_801F8C2;
    case 0x801F8C4u: goto L_801F8C4;
    case 0x801F8C6u: goto L_801F8C6;
    case 0x801F8C8u: goto L_801F8C8;
    case 0x801F8CAu: goto L_801F8CA;
    case 0x801F8CCu: goto L_801F8CC;
    case 0x801F8CEu: goto L_801F8CE;
    case 0x801F8D0u: goto L_801F8D0;
    case 0x801F8D2u: goto L_801F8D2;
    case 0x801F8D4u: goto L_801F8D4;
    case 0x801F8D6u: goto L_801F8D6;
    case 0x801F8D8u: goto L_801F8D8;
    case 0x801F8DAu: goto L_801F8DA;
    case 0x801F8DCu: goto L_801F8DC;
    case 0x801F8DEu: goto L_801F8DE;
    case 0x801F8E0u: goto L_801F8E0;
    case 0x801F8E2u: goto L_801F8E2;
    case 0x801F8E4u: goto L_801F8E4;
    case 0x801F8E6u: goto L_801F8E6;
    case 0x801F8E8u: goto L_801F8E8;
    case 0x801F8EAu: goto L_801F8EA;
    case 0x801F8ECu: goto L_801F8EC;
    case 0x801F8EEu: goto L_801F8EE;
    case 0x801F8F0u: goto L_801F8F0;
    case 0x801F8F2u: goto L_801F8F2;
    case 0x801F8F4u: goto L_801F8F4;
    case 0x801F8F6u: goto L_801F8F6;
    case 0x801F8F8u: goto L_801F8F8;
    case 0x801F8FAu: goto L_801F8FA;
    case 0x801F8FCu: goto L_801F8FC;
    case 0x801F8FEu: goto L_801F8FE;
    case 0x801F900u: goto L_801F900;
    case 0x801F902u: goto L_801F902;
    case 0x801F904u: goto L_801F904;
    case 0x801F906u: goto L_801F906;
    case 0x801F908u: goto L_801F908;
    case 0x801F90Au: goto L_801F90A;
    case 0x801F90Cu: goto L_801F90C;
    case 0x801F90Eu: goto L_801F90E;
    case 0x801F910u: goto L_801F910;
    case 0x801F912u: goto L_801F912;
    default: goto bad;
    }
L_801F8BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F8BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F8C0: cyc -= 2; r14 = 0x801F8C4u;
L_801F8C2: cyc -= 2; { u32 t = r14 + 776; r14 = 0x801F8C5u; pc = t & ~1u; goto out; }
L_801F8C4: cyc -= 2; CMP(r0, 0x0u);
L_801F8C6: cyc -= 2; if (fz) goto L_801F8D0;
L_801F8C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F8CA: cyc -= 2; r14 = 0x801F8CEu;
L_801F8CC: cyc -= 2; { u32 t = r14 + 526; r14 = 0x801F8CFu; pc = t & ~1u; goto out; }
L_801F8CE: cyc -= 2; { pc = 0x801F934u; goto out; }
L_801F8D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F8D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F8D4: cyc -= 2; r14 = 0x80498D8u;
L_801F8D6: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801F8D9u; pc = t & ~1u; goto out; }
L_801F8D8: cyc -= 2; CMP(r0, 0x0u);
L_801F8DA: cyc -= 2; if (!fz) goto L_801F8E4;
L_801F8DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F8DE: cyc -= 2; r14 = 0x801E8E2u;
L_801F8E0: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x801F8E3u; pc = t & ~1u; goto out; }
L_801F8E2: cyc -= 2; { pc = 0x801F934u; goto out; }
L_801F8E4: cyc -= 2; r0 = rd8(r4 + 14);
L_801F8E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801F8E8: cyc -= 2; w8(r4 + 14, r0);
L_801F8EA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_801F8EC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801F8EE: cyc -= 2; r5 &= r1; NZ(r5);
L_801F8F0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801F8F2: cyc -= 2; r5 &= r0; NZ(r5);
L_801F8F4: cyc -= 2; CMP(r5, 0x0u);
L_801F8F6: cyc -= 2; if (!fz) { pc = 0x801F918u; goto out; }
L_801F8F8: cyc -= 2; r0 = 0x20000B0u;
L_801F8FA: cyc -= 2; r1 = ldr32(r0 + 0);
L_801F8FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F8FE: cyc -= 2; r2 = 0x38u; NZ(r2);
L_801F900: cyc -= 2; r14 = 0x8049904u;
L_801F902: cyc -= 2; { u32 t = r14 + 820; r14 = 0x801F905u; pc = t & ~1u; goto out; }
L_801F904: cyc -= 2; CMP(r0, 0x0u);
L_801F906: cyc -= 2; if (fz) { pc = 0x801F918u; goto out; }
L_801F908: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801F90A: cyc -= 2; w8(r4 + 12, r0);
L_801F90C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F90E: cyc -= 2; r14 = 0x801F912u;
L_801F910: cyc -= 2; { u32 t = r14 + 718; r14 = 0x801F913u; pc = t & ~1u; goto out; }
L_801F912: cyc -= 2; { pc = 0x801F934u; goto out; }
    pc = 0x801F914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_536(void)
{
    REGS();
    switch (pc) {
    case 0x801F918u: goto L_801F918;
    case 0x801F91Au: goto L_801F91A;
    case 0x801F91Cu: goto L_801F91C;
    case 0x801F91Eu: goto L_801F91E;
    case 0x801F920u: goto L_801F920;
    case 0x801F922u: goto L_801F922;
    case 0x801F924u: goto L_801F924;
    case 0x801F926u: goto L_801F926;
    case 0x801F928u: goto L_801F928;
    case 0x801F92Au: goto L_801F92A;
    case 0x801F92Cu: goto L_801F92C;
    case 0x801F92Eu: goto L_801F92E;
    case 0x801F930u: goto L_801F930;
    case 0x801F932u: goto L_801F932;
    case 0x801F934u: goto L_801F934;
    default: goto bad;
    }
L_801F918: cyc -= 2; CMP(r5, 0x4u);
L_801F91A: cyc -= 2; if (!fz) goto L_801F928;
L_801F91C: cyc -= 2; r0 = 0x20000B0u;
L_801F91E: cyc -= 2; r1 = ldr32(r0 + 0);
L_801F920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F922: cyc -= 2; r14 = 0x8003926u;
L_801F924: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x801F927u; pc = t & ~1u; goto out; }
L_801F926: cyc -= 2; w8(r4 + 21, r0);
L_801F928: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F92A: cyc -= 2; r14 = 0x80AD92Eu;
L_801F92C: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x801F92Fu; pc = t & ~1u; goto out; }
L_801F92E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F930: cyc -= 2; r14 = 0x8003934u;
L_801F932: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x801F935u; pc = t & ~1u; goto out; }
L_801F934: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_537(void)
{
    REGS();
    switch (pc) {
    case 0x801F93Cu: goto L_801F93C;
    case 0x801F93Eu: goto L_801F93E;
    case 0x801F940u: goto L_801F940;
    case 0x801F942u: goto L_801F942;
    case 0x801F944u: goto L_801F944;
    case 0x801F946u: goto L_801F946;
    case 0x801F948u: goto L_801F948;
    case 0x801F94Au: goto L_801F94A;
    case 0x801F94Cu: goto L_801F94C;
    case 0x801F94Eu: goto L_801F94E;
    case 0x801F950u: goto L_801F950;
    case 0x801F952u: goto L_801F952;
    case 0x801F954u: goto L_801F954;
    case 0x801F956u: goto L_801F956;
    case 0x801F958u: goto L_801F958;
    case 0x801F95Au: goto L_801F95A;
    case 0x801F95Cu: goto L_801F95C;
    case 0x801F95Eu: goto L_801F95E;
    case 0x801F960u: goto L_801F960;
    case 0x801F962u: goto L_801F962;
    case 0x801F964u: goto L_801F964;
    case 0x801F966u: goto L_801F966;
    case 0x801F968u: goto L_801F968;
    case 0x801F96Au: goto L_801F96A;
    case 0x801F96Cu: goto L_801F96C;
    case 0x801F96Eu: goto L_801F96E;
    case 0x801F970u: goto L_801F970;
    case 0x801F972u: goto L_801F972;
    case 0x801F974u: goto L_801F974;
    case 0x801F976u: goto L_801F976;
    case 0x801F978u: goto L_801F978;
    case 0x801F97Au: goto L_801F97A;
    case 0x801F97Cu: goto L_801F97C;
    default: goto bad;
    }
L_801F93C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F93E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F940: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F942: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_801F944: cyc -= 2; r1 = rd8(r2 + 0);
L_801F946: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801F948: cyc -= 2; r0 &= r1; NZ(r0);
L_801F94A: cyc -= 2; CMP(r0, 0x0u);
L_801F94C: cyc -= 2; if (fz) { pc = 0x801F984u; goto out; }
L_801F94E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F950: cyc -= 2; r0 &= r1; NZ(r0);
L_801F952: cyc -= 2; CMP(r0, 0x0u);
L_801F954: cyc -= 2; if (fz) goto L_801F962;
L_801F956: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F958: cyc -= 2; r0 ^= r1; NZ(r0);
L_801F95A: cyc -= 2; w8(r2 + 0, r0);
L_801F95C: cyc -= 2; r0 = 0x12Bu;
L_801F95E: cyc -= 2; r14 = 0x8003962u;
L_801F960: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x801F963u; pc = t & ~1u; goto out; }
L_801F962: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F964: cyc -= 2; r14 = 0x80AD968u;
L_801F966: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x801F969u; pc = t & ~1u; goto out; }
L_801F968: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801F96A: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_801F96C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F96E: cyc -= 2; r14 = 0x8003972u;
L_801F970: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x801F973u; pc = t & ~1u; goto out; }
L_801F972: cyc -= 2; CMP(r0, 0x0u);
L_801F974: cyc -= 2; if (!fz) { pc = 0x801F98Au; goto out; }
L_801F976: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F978: cyc -= 2; r14 = 0x800397Cu;
L_801F97A: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x801F97Du; pc = t & ~1u; goto out; }
L_801F97C: cyc -= 2; { pc = 0x801F98Au; goto out; }
    pc = 0x801F97Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_538(void)
{
    REGS();
    switch (pc) {
    case 0x801F984u: goto L_801F984;
    case 0x801F986u: goto L_801F986;
    case 0x801F988u: goto L_801F988;
    case 0x801F98Au: goto L_801F98A;
    case 0x801F98Cu: goto L_801F98C;
    case 0x801F98Eu: goto L_801F98E;
    case 0x801F990u: goto L_801F990;
    case 0x801F992u: goto L_801F992;
    case 0x801F994u: goto L_801F994;
    case 0x801F996u: goto L_801F996;
    case 0x801F998u: goto L_801F998;
    case 0x801F99Au: goto L_801F99A;
    case 0x801F99Cu: goto L_801F99C;
    case 0x801F99Eu: goto L_801F99E;
    case 0x801F9A0u: goto L_801F9A0;
    case 0x801F9A2u: goto L_801F9A2;
    case 0x801F9A4u: goto L_801F9A4;
    case 0x801F9A6u: goto L_801F9A6;
    case 0x801F9A8u: goto L_801F9A8;
    case 0x801F9AAu: goto L_801F9AA;
    case 0x801F9ACu: goto L_801F9AC;
    case 0x801F9AEu: goto L_801F9AE;
    case 0x801F9B0u: goto L_801F9B0;
    case 0x801F9B2u: goto L_801F9B2;
    case 0x801F9B4u: goto L_801F9B4;
    case 0x801F9B6u: goto L_801F9B6;
    case 0x801F9B8u: goto L_801F9B8;
    case 0x801F9BAu: goto L_801F9BA;
    case 0x801F9BCu: goto L_801F9BC;
    case 0x801F9BEu: goto L_801F9BE;
    default: goto bad;
    }
L_801F984: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F986: cyc -= 2; r14 = 0x800398Au;
L_801F988: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x801F98Bu; pc = t & ~1u; goto out; }
L_801F98A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F98C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F98E: cyc -= 2; r1 = rd8(r0 + 0);
L_801F990: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F992: cyc -= 2; r0 &= r1; NZ(r0);
L_801F994: cyc -= 2; CMP(r0, 0x0u);
L_801F996: cyc -= 2; if (fz) goto L_801F9BE;
L_801F998: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F99A: cyc -= 2; r14 = 0x801F99Eu;
L_801F99C: cyc -= 2; { u32 t = r14 + 558; r14 = 0x801F99Fu; pc = t & ~1u; goto out; }
L_801F99E: cyc -= 2; CMP(r0, 0x0u);
L_801F9A0: cyc -= 2; if (fz) goto L_801F9AA;
L_801F9A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F9A4: cyc -= 2; r14 = 0x801F9A8u;
L_801F9A6: cyc -= 2; { u32 t = r14 + 308; r14 = 0x801F9A9u; pc = t & ~1u; goto out; }
L_801F9A8: cyc -= 2; goto L_801F9BE;
L_801F9AA: cyc -= 2; r0 = 0x6u; NZ(r0);
L_801F9AC: cyc -= 2; w8(r4 + 12, r0);
L_801F9AE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_801F9B0: cyc -= 2; w8(r4 + 15, r0);
L_801F9B2: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801F9B4: cyc -= 2; w16(r4 + 36, r0);
L_801F9B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F9B8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F9BA: cyc -= 2; r14 = 0x80039BEu;
L_801F9BC: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x801F9BFu; pc = t & ~1u; goto out; }
L_801F9BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F9C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_539(void)
{
    REGS();
    switch (pc) {
    case 0x801F9C0u: goto L_801F9C0;
    case 0x801F9C2u: goto L_801F9C2;
    case 0x801F9C4u: goto L_801F9C4;
    case 0x801F9C6u: goto L_801F9C6;
    case 0x801F9C8u: goto L_801F9C8;
    case 0x801F9CAu: goto L_801F9CA;
    case 0x801F9CCu: goto L_801F9CC;
    case 0x801F9CEu: goto L_801F9CE;
    case 0x801F9D0u: goto L_801F9D0;
    case 0x801F9D2u: goto L_801F9D2;
    case 0x801F9D4u: goto L_801F9D4;
    case 0x801F9D6u: goto L_801F9D6;
    case 0x801F9D8u: goto L_801F9D8;
    case 0x801F9DAu: goto L_801F9DA;
    case 0x801F9DCu: goto L_801F9DC;
    case 0x801F9DEu: goto L_801F9DE;
    case 0x801F9E0u: goto L_801F9E0;
    case 0x801F9E2u: goto L_801F9E2;
    case 0x801F9E4u: goto L_801F9E4;
    case 0x801F9E6u: goto L_801F9E6;
    case 0x801F9E8u: goto L_801F9E8;
    case 0x801F9EAu: goto L_801F9EA;
    case 0x801F9ECu: goto L_801F9EC;
    case 0x801F9EEu: goto L_801F9EE;
    case 0x801F9F0u: goto L_801F9F0;
    case 0x801F9F2u: goto L_801F9F2;
    case 0x801F9F4u: goto L_801F9F4;
    case 0x801F9F6u: goto L_801F9F6;
    case 0x801F9F8u: goto L_801F9F8;
    case 0x801F9FAu: goto L_801F9FA;
    case 0x801F9FCu: goto L_801F9FC;
    case 0x801F9FEu: goto L_801F9FE;
    case 0x801FA00u: goto L_801FA00;
    case 0x801FA02u: goto L_801FA02;
    case 0x801FA04u: goto L_801FA04;
    case 0x801FA06u: goto L_801FA06;
    case 0x801FA08u: goto L_801FA08;
    case 0x801FA0Au: goto L_801FA0A;
    case 0x801FA0Cu: goto L_801FA0C;
    case 0x801FA0Eu: goto L_801FA0E;
    case 0x801FA10u: goto L_801FA10;
    case 0x801FA12u: goto L_801FA12;
    case 0x801FA14u: goto L_801FA14;
    case 0x801FA16u: goto L_801FA16;
    case 0x801FA18u: goto L_801FA18;
    case 0x801FA1Au: goto L_801FA1A;
    case 0x801FA1Cu: goto L_801FA1C;
    case 0x801FA1Eu: goto L_801FA1E;
    case 0x801FA20u: goto L_801FA20;
    case 0x801FA22u: goto L_801FA22;
    case 0x801FA24u: goto L_801FA24;
    case 0x801FA26u: goto L_801FA26;
    case 0x801FA28u: goto L_801FA28;
    default: goto bad;
    }
L_801F9C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F9C2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801F9C4: cyc -= 2; r0 = rd8(r1 + 15);
L_801F9C6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F9C8: cyc -= 2; w8(r1 + 15, r0);
L_801F9CA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801F9CC: cyc -= 2; CMP(r0, 0x0u);
L_801F9CE: cyc -= 2; if (!fz) goto L_801F9D4;
L_801F9D0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801F9D2: cyc -= 2; w8(r1 + 12, r0);
L_801F9D4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801F9D6: cyc -= 2; r14 = 0x80039DAu;
L_801F9D8: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x801F9DBu; pc = t & ~1u; goto out; }
L_801F9DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F9DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F9DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F9E0: cyc -= 2; r14 = 0x80039E4u;
L_801F9E2: cyc -= 2; { u32 t = r14 + 2344; r14 = 0x801F9E5u; pc = t & ~1u; goto out; }
L_801F9E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F9E6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F9E8: cyc -= 2; r1 = rd8(r0 + 0);
L_801F9EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F9EC: cyc -= 2; r0 &= r1; NZ(r0);
L_801F9EE: cyc -= 2; CMP(r0, 0x0u);
L_801F9F0: cyc -= 2; if (fz) goto L_801FA28;
L_801F9F2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F9F4: cyc -= 2; w8(r4 + 12, r0);
L_801F9F6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801F9F8: cyc -= 2; w8(r4 + 15, r0);
L_801F9FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F9FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F9FE: cyc -= 2; r14 = 0x8049A02u;
L_801FA00: cyc -= 2; { u32 t = r14 + 670; r14 = 0x801FA03u; pc = t & ~1u; goto out; }
L_801FA02: cyc -= 2; w8(r4 + 21, r0);
L_801FA04: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801FA06: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801FA08: cyc -= 2; r1 = rd8(r2 + 0);
L_801FA0A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_801FA0C: cyc -= 2; SUBS(r0, 0u, r0);
L_801FA0E: cyc -= 2; r0 &= r1; NZ(r0);
L_801FA10: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801FA12: cyc -= 2; r0 |= r1; NZ(r0);
L_801FA14: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801FA16: cyc -= 2; SUBS(r1, 0u, r1);
L_801FA18: cyc -= 2; r0 &= r1; NZ(r0);
L_801FA1A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801FA1C: cyc -= 2; r0 |= r1; NZ(r0);
L_801FA1E: cyc -= 2; w8(r2 + 0, r0);
L_801FA20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA22: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FA24: cyc -= 2; r14 = 0x8003A28u;
L_801FA26: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x801FA29u; pc = t & ~1u; goto out; }
L_801FA28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FA2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_540(void)
{
    REGS();
    switch (pc) {
    case 0x801FA2Cu: goto L_801FA2C;
    case 0x801FA2Eu: goto L_801FA2E;
    case 0x801FA30u: goto L_801FA30;
    case 0x801FA32u: goto L_801FA32;
    case 0x801FA34u: goto L_801FA34;
    case 0x801FA36u: goto L_801FA36;
    case 0x801FA38u: goto L_801FA38;
    case 0x801FA3Au: goto L_801FA3A;
    case 0x801FA3Cu: goto L_801FA3C;
    case 0x801FA3Eu: goto L_801FA3E;
    case 0x801FA40u: goto L_801FA40;
    case 0x801FA42u: goto L_801FA42;
    case 0x801FA44u: goto L_801FA44;
    case 0x801FA46u: goto L_801FA46;
    case 0x801FA48u: goto L_801FA48;
    case 0x801FA4Au: goto L_801FA4A;
    case 0x801FA4Cu: goto L_801FA4C;
    case 0x801FA4Eu: goto L_801FA4E;
    case 0x801FA50u: goto L_801FA50;
    case 0x801FA52u: goto L_801FA52;
    case 0x801FA54u: goto L_801FA54;
    case 0x801FA56u: goto L_801FA56;
    case 0x801FA58u: goto L_801FA58;
    case 0x801FA5Au: goto L_801FA5A;
    case 0x801FA5Cu: goto L_801FA5C;
    case 0x801FA5Eu: goto L_801FA5E;
    case 0x801FA60u: goto L_801FA60;
    case 0x801FA62u: goto L_801FA62;
    case 0x801FA64u: goto L_801FA64;
    case 0x801FA66u: goto L_801FA66;
    case 0x801FA68u: goto L_801FA68;
    case 0x801FA6Au: goto L_801FA6A;
    case 0x801FA6Cu: goto L_801FA6C;
    case 0x801FA6Eu: goto L_801FA6E;
    case 0x801FA70u: goto L_801FA70;
    default: goto bad;
    }
L_801FA2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FA2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FA30: cyc -= 2; r14 = 0x801FA34u;
L_801FA32: cyc -= 2; { u32 t = r14 + 408; r14 = 0x801FA35u; pc = t & ~1u; goto out; }
L_801FA34: cyc -= 2; CMP(r0, 0x0u);
L_801FA36: cyc -= 2; if (fz) goto L_801FA50;
L_801FA38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA3A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FA3C: cyc -= 2; r14 = 0x8049A40u;
L_801FA3E: cyc -= 2; { u32 t = r14 + 608; r14 = 0x801FA41u; pc = t & ~1u; goto out; }
L_801FA40: cyc -= 2; w8(r4 + 21, r0);
L_801FA42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA44: cyc -= 2; r14 = 0x80ADA48u;
L_801FA46: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x801FA49u; pc = t & ~1u; goto out; }
L_801FA48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA4A: cyc -= 2; r14 = 0x8003A4Eu;
L_801FA4C: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x801FA4Fu; pc = t & ~1u; goto out; }
L_801FA4E: cyc -= 2; goto L_801FA70;
L_801FA50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA52: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FA54: cyc -= 2; r14 = 0x8049A58u;
L_801FA56: cyc -= 2; { u32 t = r14 + 672; r14 = 0x801FA59u; pc = t & ~1u; goto out; }
L_801FA58: cyc -= 2; CMP(r0, 0x0u);
L_801FA5A: cyc -= 2; if (!fz) goto L_801FA6A;
L_801FA5C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_801FA5E: cyc -= 2; w8(r4 + 12, r0);
L_801FA60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA62: cyc -= 2; r1 = 0x7u; NZ(r1);
L_801FA64: cyc -= 2; r14 = 0x8003A68u;
L_801FA66: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x801FA69u; pc = t & ~1u; goto out; }
L_801FA68: cyc -= 2; goto L_801FA70;
L_801FA6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA6C: cyc -= 2; r14 = 0x801FA70u;
L_801FA6E: cyc -= 2; { u32 t = r14 + 132; r14 = 0x801FA71u; pc = t & ~1u; goto out; }
L_801FA70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FA72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_541(void)
{
    REGS();
    switch (pc) {
    case 0x801FA74u: goto L_801FA74;
    case 0x801FA76u: goto L_801FA76;
    case 0x801FA78u: goto L_801FA78;
    case 0x801FA7Au: goto L_801FA7A;
    case 0x801FA7Cu: goto L_801FA7C;
    case 0x801FA7Eu: goto L_801FA7E;
    case 0x801FA80u: goto L_801FA80;
    case 0x801FA82u: goto L_801FA82;
    case 0x801FA84u: goto L_801FA84;
    case 0x801FA86u: goto L_801FA86;
    case 0x801FA88u: goto L_801FA88;
    case 0x801FA8Au: goto L_801FA8A;
    case 0x801FA8Cu: goto L_801FA8C;
    case 0x801FA8Eu: goto L_801FA8E;
    case 0x801FA90u: goto L_801FA90;
    case 0x801FA92u: goto L_801FA92;
    case 0x801FA94u: goto L_801FA94;
    case 0x801FA96u: goto L_801FA96;
    case 0x801FA98u: goto L_801FA98;
    case 0x801FA9Au: goto L_801FA9A;
    case 0x801FA9Cu: goto L_801FA9C;
    case 0x801FA9Eu: goto L_801FA9E;
    case 0x801FAA0u: goto L_801FAA0;
    case 0x801FAA2u: goto L_801FAA2;
    case 0x801FAA4u: goto L_801FAA4;
    default: goto bad;
    }
L_801FA74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FA76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FA78: cyc -= 2; r14 = 0x8003A7Cu;
L_801FA7A: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x801FA7Du; pc = t & ~1u; goto out; }
L_801FA7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA7E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801FA80: cyc -= 2; r1 = rd8(r0 + 0);
L_801FA82: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FA84: cyc -= 2; r0 &= r1; NZ(r0);
L_801FA86: cyc -= 2; CMP(r0, 0x0u);
L_801FA88: cyc -= 2; if (fz) goto L_801FAA4;
L_801FA8A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FA8C: cyc -= 2; w8(r4 + 12, r0);
L_801FA8E: cyc -= 2; r1 = rd8(r4 + 24);
L_801FA90: cyc -= 2; SUBS(r0, r0, 0x5u);
L_801FA92: cyc -= 2; r0 &= r1; NZ(r0);
L_801FA94: cyc -= 2; w8(r4 + 24, r0);
L_801FA96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FA98: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801FA9A: cyc -= 2; r14 = 0x8003A9Eu;
L_801FA9C: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x801FA9Fu; pc = t & ~1u; goto out; }
L_801FA9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FAA0: cyc -= 2; r14 = 0x8049AA4u;
L_801FAA2: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x801FAA5u; pc = t & ~1u; goto out; }
L_801FAA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FAA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_542(void)
{
    REGS();
    switch (pc) {
    case 0x801FAA8u: goto L_801FAA8;
    case 0x801FAAAu: goto L_801FAAA;
    case 0x801FAACu: goto L_801FAAC;
    case 0x801FAAEu: goto L_801FAAE;
    case 0x801FAB0u: goto L_801FAB0;
    case 0x801FAB2u: goto L_801FAB2;
    case 0x801FAB4u: goto L_801FAB4;
    case 0x801FAB6u: goto L_801FAB6;
    case 0x801FAB8u: goto L_801FAB8;
    case 0x801FABAu: goto L_801FABA;
    case 0x801FABCu: goto L_801FABC;
    case 0x801FABEu: goto L_801FABE;
    case 0x801FAC0u: goto L_801FAC0;
    case 0x801FAC2u: goto L_801FAC2;
    case 0x801FAC4u: goto L_801FAC4;
    case 0x801FAC6u: goto L_801FAC6;
    case 0x801FAC8u: goto L_801FAC8;
    case 0x801FACAu: goto L_801FACA;
    case 0x801FACCu: goto L_801FACC;
    case 0x801FACEu: goto L_801FACE;
    case 0x801FAD0u: goto L_801FAD0;
    case 0x801FAD2u: goto L_801FAD2;
    case 0x801FAD4u: goto L_801FAD4;
    case 0x801FAD6u: goto L_801FAD6;
    case 0x801FAD8u: goto L_801FAD8;
    default: goto bad;
    }
L_801FAA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FAAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FAAC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_801FAAE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801FAB0: cyc -= 2; r14 = 0x8003AB4u;
L_801FAB2: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x801FAB5u; pc = t & ~1u; goto out; }
L_801FAB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FAB6: cyc -= 2; r14 = 0x8003ABAu;
L_801FAB8: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x801FABBu; pc = t & ~1u; goto out; }
L_801FABA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FABC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801FABE: cyc -= 2; r1 = rd8(r0 + 0);
L_801FAC0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FAC2: cyc -= 2; r0 &= r1; NZ(r0);
L_801FAC4: cyc -= 2; CMP(r0, 0x0u);
L_801FAC6: cyc -= 2; if (fz) goto L_801FAD8;
L_801FAC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FACA: cyc -= 2; r14 = 0x801FACEu;
L_801FACC: cyc -= 2; { u32 t = r14 + 66; r14 = 0x801FACFu; pc = t & ~1u; goto out; }
L_801FACE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801FAD0: cyc -= 2; w16(r4 + 36, r0);
L_801FAD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FAD4: cyc -= 2; r14 = 0x8049AD8u;
L_801FAD6: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x801FAD9u; pc = t & ~1u; goto out; }
L_801FAD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_543(void)
{
    REGS();
    switch (pc) {
    case 0x801FADCu: goto L_801FADC;
    case 0x801FADEu: goto L_801FADE;
    case 0x801FAE0u: goto L_801FAE0;
    case 0x801FAE2u: goto L_801FAE2;
    case 0x801FAE4u: goto L_801FAE4;
    case 0x801FAE6u: goto L_801FAE6;
    case 0x801FAE8u: goto L_801FAE8;
    case 0x801FAEAu: goto L_801FAEA;
    case 0x801FAECu: goto L_801FAEC;
    case 0x801FAEEu: goto L_801FAEE;
    case 0x801FAF0u: goto L_801FAF0;
    default: goto bad;
    }
L_801FADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801FADE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_801FAE0: cyc -= 2; w8(r0 + 12, r1);
L_801FAE2: cyc -= 2; r2 = rd8(r0 + 16);
L_801FAE4: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801FAE6: cyc -= 2; r1 &= r2; NZ(r1);
L_801FAE8: cyc -= 2; w8(r0 + 16, r1);
L_801FAEA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_801FAEC: cyc -= 2; r14 = 0x8003AF0u;
L_801FAEE: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x801FAF1u; pc = t & ~1u; goto out; }
L_801FAF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FAF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_544(void)
{
    REGS();
    switch (pc) {
    case 0x801FAF4u: goto L_801FAF4;
    case 0x801FAF6u: goto L_801FAF6;
    case 0x801FAF8u: goto L_801FAF8;
    case 0x801FAFAu: goto L_801FAFA;
    case 0x801FAFCu: goto L_801FAFC;
    case 0x801FAFEu: goto L_801FAFE;
    case 0x801FB00u: goto L_801FB00;
    case 0x801FB02u: goto L_801FB02;
    case 0x801FB04u: goto L_801FB04;
    case 0x801FB06u: goto L_801FB06;
    case 0x801FB08u: goto L_801FB08;
    case 0x801FB0Au: goto L_801FB0A;
    case 0x801FB0Cu: goto L_801FB0C;
    default: goto bad;
    }
L_801FAF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801FAF6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801FAF8: cyc -= 2; w8(r0 + 12, r1);
L_801FAFA: cyc -= 2; r2 = rd8(r0 + 24);
L_801FAFC: cyc -= 2; SUBS(r1, r1, 0x6u);
L_801FAFE: cyc -= 2; r1 &= r2; NZ(r1);
L_801FB00: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801FB02: cyc -= 2; r1 |= r2; NZ(r1);
L_801FB04: cyc -= 2; w8(r0 + 24, r1);
L_801FB06: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801FB08: cyc -= 2; r14 = 0x8003B0Cu;
L_801FB0A: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x801FB0Du; pc = t & ~1u; goto out; }
L_801FB0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_545(void)
{
    REGS();
    switch (pc) {
    case 0x801FB10u: goto L_801FB10;
    case 0x801FB12u: goto L_801FB12;
    case 0x801FB14u: goto L_801FB14;
    case 0x801FB16u: goto L_801FB16;
    case 0x801FB18u: goto L_801FB18;
    case 0x801FB1Au: goto L_801FB1A;
    case 0x801FB1Cu: goto L_801FB1C;
    case 0x801FB1Eu: goto L_801FB1E;
    case 0x801FB20u: goto L_801FB20;
    case 0x801FB22u: goto L_801FB22;
    case 0x801FB24u: goto L_801FB24;
    case 0x801FB26u: goto L_801FB26;
    case 0x801FB28u: goto L_801FB28;
    case 0x801FB2Au: goto L_801FB2A;
    case 0x801FB2Cu: goto L_801FB2C;
    case 0x801FB2Eu: goto L_801FB2E;
    case 0x801FB30u: goto L_801FB30;
    case 0x801FB32u: goto L_801FB32;
    case 0x801FB34u: goto L_801FB34;
    case 0x801FB36u: goto L_801FB36;
    case 0x801FB38u: goto L_801FB38;
    case 0x801FB3Au: goto L_801FB3A;
    case 0x801FB3Cu: goto L_801FB3C;
    case 0x801FB3Eu: goto L_801FB3E;
    case 0x801FB40u: goto L_801FB40;
    case 0x801FB42u: goto L_801FB42;
    case 0x801FB44u: goto L_801FB44;
    case 0x801FB46u: goto L_801FB46;
    case 0x801FB48u: goto L_801FB48;
    case 0x801FB4Au: goto L_801FB4A;
    case 0x801FB4Cu: goto L_801FB4C;
    case 0x801FB4Eu: goto L_801FB4E;
    case 0x801FB50u: goto L_801FB50;
    case 0x801FB52u: goto L_801FB52;
    case 0x801FB54u: goto L_801FB54;
    case 0x801FB56u: goto L_801FB56;
    case 0x801FB58u: goto L_801FB58;
    case 0x801FB5Au: goto L_801FB5A;
    case 0x801FB5Cu: goto L_801FB5C;
    case 0x801FB5Eu: goto L_801FB5E;
    default: goto bad;
    }
L_801FB10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FB12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FB14: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801FB16: cyc -= 2; w8(r4 + 12, r0);
L_801FB18: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801FB1A: cyc -= 2; w8(r4 + 15, r0);
L_801FB1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FB1E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FB20: cyc -= 2; r14 = 0x8049B24u;
L_801FB22: cyc -= 2; { u32 t = r14 + 380; r14 = 0x801FB25u; pc = t & ~1u; goto out; }
L_801FB24: cyc -= 2; w8(r4 + 21, r0);
L_801FB26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FB28: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801FB2A: cyc -= 2; r14 = 0x8003B2Eu;
L_801FB2C: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x801FB2Fu; pc = t & ~1u; goto out; }
L_801FB2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801FB30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FB32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FB34: cyc -= 2; r3 = ldr32(r4 + 104);
L_801FB36: cyc -= 2; CMP(r3, 0x0u);
L_801FB38: cyc -= 2; if (fz) goto L_801FB5E;
L_801FB3A: cyc -= 2; r2 = 0x80C99DCu;
L_801FB3C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801FB3E: cyc -= 2; r1 = rd8(r0 + 0);
L_801FB40: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801FB42: cyc -= 2; r0 &= r1; NZ(r0);
L_801FB44: cyc -= 2; ADDS(r0, r0, r2);
L_801FB46: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801FB48: cyc -= 2; r2 = ldrsb(r0 + r2);
L_801FB4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FB4C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801FB4E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801FB50: cyc -= 2; r14 = 0x806EB54u;
L_801FB52: cyc -= 2; { u32 t = r14 + 2428; r14 = 0x801FB55u; pc = t & ~1u; goto out; }
L_801FB54: cyc -= 2; r1 = ldr32(r4 + 104);
L_801FB56: cyc -= 2; ADDS(r1, r1, 0x63u);
L_801FB58: cyc -= 2; r0 = rd8(r1 + 0);
L_801FB5A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801FB5C: cyc -= 2; w8(r1 + 0, r0);
L_801FB5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_546(void)
{
    REGS();
    switch (pc) {
    case 0x801FB64u: goto L_801FB64;
    case 0x801FB66u: goto L_801FB66;
    case 0x801FB68u: goto L_801FB68;
    case 0x801FB6Au: goto L_801FB6A;
    case 0x801FB6Cu: goto L_801FB6C;
    case 0x801FB6Eu: goto L_801FB6E;
    case 0x801FB70u: goto L_801FB70;
    case 0x801FB72u: goto L_801FB72;
    case 0x801FB74u: goto L_801FB74;
    case 0x801FB76u: goto L_801FB76;
    case 0x801FB78u: goto L_801FB78;
    case 0x801FB7Au: goto L_801FB7A;
    case 0x801FB7Cu: goto L_801FB7C;
    case 0x801FB7Eu: goto L_801FB7E;
    case 0x801FB80u: goto L_801FB80;
    case 0x801FB82u: goto L_801FB82;
    case 0x801FB84u: goto L_801FB84;
    case 0x801FB86u: goto L_801FB86;
    case 0x801FB88u: goto L_801FB88;
    case 0x801FB8Au: goto L_801FB8A;
    case 0x801FB8Cu: goto L_801FB8C;
    case 0x801FB8Eu: goto L_801FB8E;
    case 0x801FB90u: goto L_801FB90;
    case 0x801FB92u: goto L_801FB92;
    case 0x801FB94u: goto L_801FB94;
    case 0x801FB96u: goto L_801FB96;
    case 0x801FB98u: goto L_801FB98;
    case 0x801FB9Au: goto L_801FB9A;
    case 0x801FB9Cu: goto L_801FB9C;
    case 0x801FB9Eu: goto L_801FB9E;
    case 0x801FBA0u: goto L_801FBA0;
    case 0x801FBA2u: goto L_801FBA2;
    case 0x801FBA4u: goto L_801FBA4;
    case 0x801FBA6u: goto L_801FBA6;
    case 0x801FBA8u: goto L_801FBA8;
    case 0x801FBAAu: goto L_801FBAA;
    case 0x801FBACu: goto L_801FBAC;
    case 0x801FBAEu: goto L_801FBAE;
    case 0x801FBB0u: goto L_801FBB0;
    case 0x801FBB2u: goto L_801FBB2;
    case 0x801FBB4u: goto L_801FBB4;
    case 0x801FBB6u: goto L_801FBB6;
    case 0x801FBB8u: goto L_801FBB8;
    case 0x801FBBAu: goto L_801FBBA;
    case 0x801FBBCu: goto L_801FBBC;
    case 0x801FBBEu: goto L_801FBBE;
    case 0x801FBC0u: goto L_801FBC0;
    case 0x801FBC2u: goto L_801FBC2;
    case 0x801FBC4u: goto L_801FBC4;
    case 0x801FBC6u: goto L_801FBC6;
    case 0x801FBC8u: goto L_801FBC8;
    default: goto bad;
    }
L_801FB64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FB66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FB68: cyc -= 2; r0 = rd8(r4 + 10);
L_801FB6A: cyc -= 2; CMP(r0, 0x1u);
L_801FB6C: cyc -= 2; if (fz) goto L_801FB84;
L_801FB6E: cyc -= 2; CMP(r0, 0x1u);
L_801FB70: cyc -= 2; if (!fz && fn == fv) goto L_801FB78;
L_801FB72: cyc -= 2; CMP(r0, 0x0u);
L_801FB74: cyc -= 2; if (fz) goto L_801FB7E;
L_801FB76: cyc -= 2; goto L_801FBC4;
L_801FB78: cyc -= 2; CMP(r0, 0x2u);
L_801FB7A: cyc -= 2; if (fz) goto L_801FBB2;
L_801FB7C: cyc -= 2; goto L_801FBC4;
L_801FB7E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_801FB80: cyc -= 2; w8(r4 + 12, r0);
L_801FB82: cyc -= 2; goto L_801FBC4;
L_801FB84: cyc -= 2; r0 = 0xAu; NZ(r0);
L_801FB86: cyc -= 2; w8(r4 + 12, r0);
L_801FB88: cyc -= 2; r1 = rd8(r4 + 16);
L_801FB8A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FB8C: cyc -= 2; r0 |= r1; NZ(r0);
L_801FB8E: cyc -= 2; w8(r4 + 16, r0);
L_801FB90: cyc -= 2; r1 = rd8(r4 + 24);
L_801FB92: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801FB94: cyc -= 2; SUBS(r0, 0u, r0);
L_801FB96: cyc -= 2; r0 &= r1; NZ(r0);
L_801FB98: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FB9A: cyc -= 2; r0 |= r1; NZ(r0);
L_801FB9C: cyc -= 2; w8(r4 + 24, r0);
L_801FB9E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801FBA0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801FBA2: cyc -= 2; r1 = rd8(r2 + 0);
L_801FBA4: cyc -= 2; r0 = 0x39u; NZ(r0);
L_801FBA6: cyc -= 2; SUBS(r0, 0u, r0);
L_801FBA8: cyc -= 2; r0 &= r1; NZ(r0);
L_801FBAA: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801FBAC: cyc -= 2; r0 |= r1; NZ(r0);
L_801FBAE: cyc -= 2; w8(r2 + 0, r0);
L_801FBB0: cyc -= 2; goto L_801FBC4;
L_801FBB2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_801FBB4: cyc -= 2; w8(r4 + 12, r0);
L_801FBB6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801FBB8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_801FBBA: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_801FBBC: cyc -= 2; w8(r1 + 0, r0);
L_801FBBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FBC0: cyc -= 2; r14 = 0x8049BC4u;
L_801FBC2: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x801FBC5u; pc = t & ~1u; goto out; }
L_801FBC4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801FBC6: cyc -= 2; w32(r4 + 32, r0);
L_801FBC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FBCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_547(void)
{
    REGS();
    switch (pc) {
    case 0x801FBCCu: goto L_801FBCC;
    case 0x801FBCEu: goto L_801FBCE;
    case 0x801FBD0u: goto L_801FBD0;
    case 0x801FBD2u: goto L_801FBD2;
    case 0x801FBD4u: goto L_801FBD4;
    case 0x801FBD6u: goto L_801FBD6;
    case 0x801FBD8u: goto L_801FBD8;
    case 0x801FBDAu: goto L_801FBDA;
    case 0x801FBDCu: goto L_801FBDC;
    default: goto bad;
    }
L_801FBCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801FBCE: cyc -= 2; r14 = 0x7FFFBD2u;
L_801FBD0: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x801FBD3u; pc = t & ~1u; goto out; }
L_801FBD2: cyc -= 2; CMP(r0, 0x10u);
L_801FBD4: cyc -= 2; if (fz) goto L_801FBDA;
L_801FBD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801FBD8: cyc -= 2; goto L_801FBDC;
L_801FBDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FBDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FBDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_548(void)
{
    REGS();
    switch (pc) {
    case 0x801FBE0u: goto L_801FBE0;
    case 0x801FBE2u: goto L_801FBE2;
    case 0x801FBE4u: goto L_801FBE4;
    case 0x801FBE6u: goto L_801FBE6;
    case 0x801FBE8u: goto L_801FBE8;
    case 0x801FBEAu: goto L_801FBEA;
    case 0x801FBECu: goto L_801FBEC;
    case 0x801FBEEu: goto L_801FBEE;
    case 0x801FBF0u: goto L_801FBF0;
    case 0x801FBF2u: goto L_801FBF2;
    case 0x801FBF4u: goto L_801FBF4;
    case 0x801FBF6u: goto L_801FBF6;
    case 0x801FBF8u: goto L_801FBF8;
    case 0x801FBFAu: goto L_801FBFA;
    case 0x801FBFCu: goto L_801FBFC;
    case 0x801FBFEu: goto L_801FBFE;
    case 0x801FC00u: goto L_801FC00;
    case 0x801FC02u: goto L_801FC02;
    case 0x801FC04u: goto L_801FC04;
    case 0x801FC06u: goto L_801FC06;
    case 0x801FC08u: goto L_801FC08;
    case 0x801FC0Au: goto L_801FC0A;
    case 0x801FC0Cu: goto L_801FC0C;
    case 0x801FC0Eu: goto L_801FC0E;
    case 0x801FC10u: goto L_801FC10;
    case 0x801FC12u: goto L_801FC12;
    case 0x801FC14u: goto L_801FC14;
    case 0x801FC16u: goto L_801FC16;
    case 0x801FC18u: goto L_801FC18;
    case 0x801FC1Au: goto L_801FC1A;
    case 0x801FC1Cu: goto L_801FC1C;
    default: goto bad;
    }
L_801FBE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FBE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FBE4: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_801FBE6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801FBE8: cyc -= 2; w16(r4 + 36, r0);
L_801FBEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FBEC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_801FBEE: cyc -= 2; w32(r4 + 32, r0);
L_801FBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FBF2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FBF4: cyc -= 2; r14 = 0x8049BF8u;
L_801FBF6: cyc -= 2; { u32 t = r14 + 168; r14 = 0x801FBF9u; pc = t & ~1u; goto out; }
L_801FBF8: cyc -= 2; w8(r4 + 21, r0);
L_801FBFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FBFC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801FBFE: cyc -= 2; r14 = 0x8003C02u;
L_801FC00: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x801FC03u; pc = t & ~1u; goto out; }
L_801FC02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801FC04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FC06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FC08: cyc -= 2; r1 = 0x80C9BC4u;
L_801FC0A: cyc -= 2; r14 = 0x8000C0Eu;
L_801FC0C: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x801FC0Fu; pc = t & ~1u; goto out; }
L_801FC0E: cyc -= 2; r3 = 0x10u; NZ(r3);
L_801FC10: cyc -= 2; SUBS(r3, 0u, r3);
L_801FC12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FC14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801FC16: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801FC18: cyc -= 2; r14 = 0x8049C1Cu;
L_801FC1A: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x801FC1Du; pc = t & ~1u; goto out; }
L_801FC1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_549(void)
{
    REGS();
    switch (pc) {
    case 0x801FC24u: goto L_801FC24;
    case 0x801FC26u: goto L_801FC26;
    case 0x801FC28u: goto L_801FC28;
    case 0x801FC2Au: goto L_801FC2A;
    case 0x801FC2Cu: goto L_801FC2C;
    case 0x801FC2Eu: goto L_801FC2E;
    case 0x801FC30u: goto L_801FC30;
    case 0x801FC32u: goto L_801FC32;
    case 0x801FC34u: goto L_801FC34;
    default: goto bad;
    }
L_801FC24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801FC26: cyc -= 2; r2 = 0x80C9BDCu;
L_801FC28: cyc -= 2; r1 = rd8(r0 + 12);
L_801FC2A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801FC2C: cyc -= 2; ADDS(r1, r1, r2);
L_801FC2E: cyc -= 2; r1 = ldr32(r1 + 0);
L_801FC30: cyc -= 2; r14 = 0x8000C34u;
L_801FC32: cyc -= 2; { u32 t = r14 + 776; r14 = 0x801FC35u; pc = t & ~1u; goto out; }
L_801FC34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_550(void)
{
    REGS();
    switch (pc) {
    case 0x801FC3Cu: goto L_801FC3C;
    case 0x801FC3Eu: goto L_801FC3E;
    case 0x801FC40u: goto L_801FC40;
    case 0x801FC42u: goto L_801FC42;
    case 0x801FC44u: goto L_801FC44;
    case 0x801FC46u: goto L_801FC46;
    case 0x801FC48u: goto L_801FC48;
    case 0x801FC4Au: goto L_801FC4A;
    case 0x801FC4Cu: goto L_801FC4C;
    case 0x801FC4Eu: goto L_801FC4E;
    case 0x801FC50u: goto L_801FC50;
    case 0x801FC52u: goto L_801FC52;
    case 0x801FC54u: goto L_801FC54;
    case 0x801FC56u: goto L_801FC56;
    case 0x801FC58u: goto L_801FC58;
    case 0x801FC5Au: goto L_801FC5A;
    case 0x801FC5Cu: goto L_801FC5C;
    case 0x801FC5Eu: goto L_801FC5E;
    case 0x801FC60u: goto L_801FC60;
    case 0x801FC62u: goto L_801FC62;
    case 0x801FC64u: goto L_801FC64;
    case 0x801FC66u: goto L_801FC66;
    case 0x801FC68u: goto L_801FC68;
    case 0x801FC6Au: goto L_801FC6A;
    case 0x801FC6Cu: goto L_801FC6C;
    case 0x801FC6Eu: goto L_801FC6E;
    case 0x801FC70u: goto L_801FC70;
    case 0x801FC72u: goto L_801FC72;
    default: goto bad;
    }
L_801FC3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FC3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FC40: cyc -= 2; ADDS(r0, r0, 0x41u);
L_801FC42: cyc -= 2; r0 = rd8(r0 + 0);
L_801FC44: cyc -= 2; CMP(r0, 0x80u);
L_801FC46: cyc -= 2; if (!fz) goto L_801FC58;
L_801FC48: cyc -= 2; r0 = rd8(r4 + 12);
L_801FC4A: cyc -= 2; CMP(r0, 0x3u);
L_801FC4C: cyc -= 2; if (!fz) goto L_801FC6A;
L_801FC4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801FC50: cyc -= 2; ADDS(r1, r1, 0x74u);
L_801FC52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FC54: cyc -= 2; w16(r1 + 0, r0);
L_801FC56: cyc -= 2; goto L_801FC6A;
L_801FC58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FC5A: cyc -= 2; ADDS(r0, r0, 0x43u);
L_801FC5C: cyc -= 2; r0 = rd8(r0 + 0);
L_801FC5E: cyc -= 2; CMP(r0, 0x0u);
L_801FC60: cyc -= 2; if (fz) goto L_801FC6A;
L_801FC62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FC64: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_801FC66: cyc -= 2; r14 = 0x8049C6Au;
L_801FC68: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x801FC6Bu; pc = t & ~1u; goto out; }
L_801FC6A: cyc -= 2; r1 = 0x80C9BC4u;
L_801FC6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FC6E: cyc -= 2; r14 = 0x8049C72u;
L_801FC70: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x801FC73u; pc = t & ~1u; goto out; }
L_801FC72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_551(void)
{
    REGS();
    switch (pc) {
    case 0x801FC78u: goto L_801FC78;
    case 0x801FC7Au: goto L_801FC7A;
    case 0x801FC7Cu: goto L_801FC7C;
    case 0x801FC7Eu: goto L_801FC7E;
    case 0x801FC80u: goto L_801FC80;
    case 0x801FC82u: goto L_801FC82;
    case 0x801FC84u: goto L_801FC84;
    case 0x801FC86u: goto L_801FC86;
    case 0x801FC88u: goto L_801FC88;
    case 0x801FC8Au: goto L_801FC8A;
    case 0x801FC8Cu: goto L_801FC8C;
    case 0x801FC8Eu: goto L_801FC8E;
    case 0x801FC90u: goto L_801FC90;
    case 0x801FC92u: goto L_801FC92;
    case 0x801FC94u: goto L_801FC94;
    default: goto bad;
    }
L_801FC78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801FC7A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801FC7C: cyc -= 2; r0 = rd8(r1 + 10);
L_801FC7E: cyc -= 2; CMP(r0, 0x0u);
L_801FC80: cyc -= 2; if (!fz) goto L_801FC8A;
L_801FC82: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801FC84: cyc -= 2; r14 = 0x8049C88u;
L_801FC86: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x801FC89u; pc = t & ~1u; goto out; }
L_801FC88: cyc -= 2; goto L_801FC94;
L_801FC8A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801FC8C: cyc -= 2; r1 = 0xF1u; NZ(r1);
L_801FC8E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801FC90: cyc -= 2; r14 = 0x8049C94u;
L_801FC92: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x801FC95u; pc = t & ~1u; goto out; }
L_801FC94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_552(void)
{
    REGS();
    switch (pc) {
    case 0x801FC98u: goto L_801FC98;
    case 0x801FC9Au: goto L_801FC9A;
    case 0x801FC9Cu: goto L_801FC9C;
    case 0x801FC9Eu: goto L_801FC9E;
    case 0x801FCA0u: goto L_801FCA0;
    case 0x801FCA2u: goto L_801FCA2;
    case 0x801FCA4u: goto L_801FCA4;
    case 0x801FCA6u: goto L_801FCA6;
    case 0x801FCA8u: goto L_801FCA8;
    case 0x801FCAAu: goto L_801FCAA;
    case 0x801FCACu: goto L_801FCAC;
    case 0x801FCAEu: goto L_801FCAE;
    case 0x801FCB0u: goto L_801FCB0;
    case 0x801FCB2u: goto L_801FCB2;
    case 0x801FCB4u: goto L_801FCB4;
    case 0x801FCB6u: goto L_801FCB6;
    case 0x801FCB8u: goto L_801FCB8;
    case 0x801FCBAu: goto L_801FCBA;
    case 0x801FCBCu: goto L_801FCBC;
    case 0x801FCBEu: goto L_801FCBE;
    case 0x801FCC0u: goto L_801FCC0;
    case 0x801FCC2u: goto L_801FCC2;
    case 0x801FCC4u: goto L_801FCC4;
    case 0x801FCC6u: goto L_801FCC6;
    case 0x801FCC8u: goto L_801FCC8;
    case 0x801FCCAu: goto L_801FCCA;
    case 0x801FCCCu: goto L_801FCCC;
    case 0x801FCCEu: goto L_801FCCE;
    case 0x801FCD0u: goto L_801FCD0;
    case 0x801FCD2u: goto L_801FCD2;
    case 0x801FCD4u: goto L_801FCD4;
    case 0x801FCD6u: goto L_801FCD6;
    case 0x801FCD8u: goto L_801FCD8;
    case 0x801FCDAu: goto L_801FCDA;
    case 0x801FCDCu: goto L_801FCDC;
    case 0x801FCDEu: goto L_801FCDE;
    case 0x801FCE0u: goto L_801FCE0;
    case 0x801FCE2u: goto L_801FCE2;
    case 0x801FCE4u: goto L_801FCE4;
    case 0x801FCE6u: goto L_801FCE6;
    case 0x801FCE8u: goto L_801FCE8;
    case 0x801FCEAu: goto L_801FCEA;
    case 0x801FCECu: goto L_801FCEC;
    case 0x801FCEEu: goto L_801FCEE;
    case 0x801FCF0u: goto L_801FCF0;
    case 0x801FCF2u: goto L_801FCF2;
    case 0x801FCF4u: goto L_801FCF4;
    case 0x801FCF6u: goto L_801FCF6;
    case 0x801FCF8u: goto L_801FCF8;
    case 0x801FCFAu: goto L_801FCFA;
    case 0x801FCFCu: goto L_801FCFC;
    case 0x801FCFEu: goto L_801FCFE;
    case 0x801FD00u: goto L_801FD00;
    case 0x801FD02u: goto L_801FD02;
    case 0x801FD04u: goto L_801FD04;
    case 0x801FD06u: goto L_801FD06;
    case 0x801FD08u: goto L_801FD08;
    case 0x801FD0Au: goto L_801FD0A;
    case 0x801FD0Cu: goto L_801FD0C;
    case 0x801FD0Eu: goto L_801FD0E;
    default: goto bad;
    }
L_801FC98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FC9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FC9C: cyc -= 2; r14 = 0x8049CA0u;
L_801FC9E: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x801FCA1u; pc = t & ~1u; goto out; }
L_801FCA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FCA2: cyc -= 2; w8(r4 + 12, r0);
L_801FCA4: cyc -= 2; r14 = 0x8000CA8u;
L_801FCA6: cyc -= 2; { u32 t = r14 + 496; r14 = 0x801FCA9u; pc = t & ~1u; goto out; }
L_801FCA8: cyc -= 2; w8(r4 + 14, r0);
L_801FCAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801FCAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801FCAE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801FCB0: cyc -= 2; r0 = rd8(r5 + 14);
L_801FCB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801FCB4: cyc -= 2; w8(r5 + 14, r0);
L_801FCB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801FCB8: cyc -= 2; CMP(r0, 0x0u);
L_801FCBA: cyc -= 2; if (!fz) { pc = 0x801FD24u; goto out; }
L_801FCBC: cyc -= 2; r14 = 0x8000CC0u;
L_801FCBE: cyc -= 2; { u32 t = r14 + 472; r14 = 0x801FCC1u; pc = t & ~1u; goto out; }
L_801FCC0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_801FCC2: cyc -= 2; r1 &= r0; NZ(r1);
L_801FCC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801FCC6: cyc -= 2; r14 = 0x801FCCAu;
L_801FCC8: cyc -= 2; { u32 t = r14 + 410; r14 = 0x801FCCBu; pc = t & ~1u; goto out; }
L_801FCCA: cyc -= 2; CMP(r0, 0x0u);
L_801FCCC: cyc -= 2; if (fz) { pc = 0x801FD18u; goto out; }
L_801FCCE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801FCD0: cyc -= 2; w8(r5 + 12, r0);
L_801FCD2: cyc -= 2; r1 = rd8(r5 + 24);
L_801FCD4: cyc -= 2; SUBS(r0, r0, 0x6u);
L_801FCD6: cyc -= 2; r0 &= r1; NZ(r0);
L_801FCD8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FCDA: cyc -= 2; r0 |= r1; NZ(r0);
L_801FCDC: cyc -= 2; w8(r5 + 24, r0);
L_801FCDE: cyc -= 2; r0 = 0x20000B0u;
L_801FCE0: cyc -= 2; r1 = ldr32(r0 + 0);
L_801FCE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801FCE4: cyc -= 2; r14 = 0x8003CE8u;
L_801FCE6: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x801FCE9u; pc = t & ~1u; goto out; }
L_801FCE8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FCEA: cyc -= 2; r14 = 0x8000CEEu;
L_801FCEC: cyc -= 2; { u32 t = r14 + 426; r14 = 0x801FCEFu; pc = t & ~1u; goto out; }
L_801FCEE: cyc -= 2; r2 = 0x80C9BF0u;
L_801FCF0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FCF2: cyc -= 2; r1 &= r0; NZ(r1);
L_801FCF4: cyc -= 2; ADDS(r1, r1, r2);
L_801FCF6: cyc -= 2; r0 = rd8(r1 + 0);
L_801FCF8: cyc -= 2; ADDS(r0, r0, r4);
L_801FCFA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_801FCFC: cyc -= 2; r0 &= r1; NZ(r0);
L_801FCFE: cyc -= 2; w8(r5 + 21, r0);
L_801FD00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801FD02: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801FD04: cyc -= 2; r14 = 0x8003D08u;
L_801FD06: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x801FD09u; pc = t & ~1u; goto out; }
L_801FD08: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801FD0A: cyc -= 2; r14 = 0x8015D0Eu;
L_801FD0C: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x801FD0Fu; pc = t & ~1u; goto out; }
L_801FD0E: cyc -= 2; { pc = 0x801FD24u; goto out; }
    pc = 0x801FD10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_553(void)
{
    REGS();
    switch (pc) {
    case 0x801FD18u: goto L_801FD18;
    case 0x801FD1Au: goto L_801FD1A;
    case 0x801FD1Cu: goto L_801FD1C;
    case 0x801FD1Eu: goto L_801FD1E;
    case 0x801FD20u: goto L_801FD20;
    case 0x801FD22u: goto L_801FD22;
    case 0x801FD24u: goto L_801FD24;
    default: goto bad;
    }
L_801FD18: cyc -= 2; r14 = 0x8000D1Cu;
L_801FD1A: cyc -= 2; { u32 t = r14 + 380; r14 = 0x801FD1Du; pc = t & ~1u; goto out; }
L_801FD1C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801FD1E: cyc -= 2; r0 &= r1; NZ(r0);
L_801FD20: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801FD22: cyc -= 2; w8(r5 + 14, r0);
L_801FD24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FD26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_554(void)
{
    REGS();
    switch (pc) {
    case 0x801FD28u: goto L_801FD28;
    case 0x801FD2Au: goto L_801FD2A;
    case 0x801FD2Cu: goto L_801FD2C;
    case 0x801FD2Eu: goto L_801FD2E;
    case 0x801FD30u: goto L_801FD30;
    case 0x801FD32u: goto L_801FD32;
    case 0x801FD34u: goto L_801FD34;
    case 0x801FD36u: goto L_801FD36;
    case 0x801FD38u: goto L_801FD38;
    case 0x801FD3Au: goto L_801FD3A;
    case 0x801FD3Cu: goto L_801FD3C;
    case 0x801FD3Eu: goto L_801FD3E;
    case 0x801FD40u: goto L_801FD40;
    case 0x801FD42u: goto L_801FD42;
    case 0x801FD44u: goto L_801FD44;
    case 0x801FD46u: goto L_801FD46;
    case 0x801FD48u: goto L_801FD48;
    case 0x801FD4Au: goto L_801FD4A;
    case 0x801FD4Cu: goto L_801FD4C;
    case 0x801FD4Eu: goto L_801FD4E;
    case 0x801FD50u: goto L_801FD50;
    case 0x801FD52u: goto L_801FD52;
    case 0x801FD54u: goto L_801FD54;
    case 0x801FD56u: goto L_801FD56;
    case 0x801FD58u: goto L_801FD58;
    case 0x801FD5Au: goto L_801FD5A;
    case 0x801FD5Cu: goto L_801FD5C;
    case 0x801FD5Eu: goto L_801FD5E;
    case 0x801FD60u: goto L_801FD60;
    case 0x801FD62u: goto L_801FD62;
    case 0x801FD64u: goto L_801FD64;
    case 0x801FD66u: goto L_801FD66;
    case 0x801FD68u: goto L_801FD68;
    case 0x801FD6Au: goto L_801FD6A;
    case 0x801FD6Cu: goto L_801FD6C;
    case 0x801FD6Eu: goto L_801FD6E;
    case 0x801FD70u: goto L_801FD70;
    case 0x801FD72u: goto L_801FD72;
    case 0x801FD74u: goto L_801FD74;
    case 0x801FD76u: goto L_801FD76;
    case 0x801FD78u: goto L_801FD78;
    default: goto bad;
    }
L_801FD28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FD2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FD2C: cyc -= 2; r14 = 0x8003D30u;
L_801FD2E: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x801FD31u; pc = t & ~1u; goto out; }
L_801FD30: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801FD32: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_801FD34: cyc -= 2; r1 = rd8(r2 + 0);
L_801FD36: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FD38: cyc -= 2; r0 &= r1; NZ(r0);
L_801FD3A: cyc -= 2; CMP(r0, 0x0u);
L_801FD3C: cyc -= 2; if (fz) goto L_801FD62;
L_801FD3E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801FD40: cyc -= 2; w8(r4 + 12, r0);
L_801FD42: cyc -= 2; r0 = rd8(r4 + 10);
L_801FD44: cyc -= 2; CMP(r0, 0x0u);
L_801FD46: cyc -= 2; if (!fz) goto L_801FD50;
L_801FD48: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801FD4A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_801FD4C: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_801FD4E: cyc -= 2; goto L_801FD56;
L_801FD50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801FD52: cyc -= 2; ADDS(r1, r1, 0x74u);
L_801FD54: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_801FD56: cyc -= 2; w16(r1 + 0, r0);
L_801FD58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FD5A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801FD5C: cyc -= 2; r14 = 0x8003D60u;
L_801FD5E: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x801FD61u; pc = t & ~1u; goto out; }
L_801FD60: cyc -= 2; goto L_801FD78;
L_801FD62: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FD64: cyc -= 2; r0 &= r1; NZ(r0);
L_801FD66: cyc -= 2; CMP(r0, 0x0u);
L_801FD68: cyc -= 2; if (fz) goto L_801FD78;
L_801FD6A: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_801FD6C: cyc -= 2; r0 &= r1; NZ(r0);
L_801FD6E: cyc -= 2; w8(r2 + 0, r0);
L_801FD70: cyc -= 2; r0 = rd8(r4 + 16);
L_801FD72: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801FD74: cyc -= 2; r0 |= r1; NZ(r0);
L_801FD76: cyc -= 2; w8(r4 + 16, r0);
L_801FD78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FD7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_555(void)
{
    REGS();
    switch (pc) {
    case 0x801FD7Cu: goto L_801FD7C;
    case 0x801FD7Eu: goto L_801FD7E;
    case 0x801FD80u: goto L_801FD80;
    case 0x801FD82u: goto L_801FD82;
    case 0x801FD84u: goto L_801FD84;
    case 0x801FD86u: goto L_801FD86;
    case 0x801FD88u: goto L_801FD88;
    case 0x801FD8Au: goto L_801FD8A;
    case 0x801FD8Cu: goto L_801FD8C;
    case 0x801FD8Eu: goto L_801FD8E;
    case 0x801FD90u: goto L_801FD90;
    case 0x801FD92u: goto L_801FD92;
    case 0x801FD94u: goto L_801FD94;
    case 0x801FD96u: goto L_801FD96;
    case 0x801FD98u: goto L_801FD98;
    case 0x801FD9Au: goto L_801FD9A;
    case 0x801FD9Cu: goto L_801FD9C;
    case 0x801FD9Eu: goto L_801FD9E;
    case 0x801FDA0u: goto L_801FDA0;
    case 0x801FDA2u: goto L_801FDA2;
    case 0x801FDA4u: goto L_801FDA4;
    case 0x801FDA6u: goto L_801FDA6;
    case 0x801FDA8u: goto L_801FDA8;
    case 0x801FDAAu: goto L_801FDAA;
    case 0x801FDACu: goto L_801FDAC;
    case 0x801FDAEu: goto L_801FDAE;
    default: goto bad;
    }
L_801FD7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FD7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FD80: cyc -= 2; r14 = 0x801FD84u;
L_801FD82: cyc -= 2; { u32 t = r14 + 332; r14 = 0x801FD85u; pc = t & ~1u; goto out; }
L_801FD84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FD86: cyc -= 2; r14 = 0x8003D8Au;
L_801FD88: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x801FD8Bu; pc = t & ~1u; goto out; }
L_801FD8A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801FD8C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_801FD8E: cyc -= 2; r0 = ldr16(r1 + 0);
L_801FD90: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801FD92: cyc -= 2; w16(r1 + 0, r0);
L_801FD94: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801FD96: cyc -= 2; CMP(r0, 0x0u);
L_801FD98: cyc -= 2; if (!fz) goto L_801FDAE;
L_801FD9A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801FD9C: cyc -= 2; w8(r4 + 12, r0);
L_801FD9E: cyc -= 2; r1 = rd8(r4 + 16);
L_801FDA0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801FDA2: cyc -= 2; r0 &= r1; NZ(r0);
L_801FDA4: cyc -= 2; w8(r4 + 16, r0);
L_801FDA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FDA8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FDAA: cyc -= 2; r14 = 0x8003DAEu;
L_801FDAC: cyc -= 2; { u32 t = r14 + 1354; r14 = 0x801FDAFu; pc = t & ~1u; goto out; }
L_801FDAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FDB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_556(void)
{
    REGS();
    switch (pc) {
    case 0x801FDB0u: goto L_801FDB0;
    case 0x801FDB2u: goto L_801FDB2;
    case 0x801FDB4u: goto L_801FDB4;
    case 0x801FDB6u: goto L_801FDB6;
    case 0x801FDB8u: goto L_801FDB8;
    case 0x801FDBAu: goto L_801FDBA;
    case 0x801FDBCu: goto L_801FDBC;
    case 0x801FDBEu: goto L_801FDBE;
    case 0x801FDC0u: goto L_801FDC0;
    case 0x801FDC2u: goto L_801FDC2;
    case 0x801FDC4u: goto L_801FDC4;
    case 0x801FDC6u: goto L_801FDC6;
    case 0x801FDC8u: goto L_801FDC8;
    case 0x801FDCAu: goto L_801FDCA;
    case 0x801FDCCu: goto L_801FDCC;
    case 0x801FDCEu: goto L_801FDCE;
    case 0x801FDD0u: goto L_801FDD0;
    case 0x801FDD2u: goto L_801FDD2;
    case 0x801FDD4u: goto L_801FDD4;
    case 0x801FDD6u: goto L_801FDD6;
    case 0x801FDD8u: goto L_801FDD8;
    case 0x801FDDAu: goto L_801FDDA;
    case 0x801FDDCu: goto L_801FDDC;
    default: goto bad;
    }
L_801FDB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FDB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FDB4: cyc -= 2; r14 = 0x801FDB8u;
L_801FDB6: cyc -= 2; { u32 t = r14 + 280; r14 = 0x801FDB9u; pc = t & ~1u; goto out; }
L_801FDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FDBA: cyc -= 2; r14 = 0x8003DBEu;
L_801FDBC: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x801FDBFu; pc = t & ~1u; goto out; }
L_801FDBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FDC0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801FDC2: cyc -= 2; r1 = rd8(r0 + 0);
L_801FDC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FDC6: cyc -= 2; r0 &= r1; NZ(r0);
L_801FDC8: cyc -= 2; CMP(r0, 0x0u);
L_801FDCA: cyc -= 2; if (fz) goto L_801FDDC;
L_801FDCC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FDCE: cyc -= 2; w8(r4 + 12, r0);
L_801FDD0: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_801FDD2: cyc -= 2; w8(r4 + 14, r0);
L_801FDD4: cyc -= 2; r1 = rd8(r4 + 24);
L_801FDD6: cyc -= 2; SUBS(r0, r0, 0xF4u);
L_801FDD8: cyc -= 2; r0 &= r1; NZ(r0);
L_801FDDA: cyc -= 2; w8(r4 + 24, r0);
L_801FDDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FDDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_557(void)
{
    REGS();
    switch (pc) {
    case 0x801FDE0u: goto L_801FDE0;
    case 0x801FDE2u: goto L_801FDE2;
    case 0x801FDE4u: goto L_801FDE4;
    case 0x801FDE6u: goto L_801FDE6;
    case 0x801FDE8u: goto L_801FDE8;
    case 0x801FDEAu: goto L_801FDEA;
    case 0x801FDECu: goto L_801FDEC;
    case 0x801FDEEu: goto L_801FDEE;
    case 0x801FDF0u: goto L_801FDF0;
    case 0x801FDF2u: goto L_801FDF2;
    case 0x801FDF4u: goto L_801FDF4;
    case 0x801FDF6u: goto L_801FDF6;
    case 0x801FDF8u: goto L_801FDF8;
    case 0x801FDFAu: goto L_801FDFA;
    case 0x801FDFCu: goto L_801FDFC;
    default: goto bad;
    }
L_801FDE0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801FDE2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801FDE4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801FDE6: cyc -= 2; ADDS(r5, r2, 0x0u);
L_801FDE8: cyc -= 2; r7 = 0x20000B0u;
L_801FDEA: cyc -= 2; r0 = ldr32(r7 + 0);
L_801FDEC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801FDEE: cyc -= 2; r2 = rd8(r0 + 0);
L_801FDF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FDF2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801FDF4: cyc -= 2; r14 = 0x7FFFDF8u;
L_801FDF6: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x801FDF9u; pc = t & ~1u; goto out; }
L_801FDF8: cyc -= 2; CMP(r0, 0x0u);
L_801FDFA: cyc -= 2; if (fz) { pc = 0x801FE30u; goto out; }
L_801FDFC: cyc -= 2; { pc = 0x801FE58u; goto out; }
    pc = 0x801FDFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_558(void)
{
    REGS();
    switch (pc) {
    case 0x801FE04u: goto L_801FE04;
    case 0x801FE06u: goto L_801FE06;
    case 0x801FE08u: goto L_801FE08;
    case 0x801FE0Au: goto L_801FE0A;
    case 0x801FE0Cu: goto L_801FE0C;
    case 0x801FE0Eu: goto L_801FE0E;
    case 0x801FE10u: goto L_801FE10;
    case 0x801FE12u: goto L_801FE12;
    case 0x801FE14u: goto L_801FE14;
    case 0x801FE16u: goto L_801FE16;
    case 0x801FE18u: goto L_801FE18;
    case 0x801FE1Au: goto L_801FE1A;
    case 0x801FE1Cu: goto L_801FE1C;
    case 0x801FE1Eu: goto L_801FE1E;
    case 0x801FE20u: goto L_801FE20;
    case 0x801FE22u: goto L_801FE22;
    case 0x801FE24u: goto L_801FE24;
    case 0x801FE26u: goto L_801FE26;
    case 0x801FE28u: goto L_801FE28;
    case 0x801FE2Au: goto L_801FE2A;
    default: goto bad;
    }
L_801FE04: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801FE06: cyc -= 2; SUBS(r0, 0u, r0);
L_801FE08: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801FE0A: cyc -= 2; r4 &= r1; NZ(r4);
L_801FE0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FE0E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801FE10: cyc -= 2; w16(r6 + 46, r0);
L_801FE12: cyc -= 2; r5 &= r1; NZ(r5);
L_801FE14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801FE16: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801FE18: cyc -= 2; w16(r6 + 50, r0);
L_801FE1A: cyc -= 2; r0 = 0x20000B0u;
L_801FE1C: cyc -= 2; r0 = ldr32(r0 + 0);
L_801FE1E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801FE20: cyc -= 2; r1 = rd8(r0 + 0);
L_801FE22: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801FE24: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801FE26: cyc -= 2; w8(r0 + 0, r1);
L_801FE28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FE2A: cyc -= 2; { pc = 0x801FE5Au; goto out; }
    pc = 0x801FE2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_559(void)
{
    REGS();
    switch (pc) {
    case 0x801FE30u: goto L_801FE30;
    case 0x801FE32u: goto L_801FE32;
    case 0x801FE34u: goto L_801FE34;
    case 0x801FE36u: goto L_801FE36;
    case 0x801FE38u: goto L_801FE38;
    case 0x801FE3Au: goto L_801FE3A;
    case 0x801FE3Cu: goto L_801FE3C;
    case 0x801FE3Eu: goto L_801FE3E;
    case 0x801FE40u: goto L_801FE40;
    case 0x801FE42u: goto L_801FE42;
    case 0x801FE44u: goto L_801FE44;
    case 0x801FE46u: goto L_801FE46;
    case 0x801FE48u: goto L_801FE48;
    case 0x801FE4Au: goto L_801FE4A;
    case 0x801FE4Cu: goto L_801FE4C;
    case 0x801FE4Eu: goto L_801FE4E;
    case 0x801FE50u: goto L_801FE50;
    case 0x801FE52u: goto L_801FE52;
    case 0x801FE54u: goto L_801FE54;
    case 0x801FE56u: goto L_801FE56;
    case 0x801FE58u: goto L_801FE58;
    case 0x801FE5Au: goto L_801FE5A;
    default: goto bad;
    }
L_801FE30: cyc -= 2; r0 = ldr32(r7 + 0);
L_801FE32: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801FE34: cyc -= 2; r2 = rd8(r0 + 0);
L_801FE36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FE38: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801FE3A: cyc -= 2; r14 = 0x7FFFE3Eu;
L_801FE3C: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x801FE3Fu; pc = t & ~1u; goto out; }
L_801FE3E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801FE40: cyc -= 2; r1 = 0x80C9BF2u;
L_801FE42: cyc -= 2; r0 = ldr16(r1 + 0);
L_801FE44: cyc -= 2; r2 = 0xFFFFu;
L_801FE46: cyc -= 2; CMP(r0, r2);
L_801FE48: cyc -= 2; if (fz) goto L_801FE58;
L_801FE4A: cyc -= 2; r0 = ldr16(r1 + 0);
L_801FE4C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801FE4E: cyc -= 2; CMP(r0, r3);
L_801FE50: cyc -= 2; if (fz) { pc = 0x801FE04u; goto out; }
L_801FE52: cyc -= 2; r0 = ldr16(r1 + 0);
L_801FE54: cyc -= 2; CMP(r0, r2);
L_801FE56: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801FE4Au; goto out; } goto L_801FE4A; }
L_801FE58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801FE5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FE5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_560(void)
{
    REGS();
    switch (pc) {
    case 0x801FE64u: goto L_801FE64;
    case 0x801FE66u: goto L_801FE66;
    case 0x801FE68u: goto L_801FE68;
    case 0x801FE6Au: goto L_801FE6A;
    case 0x801FE6Cu: goto L_801FE6C;
    case 0x801FE6Eu: goto L_801FE6E;
    case 0x801FE70u: goto L_801FE70;
    case 0x801FE72u: goto L_801FE72;
    case 0x801FE74u: goto L_801FE74;
    case 0x801FE76u: goto L_801FE76;
    case 0x801FE78u: goto L_801FE78;
    case 0x801FE7Au: goto L_801FE7A;
    case 0x801FE7Cu: goto L_801FE7C;
    case 0x801FE7Eu: goto L_801FE7E;
    case 0x801FE80u: goto L_801FE80;
    case 0x801FE82u: goto L_801FE82;
    case 0x801FE84u: goto L_801FE84;
    case 0x801FE86u: goto L_801FE86;
    case 0x801FE88u: goto L_801FE88;
    case 0x801FE8Au: goto L_801FE8A;
    case 0x801FE8Cu: goto L_801FE8C;
    case 0x801FE8Eu: goto L_801FE8E;
    case 0x801FE90u: goto L_801FE90;
    case 0x801FE92u: goto L_801FE92;
    case 0x801FE94u: goto L_801FE94;
    case 0x801FE96u: goto L_801FE96;
    case 0x801FE98u: goto L_801FE98;
    case 0x801FE9Au: goto L_801FE9A;
    case 0x801FE9Cu: goto L_801FE9C;
    case 0x801FE9Eu: goto L_801FE9E;
    case 0x801FEA0u: goto L_801FEA0;
    case 0x801FEA2u: goto L_801FEA2;
    case 0x801FEA4u: goto L_801FEA4;
    case 0x801FEA6u: goto L_801FEA6;
    case 0x801FEA8u: goto L_801FEA8;
    case 0x801FEAAu: goto L_801FEAA;
    case 0x801FEACu: goto L_801FEAC;
    case 0x801FEAEu: goto L_801FEAE;
    case 0x801FEB0u: goto L_801FEB0;
    case 0x801FEB2u: goto L_801FEB2;
    case 0x801FEB4u: goto L_801FEB4;
    case 0x801FEB6u: goto L_801FEB6;
    case 0x801FEB8u: goto L_801FEB8;
    case 0x801FEBAu: goto L_801FEBA;
    case 0x801FEBCu: goto L_801FEBC;
    case 0x801FEBEu: goto L_801FEBE;
    case 0x801FEC0u: goto L_801FEC0;
    case 0x801FEC2u: goto L_801FEC2;
    case 0x801FEC4u: goto L_801FEC4;
    case 0x801FEC6u: goto L_801FEC6;
    default: goto bad;
    }
L_801FE64: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801FE66: cyc -= 2; r7 = r9;
L_801FE68: cyc -= 2; r6 = r8_;
L_801FE6A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801FE6C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_801FE6E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801FE70: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FE72: cyc -= 2; r14 = 0x8048E76u;
L_801FE74: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x801FE77u; pc = t & ~1u; goto out; }
L_801FE76: cyc -= 2; CMP(r0, 0x0u);
L_801FE78: cyc -= 2; if (!fz) goto L_801FE7E;
L_801FE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801FE7C: cyc -= 2; goto L_801FEC0;
L_801FE7E: cyc -= 2; r0 = 0x20000B0u;
L_801FE80: cyc -= 2; r0 = ldr32(r0 + 0);
L_801FE82: cyc -= 2; r5 = ldr32(r0 + 44);
L_801FE84: cyc -= 2; r4 = ldr32(r0 + 48);
L_801FE86: cyc -= 2; r1 = 0x80C8888u;
L_801FE88: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801FE8A: cyc -= 2; ADDS(r0, r0, r1);
L_801FE8C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801FE8E: cyc -= 2; r0 = ldrsh(r0 + r2);
L_801FE90: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_801FE92: cyc -= 2; r9 = r0;
L_801FE94: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801FE96: cyc -= 2; ADDS(r0, r0, 0x80u);
L_801FE98: cyc -= 2; ADDS(r0, r0, r1);
L_801FE9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801FE9C: cyc -= 2; r0 = ldrsh(r0 + r1);
L_801FE9E: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_801FEA0: cyc -= 2; r8_ = r0;
L_801FEA2: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801FEA4: cyc -= 2; r5 = r5 + r9;
L_801FEA6: cyc -= 2; r2 = r8_;
L_801FEA8: cyc -= 2; SUBS(r4, r4, r2);
L_801FEAA: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_801FEAC: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
L_801FEAE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801FEB0: cyc -= 2; r14 = 0x801EEB4u;
L_801FEB2: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x801FEB5u; pc = t & ~1u; goto out; }
L_801FEB4: cyc -= 2; CMP(r0, 0x0u);
L_801FEB6: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801FE7Au; goto out; } goto L_801FE7A; }
L_801FEB8: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801FEBA: cyc -= 2; CMP(r6, 0x7u);
L_801FEBC: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801FEA4u; goto out; } goto L_801FEA4; }
L_801FEBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FEC0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801FEC2: cyc -= 2; r8_ = r3;
L_801FEC4: cyc -= 2; r9 = r4;
L_801FEC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FEC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_561(void)
{
    REGS();
    switch (pc) {
    case 0x801FED0u: goto L_801FED0;
    case 0x801FED2u: goto L_801FED2;
    case 0x801FED4u: goto L_801FED4;
    case 0x801FED6u: goto L_801FED6;
    case 0x801FED8u: goto L_801FED8;
    case 0x801FEDAu: goto L_801FEDA;
    case 0x801FEDCu: goto L_801FEDC;
    case 0x801FEDEu: goto L_801FEDE;
    case 0x801FEE0u: goto L_801FEE0;
    case 0x801FEE2u: goto L_801FEE2;
    case 0x801FEE4u: goto L_801FEE4;
    case 0x801FEE6u: goto L_801FEE6;
    case 0x801FEE8u: goto L_801FEE8;
    case 0x801FEEAu: goto L_801FEEA;
    case 0x801FEECu: goto L_801FEEC;
    case 0x801FEEEu: goto L_801FEEE;
    case 0x801FEF0u: goto L_801FEF0;
    case 0x801FEF2u: goto L_801FEF2;
    case 0x801FEF4u: goto L_801FEF4;
    case 0x801FEF6u: goto L_801FEF6;
    case 0x801FEF8u: goto L_801FEF8;
    case 0x801FEFAu: goto L_801FEFA;
    case 0x801FEFCu: goto L_801FEFC;
    case 0x801FEFEu: goto L_801FEFE;
    case 0x801FF00u: goto L_801FF00;
    case 0x801FF02u: goto L_801FF02;
    case 0x801FF04u: goto L_801FF04;
    case 0x801FF06u: goto L_801FF06;
    case 0x801FF08u: goto L_801FF08;
    case 0x801FF0Au: goto L_801FF0A;
    case 0x801FF0Cu: goto L_801FF0C;
    case 0x801FF0Eu: goto L_801FF0E;
    case 0x801FF10u: goto L_801FF10;
    case 0x801FF12u: goto L_801FF12;
    case 0x801FF14u: goto L_801FF14;
    case 0x801FF16u: goto L_801FF16;
    case 0x801FF18u: goto L_801FF18;
    case 0x801FF1Au: goto L_801FF1A;
    case 0x801FF1Cu: goto L_801FF1C;
    default: goto bad;
    }
L_801FED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FED2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FED4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FED6: cyc -= 2; r14 = 0x8048EDAu;
L_801FED8: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x801FEDBu; pc = t & ~1u; goto out; }
L_801FEDA: cyc -= 2; CMP(r0, 0x0u);
L_801FEDC: cyc -= 2; if (!fz) goto L_801FEE6;
L_801FEDE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801FEE0: cyc -= 2; ADDS(r1, r1, 0x74u);
L_801FEE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FEE4: cyc -= 2; w16(r1 + 0, r0);
L_801FEE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FEE8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801FEEA: cyc -= 2; r0 = rd8(r0 + 0);
L_801FEEC: cyc -= 2; r2 = 0xFu; NZ(r2);
L_801FEEE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801FEF0: cyc -= 2; r1 &= r0; NZ(r1);
L_801FEF2: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801FEF4: cyc -= 2; w16(r4 + 36, r1);
L_801FEF6: cyc -= 2; r0 = rd8(r4 + 10);
L_801FEF8: cyc -= 2; CMP(r0, 0x0u);
L_801FEFA: cyc -= 2; if (!fz) { pc = 0x801FF24u; goto out; }
L_801FEFC: cyc -= 2; r1 = rd8(r4 + 15);
L_801FEFE: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801FF00: cyc -= 2; w8(r4 + 15, r0);
L_801FF02: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801FF04: cyc -= 2; r0 &= r1; NZ(r0);
L_801FF06: cyc -= 2; CMP(r0, 0x0u);
L_801FF08: cyc -= 2; if (!fz) { pc = 0x801FF4Au; goto out; }
L_801FF0A: cyc -= 2; r0 = 0x20000B0u;
L_801FF0C: cyc -= 2; r1 = ldr32(r0 + 0);
L_801FF0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF10: cyc -= 2; r14 = 0x8000F14u;
L_801FF12: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x801FF15u; pc = t & ~1u; goto out; }
L_801FF14: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801FF16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF18: cyc -= 2; r14 = 0x8003F1Cu;
L_801FF1A: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x801FF1Du; pc = t & ~1u; goto out; }
L_801FF1C: cyc -= 2; { pc = 0x801FF4Au; goto out; }
    pc = 0x801FF1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_562(void)
{
    REGS();
    switch (pc) {
    case 0x801FF24u: goto L_801FF24;
    case 0x801FF26u: goto L_801FF26;
    case 0x801FF28u: goto L_801FF28;
    case 0x801FF2Au: goto L_801FF2A;
    case 0x801FF2Cu: goto L_801FF2C;
    case 0x801FF2Eu: goto L_801FF2E;
    case 0x801FF30u: goto L_801FF30;
    case 0x801FF32u: goto L_801FF32;
    case 0x801FF34u: goto L_801FF34;
    case 0x801FF36u: goto L_801FF36;
    case 0x801FF38u: goto L_801FF38;
    case 0x801FF3Au: goto L_801FF3A;
    case 0x801FF3Cu: goto L_801FF3C;
    case 0x801FF3Eu: goto L_801FF3E;
    case 0x801FF40u: goto L_801FF40;
    case 0x801FF42u: goto L_801FF42;
    case 0x801FF44u: goto L_801FF44;
    case 0x801FF46u: goto L_801FF46;
    case 0x801FF48u: goto L_801FF48;
    case 0x801FF4Au: goto L_801FF4A;
    case 0x801FF4Cu: goto L_801FF4C;
    case 0x801FF4Eu: goto L_801FF4E;
    case 0x801FF50u: goto L_801FF50;
    default: goto bad;
    }
L_801FF24: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801FF26: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801FF28: cyc -= 2; w16(r4 + 36, r0);
L_801FF2A: cyc -= 2; r1 = rd8(r4 + 15);
L_801FF2C: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801FF2E: cyc -= 2; w8(r4 + 15, r0);
L_801FF30: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801FF32: cyc -= 2; r0 &= r1; NZ(r0);
L_801FF34: cyc -= 2; CMP(r0, 0x0u);
L_801FF36: cyc -= 2; if (!fz) goto L_801FF4A;
L_801FF38: cyc -= 2; r0 = 0x20000B0u;
L_801FF3A: cyc -= 2; r1 = ldr32(r0 + 0);
L_801FF3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF3E: cyc -= 2; r14 = 0x8000F42u;
L_801FF40: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x801FF43u; pc = t & ~1u; goto out; }
L_801FF42: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801FF44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF46: cyc -= 2; r14 = 0x8003F4Au;
L_801FF48: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x801FF4Bu; pc = t & ~1u; goto out; }
L_801FF4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF4C: cyc -= 2; r14 = 0x80ADF50u;
L_801FF4E: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x801FF51u; pc = t & ~1u; goto out; }
L_801FF50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_563(void)
{
    REGS();
    switch (pc) {
    case 0x801FF58u: goto L_801FF58;
    case 0x801FF5Au: goto L_801FF5A;
    case 0x801FF5Cu: goto L_801FF5C;
    case 0x801FF5Eu: goto L_801FF5E;
    case 0x801FF60u: goto L_801FF60;
    case 0x801FF62u: goto L_801FF62;
    case 0x801FF64u: goto L_801FF64;
    case 0x801FF66u: goto L_801FF66;
    case 0x801FF68u: goto L_801FF68;
    case 0x801FF6Au: goto L_801FF6A;
    case 0x801FF6Cu: goto L_801FF6C;
    case 0x801FF6Eu: goto L_801FF6E;
    case 0x801FF70u: goto L_801FF70;
    case 0x801FF72u: goto L_801FF72;
    case 0x801FF74u: goto L_801FF74;
    case 0x801FF76u: goto L_801FF76;
    case 0x801FF78u: goto L_801FF78;
    default: goto bad;
    }
L_801FF58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FF5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FF5C: cyc -= 2; r0 = rd8(r4 + 10);
L_801FF5E: cyc -= 2; CMP(r0, 0x0u);
L_801FF60: cyc -= 2; if (!fz) { pc = 0x801FF80u; goto out; }
L_801FF62: cyc -= 2; r1 = 0x80C9C98u;
L_801FF64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF66: cyc -= 2; r14 = 0x8000F6Au;
L_801FF68: cyc -= 2; { u32 t = r14 + 892; r14 = 0x801FF6Bu; pc = t & ~1u; goto out; }
L_801FF6A: cyc -= 2; r3 = 0x10u; NZ(r3);
L_801FF6C: cyc -= 2; SUBS(r3, 0u, r3);
L_801FF6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801FF72: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801FF74: cyc -= 2; r14 = 0x8049F78u;
L_801FF76: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x801FF79u; pc = t & ~1u; goto out; }
L_801FF78: cyc -= 2; { pc = 0x801FF90u; goto out; }
    pc = 0x801FF7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_564(void)
{
    REGS();
    switch (pc) {
    case 0x801FF80u: goto L_801FF80;
    case 0x801FF82u: goto L_801FF82;
    case 0x801FF84u: goto L_801FF84;
    case 0x801FF86u: goto L_801FF86;
    case 0x801FF88u: goto L_801FF88;
    case 0x801FF8Au: goto L_801FF8A;
    case 0x801FF8Cu: goto L_801FF8C;
    case 0x801FF8Eu: goto L_801FF8E;
    case 0x801FF90u: goto L_801FF90;
    default: goto bad;
    }
L_801FF80: cyc -= 2; r0 = 0x80C9CB0u;
L_801FF82: cyc -= 2; r1 = rd8(r4 + 12);
L_801FF84: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801FF86: cyc -= 2; ADDS(r1, r1, r0);
L_801FF88: cyc -= 2; r1 = ldr32(r1 + 0);
L_801FF8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FF8C: cyc -= 2; r14 = 0x7FFFF90u;
L_801FF8E: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x801FF91u; pc = t & ~1u; goto out; }
L_801FF90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FF92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_565(void)
{
    REGS();
    switch (pc) {
    case 0x801FF98u: goto L_801FF98;
    case 0x801FF9Au: goto L_801FF9A;
    case 0x801FF9Cu: goto L_801FF9C;
    case 0x801FF9Eu: goto L_801FF9E;
    case 0x801FFA0u: goto L_801FFA0;
    case 0x801FFA2u: goto L_801FFA2;
    case 0x801FFA4u: goto L_801FFA4;
    case 0x801FFA6u: goto L_801FFA6;
    case 0x801FFA8u: goto L_801FFA8;
    case 0x801FFAAu: goto L_801FFAA;
    case 0x801FFACu: goto L_801FFAC;
    case 0x801FFAEu: goto L_801FFAE;
    case 0x801FFB0u: goto L_801FFB0;
    case 0x801FFB2u: goto L_801FFB2;
    case 0x801FFB4u: goto L_801FFB4;
    case 0x801FFB6u: goto L_801FFB6;
    case 0x801FFB8u: goto L_801FFB8;
    case 0x801FFBAu: goto L_801FFBA;
    case 0x801FFBCu: goto L_801FFBC;
    case 0x801FFBEu: goto L_801FFBE;
    case 0x801FFC0u: goto L_801FFC0;
    case 0x801FFC2u: goto L_801FFC2;
    case 0x801FFC4u: goto L_801FFC4;
    case 0x801FFC6u: goto L_801FFC6;
    case 0x801FFC8u: goto L_801FFC8;
    case 0x801FFCAu: goto L_801FFCA;
    case 0x801FFCCu: goto L_801FFCC;
    case 0x801FFCEu: goto L_801FFCE;
    default: goto bad;
    }
L_801FF98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FF9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FF9C: cyc -= 2; r1 = 0x80C9CB8u;
L_801FF9E: cyc -= 2; r0 = rd8(r4 + 12);
L_801FFA0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801FFA2: cyc -= 2; ADDS(r0, r0, r1);
L_801FFA4: cyc -= 2; r1 = ldr32(r0 + 0);
L_801FFA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FFA8: cyc -= 2; r14 = 0x7FFFFACu;
L_801FFAA: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x801FFADu; pc = t & ~1u; goto out; }
L_801FFAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FFAE: cyc -= 2; ADDS(r0, r0, 0x81u);
L_801FFB0: cyc -= 2; r0 = rd8(r0 + 0);
L_801FFB2: cyc -= 2; CMP(r0, 0x0u);
L_801FFB4: cyc -= 2; if (fz) goto L_801FFCE;
L_801FFB6: cyc -= 2; r2 = 0x80C9CE0u;
L_801FFB8: cyc -= 2; r1 = rd8(r4 + 15);
L_801FFBA: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801FFBC: cyc -= 2; w8(r4 + 15, r0);
L_801FFBE: cyc -= 2; r0 = 0x30u; NZ(r0);
L_801FFC0: cyc -= 2; r0 &= r1; NZ(r0);
L_801FFC2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801FFC4: cyc -= 2; ADDS(r0, r0, r2);
L_801FFC6: cyc -= 2; r0 = rd8(r0 + 0);
L_801FFC8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801FFCA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_801FFCC: cyc -= 2; w16(r4 + 54, r0);
L_801FFCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FFD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_566(void)
{
    REGS();
    switch (pc) {
    case 0x801FFD8u: goto L_801FFD8;
    case 0x801FFDAu: goto L_801FFDA;
    case 0x801FFDCu: goto L_801FFDC;
    case 0x801FFDEu: goto L_801FFDE;
    case 0x801FFE0u: goto L_801FFE0;
    case 0x801FFE2u: goto L_801FFE2;
    case 0x801FFE4u: goto L_801FFE4;
    case 0x801FFE6u: goto L_801FFE6;
    case 0x801FFE8u: goto L_801FFE8;
    case 0x801FFEAu: goto L_801FFEA;
    case 0x801FFECu: goto L_801FFEC;
    case 0x801FFEEu: goto L_801FFEE;
    case 0x801FFF0u: goto L_801FFF0;
    case 0x801FFF2u: goto L_801FFF2;
    case 0x801FFF4u: goto L_801FFF4;
    case 0x801FFF6u: goto L_801FFF6;
    case 0x801FFF8u: goto L_801FFF8;
    case 0x801FFFAu: goto L_801FFFA;
    case 0x801FFFCu: goto L_801FFFC;
    case 0x801FFFEu: goto L_801FFFE;
    case 0x8020000u: goto L_8020000;
    case 0x8020002u: goto L_8020002;
    case 0x8020004u: goto L_8020004;
    case 0x8020006u: goto L_8020006;
    case 0x8020008u: goto L_8020008;
    case 0x802000Au: goto L_802000A;
    case 0x802000Cu: goto L_802000C;
    case 0x802000Eu: goto L_802000E;
    case 0x8020010u: goto L_8020010;
    case 0x8020012u: goto L_8020012;
    case 0x8020014u: goto L_8020014;
    case 0x8020016u: goto L_8020016;
    case 0x8020018u: goto L_8020018;
    case 0x802001Au: goto L_802001A;
    case 0x802001Cu: goto L_802001C;
    case 0x802001Eu: goto L_802001E;
    case 0x8020020u: goto L_8020020;
    case 0x8020022u: goto L_8020022;
    case 0x8020024u: goto L_8020024;
    case 0x8020026u: goto L_8020026;
    case 0x8020028u: goto L_8020028;
    case 0x802002Au: goto L_802002A;
    case 0x802002Cu: goto L_802002C;
    case 0x802002Eu: goto L_802002E;
    case 0x8020030u: goto L_8020030;
    case 0x8020032u: goto L_8020032;
    case 0x8020034u: goto L_8020034;
    case 0x8020036u: goto L_8020036;
    case 0x8020038u: goto L_8020038;
    case 0x802003Au: goto L_802003A;
    case 0x802003Cu: goto L_802003C;
    case 0x802003Eu: goto L_802003E;
    case 0x8020040u: goto L_8020040;
    case 0x8020042u: goto L_8020042;
    case 0x8020044u: goto L_8020044;
    case 0x8020046u: goto L_8020046;
    case 0x8020048u: goto L_8020048;
    case 0x802004Au: goto L_802004A;
    case 0x802004Cu: goto L_802004C;
    case 0x802004Eu: goto L_802004E;
    case 0x8020050u: goto L_8020050;
    case 0x8020052u: goto L_8020052;
    case 0x8020054u: goto L_8020054;
    case 0x8020056u: goto L_8020056;
    case 0x8020058u: goto L_8020058;
    case 0x802005Au: goto L_802005A;
    case 0x802005Cu: goto L_802005C;
    case 0x802005Eu: goto L_802005E;
    case 0x8020060u: goto L_8020060;
    case 0x8020062u: goto L_8020062;
    case 0x8020064u: goto L_8020064;
    case 0x8020066u: goto L_8020066;
    case 0x8020068u: goto L_8020068;
    case 0x802006Au: goto L_802006A;
    case 0x802006Cu: goto L_802006C;
    case 0x802006Eu: goto L_802006E;
    case 0x8020070u: goto L_8020070;
    case 0x8020072u: goto L_8020072;
    case 0x8020074u: goto L_8020074;
    case 0x8020076u: goto L_8020076;
    case 0x8020078u: goto L_8020078;
    case 0x802007Au: goto L_802007A;
    case 0x802007Cu: goto L_802007C;
    case 0x802007Eu: goto L_802007E;
    default: goto bad;
    }
L_801FFD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801FFDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801FFDC: cyc -= 2; ADDS(r6, r4, 0x0u);
L_801FFDE: cyc -= 2; ADDS(r6, r6, 0x82u);
L_801FFE0: cyc -= 2; r0 = rd8(r6 + 0);
L_801FFE2: cyc -= 2; CMP(r0, 0x0u);
L_801FFE4: cyc -= 2; if (fz) goto L_8020064;
L_801FFE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FFE8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_801FFEA: cyc -= 2; r1 = rd8(r0 + 0);
L_801FFEC: cyc -= 2; CMP(r1, 0x94u);
L_801FFEE: cyc -= 2; if (!fz) goto L_8020014;
L_801FFF0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801FFF2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FFF4: cyc -= 2; r14 = 0x8049FF8u;
L_801FFF6: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x801FFF9u; pc = t & ~1u; goto out; }
L_801FFF8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801FFFA: cyc -= 2; CMP(r5, 0x0u);
L_801FFFC: cyc -= 2; if (fz) goto L_802000C;
L_801FFFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020000: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8020002: cyc -= 2; r14 = 0x806F006u;
L_8020004: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x8020007u; pc = t & ~1u; goto out; }
L_8020006: cyc -= 2; r0 = ldr16(r5 + 54);
L_8020008: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802000A: cyc -= 2; w16(r5 + 54, r0);
L_802000C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802000E: cyc -= 2; w8(r6 + 0, r0);
L_8020010: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8020012: cyc -= 2; goto L_802001A;
L_8020014: cyc -= 2; CMP(r1, 0x9Bu);
L_8020016: cyc -= 2; if (!fz) goto L_802003E;
L_8020018: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802001A: cyc -= 2; w8(r4 + 20, r0);
L_802001C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802001E: cyc -= 2; w8(r4 + 12, r0);
L_8020020: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020022: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020024: cyc -= 2; w16(r4 + 36, r0);
L_8020026: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020028: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_802002A: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_802002C: cyc -= 2; w8(r2 + 0, r0);
L_802002E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020030: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8020032: cyc -= 2; w8(r0 + 0, r1);
L_8020034: cyc -= 2; r1 = rd8(r4 + 20);
L_8020036: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020038: cyc -= 2; r14 = 0x800403Cu;
L_802003A: cyc -= 2; { u32 t = r14 + 700; r14 = 0x802003Du; pc = t & ~1u; goto out; }
L_802003C: cyc -= 2; goto L_8020064;
L_802003E: cyc -= 2; CMP(r1, 0x80u);
L_8020040: cyc -= 2; if (!fz) goto L_8020064;
L_8020042: cyc -= 2; r0 = rd8(r4 + 20);
L_8020044: cyc -= 2; CMP(r0, 0x0u);
L_8020046: cyc -= 2; if (!fz) goto L_8020064;
L_8020048: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802004A: cyc -= 2; w8(r4 + 12, r0);
L_802004C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802004E: cyc -= 2; w8(r4 + 14, r0);
L_8020050: cyc -= 2; w16(r4 + 36, r1);
L_8020052: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8020054: cyc -= 2; w8(r4 + 21, r0);
L_8020056: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020058: cyc -= 2; ADDS(r1, r1, 0x83u);
L_802005A: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802005C: cyc -= 2; w8(r1 + 0, r0);
L_802005E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020060: cyc -= 2; r14 = 0x8004064u;
L_8020062: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8020065u; pc = t & ~1u; goto out; }
L_8020064: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020066: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8020068: cyc -= 2; r0 = rd8(r0 + 0);
L_802006A: cyc -= 2; CMP(r0, 0x0u);
L_802006C: cyc -= 2; if (fz) goto L_8020076;
L_802006E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020070: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8020072: cyc -= 2; r14 = 0x804A076u;
L_8020074: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8020077u; pc = t & ~1u; goto out; }
L_8020076: cyc -= 2; r1 = 0x80C9C98u;
L_8020078: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802007A: cyc -= 2; r14 = 0x804A07Eu;
L_802007C: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x802007Fu; pc = t & ~1u; goto out; }
L_802007E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020080u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_567(void)
{
    REGS();
    switch (pc) {
    case 0x8020084u: goto L_8020084;
    case 0x8020086u: goto L_8020086;
    case 0x8020088u: goto L_8020088;
    case 0x802008Au: goto L_802008A;
    case 0x802008Cu: goto L_802008C;
    case 0x802008Eu: goto L_802008E;
    case 0x8020090u: goto L_8020090;
    case 0x8020092u: goto L_8020092;
    case 0x8020094u: goto L_8020094;
    case 0x8020096u: goto L_8020096;
    case 0x8020098u: goto L_8020098;
    case 0x802009Au: goto L_802009A;
    case 0x802009Cu: goto L_802009C;
    case 0x802009Eu: goto L_802009E;
    case 0x80200A0u: goto L_80200A0;
    case 0x80200A2u: goto L_80200A2;
    case 0x80200A4u: goto L_80200A4;
    case 0x80200A6u: goto L_80200A6;
    case 0x80200A8u: goto L_80200A8;
    default: goto bad;
    }
L_8020084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020088: cyc -= 2; r0 = rd8(r4 + 13);
L_802008A: cyc -= 2; CMP(r0, 0x2u);
L_802008C: cyc -= 2; if (fc && !fz) goto L_8020098;
L_802008E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020090: cyc -= 2; r14 = 0x806E094u;
L_8020092: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8020095u; pc = t & ~1u; goto out; }
L_8020094: cyc -= 2; CMP(r0, 0x0u);
L_8020096: cyc -= 2; if (fz) goto L_80200A8;
L_8020098: cyc -= 2; r0 = 0x80C9CE4u;
L_802009A: cyc -= 2; r1 = rd8(r4 + 13);
L_802009C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802009E: cyc -= 2; ADDS(r1, r1, r0);
L_80200A0: cyc -= 2; r1 = ldr32(r1 + 0);
L_80200A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80200A4: cyc -= 2; r14 = 0x80000A8u;
L_80200A6: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80200A9u; pc = t & ~1u; goto out; }
L_80200A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80200AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_568(void)
{
    REGS();
    switch (pc) {
    case 0x80200B0u: goto L_80200B0;
    case 0x80200B2u: goto L_80200B2;
    case 0x80200B4u: goto L_80200B4;
    case 0x80200B6u: goto L_80200B6;
    case 0x80200B8u: goto L_80200B8;
    case 0x80200BAu: goto L_80200BA;
    case 0x80200BCu: goto L_80200BC;
    case 0x80200BEu: goto L_80200BE;
    case 0x80200C0u: goto L_80200C0;
    case 0x80200C2u: goto L_80200C2;
    case 0x80200C4u: goto L_80200C4;
    case 0x80200C6u: goto L_80200C6;
    case 0x80200C8u: goto L_80200C8;
    case 0x80200CAu: goto L_80200CA;
    case 0x80200CCu: goto L_80200CC;
    case 0x80200CEu: goto L_80200CE;
    case 0x80200D0u: goto L_80200D0;
    case 0x80200D2u: goto L_80200D2;
    case 0x80200D4u: goto L_80200D4;
    case 0x80200D6u: goto L_80200D6;
    case 0x80200D8u: goto L_80200D8;
    case 0x80200DAu: goto L_80200DA;
    case 0x80200DCu: goto L_80200DC;
    case 0x80200DEu: goto L_80200DE;
    default: goto bad;
    }
L_80200B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80200B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80200B4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80200B6: cyc -= 2; w8(r2 + 13, r1);
L_80200B8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80200BA: cyc -= 2; w8(r2 + 29, r0);
L_80200BC: cyc -= 2; r3 = rd8(r2 + 20);
L_80200BE: cyc -= 2; CMP(r3, 0x0u);
L_80200C0: cyc -= 2; if (!fz) goto L_80200DE;
L_80200C2: cyc -= 2; w8(r2 + 20, r1);
L_80200C4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80200C6: cyc -= 2; w8(r2 + 12, r0);
L_80200C8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80200CA: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80200CC: cyc -= 2; r0 = 0x71u; NZ(r0);
L_80200CE: cyc -= 2; w8(r1 + 0, r0);
L_80200D0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80200D2: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80200D4: cyc -= 2; w8(r0 + 0, r3);
L_80200D6: cyc -= 2; r1 = rd8(r2 + 20);
L_80200D8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80200DA: cyc -= 2; r14 = 0x80040DEu;
L_80200DC: cyc -= 2; { u32 t = r14 + 538; r14 = 0x80200DFu; pc = t & ~1u; goto out; }
L_80200DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80200E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_569(void)
{
    REGS();
    switch (pc) {
    case 0x80200E0u: goto L_80200E0;
    case 0x80200E2u: goto L_80200E2;
    case 0x80200E4u: goto L_80200E4;
    case 0x80200E6u: goto L_80200E6;
    case 0x80200E8u: goto L_80200E8;
    case 0x80200EAu: goto L_80200EA;
    case 0x80200ECu: goto L_80200EC;
    case 0x80200EEu: goto L_80200EE;
    case 0x80200F0u: goto L_80200F0;
    case 0x80200F2u: goto L_80200F2;
    case 0x80200F4u: goto L_80200F4;
    case 0x80200F6u: goto L_80200F6;
    case 0x80200F8u: goto L_80200F8;
    default: goto bad;
    }
L_80200E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80200E2: cyc -= 2; r14 = 0x806E0E6u;
L_80200E4: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80200E7u; pc = t & ~1u; goto out; }
L_80200E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80200E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80200EA: cyc -= 2; r14 = 0x806E0EEu;
L_80200EC: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80200EFu; pc = t & ~1u; goto out; }
L_80200EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80200F0: cyc -= 2; r2 = rd8(r0 + 16);
L_80200F2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80200F4: cyc -= 2; r1 &= r2; NZ(r1);
L_80200F6: cyc -= 2; w8(r0 + 16, r1);
L_80200F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80200FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_570(void)
{
    REGS();
    switch (pc) {
    case 0x80200FCu: goto L_80200FC;
    default: goto bad;
    }
L_80200FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80200FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_571(void)
{
    REGS();
    switch (pc) {
    case 0x8020100u: goto L_8020100;
    case 0x8020102u: goto L_8020102;
    case 0x8020104u: goto L_8020104;
    case 0x8020106u: goto L_8020106;
    case 0x8020108u: goto L_8020108;
    case 0x802010Au: goto L_802010A;
    case 0x802010Cu: goto L_802010C;
    case 0x802010Eu: goto L_802010E;
    case 0x8020110u: goto L_8020110;
    case 0x8020112u: goto L_8020112;
    case 0x8020114u: goto L_8020114;
    case 0x8020116u: goto L_8020116;
    case 0x8020118u: goto L_8020118;
    case 0x802011Au: goto L_802011A;
    case 0x802011Cu: goto L_802011C;
    case 0x802011Eu: goto L_802011E;
    case 0x8020120u: goto L_8020120;
    case 0x8020122u: goto L_8020122;
    case 0x8020124u: goto L_8020124;
    case 0x8020126u: goto L_8020126;
    case 0x8020128u: goto L_8020128;
    case 0x802012Au: goto L_802012A;
    case 0x802012Cu: goto L_802012C;
    case 0x802012Eu: goto L_802012E;
    case 0x8020130u: goto L_8020130;
    case 0x8020132u: goto L_8020132;
    case 0x8020134u: goto L_8020134;
    case 0x8020136u: goto L_8020136;
    case 0x8020138u: goto L_8020138;
    case 0x802013Au: goto L_802013A;
    case 0x802013Cu: goto L_802013C;
    case 0x802013Eu: goto L_802013E;
    case 0x8020140u: goto L_8020140;
    case 0x8020142u: goto L_8020142;
    case 0x8020144u: goto L_8020144;
    case 0x8020146u: goto L_8020146;
    case 0x8020148u: goto L_8020148;
    case 0x802014Au: goto L_802014A;
    case 0x802014Cu: goto L_802014C;
    case 0x802014Eu: goto L_802014E;
    case 0x8020150u: goto L_8020150;
    case 0x8020152u: goto L_8020152;
    case 0x8020154u: goto L_8020154;
    case 0x8020156u: goto L_8020156;
    case 0x8020158u: goto L_8020158;
    case 0x802015Au: goto L_802015A;
    case 0x802015Cu: goto L_802015C;
    case 0x802015Eu: goto L_802015E;
    case 0x8020160u: goto L_8020160;
    case 0x8020162u: goto L_8020162;
    case 0x8020164u: goto L_8020164;
    case 0x8020166u: goto L_8020166;
    case 0x8020168u: goto L_8020168;
    case 0x802016Au: goto L_802016A;
    case 0x802016Cu: goto L_802016C;
    case 0x802016Eu: goto L_802016E;
    case 0x8020170u: goto L_8020170;
    case 0x8020172u: goto L_8020172;
    case 0x8020174u: goto L_8020174;
    case 0x8020176u: goto L_8020176;
    case 0x8020178u: goto L_8020178;
    default: goto bad;
    }
L_8020100: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020102: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8020104: cyc -= 2; r3 = rd8(r2 + 16);
L_8020106: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020108: cyc -= 2; r0 &= r3; NZ(r0);
L_802010A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802010C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802010E: cyc -= 2; CMP(r1, 0x0u);
L_8020110: cyc -= 2; if (fz) goto L_8020124;
L_8020112: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020114: cyc -= 2; r0 |= r3; NZ(r0);
L_8020116: cyc -= 2; w8(r2 + 16, r0);
L_8020118: cyc -= 2; ADDS(r2, r2, 0x3Au);
L_802011A: cyc -= 2; r1 = rd8(r2 + 0);
L_802011C: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_802011E: cyc -= 2; r0 &= r1; NZ(r0);
L_8020120: cyc -= 2; w8(r2 + 0, r0);
L_8020122: cyc -= 2; goto L_802012A;
L_8020124: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8020126: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8020128: cyc -= 2; w8(r0 + 0, r1);
L_802012A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802012C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802012E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020130: cyc -= 2; r14 = 0x804A134u;
L_8020132: cyc -= 2; { u32 t = r14 + 776; r14 = 0x8020135u; pc = t & ~1u; goto out; }
L_8020134: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8020136: cyc -= 2; w8(r4 + 12, r5);
L_8020138: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802013A: cyc -= 2; w8(r4 + 14, r0);
L_802013C: cyc -= 2; r14 = 0x8000140u;
L_802013E: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8020141u; pc = t & ~1u; goto out; }
L_8020140: cyc -= 2; w8(r4 + 15, r0);
L_8020142: cyc -= 2; r14 = 0x8000146u;
L_8020144: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8020147u; pc = t & ~1u; goto out; }
L_8020146: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8020148: cyc -= 2; r0 &= r1; NZ(r0);
L_802014A: cyc -= 2; w8(r4 + 21, r0);
L_802014C: cyc -= 2; r0 = 0x12u; NZ(r0);
L_802014E: cyc -= 2; w8(r4 + 28, r0);
L_8020150: cyc -= 2; r14 = 0x8000154u;
L_8020152: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8020155u; pc = t & ~1u; goto out; }
L_8020154: cyc -= 2; r0 &= r5; NZ(r0);
L_8020156: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_8020158: cyc -= 2; CMP(r0, 0x0u);
L_802015A: cyc -= 2; if (fz) goto L_802015E;
L_802015C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802015E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020160: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8020162: cyc -= 2; w8(r0 + 0, r1);
L_8020164: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8020166: cyc -= 2; w8(r0 + 0, r5);
L_8020168: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802016A: cyc -= 2; w8(r0 + 0, r5);
L_802016C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802016E: cyc -= 2; w8(r4 + 20, r0);
L_8020170: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020172: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020174: cyc -= 2; r14 = 0x8004178u;
L_8020176: cyc -= 2; { u32 t = r14 + 384; r14 = 0x8020179u; pc = t & ~1u; goto out; }
L_8020178: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802017Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_572(void)
{
    REGS();
    switch (pc) {
    case 0x802017Cu: goto L_802017C;
    case 0x802017Eu: goto L_802017E;
    case 0x8020180u: goto L_8020180;
    case 0x8020182u: goto L_8020182;
    case 0x8020184u: goto L_8020184;
    case 0x8020186u: goto L_8020186;
    case 0x8020188u: goto L_8020188;
    case 0x802018Au: goto L_802018A;
    case 0x802018Cu: goto L_802018C;
    case 0x802018Eu: goto L_802018E;
    case 0x8020190u: goto L_8020190;
    case 0x8020192u: goto L_8020192;
    case 0x8020194u: goto L_8020194;
    case 0x8020196u: goto L_8020196;
    case 0x8020198u: goto L_8020198;
    case 0x802019Au: goto L_802019A;
    case 0x802019Cu: goto L_802019C;
    case 0x802019Eu: goto L_802019E;
    case 0x80201A0u: goto L_80201A0;
    case 0x80201A2u: goto L_80201A2;
    case 0x80201A4u: goto L_80201A4;
    case 0x80201A6u: goto L_80201A6;
    case 0x80201A8u: goto L_80201A8;
    case 0x80201AAu: goto L_80201AA;
    case 0x80201ACu: goto L_80201AC;
    case 0x80201AEu: goto L_80201AE;
    case 0x80201B0u: goto L_80201B0;
    case 0x80201B2u: goto L_80201B2;
    case 0x80201B4u: goto L_80201B4;
    case 0x80201B6u: goto L_80201B6;
    case 0x80201B8u: goto L_80201B8;
    case 0x80201BAu: goto L_80201BA;
    case 0x80201BCu: goto L_80201BC;
    case 0x80201BEu: goto L_80201BE;
    case 0x80201C0u: goto L_80201C0;
    case 0x80201C2u: goto L_80201C2;
    case 0x80201C4u: goto L_80201C4;
    case 0x80201C6u: goto L_80201C6;
    case 0x80201C8u: goto L_80201C8;
    case 0x80201CAu: goto L_80201CA;
    case 0x80201CCu: goto L_80201CC;
    case 0x80201CEu: goto L_80201CE;
    case 0x80201D0u: goto L_80201D0;
    case 0x80201D2u: goto L_80201D2;
    case 0x80201D4u: goto L_80201D4;
    case 0x80201D6u: goto L_80201D6;
    case 0x80201D8u: goto L_80201D8;
    case 0x80201DAu: goto L_80201DA;
    case 0x80201DCu: goto L_80201DC;
    case 0x80201DEu: goto L_80201DE;
    case 0x80201E0u: goto L_80201E0;
    case 0x80201E2u: goto L_80201E2;
    case 0x80201E4u: goto L_80201E4;
    case 0x80201E6u: goto L_80201E6;
    case 0x80201E8u: goto L_80201E8;
    case 0x80201EAu: goto L_80201EA;
    case 0x80201ECu: goto L_80201EC;
    case 0x80201EEu: goto L_80201EE;
    case 0x80201F0u: goto L_80201F0;
    case 0x80201F2u: goto L_80201F2;
    case 0x80201F4u: goto L_80201F4;
    case 0x80201F6u: goto L_80201F6;
    case 0x80201F8u: goto L_80201F8;
    case 0x80201FAu: goto L_80201FA;
    case 0x80201FCu: goto L_80201FC;
    case 0x80201FEu: goto L_80201FE;
    case 0x8020200u: goto L_8020200;
    case 0x8020202u: goto L_8020202;
    case 0x8020204u: goto L_8020204;
    case 0x8020206u: goto L_8020206;
    case 0x8020208u: goto L_8020208;
    case 0x802020Au: goto L_802020A;
    case 0x802020Cu: goto L_802020C;
    case 0x802020Eu: goto L_802020E;
    case 0x8020210u: goto L_8020210;
    case 0x8020212u: goto L_8020212;
    case 0x8020214u: goto L_8020214;
    default: goto bad;
    }
L_802017C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802017E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020180: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8020182: cyc -= 2; ADDS(r5, r5, 0x83u);
L_8020184: cyc -= 2; r0 = rd8(r5 + 0);
L_8020186: cyc -= 2; CMP(r0, 0x0u);
L_8020188: cyc -= 2; if (fz) goto L_802018E;
L_802018A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802018C: cyc -= 2; w8(r5 + 0, r0);
L_802018E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020190: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020192: cyc -= 2; r14 = 0x8049196u;
L_8020194: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8020197u; pc = t & ~1u; goto out; }
L_8020196: cyc -= 2; CMP(r0, 0x0u);
L_8020198: cyc -= 2; if (fz) goto L_80201D0;
L_802019A: cyc -= 2; r0 = rd8(r5 + 0);
L_802019C: cyc -= 2; CMP(r0, 0x0u);
L_802019E: cyc -= 2; if (!fz) goto L_80201D0;
L_80201A0: cyc -= 2; r1 = rd8(r4 + 15);
L_80201A2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80201A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80201A6: cyc -= 2; CMP(r0, 0x0u);
L_80201A8: cyc -= 2; if (!fz) goto L_80201D0;
L_80201AA: cyc -= 2; r0 = 0x20000B0u;
L_80201AC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80201AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80201B0: cyc -= 2; r2 = 0x30u; NZ(r2);
L_80201B2: cyc -= 2; r14 = 0x80491B6u;
L_80201B4: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80201B7u; pc = t & ~1u; goto out; }
L_80201B6: cyc -= 2; CMP(r0, 0x0u);
L_80201B8: cyc -= 2; if (fz) goto L_80201D0;
L_80201BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80201BC: cyc -= 2; w8(r4 + 12, r0);
L_80201BE: cyc -= 2; r14 = 0x80001C2u;
L_80201C0: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x80201C3u; pc = t & ~1u; goto out; }
L_80201C2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80201C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80201C6: cyc -= 2; w8(r4 + 13, r0);
L_80201C8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80201CA: cyc -= 2; w8(r4 + 14, r0);
L_80201CC: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80201CE: cyc -= 2; w16(r4 + 36, r0);
L_80201D0: cyc -= 2; r0 = rd8(r4 + 14);
L_80201D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80201D4: cyc -= 2; w8(r4 + 14, r0);
L_80201D6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80201D8: cyc -= 2; CMP(r0, 0x0u);
L_80201DA: cyc -= 2; if (!fz) goto L_8020208;
L_80201DC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80201DE: cyc -= 2; w8(r4 + 14, r0);
L_80201E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80201E2: cyc -= 2; r14 = 0x80201E6u;
L_80201E4: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x80201E7u; pc = t & ~1u; goto out; }
L_80201E6: cyc -= 2; r14 = 0x80001EAu;
L_80201E8: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x80201EBu; pc = t & ~1u; goto out; }
L_80201EA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80201EC: cyc -= 2; r1 &= r0; NZ(r1);
L_80201EE: cyc -= 2; CMP(r1, 0x0u);
L_80201F0: cyc -= 2; if (!fz) goto L_8020208;
L_80201F2: cyc -= 2; r14 = 0x80001F6u;
L_80201F4: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80201F7u; pc = t & ~1u; goto out; }
L_80201F6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80201F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80201FA: cyc -= 2; r2 = 0xFEu; NZ(r2);
L_80201FC: cyc -= 2; CMP(r1, 0x0u);
L_80201FE: cyc -= 2; if (fz) goto L_8020202;
L_8020200: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8020202: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020204: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8020206: cyc -= 2; w8(r0 + 0, r2);
L_8020208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802020A: cyc -= 2; r14 = 0x80AE20Eu;
L_802020C: cyc -= 2; { u32 t = r14 + 818; r14 = 0x802020Fu; pc = t & ~1u; goto out; }
L_802020E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020210: cyc -= 2; r14 = 0x8004214u;
L_8020212: cyc -= 2; { u32 t = r14 + 248; r14 = 0x8020215u; pc = t & ~1u; goto out; }
L_8020214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_573(void)
{
    REGS();
    switch (pc) {
    case 0x802021Cu: goto L_802021C;
    case 0x802021Eu: goto L_802021E;
    case 0x8020220u: goto L_8020220;
    case 0x8020222u: goto L_8020222;
    case 0x8020224u: goto L_8020224;
    case 0x8020226u: goto L_8020226;
    case 0x8020228u: goto L_8020228;
    case 0x802022Au: goto L_802022A;
    case 0x802022Cu: goto L_802022C;
    case 0x802022Eu: goto L_802022E;
    case 0x8020230u: goto L_8020230;
    case 0x8020232u: goto L_8020232;
    case 0x8020234u: goto L_8020234;
    case 0x8020236u: goto L_8020236;
    case 0x8020238u: goto L_8020238;
    case 0x802023Au: goto L_802023A;
    case 0x802023Cu: goto L_802023C;
    case 0x802023Eu: goto L_802023E;
    case 0x8020240u: goto L_8020240;
    case 0x8020242u: goto L_8020242;
    case 0x8020244u: goto L_8020244;
    case 0x8020246u: goto L_8020246;
    case 0x8020248u: goto L_8020248;
    case 0x802024Au: goto L_802024A;
    case 0x802024Cu: goto L_802024C;
    case 0x802024Eu: goto L_802024E;
    case 0x8020250u: goto L_8020250;
    case 0x8020252u: goto L_8020252;
    case 0x8020254u: goto L_8020254;
    case 0x8020256u: goto L_8020256;
    case 0x8020258u: goto L_8020258;
    case 0x802025Au: goto L_802025A;
    case 0x802025Cu: goto L_802025C;
    case 0x802025Eu: goto L_802025E;
    case 0x8020260u: goto L_8020260;
    case 0x8020262u: goto L_8020262;
    case 0x8020264u: goto L_8020264;
    case 0x8020266u: goto L_8020266;
    case 0x8020268u: goto L_8020268;
    case 0x802026Au: goto L_802026A;
    case 0x802026Cu: goto L_802026C;
    case 0x802026Eu: goto L_802026E;
    case 0x8020270u: goto L_8020270;
    case 0x8020272u: goto L_8020272;
    case 0x8020274u: goto L_8020274;
    case 0x8020276u: goto L_8020276;
    default: goto bad;
    }
L_802021C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802021E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8020220: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020222: cyc -= 2; r14 = 0x8049226u;
L_8020224: cyc -= 2; { u32 t = r14 + 2770; r14 = 0x8020227u; pc = t & ~1u; goto out; }
L_8020226: cyc -= 2; CMP(r0, 0x0u);
L_8020228: cyc -= 2; if (fz) { pc = 0x8020280u; goto out; }
L_802022A: cyc -= 2; r0 = rd8(r5 + 14);
L_802022C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802022E: cyc -= 2; w8(r5 + 14, r1);
L_8020230: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020232: cyc -= 2; CMP(r0, 0x0u);
L_8020234: cyc -= 2; if (fz) goto L_8020248;
L_8020236: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_8020238: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802023A: cyc -= 2; r0 &= r1; NZ(r0);
L_802023C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802023E: cyc -= 2; SUBS(r1, r1, r0);
L_8020240: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8020242: cyc -= 2; r14 = 0x8004246u;
L_8020244: cyc -= 2; { u32 t = r14 + 200; r14 = 0x8020247u; pc = t & ~1u; goto out; }
L_8020246: cyc -= 2; { pc = 0x802028Eu; goto out; }
L_8020248: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802024A: cyc -= 2; w8(r5 + 12, r0);
L_802024C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802024E: cyc -= 2; w8(r5 + 14, r0);
L_8020250: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8020252: cyc -= 2; w16(r5 + 36, r0);
L_8020254: cyc -= 2; r0 = 0x20000B0u;
L_8020256: cyc -= 2; r1 = ldr32(r0 + 0);
L_8020258: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802025A: cyc -= 2; r14 = 0x800425Eu;
L_802025C: cyc -= 2; { u32 t = r14 + 1022; r14 = 0x802025Fu; pc = t & ~1u; goto out; }
L_802025E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020260: cyc -= 2; r14 = 0x8000264u;
L_8020262: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x8020265u; pc = t & ~1u; goto out; }
L_8020264: cyc -= 2; r2 = 0x80C9CFCu;
L_8020266: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020268: cyc -= 2; r1 &= r0; NZ(r1);
L_802026A: cyc -= 2; ADDS(r1, r1, r2);
L_802026C: cyc -= 2; r0 = rd8(r1 + 0);
L_802026E: cyc -= 2; ADDS(r0, r0, r4);
L_8020270: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8020272: cyc -= 2; r0 &= r1; NZ(r0);
L_8020274: cyc -= 2; w8(r5 + 21, r0);
L_8020276: cyc -= 2; { pc = 0x8020286u; goto out; }
    pc = 0x8020278u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_574(void)
{
    REGS();
    switch (pc) {
    case 0x8020280u: goto L_8020280;
    case 0x8020282u: goto L_8020282;
    case 0x8020284u: goto L_8020284;
    case 0x8020286u: goto L_8020286;
    case 0x8020288u: goto L_8020288;
    case 0x802028Au: goto L_802028A;
    case 0x802028Cu: goto L_802028C;
    case 0x802028Eu: goto L_802028E;
    case 0x8020290u: goto L_8020290;
    case 0x8020292u: goto L_8020292;
    case 0x8020294u: goto L_8020294;
    case 0x8020296u: goto L_8020296;
    case 0x8020298u: goto L_8020298;
    case 0x802029Au: goto L_802029A;
    case 0x802029Cu: goto L_802029C;
    case 0x802029Eu: goto L_802029E;
    case 0x80202A0u: goto L_80202A0;
    case 0x80202A2u: goto L_80202A2;
    case 0x80202A4u: goto L_80202A4;
    case 0x80202A6u: goto L_80202A6;
    case 0x80202A8u: goto L_80202A8;
    case 0x80202AAu: goto L_80202AA;
    case 0x80202ACu: goto L_80202AC;
    case 0x80202AEu: goto L_80202AE;
    case 0x80202B0u: goto L_80202B0;
    case 0x80202B2u: goto L_80202B2;
    case 0x80202B4u: goto L_80202B4;
    case 0x80202B6u: goto L_80202B6;
    case 0x80202B8u: goto L_80202B8;
    case 0x80202BAu: goto L_80202BA;
    case 0x80202BCu: goto L_80202BC;
    case 0x80202BEu: goto L_80202BE;
    case 0x80202C0u: goto L_80202C0;
    case 0x80202C2u: goto L_80202C2;
    case 0x80202C4u: goto L_80202C4;
    case 0x80202C6u: goto L_80202C6;
    case 0x80202C8u: goto L_80202C8;
    case 0x80202CAu: goto L_80202CA;
    case 0x80202CCu: goto L_80202CC;
    case 0x80202CEu: goto L_80202CE;
    case 0x80202D0u: goto L_80202D0;
    case 0x80202D2u: goto L_80202D2;
    case 0x80202D4u: goto L_80202D4;
    case 0x80202D6u: goto L_80202D6;
    case 0x80202D8u: goto L_80202D8;
    case 0x80202DAu: goto L_80202DA;
    case 0x80202DCu: goto L_80202DC;
    case 0x80202DEu: goto L_80202DE;
    case 0x80202E0u: goto L_80202E0;
    case 0x80202E2u: goto L_80202E2;
    case 0x80202E4u: goto L_80202E4;
    case 0x80202E6u: goto L_80202E6;
    case 0x80202E8u: goto L_80202E8;
    default: goto bad;
    }
L_8020280: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8020282: cyc -= 2; r14 = 0x8020286u;
L_8020284: cyc -= 2; { u32 t = r14 + 878; r14 = 0x8020287u; pc = t & ~1u; goto out; }
L_8020286: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8020288: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802028A: cyc -= 2; r14 = 0x800428Eu;
L_802028C: cyc -= 2; { u32 t = r14 + 128; r14 = 0x802028Fu; pc = t & ~1u; goto out; }
L_802028E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020290: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020292: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020294: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020296: cyc -= 2; r14 = 0x804929Au;
L_8020298: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x802029Bu; pc = t & ~1u; goto out; }
L_802029A: cyc -= 2; CMP(r0, 0x0u);
L_802029C: cyc -= 2; if (fz) { pc = 0x80202F4u; goto out; }
L_802029E: cyc -= 2; r0 = rd8(r4 + 14);
L_80202A0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80202A2: cyc -= 2; w8(r4 + 14, r0);
L_80202A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80202A6: cyc -= 2; CMP(r0, 0x0u);
L_80202A8: cyc -= 2; if (!fz) goto L_80202B0;
L_80202AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202AC: cyc -= 2; r14 = 0x80202B0u;
L_80202AE: cyc -= 2; { u32 t = r14 + 836; r14 = 0x80202B1u; pc = t & ~1u; goto out; }
L_80202B0: cyc -= 2; r1 = rd8(r4 + 14);
L_80202B2: cyc -= 2; CMP(r1, 0x3Cu);
L_80202B4: cyc -= 2; if (!fc || fz) goto L_80202E2;
L_80202B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80202B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80202BA: cyc -= 2; CMP(r0, 0x0u);
L_80202BC: cyc -= 2; if (fz) goto L_80202C4;
L_80202BE: cyc -= 2; r0 = ldr16(r4 + 36);
L_80202C0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80202C2: cyc -= 2; w16(r4 + 36, r0);
L_80202C4: cyc -= 2; r0 = 0x30010A0u;
L_80202C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80202C8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80202CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80202CC: cyc -= 2; CMP(r0, 0x0u);
L_80202CE: cyc -= 2; if (!fz) goto L_80202E2;
L_80202D0: cyc -= 2; r0 = 0x20000B0u;
L_80202D2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80202D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202D6: cyc -= 2; r14 = 0x80042DAu;
L_80202D8: cyc -= 2; { u32 t = r14 + 898; r14 = 0x80202DBu; pc = t & ~1u; goto out; }
L_80202DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80202DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202DE: cyc -= 2; r14 = 0x80042E2u;
L_80202E0: cyc -= 2; { u32 t = r14 + 844; r14 = 0x80202E3u; pc = t & ~1u; goto out; }
L_80202E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202E4: cyc -= 2; r14 = 0x80AE2E8u;
L_80202E6: cyc -= 2; { u32 t = r14 + 600; r14 = 0x80202E9u; pc = t & ~1u; goto out; }
L_80202E8: cyc -= 2; { pc = 0x80202FAu; goto out; }
    pc = 0x80202EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_575(void)
{
    REGS();
    switch (pc) {
    case 0x80202F4u: goto L_80202F4;
    case 0x80202F6u: goto L_80202F6;
    case 0x80202F8u: goto L_80202F8;
    case 0x80202FAu: goto L_80202FA;
    case 0x80202FCu: goto L_80202FC;
    case 0x80202FEu: goto L_80202FE;
    case 0x8020300u: goto L_8020300;
    case 0x8020302u: goto L_8020302;
    case 0x8020304u: goto L_8020304;
    case 0x8020306u: goto L_8020306;
    case 0x8020308u: goto L_8020308;
    case 0x802030Au: goto L_802030A;
    case 0x802030Cu: goto L_802030C;
    case 0x802030Eu: goto L_802030E;
    case 0x8020310u: goto L_8020310;
    case 0x8020312u: goto L_8020312;
    case 0x8020314u: goto L_8020314;
    case 0x8020316u: goto L_8020316;
    case 0x8020318u: goto L_8020318;
    case 0x802031Au: goto L_802031A;
    case 0x802031Cu: goto L_802031C;
    case 0x802031Eu: goto L_802031E;
    case 0x8020320u: goto L_8020320;
    case 0x8020322u: goto L_8020322;
    case 0x8020324u: goto L_8020324;
    case 0x8020326u: goto L_8020326;
    case 0x8020328u: goto L_8020328;
    case 0x802032Au: goto L_802032A;
    case 0x802032Cu: goto L_802032C;
    case 0x802032Eu: goto L_802032E;
    case 0x8020330u: goto L_8020330;
    case 0x8020332u: goto L_8020332;
    case 0x8020334u: goto L_8020334;
    case 0x8020336u: goto L_8020336;
    case 0x8020338u: goto L_8020338;
    case 0x802033Au: goto L_802033A;
    case 0x802033Cu: goto L_802033C;
    case 0x802033Eu: goto L_802033E;
    case 0x8020340u: goto L_8020340;
    case 0x8020342u: goto L_8020342;
    case 0x8020344u: goto L_8020344;
    case 0x8020346u: goto L_8020346;
    case 0x8020348u: goto L_8020348;
    case 0x802034Au: goto L_802034A;
    default: goto bad;
    }
L_80202F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202F6: cyc -= 2; r14 = 0x80202FAu;
L_80202F8: cyc -= 2; { u32 t = r14 + 762; r14 = 0x80202FBu; pc = t & ~1u; goto out; }
L_80202FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202FC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80202FE: cyc -= 2; r14 = 0x8004302u;
L_8020300: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8020303u; pc = t & ~1u; goto out; }
L_8020302: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020304: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020306: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020308: cyc -= 2; r0 = rd8(r4 + 14);
L_802030A: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802030C: cyc -= 2; w8(r4 + 14, r1);
L_802030E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020310: cyc -= 2; CMP(r0, 0x0u);
L_8020312: cyc -= 2; if (!fz) goto L_802032E;
L_8020314: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020316: cyc -= 2; w8(r4 + 12, r0);
L_8020318: cyc -= 2; w8(r4 + 14, r0);
L_802031A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802031C: cyc -= 2; w16(r4 + 36, r0);
L_802031E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020320: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8020322: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8020324: cyc -= 2; w8(r1 + 0, r0);
L_8020326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020328: cyc -= 2; r14 = 0x800332Cu;
L_802032A: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x802032Du; pc = t & ~1u; goto out; }
L_802032C: cyc -= 2; goto L_802034A;
L_802032E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020330: cyc -= 2; r1 &= r0; NZ(r1);
L_8020332: cyc -= 2; CMP(r1, 0x0u);
L_8020334: cyc -= 2; if (fz) goto L_802033C;
L_8020336: cyc -= 2; r0 = ldr16(r4 + 36);
L_8020338: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802033A: cyc -= 2; w16(r4 + 36, r0);
L_802033C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802033E: cyc -= 2; r14 = 0x80AE342u;
L_8020340: cyc -= 2; { u32 t = r14 + 510; r14 = 0x8020343u; pc = t & ~1u; goto out; }
L_8020342: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020344: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8020346: cyc -= 2; r14 = 0x800334Au;
L_8020348: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x802034Bu; pc = t & ~1u; goto out; }
L_802034A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802034Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_576(void)
{
    REGS();
    switch (pc) {
    case 0x802034Cu: goto L_802034C;
    case 0x802034Eu: goto L_802034E;
    case 0x8020350u: goto L_8020350;
    case 0x8020352u: goto L_8020352;
    case 0x8020354u: goto L_8020354;
    case 0x8020356u: goto L_8020356;
    case 0x8020358u: goto L_8020358;
    case 0x802035Au: goto L_802035A;
    case 0x802035Cu: goto L_802035C;
    case 0x802035Eu: goto L_802035E;
    case 0x8020360u: goto L_8020360;
    case 0x8020362u: goto L_8020362;
    case 0x8020364u: goto L_8020364;
    case 0x8020366u: goto L_8020366;
    case 0x8020368u: goto L_8020368;
    case 0x802036Au: goto L_802036A;
    case 0x802036Cu: goto L_802036C;
    case 0x802036Eu: goto L_802036E;
    case 0x8020370u: goto L_8020370;
    case 0x8020372u: goto L_8020372;
    case 0x8020374u: goto L_8020374;
    case 0x8020376u: goto L_8020376;
    case 0x8020378u: goto L_8020378;
    case 0x802037Au: goto L_802037A;
    case 0x802037Cu: goto L_802037C;
    case 0x802037Eu: goto L_802037E;
    case 0x8020380u: goto L_8020380;
    case 0x8020382u: goto L_8020382;
    case 0x8020384u: goto L_8020384;
    case 0x8020386u: goto L_8020386;
    case 0x8020388u: goto L_8020388;
    case 0x802038Au: goto L_802038A;
    case 0x802038Cu: goto L_802038C;
    case 0x802038Eu: goto L_802038E;
    case 0x8020390u: goto L_8020390;
    case 0x8020392u: goto L_8020392;
    case 0x8020394u: goto L_8020394;
    case 0x8020396u: goto L_8020396;
    case 0x8020398u: goto L_8020398;
    case 0x802039Au: goto L_802039A;
    case 0x802039Cu: goto L_802039C;
    case 0x802039Eu: goto L_802039E;
    case 0x80203A0u: goto L_80203A0;
    case 0x80203A2u: goto L_80203A2;
    case 0x80203A4u: goto L_80203A4;
    case 0x80203A6u: goto L_80203A6;
    case 0x80203A8u: goto L_80203A8;
    case 0x80203AAu: goto L_80203AA;
    case 0x80203ACu: goto L_80203AC;
    case 0x80203AEu: goto L_80203AE;
    case 0x80203B0u: goto L_80203B0;
    case 0x80203B2u: goto L_80203B2;
    case 0x80203B4u: goto L_80203B4;
    case 0x80203B6u: goto L_80203B6;
    case 0x80203B8u: goto L_80203B8;
    case 0x80203BAu: goto L_80203BA;
    default: goto bad;
    }
L_802034C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802034E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020350: cyc -= 2; r0 = rd8(r4 + 20);
L_8020352: cyc -= 2; CMP(r0, 0x2u);
L_8020354: cyc -= 2; if (fz) goto L_8020394;
L_8020356: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8020358: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802035A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802035C: cyc -= 2; r14 = 0x8004360u;
L_802035E: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8020361u; pc = t & ~1u; goto out; }
L_8020360: cyc -= 2; CMP(r0, 0x0u);
L_8020362: cyc -= 2; if (!fz) goto L_8020378;
L_8020364: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8020366: cyc -= 2; w8(r4 + 12, r0);
L_8020368: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_802036A: cyc -= 2; w8(r4 + 14, r0);
L_802036C: cyc -= 2; r0 = 0xAu; NZ(r0);
L_802036E: cyc -= 2; w8(r4 + 15, r0);
L_8020370: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020372: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8020374: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8020376: cyc -= 2; w8(r1 + 0, r0);
L_8020378: cyc -= 2; r0 = rd8(r4 + 21);
L_802037A: cyc -= 2; CMP(r0, 0xFFu);
L_802037C: cyc -= 2; if (!fz) goto L_8020386;
L_802037E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020380: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8020382: cyc -= 2; r0 = rd8(r0 + 0);
L_8020384: cyc -= 2; w8(r4 + 21, r0);
L_8020386: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020388: cyc -= 2; r14 = 0x80AE38Cu;
L_802038A: cyc -= 2; { u32 t = r14 + 348; r14 = 0x802038Du; pc = t & ~1u; goto out; }
L_802038C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802038E: cyc -= 2; r14 = 0x8003392u;
L_8020390: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8020393u; pc = t & ~1u; goto out; }
L_8020392: cyc -= 2; goto L_80203BA;
L_8020394: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8020396: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8020398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802039A: cyc -= 2; r14 = 0x800339Eu;
L_802039C: cyc -= 2; { u32 t = r14 + 3262; r14 = 0x802039Fu; pc = t & ~1u; goto out; }
L_802039E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80203A0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80203A2: cyc -= 2; CMP(r0, 0x0u);
L_80203A4: cyc -= 2; if (!fz) goto L_80203BA;
L_80203A6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80203A8: cyc -= 2; w8(r4 + 12, r0);
L_80203AA: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80203AC: cyc -= 2; w8(r4 + 14, r0);
L_80203AE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80203B0: cyc -= 2; w8(r4 + 15, r0);
L_80203B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80203B4: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80203B6: cyc -= 2; r0 = 0x71u; NZ(r0);
L_80203B8: cyc -= 2; w8(r1 + 0, r0);
L_80203BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80203BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_577(void)
{
    REGS();
    switch (pc) {
    case 0x80203BCu: goto L_80203BC;
    case 0x80203BEu: goto L_80203BE;
    case 0x80203C0u: goto L_80203C0;
    case 0x80203C2u: goto L_80203C2;
    case 0x80203C4u: goto L_80203C4;
    case 0x80203C6u: goto L_80203C6;
    case 0x80203C8u: goto L_80203C8;
    case 0x80203CAu: goto L_80203CA;
    case 0x80203CCu: goto L_80203CC;
    case 0x80203CEu: goto L_80203CE;
    case 0x80203D0u: goto L_80203D0;
    case 0x80203D2u: goto L_80203D2;
    case 0x80203D4u: goto L_80203D4;
    case 0x80203D6u: goto L_80203D6;
    case 0x80203D8u: goto L_80203D8;
    case 0x80203DAu: goto L_80203DA;
    case 0x80203DCu: goto L_80203DC;
    case 0x80203DEu: goto L_80203DE;
    case 0x80203E0u: goto L_80203E0;
    case 0x80203E2u: goto L_80203E2;
    case 0x80203E4u: goto L_80203E4;
    case 0x80203E6u: goto L_80203E6;
    case 0x80203E8u: goto L_80203E8;
    case 0x80203EAu: goto L_80203EA;
    case 0x80203ECu: goto L_80203EC;
    case 0x80203EEu: goto L_80203EE;
    case 0x80203F0u: goto L_80203F0;
    case 0x80203F2u: goto L_80203F2;
    case 0x80203F4u: goto L_80203F4;
    case 0x80203F6u: goto L_80203F6;
    case 0x80203F8u: goto L_80203F8;
    case 0x80203FAu: goto L_80203FA;
    case 0x80203FCu: goto L_80203FC;
    case 0x80203FEu: goto L_80203FE;
    case 0x8020400u: goto L_8020400;
    case 0x8020402u: goto L_8020402;
    case 0x8020404u: goto L_8020404;
    case 0x8020406u: goto L_8020406;
    case 0x8020408u: goto L_8020408;
    case 0x802040Au: goto L_802040A;
    case 0x802040Cu: goto L_802040C;
    case 0x802040Eu: goto L_802040E;
    case 0x8020410u: goto L_8020410;
    case 0x8020412u: goto L_8020412;
    case 0x8020414u: goto L_8020414;
    default: goto bad;
    }
L_80203BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80203BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80203C0: cyc -= 2; r0 = rd8(r4 + 15);
L_80203C2: cyc -= 2; CMP(r0, 0x0u);
L_80203C4: cyc -= 2; if (fz) goto L_80203D8;
L_80203C6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80203C8: cyc -= 2; w8(r4 + 15, r0);
L_80203CA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80203CC: cyc -= 2; CMP(r0, 0x0u);
L_80203CE: cyc -= 2; if (!fz) goto L_80203D8;
L_80203D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80203D2: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80203D4: cyc -= 2; r14 = 0x804A3D8u;
L_80203D6: cyc -= 2; { u32 t = r14 + 832; r14 = 0x80203D9u; pc = t & ~1u; goto out; }
L_80203D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80203DA: cyc -= 2; r14 = 0x80043DEu;
L_80203DC: cyc -= 2; { u32 t = r14 + 232; r14 = 0x80203DFu; pc = t & ~1u; goto out; }
L_80203DE: cyc -= 2; CMP(r0, 0x0u);
L_80203E0: cyc -= 2; if (!fz) goto L_80203EE;
L_80203E2: cyc -= 2; r0 = rd8(r4 + 14);
L_80203E4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80203E6: cyc -= 2; w8(r4 + 14, r0);
L_80203E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80203EA: cyc -= 2; CMP(r0, 0x0u);
L_80203EC: cyc -= 2; if (!fz) goto L_8020414;
L_80203EE: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80203F0: cyc -= 2; w8(r4 + 12, r0);
L_80203F2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80203F4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80203F6: cyc -= 2; w32(r4 + 32, r0);
L_80203F8: cyc -= 2; r14 = 0x80003FCu;
L_80203FA: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x80203FDu; pc = t & ~1u; goto out; }
L_80203FC: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80203FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8020400: cyc -= 2; w8(r4 + 21, r0);
L_8020402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020404: cyc -= 2; r14 = 0x804A408u;
L_8020406: cyc -= 2; { u32 t = r14 + 816; r14 = 0x8020409u; pc = t & ~1u; goto out; }
L_8020408: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802040A: cyc -= 2; w8(r4 + 20, r0);
L_802040C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802040E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8020410: cyc -= 2; r14 = 0x8003414u;
L_8020412: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8020415u; pc = t & ~1u; goto out; }
L_8020414: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_578(void)
{
    REGS();
    switch (pc) {
    case 0x8020418u: goto L_8020418;
    case 0x802041Au: goto L_802041A;
    case 0x802041Cu: goto L_802041C;
    case 0x802041Eu: goto L_802041E;
    case 0x8020420u: goto L_8020420;
    case 0x8020422u: goto L_8020422;
    case 0x8020424u: goto L_8020424;
    case 0x8020426u: goto L_8020426;
    case 0x8020428u: goto L_8020428;
    case 0x802042Au: goto L_802042A;
    case 0x802042Cu: goto L_802042C;
    case 0x802042Eu: goto L_802042E;
    case 0x8020430u: goto L_8020430;
    case 0x8020432u: goto L_8020432;
    case 0x8020434u: goto L_8020434;
    case 0x8020436u: goto L_8020436;
    case 0x8020438u: goto L_8020438;
    case 0x802043Au: goto L_802043A;
    case 0x802043Cu: goto L_802043C;
    case 0x802043Eu: goto L_802043E;
    case 0x8020440u: goto L_8020440;
    case 0x8020442u: goto L_8020442;
    case 0x8020444u: goto L_8020444;
    case 0x8020446u: goto L_8020446;
    case 0x8020448u: goto L_8020448;
    case 0x802044Au: goto L_802044A;
    case 0x802044Cu: goto L_802044C;
    case 0x802044Eu: goto L_802044E;
    case 0x8020450u: goto L_8020450;
    case 0x8020452u: goto L_8020452;
    case 0x8020454u: goto L_8020454;
    case 0x8020456u: goto L_8020456;
    case 0x8020458u: goto L_8020458;
    case 0x802045Au: goto L_802045A;
    case 0x802045Cu: goto L_802045C;
    case 0x802045Eu: goto L_802045E;
    case 0x8020460u: goto L_8020460;
    case 0x8020462u: goto L_8020462;
    default: goto bad;
    }
L_8020418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802041A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802041C: cyc -= 2; r0 = rd8(r4 + 15);
L_802041E: cyc -= 2; CMP(r0, 0x0u);
L_8020420: cyc -= 2; if (fz) goto L_8020434;
L_8020422: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020424: cyc -= 2; w8(r4 + 15, r0);
L_8020426: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020428: cyc -= 2; CMP(r0, 0x0u);
L_802042A: cyc -= 2; if (!fz) goto L_8020434;
L_802042C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802042E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8020430: cyc -= 2; r14 = 0x804A434u;
L_8020432: cyc -= 2; { u32 t = r14 + 740; r14 = 0x8020435u; pc = t & ~1u; goto out; }
L_8020434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020436: cyc -= 2; r14 = 0x800443Au;
L_8020438: cyc -= 2; { u32 t = r14 + 140; r14 = 0x802043Bu; pc = t & ~1u; goto out; }
L_802043A: cyc -= 2; CMP(r0, 0x0u);
L_802043C: cyc -= 2; if (!fz) goto L_802044A;
L_802043E: cyc -= 2; r0 = rd8(r4 + 14);
L_8020440: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020442: cyc -= 2; w8(r4 + 14, r0);
L_8020444: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020446: cyc -= 2; CMP(r0, 0x0u);
L_8020448: cyc -= 2; if (!fz) goto L_8020462;
L_802044A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802044C: cyc -= 2; w8(r4 + 12, r0);
L_802044E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8020450: cyc -= 2; w8(r4 + 14, r0);
L_8020452: cyc -= 2; r14 = 0x8000456u;
L_8020454: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x8020457u; pc = t & ~1u; goto out; }
L_8020456: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8020458: cyc -= 2; r0 &= r1; NZ(r0);
L_802045A: cyc -= 2; w8(r4 + 21, r0);
L_802045C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802045E: cyc -= 2; r14 = 0x804A462u;
L_8020460: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8020463u; pc = t & ~1u; goto out; }
L_8020462: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_579(void)
{
    REGS();
    switch (pc) {
    case 0x8020464u: goto L_8020464;
    case 0x8020466u: goto L_8020466;
    case 0x8020468u: goto L_8020468;
    case 0x802046Au: goto L_802046A;
    case 0x802046Cu: goto L_802046C;
    case 0x802046Eu: goto L_802046E;
    case 0x8020470u: goto L_8020470;
    case 0x8020472u: goto L_8020472;
    case 0x8020474u: goto L_8020474;
    case 0x8020476u: goto L_8020476;
    case 0x8020478u: goto L_8020478;
    case 0x802047Au: goto L_802047A;
    case 0x802047Cu: goto L_802047C;
    case 0x802047Eu: goto L_802047E;
    case 0x8020480u: goto L_8020480;
    case 0x8020482u: goto L_8020482;
    case 0x8020484u: goto L_8020484;
    case 0x8020486u: goto L_8020486;
    case 0x8020488u: goto L_8020488;
    case 0x802048Au: goto L_802048A;
    case 0x802048Cu: goto L_802048C;
    case 0x802048Eu: goto L_802048E;
    case 0x8020490u: goto L_8020490;
    case 0x8020492u: goto L_8020492;
    case 0x8020494u: goto L_8020494;
    case 0x8020496u: goto L_8020496;
    case 0x8020498u: goto L_8020498;
    case 0x802049Au: goto L_802049A;
    case 0x802049Cu: goto L_802049C;
    case 0x802049Eu: goto L_802049E;
    case 0x80204A0u: goto L_80204A0;
    case 0x80204A2u: goto L_80204A2;
    case 0x80204A4u: goto L_80204A4;
    case 0x80204A6u: goto L_80204A6;
    case 0x80204A8u: goto L_80204A8;
    case 0x80204AAu: goto L_80204AA;
    case 0x80204ACu: goto L_80204AC;
    case 0x80204AEu: goto L_80204AE;
    case 0x80204B0u: goto L_80204B0;
    case 0x80204B2u: goto L_80204B2;
    case 0x80204B4u: goto L_80204B4;
    case 0x80204B6u: goto L_80204B6;
    case 0x80204B8u: goto L_80204B8;
    case 0x80204BAu: goto L_80204BA;
    case 0x80204BCu: goto L_80204BC;
    case 0x80204BEu: goto L_80204BE;
    case 0x80204C0u: goto L_80204C0;
    case 0x80204C2u: goto L_80204C2;
    case 0x80204C4u: goto L_80204C4;
    case 0x80204C6u: goto L_80204C6;
    case 0x80204C8u: goto L_80204C8;
    case 0x80204CAu: goto L_80204CA;
    case 0x80204CCu: goto L_80204CC;
    case 0x80204CEu: goto L_80204CE;
    case 0x80204D0u: goto L_80204D0;
    case 0x80204D2u: goto L_80204D2;
    case 0x80204D4u: goto L_80204D4;
    case 0x80204D6u: goto L_80204D6;
    case 0x80204D8u: goto L_80204D8;
    default: goto bad;
    }
L_8020464: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8020466: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020468: cyc -= 2; r14 = 0x800346Cu;
L_802046A: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x802046Du; pc = t & ~1u; goto out; }
L_802046C: cyc -= 2; r0 = rd8(r4 + 14);
L_802046E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020470: cyc -= 2; w8(r4 + 14, r0);
L_8020472: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020474: cyc -= 2; CMP(r0, 0x0u);
L_8020476: cyc -= 2; if (!fz) goto L_80204A2;
L_8020478: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802047A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802047C: cyc -= 2; r1 = rd8(r0 + 0);
L_802047E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020480: cyc -= 2; r0 &= r1; NZ(r0);
L_8020482: cyc -= 2; CMP(r0, 0x0u);
L_8020484: cyc -= 2; if (fz) goto L_802049E;
L_8020486: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8020488: cyc -= 2; w8(r4 + 12, r0);
L_802048A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802048C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802048E: cyc -= 2; w32(r4 + 32, r0);
L_8020490: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8020492: cyc -= 2; w8(r4 + 20, r0);
L_8020494: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020496: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8020498: cyc -= 2; r14 = 0x800349Cu;
L_802049A: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x802049Du; pc = t & ~1u; goto out; }
L_802049C: cyc -= 2; goto L_80204A2;
L_802049E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80204A0: cyc -= 2; w8(r4 + 14, r0);
L_80204A2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80204A4: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_80204A6: cyc -= 2; r1 = rd8(r5 + 0);
L_80204A8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80204AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80204AC: cyc -= 2; CMP(r0, 0x0u);
L_80204AE: cyc -= 2; if (fz) goto L_80204C0;
L_80204B0: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80204B2: cyc -= 2; r0 &= r1; NZ(r0);
L_80204B4: cyc -= 2; w8(r5 + 0, r0);
L_80204B6: cyc -= 2; r14 = 0x80004BAu;
L_80204B8: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x80204BBu; pc = t & ~1u; goto out; }
L_80204BA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80204BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80204BE: cyc -= 2; w8(r4 + 21, r0);
L_80204C0: cyc -= 2; r1 = rd8(r5 + 0);
L_80204C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80204C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80204C6: cyc -= 2; CMP(r0, 0x0u);
L_80204C8: cyc -= 2; if (fz) goto L_80204D2;
L_80204CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80204CC: cyc -= 2; r14 = 0x80034D0u;
L_80204CE: cyc -= 2; { u32 t = r14 + 4086; r14 = 0x80204D1u; pc = t & ~1u; goto out; }
L_80204D0: cyc -= 2; goto L_80204D8;
L_80204D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80204D4: cyc -= 2; r14 = 0x80AE4D8u;
L_80204D6: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80204D9u; pc = t & ~1u; goto out; }
L_80204D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80204DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_580(void)
{
    REGS();
    switch (pc) {
    case 0x80204DCu: goto L_80204DC;
    case 0x80204DEu: goto L_80204DE;
    case 0x80204E0u: goto L_80204E0;
    case 0x80204E2u: goto L_80204E2;
    case 0x80204E4u: goto L_80204E4;
    case 0x80204E6u: goto L_80204E6;
    case 0x80204E8u: goto L_80204E8;
    case 0x80204EAu: goto L_80204EA;
    case 0x80204ECu: goto L_80204EC;
    case 0x80204EEu: goto L_80204EE;
    case 0x80204F0u: goto L_80204F0;
    case 0x80204F2u: goto L_80204F2;
    case 0x80204F4u: goto L_80204F4;
    case 0x80204F6u: goto L_80204F6;
    case 0x80204F8u: goto L_80204F8;
    case 0x80204FAu: goto L_80204FA;
    case 0x80204FCu: goto L_80204FC;
    case 0x80204FEu: goto L_80204FE;
    case 0x8020500u: goto L_8020500;
    case 0x8020502u: goto L_8020502;
    case 0x8020504u: goto L_8020504;
    case 0x8020506u: goto L_8020506;
    case 0x8020508u: goto L_8020508;
    case 0x802050Au: goto L_802050A;
    case 0x802050Cu: goto L_802050C;
    case 0x802050Eu: goto L_802050E;
    case 0x8020510u: goto L_8020510;
    case 0x8020512u: goto L_8020512;
    case 0x8020514u: goto L_8020514;
    case 0x8020516u: goto L_8020516;
    case 0x8020518u: goto L_8020518;
    case 0x802051Au: goto L_802051A;
    case 0x802051Cu: goto L_802051C;
    case 0x802051Eu: goto L_802051E;
    case 0x8020520u: goto L_8020520;
    case 0x8020522u: goto L_8020522;
    case 0x8020524u: goto L_8020524;
    case 0x8020526u: goto L_8020526;
    case 0x8020528u: goto L_8020528;
    case 0x802052Au: goto L_802052A;
    case 0x802052Cu: goto L_802052C;
    case 0x802052Eu: goto L_802052E;
    case 0x8020530u: goto L_8020530;
    case 0x8020532u: goto L_8020532;
    case 0x8020534u: goto L_8020534;
    case 0x8020536u: goto L_8020536;
    default: goto bad;
    }
L_80204DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80204DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80204E0: cyc -= 2; r14 = 0x80034E4u;
L_80204E2: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80204E5u; pc = t & ~1u; goto out; }
L_80204E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80204E6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80204E8: cyc -= 2; r1 = rd8(r0 + 0);
L_80204EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80204EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80204EE: cyc -= 2; CMP(r0, 0x0u);
L_80204F0: cyc -= 2; if (fz) goto L_8020516;
L_80204F2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80204F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80204F6: cyc -= 2; w8(r4 + 12, r1);
L_80204F8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80204FA: cyc -= 2; ADDS(r3, r3, 0x3Fu);
L_80204FC: cyc -= 2; r0 = 0x70u; NZ(r0);
L_80204FE: cyc -= 2; w8(r3 + 0, r0);
L_8020500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020502: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8020504: cyc -= 2; w8(r0 + 0, r1);
L_8020506: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020508: cyc -= 2; w8(r0 + 0, r1);
L_802050A: cyc -= 2; w8(r4 + 20, r2);
L_802050C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802050E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020510: cyc -= 2; r14 = 0x8003514u;
L_8020512: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8020515u; pc = t & ~1u; goto out; }
L_8020514: cyc -= 2; goto L_8020536;
L_8020516: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020518: cyc -= 2; r0 &= r1; NZ(r0);
L_802051A: cyc -= 2; CMP(r0, 0x0u);
L_802051C: cyc -= 2; if (fz) goto L_8020526;
L_802051E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020520: cyc -= 2; r14 = 0x8003524u;
L_8020522: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8020525u; pc = t & ~1u; goto out; }
L_8020524: cyc -= 2; goto L_8020536;
L_8020526: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8020528: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802052A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802052C: cyc -= 2; r14 = 0x8003530u;
L_802052E: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x8020531u; pc = t & ~1u; goto out; }
L_8020530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020532: cyc -= 2; r14 = 0x80AD536u;
L_8020534: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x8020537u; pc = t & ~1u; goto out; }
L_8020536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_581(void)
{
    REGS();
    switch (pc) {
    case 0x8020538u: goto L_8020538;
    case 0x802053Au: goto L_802053A;
    case 0x802053Cu: goto L_802053C;
    case 0x802053Eu: goto L_802053E;
    case 0x8020540u: goto L_8020540;
    case 0x8020542u: goto L_8020542;
    case 0x8020544u: goto L_8020544;
    case 0x8020546u: goto L_8020546;
    case 0x8020548u: goto L_8020548;
    case 0x802054Au: goto L_802054A;
    case 0x802054Cu: goto L_802054C;
    case 0x802054Eu: goto L_802054E;
    case 0x8020550u: goto L_8020550;
    case 0x8020552u: goto L_8020552;
    case 0x8020554u: goto L_8020554;
    case 0x8020556u: goto L_8020556;
    case 0x8020558u: goto L_8020558;
    case 0x802055Au: goto L_802055A;
    case 0x802055Cu: goto L_802055C;
    case 0x802055Eu: goto L_802055E;
    case 0x8020560u: goto L_8020560;
    case 0x8020562u: goto L_8020562;
    case 0x8020564u: goto L_8020564;
    case 0x8020566u: goto L_8020566;
    case 0x8020568u: goto L_8020568;
    case 0x802056Au: goto L_802056A;
    case 0x802056Cu: goto L_802056C;
    case 0x802056Eu: goto L_802056E;
    case 0x8020570u: goto L_8020570;
    case 0x8020572u: goto L_8020572;
    case 0x8020574u: goto L_8020574;
    case 0x8020576u: goto L_8020576;
    case 0x8020578u: goto L_8020578;
    case 0x802057Au: goto L_802057A;
    case 0x802057Cu: goto L_802057C;
    case 0x802057Eu: goto L_802057E;
    case 0x8020580u: goto L_8020580;
    case 0x8020582u: goto L_8020582;
    case 0x8020584u: goto L_8020584;
    case 0x8020586u: goto L_8020586;
    case 0x8020588u: goto L_8020588;
    case 0x802058Au: goto L_802058A;
    default: goto bad;
    }
L_8020538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802053A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802053C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802053E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020540: cyc -= 2; w8(r4 + 12, r0);
L_8020542: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8020544: cyc -= 2; w8(r4 + 14, r0);
L_8020546: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8020548: cyc -= 2; w8(r4 + 15, r0);
L_802054A: cyc -= 2; r0 = rd8(r4 + 24);
L_802054C: cyc -= 2; r2 = 0x4u; NZ(r2);
L_802054E: cyc -= 2; SUBS(r2, 0u, r2);
L_8020550: cyc -= 2; r2 &= r0; NZ(r2);
L_8020552: cyc -= 2; r2 |= r1; NZ(r2);
L_8020554: cyc -= 2; r3 = rd8(r4 + 25);
L_8020556: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8020558: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802055A: cyc -= 2; r0 &= r3; NZ(r0);
L_802055C: cyc -= 2; r3 = 0x40u; NZ(r3);
L_802055E: cyc -= 2; r0 |= r3; NZ(r0);
L_8020560: cyc -= 2; w8(r4 + 25, r0);
L_8020562: cyc -= 2; r0 = rd8(r4 + 27);
L_8020564: cyc -= 2; r1 &= r0; NZ(r1);
L_8020566: cyc -= 2; r1 |= r3; NZ(r1);
L_8020568: cyc -= 2; w8(r4 + 27, r1);
L_802056A: cyc -= 2; r0 = 0x31u; NZ(r0);
L_802056C: cyc -= 2; SUBS(r0, 0u, r0);
L_802056E: cyc -= 2; r2 &= r0; NZ(r2);
L_8020570: cyc -= 2; w8(r4 + 24, r2);
L_8020572: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8020574: cyc -= 2; w16(r4 + 36, r0);
L_8020576: cyc -= 2; r14 = 0x800057Au;
L_8020578: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x802057Bu; pc = t & ~1u; goto out; }
L_802057A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802057C: cyc -= 2; r0 &= r1; NZ(r0);
L_802057E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8020580: cyc -= 2; w8(r4 + 21, r0);
L_8020582: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020584: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8020586: cyc -= 2; r14 = 0x800358Au;
L_8020588: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x802058Bu; pc = t & ~1u; goto out; }
L_802058A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802058Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_582(void)
{
    REGS();
    switch (pc) {
    case 0x802058Cu: goto L_802058C;
    case 0x802058Eu: goto L_802058E;
    case 0x8020590u: goto L_8020590;
    case 0x8020592u: goto L_8020592;
    case 0x8020594u: goto L_8020594;
    case 0x8020596u: goto L_8020596;
    case 0x8020598u: goto L_8020598;
    case 0x802059Au: goto L_802059A;
    case 0x802059Cu: goto L_802059C;
    case 0x802059Eu: goto L_802059E;
    case 0x80205A0u: goto L_80205A0;
    case 0x80205A2u: goto L_80205A2;
    case 0x80205A4u: goto L_80205A4;
    case 0x80205A6u: goto L_80205A6;
    case 0x80205A8u: goto L_80205A8;
    case 0x80205AAu: goto L_80205AA;
    case 0x80205ACu: goto L_80205AC;
    case 0x80205AEu: goto L_80205AE;
    case 0x80205B0u: goto L_80205B0;
    case 0x80205B2u: goto L_80205B2;
    case 0x80205B4u: goto L_80205B4;
    case 0x80205B6u: goto L_80205B6;
    case 0x80205B8u: goto L_80205B8;
    case 0x80205BAu: goto L_80205BA;
    case 0x80205BCu: goto L_80205BC;
    case 0x80205BEu: goto L_80205BE;
    case 0x80205C0u: goto L_80205C0;
    case 0x80205C2u: goto L_80205C2;
    case 0x80205C4u: goto L_80205C4;
    case 0x80205C6u: goto L_80205C6;
    case 0x80205C8u: goto L_80205C8;
    case 0x80205CAu: goto L_80205CA;
    case 0x80205CCu: goto L_80205CC;
    case 0x80205CEu: goto L_80205CE;
    case 0x80205D0u: goto L_80205D0;
    case 0x80205D2u: goto L_80205D2;
    case 0x80205D4u: goto L_80205D4;
    case 0x80205D6u: goto L_80205D6;
    case 0x80205D8u: goto L_80205D8;
    case 0x80205DAu: goto L_80205DA;
    case 0x80205DCu: goto L_80205DC;
    case 0x80205DEu: goto L_80205DE;
    case 0x80205E0u: goto L_80205E0;
    case 0x80205E2u: goto L_80205E2;
    case 0x80205E4u: goto L_80205E4;
    case 0x80205E6u: goto L_80205E6;
    case 0x80205E8u: goto L_80205E8;
    case 0x80205EAu: goto L_80205EA;
    case 0x80205ECu: goto L_80205EC;
    case 0x80205EEu: goto L_80205EE;
    default: goto bad;
    }
L_802058C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802058E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020590: cyc -= 2; r14 = 0x8003594u;
L_8020592: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8020595u; pc = t & ~1u; goto out; }
L_8020594: cyc -= 2; r0 = rd8(r4 + 14);
L_8020596: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8020598: cyc -= 2; w8(r4 + 14, r1);
L_802059A: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_802059C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802059E: cyc -= 2; CMP(r0, 0x0u);
L_80205A0: cyc -= 2; if (!fz) goto L_80205AA;
L_80205A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80205A4: cyc -= 2; r14 = 0x805D5A8u;
L_80205A6: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x80205A9u; pc = t & ~1u; goto out; }
L_80205A8: cyc -= 2; goto L_80205EE;
L_80205AA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80205AC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80205AE: cyc -= 2; CMP(r0, 0x3Bu);
L_80205B0: cyc -= 2; if (fc && !fz) goto L_80205C4;
L_80205B2: cyc -= 2; r2 = rd8(r4 + 24);
L_80205B4: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80205B6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80205B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80205BA: cyc -= 2; r1 ^= r0; NZ(r1);
L_80205BC: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80205BE: cyc -= 2; r0 &= r2; NZ(r0);
L_80205C0: cyc -= 2; r0 |= r1; NZ(r0);
L_80205C2: cyc -= 2; w8(r4 + 24, r0);
L_80205C4: cyc -= 2; r0 = ldr32(r4 + 52);
L_80205C6: cyc -= 2; r1 = 0xFFFF4000u;
L_80205C8: cyc -= 2; ADDS(r0, r0, r1);
L_80205CA: cyc -= 2; w32(r4 + 52, r0);
L_80205CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80205CE: cyc -= 2; r14 = 0x806E5D2u;
L_80205D0: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80205D3u; pc = t & ~1u; goto out; }
L_80205D2: cyc -= 2; r0 = rd8(r4 + 15);
L_80205D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80205D6: cyc -= 2; w8(r4 + 15, r0);
L_80205D8: cyc -= 2; r0 &= r5; NZ(r0);
L_80205DA: cyc -= 2; CMP(r0, 0x0u);
L_80205DC: cyc -= 2; if (!fz) goto L_80205EE;
L_80205DE: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80205E0: cyc -= 2; w8(r4 + 15, r0);
L_80205E2: cyc -= 2; r14 = 0x80005E6u;
L_80205E4: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x80205E7u; pc = t & ~1u; goto out; }
L_80205E6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80205E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80205EA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80205EC: cyc -= 2; w8(r4 + 21, r0);
L_80205EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80205F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_583(void)
{
    REGS();
    switch (pc) {
    case 0x80205F4u: goto L_80205F4;
    case 0x80205F6u: goto L_80205F6;
    case 0x80205F8u: goto L_80205F8;
    case 0x80205FAu: goto L_80205FA;
    case 0x80205FCu: goto L_80205FC;
    default: goto bad;
    }
L_80205F4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80205F6: cyc -= 2; w8(r0 + 12, r1);
L_80205F8: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_80205FA: cyc -= 2; w8(r0 + 14, r1);
L_80205FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80205FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_584(void)
{
    REGS();
    switch (pc) {
    case 0x8020600u: goto L_8020600;
    case 0x8020602u: goto L_8020602;
    case 0x8020604u: goto L_8020604;
    case 0x8020606u: goto L_8020606;
    case 0x8020608u: goto L_8020608;
    case 0x802060Au: goto L_802060A;
    case 0x802060Cu: goto L_802060C;
    case 0x802060Eu: goto L_802060E;
    case 0x8020610u: goto L_8020610;
    case 0x8020612u: goto L_8020612;
    case 0x8020614u: goto L_8020614;
    case 0x8020616u: goto L_8020616;
    case 0x8020618u: goto L_8020618;
    case 0x802061Au: goto L_802061A;
    case 0x802061Cu: goto L_802061C;
    case 0x802061Eu: goto L_802061E;
    case 0x8020620u: goto L_8020620;
    case 0x8020622u: goto L_8020622;
    case 0x8020624u: goto L_8020624;
    case 0x8020626u: goto L_8020626;
    case 0x8020628u: goto L_8020628;
    case 0x802062Au: goto L_802062A;
    case 0x802062Cu: goto L_802062C;
    case 0x802062Eu: goto L_802062E;
    case 0x8020630u: goto L_8020630;
    default: goto bad;
    }
L_8020600: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020602: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020604: cyc -= 2; r14 = 0x8049608u;
L_8020606: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8020609u; pc = t & ~1u; goto out; }
L_8020608: cyc -= 2; CMP(r0, 0x0u);
L_802060A: cyc -= 2; if (!fz) goto L_8020620;
L_802060C: cyc -= 2; r14 = 0x8000610u;
L_802060E: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8020611u; pc = t & ~1u; goto out; }
L_8020610: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8020612: cyc -= 2; r1 &= r0; NZ(r1);
L_8020614: cyc -= 2; CMP(r1, 0x0u);
L_8020616: cyc -= 2; if (fz) goto L_8020620;
L_8020618: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802061A: cyc -= 2; r14 = 0x804961Eu;
L_802061C: cyc -= 2; { u32 t = r14 + 1506; r14 = 0x802061Fu; pc = t & ~1u; goto out; }
L_802061E: cyc -= 2; goto L_802062E;
L_8020620: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020622: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8020624: cyc -= 2; r0 = rd8(r0 + 0);
L_8020626: cyc -= 2; r1 = rd8(r4 + 21);
L_8020628: cyc -= 2; ADDS(r0, r0, r1);
L_802062A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802062C: cyc -= 2; r0 &= r1; NZ(r0);
L_802062E: cyc -= 2; w8(r4 + 21, r0);
L_8020630: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_585(void)
{
    REGS();
    switch (pc) {
    case 0x8020634u: goto L_8020634;
    case 0x8020636u: goto L_8020636;
    case 0x8020638u: goto L_8020638;
    case 0x802063Au: goto L_802063A;
    case 0x802063Cu: goto L_802063C;
    default: goto bad;
    }
L_8020634: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020636: cyc -= 2; r1 = 0x80C9D94u;
L_8020638: cyc -= 2; r14 = 0x800063Cu;
L_802063A: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x802063Du; pc = t & ~1u; goto out; }
L_802063C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802063Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_586(void)
{
    REGS();
    switch (pc) {
    case 0x8020644u: goto L_8020644;
    case 0x8020646u: goto L_8020646;
    case 0x8020648u: goto L_8020648;
    case 0x802064Au: goto L_802064A;
    case 0x802064Cu: goto L_802064C;
    case 0x802064Eu: goto L_802064E;
    case 0x8020650u: goto L_8020650;
    case 0x8020652u: goto L_8020652;
    case 0x8020654u: goto L_8020654;
    case 0x8020656u: goto L_8020656;
    case 0x8020658u: goto L_8020658;
    case 0x802065Au: goto L_802065A;
    case 0x802065Cu: goto L_802065C;
    default: goto bad;
    }
L_8020644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020646: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020648: cyc -= 2; r14 = 0x802064Cu;
L_802064A: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x802064Du; pc = t & ~1u; goto out; }
L_802064C: cyc -= 2; r1 = 0x80C9DACu;
L_802064E: cyc -= 2; r0 = rd8(r4 + 12);
L_8020650: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8020652: cyc -= 2; ADDS(r0, r0, r1);
L_8020654: cyc -= 2; r1 = ldr32(r0 + 0);
L_8020656: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020658: cyc -= 2; r14 = 0x800065Cu;
L_802065A: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x802065Du; pc = t & ~1u; goto out; }
L_802065C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802065Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_587(void)
{
    REGS();
    switch (pc) {
    case 0x8020664u: goto L_8020664;
    case 0x8020666u: goto L_8020666;
    case 0x8020668u: goto L_8020668;
    case 0x802066Au: goto L_802066A;
    case 0x802066Cu: goto L_802066C;
    case 0x802066Eu: goto L_802066E;
    case 0x8020670u: goto L_8020670;
    case 0x8020672u: goto L_8020672;
    case 0x8020674u: goto L_8020674;
    case 0x8020676u: goto L_8020676;
    case 0x8020678u: goto L_8020678;
    case 0x802067Au: goto L_802067A;
    case 0x802067Cu: goto L_802067C;
    case 0x802067Eu: goto L_802067E;
    case 0x8020680u: goto L_8020680;
    case 0x8020682u: goto L_8020682;
    case 0x8020684u: goto L_8020684;
    case 0x8020686u: goto L_8020686;
    case 0x8020688u: goto L_8020688;
    case 0x802068Au: goto L_802068A;
    case 0x802068Cu: goto L_802068C;
    case 0x802068Eu: goto L_802068E;
    case 0x8020690u: goto L_8020690;
    case 0x8020692u: goto L_8020692;
    case 0x8020694u: goto L_8020694;
    case 0x8020696u: goto L_8020696;
    case 0x8020698u: goto L_8020698;
    case 0x802069Au: goto L_802069A;
    case 0x802069Cu: goto L_802069C;
    case 0x802069Eu: goto L_802069E;
    case 0x80206A0u: goto L_80206A0;
    case 0x80206A2u: goto L_80206A2;
    case 0x80206A4u: goto L_80206A4;
    case 0x80206A6u: goto L_80206A6;
    case 0x80206A8u: goto L_80206A8;
    case 0x80206AAu: goto L_80206AA;
    case 0x80206ACu: goto L_80206AC;
    case 0x80206AEu: goto L_80206AE;
    case 0x80206B0u: goto L_80206B0;
    case 0x80206B2u: goto L_80206B2;
    case 0x80206B4u: goto L_80206B4;
    case 0x80206B6u: goto L_80206B6;
    case 0x80206B8u: goto L_80206B8;
    case 0x80206BAu: goto L_80206BA;
    case 0x80206BCu: goto L_80206BC;
    case 0x80206BEu: goto L_80206BE;
    case 0x80206C0u: goto L_80206C0;
    case 0x80206C2u: goto L_80206C2;
    case 0x80206C4u: goto L_80206C4;
    case 0x80206C6u: goto L_80206C6;
    case 0x80206C8u: goto L_80206C8;
    case 0x80206CAu: goto L_80206CA;
    case 0x80206CCu: goto L_80206CC;
    case 0x80206CEu: goto L_80206CE;
    case 0x80206D0u: goto L_80206D0;
    case 0x80206D2u: goto L_80206D2;
    case 0x80206D4u: goto L_80206D4;
    case 0x80206D6u: goto L_80206D6;
    case 0x80206D8u: goto L_80206D8;
    default: goto bad;
    }
L_8020664: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8020666: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020668: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802066A: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_802066C: cyc -= 2; r0 = rd8(r2 + 0);
L_802066E: cyc -= 2; CMP(r0, 0x22u);
L_8020670: cyc -= 2; if (!fz) goto L_802069E;
L_8020672: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020674: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8020676: cyc -= 2; r0 = rd8(r1 + 0);
L_8020678: cyc -= 2; CMP(r0, 0xFFu);
L_802067A: cyc -= 2; if (fz) goto L_802069E;
L_802067C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802067E: cyc -= 2; w8(r4 + 12, r0);
L_8020680: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020682: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8020684: cyc -= 2; w32(r4 + 32, r0);
L_8020686: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8020688: cyc -= 2; w8(r4 + 21, r0);
L_802068A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802068C: cyc -= 2; SUBS(r0, 0u, r0);
L_802068E: cyc -= 2; w8(r1 + 0, r0);
L_8020690: cyc -= 2; r0 = 0x23u; NZ(r0);
L_8020692: cyc -= 2; w8(r2 + 0, r0);
L_8020694: cyc -= 2; r1 = rd8(r4 + 20);
L_8020696: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8020698: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802069A: cyc -= 2; r14 = 0x800369Eu;
L_802069C: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x802069Fu; pc = t & ~1u; goto out; }
L_802069E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80206A0: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80206A2: cyc -= 2; r1 = rd8(r0 + 0);
L_80206A4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80206A6: cyc -= 2; CMP(r1, 0x80u);
L_80206A8: cyc -= 2; if (fz) goto L_80206CC;
L_80206AA: cyc -= 2; r0 = rd8(r4 + 12);
L_80206AC: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80206AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80206B0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80206B2: cyc -= 2; CMP(r0, 0x1u);
L_80206B4: cyc -= 2; if (fc && !fz) goto L_80206CC;
L_80206B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80206B8: cyc -= 2; w8(r4 + 12, r0);
L_80206BA: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80206BC: cyc -= 2; w8(r4 + 14, r0);
L_80206BE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80206C0: cyc -= 2; w8(r4 + 21, r0);
L_80206C2: cyc -= 2; r1 = rd8(r4 + 20);
L_80206C4: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80206C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80206C8: cyc -= 2; r14 = 0x80036CCu;
L_80206CA: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x80206CDu; pc = t & ~1u; goto out; }
L_80206CC: cyc -= 2; r0 = rd8(r5 + 0);
L_80206CE: cyc -= 2; CMP(r0, 0x93u);
L_80206D0: cyc -= 2; if (!fz) goto L_80206D8;
L_80206D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80206D4: cyc -= 2; r14 = 0x801F6D8u;
L_80206D6: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80206D9u; pc = t & ~1u; goto out; }
L_80206D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80206DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_588(void)
{
    REGS();
    switch (pc) {
    case 0x80206DCu: goto L_80206DC;
    case 0x80206DEu: goto L_80206DE;
    case 0x80206E0u: goto L_80206E0;
    case 0x80206E2u: goto L_80206E2;
    case 0x80206E4u: goto L_80206E4;
    case 0x80206E6u: goto L_80206E6;
    case 0x80206E8u: goto L_80206E8;
    case 0x80206EAu: goto L_80206EA;
    case 0x80206ECu: goto L_80206EC;
    case 0x80206EEu: goto L_80206EE;
    case 0x80206F0u: goto L_80206F0;
    case 0x80206F2u: goto L_80206F2;
    case 0x80206F4u: goto L_80206F4;
    case 0x80206F6u: goto L_80206F6;
    case 0x80206F8u: goto L_80206F8;
    case 0x80206FAu: goto L_80206FA;
    case 0x80206FCu: goto L_80206FC;
    case 0x80206FEu: goto L_80206FE;
    case 0x8020700u: goto L_8020700;
    case 0x8020702u: goto L_8020702;
    case 0x8020704u: goto L_8020704;
    case 0x8020706u: goto L_8020706;
    case 0x8020708u: goto L_8020708;
    case 0x802070Au: goto L_802070A;
    case 0x802070Cu: goto L_802070C;
    case 0x802070Eu: goto L_802070E;
    case 0x8020710u: goto L_8020710;
    case 0x8020712u: goto L_8020712;
    case 0x8020714u: goto L_8020714;
    case 0x8020716u: goto L_8020716;
    case 0x8020718u: goto L_8020718;
    case 0x802071Au: goto L_802071A;
    case 0x802071Cu: goto L_802071C;
    case 0x802071Eu: goto L_802071E;
    case 0x8020720u: goto L_8020720;
    case 0x8020722u: goto L_8020722;
    case 0x8020724u: goto L_8020724;
    case 0x8020726u: goto L_8020726;
    case 0x8020728u: goto L_8020728;
    case 0x802072Au: goto L_802072A;
    case 0x802072Cu: goto L_802072C;
    default: goto bad;
    }
L_80206DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80206DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80206E0: cyc -= 2; r14 = 0x80206E4u;
L_80206E2: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x80206E5u; pc = t & ~1u; goto out; }
L_80206E4: cyc -= 2; CMP(r0, 0x0u);
L_80206E6: cyc -= 2; if (fz) goto L_80206F2;
L_80206E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80206EA: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80206EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80206EE: cyc -= 2; w8(r1 + 0, r0);
L_80206F0: cyc -= 2; goto L_802072C;
L_80206F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80206F4: cyc -= 2; r14 = 0x80206F8u;
L_80206F6: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x80206F9u; pc = t & ~1u; goto out; }
L_80206F8: cyc -= 2; CMP(r0, 0x0u);
L_80206FA: cyc -= 2; if (fz) goto L_8020726;
L_80206FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80206FE: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8020700: cyc -= 2; r0 = rd8(r1 + 0);
L_8020702: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020704: cyc -= 2; w8(r1 + 0, r0);
L_8020706: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8020708: cyc -= 2; ADDS(r5, r5, 0x3Eu);
L_802070A: cyc -= 2; r1 = rd8(r5 + 0);
L_802070C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802070E: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8020710: cyc -= 2; r14 = 0x80AD714u;
L_8020712: cyc -= 2; { u32 t = r14 + 984; r14 = 0x8020715u; pc = t & ~1u; goto out; }
L_8020714: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020716: cyc -= 2; ADDS(r0, r0, 0x46u);
L_8020718: cyc -= 2; r1 = ldr16(r0 + 0);
L_802071A: cyc -= 2; r2 = rd8(r5 + 0);
L_802071C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802071E: cyc -= 2; r3 = 0xAu; NZ(r3);
L_8020720: cyc -= 2; r14 = 0x80AD724u;
L_8020722: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8020725u; pc = t & ~1u; goto out; }
L_8020724: cyc -= 2; goto L_802072C;
L_8020726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020728: cyc -= 2; r14 = 0x800072Cu;
L_802072A: cyc -= 2; { u32 t = r14 + 3136; r14 = 0x802072Du; pc = t & ~1u; goto out; }
L_802072C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802072Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_589(void)
{
    REGS();
    switch (pc) {
    case 0x8020730u: goto L_8020730;
    case 0x8020732u: goto L_8020732;
    case 0x8020734u: goto L_8020734;
    case 0x8020736u: goto L_8020736;
    case 0x8020738u: goto L_8020738;
    case 0x802073Au: goto L_802073A;
    case 0x802073Cu: goto L_802073C;
    case 0x802073Eu: goto L_802073E;
    case 0x8020740u: goto L_8020740;
    case 0x8020742u: goto L_8020742;
    case 0x8020744u: goto L_8020744;
    case 0x8020746u: goto L_8020746;
    case 0x8020748u: goto L_8020748;
    case 0x802074Au: goto L_802074A;
    case 0x802074Cu: goto L_802074C;
    case 0x802074Eu: goto L_802074E;
    case 0x8020750u: goto L_8020750;
    case 0x8020752u: goto L_8020752;
    case 0x8020754u: goto L_8020754;
    case 0x8020756u: goto L_8020756;
    case 0x8020758u: goto L_8020758;
    case 0x802075Au: goto L_802075A;
    case 0x802075Cu: goto L_802075C;
    case 0x802075Eu: goto L_802075E;
    case 0x8020760u: goto L_8020760;
    case 0x8020762u: goto L_8020762;
    case 0x8020764u: goto L_8020764;
    case 0x8020766u: goto L_8020766;
    case 0x8020768u: goto L_8020768;
    case 0x802076Au: goto L_802076A;
    case 0x802076Cu: goto L_802076C;
    case 0x802076Eu: goto L_802076E;
    case 0x8020770u: goto L_8020770;
    default: goto bad;
    }
L_8020730: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020732: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020734: cyc -= 2; r0 = rd8(r4 + 13);
L_8020736: cyc -= 2; CMP(r0, 0x2u);
L_8020738: cyc -= 2; if (fc && !fz) goto L_8020760;
L_802073A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802073C: cyc -= 2; r14 = 0x806E740u;
L_802073E: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8020741u; pc = t & ~1u; goto out; }
L_8020740: cyc -= 2; CMP(r0, 0x0u);
L_8020742: cyc -= 2; if (!fz) goto L_8020760;
L_8020744: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8020746: cyc -= 2; w8(r4 + 12, r0);
L_8020748: cyc -= 2; r1 = rd8(r4 + 16);
L_802074A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802074C: cyc -= 2; r0 |= r1; NZ(r0);
L_802074E: cyc -= 2; w8(r4 + 16, r0);
L_8020750: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8020752: cyc -= 2; w8(r4 + 21, r0);
L_8020754: cyc -= 2; r1 = rd8(r4 + 20);
L_8020756: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8020758: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802075A: cyc -= 2; r14 = 0x800375Eu;
L_802075C: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x802075Fu; pc = t & ~1u; goto out; }
L_802075E: cyc -= 2; goto L_8020770;
L_8020760: cyc -= 2; r0 = 0x80C9DCCu;
L_8020762: cyc -= 2; r1 = rd8(r4 + 13);
L_8020764: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8020766: cyc -= 2; ADDS(r1, r1, r0);
L_8020768: cyc -= 2; r1 = ldr32(r1 + 0);
L_802076A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802076C: cyc -= 2; r14 = 0x8000770u;
L_802076E: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8020771u; pc = t & ~1u; goto out; }
L_8020770: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_590(void)
{
    REGS();
    switch (pc) {
    case 0x8020778u: goto L_8020778;
    case 0x802077Au: goto L_802077A;
    case 0x802077Cu: goto L_802077C;
    case 0x802077Eu: goto L_802077E;
    case 0x8020780u: goto L_8020780;
    default: goto bad;
    }
L_8020778: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802077A: cyc -= 2; w8(r0 + 13, r1);
L_802077C: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_802077E: cyc -= 2; w8(r0 + 29, r1);
L_8020780: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8020782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_591(void)
{
    REGS();
    switch (pc) {
    case 0x8020784u: goto L_8020784;
    case 0x8020786u: goto L_8020786;
    case 0x8020788u: goto L_8020788;
    case 0x802078Au: goto L_802078A;
    case 0x802078Cu: goto L_802078C;
    case 0x802078Eu: goto L_802078E;
    case 0x8020790u: goto L_8020790;
    case 0x8020792u: goto L_8020792;
    case 0x8020794u: goto L_8020794;
    case 0x8020796u: goto L_8020796;
    case 0x8020798u: goto L_8020798;
    case 0x802079Au: goto L_802079A;
    case 0x802079Cu: goto L_802079C;
    default: goto bad;
    }
L_8020784: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020786: cyc -= 2; r14 = 0x806E78Au;
L_8020788: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x802078Bu; pc = t & ~1u; goto out; }
L_802078A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802078C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802078E: cyc -= 2; r14 = 0x806E792u;
L_8020790: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8020793u; pc = t & ~1u; goto out; }
L_8020792: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020794: cyc -= 2; r2 = rd8(r0 + 16);
L_8020796: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8020798: cyc -= 2; r1 &= r2; NZ(r1);
L_802079A: cyc -= 2; w8(r0 + 16, r1);
L_802079C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802079Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_592(void)
{
    REGS();
    switch (pc) {
    case 0x80207A0u: goto L_80207A0;
    default: goto bad;
    }
L_80207A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80207A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_593(void)
{
    REGS();
    switch (pc) {
    case 0x80207A4u: goto L_80207A4;
    case 0x80207A6u: goto L_80207A6;
    case 0x80207A8u: goto L_80207A8;
    case 0x80207AAu: goto L_80207AA;
    case 0x80207ACu: goto L_80207AC;
    case 0x80207AEu: goto L_80207AE;
    case 0x80207B0u: goto L_80207B0;
    case 0x80207B2u: goto L_80207B2;
    case 0x80207B4u: goto L_80207B4;
    case 0x80207B6u: goto L_80207B6;
    case 0x80207B8u: goto L_80207B8;
    case 0x80207BAu: goto L_80207BA;
    case 0x80207BCu: goto L_80207BC;
    case 0x80207BEu: goto L_80207BE;
    case 0x80207C0u: goto L_80207C0;
    case 0x80207C2u: goto L_80207C2;
    case 0x80207C4u: goto L_80207C4;
    case 0x80207C6u: goto L_80207C6;
    case 0x80207C8u: goto L_80207C8;
    case 0x80207CAu: goto L_80207CA;
    case 0x80207CCu: goto L_80207CC;
    case 0x80207CEu: goto L_80207CE;
    case 0x80207D0u: goto L_80207D0;
    case 0x80207D2u: goto L_80207D2;
    case 0x80207D4u: goto L_80207D4;
    case 0x80207D6u: goto L_80207D6;
    case 0x80207D8u: goto L_80207D8;
    case 0x80207DAu: goto L_80207DA;
    case 0x80207DCu: goto L_80207DC;
    case 0x80207DEu: goto L_80207DE;
    case 0x80207E0u: goto L_80207E0;
    case 0x80207E2u: goto L_80207E2;
    case 0x80207E4u: goto L_80207E4;
    case 0x80207E6u: goto L_80207E6;
    case 0x80207E8u: goto L_80207E8;
    case 0x80207EAu: goto L_80207EA;
    case 0x80207ECu: goto L_80207EC;
    case 0x80207EEu: goto L_80207EE;
    default: goto bad;
    }
L_80207A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80207A6: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80207A8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80207AA: cyc -= 2; w8(r0 + 12, r1);
L_80207AC: cyc -= 2; r2 = rd8(r0 + 16);
L_80207AE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80207B0: cyc -= 2; r1 |= r2; NZ(r1);
L_80207B2: cyc -= 2; w8(r0 + 16, r1);
L_80207B4: cyc -= 2; r1 = 0x29u; NZ(r1);
L_80207B6: cyc -= 2; ADDS(r1, r1, r0);
L_80207B8: cyc -= 2; r12 = r1;
L_80207BA: cyc -= 2; r2 = rd8(r1 + 0);
L_80207BC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80207BE: cyc -= 2; SUBS(r1, 0u, r1);
L_80207C0: cyc -= 2; r1 &= r2; NZ(r1);
L_80207C2: cyc -= 2; r1 |= r3; NZ(r1);
L_80207C4: cyc -= 2; r2 = r12;
L_80207C6: cyc -= 2; w8(r2 + 0, r1);
L_80207C8: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80207CA: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_80207CC: cyc -= 2; r2 = rd8(r3 + 0);
L_80207CE: cyc -= 2; r1 = 0xFBu; NZ(r1);
L_80207D0: cyc -= 2; r1 &= r2; NZ(r1);
L_80207D2: cyc -= 2; w8(r3 + 0, r1);
L_80207D4: cyc -= 2; r1 = rd8(r0 + 21);
L_80207D6: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80207D8: cyc -= 2; r1 ^= r2; NZ(r1);
L_80207DA: cyc -= 2; w8(r0 + 21, r1);
L_80207DC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80207DE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_80207E0: cyc -= 2; w32(r0 + 32, r1);
L_80207E2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80207E4: cyc -= 2; w16(r0 + 36, r1);
L_80207E6: cyc -= 2; r1 = rd8(r0 + 20);
L_80207E8: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80207EA: cyc -= 2; r14 = 0x80037EEu;
L_80207EC: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80207EFu; pc = t & ~1u; goto out; }
L_80207EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80207F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_594(void)
{
    REGS();
    switch (pc) {
    case 0x80207F0u: goto L_80207F0;
    case 0x80207F2u: goto L_80207F2;
    case 0x80207F4u: goto L_80207F4;
    case 0x80207F6u: goto L_80207F6;
    case 0x80207F8u: goto L_80207F8;
    case 0x80207FAu: goto L_80207FA;
    case 0x80207FCu: goto L_80207FC;
    case 0x80207FEu: goto L_80207FE;
    case 0x8020800u: goto L_8020800;
    case 0x8020802u: goto L_8020802;
    case 0x8020804u: goto L_8020804;
    case 0x8020806u: goto L_8020806;
    case 0x8020808u: goto L_8020808;
    case 0x802080Au: goto L_802080A;
    case 0x802080Cu: goto L_802080C;
    case 0x802080Eu: goto L_802080E;
    case 0x8020810u: goto L_8020810;
    case 0x8020812u: goto L_8020812;
    case 0x8020814u: goto L_8020814;
    case 0x8020816u: goto L_8020816;
    case 0x8020818u: goto L_8020818;
    default: goto bad;
    }
L_80207F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80207F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80207F4: cyc -= 2; r14 = 0x80497F8u;
L_80207F6: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80207F9u; pc = t & ~1u; goto out; }
L_80207F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80207FA: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80207FC: cyc -= 2; w8(r4 + 22, r0);
L_80207FE: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8020800: cyc -= 2; w8(r4 + 28, r0);
L_8020802: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020804: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8020806: cyc -= 2; w8(r0 + 0, r1);
L_8020808: cyc -= 2; r14 = 0x800080Cu;
L_802080A: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x802080Du; pc = t & ~1u; goto out; }
L_802080C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802080E: cyc -= 2; r0 &= r1; NZ(r0);
L_8020810: cyc -= 2; w8(r4 + 21, r0);
L_8020812: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020814: cyc -= 2; r14 = 0x8020818u;
L_8020816: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8020819u; pc = t & ~1u; goto out; }
L_8020818: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802081Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_595(void)
{
    REGS();
    switch (pc) {
    case 0x802081Cu: goto L_802081C;
    case 0x802081Eu: goto L_802081E;
    case 0x8020820u: goto L_8020820;
    case 0x8020822u: goto L_8020822;
    case 0x8020824u: goto L_8020824;
    case 0x8020826u: goto L_8020826;
    case 0x8020828u: goto L_8020828;
    case 0x802082Au: goto L_802082A;
    case 0x802082Cu: goto L_802082C;
    case 0x802082Eu: goto L_802082E;
    case 0x8020830u: goto L_8020830;
    case 0x8020832u: goto L_8020832;
    case 0x8020834u: goto L_8020834;
    case 0x8020836u: goto L_8020836;
    case 0x8020838u: goto L_8020838;
    case 0x802083Au: goto L_802083A;
    case 0x802083Cu: goto L_802083C;
    case 0x802083Eu: goto L_802083E;
    case 0x8020840u: goto L_8020840;
    case 0x8020842u: goto L_8020842;
    case 0x8020844u: goto L_8020844;
    case 0x8020846u: goto L_8020846;
    case 0x8020848u: goto L_8020848;
    case 0x802084Au: goto L_802084A;
    case 0x802084Cu: goto L_802084C;
    case 0x802084Eu: goto L_802084E;
    case 0x8020850u: goto L_8020850;
    case 0x8020852u: goto L_8020852;
    case 0x8020854u: goto L_8020854;
    case 0x8020856u: goto L_8020856;
    case 0x8020858u: goto L_8020858;
    case 0x802085Au: goto L_802085A;
    case 0x802085Cu: goto L_802085C;
    case 0x802085Eu: goto L_802085E;
    case 0x8020860u: goto L_8020860;
    case 0x8020862u: goto L_8020862;
    case 0x8020864u: goto L_8020864;
    case 0x8020866u: goto L_8020866;
    case 0x8020868u: goto L_8020868;
    case 0x802086Au: goto L_802086A;
    case 0x802086Cu: goto L_802086C;
    case 0x802086Eu: goto L_802086E;
    default: goto bad;
    }
L_802081C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802081E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020820: cyc -= 2; r14 = 0x8003824u;
L_8020822: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x8020825u; pc = t & ~1u; goto out; }
L_8020824: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020826: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8020828: cyc -= 2; r1 = rd8(r2 + 0);
L_802082A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_802082C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802082E: cyc -= 2; r0 &= r1; NZ(r0);
L_8020830: cyc -= 2; CMP(r0, 0x0u);
L_8020832: cyc -= 2; if (fz) goto L_8020846;
L_8020834: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8020836: cyc -= 2; r0 &= r1; NZ(r0);
L_8020838: cyc -= 2; w8(r2 + 0, r0);
L_802083A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802083C: cyc -= 2; r14 = 0x80AD840u;
L_802083E: cyc -= 2; { u32 t = r14 + 3240; r14 = 0x8020841u; pc = t & ~1u; goto out; }
L_8020840: cyc -= 2; CMP(r0, 0x0u);
L_8020842: cyc -= 2; if (!fz) goto L_8020846;
L_8020844: cyc -= 2; w8(r4 + 14, r5);
L_8020846: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020848: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_802084A: cyc -= 2; r1 = rd8(r2 + 0);
L_802084C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802084E: cyc -= 2; r0 &= r1; NZ(r0);
L_8020850: cyc -= 2; CMP(r0, 0x0u);
L_8020852: cyc -= 2; if (fz) goto L_802086E;
L_8020854: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8020856: cyc -= 2; r0 &= r1; NZ(r0);
L_8020858: cyc -= 2; w8(r2 + 0, r0);
L_802085A: cyc -= 2; r0 = rd8(r4 + 14);
L_802085C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802085E: cyc -= 2; w8(r4 + 14, r0);
L_8020860: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020862: cyc -= 2; CMP(r0, 0x0u);
L_8020864: cyc -= 2; if (!fz) goto L_802086E;
L_8020866: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8020868: cyc -= 2; w8(r4 + 12, r0);
L_802086A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802086C: cyc -= 2; w8(r4 + 14, r0);
L_802086E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020870u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_596(void)
{
    REGS();
    switch (pc) {
    case 0x8020870u: goto L_8020870;
    case 0x8020872u: goto L_8020872;
    case 0x8020874u: goto L_8020874;
    case 0x8020876u: goto L_8020876;
    case 0x8020878u: goto L_8020878;
    case 0x802087Au: goto L_802087A;
    case 0x802087Cu: goto L_802087C;
    case 0x802087Eu: goto L_802087E;
    case 0x8020880u: goto L_8020880;
    default: goto bad;
    }
L_8020870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020872: cyc -= 2; r2 = 0x80C9DE4u;
L_8020874: cyc -= 2; r1 = rd8(r0 + 13);
L_8020876: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8020878: cyc -= 2; ADDS(r1, r1, r2);
L_802087A: cyc -= 2; r1 = ldr32(r1 + 0);
L_802087C: cyc -= 2; r14 = 0x8000880u;
L_802087E: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x8020881u; pc = t & ~1u; goto out; }
L_8020880: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020882u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_597(void)
{
    REGS();
    switch (pc) {
    case 0x8020888u: goto L_8020888;
    case 0x802088Au: goto L_802088A;
    case 0x802088Cu: goto L_802088C;
    case 0x802088Eu: goto L_802088E;
    case 0x8020890u: goto L_8020890;
    case 0x8020892u: goto L_8020892;
    case 0x8020894u: goto L_8020894;
    case 0x8020896u: goto L_8020896;
    case 0x8020898u: goto L_8020898;
    case 0x802089Au: goto L_802089A;
    case 0x802089Cu: goto L_802089C;
    case 0x802089Eu: goto L_802089E;
    case 0x80208A0u: goto L_80208A0;
    case 0x80208A2u: goto L_80208A2;
    case 0x80208A4u: goto L_80208A4;
    case 0x80208A6u: goto L_80208A6;
    case 0x80208A8u: goto L_80208A8;
    case 0x80208AAu: goto L_80208AA;
    default: goto bad;
    }
L_8020888: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802088A: cyc -= 2; w8(r0 + 13, r1);
L_802088C: cyc -= 2; r2 = rd8(r0 + 16);
L_802088E: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8020890: cyc -= 2; r1 &= r2; NZ(r1);
L_8020892: cyc -= 2; w8(r0 + 16, r1);
L_8020894: cyc -= 2; r1 = 0x3001160u;
L_8020896: cyc -= 2; r1 = rd8(r1 + 20);
L_8020898: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802089A: cyc -= 2; ADDS(r2, r2, 0x85u);
L_802089C: cyc -= 2; w8(r2 + 0, r1);
L_802089E: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80208A0: cyc -= 2; r2 = rd8(r0 + 0);
L_80208A2: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80208A4: cyc -= 2; SUBS(r1, 0u, r1);
L_80208A6: cyc -= 2; r1 &= r2; NZ(r1);
L_80208A8: cyc -= 2; w8(r0 + 0, r1);
L_80208AA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80208ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_598(void)
{
    REGS();
    switch (pc) {
    case 0x80208B0u: goto L_80208B0;
    case 0x80208B2u: goto L_80208B2;
    case 0x80208B4u: goto L_80208B4;
    case 0x80208B6u: goto L_80208B6;
    case 0x80208B8u: goto L_80208B8;
    case 0x80208BAu: goto L_80208BA;
    case 0x80208BCu: goto L_80208BC;
    case 0x80208BEu: goto L_80208BE;
    case 0x80208C0u: goto L_80208C0;
    case 0x80208C2u: goto L_80208C2;
    case 0x80208C4u: goto L_80208C4;
    case 0x80208C6u: goto L_80208C6;
    case 0x80208C8u: goto L_80208C8;
    case 0x80208CAu: goto L_80208CA;
    case 0x80208CCu: goto L_80208CC;
    case 0x80208CEu: goto L_80208CE;
    case 0x80208D0u: goto L_80208D0;
    case 0x80208D2u: goto L_80208D2;
    case 0x80208D4u: goto L_80208D4;
    case 0x80208D6u: goto L_80208D6;
    case 0x80208D8u: goto L_80208D8;
    case 0x80208DAu: goto L_80208DA;
    case 0x80208DCu: goto L_80208DC;
    case 0x80208DEu: goto L_80208DE;
    case 0x80208E0u: goto L_80208E0;
    case 0x80208E2u: goto L_80208E2;
    case 0x80208E4u: goto L_80208E4;
    case 0x80208E6u: goto L_80208E6;
    default: goto bad;
    }
L_80208B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80208B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80208B4: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80208B6: cyc -= 2; ADDS(r4, r4, 0x85u);
L_80208B8: cyc -= 2; r0 = rd8(r4 + 0);
L_80208BA: cyc -= 2; r5 = 0x3001160u;
L_80208BC: cyc -= 2; r1 = rd8(r5 + 20);
L_80208BE: cyc -= 2; SUBS(r0, r0, r1);
L_80208C0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80208C2: cyc -= 2; ADDS(r0, r0, r1);
L_80208C4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80208C6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80208C8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80208CA: cyc -= 2; CMP(r0, 0x0u);
L_80208CC: cyc -= 2; if (fz) goto L_80208E2;
L_80208CE: cyc -= 2; r0 = rd8(r2 + 20);
L_80208D0: cyc -= 2; ADDS(r0, r0, r1);
L_80208D2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80208D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80208D6: cyc -= 2; w8(r2 + 20, r0);
L_80208D8: cyc -= 2; r1 = rd8(r2 + 20);
L_80208DA: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80208DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80208DE: cyc -= 2; r14 = 0x80038E2u;
L_80208E0: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x80208E3u; pc = t & ~1u; goto out; }
L_80208E2: cyc -= 2; r0 = rd8(r5 + 20);
L_80208E4: cyc -= 2; w8(r4 + 0, r0);
L_80208E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80208E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_599(void)
{
    REGS();
    switch (pc) {
    case 0x80208ECu: goto L_80208EC;
    case 0x80208EEu: goto L_80208EE;
    case 0x80208F0u: goto L_80208F0;
    case 0x80208F2u: goto L_80208F2;
    case 0x80208F4u: goto L_80208F4;
    case 0x80208F6u: goto L_80208F6;
    case 0x80208F8u: goto L_80208F8;
    case 0x80208FAu: goto L_80208FA;
    case 0x80208FCu: goto L_80208FC;
    default: goto bad;
    }
L_80208EC: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80208EE: cyc -= 2; r2 = rd8(r0 + 0);
L_80208F0: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80208F2: cyc -= 2; SUBS(r1, 0u, r1);
L_80208F4: cyc -= 2; r1 &= r2; NZ(r1);
L_80208F6: cyc -= 2; r2 = 0x18u; NZ(r2);
L_80208F8: cyc -= 2; r1 |= r2; NZ(r1);
L_80208FA: cyc -= 2; w8(r0 + 0, r1);
L_80208FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80208FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_600(void)
{
    REGS();
    switch (pc) {
    case 0x8020900u: goto L_8020900;
    case 0x8020902u: goto L_8020902;
    case 0x8020904u: goto L_8020904;
    case 0x8020906u: goto L_8020906;
    case 0x8020908u: goto L_8020908;
    case 0x802090Au: goto L_802090A;
    case 0x802090Cu: goto L_802090C;
    case 0x802090Eu: goto L_802090E;
    case 0x8020910u: goto L_8020910;
    case 0x8020912u: goto L_8020912;
    case 0x8020914u: goto L_8020914;
    case 0x8020916u: goto L_8020916;
    case 0x8020918u: goto L_8020918;
    case 0x802091Au: goto L_802091A;
    case 0x802091Cu: goto L_802091C;
    case 0x802091Eu: goto L_802091E;
    case 0x8020920u: goto L_8020920;
    case 0x8020922u: goto L_8020922;
    case 0x8020924u: goto L_8020924;
    case 0x8020926u: goto L_8020926;
    case 0x8020928u: goto L_8020928;
    case 0x802092Au: goto L_802092A;
    case 0x802092Cu: goto L_802092C;
    case 0x802092Eu: goto L_802092E;
    case 0x8020930u: goto L_8020930;
    case 0x8020932u: goto L_8020932;
    default: goto bad;
    }
L_8020900: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020902: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8020904: cyc -= 2; w8(r0 + 12, r1);
L_8020906: cyc -= 2; r2 = rd8(r0 + 16);
L_8020908: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802090A: cyc -= 2; r1 |= r2; NZ(r1);
L_802090C: cyc -= 2; w8(r0 + 16, r1);
L_802090E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8020910: cyc -= 2; w8(r0 + 21, r1);
L_8020912: cyc -= 2; r1 = rd8(r0 + 20);
L_8020914: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8020916: cyc -= 2; r14 = 0x800391Au;
L_8020918: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x802091Bu; pc = t & ~1u; goto out; }
L_802091A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802091C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802091E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8020920: cyc -= 2; r0 = rd8(r1 + 14);
L_8020922: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020924: cyc -= 2; w8(r1 + 14, r0);
L_8020926: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020928: cyc -= 2; CMP(r0, 0x0u);
L_802092A: cyc -= 2; if (!fz) goto L_8020932;
L_802092C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802092E: cyc -= 2; r14 = 0x8020932u;
L_8020930: cyc -= 2; { u32 t = r14 + 250; r14 = 0x8020933u; pc = t & ~1u; goto out; }
L_8020932: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020934u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_601(void)
{
    REGS();
    switch (pc) {
    case 0x8020934u: goto L_8020934;
    case 0x8020936u: goto L_8020936;
    case 0x8020938u: goto L_8020938;
    case 0x802093Au: goto L_802093A;
    case 0x802093Cu: goto L_802093C;
    case 0x802093Eu: goto L_802093E;
    case 0x8020940u: goto L_8020940;
    case 0x8020942u: goto L_8020942;
    case 0x8020944u: goto L_8020944;
    case 0x8020946u: goto L_8020946;
    case 0x8020948u: goto L_8020948;
    case 0x802094Au: goto L_802094A;
    case 0x802094Cu: goto L_802094C;
    case 0x802094Eu: goto L_802094E;
    case 0x8020950u: goto L_8020950;
    case 0x8020952u: goto L_8020952;
    case 0x8020954u: goto L_8020954;
    case 0x8020956u: goto L_8020956;
    case 0x8020958u: goto L_8020958;
    case 0x802095Au: goto L_802095A;
    case 0x802095Cu: goto L_802095C;
    case 0x802095Eu: goto L_802095E;
    case 0x8020960u: goto L_8020960;
    case 0x8020962u: goto L_8020962;
    case 0x8020964u: goto L_8020964;
    case 0x8020966u: goto L_8020966;
    case 0x8020968u: goto L_8020968;
    case 0x802096Au: goto L_802096A;
    case 0x802096Cu: goto L_802096C;
    case 0x802096Eu: goto L_802096E;
    case 0x8020970u: goto L_8020970;
    case 0x8020972u: goto L_8020972;
    case 0x8020974u: goto L_8020974;
    case 0x8020976u: goto L_8020976;
    case 0x8020978u: goto L_8020978;
    case 0x802097Au: goto L_802097A;
    case 0x802097Cu: goto L_802097C;
    case 0x802097Eu: goto L_802097E;
    case 0x8020980u: goto L_8020980;
    case 0x8020982u: goto L_8020982;
    case 0x8020984u: goto L_8020984;
    case 0x8020986u: goto L_8020986;
    case 0x8020988u: goto L_8020988;
    case 0x802098Au: goto L_802098A;
    case 0x802098Cu: goto L_802098C;
    case 0x802098Eu: goto L_802098E;
    case 0x8020990u: goto L_8020990;
    case 0x8020992u: goto L_8020992;
    case 0x8020994u: goto L_8020994;
    case 0x8020996u: goto L_8020996;
    case 0x8020998u: goto L_8020998;
    default: goto bad;
    }
L_8020934: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8020936: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020938: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802093A: cyc -= 2; r1 = rd8(r0 + 0);
L_802093C: cyc -= 2; r5 = 0x80u; NZ(r5);
L_802093E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8020940: cyc -= 2; r0 &= r1; NZ(r0);
L_8020942: cyc -= 2; CMP(r0, 0x0u);
L_8020944: cyc -= 2; if (!fz) goto L_802094C;
L_8020946: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020948: cyc -= 2; r14 = 0x800394Cu;
L_802094A: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x802094Du; pc = t & ~1u; goto out; }
L_802094C: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_802094E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8020950: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020952: cyc -= 2; r14 = 0x8003956u;
L_8020954: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x8020957u; pc = t & ~1u; goto out; }
L_8020956: cyc -= 2; CMP(r0, 0x0u);
L_8020958: cyc -= 2; if (!fz) goto L_802097C;
L_802095A: cyc -= 2; r0 = rd8(r4 + 14);
L_802095C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802095E: cyc -= 2; w8(r4 + 14, r0);
L_8020960: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020962: cyc -= 2; CMP(r0, 0x0u);
L_8020964: cyc -= 2; if (!fz) goto L_8020974;
L_8020966: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8020968: cyc -= 2; w8(r4 + 12, r0);
L_802096A: cyc -= 2; r1 = rd8(r4 + 20);
L_802096C: cyc -= 2; ADDS(r1, r1, 0xCu);
L_802096E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020970: cyc -= 2; r14 = 0x8003974u;
L_8020972: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8020975u; pc = t & ~1u; goto out; }
L_8020974: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020976: cyc -= 2; r14 = 0x807797Au;
L_8020978: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x802097Bu; pc = t & ~1u; goto out; }
L_802097A: cyc -= 2; goto L_8020998;
L_802097C: cyc -= 2; CMP(r0, 0x1u);
L_802097E: cyc -= 2; if (!fz) goto L_8020988;
L_8020980: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8020982: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8020984: cyc -= 2; r14 = 0x8003988u;
L_8020986: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8020989u; pc = t & ~1u; goto out; }
L_8020988: cyc -= 2; r1 = rd8(r4 + 21);
L_802098A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802098C: cyc -= 2; r0 &= r1; NZ(r0);
L_802098E: cyc -= 2; CMP(r0, 0x0u);
L_8020990: cyc -= 2; if (!fz) goto L_8020998;
L_8020992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020994: cyc -= 2; r14 = 0x80AD998u;
L_8020996: cyc -= 2; { u32 t = r14 + 2984; r14 = 0x8020999u; pc = t & ~1u; goto out; }
L_8020998: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802099Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_602(void)
{
    REGS();
    switch (pc) {
    case 0x802099Cu: goto L_802099C;
    case 0x802099Eu: goto L_802099E;
    case 0x80209A0u: goto L_80209A0;
    case 0x80209A2u: goto L_80209A2;
    case 0x80209A4u: goto L_80209A4;
    case 0x80209A6u: goto L_80209A6;
    case 0x80209A8u: goto L_80209A8;
    case 0x80209AAu: goto L_80209AA;
    case 0x80209ACu: goto L_80209AC;
    case 0x80209AEu: goto L_80209AE;
    case 0x80209B0u: goto L_80209B0;
    case 0x80209B2u: goto L_80209B2;
    case 0x80209B4u: goto L_80209B4;
    case 0x80209B6u: goto L_80209B6;
    case 0x80209B8u: goto L_80209B8;
    case 0x80209BAu: goto L_80209BA;
    case 0x80209BCu: goto L_80209BC;
    case 0x80209BEu: goto L_80209BE;
    case 0x80209C0u: goto L_80209C0;
    case 0x80209C2u: goto L_80209C2;
    case 0x80209C4u: goto L_80209C4;
    case 0x80209C6u: goto L_80209C6;
    case 0x80209C8u: goto L_80209C8;
    case 0x80209CAu: goto L_80209CA;
    case 0x80209CCu: goto L_80209CC;
    case 0x80209CEu: goto L_80209CE;
    case 0x80209D0u: goto L_80209D0;
    case 0x80209D2u: goto L_80209D2;
    case 0x80209D4u: goto L_80209D4;
    case 0x80209D6u: goto L_80209D6;
    case 0x80209D8u: goto L_80209D8;
    case 0x80209DAu: goto L_80209DA;
    case 0x80209DCu: goto L_80209DC;
    case 0x80209DEu: goto L_80209DE;
    case 0x80209E0u: goto L_80209E0;
    case 0x80209E2u: goto L_80209E2;
    case 0x80209E4u: goto L_80209E4;
    case 0x80209E6u: goto L_80209E6;
    case 0x80209E8u: goto L_80209E8;
    case 0x80209EAu: goto L_80209EA;
    case 0x80209ECu: goto L_80209EC;
    default: goto bad;
    }
L_802099C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802099E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80209A0: cyc -= 2; r14 = 0x80039A4u;
L_80209A2: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80209A5u; pc = t & ~1u; goto out; }
L_80209A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80209A6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80209A8: cyc -= 2; r1 = rd8(r0 + 0);
L_80209AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80209AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80209AE: cyc -= 2; CMP(r0, 0x0u);
L_80209B0: cyc -= 2; if (fz) goto L_80209DE;
L_80209B2: cyc -= 2; r1 = rd8(r4 + 16);
L_80209B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80209B6: cyc -= 2; r0 |= r1; NZ(r0);
L_80209B8: cyc -= 2; w8(r4 + 16, r0);
L_80209BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80209BC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80209BE: cyc -= 2; w16(r4 + 36, r0);
L_80209C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80209C2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80209C4: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80209C6: cyc -= 2; w8(r1 + 0, r0);
L_80209C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80209CA: cyc -= 2; r14 = 0x80209CEu;
L_80209CC: cyc -= 2; { u32 t = r14 + 94; r14 = 0x80209CFu; pc = t & ~1u; goto out; }
L_80209CE: cyc -= 2; r0 = rd8(r4 + 20);
L_80209D0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80209D2: cyc -= 2; w8(r4 + 21, r0);
L_80209D4: cyc -= 2; r1 = rd8(r4 + 20);
L_80209D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80209D8: cyc -= 2; r14 = 0x80039DCu;
L_80209DA: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x80209DDu; pc = t & ~1u; goto out; }
L_80209DC: cyc -= 2; goto L_80209EC;
L_80209DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80209E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80209E2: cyc -= 2; CMP(r0, 0x0u);
L_80209E4: cyc -= 2; if (!fz) goto L_80209EC;
L_80209E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80209E8: cyc -= 2; r14 = 0x80779ECu;
L_80209EA: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80209EDu; pc = t & ~1u; goto out; }
L_80209EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80209EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_603(void)
{
    REGS();
    switch (pc) {
    case 0x80209F0u: goto L_80209F0;
    case 0x80209F2u: goto L_80209F2;
    case 0x80209F4u: goto L_80209F4;
    case 0x80209F6u: goto L_80209F6;
    case 0x80209F8u: goto L_80209F8;
    case 0x80209FAu: goto L_80209FA;
    case 0x80209FCu: goto L_80209FC;
    case 0x80209FEu: goto L_80209FE;
    case 0x8020A00u: goto L_8020A00;
    case 0x8020A02u: goto L_8020A02;
    case 0x8020A04u: goto L_8020A04;
    case 0x8020A06u: goto L_8020A06;
    case 0x8020A08u: goto L_8020A08;
    case 0x8020A0Au: goto L_8020A0A;
    case 0x8020A0Cu: goto L_8020A0C;
    case 0x8020A0Eu: goto L_8020A0E;
    case 0x8020A10u: goto L_8020A10;
    case 0x8020A12u: goto L_8020A12;
    case 0x8020A14u: goto L_8020A14;
    case 0x8020A16u: goto L_8020A16;
    case 0x8020A18u: goto L_8020A18;
    case 0x8020A1Au: goto L_8020A1A;
    case 0x8020A1Cu: goto L_8020A1C;
    case 0x8020A1Eu: goto L_8020A1E;
    case 0x8020A20u: goto L_8020A20;
    default: goto bad;
    }
L_80209F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80209F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80209F4: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_80209F6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80209F8: cyc -= 2; r14 = 0x80039FCu;
L_80209FA: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x80209FDu; pc = t & ~1u; goto out; }
L_80209FC: cyc -= 2; CMP(r0, 0x0u);
L_80209FE: cyc -= 2; if (!fz) goto L_8020A10;
L_8020A00: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8020A02: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8020A04: cyc -= 2; w8(r4 + 12, r0);
L_8020A06: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020A08: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8020A0A: cyc -= 2; r0 = rd8(r2 + 0);
L_8020A0C: cyc -= 2; r0 |= r1; NZ(r0);
L_8020A0E: cyc -= 2; w8(r2 + 0, r0);
L_8020A10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020A12: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020A14: cyc -= 2; r0 = rd8(r0 + 0);
L_8020A16: cyc -= 2; CMP(r0, 0x0u);
L_8020A18: cyc -= 2; if (!fz) goto L_8020A20;
L_8020A1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020A1C: cyc -= 2; r14 = 0x8003A20u;
L_8020A1E: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8020A21u; pc = t & ~1u; goto out; }
L_8020A20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020A22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_604(void)
{
    REGS();
    switch (pc) {
    case 0x8020A24u: goto L_8020A24;
    case 0x8020A26u: goto L_8020A26;
    case 0x8020A28u: goto L_8020A28;
    case 0x8020A2Au: goto L_8020A2A;
    case 0x8020A2Cu: goto L_8020A2C;
    case 0x8020A2Eu: goto L_8020A2E;
    case 0x8020A30u: goto L_8020A30;
    case 0x8020A32u: goto L_8020A32;
    case 0x8020A34u: goto L_8020A34;
    case 0x8020A36u: goto L_8020A36;
    case 0x8020A38u: goto L_8020A38;
    case 0x8020A3Au: goto L_8020A3A;
    case 0x8020A3Cu: goto L_8020A3C;
    case 0x8020A3Eu: goto L_8020A3E;
    case 0x8020A40u: goto L_8020A40;
    case 0x8020A42u: goto L_8020A42;
    case 0x8020A44u: goto L_8020A44;
    case 0x8020A46u: goto L_8020A46;
    case 0x8020A48u: goto L_8020A48;
    case 0x8020A4Au: goto L_8020A4A;
    case 0x8020A4Cu: goto L_8020A4C;
    case 0x8020A4Eu: goto L_8020A4E;
    case 0x8020A50u: goto L_8020A50;
    case 0x8020A52u: goto L_8020A52;
    case 0x8020A54u: goto L_8020A54;
    case 0x8020A56u: goto L_8020A56;
    case 0x8020A58u: goto L_8020A58;
    case 0x8020A5Au: goto L_8020A5A;
    case 0x8020A5Cu: goto L_8020A5C;
    default: goto bad;
    }
L_8020A24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020A26: cyc -= 2; r14 = 0x8003A2Au;
L_8020A28: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8020A2Bu; pc = t & ~1u; goto out; }
L_8020A2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020A2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8020A2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020A30: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8020A32: cyc -= 2; ADDS(r5, r5, 0x84u);
L_8020A34: cyc -= 2; r0 = rd8(r5 + 0);
L_8020A36: cyc -= 2; CMP(r0, 0x1u);
L_8020A38: cyc -= 2; if (fc && !fz) { pc = 0x8020A64u; goto out; }
L_8020A3A: cyc -= 2; r14 = 0x8000A3Eu;
L_8020A3C: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8020A3Fu; pc = t & ~1u; goto out; }
L_8020A3E: cyc -= 2; r2 = 0x80C9DF4u;
L_8020A40: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8020A42: cyc -= 2; r1 &= r0; NZ(r1);
L_8020A44: cyc -= 2; ADDS(r1, r1, r2);
L_8020A46: cyc -= 2; r0 = rd8(r1 + 0);
L_8020A48: cyc -= 2; w8(r4 + 14, r0);
L_8020A4A: cyc -= 2; CMP(r0, 0x0u);
L_8020A4C: cyc -= 2; if (!fz) { pc = 0x8020A64u; goto out; }
L_8020A4E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8020A50: cyc -= 2; w8(r4 + 12, r0);
L_8020A52: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8020A54: cyc -= 2; w8(r4 + 14, r0);
L_8020A56: cyc -= 2; r0 = rd8(r5 + 0);
L_8020A58: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8020A5A: cyc -= 2; w8(r5 + 0, r0);
L_8020A5C: cyc -= 2; { pc = 0x8020A76u; goto out; }
    pc = 0x8020A5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_605(void)
{
    REGS();
    switch (pc) {
    case 0x8020A64u: goto L_8020A64;
    case 0x8020A66u: goto L_8020A66;
    case 0x8020A68u: goto L_8020A68;
    case 0x8020A6Au: goto L_8020A6A;
    case 0x8020A6Cu: goto L_8020A6C;
    case 0x8020A6Eu: goto L_8020A6E;
    case 0x8020A70u: goto L_8020A70;
    case 0x8020A72u: goto L_8020A72;
    case 0x8020A74u: goto L_8020A74;
    case 0x8020A76u: goto L_8020A76;
    case 0x8020A78u: goto L_8020A78;
    case 0x8020A7Au: goto L_8020A7A;
    case 0x8020A7Cu: goto L_8020A7C;
    case 0x8020A7Eu: goto L_8020A7E;
    case 0x8020A80u: goto L_8020A80;
    case 0x8020A82u: goto L_8020A82;
    case 0x8020A84u: goto L_8020A84;
    case 0x8020A86u: goto L_8020A86;
    case 0x8020A88u: goto L_8020A88;
    case 0x8020A8Au: goto L_8020A8A;
    case 0x8020A8Cu: goto L_8020A8C;
    case 0x8020A8Eu: goto L_8020A8E;
    case 0x8020A90u: goto L_8020A90;
    case 0x8020A92u: goto L_8020A92;
    case 0x8020A94u: goto L_8020A94;
    case 0x8020A96u: goto L_8020A96;
    case 0x8020A98u: goto L_8020A98;
    case 0x8020A9Au: goto L_8020A9A;
    case 0x8020A9Cu: goto L_8020A9C;
    case 0x8020A9Eu: goto L_8020A9E;
    case 0x8020AA0u: goto L_8020AA0;
    case 0x8020AA2u: goto L_8020AA2;
    case 0x8020AA4u: goto L_8020AA4;
    case 0x8020AA6u: goto L_8020AA6;
    case 0x8020AA8u: goto L_8020AA8;
    case 0x8020AAAu: goto L_8020AAA;
    case 0x8020AACu: goto L_8020AAC;
    case 0x8020AAEu: goto L_8020AAE;
    case 0x8020AB0u: goto L_8020AB0;
    case 0x8020AB2u: goto L_8020AB2;
    case 0x8020AB4u: goto L_8020AB4;
    case 0x8020AB6u: goto L_8020AB6;
    case 0x8020AB8u: goto L_8020AB8;
    case 0x8020ABAu: goto L_8020ABA;
    case 0x8020ABCu: goto L_8020ABC;
    case 0x8020ABEu: goto L_8020ABE;
    case 0x8020AC0u: goto L_8020AC0;
    case 0x8020AC2u: goto L_8020AC2;
    case 0x8020AC4u: goto L_8020AC4;
    default: goto bad;
    }
L_8020A64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8020A66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020A68: cyc -= 2; w8(r4 + 12, r1);
L_8020A6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020A6C: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8020A6E: cyc -= 2; w8(r1 + 0, r0);
L_8020A70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020A72: cyc -= 2; r14 = 0x8020A76u;
L_8020A74: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8020A77u; pc = t & ~1u; goto out; }
L_8020A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020A78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8020A7A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8020A7C: cyc -= 2; r14 = 0x8000A80u;
L_8020A7E: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8020A81u; pc = t & ~1u; goto out; }
L_8020A80: cyc -= 2; r5 = rd8(r6 + 21);
L_8020A82: cyc -= 2; r4 = 0x80C9DFCu;
L_8020A84: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8020A86: cyc -= 2; r14 = 0x8000A8Au;
L_8020A88: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8020A8Bu; pc = t & ~1u; goto out; }
L_8020A8A: cyc -= 2; ADDS(r0, r0, r4);
L_8020A8C: cyc -= 2; r0 = rd8(r0 + 0);
L_8020A8E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020A90: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8020A92: cyc -= 2; ADDS(r5, r5, r0);
L_8020A94: cyc -= 2; r4 = 0x18u; NZ(r4);
L_8020A96: cyc -= 2; r5 &= r4; NZ(r5);
L_8020A98: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8020A9A: cyc -= 2; r14 = 0x8049A9Eu;
L_8020A9C: cyc -= 2; { u32 t = r14 + 542; r14 = 0x8020A9Fu; pc = t & ~1u; goto out; }
L_8020A9E: cyc -= 2; CMP(r0, 0x0u);
L_8020AA0: cyc -= 2; if (!fz) goto L_8020AB6;
L_8020AA2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8020AA4: cyc -= 2; r14 = 0x8049AA8u;
L_8020AA6: cyc -= 2; { u32 t = r14 + 344; r14 = 0x8020AA9u; pc = t & ~1u; goto out; }
L_8020AA8: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8020AAA: cyc -= 2; r0 &= r4; NZ(r0);
L_8020AAC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8020AAE: cyc -= 2; r1 ^= r5; NZ(r1);
L_8020AB0: cyc -= 2; CMP(r1, r0);
L_8020AB2: cyc -= 2; if (!fz) goto L_8020AB6;
L_8020AB4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8020AB6: cyc -= 2; w8(r6 + 21, r5);
L_8020AB8: cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8020ABA: cyc -= 2; w8(r6 + 20, r0);
L_8020ABC: cyc -= 2; r1 = rd8(r6 + 20);
L_8020ABE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8020AC0: cyc -= 2; r14 = 0x8003AC4u;
L_8020AC2: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8020AC5u; pc = t & ~1u; goto out; }
L_8020AC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_606(void)
{
    REGS();
    switch (pc) {
    case 0x8020ACCu: goto L_8020ACC;
    case 0x8020ACEu: goto L_8020ACE;
    case 0x8020AD0u: goto L_8020AD0;
    case 0x8020AD2u: goto L_8020AD2;
    case 0x8020AD4u: goto L_8020AD4;
    case 0x8020AD6u: goto L_8020AD6;
    case 0x8020AD8u: goto L_8020AD8;
    case 0x8020ADAu: goto L_8020ADA;
    case 0x8020ADCu: goto L_8020ADC;
    case 0x8020ADEu: goto L_8020ADE;
    case 0x8020AE0u: goto L_8020AE0;
    case 0x8020AE2u: goto L_8020AE2;
    case 0x8020AE4u: goto L_8020AE4;
    case 0x8020AE6u: goto L_8020AE6;
    case 0x8020AE8u: goto L_8020AE8;
    case 0x8020AEAu: goto L_8020AEA;
    case 0x8020AECu: goto L_8020AEC;
    case 0x8020AEEu: goto L_8020AEE;
    case 0x8020AF0u: goto L_8020AF0;
    case 0x8020AF2u: goto L_8020AF2;
    case 0x8020AF4u: goto L_8020AF4;
    case 0x8020AF6u: goto L_8020AF6;
    case 0x8020AF8u: goto L_8020AF8;
    case 0x8020AFAu: goto L_8020AFA;
    case 0x8020AFCu: goto L_8020AFC;
    case 0x8020AFEu: goto L_8020AFE;
    case 0x8020B00u: goto L_8020B00;
    case 0x8020B02u: goto L_8020B02;
    case 0x8020B04u: goto L_8020B04;
    case 0x8020B06u: goto L_8020B06;
    case 0x8020B08u: goto L_8020B08;
    case 0x8020B0Au: goto L_8020B0A;
    case 0x8020B0Cu: goto L_8020B0C;
    case 0x8020B0Eu: goto L_8020B0E;
    case 0x8020B10u: goto L_8020B10;
    case 0x8020B12u: goto L_8020B12;
    case 0x8020B14u: goto L_8020B14;
    case 0x8020B16u: goto L_8020B16;
    case 0x8020B18u: goto L_8020B18;
    case 0x8020B1Au: goto L_8020B1A;
    case 0x8020B1Cu: goto L_8020B1C;
    case 0x8020B1Eu: goto L_8020B1E;
    case 0x8020B20u: goto L_8020B20;
    case 0x8020B22u: goto L_8020B22;
    case 0x8020B24u: goto L_8020B24;
    case 0x8020B26u: goto L_8020B26;
    case 0x8020B28u: goto L_8020B28;
    case 0x8020B2Au: goto L_8020B2A;
    case 0x8020B2Cu: goto L_8020B2C;
    case 0x8020B2Eu: goto L_8020B2E;
    case 0x8020B30u: goto L_8020B30;
    case 0x8020B32u: goto L_8020B32;
    case 0x8020B34u: goto L_8020B34;
    case 0x8020B36u: goto L_8020B36;
    case 0x8020B38u: goto L_8020B38;
    case 0x8020B3Au: goto L_8020B3A;
    case 0x8020B3Cu: goto L_8020B3C;
    case 0x8020B3Eu: goto L_8020B3E;
    case 0x8020B40u: goto L_8020B40;
    case 0x8020B42u: goto L_8020B42;
    case 0x8020B44u: goto L_8020B44;
    case 0x8020B46u: goto L_8020B46;
    case 0x8020B48u: goto L_8020B48;
    case 0x8020B4Au: goto L_8020B4A;
    case 0x8020B4Cu: goto L_8020B4C;
    case 0x8020B4Eu: goto L_8020B4E;
    case 0x8020B50u: goto L_8020B50;
    case 0x8020B52u: goto L_8020B52;
    case 0x8020B54u: goto L_8020B54;
    case 0x8020B56u: goto L_8020B56;
    default: goto bad;
    }
L_8020ACC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8020ACE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020AD0: cyc -= 2; r14 = 0x8020AD4u;
L_8020AD2: cyc -= 2; { u32 t = r14 + 148; r14 = 0x8020AD5u; pc = t & ~1u; goto out; }
L_8020AD4: cyc -= 2; CMP(r0, 0x0u);
L_8020AD6: cyc -= 2; if (fz) { pc = 0x8020B64u; goto out; }
L_8020AD8: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8020ADA: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8020ADC: cyc -= 2; CMP(r0, 0x0u);
L_8020ADE: cyc -= 2; if (!fz) { pc = 0x8020B64u; goto out; }
L_8020AE0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8020AE2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8020AE4: cyc -= 2; r3 = 0x3000BF0u;
L_8020AE6: cyc -= 2; r1 = ldr16(r3 + 6);
L_8020AE8: cyc -= 2; SUBS(r0, r0, r1);
L_8020AEA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8020AEC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8020AEE: cyc -= 2; r5 &= r2; NZ(r5);
L_8020AF0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8020AF2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8020AF4: cyc -= 2; r1 = ldr16(r3 + 8);
L_8020AF6: cyc -= 2; SUBS(r0, r0, r1);
L_8020AF8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8020AFA: cyc -= 2; r0 &= r2; NZ(r0);
L_8020AFC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8020AFE: cyc -= 2; r5 |= r0; NZ(r5);
L_8020B00: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8020B02: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8020B04: cyc -= 2; r1 = rd8(r6 + 0);
L_8020B06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8020B08: cyc -= 2; r14 = 0x7FFFB0Cu;
L_8020B0A: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x8020B0Du; pc = t & ~1u; goto out; }
L_8020B0C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8020B0E: cyc -= 2; r1 = 0xFF8F0000u;
L_8020B10: cyc -= 2; ADDS(r0, r0, r1);
L_8020B12: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8020B14: cyc -= 2; CMP(r0, 0x1u);
L_8020B16: cyc -= 2; if (fc && !fz) { pc = 0x8020B64u; goto out; }
L_8020B18: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8020B1A: cyc -= 2; w8(r4 + 12, r0);
L_8020B1C: cyc -= 2; r1 = rd8(r4 + 16);
L_8020B1E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8020B20: cyc -= 2; r0 &= r1; NZ(r0);
L_8020B22: cyc -= 2; w8(r4 + 16, r0);
L_8020B24: cyc -= 2; r2 = ldr16(r4 + 46);
L_8020B26: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8020B28: cyc -= 2; SUBS(r1, 0u, r1);
L_8020B2A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8020B2C: cyc -= 2; r0 &= r2; NZ(r0);
L_8020B2E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8020B30: cyc -= 2; w16(r4 + 46, r0);
L_8020B32: cyc -= 2; r0 = ldr16(r4 + 50);
L_8020B34: cyc -= 2; r1 &= r0; NZ(r1);
L_8020B36: cyc -= 2; ADDS(r1, r1, 0xDu);
L_8020B38: cyc -= 2; w16(r4 + 50, r1);
L_8020B3A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020B3C: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8020B3E: cyc -= 2; w32(r4 + 32, r0);
L_8020B40: cyc -= 2; r1 = rd8(r4 + 20);
L_8020B42: cyc -= 2; ADDS(r1, r1, 0x14u);
L_8020B44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020B46: cyc -= 2; r14 = 0x8003B4Au;
L_8020B48: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x8020B4Bu; pc = t & ~1u; goto out; }
L_8020B4A: cyc -= 2; r0 = 0x4034u;
L_8020B4C: cyc -= 2; r2 = rd8(r6 + 0);
L_8020B4E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8020B50: cyc -= 2; r14 = 0x7FFFB54u;
L_8020B52: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8020B55u; pc = t & ~1u; goto out; }
L_8020B54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020B56: cyc -= 2; { pc = 0x8020B66u; goto out; }
    pc = 0x8020B58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_607(void)
{
    REGS();
    switch (pc) {
    case 0x8020B64u: goto L_8020B64;
    case 0x8020B66u: goto L_8020B66;
    case 0x8020B68u: goto L_8020B68;
    case 0x8020B6Au: goto L_8020B6A;
    case 0x8020B6Cu: goto L_8020B6C;
    case 0x8020B6Eu: goto L_8020B6E;
    case 0x8020B70u: goto L_8020B70;
    case 0x8020B72u: goto L_8020B72;
    case 0x8020B74u: goto L_8020B74;
    case 0x8020B76u: goto L_8020B76;
    case 0x8020B78u: goto L_8020B78;
    case 0x8020B7Au: goto L_8020B7A;
    case 0x8020B7Cu: goto L_8020B7C;
    case 0x8020B7Eu: goto L_8020B7E;
    case 0x8020B80u: goto L_8020B80;
    case 0x8020B82u: goto L_8020B82;
    case 0x8020B84u: goto L_8020B84;
    case 0x8020B86u: goto L_8020B86;
    case 0x8020B88u: goto L_8020B88;
    case 0x8020B8Au: goto L_8020B8A;
    case 0x8020B8Cu: goto L_8020B8C;
    case 0x8020B8Eu: goto L_8020B8E;
    case 0x8020B90u: goto L_8020B90;
    case 0x8020B92u: goto L_8020B92;
    case 0x8020B94u: goto L_8020B94;
    default: goto bad;
    }
L_8020B64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8020B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020B6A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8020B6C: cyc -= 2; r0 = rd8(r0 + 0);
L_8020B6E: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8020B70: cyc -= 2; CMP(r0, 0x3u);
L_8020B72: cyc -= 2; if (!fc || fz) goto L_8020B78;
L_8020B74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8020B76: cyc -= 2; goto L_8020B7A;
L_8020B78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020B7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020B7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020B7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020B80: cyc -= 2; r1 = 0x80CA1C0u;
L_8020B82: cyc -= 2; r14 = 0x8000B86u;
L_8020B84: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8020B87u; pc = t & ~1u; goto out; }
L_8020B86: cyc -= 2; r3 = 0x16u; NZ(r3);
L_8020B88: cyc -= 2; SUBS(r3, 0u, r3);
L_8020B8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020B8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020B8E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8020B90: cyc -= 2; r14 = 0x8049B94u;
L_8020B92: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8020B95u; pc = t & ~1u; goto out; }
L_8020B94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_608(void)
{
    REGS();
    switch (pc) {
    case 0x8020B9Cu: goto L_8020B9C;
    case 0x8020B9Eu: goto L_8020B9E;
    case 0x8020BA0u: goto L_8020BA0;
    case 0x8020BA2u: goto L_8020BA2;
    case 0x8020BA4u: goto L_8020BA4;
    case 0x8020BA6u: goto L_8020BA6;
    case 0x8020BA8u: goto L_8020BA8;
    case 0x8020BAAu: goto L_8020BAA;
    case 0x8020BACu: goto L_8020BAC;
    default: goto bad;
    }
L_8020B9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020B9E: cyc -= 2; r2 = 0x80CA1D8u;
L_8020BA0: cyc -= 2; r1 = rd8(r0 + 12);
L_8020BA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8020BA4: cyc -= 2; ADDS(r1, r1, r2);
L_8020BA6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8020BA8: cyc -= 2; r14 = 0x8000BACu;
L_8020BAA: cyc -= 2; { u32 t = r14 + 912; r14 = 0x8020BADu; pc = t & ~1u; goto out; }
L_8020BAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020BAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_609(void)
{
    REGS();
    switch (pc) {
    case 0x8020BB4u: goto L_8020BB4;
    case 0x8020BB6u: goto L_8020BB6;
    case 0x8020BB8u: goto L_8020BB8;
    case 0x8020BBAu: goto L_8020BBA;
    case 0x8020BBCu: goto L_8020BBC;
    case 0x8020BBEu: goto L_8020BBE;
    case 0x8020BC0u: goto L_8020BC0;
    case 0x8020BC2u: goto L_8020BC2;
    case 0x8020BC4u: goto L_8020BC4;
    case 0x8020BC6u: goto L_8020BC6;
    case 0x8020BC8u: goto L_8020BC8;
    case 0x8020BCAu: goto L_8020BCA;
    case 0x8020BCCu: goto L_8020BCC;
    case 0x8020BCEu: goto L_8020BCE;
    case 0x8020BD0u: goto L_8020BD0;
    case 0x8020BD2u: goto L_8020BD2;
    case 0x8020BD4u: goto L_8020BD4;
    case 0x8020BD6u: goto L_8020BD6;
    case 0x8020BD8u: goto L_8020BD8;
    case 0x8020BDAu: goto L_8020BDA;
    case 0x8020BDCu: goto L_8020BDC;
    case 0x8020BDEu: goto L_8020BDE;
    case 0x8020BE0u: goto L_8020BE0;
    case 0x8020BE2u: goto L_8020BE2;
    case 0x8020BE4u: goto L_8020BE4;
    case 0x8020BE6u: goto L_8020BE6;
    case 0x8020BE8u: goto L_8020BE8;
    case 0x8020BEAu: goto L_8020BEA;
    case 0x8020BECu: goto L_8020BEC;
    case 0x8020BEEu: goto L_8020BEE;
    case 0x8020BF0u: goto L_8020BF0;
    case 0x8020BF2u: goto L_8020BF2;
    case 0x8020BF4u: goto L_8020BF4;
    case 0x8020BF6u: goto L_8020BF6;
    case 0x8020BF8u: goto L_8020BF8;
    case 0x8020BFAu: goto L_8020BFA;
    case 0x8020BFCu: goto L_8020BFC;
    case 0x8020BFEu: goto L_8020BFE;
    case 0x8020C00u: goto L_8020C00;
    case 0x8020C02u: goto L_8020C02;
    case 0x8020C04u: goto L_8020C04;
    case 0x8020C06u: goto L_8020C06;
    case 0x8020C08u: goto L_8020C08;
    case 0x8020C0Au: goto L_8020C0A;
    case 0x8020C0Cu: goto L_8020C0C;
    case 0x8020C0Eu: goto L_8020C0E;
    case 0x8020C10u: goto L_8020C10;
    case 0x8020C12u: goto L_8020C12;
    case 0x8020C14u: goto L_8020C14;
    case 0x8020C16u: goto L_8020C16;
    case 0x8020C18u: goto L_8020C18;
    case 0x8020C1Au: goto L_8020C1A;
    default: goto bad;
    }
L_8020BB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8020BB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020BB8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8020BBA: cyc -= 2; r0 = rd8(r0 + 0);
L_8020BBC: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_8020BBE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8020BC0: cyc -= 2; r1 &= r0; NZ(r1);
L_8020BC2: cyc -= 2; CMP(r1, 0x1Cu);
L_8020BC4: cyc -= 2; if (fz) goto L_8020BDC;
L_8020BC6: cyc -= 2; CMP(r1, 0x1Cu);
L_8020BC8: cyc -= 2; if (!fz && fn == fv) goto L_8020BD0;
L_8020BCA: cyc -= 2; CMP(r1, 0x16u);
L_8020BCC: cyc -= 2; if (fz) { pc = 0x8020C20u; goto out; }
L_8020BCE: cyc -= 2; { pc = 0x8020D2Eu; goto out; }
L_8020BD0: cyc -= 2; CMP(r1, 0x4Bu);
L_8020BD2: cyc -= 2; if (fz) { pc = 0x8020C64u; goto out; }
L_8020BD4: cyc -= 2; CMP(r1, 0x4Cu);
L_8020BD6: cyc -= 2; if (!fz) goto L_8020BDA;
L_8020BD8: cyc -= 2; { pc = 0x8020CECu; goto out; }
L_8020BDA: cyc -= 2; { pc = 0x8020D2Eu; goto out; }
L_8020BDC: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8020BDE: cyc -= 2; w8(r4 + 12, r0);
L_8020BE0: cyc -= 2; r1 = 0x80CA234u;
L_8020BE2: cyc -= 2; r0 = rd8(r4 + 10);
L_8020BE4: cyc -= 2; ADDS(r0, r0, r1);
L_8020BE6: cyc -= 2; r0 = rd8(r0 + 0);
L_8020BE8: cyc -= 2; w8(r4 + 14, r0);
L_8020BEA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020BEC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8020BEE: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8020BF0: cyc -= 2; w8(r1 + 0, r0);
L_8020BF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020BF4: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8020BF6: cyc -= 2; r0 = rd8(r0 + 0);
L_8020BF8: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8020BFA: cyc -= 2; r2 ^= r0; NZ(r2);
L_8020BFC: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8020BFE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8020C00: cyc -= 2; r2 &= r0; NZ(r2);
L_8020C02: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_8020C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C06: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8020C08: cyc -= 2; r14 = 0x8020C0Cu;
L_8020C0A: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8020C0Du; pc = t & ~1u; goto out; }
L_8020C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C0E: cyc -= 2; r14 = 0x8020C12u;
L_8020C10: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x8020C13u; pc = t & ~1u; goto out; }
L_8020C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C14: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8020C16: cyc -= 2; r14 = 0x8049C1Au;
L_8020C18: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8020C1Bu; pc = t & ~1u; goto out; }
L_8020C1A: cyc -= 2; { pc = 0x8020CDEu; goto out; }
    pc = 0x8020C1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_610(void)
{
    REGS();
    switch (pc) {
    case 0x8020C20u: goto L_8020C20;
    case 0x8020C22u: goto L_8020C22;
    case 0x8020C24u: goto L_8020C24;
    case 0x8020C26u: goto L_8020C26;
    case 0x8020C28u: goto L_8020C28;
    case 0x8020C2Au: goto L_8020C2A;
    case 0x8020C2Cu: goto L_8020C2C;
    case 0x8020C2Eu: goto L_8020C2E;
    case 0x8020C30u: goto L_8020C30;
    case 0x8020C32u: goto L_8020C32;
    case 0x8020C34u: goto L_8020C34;
    case 0x8020C36u: goto L_8020C36;
    case 0x8020C38u: goto L_8020C38;
    case 0x8020C3Au: goto L_8020C3A;
    case 0x8020C3Cu: goto L_8020C3C;
    case 0x8020C3Eu: goto L_8020C3E;
    case 0x8020C40u: goto L_8020C40;
    case 0x8020C42u: goto L_8020C42;
    case 0x8020C44u: goto L_8020C44;
    case 0x8020C46u: goto L_8020C46;
    case 0x8020C48u: goto L_8020C48;
    case 0x8020C4Au: goto L_8020C4A;
    case 0x8020C4Cu: goto L_8020C4C;
    case 0x8020C4Eu: goto L_8020C4E;
    case 0x8020C50u: goto L_8020C50;
    case 0x8020C52u: goto L_8020C52;
    case 0x8020C54u: goto L_8020C54;
    case 0x8020C56u: goto L_8020C56;
    case 0x8020C58u: goto L_8020C58;
    case 0x8020C5Au: goto L_8020C5A;
    case 0x8020C5Cu: goto L_8020C5C;
    case 0x8020C5Eu: goto L_8020C5E;
    default: goto bad;
    }
L_8020C20: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8020C22: cyc -= 2; w8(r4 + 12, r0);
L_8020C24: cyc -= 2; r1 = 0x80CA238u;
L_8020C26: cyc -= 2; r0 = rd8(r4 + 10);
L_8020C28: cyc -= 2; ADDS(r0, r0, r1);
L_8020C2A: cyc -= 2; r0 = rd8(r0 + 0);
L_8020C2C: cyc -= 2; w8(r4 + 14, r0);
L_8020C2E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020C30: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8020C32: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8020C34: cyc -= 2; w8(r1 + 0, r0);
L_8020C36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C38: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8020C3A: cyc -= 2; r0 = rd8(r0 + 0);
L_8020C3C: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8020C3E: cyc -= 2; r2 ^= r0; NZ(r2);
L_8020C40: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8020C42: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8020C44: cyc -= 2; r2 &= r0; NZ(r2);
L_8020C46: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_8020C48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C4A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8020C4C: cyc -= 2; r14 = 0x8020C50u;
L_8020C4E: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8020C51u; pc = t & ~1u; goto out; }
L_8020C50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C52: cyc -= 2; r14 = 0x8020C56u;
L_8020C54: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x8020C57u; pc = t & ~1u; goto out; }
L_8020C56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C58: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8020C5A: cyc -= 2; r14 = 0x8049C5Eu;
L_8020C5C: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8020C5Fu; pc = t & ~1u; goto out; }
L_8020C5E: cyc -= 2; { pc = 0x8020CDEu; goto out; }
    pc = 0x8020C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_611(void)
{
    REGS();
    switch (pc) {
    case 0x8020C64u: goto L_8020C64;
    case 0x8020C66u: goto L_8020C66;
    case 0x8020C68u: goto L_8020C68;
    case 0x8020C6Au: goto L_8020C6A;
    case 0x8020C6Cu: goto L_8020C6C;
    case 0x8020C6Eu: goto L_8020C6E;
    case 0x8020C70u: goto L_8020C70;
    case 0x8020C72u: goto L_8020C72;
    case 0x8020C74u: goto L_8020C74;
    case 0x8020C76u: goto L_8020C76;
    case 0x8020C78u: goto L_8020C78;
    case 0x8020C7Au: goto L_8020C7A;
    case 0x8020C7Cu: goto L_8020C7C;
    case 0x8020C7Eu: goto L_8020C7E;
    case 0x8020C80u: goto L_8020C80;
    case 0x8020C82u: goto L_8020C82;
    case 0x8020C84u: goto L_8020C84;
    case 0x8020C86u: goto L_8020C86;
    case 0x8020C88u: goto L_8020C88;
    case 0x8020C8Au: goto L_8020C8A;
    case 0x8020C8Cu: goto L_8020C8C;
    case 0x8020C8Eu: goto L_8020C8E;
    case 0x8020C90u: goto L_8020C90;
    case 0x8020C92u: goto L_8020C92;
    case 0x8020C94u: goto L_8020C94;
    case 0x8020C96u: goto L_8020C96;
    case 0x8020C98u: goto L_8020C98;
    case 0x8020C9Au: goto L_8020C9A;
    case 0x8020C9Cu: goto L_8020C9C;
    case 0x8020C9Eu: goto L_8020C9E;
    case 0x8020CA0u: goto L_8020CA0;
    default: goto bad;
    }
L_8020C64: cyc -= 2; r0 = rd8(r4 + 12);
L_8020C66: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8020C68: cyc -= 2; ADDS(r6, r6, 0x45u);
L_8020C6A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8020C6C: cyc -= 2; ADDS(r5, r5, 0x78u);
L_8020C6E: cyc -= 2; CMP(r0, 0xDu);
L_8020C70: cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C72: cyc -= 2; CMP(r0, 0xFu);
L_8020C74: cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C76: cyc -= 2; CMP(r0, 0x13u);
L_8020C78: cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C7A: cyc -= 2; CMP(r0, 0x12u);
L_8020C7C: cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C80: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8020C82: cyc -= 2; r0 = rd8(r0 + 0);
L_8020C84: cyc -= 2; CMP(r0, 0x4u);
L_8020C86: cyc -= 2; if (fn != fv) { pc = 0x8020CBCu; goto out; }
L_8020C88: cyc -= 2; CMP(r0, 0x6u);
L_8020C8A: cyc -= 2; if (fz || fn != fv) { pc = 0x8020CA8u; goto out; }
L_8020C8C: cyc -= 2; CMP(r0, 0xCu);
L_8020C8E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8020CBCu; goto out; }
L_8020C90: cyc -= 2; CMP(r0, 0x8u);
L_8020C92: cyc -= 2; if (fn != fv) { pc = 0x8020CBCu; goto out; }
L_8020C94: cyc -= 2; r0 = 0x80CA22Cu;
L_8020C96: cyc -= 2; r1 = rd8(r4 + 10);
L_8020C98: cyc -= 2; ADDS(r1, r1, r0);
L_8020C9A: cyc -= 2; r0 = rd8(r1 + 0);
L_8020C9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020C9E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8020CA0: cyc -= 2; { pc = 0x8020CC2u; goto out; }
    pc = 0x8020CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_612(void)
{
    REGS();
    switch (pc) {
    case 0x8020CA8u: goto L_8020CA8;
    case 0x8020CAAu: goto L_8020CAA;
    case 0x8020CACu: goto L_8020CAC;
    case 0x8020CAEu: goto L_8020CAE;
    case 0x8020CB0u: goto L_8020CB0;
    case 0x8020CB2u: goto L_8020CB2;
    case 0x8020CB4u: goto L_8020CB4;
    default: goto bad;
    }
L_8020CA8: cyc -= 2; r0 = 0x80CA228u;
L_8020CAA: cyc -= 2; r1 = rd8(r4 + 10);
L_8020CAC: cyc -= 2; ADDS(r1, r1, r0);
L_8020CAE: cyc -= 2; r0 = rd8(r1 + 0);
L_8020CB0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020CB2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8020CB4: cyc -= 2; { pc = 0x8020CC2u; goto out; }
    pc = 0x8020CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_613(void)
{
    REGS();
    switch (pc) {
    case 0x8020CBCu: goto L_8020CBC;
    case 0x8020CBEu: goto L_8020CBE;
    case 0x8020CC0u: goto L_8020CC0;
    case 0x8020CC2u: goto L_8020CC2;
    case 0x8020CC4u: goto L_8020CC4;
    case 0x8020CC6u: goto L_8020CC6;
    case 0x8020CC8u: goto L_8020CC8;
    case 0x8020CCAu: goto L_8020CCA;
    case 0x8020CCCu: goto L_8020CCC;
    case 0x8020CCEu: goto L_8020CCE;
    case 0x8020CD0u: goto L_8020CD0;
    case 0x8020CD2u: goto L_8020CD2;
    case 0x8020CD4u: goto L_8020CD4;
    case 0x8020CD6u: goto L_8020CD6;
    case 0x8020CD8u: goto L_8020CD8;
    case 0x8020CDAu: goto L_8020CDA;
    case 0x8020CDCu: goto L_8020CDC;
    case 0x8020CDEu: goto L_8020CDE;
    case 0x8020CE0u: goto L_8020CE0;
    case 0x8020CE2u: goto L_8020CE2;
    case 0x8020CE4u: goto L_8020CE4;
    case 0x8020CE6u: goto L_8020CE6;
    default: goto bad;
    }
L_8020CBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020CBE: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8020CC0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8020CC2: cyc -= 2; w8(r1 + 0, r0);
L_8020CC4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8020CC6: cyc -= 2; w8(r4 + 12, r0);
L_8020CC8: cyc -= 2; r2 = rd8(r4 + 20);
L_8020CCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020CCC: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8020CCE: cyc -= 2; r14 = 0x8020CD2u;
L_8020CD0: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8020CD3u; pc = t & ~1u; goto out; }
L_8020CD2: cyc -= 2; r0 = 0x15Du;
L_8020CD4: cyc -= 2; r14 = 0x8003CD8u;
L_8020CD6: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8020CD9u; pc = t & ~1u; goto out; }
L_8020CD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020CDA: cyc -= 2; r14 = 0x8020CDEu;
L_8020CDC: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8020CDFu; pc = t & ~1u; goto out; }
L_8020CDE: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8020CE0: cyc -= 2; ADDS(r6, r6, 0x45u);
L_8020CE2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8020CE4: cyc -= 2; ADDS(r5, r5, 0x78u);
L_8020CE6: cyc -= 2; { pc = 0x8020D54u; goto out; }
    pc = 0x8020CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_614(void)
{
    REGS();
    switch (pc) {
    case 0x8020CECu: goto L_8020CEC;
    case 0x8020CEEu: goto L_8020CEE;
    case 0x8020CF0u: goto L_8020CF0;
    case 0x8020CF2u: goto L_8020CF2;
    case 0x8020CF4u: goto L_8020CF4;
    case 0x8020CF6u: goto L_8020CF6;
    case 0x8020CF8u: goto L_8020CF8;
    case 0x8020CFAu: goto L_8020CFA;
    case 0x8020CFCu: goto L_8020CFC;
    case 0x8020CFEu: goto L_8020CFE;
    case 0x8020D00u: goto L_8020D00;
    case 0x8020D02u: goto L_8020D02;
    case 0x8020D04u: goto L_8020D04;
    case 0x8020D06u: goto L_8020D06;
    case 0x8020D08u: goto L_8020D08;
    case 0x8020D0Au: goto L_8020D0A;
    case 0x8020D0Cu: goto L_8020D0C;
    case 0x8020D0Eu: goto L_8020D0E;
    case 0x8020D10u: goto L_8020D10;
    case 0x8020D12u: goto L_8020D12;
    case 0x8020D14u: goto L_8020D14;
    case 0x8020D16u: goto L_8020D16;
    case 0x8020D18u: goto L_8020D18;
    case 0x8020D1Au: goto L_8020D1A;
    case 0x8020D1Cu: goto L_8020D1C;
    default: goto bad;
    }
L_8020CEC: cyc -= 2; r0 = rd8(r4 + 12);
L_8020CEE: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8020CF0: cyc -= 2; ADDS(r6, r6, 0x45u);
L_8020CF2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8020CF4: cyc -= 2; ADDS(r5, r5, 0x78u);
L_8020CF6: cyc -= 2; CMP(r0, 0xFu);
L_8020CF8: cyc -= 2; if (!fz) { pc = 0x8020D54u; goto out; }
L_8020CFA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8020CFC: cyc -= 2; r0 = ldr32(r4 + 84);
L_8020CFE: cyc -= 2; CMP(r0, 0x0u);
L_8020D00: cyc -= 2; if (fz) goto L_8020D0A;
L_8020D02: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8020D04: cyc -= 2; r0 = rd8(r0 + 0);
L_8020D06: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8020D08: cyc -= 2; r1 &= r0; NZ(r1);
L_8020D0A: cyc -= 2; CMP(r1, 0x2u);
L_8020D0C: cyc -= 2; if (!fz) { pc = 0x8020D24u; goto out; }
L_8020D0E: cyc -= 2; r0 = 0x80CA230u;
L_8020D10: cyc -= 2; r1 = rd8(r4 + 10);
L_8020D12: cyc -= 2; ADDS(r1, r1, r0);
L_8020D14: cyc -= 2; r1 = rd8(r1 + 0);
L_8020D16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D18: cyc -= 2; r14 = 0x8020D1Cu;
L_8020D1A: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8020D1Du; pc = t & ~1u; goto out; }
L_8020D1C: cyc -= 2; { pc = 0x8020D54u; goto out; }
    pc = 0x8020D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_615(void)
{
    REGS();
    switch (pc) {
    case 0x8020D24u: goto L_8020D24;
    case 0x8020D26u: goto L_8020D26;
    case 0x8020D28u: goto L_8020D28;
    case 0x8020D2Au: goto L_8020D2A;
    case 0x8020D2Cu: goto L_8020D2C;
    case 0x8020D2Eu: goto L_8020D2E;
    case 0x8020D30u: goto L_8020D30;
    case 0x8020D32u: goto L_8020D32;
    case 0x8020D34u: goto L_8020D34;
    case 0x8020D36u: goto L_8020D36;
    case 0x8020D38u: goto L_8020D38;
    case 0x8020D3Au: goto L_8020D3A;
    case 0x8020D3Cu: goto L_8020D3C;
    case 0x8020D3Eu: goto L_8020D3E;
    case 0x8020D40u: goto L_8020D40;
    case 0x8020D42u: goto L_8020D42;
    case 0x8020D44u: goto L_8020D44;
    case 0x8020D46u: goto L_8020D46;
    case 0x8020D48u: goto L_8020D48;
    case 0x8020D4Au: goto L_8020D4A;
    case 0x8020D4Cu: goto L_8020D4C;
    case 0x8020D4Eu: goto L_8020D4E;
    case 0x8020D50u: goto L_8020D50;
    case 0x8020D52u: goto L_8020D52;
    case 0x8020D54u: goto L_8020D54;
    case 0x8020D56u: goto L_8020D56;
    case 0x8020D58u: goto L_8020D58;
    case 0x8020D5Au: goto L_8020D5A;
    case 0x8020D5Cu: goto L_8020D5C;
    case 0x8020D5Eu: goto L_8020D5E;
    case 0x8020D60u: goto L_8020D60;
    default: goto bad;
    }
L_8020D24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020D28: cyc -= 2; r14 = 0x8020D2Cu;
L_8020D2A: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8020D2Du; pc = t & ~1u; goto out; }
L_8020D2C: cyc -= 2; goto L_8020D54;
L_8020D2E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020D30: cyc -= 2; ADDS(r2, r2, 0x45u);
L_8020D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D34: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8020D36: cyc -= 2; r1 = rd8(r2 + 0);
L_8020D38: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8020D3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8020D3C: cyc -= 2; r0 = rd8(r5 + 0);
L_8020D3E: cyc -= 2; CMP(r1, r0);
L_8020D40: cyc -= 2; if (fz) goto L_8020D54;
L_8020D42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D44: cyc -= 2; r14 = 0x8020D48u;
L_8020D46: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8020D49u; pc = t & ~1u; goto out; }
L_8020D48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D4A: cyc -= 2; r14 = 0x8020D4Eu;
L_8020D4C: cyc -= 2; { u32 t = r14 + 1598; r14 = 0x8020D4Fu; pc = t & ~1u; goto out; }
L_8020D4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D50: cyc -= 2; r14 = 0x8049D54u;
L_8020D52: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8020D55u; pc = t & ~1u; goto out; }
L_8020D54: cyc -= 2; r0 = rd8(r6 + 0);
L_8020D56: cyc -= 2; w8(r5 + 0, r0);
L_8020D58: cyc -= 2; r1 = 0x80CA1C0u;
L_8020D5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D5C: cyc -= 2; r14 = 0x8049D60u;
L_8020D5E: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x8020D61u; pc = t & ~1u; goto out; }
L_8020D60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_616(void)
{
    REGS();
    switch (pc) {
    case 0x8020D68u: goto L_8020D68;
    default: goto bad;
    }
L_8020D68: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8020D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_617(void)
{
    REGS();
    switch (pc) {
    case 0x8020D6Cu: goto L_8020D6C;
    case 0x8020D6Eu: goto L_8020D6E;
    case 0x8020D70u: goto L_8020D70;
    case 0x8020D72u: goto L_8020D72;
    case 0x8020D74u: goto L_8020D74;
    case 0x8020D76u: goto L_8020D76;
    case 0x8020D78u: goto L_8020D78;
    case 0x8020D7Au: goto L_8020D7A;
    case 0x8020D7Cu: goto L_8020D7C;
    case 0x8020D7Eu: goto L_8020D7E;
    case 0x8020D80u: goto L_8020D80;
    case 0x8020D82u: goto L_8020D82;
    case 0x8020D84u: goto L_8020D84;
    case 0x8020D86u: goto L_8020D86;
    case 0x8020D88u: goto L_8020D88;
    case 0x8020D8Au: goto L_8020D8A;
    case 0x8020D8Cu: goto L_8020D8C;
    case 0x8020D8Eu: goto L_8020D8E;
    case 0x8020D90u: goto L_8020D90;
    case 0x8020D92u: goto L_8020D92;
    case 0x8020D94u: goto L_8020D94;
    case 0x8020D96u: goto L_8020D96;
    case 0x8020D98u: goto L_8020D98;
    case 0x8020D9Au: goto L_8020D9A;
    case 0x8020D9Cu: goto L_8020D9C;
    case 0x8020D9Eu: goto L_8020D9E;
    case 0x8020DA0u: goto L_8020DA0;
    case 0x8020DA2u: goto L_8020DA2;
    case 0x8020DA4u: goto L_8020DA4;
    case 0x8020DA6u: goto L_8020DA6;
    case 0x8020DA8u: goto L_8020DA8;
    case 0x8020DAAu: goto L_8020DAA;
    case 0x8020DACu: goto L_8020DAC;
    default: goto bad;
    }
L_8020D6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020D6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020D70: cyc -= 2; r14 = 0x8049D74u;
L_8020D72: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8020D75u; pc = t & ~1u; goto out; }
L_8020D74: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020D76: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020D78: cyc -= 2; w8(r4 + 12, r0);
L_8020D7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D7C: cyc -= 2; ADDS(r0, r0, 0x75u);
L_8020D7E: cyc -= 2; w8(r0 + 0, r1);
L_8020D80: cyc -= 2; SUBS(r0, r0, 0x30u);
L_8020D82: cyc -= 2; r1 = rd8(r0 + 0);
L_8020D84: cyc -= 2; ADDS(r0, r0, 0x33u);
L_8020D86: cyc -= 2; w8(r0 + 0, r1);
L_8020D88: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8020D8A: cyc -= 2; w8(r4 + 20, r0);
L_8020D8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020D8E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020D90: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8020D92: cyc -= 2; r14 = 0x8020D96u;
L_8020D94: cyc -= 2; { u32 t = r14 + 1150; r14 = 0x8020D97u; pc = t & ~1u; goto out; }
L_8020D96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020D98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020D9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020D9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020D9E: cyc -= 2; r14 = 0x8048DA2u;
L_8020DA0: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8020DA3u; pc = t & ~1u; goto out; }
L_8020DA2: cyc -= 2; CMP(r0, 0x0u);
L_8020DA4: cyc -= 2; if (fz) goto L_8020DAC;
L_8020DA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020DA8: cyc -= 2; r14 = 0x8020DACu;
L_8020DAA: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8020DADu; pc = t & ~1u; goto out; }
L_8020DAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020DAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_618(void)
{
    REGS();
    switch (pc) {
    case 0x8020DB0u: goto L_8020DB0;
    case 0x8020DB2u: goto L_8020DB2;
    case 0x8020DB4u: goto L_8020DB4;
    case 0x8020DB6u: goto L_8020DB6;
    case 0x8020DB8u: goto L_8020DB8;
    case 0x8020DBAu: goto L_8020DBA;
    case 0x8020DBCu: goto L_8020DBC;
    case 0x8020DBEu: goto L_8020DBE;
    case 0x8020DC0u: goto L_8020DC0;
    case 0x8020DC2u: goto L_8020DC2;
    case 0x8020DC4u: goto L_8020DC4;
    case 0x8020DC6u: goto L_8020DC6;
    case 0x8020DC8u: goto L_8020DC8;
    case 0x8020DCAu: goto L_8020DCA;
    case 0x8020DCCu: goto L_8020DCC;
    default: goto bad;
    }
L_8020DB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020DB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020DB4: cyc -= 2; r14 = 0x8003DB8u;
L_8020DB6: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8020DB9u; pc = t & ~1u; goto out; }
L_8020DB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020DBA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020DBC: cyc -= 2; r1 = rd8(r0 + 0);
L_8020DBE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020DC0: cyc -= 2; r0 &= r1; NZ(r0);
L_8020DC2: cyc -= 2; CMP(r0, 0x0u);
L_8020DC4: cyc -= 2; if (fz) goto L_8020DCC;
L_8020DC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020DC8: cyc -= 2; r14 = 0x8020DCCu;
L_8020DCA: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8020DCDu; pc = t & ~1u; goto out; }
L_8020DCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_619(void)
{
    REGS();
    switch (pc) {
    case 0x8020DD0u: goto L_8020DD0;
    case 0x8020DD2u: goto L_8020DD2;
    case 0x8020DD4u: goto L_8020DD4;
    case 0x8020DD6u: goto L_8020DD6;
    case 0x8020DD8u: goto L_8020DD8;
    case 0x8020DDAu: goto L_8020DDA;
    case 0x8020DDCu: goto L_8020DDC;
    case 0x8020DDEu: goto L_8020DDE;
    case 0x8020DE0u: goto L_8020DE0;
    case 0x8020DE2u: goto L_8020DE2;
    case 0x8020DE4u: goto L_8020DE4;
    case 0x8020DE6u: goto L_8020DE6;
    case 0x8020DE8u: goto L_8020DE8;
    case 0x8020DEAu: goto L_8020DEA;
    case 0x8020DECu: goto L_8020DEC;
    case 0x8020DEEu: goto L_8020DEE;
    case 0x8020DF0u: goto L_8020DF0;
    case 0x8020DF2u: goto L_8020DF2;
    case 0x8020DF4u: goto L_8020DF4;
    case 0x8020DF6u: goto L_8020DF6;
    case 0x8020DF8u: goto L_8020DF8;
    case 0x8020DFAu: goto L_8020DFA;
    case 0x8020DFCu: goto L_8020DFC;
    case 0x8020DFEu: goto L_8020DFE;
    case 0x8020E00u: goto L_8020E00;
    case 0x8020E02u: goto L_8020E02;
    case 0x8020E04u: goto L_8020E04;
    case 0x8020E06u: goto L_8020E06;
    case 0x8020E08u: goto L_8020E08;
    case 0x8020E0Au: goto L_8020E0A;
    case 0x8020E0Cu: goto L_8020E0C;
    case 0x8020E0Eu: goto L_8020E0E;
    case 0x8020E10u: goto L_8020E10;
    case 0x8020E12u: goto L_8020E12;
    case 0x8020E14u: goto L_8020E14;
    case 0x8020E16u: goto L_8020E16;
    case 0x8020E18u: goto L_8020E18;
    case 0x8020E1Au: goto L_8020E1A;
    case 0x8020E1Cu: goto L_8020E1C;
    case 0x8020E1Eu: goto L_8020E1E;
    case 0x8020E20u: goto L_8020E20;
    case 0x8020E22u: goto L_8020E22;
    default: goto bad;
    }
L_8020DD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020DD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020DD4: cyc -= 2; r14 = 0x8020DD8u;
L_8020DD6: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8020DD9u; pc = t & ~1u; goto out; }
L_8020DD8: cyc -= 2; CMP(r0, 0x0u);
L_8020DDA: cyc -= 2; if (fz) goto L_8020DE4;
L_8020DDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020DDE: cyc -= 2; r14 = 0x8020DE2u;
L_8020DE0: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8020DE3u; pc = t & ~1u; goto out; }
L_8020DE2: cyc -= 2; goto L_8020E22;
L_8020DE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020DE6: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8020DE8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8020DEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020DEC: cyc -= 2; w16(r1 + 0, r0);
L_8020DEE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8020DF0: cyc -= 2; CMP(r0, 0x0u);
L_8020DF2: cyc -= 2; if (!fz) goto L_8020E04;
L_8020DF4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8020DF6: cyc -= 2; w8(r4 + 12, r0);
L_8020DF8: cyc -= 2; r2 = rd8(r4 + 20);
L_8020DFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020DFC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8020DFE: cyc -= 2; r14 = 0x8020E02u;
L_8020E00: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8020E03u; pc = t & ~1u; goto out; }
L_8020E02: cyc -= 2; goto L_8020E22;
L_8020E04: cyc -= 2; r0 = rd8(r4 + 14);
L_8020E06: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020E08: cyc -= 2; w8(r4 + 14, r0);
L_8020E0A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020E0C: cyc -= 2; CMP(r0, 0x0u);
L_8020E0E: cyc -= 2; if (!fz) goto L_8020E16;
L_8020E10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E12: cyc -= 2; r14 = 0x8020E16u;
L_8020E14: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8020E17u; pc = t & ~1u; goto out; }
L_8020E16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E18: cyc -= 2; r14 = 0x80ADE1Cu;
L_8020E1A: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8020E1Du; pc = t & ~1u; goto out; }
L_8020E1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E1E: cyc -= 2; r14 = 0x8003E22u;
L_8020E20: cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8020E23u; pc = t & ~1u; goto out; }
L_8020E22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_620(void)
{
    REGS();
    switch (pc) {
    case 0x8020E24u: goto L_8020E24;
    case 0x8020E26u: goto L_8020E26;
    case 0x8020E28u: goto L_8020E28;
    case 0x8020E2Au: goto L_8020E2A;
    case 0x8020E2Cu: goto L_8020E2C;
    case 0x8020E2Eu: goto L_8020E2E;
    case 0x8020E30u: goto L_8020E30;
    case 0x8020E32u: goto L_8020E32;
    case 0x8020E34u: goto L_8020E34;
    case 0x8020E36u: goto L_8020E36;
    case 0x8020E38u: goto L_8020E38;
    case 0x8020E3Au: goto L_8020E3A;
    case 0x8020E3Cu: goto L_8020E3C;
    case 0x8020E3Eu: goto L_8020E3E;
    case 0x8020E40u: goto L_8020E40;
    default: goto bad;
    }
L_8020E24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020E26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020E28: cyc -= 2; r14 = 0x8003E2Cu;
L_8020E2A: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8020E2Du; pc = t & ~1u; goto out; }
L_8020E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E2E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020E30: cyc -= 2; r1 = rd8(r0 + 0);
L_8020E32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020E34: cyc -= 2; r0 &= r1; NZ(r0);
L_8020E36: cyc -= 2; CMP(r0, 0x0u);
L_8020E38: cyc -= 2; if (fz) goto L_8020E40;
L_8020E3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E3C: cyc -= 2; r14 = 0x8020E40u;
L_8020E3E: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8020E41u; pc = t & ~1u; goto out; }
L_8020E40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_621(void)
{
    REGS();
    switch (pc) {
    case 0x8020E44u: goto L_8020E44;
    case 0x8020E46u: goto L_8020E46;
    case 0x8020E48u: goto L_8020E48;
    case 0x8020E4Au: goto L_8020E4A;
    case 0x8020E4Cu: goto L_8020E4C;
    case 0x8020E4Eu: goto L_8020E4E;
    case 0x8020E50u: goto L_8020E50;
    case 0x8020E52u: goto L_8020E52;
    case 0x8020E54u: goto L_8020E54;
    case 0x8020E56u: goto L_8020E56;
    case 0x8020E58u: goto L_8020E58;
    case 0x8020E5Au: goto L_8020E5A;
    case 0x8020E5Cu: goto L_8020E5C;
    case 0x8020E5Eu: goto L_8020E5E;
    case 0x8020E60u: goto L_8020E60;
    case 0x8020E62u: goto L_8020E62;
    case 0x8020E64u: goto L_8020E64;
    case 0x8020E66u: goto L_8020E66;
    case 0x8020E68u: goto L_8020E68;
    case 0x8020E6Au: goto L_8020E6A;
    case 0x8020E6Cu: goto L_8020E6C;
    case 0x8020E6Eu: goto L_8020E6E;
    case 0x8020E70u: goto L_8020E70;
    case 0x8020E72u: goto L_8020E72;
    default: goto bad;
    }
L_8020E44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020E46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020E48: cyc -= 2; r14 = 0x8020E4Cu;
L_8020E4A: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8020E4Du; pc = t & ~1u; goto out; }
L_8020E4C: cyc -= 2; CMP(r0, 0x0u);
L_8020E4E: cyc -= 2; if (fz) goto L_8020E58;
L_8020E50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E52: cyc -= 2; r14 = 0x8020E56u;
L_8020E54: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8020E57u; pc = t & ~1u; goto out; }
L_8020E56: cyc -= 2; goto L_8020E72;
L_8020E58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E5A: cyc -= 2; r14 = 0x8003E5Eu;
L_8020E5C: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x8020E5Fu; pc = t & ~1u; goto out; }
L_8020E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E60: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020E62: cyc -= 2; r1 = rd8(r0 + 0);
L_8020E64: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020E66: cyc -= 2; r0 &= r1; NZ(r0);
L_8020E68: cyc -= 2; CMP(r0, 0x0u);
L_8020E6A: cyc -= 2; if (fz) goto L_8020E72;
L_8020E6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E6E: cyc -= 2; r14 = 0x8020E72u;
L_8020E70: cyc -= 2; { u32 t = r14 + 1338; r14 = 0x8020E73u; pc = t & ~1u; goto out; }
L_8020E72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_622(void)
{
    REGS();
    switch (pc) {
    case 0x8020E74u: goto L_8020E74;
    case 0x8020E76u: goto L_8020E76;
    case 0x8020E78u: goto L_8020E78;
    case 0x8020E7Au: goto L_8020E7A;
    case 0x8020E7Cu: goto L_8020E7C;
    case 0x8020E7Eu: goto L_8020E7E;
    case 0x8020E80u: goto L_8020E80;
    case 0x8020E82u: goto L_8020E82;
    case 0x8020E84u: goto L_8020E84;
    case 0x8020E86u: goto L_8020E86;
    case 0x8020E88u: goto L_8020E88;
    case 0x8020E8Au: goto L_8020E8A;
    case 0x8020E8Cu: goto L_8020E8C;
    case 0x8020E8Eu: goto L_8020E8E;
    case 0x8020E90u: goto L_8020E90;
    default: goto bad;
    }
L_8020E74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020E76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020E78: cyc -= 2; r14 = 0x8003E7Cu;
L_8020E7A: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x8020E7Du; pc = t & ~1u; goto out; }
L_8020E7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E7E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020E80: cyc -= 2; r1 = rd8(r0 + 0);
L_8020E82: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020E84: cyc -= 2; r0 &= r1; NZ(r0);
L_8020E86: cyc -= 2; CMP(r0, 0x0u);
L_8020E88: cyc -= 2; if (fz) goto L_8020E90;
L_8020E8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020E8C: cyc -= 2; r14 = 0x8020E90u;
L_8020E8E: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8020E91u; pc = t & ~1u; goto out; }
L_8020E90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_623(void)
{
    REGS();
    switch (pc) {
    case 0x8020E94u: goto L_8020E94;
    case 0x8020E96u: goto L_8020E96;
    case 0x8020E98u: goto L_8020E98;
    case 0x8020E9Au: goto L_8020E9A;
    case 0x8020E9Cu: goto L_8020E9C;
    case 0x8020E9Eu: goto L_8020E9E;
    case 0x8020EA0u: goto L_8020EA0;
    case 0x8020EA2u: goto L_8020EA2;
    case 0x8020EA4u: goto L_8020EA4;
    case 0x8020EA6u: goto L_8020EA6;
    case 0x8020EA8u: goto L_8020EA8;
    case 0x8020EAAu: goto L_8020EAA;
    case 0x8020EACu: goto L_8020EAC;
    case 0x8020EAEu: goto L_8020EAE;
    case 0x8020EB0u: goto L_8020EB0;
    case 0x8020EB2u: goto L_8020EB2;
    case 0x8020EB4u: goto L_8020EB4;
    case 0x8020EB6u: goto L_8020EB6;
    case 0x8020EB8u: goto L_8020EB8;
    case 0x8020EBAu: goto L_8020EBA;
    case 0x8020EBCu: goto L_8020EBC;
    case 0x8020EBEu: goto L_8020EBE;
    case 0x8020EC0u: goto L_8020EC0;
    case 0x8020EC2u: goto L_8020EC2;
    case 0x8020EC4u: goto L_8020EC4;
    case 0x8020EC6u: goto L_8020EC6;
    case 0x8020EC8u: goto L_8020EC8;
    case 0x8020ECAu: goto L_8020ECA;
    case 0x8020ECCu: goto L_8020ECC;
    case 0x8020ECEu: goto L_8020ECE;
    case 0x8020ED0u: goto L_8020ED0;
    case 0x8020ED2u: goto L_8020ED2;
    case 0x8020ED4u: goto L_8020ED4;
    default: goto bad;
    }
L_8020E94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8020E96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020E98: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020E9A: cyc -= 2; r2 = 0x38u; NZ(r2);
L_8020E9C: cyc -= 2; r14 = 0x8048EA0u;
L_8020E9E: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x8020EA1u; pc = t & ~1u; goto out; }
L_8020EA0: cyc -= 2; CMP(r0, 0x0u);
L_8020EA2: cyc -= 2; if (fz) { pc = 0x8020EF2u; goto out; }
L_8020EA4: cyc -= 2; r5 = 0x20000B0u;
L_8020EA6: cyc -= 2; r1 = ldr32(r5 + 0);
L_8020EA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020EAA: cyc -= 2; r14 = 0x8020EAEu;
L_8020EAC: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8020EAFu; pc = t & ~1u; goto out; }
L_8020EAE: cyc -= 2; CMP(r0, 0x0u);
L_8020EB0: cyc -= 2; if (!fz) goto L_8020EC6;
L_8020EB2: cyc -= 2; r0 = ldr32(r5 + 0);
L_8020EB4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020EB6: cyc -= 2; r14 = 0x8003EBAu;
L_8020EB8: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8020EBBu; pc = t & ~1u; goto out; }
L_8020EBA: cyc -= 2; w8(r4 + 21, r0);
L_8020EBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020EBE: cyc -= 2; r14 = 0x80ADEC2u;
L_8020EC0: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8020EC3u; pc = t & ~1u; goto out; }
L_8020EC2: cyc -= 2; CMP(r0, 0x0u);
L_8020EC4: cyc -= 2; if (!fz) { pc = 0x8020EDCu; goto out; }
L_8020EC6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8020EC8: cyc -= 2; w8(r4 + 12, r0);
L_8020ECA: cyc -= 2; r2 = rd8(r4 + 20);
L_8020ECC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020ECE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8020ED0: cyc -= 2; r14 = 0x8020ED4u;
L_8020ED2: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8020ED5u; pc = t & ~1u; goto out; }
L_8020ED4: cyc -= 2; { pc = 0x8020F22u; goto out; }
    pc = 0x8020ED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_624(void)
{
    REGS();
    switch (pc) {
    case 0x8020EDCu: goto L_8020EDC;
    case 0x8020EDEu: goto L_8020EDE;
    case 0x8020EE0u: goto L_8020EE0;
    case 0x8020EE2u: goto L_8020EE2;
    case 0x8020EE4u: goto L_8020EE4;
    case 0x8020EE6u: goto L_8020EE6;
    case 0x8020EE8u: goto L_8020EE8;
    case 0x8020EEAu: goto L_8020EEA;
    case 0x8020EECu: goto L_8020EEC;
    case 0x8020EEEu: goto L_8020EEE;
    case 0x8020EF0u: goto L_8020EF0;
    case 0x8020EF2u: goto L_8020EF2;
    case 0x8020EF4u: goto L_8020EF4;
    case 0x8020EF6u: goto L_8020EF6;
    case 0x8020EF8u: goto L_8020EF8;
    case 0x8020EFAu: goto L_8020EFA;
    case 0x8020EFCu: goto L_8020EFC;
    case 0x8020EFEu: goto L_8020EFE;
    case 0x8020F00u: goto L_8020F00;
    default: goto bad;
    }
L_8020EDC: cyc -= 2; r0 = rd8(r4 + 21);
L_8020EDE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8020EE0: cyc -= 2; r0 ^= r1; NZ(r0);
L_8020EE2: cyc -= 2; w8(r4 + 21, r0);
L_8020EE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020EE6: cyc -= 2; r14 = 0x8020EEAu;
L_8020EE8: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8020EEBu; pc = t & ~1u; goto out; }
L_8020EEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020EEC: cyc -= 2; r14 = 0x8020EF0u;
L_8020EEE: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x8020EF1u; pc = t & ~1u; goto out; }
L_8020EF0: cyc -= 2; { pc = 0x8020F22u; goto out; }
L_8020EF2: cyc -= 2; r0 = 0x20000B0u;
L_8020EF4: cyc -= 2; r1 = ldr32(r0 + 0);
L_8020EF6: cyc -= 2; CMP(r1, 0x0u);
L_8020EF8: cyc -= 2; if (!fz) { pc = 0x8020F08u; goto out; }
L_8020EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020EFC: cyc -= 2; r14 = 0x8020F00u;
L_8020EFE: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8020F01u; pc = t & ~1u; goto out; }
L_8020F00: cyc -= 2; { pc = 0x8020F22u; goto out; }
    pc = 0x8020F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_625(void)
{
    REGS();
    switch (pc) {
    case 0x8020F08u: goto L_8020F08;
    case 0x8020F0Au: goto L_8020F0A;
    case 0x8020F0Cu: goto L_8020F0C;
    case 0x8020F0Eu: goto L_8020F0E;
    case 0x8020F10u: goto L_8020F10;
    case 0x8020F12u: goto L_8020F12;
    case 0x8020F14u: goto L_8020F14;
    case 0x8020F16u: goto L_8020F16;
    case 0x8020F18u: goto L_8020F18;
    case 0x8020F1Au: goto L_8020F1A;
    case 0x8020F1Cu: goto L_8020F1C;
    case 0x8020F1Eu: goto L_8020F1E;
    case 0x8020F20u: goto L_8020F20;
    case 0x8020F22u: goto L_8020F22;
    case 0x8020F24u: goto L_8020F24;
    case 0x8020F26u: goto L_8020F26;
    case 0x8020F28u: goto L_8020F28;
    case 0x8020F2Au: goto L_8020F2A;
    case 0x8020F2Cu: goto L_8020F2C;
    case 0x8020F2Eu: goto L_8020F2E;
    case 0x8020F30u: goto L_8020F30;
    case 0x8020F32u: goto L_8020F32;
    case 0x8020F34u: goto L_8020F34;
    case 0x8020F36u: goto L_8020F36;
    case 0x8020F38u: goto L_8020F38;
    case 0x8020F3Au: goto L_8020F3A;
    case 0x8020F3Cu: goto L_8020F3C;
    case 0x8020F3Eu: goto L_8020F3E;
    case 0x8020F40u: goto L_8020F40;
    default: goto bad;
    }
L_8020F08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F0A: cyc -= 2; r14 = 0x8003F0Eu;
L_8020F0C: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8020F0Fu; pc = t & ~1u; goto out; }
L_8020F0E: cyc -= 2; w8(r4 + 21, r0);
L_8020F10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F12: cyc -= 2; r14 = 0x80ADF16u;
L_8020F14: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8020F17u; pc = t & ~1u; goto out; }
L_8020F16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F18: cyc -= 2; r14 = 0x8020F1Cu;
L_8020F1A: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8020F1Du; pc = t & ~1u; goto out; }
L_8020F1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F1E: cyc -= 2; r14 = 0x8020F22u;
L_8020F20: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8020F23u; pc = t & ~1u; goto out; }
L_8020F22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020F24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020F26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020F28: cyc -= 2; r14 = 0x8003F2Cu;
L_8020F2A: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x8020F2Du; pc = t & ~1u; goto out; }
L_8020F2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F2E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020F30: cyc -= 2; r1 = rd8(r0 + 0);
L_8020F32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020F34: cyc -= 2; r0 &= r1; NZ(r0);
L_8020F36: cyc -= 2; CMP(r0, 0x0u);
L_8020F38: cyc -= 2; if (fz) goto L_8020F40;
L_8020F3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F3C: cyc -= 2; r14 = 0x8020F40u;
L_8020F3E: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x8020F41u; pc = t & ~1u; goto out; }
L_8020F40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020F42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_626(void)
{
    REGS();
    switch (pc) {
    case 0x8020F44u: goto L_8020F44;
    case 0x8020F46u: goto L_8020F46;
    case 0x8020F48u: goto L_8020F48;
    case 0x8020F4Au: goto L_8020F4A;
    case 0x8020F4Cu: goto L_8020F4C;
    case 0x8020F4Eu: goto L_8020F4E;
    case 0x8020F50u: goto L_8020F50;
    case 0x8020F52u: goto L_8020F52;
    case 0x8020F54u: goto L_8020F54;
    case 0x8020F56u: goto L_8020F56;
    case 0x8020F58u: goto L_8020F58;
    case 0x8020F5Au: goto L_8020F5A;
    case 0x8020F5Cu: goto L_8020F5C;
    case 0x8020F5Eu: goto L_8020F5E;
    case 0x8020F60u: goto L_8020F60;
    case 0x8020F62u: goto L_8020F62;
    case 0x8020F64u: goto L_8020F64;
    case 0x8020F66u: goto L_8020F66;
    case 0x8020F68u: goto L_8020F68;
    case 0x8020F6Au: goto L_8020F6A;
    case 0x8020F6Cu: goto L_8020F6C;
    case 0x8020F6Eu: goto L_8020F6E;
    case 0x8020F70u: goto L_8020F70;
    case 0x8020F72u: goto L_8020F72;
    case 0x8020F74u: goto L_8020F74;
    case 0x8020F76u: goto L_8020F76;
    case 0x8020F78u: goto L_8020F78;
    case 0x8020F7Au: goto L_8020F7A;
    case 0x8020F7Cu: goto L_8020F7C;
    case 0x8020F7Eu: goto L_8020F7E;
    case 0x8020F80u: goto L_8020F80;
    case 0x8020F82u: goto L_8020F82;
    case 0x8020F84u: goto L_8020F84;
    case 0x8020F86u: goto L_8020F86;
    case 0x8020F88u: goto L_8020F88;
    case 0x8020F8Au: goto L_8020F8A;
    case 0x8020F8Cu: goto L_8020F8C;
    case 0x8020F8Eu: goto L_8020F8E;
    case 0x8020F90u: goto L_8020F90;
    case 0x8020F92u: goto L_8020F92;
    default: goto bad;
    }
L_8020F44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8020F46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020F48: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8020F4A: cyc -= 2; r2 = 0x48u; NZ(r2);
L_8020F4C: cyc -= 2; r14 = 0x8048F50u;
L_8020F4E: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x8020F51u; pc = t & ~1u; goto out; }
L_8020F50: cyc -= 2; CMP(r0, 0x0u);
L_8020F52: cyc -= 2; if (fz) { pc = 0x8020FA0u; goto out; }
L_8020F54: cyc -= 2; r5 = 0x20000B0u;
L_8020F56: cyc -= 2; r1 = ldr32(r5 + 0);
L_8020F58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F5A: cyc -= 2; r14 = 0x8020F5Eu;
L_8020F5C: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8020F5Fu; pc = t & ~1u; goto out; }
L_8020F5E: cyc -= 2; CMP(r0, 0x0u);
L_8020F60: cyc -= 2; if (fz) { pc = 0x8020F98u; goto out; }
L_8020F62: cyc -= 2; r1 = ldr32(r5 + 0);
L_8020F64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F66: cyc -= 2; r2 = 0x9u; NZ(r2);
L_8020F68: cyc -= 2; r14 = 0x8048F6Cu;
L_8020F6A: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8020F6Du; pc = t & ~1u; goto out; }
L_8020F6C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8020F6E: cyc -= 2; CMP(r2, 0xFFu);
L_8020F70: cyc -= 2; if (fz) { pc = 0x8020F98u; goto out; }
L_8020F72: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8020F74: cyc -= 2; w8(r4 + 12, r0);
L_8020F76: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_8020F78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F7A: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8020F7C: cyc -= 2; r14 = 0x8020F80u;
L_8020F7E: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8020F81u; pc = t & ~1u; goto out; }
L_8020F80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F82: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8020F84: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8020F86: cyc -= 2; r14 = 0x8049F8Au;
L_8020F88: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8020F8Bu; pc = t & ~1u; goto out; }
L_8020F8A: cyc -= 2; CMP(r0, 0x0u);
L_8020F8C: cyc -= 2; if (fz) { pc = 0x8020FA6u; goto out; }
L_8020F8E: cyc -= 2; w32(r0 + 80, r4);
L_8020F90: cyc -= 2; w32(r4 + 84, r0);
L_8020F92: cyc -= 2; { pc = 0x8020FA6u; goto out; }
    pc = 0x8020F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_627(void)
{
    REGS();
    switch (pc) {
    case 0x8020F98u: goto L_8020F98;
    case 0x8020F9Au: goto L_8020F9A;
    case 0x8020F9Cu: goto L_8020F9C;
    case 0x8020F9Eu: goto L_8020F9E;
    case 0x8020FA0u: goto L_8020FA0;
    case 0x8020FA2u: goto L_8020FA2;
    case 0x8020FA4u: goto L_8020FA4;
    case 0x8020FA6u: goto L_8020FA6;
    case 0x8020FA8u: goto L_8020FA8;
    case 0x8020FAAu: goto L_8020FAA;
    case 0x8020FACu: goto L_8020FAC;
    case 0x8020FAEu: goto L_8020FAE;
    case 0x8020FB0u: goto L_8020FB0;
    case 0x8020FB2u: goto L_8020FB2;
    case 0x8020FB4u: goto L_8020FB4;
    case 0x8020FB6u: goto L_8020FB6;
    case 0x8020FB8u: goto L_8020FB8;
    case 0x8020FBAu: goto L_8020FBA;
    case 0x8020FBCu: goto L_8020FBC;
    case 0x8020FBEu: goto L_8020FBE;
    case 0x8020FC0u: goto L_8020FC0;
    case 0x8020FC2u: goto L_8020FC2;
    case 0x8020FC4u: goto L_8020FC4;
    case 0x8020FC6u: goto L_8020FC6;
    case 0x8020FC8u: goto L_8020FC8;
    case 0x8020FCAu: goto L_8020FCA;
    case 0x8020FCCu: goto L_8020FCC;
    case 0x8020FCEu: goto L_8020FCE;
    case 0x8020FD0u: goto L_8020FD0;
    case 0x8020FD2u: goto L_8020FD2;
    case 0x8020FD4u: goto L_8020FD4;
    case 0x8020FD6u: goto L_8020FD6;
    case 0x8020FD8u: goto L_8020FD8;
    case 0x8020FDAu: goto L_8020FDA;
    case 0x8020FDCu: goto L_8020FDC;
    case 0x8020FDEu: goto L_8020FDE;
    default: goto bad;
    }
L_8020F98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020F9A: cyc -= 2; r14 = 0x8020F9Eu;
L_8020F9C: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x8020F9Fu; pc = t & ~1u; goto out; }
L_8020F9E: cyc -= 2; goto L_8020FA6;
L_8020FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020FA2: cyc -= 2; r14 = 0x8020FA6u;
L_8020FA4: cyc -= 2; { u32 t = r14 + 998; r14 = 0x8020FA7u; pc = t & ~1u; goto out; }
L_8020FA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020FA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020FAA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8020FAC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020FAE: cyc -= 2; r1 = rd8(r0 + 0);
L_8020FB0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020FB2: cyc -= 2; r0 &= r1; NZ(r0);
L_8020FB4: cyc -= 2; CMP(r0, 0x0u);
L_8020FB6: cyc -= 2; if (fz) goto L_8020FD8;
L_8020FB8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8020FBA: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8020FBC: cyc -= 2; r0 = rd8(r1 + 0);
L_8020FBE: cyc -= 2; CMP(r0, 0x0u);
L_8020FC0: cyc -= 2; if (fz) goto L_8020FC8;
L_8020FC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020FC4: cyc -= 2; w8(r1 + 0, r0);
L_8020FC6: cyc -= 2; goto L_8020FDE;
L_8020FC8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8020FCA: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8020FCC: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8020FCE: cyc -= 2; w8(r1 + 0, r0);
L_8020FD0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8020FD2: cyc -= 2; r14 = 0x8020FD6u;
L_8020FD4: cyc -= 2; { u32 t = r14 + 950; r14 = 0x8020FD7u; pc = t & ~1u; goto out; }
L_8020FD6: cyc -= 2; goto L_8020FDE;
L_8020FD8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8020FDA: cyc -= 2; r14 = 0x8003FDEu;
L_8020FDC: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8020FDFu; pc = t & ~1u; goto out; }
L_8020FDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_628(void)
{
    REGS();
    switch (pc) {
    case 0x8020FE0u: goto L_8020FE0;
    case 0x8020FE2u: goto L_8020FE2;
    case 0x8020FE4u: goto L_8020FE4;
    case 0x8020FE6u: goto L_8020FE6;
    case 0x8020FE8u: goto L_8020FE8;
    case 0x8020FEAu: goto L_8020FEA;
    case 0x8020FECu: goto L_8020FEC;
    case 0x8020FEEu: goto L_8020FEE;
    case 0x8020FF0u: goto L_8020FF0;
    case 0x8020FF2u: goto L_8020FF2;
    case 0x8020FF4u: goto L_8020FF4;
    case 0x8020FF6u: goto L_8020FF6;
    case 0x8020FF8u: goto L_8020FF8;
    case 0x8020FFAu: goto L_8020FFA;
    case 0x8020FFCu: goto L_8020FFC;
    case 0x8020FFEu: goto L_8020FFE;
    case 0x8021000u: goto L_8021000;
    case 0x8021002u: goto L_8021002;
    case 0x8021004u: goto L_8021004;
    case 0x8021006u: goto L_8021006;
    case 0x8021008u: goto L_8021008;
    default: goto bad;
    }
L_8020FE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020FE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020FE4: cyc -= 2; r14 = 0x8003FE8u;
L_8020FE6: cyc -= 2; { u32 t = r14 + 872; r14 = 0x8020FE9u; pc = t & ~1u; goto out; }
L_8020FE8: cyc -= 2; r0 = rd8(r4 + 14);
L_8020FEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020FEC: cyc -= 2; w8(r4 + 14, r0);
L_8020FEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8020FF0: cyc -= 2; CMP(r0, 0x0u);
L_8020FF2: cyc -= 2; if (!fz) goto L_8021008;
L_8020FF4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8020FF6: cyc -= 2; w8(r4 + 12, r0);
L_8020FF8: cyc -= 2; r2 = rd8(r4 + 20);
L_8020FFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020FFC: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8020FFE: cyc -= 2; r14 = 0x8021002u;
L_8021000: cyc -= 2; { u32 t = r14 + 530; r14 = 0x8021003u; pc = t & ~1u; goto out; }
L_8021002: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021004: cyc -= 2; r14 = 0x804A008u;
L_8021006: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8021009u; pc = t & ~1u; goto out; }
L_8021008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802100Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_629(void)
{
    REGS();
    switch (pc) {
    case 0x802100Cu: goto L_802100C;
    case 0x802100Eu: goto L_802100E;
    case 0x8021010u: goto L_8021010;
    case 0x8021012u: goto L_8021012;
    case 0x8021014u: goto L_8021014;
    case 0x8021016u: goto L_8021016;
    case 0x8021018u: goto L_8021018;
    case 0x802101Au: goto L_802101A;
    case 0x802101Cu: goto L_802101C;
    case 0x802101Eu: goto L_802101E;
    case 0x8021020u: goto L_8021020;
    case 0x8021022u: goto L_8021022;
    case 0x8021024u: goto L_8021024;
    case 0x8021026u: goto L_8021026;
    case 0x8021028u: goto L_8021028;
    case 0x802102Au: goto L_802102A;
    case 0x802102Cu: goto L_802102C;
    case 0x802102Eu: goto L_802102E;
    case 0x8021030u: goto L_8021030;
    default: goto bad;
    }
L_802100C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802100E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021010: cyc -= 2; r14 = 0x8004014u;
L_8021012: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8021015u; pc = t & ~1u; goto out; }
L_8021014: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021016: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021018: cyc -= 2; r1 = rd8(r0 + 0);
L_802101A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802101C: cyc -= 2; r0 &= r1; NZ(r0);
L_802101E: cyc -= 2; CMP(r0, 0x0u);
L_8021020: cyc -= 2; if (fz) goto L_8021030;
L_8021022: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021024: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8021026: cyc -= 2; r0 = 0x56u; NZ(r0);
L_8021028: cyc -= 2; w8(r1 + 0, r0);
L_802102A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802102C: cyc -= 2; r14 = 0x8021030u;
L_802102E: cyc -= 2; { u32 t = r14 + 956; r14 = 0x8021031u; pc = t & ~1u; goto out; }
L_8021030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_630(void)
{
    REGS();
    switch (pc) {
    case 0x8021034u: goto L_8021034;
    case 0x8021036u: goto L_8021036;
    case 0x8021038u: goto L_8021038;
    case 0x802103Au: goto L_802103A;
    case 0x802103Cu: goto L_802103C;
    case 0x802103Eu: goto L_802103E;
    case 0x8021040u: goto L_8021040;
    case 0x8021042u: goto L_8021042;
    case 0x8021044u: goto L_8021044;
    case 0x8021046u: goto L_8021046;
    case 0x8021048u: goto L_8021048;
    case 0x802104Au: goto L_802104A;
    case 0x802104Cu: goto L_802104C;
    case 0x802104Eu: goto L_802104E;
    case 0x8021050u: goto L_8021050;
    case 0x8021052u: goto L_8021052;
    case 0x8021054u: goto L_8021054;
    case 0x8021056u: goto L_8021056;
    case 0x8021058u: goto L_8021058;
    case 0x802105Au: goto L_802105A;
    case 0x802105Cu: goto L_802105C;
    case 0x802105Eu: goto L_802105E;
    case 0x8021060u: goto L_8021060;
    case 0x8021062u: goto L_8021062;
    case 0x8021064u: goto L_8021064;
    case 0x8021066u: goto L_8021066;
    case 0x8021068u: goto L_8021068;
    case 0x802106Au: goto L_802106A;
    case 0x802106Cu: goto L_802106C;
    case 0x802106Eu: goto L_802106E;
    case 0x8021070u: goto L_8021070;
    case 0x8021072u: goto L_8021072;
    case 0x8021074u: goto L_8021074;
    case 0x8021076u: goto L_8021076;
    case 0x8021078u: goto L_8021078;
    case 0x802107Au: goto L_802107A;
    case 0x802107Cu: goto L_802107C;
    case 0x802107Eu: goto L_802107E;
    case 0x8021080u: goto L_8021080;
    case 0x8021082u: goto L_8021082;
    case 0x8021084u: goto L_8021084;
    case 0x8021086u: goto L_8021086;
    case 0x8021088u: goto L_8021088;
    case 0x802108Au: goto L_802108A;
    case 0x802108Cu: goto L_802108C;
    case 0x802108Eu: goto L_802108E;
    case 0x8021090u: goto L_8021090;
    case 0x8021092u: goto L_8021092;
    case 0x8021094u: goto L_8021094;
    case 0x8021096u: goto L_8021096;
    case 0x8021098u: goto L_8021098;
    case 0x802109Au: goto L_802109A;
    case 0x802109Cu: goto L_802109C;
    case 0x802109Eu: goto L_802109E;
    case 0x80210A0u: goto L_80210A0;
    default: goto bad;
    }
L_8021034: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021036: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021038: cyc -= 2; r0 = ldr32(r4 + 84);
L_802103A: cyc -= 2; CMP(r0, 0x0u);
L_802103C: cyc -= 2; if (!fz) goto L_8021062;
L_802103E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021040: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021042: cyc -= 2; r0 = rd8(r0 + 0);
L_8021044: cyc -= 2; CMP(r0, 0x0u);
L_8021046: cyc -= 2; if (fz) goto L_8021062;
L_8021048: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802104A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802104C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802104E: cyc -= 2; r14 = 0x804A052u;
L_8021050: cyc -= 2; { u32 t = r14 + 1622; r14 = 0x8021053u; pc = t & ~1u; goto out; }
L_8021052: cyc -= 2; CMP(r0, 0x0u);
L_8021054: cyc -= 2; if (fz) goto L_802105A;
L_8021056: cyc -= 2; w32(r0 + 80, r4);
L_8021058: cyc -= 2; w32(r4 + 84, r0);
L_802105A: cyc -= 2; r0 = 0x87u; NZ(r0);
L_802105C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802105E: cyc -= 2; r14 = 0x8004062u;
L_8021060: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8021063u; pc = t & ~1u; goto out; }
L_8021062: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8021064: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8021066: cyc -= 2; r1 = rd8(r5 + 0);
L_8021068: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802106A: cyc -= 2; r0 &= r1; NZ(r0);
L_802106C: cyc -= 2; CMP(r0, 0x0u);
L_802106E: cyc -= 2; if (fz) goto L_802108C;
L_8021070: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021072: cyc -= 2; r14 = 0x8021076u;
L_8021074: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8021077u; pc = t & ~1u; goto out; }
L_8021076: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021078: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802107A: cyc -= 2; r0 = rd8(r1 + 0);
L_802107C: cyc -= 2; CMP(r0, 0x0u);
L_802107E: cyc -= 2; if (fz) goto L_8021084;
L_8021080: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021082: cyc -= 2; goto L_802109E;
L_8021084: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021086: cyc -= 2; r14 = 0x802108Au;
L_8021088: cyc -= 2; { u32 t = r14 + 770; r14 = 0x802108Bu; pc = t & ~1u; goto out; }
L_802108A: cyc -= 2; goto L_80210A0;
L_802108C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802108E: cyc -= 2; r14 = 0x8004092u;
L_8021090: cyc -= 2; { u32 t = r14 + 702; r14 = 0x8021093u; pc = t & ~1u; goto out; }
L_8021092: cyc -= 2; r0 = rd8(r5 + 0);
L_8021094: cyc -= 2; CMP(r0, 0x4u);
L_8021096: cyc -= 2; if (!fz) goto L_80210A0;
L_8021098: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802109A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802109C: cyc -= 2; r0 = 0x51u; NZ(r0);
L_802109E: cyc -= 2; w8(r1 + 0, r0);
L_80210A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80210A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_631(void)
{
    REGS();
    switch (pc) {
    case 0x80210A4u: goto L_80210A4;
    case 0x80210A6u: goto L_80210A6;
    case 0x80210A8u: goto L_80210A8;
    case 0x80210AAu: goto L_80210AA;
    case 0x80210ACu: goto L_80210AC;
    case 0x80210AEu: goto L_80210AE;
    case 0x80210B0u: goto L_80210B0;
    case 0x80210B2u: goto L_80210B2;
    case 0x80210B4u: goto L_80210B4;
    case 0x80210B6u: goto L_80210B6;
    case 0x80210B8u: goto L_80210B8;
    case 0x80210BAu: goto L_80210BA;
    case 0x80210BCu: goto L_80210BC;
    case 0x80210BEu: goto L_80210BE;
    case 0x80210C0u: goto L_80210C0;
    case 0x80210C2u: goto L_80210C2;
    case 0x80210C4u: goto L_80210C4;
    case 0x80210C6u: goto L_80210C6;
    case 0x80210C8u: goto L_80210C8;
    case 0x80210CAu: goto L_80210CA;
    default: goto bad;
    }
L_80210A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80210A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80210A8: cyc -= 2; r14 = 0x80040ACu;
L_80210AA: cyc -= 2; { u32 t = r14 + 676; r14 = 0x80210ADu; pc = t & ~1u; goto out; }
L_80210AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80210AE: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80210B0: cyc -= 2; r1 = rd8(r2 + 0);
L_80210B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80210B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80210B6: cyc -= 2; CMP(r0, 0x0u);
L_80210B8: cyc -= 2; if (fz) { pc = 0x80210D0u; goto out; }
L_80210BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80210BC: cyc -= 2; w8(r2 + 0, r0);
L_80210BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80210C0: cyc -= 2; r14 = 0x80210C4u;
L_80210C2: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x80210C5u; pc = t & ~1u; goto out; }
L_80210C4: cyc -= 2; r0 = 0x15Du;
L_80210C6: cyc -= 2; r14 = 0x80040CAu;
L_80210C8: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80210CBu; pc = t & ~1u; goto out; }
L_80210CA: cyc -= 2; { pc = 0x80210DEu; goto out; }
    pc = 0x80210CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_632(void)
{
    REGS();
    switch (pc) {
    case 0x80210D0u: goto L_80210D0;
    case 0x80210D2u: goto L_80210D2;
    case 0x80210D4u: goto L_80210D4;
    case 0x80210D6u: goto L_80210D6;
    case 0x80210D8u: goto L_80210D8;
    case 0x80210DAu: goto L_80210DA;
    case 0x80210DCu: goto L_80210DC;
    case 0x80210DEu: goto L_80210DE;
    case 0x80210E0u: goto L_80210E0;
    case 0x80210E2u: goto L_80210E2;
    case 0x80210E4u: goto L_80210E4;
    case 0x80210E6u: goto L_80210E6;
    case 0x80210E8u: goto L_80210E8;
    case 0x80210EAu: goto L_80210EA;
    case 0x80210ECu: goto L_80210EC;
    case 0x80210EEu: goto L_80210EE;
    case 0x80210F0u: goto L_80210F0;
    case 0x80210F2u: goto L_80210F2;
    case 0x80210F4u: goto L_80210F4;
    case 0x80210F6u: goto L_80210F6;
    case 0x80210F8u: goto L_80210F8;
    case 0x80210FAu: goto L_80210FA;
    case 0x80210FCu: goto L_80210FC;
    case 0x80210FEu: goto L_80210FE;
    case 0x8021100u: goto L_8021100;
    case 0x8021102u: goto L_8021102;
    case 0x8021104u: goto L_8021104;
    case 0x8021106u: goto L_8021106;
    case 0x8021108u: goto L_8021108;
    case 0x802110Au: goto L_802110A;
    case 0x802110Cu: goto L_802110C;
    case 0x802110Eu: goto L_802110E;
    case 0x8021110u: goto L_8021110;
    case 0x8021112u: goto L_8021112;
    case 0x8021114u: goto L_8021114;
    case 0x8021116u: goto L_8021116;
    case 0x8021118u: goto L_8021118;
    case 0x802111Au: goto L_802111A;
    case 0x802111Cu: goto L_802111C;
    case 0x802111Eu: goto L_802111E;
    case 0x8021120u: goto L_8021120;
    case 0x8021122u: goto L_8021122;
    case 0x8021124u: goto L_8021124;
    case 0x8021126u: goto L_8021126;
    case 0x8021128u: goto L_8021128;
    case 0x802112Au: goto L_802112A;
    case 0x802112Cu: goto L_802112C;
    case 0x802112Eu: goto L_802112E;
    case 0x8021130u: goto L_8021130;
    case 0x8021132u: goto L_8021132;
    case 0x8021134u: goto L_8021134;
    case 0x8021136u: goto L_8021136;
    case 0x8021138u: goto L_8021138;
    case 0x802113Au: goto L_802113A;
    case 0x802113Cu: goto L_802113C;
    case 0x802113Eu: goto L_802113E;
    case 0x8021140u: goto L_8021140;
    case 0x8021142u: goto L_8021142;
    case 0x8021144u: goto L_8021144;
    case 0x8021146u: goto L_8021146;
    case 0x8021148u: goto L_8021148;
    case 0x802114Au: goto L_802114A;
    case 0x802114Cu: goto L_802114C;
    case 0x802114Eu: goto L_802114E;
    case 0x8021150u: goto L_8021150;
    case 0x8021152u: goto L_8021152;
    case 0x8021154u: goto L_8021154;
    case 0x8021156u: goto L_8021156;
    case 0x8021158u: goto L_8021158;
    case 0x802115Au: goto L_802115A;
    case 0x802115Cu: goto L_802115C;
    case 0x802115Eu: goto L_802115E;
    case 0x8021160u: goto L_8021160;
    case 0x8021162u: goto L_8021162;
    case 0x8021164u: goto L_8021164;
    case 0x8021166u: goto L_8021166;
    case 0x8021168u: goto L_8021168;
    default: goto bad;
    }
L_80210D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80210D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80210D4: cyc -= 2; CMP(r0, 0x0u);
L_80210D6: cyc -= 2; if (fz) goto L_80210DE;
L_80210D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80210DA: cyc -= 2; r14 = 0x80210DEu;
L_80210DC: cyc -= 2; { u32 t = r14 + 686; r14 = 0x80210DFu; pc = t & ~1u; goto out; }
L_80210DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80210E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80210E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80210E4: cyc -= 2; r14 = 0x80040E8u;
L_80210E6: cyc -= 2; { u32 t = r14 + 616; r14 = 0x80210E9u; pc = t & ~1u; goto out; }
L_80210E8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80210EA: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80210EC: cyc -= 2; r1 = rd8(r2 + 0);
L_80210EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80210F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80210F2: cyc -= 2; CMP(r0, 0x0u);
L_80210F4: cyc -= 2; if (fz) goto L_8021116;
L_80210F6: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80210F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80210FA: cyc -= 2; w8(r2 + 0, r0);
L_80210FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80210FE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021100: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8021102: cyc -= 2; r14 = 0x804A106u;
L_8021104: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x8021107u; pc = t & ~1u; goto out; }
L_8021106: cyc -= 2; CMP(r0, 0x0u);
L_8021108: cyc -= 2; if (fz) goto L_802110E;
L_802110A: cyc -= 2; w32(r0 + 80, r4);
L_802110C: cyc -= 2; w32(r4 + 84, r0);
L_802110E: cyc -= 2; r0 = 0x87u; NZ(r0);
L_8021110: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8021112: cyc -= 2; r14 = 0x8004116u;
L_8021114: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x8021117u; pc = t & ~1u; goto out; }
L_8021116: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021118: cyc -= 2; r14 = 0x802111Cu;
L_802111A: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x802111Du; pc = t & ~1u; goto out; }
L_802111C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802111E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021120: cyc -= 2; r1 = rd8(r0 + 0);
L_8021122: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8021124: cyc -= 2; r0 &= r1; NZ(r0);
L_8021126: cyc -= 2; CMP(r0, 0x0u);
L_8021128: cyc -= 2; if (fz) goto L_8021150;
L_802112A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802112C: cyc -= 2; r14 = 0x80AE130u;
L_802112E: cyc -= 2; { u32 t = r14 + 952; r14 = 0x8021131u; pc = t & ~1u; goto out; }
L_8021130: cyc -= 2; CMP(r0, 0x0u);
L_8021132: cyc -= 2; if (fz) goto L_8021146;
L_8021134: cyc -= 2; r0 = ldr32(r4 + 84);
L_8021136: cyc -= 2; CMP(r0, 0x0u);
L_8021138: cyc -= 2; if (fz) goto L_8021150;
L_802113A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802113C: cyc -= 2; r1 = rd8(r0 + 0);
L_802113E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021140: cyc -= 2; r0 &= r1; NZ(r0);
L_8021142: cyc -= 2; CMP(r0, 0x0u);
L_8021144: cyc -= 2; if (fz) goto L_8021150;
L_8021146: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021148: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802114A: cyc -= 2; r14 = 0x802114Eu;
L_802114C: cyc -= 2; { u32 t = r14 + 638; r14 = 0x802114Fu; pc = t & ~1u; goto out; }
L_802114E: cyc -= 2; goto L_8021168;
L_8021150: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021152: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8021154: cyc -= 2; r0 = ldr16(r1 + 0);
L_8021156: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021158: cyc -= 2; w16(r1 + 0, r0);
L_802115A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802115C: cyc -= 2; CMP(r0, 0x0u);
L_802115E: cyc -= 2; if (!fz) goto L_8021168;
L_8021160: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021162: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021164: cyc -= 2; r14 = 0x8021168u;
L_8021166: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8021169u; pc = t & ~1u; goto out; }
L_8021168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802116Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_633(void)
{
    REGS();
    switch (pc) {
    case 0x802116Cu: goto L_802116C;
    case 0x802116Eu: goto L_802116E;
    case 0x8021170u: goto L_8021170;
    case 0x8021172u: goto L_8021172;
    case 0x8021174u: goto L_8021174;
    case 0x8021176u: goto L_8021176;
    case 0x8021178u: goto L_8021178;
    case 0x802117Au: goto L_802117A;
    case 0x802117Cu: goto L_802117C;
    case 0x802117Eu: goto L_802117E;
    case 0x8021180u: goto L_8021180;
    case 0x8021182u: goto L_8021182;
    case 0x8021184u: goto L_8021184;
    case 0x8021186u: goto L_8021186;
    case 0x8021188u: goto L_8021188;
    case 0x802118Au: goto L_802118A;
    case 0x802118Cu: goto L_802118C;
    case 0x802118Eu: goto L_802118E;
    case 0x8021190u: goto L_8021190;
    case 0x8021192u: goto L_8021192;
    case 0x8021194u: goto L_8021194;
    case 0x8021196u: goto L_8021196;
    case 0x8021198u: goto L_8021198;
    case 0x802119Au: goto L_802119A;
    default: goto bad;
    }
L_802116C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802116E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021170: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021172: cyc -= 2; r1 = rd8(r0 + 0);
L_8021174: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021176: cyc -= 2; r0 &= r1; NZ(r0);
L_8021178: cyc -= 2; CMP(r0, 0x0u);
L_802117A: cyc -= 2; if (fz) goto L_8021194;
L_802117C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802117E: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8021180: cyc -= 2; r0 = rd8(r1 + 0);
L_8021182: cyc -= 2; CMP(r0, 0x0u);
L_8021184: cyc -= 2; if (fz) goto L_802118C;
L_8021186: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021188: cyc -= 2; w8(r1 + 0, r0);
L_802118A: cyc -= 2; goto L_802119A;
L_802118C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802118E: cyc -= 2; r14 = 0x8021192u;
L_8021190: cyc -= 2; { u32 t = r14 + 506; r14 = 0x8021193u; pc = t & ~1u; goto out; }
L_8021192: cyc -= 2; goto L_802119A;
L_8021194: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8021196: cyc -= 2; r14 = 0x800419Au;
L_8021198: cyc -= 2; { u32 t = r14 + 438; r14 = 0x802119Bu; pc = t & ~1u; goto out; }
L_802119A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802119Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_634(void)
{
    REGS();
    switch (pc) {
    case 0x802119Cu: goto L_802119C;
    case 0x802119Eu: goto L_802119E;
    case 0x80211A0u: goto L_80211A0;
    case 0x80211A2u: goto L_80211A2;
    case 0x80211A4u: goto L_80211A4;
    case 0x80211A6u: goto L_80211A6;
    case 0x80211A8u: goto L_80211A8;
    case 0x80211AAu: goto L_80211AA;
    case 0x80211ACu: goto L_80211AC;
    case 0x80211AEu: goto L_80211AE;
    case 0x80211B0u: goto L_80211B0;
    case 0x80211B2u: goto L_80211B2;
    case 0x80211B4u: goto L_80211B4;
    case 0x80211B6u: goto L_80211B6;
    case 0x80211B8u: goto L_80211B8;
    case 0x80211BAu: goto L_80211BA;
    case 0x80211BCu: goto L_80211BC;
    case 0x80211BEu: goto L_80211BE;
    case 0x80211C0u: goto L_80211C0;
    case 0x80211C2u: goto L_80211C2;
    case 0x80211C4u: goto L_80211C4;
    case 0x80211C6u: goto L_80211C6;
    case 0x80211C8u: goto L_80211C8;
    case 0x80211CAu: goto L_80211CA;
    default: goto bad;
    }
L_802119C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802119E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80211A0: cyc -= 2; r14 = 0x80211A4u;
L_80211A2: cyc -= 2; { u32 t = r14 + 852; r14 = 0x80211A5u; pc = t & ~1u; goto out; }
L_80211A4: cyc -= 2; CMP(r0, 0x0u);
L_80211A6: cyc -= 2; if (fz) goto L_80211B0;
L_80211A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211AA: cyc -= 2; r14 = 0x80211AEu;
L_80211AC: cyc -= 2; { u32 t = r14 + 478; r14 = 0x80211AFu; pc = t & ~1u; goto out; }
L_80211AE: cyc -= 2; goto L_80211CA;
L_80211B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211B2: cyc -= 2; r14 = 0x80041B6u;
L_80211B4: cyc -= 2; { u32 t = r14 + 410; r14 = 0x80211B7u; pc = t & ~1u; goto out; }
L_80211B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211B8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80211BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80211BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80211BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80211C0: cyc -= 2; CMP(r0, 0x0u);
L_80211C2: cyc -= 2; if (fz) goto L_80211CA;
L_80211C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211C6: cyc -= 2; r14 = 0x80211CAu;
L_80211C8: cyc -= 2; { u32 t = r14 + 482; r14 = 0x80211CBu; pc = t & ~1u; goto out; }
L_80211CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80211CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_635(void)
{
    REGS();
    switch (pc) {
    case 0x80211CCu: goto L_80211CC;
    case 0x80211CEu: goto L_80211CE;
    case 0x80211D0u: goto L_80211D0;
    case 0x80211D2u: goto L_80211D2;
    case 0x80211D4u: goto L_80211D4;
    case 0x80211D6u: goto L_80211D6;
    case 0x80211D8u: goto L_80211D8;
    case 0x80211DAu: goto L_80211DA;
    case 0x80211DCu: goto L_80211DC;
    case 0x80211DEu: goto L_80211DE;
    case 0x80211E0u: goto L_80211E0;
    case 0x80211E2u: goto L_80211E2;
    case 0x80211E4u: goto L_80211E4;
    case 0x80211E6u: goto L_80211E6;
    case 0x80211E8u: goto L_80211E8;
    case 0x80211EAu: goto L_80211EA;
    case 0x80211ECu: goto L_80211EC;
    case 0x80211EEu: goto L_80211EE;
    case 0x80211F0u: goto L_80211F0;
    case 0x80211F2u: goto L_80211F2;
    case 0x80211F4u: goto L_80211F4;
    case 0x80211F6u: goto L_80211F6;
    case 0x80211F8u: goto L_80211F8;
    case 0x80211FAu: goto L_80211FA;
    case 0x80211FCu: goto L_80211FC;
    case 0x80211FEu: goto L_80211FE;
    case 0x8021200u: goto L_8021200;
    case 0x8021202u: goto L_8021202;
    case 0x8021204u: goto L_8021204;
    case 0x8021206u: goto L_8021206;
    case 0x8021208u: goto L_8021208;
    case 0x802120Au: goto L_802120A;
    case 0x802120Cu: goto L_802120C;
    case 0x802120Eu: goto L_802120E;
    case 0x8021210u: goto L_8021210;
    case 0x8021212u: goto L_8021212;
    default: goto bad;
    }
L_80211CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80211CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80211D0: cyc -= 2; r14 = 0x80041D4u;
L_80211D2: cyc -= 2; { u32 t = r14 + 380; r14 = 0x80211D5u; pc = t & ~1u; goto out; }
L_80211D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211D6: cyc -= 2; r14 = 0x80211DAu;
L_80211D8: cyc -= 2; { u32 t = r14 + 958; r14 = 0x80211DBu; pc = t & ~1u; goto out; }
L_80211DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211DC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80211DE: cyc -= 2; r1 = rd8(r0 + 0);
L_80211E0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80211E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80211E4: cyc -= 2; CMP(r0, 0x0u);
L_80211E6: cyc -= 2; if (fz) goto L_80211EE;
L_80211E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211EA: cyc -= 2; r14 = 0x80211EEu;
L_80211EC: cyc -= 2; { u32 t = r14 + 414; r14 = 0x80211EFu; pc = t & ~1u; goto out; }
L_80211EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80211F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80211F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80211F4: cyc -= 2; r14 = 0x80041F8u;
L_80211F6: cyc -= 2; { u32 t = r14 + 344; r14 = 0x80211F9u; pc = t & ~1u; goto out; }
L_80211F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80211FA: cyc -= 2; r14 = 0x80211FEu;
L_80211FC: cyc -= 2; { u32 t = r14 + 1022; r14 = 0x80211FFu; pc = t & ~1u; goto out; }
L_80211FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021200: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021202: cyc -= 2; r1 = rd8(r0 + 0);
L_8021204: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021206: cyc -= 2; r0 &= r1; NZ(r0);
L_8021208: cyc -= 2; CMP(r0, 0x0u);
L_802120A: cyc -= 2; if (fz) goto L_8021212;
L_802120C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802120E: cyc -= 2; r14 = 0x8021212u;
L_8021210: cyc -= 2; { u32 t = r14 + 378; r14 = 0x8021213u; pc = t & ~1u; goto out; }
L_8021212: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021214u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_636(void)
{
    REGS();
    switch (pc) {
    case 0x8021214u: goto L_8021214;
    case 0x8021216u: goto L_8021216;
    case 0x8021218u: goto L_8021218;
    case 0x802121Au: goto L_802121A;
    case 0x802121Cu: goto L_802121C;
    case 0x802121Eu: goto L_802121E;
    case 0x8021220u: goto L_8021220;
    case 0x8021222u: goto L_8021222;
    case 0x8021224u: goto L_8021224;
    case 0x8021226u: goto L_8021226;
    case 0x8021228u: goto L_8021228;
    case 0x802122Au: goto L_802122A;
    case 0x802122Cu: goto L_802122C;
    case 0x802122Eu: goto L_802122E;
    case 0x8021230u: goto L_8021230;
    case 0x8021232u: goto L_8021232;
    case 0x8021234u: goto L_8021234;
    case 0x8021236u: goto L_8021236;
    case 0x8021238u: goto L_8021238;
    case 0x802123Au: goto L_802123A;
    case 0x802123Cu: goto L_802123C;
    case 0x802123Eu: goto L_802123E;
    case 0x8021240u: goto L_8021240;
    default: goto bad;
    }
L_8021214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021216: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8021218: cyc -= 2; ADDS(r4, r3, 0x0u);
L_802121A: cyc -= 2; ADDS(r4, r4, 0x74u);
L_802121C: cyc -= 2; r0 = rd8(r4 + 0);
L_802121E: cyc -= 2; CMP(r0, r1);
L_8021220: cyc -= 2; if (!fz) goto L_8021228;
L_8021222: cyc -= 2; r0 = rd8(r3 + 20);
L_8021224: cyc -= 2; CMP(r0, r2);
L_8021226: cyc -= 2; if (fz) goto L_8021240;
L_8021228: cyc -= 2; w8(r3 + 20, r2);
L_802122A: cyc -= 2; w8(r4 + 0, r1);
L_802122C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802122E: cyc -= 2; r1 = 0x80CA23Cu;
L_8021230: cyc -= 2; ADDS(r0, r0, r1);
L_8021232: cyc -= 2; r1 = rd8(r0 + 1);
L_8021234: cyc -= 2; w16(r3 + 18, r1);
L_8021236: cyc -= 2; r1 = rd8(r0 + 0);
L_8021238: cyc -= 2; ADDS(r1, r1, r2);
L_802123A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802123C: cyc -= 2; r14 = 0x8004240u;
L_802123E: cyc -= 2; { u32 t = r14 + 260; r14 = 0x8021241u; pc = t & ~1u; goto out; }
L_8021240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_637(void)
{
    REGS();
    switch (pc) {
    case 0x8021248u: goto L_8021248;
    case 0x802124Au: goto L_802124A;
    case 0x802124Cu: goto L_802124C;
    case 0x802124Eu: goto L_802124E;
    case 0x8021250u: goto L_8021250;
    case 0x8021252u: goto L_8021252;
    case 0x8021254u: goto L_8021254;
    case 0x8021256u: goto L_8021256;
    case 0x8021258u: goto L_8021258;
    case 0x802125Au: goto L_802125A;
    case 0x802125Cu: goto L_802125C;
    case 0x802125Eu: goto L_802125E;
    case 0x8021260u: goto L_8021260;
    case 0x8021262u: goto L_8021262;
    case 0x8021264u: goto L_8021264;
    case 0x8021266u: goto L_8021266;
    case 0x8021268u: goto L_8021268;
    case 0x802126Au: goto L_802126A;
    case 0x802126Cu: goto L_802126C;
    case 0x802126Eu: goto L_802126E;
    case 0x8021270u: goto L_8021270;
    case 0x8021272u: goto L_8021272;
    case 0x8021274u: goto L_8021274;
    case 0x8021276u: goto L_8021276;
    case 0x8021278u: goto L_8021278;
    case 0x802127Au: goto L_802127A;
    case 0x802127Cu: goto L_802127C;
    case 0x802127Eu: goto L_802127E;
    case 0x8021280u: goto L_8021280;
    case 0x8021282u: goto L_8021282;
    case 0x8021284u: goto L_8021284;
    case 0x8021286u: goto L_8021286;
    case 0x8021288u: goto L_8021288;
    case 0x802128Au: goto L_802128A;
    case 0x802128Cu: goto L_802128C;
    case 0x802128Eu: goto L_802128E;
    case 0x8021290u: goto L_8021290;
    case 0x8021292u: goto L_8021292;
    case 0x8021294u: goto L_8021294;
    case 0x8021296u: goto L_8021296;
    case 0x8021298u: goto L_8021298;
    case 0x802129Au: goto L_802129A;
    case 0x802129Cu: goto L_802129C;
    case 0x802129Eu: goto L_802129E;
    case 0x80212A0u: goto L_80212A0;
    case 0x80212A2u: goto L_80212A2;
    case 0x80212A4u: goto L_80212A4;
    case 0x80212A6u: goto L_80212A6;
    case 0x80212A8u: goto L_80212A8;
    default: goto bad;
    }
L_8021248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802124A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802124C: cyc -= 2; r0 = rd8(r4 + 20);
L_802124E: cyc -= 2; r1 = rd8(r4 + 21);
L_8021250: cyc -= 2; r14 = 0x8021254u;
L_8021252: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8021255u; pc = t & ~1u; goto out; }
L_8021254: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021256: cyc -= 2; CMP(r2, 0xFFu);
L_8021258: cyc -= 2; if (fz) goto L_8021268;
L_802125A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802125C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802125E: cyc -= 2; r1 = rd8(r0 + 0);
L_8021260: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021262: cyc -= 2; r14 = 0x8020266u;
L_8021264: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8021267u; pc = t & ~1u; goto out; }
L_8021266: cyc -= 2; goto L_802126E;
L_8021268: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802126A: cyc -= 2; r14 = 0x800426Eu;
L_802126C: cyc -= 2; { u32 t = r14 + 226; r14 = 0x802126Fu; pc = t & ~1u; goto out; }
L_802126E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021272: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021274: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8021276: cyc -= 2; r0 &= r1; NZ(r0);
L_8021278: cyc -= 2; SUBS(r0, r0, 0x3u);
L_802127A: cyc -= 2; CMP(r0, 0x2u);
L_802127C: cyc -= 2; if (fc && !fz) goto L_8021296;
L_802127E: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8021280: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8021282: cyc -= 2; r0 &= r3; NZ(r0);
L_8021284: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8021286: cyc -= 2; CMP(r0, r2);
L_8021288: cyc -= 2; if (fz) goto L_80212A6;
L_802128A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802128C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802128E: cyc -= 2; r0 &= r3; NZ(r0);
L_8021290: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8021292: cyc -= 2; CMP(r0, r2);
L_8021294: cyc -= 2; if (fz) goto L_80212A6;
L_8021296: cyc -= 2; ADDS(r0, r1, 0x4u);
L_8021298: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802129A: cyc -= 2; r0 &= r1; NZ(r0);
L_802129C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802129E: cyc -= 2; CMP(r2, r1);
L_80212A0: cyc -= 2; if (fz) goto L_80212A6;
L_80212A2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80212A4: cyc -= 2; goto L_80212A8;
L_80212A6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80212A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80212AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_638(void)
{
    REGS();
    switch (pc) {
    case 0x80212ACu: goto L_80212AC;
    case 0x80212AEu: goto L_80212AE;
    case 0x80212B0u: goto L_80212B0;
    case 0x80212B2u: goto L_80212B2;
    case 0x80212B4u: goto L_80212B4;
    case 0x80212B6u: goto L_80212B6;
    case 0x80212B8u: goto L_80212B8;
    case 0x80212BAu: goto L_80212BA;
    case 0x80212BCu: goto L_80212BC;
    case 0x80212BEu: goto L_80212BE;
    case 0x80212C0u: goto L_80212C0;
    case 0x80212C2u: goto L_80212C2;
    case 0x80212C4u: goto L_80212C4;
    default: goto bad;
    }
L_80212AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80212AE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80212B0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80212B2: cyc -= 2; ADDS(r1, r1, 0x75u);
L_80212B4: cyc -= 2; r0 = rd8(r1 + 0);
L_80212B6: cyc -= 2; CMP(r0, 0x1u);
L_80212B8: cyc -= 2; if (fz) { pc = 0x80212CCu; goto out; }
L_80212BA: cyc -= 2; CMP(r0, 0x2u);
L_80212BC: cyc -= 2; if (fz) { pc = 0x80212D8u; goto out; }
L_80212BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80212C0: cyc -= 2; w8(r1 + 0, r0);
L_80212C2: cyc -= 2; r4 = 0x80CA262u;
L_80212C4: cyc -= 2; { pc = 0x80212DEu; goto out; }
    pc = 0x80212C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_639(void)
{
    REGS();
    switch (pc) {
    case 0x80212CCu: goto L_80212CC;
    case 0x80212CEu: goto L_80212CE;
    case 0x80212D0u: goto L_80212D0;
    case 0x80212D2u: goto L_80212D2;
    default: goto bad;
    }
L_80212CC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80212CE: cyc -= 2; w8(r1 + 0, r0);
L_80212D0: cyc -= 2; r4 = 0x80CA26Au;
L_80212D2: cyc -= 2; { pc = 0x80212DEu; goto out; }
    pc = 0x80212D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_640(void)
{
    REGS();
    switch (pc) {
    case 0x80212D8u: goto L_80212D8;
    case 0x80212DAu: goto L_80212DA;
    case 0x80212DCu: goto L_80212DC;
    case 0x80212DEu: goto L_80212DE;
    case 0x80212E0u: goto L_80212E0;
    case 0x80212E2u: goto L_80212E2;
    case 0x80212E4u: goto L_80212E4;
    case 0x80212E6u: goto L_80212E6;
    case 0x80212E8u: goto L_80212E8;
    case 0x80212EAu: goto L_80212EA;
    case 0x80212ECu: goto L_80212EC;
    case 0x80212EEu: goto L_80212EE;
    case 0x80212F0u: goto L_80212F0;
    case 0x80212F2u: goto L_80212F2;
    case 0x80212F4u: goto L_80212F4;
    case 0x80212F6u: goto L_80212F6;
    case 0x80212F8u: goto L_80212F8;
    case 0x80212FAu: goto L_80212FA;
    case 0x80212FCu: goto L_80212FC;
    case 0x80212FEu: goto L_80212FE;
    case 0x8021300u: goto L_8021300;
    case 0x8021302u: goto L_8021302;
    case 0x8021304u: goto L_8021304;
    case 0x8021306u: goto L_8021306;
    case 0x8021308u: goto L_8021308;
    case 0x802130Au: goto L_802130A;
    case 0x802130Cu: goto L_802130C;
    case 0x802130Eu: goto L_802130E;
    case 0x8021310u: goto L_8021310;
    case 0x8021312u: goto L_8021312;
    case 0x8021314u: goto L_8021314;
    default: goto bad;
    }
L_80212D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80212DA: cyc -= 2; w8(r1 + 0, r0);
L_80212DC: cyc -= 2; r4 = 0x80CA272u;
L_80212DE: cyc -= 2; r14 = 0x80002E2u;
L_80212E0: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x80212E3u; pc = t & ~1u; goto out; }
L_80212E2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80212E4: cyc -= 2; r1 &= r0; NZ(r1);
L_80212E6: cyc -= 2; ADDS(r1, r1, r4);
L_80212E8: cyc -= 2; r2 = rd8(r1 + 0);
L_80212EA: cyc -= 2; r0 = rd8(r5 + 10);
L_80212EC: cyc -= 2; CMP(r0, 0x1u);
L_80212EE: cyc -= 2; if (fc && !fz) goto L_8021302;
L_80212F0: cyc -= 2; CMP(r2, 0x2u);
L_80212F2: cyc -= 2; if (!fz) goto L_8021302;
L_80212F4: cyc -= 2; r4 = 0x80CA27Au;
L_80212F6: cyc -= 2; r14 = 0x80002FAu;
L_80212F8: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80212FBu; pc = t & ~1u; goto out; }
L_80212FA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80212FC: cyc -= 2; r1 &= r0; NZ(r1);
L_80212FE: cyc -= 2; ADDS(r1, r1, r4);
L_8021300: cyc -= 2; r2 = rd8(r1 + 0);
L_8021302: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021304: cyc -= 2; w32(r5 + 84, r0);
L_8021306: cyc -= 2; r1 = 0x80CA280u;
L_8021308: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802130A: cyc -= 2; ADDS(r0, r0, r1);
L_802130C: cyc -= 2; r1 = ldr32(r0 + 0);
L_802130E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021310: cyc -= 2; r14 = 0x8000314u;
L_8021312: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x8021315u; pc = t & ~1u; goto out; }
L_8021314: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_641(void)
{
    REGS();
    switch (pc) {
    case 0x8021324u: goto L_8021324;
    case 0x8021326u: goto L_8021326;
    case 0x8021328u: goto L_8021328;
    case 0x802132Au: goto L_802132A;
    case 0x802132Cu: goto L_802132C;
    case 0x802132Eu: goto L_802132E;
    case 0x8021330u: goto L_8021330;
    case 0x8021332u: goto L_8021332;
    case 0x8021334u: goto L_8021334;
    case 0x8021336u: goto L_8021336;
    case 0x8021338u: goto L_8021338;
    case 0x802133Au: goto L_802133A;
    case 0x802133Cu: goto L_802133C;
    case 0x802133Eu: goto L_802133E;
    case 0x8021340u: goto L_8021340;
    default: goto bad;
    }
L_8021324: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021326: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8021328: cyc -= 2; w8(r0 + 12, r1);
L_802132A: cyc -= 2; r2 = 0x80CA290u;
L_802132C: cyc -= 2; r1 = rd8(r0 + 10);
L_802132E: cyc -= 2; ADDS(r1, r1, r2);
L_8021330: cyc -= 2; r2 = rd8(r1 + 0);
L_8021332: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8021334: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8021336: cyc -= 2; w8(r1 + 0, r2);
L_8021338: cyc -= 2; r2 = rd8(r0 + 20);
L_802133A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_802133C: cyc -= 2; r14 = 0x8020340u;
L_802133E: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8021341u; pc = t & ~1u; goto out; }
L_8021340: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_642(void)
{
    REGS();
    switch (pc) {
    case 0x8021348u: goto L_8021348;
    case 0x802134Au: goto L_802134A;
    case 0x802134Cu: goto L_802134C;
    case 0x802134Eu: goto L_802134E;
    case 0x8021350u: goto L_8021350;
    case 0x8021352u: goto L_8021352;
    case 0x8021354u: goto L_8021354;
    case 0x8021356u: goto L_8021356;
    case 0x8021358u: goto L_8021358;
    case 0x802135Au: goto L_802135A;
    case 0x802135Cu: goto L_802135C;
    case 0x802135Eu: goto L_802135E;
    case 0x8021360u: goto L_8021360;
    case 0x8021362u: goto L_8021362;
    case 0x8021364u: goto L_8021364;
    case 0x8021366u: goto L_8021366;
    case 0x8021368u: goto L_8021368;
    case 0x802136Au: goto L_802136A;
    case 0x802136Cu: goto L_802136C;
    case 0x802136Eu: goto L_802136E;
    case 0x8021370u: goto L_8021370;
    case 0x8021372u: goto L_8021372;
    case 0x8021374u: goto L_8021374;
    case 0x8021376u: goto L_8021376;
    case 0x8021378u: goto L_8021378;
    case 0x802137Au: goto L_802137A;
    default: goto bad;
    }
L_8021348: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802134A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802134C: cyc -= 2; w8(r0 + 12, r1);
L_802134E: cyc -= 2; r1 = rd8(r0 + 20);
L_8021350: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8021352: cyc -= 2; w8(r0 + 21, r1);
L_8021354: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8021356: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021358: cyc -= 2; w16(r0 + 36, r1);
L_802135A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802135C: cyc -= 2; ADDS(r2, r2, 0x76u);
L_802135E: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8021360: cyc -= 2; w16(r2 + 0, r1);
L_8021362: cyc -= 2; r2 = rd8(r0 + 20);
L_8021364: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8021366: cyc -= 2; r14 = 0x802036Au;
L_8021368: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x802136Bu; pc = t & ~1u; goto out; }
L_802136A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802136C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802136E: cyc -= 2; r1 = 0x12u; NZ(r1);
L_8021370: cyc -= 2; w8(r0 + 12, r1);
L_8021372: cyc -= 2; r2 = rd8(r0 + 20);
L_8021374: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8021376: cyc -= 2; r14 = 0x802037Au;
L_8021378: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x802137Bu; pc = t & ~1u; goto out; }
L_802137A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802137Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_643(void)
{
    REGS();
    switch (pc) {
    case 0x802137Cu: goto L_802137C;
    case 0x802137Eu: goto L_802137E;
    case 0x8021380u: goto L_8021380;
    case 0x8021382u: goto L_8021382;
    case 0x8021384u: goto L_8021384;
    case 0x8021386u: goto L_8021386;
    case 0x8021388u: goto L_8021388;
    case 0x802138Au: goto L_802138A;
    case 0x802138Cu: goto L_802138C;
    case 0x802138Eu: goto L_802138E;
    case 0x8021390u: goto L_8021390;
    case 0x8021392u: goto L_8021392;
    case 0x8021394u: goto L_8021394;
    case 0x8021396u: goto L_8021396;
    case 0x8021398u: goto L_8021398;
    case 0x802139Au: goto L_802139A;
    case 0x802139Cu: goto L_802139C;
    case 0x802139Eu: goto L_802139E;
    case 0x80213A0u: goto L_80213A0;
    case 0x80213A2u: goto L_80213A2;
    case 0x80213A4u: goto L_80213A4;
    case 0x80213A6u: goto L_80213A6;
    case 0x80213A8u: goto L_80213A8;
    default: goto bad;
    }
L_802137C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802137E: cyc -= 2; r1 = 0x13u; NZ(r1);
L_8021380: cyc -= 2; w8(r0 + 12, r1);
L_8021382: cyc -= 2; r2 = rd8(r0 + 20);
L_8021384: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8021386: cyc -= 2; r14 = 0x802038Au;
L_8021388: cyc -= 2; { u32 t = r14 + 3722; r14 = 0x802138Bu; pc = t & ~1u; goto out; }
L_802138A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802138C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802138E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8021390: cyc -= 2; w8(r0 + 12, r1);
L_8021392: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8021394: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021396: cyc -= 2; w16(r0 + 36, r1);
L_8021398: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802139A: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_802139C: cyc -= 2; r1 = 0x56u; NZ(r1);
L_802139E: cyc -= 2; w8(r2 + 0, r1);
L_80213A0: cyc -= 2; r2 = rd8(r0 + 20);
L_80213A2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80213A4: cyc -= 2; r14 = 0x80203A8u;
L_80213A6: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80213A9u; pc = t & ~1u; goto out; }
L_80213A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80213AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_644(void)
{
    REGS();
    switch (pc) {
    case 0x80213ACu: goto L_80213AC;
    case 0x80213AEu: goto L_80213AE;
    case 0x80213B0u: goto L_80213B0;
    case 0x80213B2u: goto L_80213B2;
    case 0x80213B4u: goto L_80213B4;
    case 0x80213B6u: goto L_80213B6;
    case 0x80213B8u: goto L_80213B8;
    case 0x80213BAu: goto L_80213BA;
    case 0x80213BCu: goto L_80213BC;
    case 0x80213BEu: goto L_80213BE;
    case 0x80213C0u: goto L_80213C0;
    case 0x80213C2u: goto L_80213C2;
    case 0x80213C4u: goto L_80213C4;
    case 0x80213C6u: goto L_80213C6;
    case 0x80213C8u: goto L_80213C8;
    case 0x80213CAu: goto L_80213CA;
    case 0x80213CCu: goto L_80213CC;
    case 0x80213CEu: goto L_80213CE;
    case 0x80213D0u: goto L_80213D0;
    case 0x80213D2u: goto L_80213D2;
    case 0x80213D4u: goto L_80213D4;
    case 0x80213D6u: goto L_80213D6;
    case 0x80213D8u: goto L_80213D8;
    case 0x80213DAu: goto L_80213DA;
    case 0x80213DCu: goto L_80213DC;
    case 0x80213DEu: goto L_80213DE;
    case 0x80213E0u: goto L_80213E0;
    case 0x80213E2u: goto L_80213E2;
    case 0x80213E4u: goto L_80213E4;
    case 0x80213E6u: goto L_80213E6;
    case 0x80213E8u: goto L_80213E8;
    case 0x80213EAu: goto L_80213EA;
    default: goto bad;
    }
L_80213AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80213AE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80213B0: cyc -= 2; w8(r0 + 12, r1);
L_80213B2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80213B4: cyc -= 2; w8(r0 + 14, r1);
L_80213B6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80213B8: cyc -= 2; w16(r0 + 36, r1);
L_80213BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80213BC: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80213BE: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80213C0: cyc -= 2; w16(r2 + 0, r1);
L_80213C2: cyc -= 2; r2 = rd8(r0 + 20);
L_80213C4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80213C6: cyc -= 2; r14 = 0x80203CAu;
L_80213C8: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80213CBu; pc = t & ~1u; goto out; }
L_80213CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80213CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80213CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80213D0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80213D2: cyc -= 2; w8(r4 + 12, r0);
L_80213D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80213D6: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80213D8: cyc -= 2; w8(r0 + 0, r1);
L_80213DA: cyc -= 2; r2 = rd8(r4 + 20);
L_80213DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80213DE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80213E0: cyc -= 2; r14 = 0x80203E4u;
L_80213E2: cyc -= 2; { u32 t = r14 + 3632; r14 = 0x80213E5u; pc = t & ~1u; goto out; }
L_80213E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80213E6: cyc -= 2; r14 = 0x80213EAu;
L_80213E8: cyc -= 2; { u32 t = r14 + 410; r14 = 0x80213EBu; pc = t & ~1u; goto out; }
L_80213EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80213ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_645(void)
{
    REGS();
    switch (pc) {
    case 0x80213ECu: goto L_80213EC;
    case 0x80213EEu: goto L_80213EE;
    case 0x80213F0u: goto L_80213F0;
    case 0x80213F2u: goto L_80213F2;
    case 0x80213F4u: goto L_80213F4;
    case 0x80213F6u: goto L_80213F6;
    case 0x80213F8u: goto L_80213F8;
    case 0x80213FAu: goto L_80213FA;
    case 0x80213FCu: goto L_80213FC;
    case 0x80213FEu: goto L_80213FE;
    case 0x8021400u: goto L_8021400;
    case 0x8021402u: goto L_8021402;
    case 0x8021404u: goto L_8021404;
    case 0x8021406u: goto L_8021406;
    case 0x8021408u: goto L_8021408;
    case 0x802140Au: goto L_802140A;
    case 0x802140Cu: goto L_802140C;
    case 0x802140Eu: goto L_802140E;
    case 0x8021410u: goto L_8021410;
    case 0x8021412u: goto L_8021412;
    case 0x8021414u: goto L_8021414;
    case 0x8021416u: goto L_8021416;
    case 0x8021418u: goto L_8021418;
    case 0x802141Au: goto L_802141A;
    case 0x802141Cu: goto L_802141C;
    case 0x802141Eu: goto L_802141E;
    default: goto bad;
    }
L_80213EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80213EE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80213F0: cyc -= 2; w8(r0 + 12, r1);
L_80213F2: cyc -= 2; r2 = rd8(r0 + 20);
L_80213F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80213F6: cyc -= 2; r14 = 0x80203FAu;
L_80213F8: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x80213FBu; pc = t & ~1u; goto out; }
L_80213FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80213FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80213FE: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8021400: cyc -= 2; w8(r0 + 12, r1);
L_8021402: cyc -= 2; r1 = 0x60u; NZ(r1);
L_8021404: cyc -= 2; w16(r0 + 36, r1);
L_8021406: cyc -= 2; r2 = rd8(r0 + 20);
L_8021408: cyc -= 2; r1 = 0xAu; NZ(r1);
L_802140A: cyc -= 2; r14 = 0x802040Eu;
L_802140C: cyc -= 2; { u32 t = r14 + 3590; r14 = 0x802140Fu; pc = t & ~1u; goto out; }
L_802140E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021412: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8021414: cyc -= 2; w8(r0 + 12, r1);
L_8021416: cyc -= 2; r2 = rd8(r0 + 20);
L_8021418: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802141A: cyc -= 2; r14 = 0x802041Eu;
L_802141C: cyc -= 2; { u32 t = r14 + 3574; r14 = 0x802141Fu; pc = t & ~1u; goto out; }
L_802141E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_646(void)
{
    REGS();
    switch (pc) {
    case 0x8021420u: goto L_8021420;
    case 0x8021422u: goto L_8021422;
    case 0x8021424u: goto L_8021424;
    case 0x8021426u: goto L_8021426;
    case 0x8021428u: goto L_8021428;
    case 0x802142Au: goto L_802142A;
    case 0x802142Cu: goto L_802142C;
    case 0x802142Eu: goto L_802142E;
    case 0x8021430u: goto L_8021430;
    case 0x8021432u: goto L_8021432;
    case 0x8021434u: goto L_8021434;
    case 0x8021436u: goto L_8021436;
    case 0x8021438u: goto L_8021438;
    case 0x802143Au: goto L_802143A;
    case 0x802143Cu: goto L_802143C;
    case 0x802143Eu: goto L_802143E;
    case 0x8021440u: goto L_8021440;
    case 0x8021442u: goto L_8021442;
    case 0x8021444u: goto L_8021444;
    case 0x8021446u: goto L_8021446;
    case 0x8021448u: goto L_8021448;
    case 0x802144Au: goto L_802144A;
    default: goto bad;
    }
L_8021420: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021422: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8021424: cyc -= 2; r0 = 0x20000B0u;
L_8021426: cyc -= 2; r1 = ldr32(r0 + 0);
L_8021428: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802142A: cyc -= 2; r14 = 0x800442Eu;
L_802142C: cyc -= 2; { u32 t = r14 + 558; r14 = 0x802142Fu; pc = t & ~1u; goto out; }
L_802142E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8021430: cyc -= 2; r0 = rd8(r5 + 20);
L_8021432: cyc -= 2; r14 = 0x8020436u;
L_8021434: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x8021437u; pc = t & ~1u; goto out; }
L_8021436: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021438: cyc -= 2; CMP(r4, 0xFFu);
L_802143A: cyc -= 2; if (fz) { pc = 0x8021450u; goto out; }
L_802143C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802143E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8021440: cyc -= 2; r1 = rd8(r0 + 0);
L_8021442: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021444: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8021446: cyc -= 2; r14 = 0x802044Au;
L_8021448: cyc -= 2; { u32 t = r14 + 3530; r14 = 0x802144Bu; pc = t & ~1u; goto out; }
L_802144A: cyc -= 2; { pc = 0x8021452u; goto out; }
    pc = 0x802144Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_647(void)
{
    REGS();
    switch (pc) {
    case 0x8021450u: goto L_8021450;
    case 0x8021452u: goto L_8021452;
    case 0x8021454u: goto L_8021454;
    case 0x8021456u: goto L_8021456;
    case 0x8021458u: goto L_8021458;
    case 0x802145Au: goto L_802145A;
    case 0x802145Cu: goto L_802145C;
    case 0x802145Eu: goto L_802145E;
    case 0x8021460u: goto L_8021460;
    case 0x8021462u: goto L_8021462;
    case 0x8021464u: goto L_8021464;
    case 0x8021466u: goto L_8021466;
    case 0x8021468u: goto L_8021468;
    case 0x802146Au: goto L_802146A;
    case 0x802146Cu: goto L_802146C;
    case 0x802146Eu: goto L_802146E;
    default: goto bad;
    }
L_8021450: cyc -= 2; r4 = rd8(r5 + 20);
L_8021452: cyc -= 2; CMP(r4, 0x1u);
L_8021454: cyc -= 2; if (fz) { pc = 0x802148Cu; goto out; }
L_8021456: cyc -= 2; CMP(r4, 0x1u);
L_8021458: cyc -= 2; if (!fc) { pc = 0x8021474u; goto out; }
L_802145A: cyc -= 2; CMP(r4, 0x2u);
L_802145C: cyc -= 2; if (fz) { pc = 0x80214A4u; goto out; }
L_802145E: cyc -= 2; r0 = 0x20000B0u;
L_8021460: cyc -= 2; r1 = ldr32(r0 + 0);
L_8021462: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8021464: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8021466: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021468: cyc -= 2; ADDS(r2, r2, 0x24u);
L_802146A: cyc -= 2; r4 = 0x32u; NZ(r4);
L_802146C: cyc -= 2; r3 = ldrsh(r1 + r4);
L_802146E: cyc -= 2; { pc = 0x80214B4u; goto out; }
    pc = 0x8021470u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_648(void)
{
    REGS();
    switch (pc) {
    case 0x8021474u: goto L_8021474;
    case 0x8021476u: goto L_8021476;
    case 0x8021478u: goto L_8021478;
    case 0x802147Au: goto L_802147A;
    case 0x802147Cu: goto L_802147C;
    case 0x802147Eu: goto L_802147E;
    case 0x8021480u: goto L_8021480;
    case 0x8021482u: goto L_8021482;
    case 0x8021484u: goto L_8021484;
    default: goto bad;
    }
L_8021474: cyc -= 2; r0 = 0x20000B0u;
L_8021476: cyc -= 2; r0 = ldr32(r0 + 0);
L_8021478: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802147A: cyc -= 2; r2 = ldrsh(r0 + r1);
L_802147C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_802147E: cyc -= 2; r0 = ldrsh(r0 + r4);
L_8021480: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8021482: cyc -= 2; ADDS(r3, r3, 0x2Cu);
L_8021484: cyc -= 2; { pc = 0x80214B4u; goto out; }
    pc = 0x8021486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_649(void)
{
    REGS();
    switch (pc) {
    case 0x802148Cu: goto L_802148C;
    case 0x802148Eu: goto L_802148E;
    case 0x8021490u: goto L_8021490;
    case 0x8021492u: goto L_8021492;
    case 0x8021494u: goto L_8021494;
    case 0x8021496u: goto L_8021496;
    case 0x8021498u: goto L_8021498;
    case 0x802149Au: goto L_802149A;
    case 0x802149Cu: goto L_802149C;
    default: goto bad;
    }
L_802148C: cyc -= 2; r0 = 0x20000B0u;
L_802148E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8021490: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8021492: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8021494: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021496: cyc -= 2; SUBS(r2, r2, 0x24u);
L_8021498: cyc -= 2; r4 = 0x32u; NZ(r4);
L_802149A: cyc -= 2; r3 = ldrsh(r1 + r4);
L_802149C: cyc -= 2; { pc = 0x80214B4u; goto out; }
    pc = 0x802149Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_650(void)
{
    REGS();
    switch (pc) {
    case 0x80214A4u: goto L_80214A4;
    case 0x80214A6u: goto L_80214A6;
    case 0x80214A8u: goto L_80214A8;
    case 0x80214AAu: goto L_80214AA;
    case 0x80214ACu: goto L_80214AC;
    case 0x80214AEu: goto L_80214AE;
    case 0x80214B0u: goto L_80214B0;
    case 0x80214B2u: goto L_80214B2;
    case 0x80214B4u: goto L_80214B4;
    case 0x80214B6u: goto L_80214B6;
    case 0x80214B8u: goto L_80214B8;
    case 0x80214BAu: goto L_80214BA;
    case 0x80214BCu: goto L_80214BC;
    case 0x80214BEu: goto L_80214BE;
    case 0x80214C0u: goto L_80214C0;
    case 0x80214C2u: goto L_80214C2;
    case 0x80214C4u: goto L_80214C4;
    case 0x80214C6u: goto L_80214C6;
    case 0x80214C8u: goto L_80214C8;
    case 0x80214CAu: goto L_80214CA;
    case 0x80214CCu: goto L_80214CC;
    case 0x80214CEu: goto L_80214CE;
    case 0x80214D0u: goto L_80214D0;
    case 0x80214D2u: goto L_80214D2;
    case 0x80214D4u: goto L_80214D4;
    case 0x80214D6u: goto L_80214D6;
    case 0x80214D8u: goto L_80214D8;
    case 0x80214DAu: goto L_80214DA;
    case 0x80214DCu: goto L_80214DC;
    case 0x80214DEu: goto L_80214DE;
    case 0x80214E0u: goto L_80214E0;
    case 0x80214E2u: goto L_80214E2;
    case 0x80214E4u: goto L_80214E4;
    case 0x80214E6u: goto L_80214E6;
    case 0x80214E8u: goto L_80214E8;
    case 0x80214EAu: goto L_80214EA;
    default: goto bad;
    }
L_80214A4: cyc -= 2; r0 = 0x20000B0u;
L_80214A6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80214A8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80214AA: cyc -= 2; r2 = ldrsh(r0 + r1);
L_80214AC: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80214AE: cyc -= 2; r0 = ldrsh(r0 + r4);
L_80214B0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80214B2: cyc -= 2; SUBS(r3, r3, 0x1Du);
L_80214B4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80214B6: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80214B8: cyc -= 2; SUBS(r0, r2, r0);
L_80214BA: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80214BC: cyc -= 2; CMP(r0, 0x6u);
L_80214BE: cyc -= 2; if (fc && !fz) goto L_80214CC;
L_80214C0: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80214C2: cyc -= 2; r0 = ldrsh(r5 + r4);
L_80214C4: cyc -= 2; SUBS(r0, r3, r0);
L_80214C6: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80214C8: cyc -= 2; CMP(r0, 0x4u);
L_80214CA: cyc -= 2; if (!fc || fz) goto L_80214E4;
L_80214CC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80214CE: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80214D0: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80214D2: cyc -= 2; r1 = ldrsh(r5 + r4);
L_80214D4: cyc -= 2; r14 = 0x80044D8u;
L_80214D6: cyc -= 2; { u32 t = r14 + 404; r14 = 0x80214D9u; pc = t & ~1u; goto out; }
L_80214D8: cyc -= 2; w8(r5 + 21, r0);
L_80214DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80214DC: cyc -= 2; r14 = 0x80AE4E0u;
L_80214DE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80214E1u; pc = t & ~1u; goto out; }
L_80214E0: cyc -= 2; CMP(r0, 0x0u);
L_80214E2: cyc -= 2; if (!fz) { pc = 0x80214F0u; goto out; }
L_80214E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80214E6: cyc -= 2; r14 = 0x80204EAu;
L_80214E8: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x80214EBu; pc = t & ~1u; goto out; }
L_80214EA: cyc -= 2; { pc = 0x80214F6u; goto out; }
    pc = 0x80214ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_651(void)
{
    REGS();
    switch (pc) {
    case 0x80214F0u: goto L_80214F0;
    case 0x80214F2u: goto L_80214F2;
    case 0x80214F4u: goto L_80214F4;
    case 0x80214F6u: goto L_80214F6;
    case 0x80214F8u: goto L_80214F8;
    case 0x80214FAu: goto L_80214FA;
    case 0x80214FCu: goto L_80214FC;
    case 0x80214FEu: goto L_80214FE;
    case 0x8021500u: goto L_8021500;
    case 0x8021502u: goto L_8021502;
    case 0x8021504u: goto L_8021504;
    case 0x8021506u: goto L_8021506;
    case 0x8021508u: goto L_8021508;
    case 0x802150Au: goto L_802150A;
    case 0x802150Cu: goto L_802150C;
    case 0x802150Eu: goto L_802150E;
    case 0x8021510u: goto L_8021510;
    case 0x8021512u: goto L_8021512;
    case 0x8021514u: goto L_8021514;
    case 0x8021516u: goto L_8021516;
    case 0x8021518u: goto L_8021518;
    case 0x802151Au: goto L_802151A;
    case 0x802151Cu: goto L_802151C;
    case 0x802151Eu: goto L_802151E;
    case 0x8021520u: goto L_8021520;
    case 0x8021522u: goto L_8021522;
    case 0x8021524u: goto L_8021524;
    case 0x8021526u: goto L_8021526;
    case 0x8021528u: goto L_8021528;
    case 0x802152Au: goto L_802152A;
    case 0x802152Cu: goto L_802152C;
    case 0x802152Eu: goto L_802152E;
    case 0x8021530u: goto L_8021530;
    default: goto bad;
    }
L_80214F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80214F2: cyc -= 2; r14 = 0x80034F6u;
L_80214F4: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80214F7u; pc = t & ~1u; goto out; }
L_80214F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80214F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80214FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80214FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80214FE: cyc -= 2; r14 = 0x8049502u;
L_8021500: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x8021503u; pc = t & ~1u; goto out; }
L_8021502: cyc -= 2; CMP(r0, 0x0u);
L_8021504: cyc -= 2; if (fz) { pc = 0x8021538u; goto out; }
L_8021506: cyc -= 2; r0 = 0x20000B0u;
L_8021508: cyc -= 2; r1 = ldr32(r0 + 0);
L_802150A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802150C: cyc -= 2; r14 = 0x8004510u;
L_802150E: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8021511u; pc = t & ~1u; goto out; }
L_8021510: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021512: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021514: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021516: cyc -= 2; r1 = rd8(r0 + 0);
L_8021518: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_802151A: cyc -= 2; r0 &= r1; NZ(r0);
L_802151C: cyc -= 2; SUBS(r0, r2, r0);
L_802151E: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8021520: cyc -= 2; CMP(r0, 0x4u);
L_8021522: cyc -= 2; if (fc && !fz) { pc = 0x8021538u; goto out; }
L_8021524: cyc -= 2; ADDS(r0, r2, 0x4u);
L_8021526: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8021528: cyc -= 2; r0 &= r1; NZ(r0);
L_802152A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802152C: cyc -= 2; w8(r4 + 20, r0);
L_802152E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021530: cyc -= 2; { pc = 0x802153Au; goto out; }
    pc = 0x8021532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_652(void)
{
    REGS();
    switch (pc) {
    case 0x8021538u: goto L_8021538;
    case 0x802153Au: goto L_802153A;
    case 0x802153Cu: goto L_802153C;
    case 0x802153Eu: goto L_802153E;
    case 0x8021540u: goto L_8021540;
    case 0x8021542u: goto L_8021542;
    case 0x8021544u: goto L_8021544;
    case 0x8021546u: goto L_8021546;
    case 0x8021548u: goto L_8021548;
    case 0x802154Au: goto L_802154A;
    case 0x802154Cu: goto L_802154C;
    case 0x802154Eu: goto L_802154E;
    case 0x8021550u: goto L_8021550;
    case 0x8021552u: goto L_8021552;
    case 0x8021554u: goto L_8021554;
    case 0x8021556u: goto L_8021556;
    case 0x8021558u: goto L_8021558;
    case 0x802155Au: goto L_802155A;
    case 0x802155Cu: goto L_802155C;
    case 0x802155Eu: goto L_802155E;
    case 0x8021560u: goto L_8021560;
    case 0x8021562u: goto L_8021562;
    case 0x8021564u: goto L_8021564;
    case 0x8021566u: goto L_8021566;
    case 0x8021568u: goto L_8021568;
    case 0x802156Au: goto L_802156A;
    case 0x802156Cu: goto L_802156C;
    case 0x802156Eu: goto L_802156E;
    case 0x8021570u: goto L_8021570;
    case 0x8021572u: goto L_8021572;
    case 0x8021574u: goto L_8021574;
    case 0x8021576u: goto L_8021576;
    case 0x8021578u: goto L_8021578;
    case 0x802157Au: goto L_802157A;
    case 0x802157Cu: goto L_802157C;
    case 0x802157Eu: goto L_802157E;
    case 0x8021580u: goto L_8021580;
    case 0x8021582u: goto L_8021582;
    default: goto bad;
    }
L_8021538: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802153A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802153C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802153E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021540: cyc -= 2; r14 = 0x8000544u;
L_8021542: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8021545u; pc = t & ~1u; goto out; }
L_8021544: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8021546: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021548: cyc -= 2; r14 = 0x804954Cu;
L_802154A: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x802154Du; pc = t & ~1u; goto out; }
L_802154C: cyc -= 2; CMP(r0, 0x0u);
L_802154E: cyc -= 2; if (!fz) goto L_8021562;
L_8021550: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021552: cyc -= 2; r0 &= r5; NZ(r0);
L_8021554: cyc -= 2; CMP(r0, 0x0u);
L_8021556: cyc -= 2; if (fz) goto L_8021562;
L_8021558: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802155A: cyc -= 2; r14 = 0x804955Eu;
L_802155C: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x802155Fu; pc = t & ~1u; goto out; }
L_802155E: cyc -= 2; ADDS(r1, r0, 0x4u);
L_8021560: cyc -= 2; goto L_8021564;
L_8021562: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8021564: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8021566: cyc -= 2; r1 &= r0; NZ(r1);
L_8021568: cyc -= 2; w8(r4 + 21, r1);
L_802156A: cyc -= 2; r0 = rd8(r4 + 20);
L_802156C: cyc -= 2; r14 = 0x8020570u;
L_802156E: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x8021571u; pc = t & ~1u; goto out; }
L_8021570: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021572: cyc -= 2; CMP(r2, 0xFFu);
L_8021574: cyc -= 2; if (fz) goto L_802157E;
L_8021576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021578: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802157A: cyc -= 2; r14 = 0x802057Eu;
L_802157C: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x802157Fu; pc = t & ~1u; goto out; }
L_802157E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8021580: cyc -= 2; w8(r4 + 14, r0);
L_8021582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_653(void)
{
    REGS();
    switch (pc) {
    case 0x8021584u: goto L_8021584;
    case 0x8021586u: goto L_8021586;
    case 0x8021588u: goto L_8021588;
    case 0x802158Au: goto L_802158A;
    case 0x802158Cu: goto L_802158C;
    case 0x802158Eu: goto L_802158E;
    case 0x8021590u: goto L_8021590;
    case 0x8021592u: goto L_8021592;
    case 0x8021594u: goto L_8021594;
    default: goto bad;
    }
L_8021584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021586: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021588: cyc -= 2; r1 = ldr32(r2 + 84);
L_802158A: cyc -= 2; CMP(r1, 0x0u);
L_802158C: cyc -= 2; if (fz) goto L_8021594;
L_802158E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021590: cyc -= 2; w32(r1 + 80, r0);
L_8021592: cyc -= 2; w32(r2 + 84, r0);
L_8021594: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_654(void)
{
    REGS();
    switch (pc) {
    case 0x8021598u: goto L_8021598;
    case 0x802159Au: goto L_802159A;
    case 0x802159Cu: goto L_802159C;
    case 0x802159Eu: goto L_802159E;
    case 0x80215A0u: goto L_80215A0;
    case 0x80215A2u: goto L_80215A2;
    case 0x80215A4u: goto L_80215A4;
    case 0x80215A6u: goto L_80215A6;
    case 0x80215A8u: goto L_80215A8;
    case 0x80215AAu: goto L_80215AA;
    case 0x80215ACu: goto L_80215AC;
    case 0x80215AEu: goto L_80215AE;
    case 0x80215B0u: goto L_80215B0;
    case 0x80215B2u: goto L_80215B2;
    case 0x80215B4u: goto L_80215B4;
    case 0x80215B6u: goto L_80215B6;
    case 0x80215B8u: goto L_80215B8;
    case 0x80215BAu: goto L_80215BA;
    case 0x80215BCu: goto L_80215BC;
    case 0x80215BEu: goto L_80215BE;
    case 0x80215C0u: goto L_80215C0;
    case 0x80215C2u: goto L_80215C2;
    case 0x80215C4u: goto L_80215C4;
    case 0x80215C6u: goto L_80215C6;
    case 0x80215C8u: goto L_80215C8;
    case 0x80215CAu: goto L_80215CA;
    case 0x80215CCu: goto L_80215CC;
    case 0x80215CEu: goto L_80215CE;
    case 0x80215D0u: goto L_80215D0;
    case 0x80215D2u: goto L_80215D2;
    case 0x80215D4u: goto L_80215D4;
    case 0x80215D6u: goto L_80215D6;
    case 0x80215D8u: goto L_80215D8;
    case 0x80215DAu: goto L_80215DA;
    case 0x80215DCu: goto L_80215DC;
    case 0x80215DEu: goto L_80215DE;
    case 0x80215E0u: goto L_80215E0;
    case 0x80215E2u: goto L_80215E2;
    case 0x80215E4u: goto L_80215E4;
    case 0x80215E6u: goto L_80215E6;
    case 0x80215E8u: goto L_80215E8;
    case 0x80215EAu: goto L_80215EA;
    case 0x80215ECu: goto L_80215EC;
    case 0x80215EEu: goto L_80215EE;
    case 0x80215F0u: goto L_80215F0;
    case 0x80215F2u: goto L_80215F2;
    case 0x80215F4u: goto L_80215F4;
    default: goto bad;
    }
L_8021598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802159A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802159C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802159E: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80215A0: cyc -= 2; r1 = rd8(r2 + 0);
L_80215A2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80215A4: cyc -= 2; CMP(r0, 0x1u);
L_80215A6: cyc -= 2; if (!fz) goto L_80215D0;
L_80215A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80215AA: cyc -= 2; w8(r2 + 0, r0);
L_80215AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80215AE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80215B0: cyc -= 2; r0 = 0x51u; NZ(r0);
L_80215B2: cyc -= 2; w8(r1 + 0, r0);
L_80215B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80215B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80215B8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80215BA: cyc -= 2; r14 = 0x804A5BEu;
L_80215BC: cyc -= 2; { u32 t = r14 + 234; r14 = 0x80215BFu; pc = t & ~1u; goto out; }
L_80215BE: cyc -= 2; CMP(r0, 0x0u);
L_80215C0: cyc -= 2; if (fz) goto L_80215C6;
L_80215C2: cyc -= 2; w32(r0 + 80, r4);
L_80215C4: cyc -= 2; w32(r4 + 84, r0);
L_80215C6: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_80215C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80215CA: cyc -= 2; r14 = 0x80035CEu;
L_80215CC: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80215CFu; pc = t & ~1u; goto out; }
L_80215CE: cyc -= 2; goto L_80215F4;
L_80215D0: cyc -= 2; CMP(r0, 0x2u);
L_80215D2: cyc -= 2; if (!fz) goto L_80215E0;
L_80215D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80215D6: cyc -= 2; w8(r2 + 0, r0);
L_80215D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80215DA: cyc -= 2; r14 = 0x80205DEu;
L_80215DC: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80215DFu; pc = t & ~1u; goto out; }
L_80215DE: cyc -= 2; goto L_80215F4;
L_80215E0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80215E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80215E4: cyc -= 2; CMP(r0, 0x0u);
L_80215E6: cyc -= 2; if (fz) goto L_80215F4;
L_80215E8: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_80215EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80215EC: cyc -= 2; w8(r2 + 0, r0);
L_80215EE: cyc -= 2; r0 = 0x115u;
L_80215F0: cyc -= 2; r14 = 0x80035F4u;
L_80215F2: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80215F5u; pc = t & ~1u; goto out; }
L_80215F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80215F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_655(void)
{
    REGS();
    switch (pc) {
    case 0x80215FCu: goto L_80215FC;
    case 0x80215FEu: goto L_80215FE;
    case 0x8021600u: goto L_8021600;
    case 0x8021602u: goto L_8021602;
    case 0x8021604u: goto L_8021604;
    case 0x8021606u: goto L_8021606;
    case 0x8021608u: goto L_8021608;
    case 0x802160Au: goto L_802160A;
    case 0x802160Cu: goto L_802160C;
    case 0x802160Eu: goto L_802160E;
    case 0x8021610u: goto L_8021610;
    case 0x8021612u: goto L_8021612;
    case 0x8021614u: goto L_8021614;
    case 0x8021616u: goto L_8021616;
    case 0x8021618u: goto L_8021618;
    case 0x802161Au: goto L_802161A;
    case 0x802161Cu: goto L_802161C;
    case 0x802161Eu: goto L_802161E;
    case 0x8021620u: goto L_8021620;
    case 0x8021622u: goto L_8021622;
    case 0x8021624u: goto L_8021624;
    case 0x8021626u: goto L_8021626;
    case 0x8021628u: goto L_8021628;
    case 0x802162Au: goto L_802162A;
    case 0x802162Cu: goto L_802162C;
    case 0x802162Eu: goto L_802162E;
    case 0x8021630u: goto L_8021630;
    case 0x8021632u: goto L_8021632;
    case 0x8021634u: goto L_8021634;
    case 0x8021636u: goto L_8021636;
    case 0x8021638u: goto L_8021638;
    case 0x802163Au: goto L_802163A;
    case 0x802163Cu: goto L_802163C;
    case 0x802163Eu: goto L_802163E;
    default: goto bad;
    }
L_80215FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80215FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021600: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021602: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_8021604: cyc -= 2; r0 = rd8(r1 + 0);
L_8021606: cyc -= 2; CMP(r0, 0x1u);
L_8021608: cyc -= 2; if (!fz) goto L_8021630;
L_802160A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802160C: cyc -= 2; w8(r1 + 0, r0);
L_802160E: cyc -= 2; SUBS(r1, r1, 0x1Bu);
L_8021610: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8021612: cyc -= 2; w8(r1 + 0, r0);
L_8021614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021616: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021618: cyc -= 2; r2 = 0x4u; NZ(r2);
L_802161A: cyc -= 2; r14 = 0x804A61Eu;
L_802161C: cyc -= 2; { u32 t = r14 + 138; r14 = 0x802161Fu; pc = t & ~1u; goto out; }
L_802161E: cyc -= 2; CMP(r0, 0x0u);
L_8021620: cyc -= 2; if (fz) goto L_8021626;
L_8021622: cyc -= 2; w32(r0 + 80, r4);
L_8021624: cyc -= 2; w32(r4 + 84, r0);
L_8021626: cyc -= 2; r0 = 0x87u; NZ(r0);
L_8021628: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802162A: cyc -= 2; r14 = 0x800362Eu;
L_802162C: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x802162Fu; pc = t & ~1u; goto out; }
L_802162E: cyc -= 2; goto L_802163E;
L_8021630: cyc -= 2; CMP(r0, 0x2u);
L_8021632: cyc -= 2; if (!fz) goto L_802163E;
L_8021634: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021636: cyc -= 2; w8(r1 + 0, r0);
L_8021638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802163A: cyc -= 2; r14 = 0x802063Eu;
L_802163C: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x802163Fu; pc = t & ~1u; goto out; }
L_802163E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021640u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_656(void)
{
    REGS();
    switch (pc) {
    case 0x8021640u: goto L_8021640;
    case 0x8021642u: goto L_8021642;
    case 0x8021644u: goto L_8021644;
    case 0x8021646u: goto L_8021646;
    case 0x8021648u: goto L_8021648;
    case 0x802164Au: goto L_802164A;
    case 0x802164Cu: goto L_802164C;
    case 0x802164Eu: goto L_802164E;
    case 0x8021650u: goto L_8021650;
    case 0x8021652u: goto L_8021652;
    case 0x8021654u: goto L_8021654;
    case 0x8021656u: goto L_8021656;
    case 0x8021658u: goto L_8021658;
    case 0x802165Au: goto L_802165A;
    case 0x802165Cu: goto L_802165C;
    default: goto bad;
    }
L_8021640: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021642: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021644: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8021646: cyc -= 2; r1 = rd8(r2 + 0);
L_8021648: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802164A: cyc -= 2; r0 &= r1; NZ(r0);
L_802164C: cyc -= 2; CMP(r0, 0x0u);
L_802164E: cyc -= 2; if (fz) goto L_802165C;
L_8021650: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_8021652: cyc -= 2; r0 &= r1; NZ(r0);
L_8021654: cyc -= 2; w8(r2 + 0, r0);
L_8021656: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8021658: cyc -= 2; r14 = 0x800365Cu;
L_802165A: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x802165Du; pc = t & ~1u; goto out; }
L_802165C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802165Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_657(void)
{
    REGS();
    switch (pc) {
    case 0x8021660u: goto L_8021660;
    case 0x8021662u: goto L_8021662;
    case 0x8021664u: goto L_8021664;
    case 0x8021666u: goto L_8021666;
    case 0x8021668u: goto L_8021668;
    case 0x802166Au: goto L_802166A;
    case 0x802166Cu: goto L_802166C;
    case 0x802166Eu: goto L_802166E;
    case 0x8021670u: goto L_8021670;
    case 0x8021672u: goto L_8021672;
    case 0x8021674u: goto L_8021674;
    case 0x8021676u: goto L_8021676;
    case 0x8021678u: goto L_8021678;
    case 0x802167Au: goto L_802167A;
    case 0x802167Cu: goto L_802167C;
    case 0x802167Eu: goto L_802167E;
    case 0x8021680u: goto L_8021680;
    case 0x8021682u: goto L_8021682;
    case 0x8021684u: goto L_8021684;
    case 0x8021686u: goto L_8021686;
    case 0x8021688u: goto L_8021688;
    case 0x802168Au: goto L_802168A;
    case 0x802168Cu: goto L_802168C;
    case 0x802168Eu: goto L_802168E;
    case 0x8021690u: goto L_8021690;
    case 0x8021692u: goto L_8021692;
    case 0x8021694u: goto L_8021694;
    case 0x8021696u: goto L_8021696;
    default: goto bad;
    }
L_8021660: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021662: cyc -= 2; r2 = rd8(r0 + 20);
L_8021664: cyc -= 2; CMP(r2, 0x1u);
L_8021666: cyc -= 2; if (fz) goto L_802168C;
L_8021668: cyc -= 2; CMP(r2, 0x1u);
L_802166A: cyc -= 2; if (!fz && fn == fv) goto L_8021672;
L_802166C: cyc -= 2; CMP(r2, 0x0u);
L_802166E: cyc -= 2; if (fz) goto L_802167C;
L_8021670: cyc -= 2; goto L_8021694;
L_8021672: cyc -= 2; CMP(r2, 0x2u);
L_8021674: cyc -= 2; if (fz) goto L_8021684;
L_8021676: cyc -= 2; CMP(r2, 0x3u);
L_8021678: cyc -= 2; if (fz) goto L_802168C;
L_802167A: cyc -= 2; goto L_8021694;
L_802167C: cyc -= 2; r2 = 0x22u; NZ(r2);
L_802167E: cyc -= 2; r14 = 0x8049682u;
L_8021680: cyc -= 2; { u32 t = r14 + 1462; r14 = 0x8021683u; pc = t & ~1u; goto out; }
L_8021682: cyc -= 2; goto L_8021696;
L_8021684: cyc -= 2; r2 = 0x13u; NZ(r2);
L_8021686: cyc -= 2; r14 = 0x804968Au;
L_8021688: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x802168Bu; pc = t & ~1u; goto out; }
L_802168A: cyc -= 2; goto L_8021696;
L_802168C: cyc -= 2; r2 = 0x1Au; NZ(r2);
L_802168E: cyc -= 2; r14 = 0x8049692u;
L_8021690: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8021693u; pc = t & ~1u; goto out; }
L_8021692: cyc -= 2; goto L_8021696;
L_8021694: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021696: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_658(void)
{
    REGS();
    switch (pc) {
    case 0x8021698u: goto L_8021698;
    case 0x802169Au: goto L_802169A;
    case 0x802169Cu: goto L_802169C;
    case 0x802169Eu: goto L_802169E;
    case 0x80216A0u: goto L_80216A0;
    case 0x80216A2u: goto L_80216A2;
    case 0x80216A4u: goto L_80216A4;
    case 0x80216A6u: goto L_80216A6;
    case 0x80216A8u: goto L_80216A8;
    case 0x80216AAu: goto L_80216AA;
    case 0x80216ACu: goto L_80216AC;
    case 0x80216AEu: goto L_80216AE;
    case 0x80216B0u: goto L_80216B0;
    case 0x80216B2u: goto L_80216B2;
    case 0x80216B4u: goto L_80216B4;
    case 0x80216B6u: goto L_80216B6;
    case 0x80216B8u: goto L_80216B8;
    case 0x80216BAu: goto L_80216BA;
    case 0x80216BCu: goto L_80216BC;
    case 0x80216BEu: goto L_80216BE;
    case 0x80216C0u: goto L_80216C0;
    case 0x80216C2u: goto L_80216C2;
    case 0x80216C4u: goto L_80216C4;
    case 0x80216C6u: goto L_80216C6;
    case 0x80216C8u: goto L_80216C8;
    case 0x80216CAu: goto L_80216CA;
    case 0x80216CCu: goto L_80216CC;
    default: goto bad;
    }
L_8021698: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802169A: cyc -= 2; r2 = rd8(r0 + 20);
L_802169C: cyc -= 2; CMP(r2, 0x1u);
L_802169E: cyc -= 2; if (fz) goto L_80216BC;
L_80216A0: cyc -= 2; CMP(r2, 0x1u);
L_80216A2: cyc -= 2; if (!fz && fn == fv) goto L_80216AA;
L_80216A4: cyc -= 2; CMP(r2, 0x0u);
L_80216A6: cyc -= 2; if (fz) goto L_80216B4;
L_80216A8: cyc -= 2; goto L_80216CA;
L_80216AA: cyc -= 2; CMP(r2, 0x2u);
L_80216AC: cyc -= 2; if (fz) goto L_80216B8;
L_80216AE: cyc -= 2; CMP(r2, 0x3u);
L_80216B0: cyc -= 2; if (fz) goto L_80216BC;
L_80216B2: cyc -= 2; goto L_80216CA;
L_80216B4: cyc -= 2; r2 = 0x2Cu; NZ(r2);
L_80216B6: cyc -= 2; goto L_80216BE;
L_80216B8: cyc -= 2; r2 = 0x1Du; NZ(r2);
L_80216BA: cyc -= 2; goto L_80216BE;
L_80216BC: cyc -= 2; r2 = 0x24u; NZ(r2);
L_80216BE: cyc -= 2; r14 = 0x80496C2u;
L_80216C0: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80216C3u; pc = t & ~1u; goto out; }
L_80216C2: cyc -= 2; CMP(r0, 0x0u);
L_80216C4: cyc -= 2; if (!fz) goto L_80216CA;
L_80216C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80216C8: cyc -= 2; goto L_80216CC;
L_80216CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80216CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80216CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_659(void)
{
    REGS();
    switch (pc) {
    case 0x80216D0u: goto L_80216D0;
    case 0x80216D2u: goto L_80216D2;
    case 0x80216D4u: goto L_80216D4;
    case 0x80216D6u: goto L_80216D6;
    case 0x80216D8u: goto L_80216D8;
    default: goto bad;
    }
L_80216D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80216D2: cyc -= 2; r1 = 0x80CAC98u;
L_80216D4: cyc -= 2; r14 = 0x80006D8u;
L_80216D6: cyc -= 2; { u32 t = r14 + 3086; r14 = 0x80216D9u; pc = t & ~1u; goto out; }
L_80216D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80216DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_660(void)
{
    REGS();
    switch (pc) {
    case 0x80216E0u: goto L_80216E0;
    case 0x80216E2u: goto L_80216E2;
    case 0x80216E4u: goto L_80216E4;
    case 0x80216E6u: goto L_80216E6;
    case 0x80216E8u: goto L_80216E8;
    case 0x80216EAu: goto L_80216EA;
    case 0x80216ECu: goto L_80216EC;
    case 0x80216EEu: goto L_80216EE;
    case 0x80216F0u: goto L_80216F0;
    default: goto bad;
    }
L_80216E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80216E2: cyc -= 2; r2 = 0x80CACB0u;
L_80216E4: cyc -= 2; r1 = rd8(r0 + 12);
L_80216E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80216E8: cyc -= 2; ADDS(r1, r1, r2);
L_80216EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80216EC: cyc -= 2; r14 = 0x80006F0u;
L_80216EE: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x80216F1u; pc = t & ~1u; goto out; }
L_80216F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80216F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_661(void)
{
    REGS();
    switch (pc) {
    case 0x80216F8u: goto L_80216F8;
    case 0x80216FAu: goto L_80216FA;
    case 0x80216FCu: goto L_80216FC;
    case 0x80216FEu: goto L_80216FE;
    case 0x8021700u: goto L_8021700;
    case 0x8021702u: goto L_8021702;
    case 0x8021704u: goto L_8021704;
    case 0x8021706u: goto L_8021706;
    case 0x8021708u: goto L_8021708;
    case 0x802170Au: goto L_802170A;
    case 0x802170Cu: goto L_802170C;
    case 0x802170Eu: goto L_802170E;
    case 0x8021710u: goto L_8021710;
    case 0x8021712u: goto L_8021712;
    case 0x8021714u: goto L_8021714;
    case 0x8021716u: goto L_8021716;
    case 0x8021718u: goto L_8021718;
    default: goto bad;
    }
L_80216F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80216FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80216FC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80216FE: cyc -= 2; r1 = rd8(r0 + 0);
L_8021700: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021702: cyc -= 2; r0 &= r1; NZ(r0);
L_8021704: cyc -= 2; CMP(r0, 0x0u);
L_8021706: cyc -= 2; if (fz) goto L_8021716;
L_8021708: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802170A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802170C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802170E: cyc -= 2; r14 = 0x80A1712u;
L_8021710: cyc -= 2; { u32 t = r14 + 2742; r14 = 0x8021713u; pc = t & ~1u; goto out; }
L_8021712: cyc -= 2; r14 = 0x805D716u;
L_8021714: cyc -= 2; { u32 t = r14 + 2802; r14 = 0x8021717u; pc = t & ~1u; goto out; }
L_8021716: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021718: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802171Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_662(void)
{
    REGS();
    switch (pc) {
    case 0x802171Cu: goto L_802171C;
    case 0x802171Eu: goto L_802171E;
    case 0x8021720u: goto L_8021720;
    case 0x8021722u: goto L_8021722;
    case 0x8021724u: goto L_8021724;
    case 0x8021726u: goto L_8021726;
    case 0x8021728u: goto L_8021728;
    case 0x802172Au: goto L_802172A;
    case 0x802172Cu: goto L_802172C;
    case 0x802172Eu: goto L_802172E;
    case 0x8021730u: goto L_8021730;
    case 0x8021732u: goto L_8021732;
    case 0x8021734u: goto L_8021734;
    case 0x8021736u: goto L_8021736;
    case 0x8021738u: goto L_8021738;
    case 0x802173Au: goto L_802173A;
    case 0x802173Cu: goto L_802173C;
    case 0x802173Eu: goto L_802173E;
    case 0x8021740u: goto L_8021740;
    case 0x8021742u: goto L_8021742;
    case 0x8021744u: goto L_8021744;
    case 0x8021746u: goto L_8021746;
    case 0x8021748u: goto L_8021748;
    case 0x802174Au: goto L_802174A;
    case 0x802174Cu: goto L_802174C;
    default: goto bad;
    }
L_802171C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802171E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021720: cyc -= 2; w8(r0 + 12, r1);
L_8021722: cyc -= 2; r2 = rd8(r0 + 24);
L_8021724: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8021726: cyc -= 2; r1 &= r2; NZ(r1);
L_8021728: cyc -= 2; r1 |= r3; NZ(r1);
L_802172A: cyc -= 2; w8(r0 + 24, r1);
L_802172C: cyc -= 2; r1 = rd8(r0 + 10);
L_802172E: cyc -= 2; w8(r0 + 30, r1);
L_8021730: cyc -= 2; r2 = rd8(r0 + 25);
L_8021732: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8021734: cyc -= 2; r1 &= r2; NZ(r1);
L_8021736: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8021738: cyc -= 2; r1 |= r2; NZ(r1);
L_802173A: cyc -= 2; w8(r0 + 25, r1);
L_802173C: cyc -= 2; ADDS(r0, r0, 0x29u);
L_802173E: cyc -= 2; r2 = rd8(r0 + 0);
L_8021740: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8021742: cyc -= 2; SUBS(r1, 0u, r1);
L_8021744: cyc -= 2; r1 &= r2; NZ(r1);
L_8021746: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8021748: cyc -= 2; r1 |= r2; NZ(r1);
L_802174A: cyc -= 2; w8(r0 + 0, r1);
L_802174C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802174Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_663(void)
{
    REGS();
    switch (pc) {
    case 0x8021750u: goto L_8021750;
    default: goto bad;
    }
L_8021750: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8021752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_664(void)
{
    REGS();
    switch (pc) {
    case 0x8021754u: goto L_8021754;
    case 0x8021756u: goto L_8021756;
    case 0x8021758u: goto L_8021758;
    case 0x802175Au: goto L_802175A;
    case 0x802175Cu: goto L_802175C;
    default: goto bad;
    }
L_8021754: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021756: cyc -= 2; r1 = 0x80CACB8u;
L_8021758: cyc -= 2; r14 = 0x800075Cu;
L_802175A: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x802175Du; pc = t & ~1u; goto out; }
L_802175C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802175Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_665(void)
{
    REGS();
    switch (pc) {
    case 0x8021764u: goto L_8021764;
    case 0x8021766u: goto L_8021766;
    case 0x8021768u: goto L_8021768;
    case 0x802176Au: goto L_802176A;
    case 0x802176Cu: goto L_802176C;
    case 0x802176Eu: goto L_802176E;
    case 0x8021770u: goto L_8021770;
    case 0x8021772u: goto L_8021772;
    case 0x8021774u: goto L_8021774;
    default: goto bad;
    }
L_8021764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021766: cyc -= 2; r2 = 0x80CACD0u;
L_8021768: cyc -= 2; r1 = rd8(r0 + 12);
L_802176A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802176C: cyc -= 2; ADDS(r1, r1, r2);
L_802176E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8021770: cyc -= 2; r14 = 0x8000774u;
L_8021772: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x8021775u; pc = t & ~1u; goto out; }
L_8021774: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_666(void)
{
    REGS();
    switch (pc) {
    case 0x802177Cu: goto L_802177C;
    case 0x802177Eu: goto L_802177E;
    case 0x8021780u: goto L_8021780;
    case 0x8021782u: goto L_8021782;
    case 0x8021784u: goto L_8021784;
    case 0x8021786u: goto L_8021786;
    case 0x8021788u: goto L_8021788;
    case 0x802178Au: goto L_802178A;
    case 0x802178Cu: goto L_802178C;
    case 0x802178Eu: goto L_802178E;
    case 0x8021790u: goto L_8021790;
    case 0x8021792u: goto L_8021792;
    case 0x8021794u: goto L_8021794;
    case 0x8021796u: goto L_8021796;
    case 0x8021798u: goto L_8021798;
    case 0x802179Au: goto L_802179A;
    case 0x802179Cu: goto L_802179C;
    case 0x802179Eu: goto L_802179E;
    default: goto bad;
    }
L_802177C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802177E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021780: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8021782: cyc -= 2; r0 = rd8(r0 + 0);
L_8021784: cyc -= 2; CMP(r0, 0x80u);
L_8021786: cyc -= 2; if (fz) goto L_802178E;
L_8021788: cyc -= 2; CMP(r0, 0x93u);
L_802178A: cyc -= 2; if (fz) { pc = 0x80217F0u; goto out; }
L_802178C: cyc -= 2; { pc = 0x80217F6u; goto out; }
L_802178E: cyc -= 2; r0 = 0x3003F80u;
L_8021790: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8021792: cyc -= 2; r0 = rd8(r0 + 0);
L_8021794: cyc -= 2; CMP(r0, 0x18u);
L_8021796: cyc -= 2; if (!fz) { pc = 0x80217A4u; goto out; }
L_8021798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802179A: cyc -= 2; r14 = 0x802079Eu;
L_802179C: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x802179Fu; pc = t & ~1u; goto out; }
L_802179E: cyc -= 2; { pc = 0x80217F6u; goto out; }
    pc = 0x80217A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_667(void)
{
    REGS();
    switch (pc) {
    case 0x80217A4u: goto L_80217A4;
    case 0x80217A6u: goto L_80217A6;
    case 0x80217A8u: goto L_80217A8;
    case 0x80217AAu: goto L_80217AA;
    case 0x80217ACu: goto L_80217AC;
    case 0x80217AEu: goto L_80217AE;
    case 0x80217B0u: goto L_80217B0;
    case 0x80217B2u: goto L_80217B2;
    case 0x80217B4u: goto L_80217B4;
    case 0x80217B6u: goto L_80217B6;
    case 0x80217B8u: goto L_80217B8;
    case 0x80217BAu: goto L_80217BA;
    case 0x80217BCu: goto L_80217BC;
    case 0x80217BEu: goto L_80217BE;
    case 0x80217C0u: goto L_80217C0;
    case 0x80217C2u: goto L_80217C2;
    case 0x80217C4u: goto L_80217C4;
    case 0x80217C6u: goto L_80217C6;
    case 0x80217C8u: goto L_80217C8;
    case 0x80217CAu: goto L_80217CA;
    case 0x80217CCu: goto L_80217CC;
    case 0x80217CEu: goto L_80217CE;
    case 0x80217D0u: goto L_80217D0;
    case 0x80217D2u: goto L_80217D2;
    case 0x80217D4u: goto L_80217D4;
    case 0x80217D6u: goto L_80217D6;
    case 0x80217D8u: goto L_80217D8;
    case 0x80217DAu: goto L_80217DA;
    case 0x80217DCu: goto L_80217DC;
    case 0x80217DEu: goto L_80217DE;
    case 0x80217E0u: goto L_80217E0;
    case 0x80217E2u: goto L_80217E2;
    case 0x80217E4u: goto L_80217E4;
    case 0x80217E6u: goto L_80217E6;
    default: goto bad;
    }
L_80217A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80217A6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80217A8: cyc -= 2; w8(r4 + 12, r0);
L_80217AA: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80217AC: cyc -= 2; w8(r4 + 14, r0);
L_80217AE: cyc -= 2; w8(r4 + 15, r1);
L_80217B0: cyc -= 2; r1 = rd8(r4 + 16);
L_80217B2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80217B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80217B6: cyc -= 2; w8(r4 + 16, r0);
L_80217B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80217BA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80217BC: cyc -= 2; r1 = rd8(r2 + 0);
L_80217BE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80217C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80217C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80217C4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80217C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80217C8: cyc -= 2; w8(r2 + 0, r0);
L_80217CA: cyc -= 2; r0 = 0x3001160u;
L_80217CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80217CE: cyc -= 2; r14 = 0x806E7D2u;
L_80217D0: cyc -= 2; { u32 t = r14 + 3290; r14 = 0x80217D3u; pc = t & ~1u; goto out; }
L_80217D2: cyc -= 2; r0 = 0xFFFFu;
L_80217D4: cyc -= 2; w16(r4 + 54, r0);
L_80217D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80217D8: cyc -= 2; ADDS(r1, r1, 0x87u);
L_80217DA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80217DC: cyc -= 2; w8(r1 + 0, r0);
L_80217DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80217E0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80217E2: cyc -= 2; r14 = 0x80037E6u;
L_80217E4: cyc -= 2; { u32 t = r14 + 2834; r14 = 0x80217E7u; pc = t & ~1u; goto out; }
L_80217E6: cyc -= 2; { pc = 0x80217F6u; goto out; }
    pc = 0x80217E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_668(void)
{
    REGS();
    switch (pc) {
    case 0x80217F0u: goto L_80217F0;
    case 0x80217F2u: goto L_80217F2;
    case 0x80217F4u: goto L_80217F4;
    case 0x80217F6u: goto L_80217F6;
    case 0x80217F8u: goto L_80217F8;
    case 0x80217FAu: goto L_80217FA;
    case 0x80217FCu: goto L_80217FC;
    case 0x80217FEu: goto L_80217FE;
    case 0x8021800u: goto L_8021800;
    case 0x8021802u: goto L_8021802;
    case 0x8021804u: goto L_8021804;
    case 0x8021806u: goto L_8021806;
    case 0x8021808u: goto L_8021808;
    case 0x802180Au: goto L_802180A;
    case 0x802180Cu: goto L_802180C;
    default: goto bad;
    }
L_80217F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80217F2: cyc -= 2; r14 = 0x80207F6u;
L_80217F4: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80217F7u; pc = t & ~1u; goto out; }
L_80217F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80217F8: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80217FA: cyc -= 2; r1 = rd8(r0 + 0);
L_80217FC: cyc -= 2; CMP(r1, 0x0u);
L_80217FE: cyc -= 2; if (!fz) goto L_8021804;
L_8021800: cyc -= 2; SUBS(r0, r0, 0x3u);
L_8021802: cyc -= 2; w8(r0 + 0, r1);
L_8021804: cyc -= 2; r1 = 0x80CACB8u;
L_8021806: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021808: cyc -= 2; r14 = 0x804980Cu;
L_802180A: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x802180Du; pc = t & ~1u; goto out; }
L_802180C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802180Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_669(void)
{
    REGS();
    switch (pc) {
    case 0x8021814u: goto L_8021814;
    case 0x8021816u: goto L_8021816;
    case 0x8021818u: goto L_8021818;
    case 0x802181Au: goto L_802181A;
    case 0x802181Cu: goto L_802181C;
    case 0x802181Eu: goto L_802181E;
    case 0x8021820u: goto L_8021820;
    case 0x8021822u: goto L_8021822;
    case 0x8021824u: goto L_8021824;
    case 0x8021826u: goto L_8021826;
    case 0x8021828u: goto L_8021828;
    case 0x802182Au: goto L_802182A;
    case 0x802182Cu: goto L_802182C;
    case 0x802182Eu: goto L_802182E;
    case 0x8021830u: goto L_8021830;
    case 0x8021832u: goto L_8021832;
    case 0x8021834u: goto L_8021834;
    case 0x8021836u: goto L_8021836;
    case 0x8021838u: goto L_8021838;
    case 0x802183Au: goto L_802183A;
    case 0x802183Cu: goto L_802183C;
    case 0x802183Eu: goto L_802183E;
    case 0x8021840u: goto L_8021840;
    default: goto bad;
    }
L_8021814: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021816: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8021818: cyc -= 2; r0 = rd8(r3 + 10);
L_802181A: cyc -= 2; CMP(r0, 0x0u);
L_802181C: cyc -= 2; if (!fz) goto L_8021826;
L_802181E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8021820: cyc -= 2; r14 = 0x8049824u;
L_8021822: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8021825u; pc = t & ~1u; goto out; }
L_8021824: cyc -= 2; goto L_8021840;
L_8021826: cyc -= 2; r2 = ldr32(r3 + 80);
L_8021828: cyc -= 2; CMP(r2, 0x0u);
L_802182A: cyc -= 2; if (fz) goto L_8021836;
L_802182C: cyc -= 2; r0 = rd8(r2 + 15);
L_802182E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021830: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021832: cyc -= 2; w8(r2 + 15, r0);
L_8021834: cyc -= 2; w32(r3 + 80, r1);
L_8021836: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8021838: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_802183A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802183C: cyc -= 2; r14 = 0x8049840u;
L_802183E: cyc -= 2; { u32 t = r14 + 3260; r14 = 0x8021841u; pc = t & ~1u; goto out; }
L_8021840: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_670(void)
{
    REGS();
    switch (pc) {
    case 0x8021844u: goto L_8021844;
    case 0x8021846u: goto L_8021846;
    case 0x8021848u: goto L_8021848;
    case 0x802184Au: goto L_802184A;
    case 0x802184Cu: goto L_802184C;
    case 0x802184Eu: goto L_802184E;
    case 0x8021850u: goto L_8021850;
    case 0x8021852u: goto L_8021852;
    case 0x8021854u: goto L_8021854;
    case 0x8021856u: goto L_8021856;
    case 0x8021858u: goto L_8021858;
    case 0x802185Au: goto L_802185A;
    case 0x802185Cu: goto L_802185C;
    case 0x802185Eu: goto L_802185E;
    case 0x8021860u: goto L_8021860;
    case 0x8021862u: goto L_8021862;
    default: goto bad;
    }
L_8021844: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021846: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021848: cyc -= 2; r14 = 0x806E84Cu;
L_802184A: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x802184Du; pc = t & ~1u; goto out; }
L_802184C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802184E: cyc -= 2; CMP(r1, 0x0u);
L_8021850: cyc -= 2; if (fz) { pc = 0x8021868u; goto out; }
L_8021852: cyc -= 2; r0 = 0x80CACF0u;
L_8021854: cyc -= 2; r1 = rd8(r4 + 13);
L_8021856: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021858: cyc -= 2; ADDS(r1, r1, r0);
L_802185A: cyc -= 2; r1 = ldr32(r1 + 0);
L_802185C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802185E: cyc -= 2; r14 = 0x8000862u;
L_8021860: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8021863u; pc = t & ~1u; goto out; }
L_8021862: cyc -= 2; { pc = 0x8021876u; goto out; }
    pc = 0x8021864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_671(void)
{
    REGS();
    switch (pc) {
    case 0x8021868u: goto L_8021868;
    case 0x802186Au: goto L_802186A;
    case 0x802186Cu: goto L_802186C;
    case 0x802186Eu: goto L_802186E;
    case 0x8021870u: goto L_8021870;
    case 0x8021872u: goto L_8021872;
    case 0x8021874u: goto L_8021874;
    case 0x8021876u: goto L_8021876;
    case 0x8021878u: goto L_8021878;
    case 0x802187Au: goto L_802187A;
    case 0x802187Cu: goto L_802187C;
    default: goto bad;
    }
L_8021868: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802186A: cyc -= 2; w8(r4 + 12, r0);
L_802186C: cyc -= 2; w16(r4 + 54, r1);
L_802186E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021870: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8021872: cyc -= 2; r14 = 0x8003876u;
L_8021874: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x8021877u; pc = t & ~1u; goto out; }
L_8021876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021878: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802187A: cyc -= 2; w8(r0 + 13, r1);
L_802187C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802187Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_672(void)
{
    REGS();
    switch (pc) {
    case 0x8021880u: goto L_8021880;
    default: goto bad;
    }
L_8021880: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8021882u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_673(void)
{
    REGS();
    switch (pc) {
    case 0x8021884u: goto L_8021884;
    case 0x8021886u: goto L_8021886;
    case 0x8021888u: goto L_8021888;
    case 0x802188Au: goto L_802188A;
    case 0x802188Cu: goto L_802188C;
    case 0x802188Eu: goto L_802188E;
    case 0x8021890u: goto L_8021890;
    case 0x8021892u: goto L_8021892;
    case 0x8021894u: goto L_8021894;
    case 0x8021896u: goto L_8021896;
    case 0x8021898u: goto L_8021898;
    case 0x802189Au: goto L_802189A;
    case 0x802189Cu: goto L_802189C;
    case 0x802189Eu: goto L_802189E;
    case 0x80218A0u: goto L_80218A0;
    case 0x80218A2u: goto L_80218A2;
    case 0x80218A4u: goto L_80218A4;
    case 0x80218A6u: goto L_80218A6;
    case 0x80218A8u: goto L_80218A8;
    case 0x80218AAu: goto L_80218AA;
    case 0x80218ACu: goto L_80218AC;
    case 0x80218AEu: goto L_80218AE;
    case 0x80218B0u: goto L_80218B0;
    case 0x80218B2u: goto L_80218B2;
    case 0x80218B4u: goto L_80218B4;
    case 0x80218B6u: goto L_80218B6;
    case 0x80218B8u: goto L_80218B8;
    case 0x80218BAu: goto L_80218BA;
    case 0x80218BCu: goto L_80218BC;
    case 0x80218BEu: goto L_80218BE;
    case 0x80218C0u: goto L_80218C0;
    default: goto bad;
    }
L_8021884: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021886: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021888: cyc -= 2; r14 = 0x806E88Cu;
L_802188A: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x802188Du; pc = t & ~1u; goto out; }
L_802188C: cyc -= 2; CMP(r0, 0x0u);
L_802188E: cyc -= 2; if (fz) goto L_8021896;
L_8021890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021892: cyc -= 2; r14 = 0x8020896u;
L_8021894: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8021897u; pc = t & ~1u; goto out; }
L_8021896: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021898: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802189A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802189C: cyc -= 2; r14 = 0x80498A0u;
L_802189E: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x80218A1u; pc = t & ~1u; goto out; }
L_80218A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80218A2: cyc -= 2; w8(r4 + 12, r0);
L_80218A4: cyc -= 2; w8(r4 + 28, r0);
L_80218A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80218A8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80218AA: cyc -= 2; r14 = 0x80038AEu;
L_80218AC: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x80218AFu; pc = t & ~1u; goto out; }
L_80218AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80218B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80218B2: cyc -= 2; r2 = 0x80CACFCu;
L_80218B4: cyc -= 2; r1 = rd8(r0 + 11);
L_80218B6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80218B8: cyc -= 2; ADDS(r1, r1, r2);
L_80218BA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80218BC: cyc -= 2; r14 = 0x80008C0u;
L_80218BE: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x80218C1u; pc = t & ~1u; goto out; }
L_80218C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80218C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_674(void)
{
    REGS();
    switch (pc) {
    case 0x80218C8u: goto L_80218C8;
    case 0x80218CAu: goto L_80218CA;
    case 0x80218CCu: goto L_80218CC;
    case 0x80218CEu: goto L_80218CE;
    case 0x80218D0u: goto L_80218D0;
    case 0x80218D2u: goto L_80218D2;
    case 0x80218D4u: goto L_80218D4;
    case 0x80218D6u: goto L_80218D6;
    case 0x80218D8u: goto L_80218D8;
    case 0x80218DAu: goto L_80218DA;
    case 0x80218DCu: goto L_80218DC;
    case 0x80218DEu: goto L_80218DE;
    case 0x80218E0u: goto L_80218E0;
    case 0x80218E2u: goto L_80218E2;
    case 0x80218E4u: goto L_80218E4;
    case 0x80218E6u: goto L_80218E6;
    case 0x80218E8u: goto L_80218E8;
    case 0x80218EAu: goto L_80218EA;
    case 0x80218ECu: goto L_80218EC;
    case 0x80218EEu: goto L_80218EE;
    case 0x80218F0u: goto L_80218F0;
    case 0x80218F2u: goto L_80218F2;
    case 0x80218F4u: goto L_80218F4;
    case 0x80218F6u: goto L_80218F6;
    case 0x80218F8u: goto L_80218F8;
    case 0x80218FAu: goto L_80218FA;
    case 0x80218FCu: goto L_80218FC;
    case 0x80218FEu: goto L_80218FE;
    case 0x8021900u: goto L_8021900;
    case 0x8021902u: goto L_8021902;
    case 0x8021904u: goto L_8021904;
    case 0x8021906u: goto L_8021906;
    case 0x8021908u: goto L_8021908;
    case 0x802190Au: goto L_802190A;
    case 0x802190Cu: goto L_802190C;
    case 0x802190Eu: goto L_802190E;
    case 0x8021910u: goto L_8021910;
    case 0x8021912u: goto L_8021912;
    case 0x8021914u: goto L_8021914;
    case 0x8021916u: goto L_8021916;
    case 0x8021918u: goto L_8021918;
    case 0x802191Au: goto L_802191A;
    case 0x802191Cu: goto L_802191C;
    case 0x802191Eu: goto L_802191E;
    case 0x8021920u: goto L_8021920;
    case 0x8021922u: goto L_8021922;
    case 0x8021924u: goto L_8021924;
    case 0x8021926u: goto L_8021926;
    case 0x8021928u: goto L_8021928;
    case 0x802192Au: goto L_802192A;
    case 0x802192Cu: goto L_802192C;
    case 0x802192Eu: goto L_802192E;
    case 0x8021930u: goto L_8021930;
    case 0x8021932u: goto L_8021932;
    case 0x8021934u: goto L_8021934;
    case 0x8021936u: goto L_8021936;
    case 0x8021938u: goto L_8021938;
    case 0x802193Au: goto L_802193A;
    case 0x802193Cu: goto L_802193C;
    case 0x802193Eu: goto L_802193E;
    case 0x8021940u: goto L_8021940;
    case 0x8021942u: goto L_8021942;
    case 0x8021944u: goto L_8021944;
    case 0x8021946u: goto L_8021946;
    case 0x8021948u: goto L_8021948;
    case 0x802194Au: goto L_802194A;
    case 0x802194Cu: goto L_802194C;
    case 0x802194Eu: goto L_802194E;
    case 0x8021950u: goto L_8021950;
    case 0x8021952u: goto L_8021952;
    case 0x8021954u: goto L_8021954;
    case 0x8021956u: goto L_8021956;
    case 0x8021958u: goto L_8021958;
    case 0x802195Au: goto L_802195A;
    case 0x802195Cu: goto L_802195C;
    case 0x802195Eu: goto L_802195E;
    case 0x8021960u: goto L_8021960;
    case 0x8021962u: goto L_8021962;
    case 0x8021964u: goto L_8021964;
    case 0x8021966u: goto L_8021966;
    case 0x8021968u: goto L_8021968;
    case 0x802196Au: goto L_802196A;
    case 0x802196Cu: goto L_802196C;
    case 0x802196Eu: goto L_802196E;
    case 0x8021970u: goto L_8021970;
    case 0x8021972u: goto L_8021972;
    case 0x8021974u: goto L_8021974;
    case 0x8021976u: goto L_8021976;
    case 0x8021978u: goto L_8021978;
    default: goto bad;
    }
L_80218C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80218CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80218CC: cyc -= 2; r0 = rd8(r5 + 13);
L_80218CE: cyc -= 2; CMP(r0, 0x0u);
L_80218D0: cyc -= 2; if (!fz) goto L_8021912;
L_80218D2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80218D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80218D6: cyc -= 2; w8(r5 + 13, r0);
L_80218D8: cyc -= 2; r1 = rd8(r5 + 24);
L_80218DA: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80218DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80218DE: cyc -= 2; r0 |= r2; NZ(r0);
L_80218E0: cyc -= 2; w8(r5 + 24, r0);
L_80218E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80218E4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80218E6: cyc -= 2; r14 = 0x80498EAu;
L_80218E8: cyc -= 2; { u32 t = r14 + 950; r14 = 0x80218EBu; pc = t & ~1u; goto out; }
L_80218EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80218EC: cyc -= 2; r14 = 0x80008F0u;
L_80218EE: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x80218F1u; pc = t & ~1u; goto out; }
L_80218F0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80218F2: cyc -= 2; r4 ^= r1; NZ(r4);
L_80218F4: cyc -= 2; r2 = 0x80CAD04u;
L_80218F6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80218F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80218FA: cyc -= 2; ADDS(r1, r1, r2);
L_80218FC: cyc -= 2; r0 = rd8(r1 + 0);
L_80218FE: cyc -= 2; ADDS(r0, r0, r4);
L_8021900: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8021902: cyc -= 2; r0 &= r1; NZ(r0);
L_8021904: cyc -= 2; w8(r5 + 21, r0);
L_8021906: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021908: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802190A: cyc -= 2; w16(r5 + 36, r0);
L_802190C: cyc -= 2; r0 = 0x90u; NZ(r0);
L_802190E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8021910: cyc -= 2; w32(r5 + 32, r0);
L_8021912: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021914: cyc -= 2; r14 = 0x8003918u;
L_8021916: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8021919u; pc = t & ~1u; goto out; }
L_8021918: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802191A: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_802191C: cyc -= 2; r1 = rd8(r2 + 0);
L_802191E: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8021920: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8021922: cyc -= 2; r0 &= r1; NZ(r0);
L_8021924: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8021926: cyc -= 2; CMP(r0, 0x0u);
L_8021928: cyc -= 2; if (fz) goto L_8021944;
L_802192A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802192C: cyc -= 2; r14 = 0x80AD930u;
L_802192E: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8021931u; pc = t & ~1u; goto out; }
L_8021930: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8021932: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8021934: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021936: cyc -= 2; r14 = 0x800393Au;
L_8021938: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x802193Bu; pc = t & ~1u; goto out; }
L_802193A: cyc -= 2; CMP(r0, 0x0u);
L_802193C: cyc -= 2; if (!fz) goto L_8021944;
L_802193E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021940: cyc -= 2; ADDS(r0, r0, 0x59u);
L_8021942: cyc -= 2; w8(r0 + 0, r6);
L_8021944: cyc -= 2; r1 = rd8(r4 + 0);
L_8021946: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021948: cyc -= 2; r0 &= r1; NZ(r0);
L_802194A: cyc -= 2; CMP(r0, 0x0u);
L_802194C: cyc -= 2; if (fz) goto L_8021978;
L_802194E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8021950: cyc -= 2; w8(r5 + 12, r0);
L_8021952: cyc -= 2; r14 = 0x8000956u;
L_8021954: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8021957u; pc = t & ~1u; goto out; }
L_8021956: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8021958: cyc -= 2; r0 &= r1; NZ(r0);
L_802195A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802195C: cyc -= 2; w8(r5 + 14, r0);
L_802195E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021960: cyc -= 2; w8(r5 + 15, r0);
L_8021962: cyc -= 2; r1 = rd8(r5 + 16);
L_8021964: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021966: cyc -= 2; r0 |= r1; NZ(r0);
L_8021968: cyc -= 2; w8(r5 + 16, r0);
L_802196A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802196C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802196E: cyc -= 2; w16(r5 + 36, r0);
L_8021970: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021972: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021974: cyc -= 2; r14 = 0x8003978u;
L_8021976: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x8021979u; pc = t & ~1u; goto out; }
L_8021978: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802197Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_675(void)
{
    REGS();
    switch (pc) {
    case 0x8021980u: goto L_8021980;
    case 0x8021982u: goto L_8021982;
    case 0x8021984u: goto L_8021984;
    case 0x8021986u: goto L_8021986;
    case 0x8021988u: goto L_8021988;
    case 0x802198Au: goto L_802198A;
    case 0x802198Cu: goto L_802198C;
    case 0x802198Eu: goto L_802198E;
    case 0x8021990u: goto L_8021990;
    case 0x8021992u: goto L_8021992;
    case 0x8021994u: goto L_8021994;
    case 0x8021996u: goto L_8021996;
    case 0x8021998u: goto L_8021998;
    case 0x802199Au: goto L_802199A;
    case 0x802199Cu: goto L_802199C;
    case 0x802199Eu: goto L_802199E;
    case 0x80219A0u: goto L_80219A0;
    case 0x80219A2u: goto L_80219A2;
    case 0x80219A4u: goto L_80219A4;
    case 0x80219A6u: goto L_80219A6;
    case 0x80219A8u: goto L_80219A8;
    case 0x80219AAu: goto L_80219AA;
    case 0x80219ACu: goto L_80219AC;
    case 0x80219AEu: goto L_80219AE;
    case 0x80219B0u: goto L_80219B0;
    case 0x80219B2u: goto L_80219B2;
    case 0x80219B4u: goto L_80219B4;
    case 0x80219B6u: goto L_80219B6;
    case 0x80219B8u: goto L_80219B8;
    case 0x80219BAu: goto L_80219BA;
    case 0x80219BCu: goto L_80219BC;
    case 0x80219BEu: goto L_80219BE;
    case 0x80219C0u: goto L_80219C0;
    case 0x80219C2u: goto L_80219C2;
    case 0x80219C4u: goto L_80219C4;
    case 0x80219C6u: goto L_80219C6;
    case 0x80219C8u: goto L_80219C8;
    case 0x80219CAu: goto L_80219CA;
    case 0x80219CCu: goto L_80219CC;
    case 0x80219CEu: goto L_80219CE;
    case 0x80219D0u: goto L_80219D0;
    case 0x80219D2u: goto L_80219D2;
    case 0x80219D4u: goto L_80219D4;
    case 0x80219D6u: goto L_80219D6;
    case 0x80219D8u: goto L_80219D8;
    case 0x80219DAu: goto L_80219DA;
    case 0x80219DCu: goto L_80219DC;
    case 0x80219DEu: goto L_80219DE;
    case 0x80219E0u: goto L_80219E0;
    case 0x80219E2u: goto L_80219E2;
    case 0x80219E4u: goto L_80219E4;
    case 0x80219E6u: goto L_80219E6;
    case 0x80219E8u: goto L_80219E8;
    case 0x80219EAu: goto L_80219EA;
    case 0x80219ECu: goto L_80219EC;
    case 0x80219EEu: goto L_80219EE;
    case 0x80219F0u: goto L_80219F0;
    case 0x80219F2u: goto L_80219F2;
    case 0x80219F4u: goto L_80219F4;
    case 0x80219F6u: goto L_80219F6;
    case 0x80219F8u: goto L_80219F8;
    case 0x80219FAu: goto L_80219FA;
    case 0x80219FCu: goto L_80219FC;
    case 0x80219FEu: goto L_80219FE;
    case 0x8021A00u: goto L_8021A00;
    default: goto bad;
    }
L_8021980: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021982: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021984: cyc -= 2; r0 = rd8(r4 + 13);
L_8021986: cyc -= 2; CMP(r0, 0x0u);
L_8021988: cyc -= 2; if (!fz) goto L_80219BE;
L_802198A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802198C: cyc -= 2; w8(r4 + 13, r0);
L_802198E: cyc -= 2; r1 = rd8(r4 + 16);
L_8021990: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021992: cyc -= 2; r0 |= r1; NZ(r0);
L_8021994: cyc -= 2; w8(r4 + 16, r0);
L_8021996: cyc -= 2; r0 = rd8(r4 + 24);
L_8021998: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802199A: cyc -= 2; r0 |= r1; NZ(r0);
L_802199C: cyc -= 2; w8(r4 + 24, r0);
L_802199E: cyc -= 2; r0 = 0xFF80u;
L_80219A0: cyc -= 2; w16(r4 + 54, r0);
L_80219A2: cyc -= 2; r2 = rd8(r4 + 25);
L_80219A4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80219A6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80219A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80219AA: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80219AC: cyc -= 2; r0 |= r2; NZ(r0);
L_80219AE: cyc -= 2; w8(r4 + 25, r0);
L_80219B0: cyc -= 2; r0 = rd8(r4 + 27);
L_80219B2: cyc -= 2; r1 &= r0; NZ(r1);
L_80219B4: cyc -= 2; r1 |= r2; NZ(r1);
L_80219B6: cyc -= 2; w8(r4 + 27, r1);
L_80219B8: cyc -= 2; r0 = 0x12Du;
L_80219BA: cyc -= 2; r14 = 0x80039BEu;
L_80219BC: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x80219BFu; pc = t & ~1u; goto out; }
L_80219BE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80219C0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80219C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80219C4: cyc -= 2; r14 = 0x80039C8u;
L_80219C6: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x80219C9u; pc = t & ~1u; goto out; }
L_80219C8: cyc -= 2; CMP(r0, 0x0u);
L_80219CA: cyc -= 2; if (!fz) goto L_8021A00;
L_80219CC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80219CE: cyc -= 2; w8(r4 + 12, r0);
L_80219D0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80219D2: cyc -= 2; w8(r4 + 14, r0);
L_80219D4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80219D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80219D8: cyc -= 2; w8(r4 + 15, r0);
L_80219DA: cyc -= 2; r1 = rd8(r4 + 24);
L_80219DC: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80219DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80219E0: cyc -= 2; r0 |= r2; NZ(r0);
L_80219E2: cyc -= 2; w8(r4 + 24, r0);
L_80219E4: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80219E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80219E8: cyc -= 2; w16(r4 + 36, r0);
L_80219EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80219EC: cyc -= 2; ADDS(r1, r1, 0x86u);
L_80219EE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80219F0: cyc -= 2; w8(r1 + 0, r0);
L_80219F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80219F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80219F6: cyc -= 2; r14 = 0x80039FAu;
L_80219F8: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x80219FBu; pc = t & ~1u; goto out; }
L_80219FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80219FC: cyc -= 2; r14 = 0x8016A00u;
L_80219FE: cyc -= 2; { u32 t = r14 + 72; r14 = 0x8021A01u; pc = t & ~1u; goto out; }
L_8021A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_676(void)
{
    REGS();
    switch (pc) {
    case 0x8021A0Cu: goto L_8021A0C;
    case 0x8021A0Eu: goto L_8021A0E;
    case 0x8021A10u: goto L_8021A10;
    case 0x8021A12u: goto L_8021A12;
    case 0x8021A14u: goto L_8021A14;
    case 0x8021A16u: goto L_8021A16;
    case 0x8021A18u: goto L_8021A18;
    case 0x8021A1Au: goto L_8021A1A;
    case 0x8021A1Cu: goto L_8021A1C;
    case 0x8021A1Eu: goto L_8021A1E;
    case 0x8021A20u: goto L_8021A20;
    case 0x8021A22u: goto L_8021A22;
    case 0x8021A24u: goto L_8021A24;
    case 0x8021A26u: goto L_8021A26;
    case 0x8021A28u: goto L_8021A28;
    case 0x8021A2Au: goto L_8021A2A;
    case 0x8021A2Cu: goto L_8021A2C;
    case 0x8021A2Eu: goto L_8021A2E;
    case 0x8021A30u: goto L_8021A30;
    case 0x8021A32u: goto L_8021A32;
    case 0x8021A34u: goto L_8021A34;
    case 0x8021A36u: goto L_8021A36;
    case 0x8021A38u: goto L_8021A38;
    case 0x8021A3Au: goto L_8021A3A;
    case 0x8021A3Cu: goto L_8021A3C;
    case 0x8021A3Eu: goto L_8021A3E;
    case 0x8021A40u: goto L_8021A40;
    case 0x8021A42u: goto L_8021A42;
    case 0x8021A44u: goto L_8021A44;
    case 0x8021A46u: goto L_8021A46;
    case 0x8021A48u: goto L_8021A48;
    case 0x8021A4Au: goto L_8021A4A;
    case 0x8021A4Cu: goto L_8021A4C;
    case 0x8021A4Eu: goto L_8021A4E;
    case 0x8021A50u: goto L_8021A50;
    case 0x8021A52u: goto L_8021A52;
    case 0x8021A54u: goto L_8021A54;
    case 0x8021A56u: goto L_8021A56;
    case 0x8021A58u: goto L_8021A58;
    case 0x8021A5Au: goto L_8021A5A;
    default: goto bad;
    }
L_8021A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021A0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021A10: cyc -= 2; r14 = 0x8003A14u;
L_8021A12: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x8021A15u; pc = t & ~1u; goto out; }
L_8021A14: cyc -= 2; r1 = 0x3001160u;
L_8021A16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021A18: cyc -= 2; r2 = 0x78u; NZ(r2);
L_8021A1A: cyc -= 2; r3 = 0x50u; NZ(r3);
L_8021A1C: cyc -= 2; r14 = 0x8003A20u;
L_8021A1E: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8021A21u; pc = t & ~1u; goto out; }
L_8021A20: cyc -= 2; CMP(r0, 0x0u);
L_8021A22: cyc -= 2; if (fz) goto L_8021A5A;
L_8021A24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021A26: cyc -= 2; r14 = 0x8021A2Au;
L_8021A28: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8021A2Bu; pc = t & ~1u; goto out; }
L_8021A2A: cyc -= 2; CMP(r0, 0x0u);
L_8021A2C: cyc -= 2; if (!fz) goto L_8021A5A;
L_8021A2E: cyc -= 2; r0 = rd8(r4 + 14);
L_8021A30: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021A32: cyc -= 2; w8(r4 + 14, r0);
L_8021A34: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8021A36: cyc -= 2; CMP(r0, 0x0u);
L_8021A38: cyc -= 2; if (!fz) goto L_8021A5A;
L_8021A3A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8021A3C: cyc -= 2; w8(r4 + 12, r0);
L_8021A3E: cyc -= 2; r14 = 0x8000A42u;
L_8021A40: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x8021A43u; pc = t & ~1u; goto out; }
L_8021A42: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8021A44: cyc -= 2; r0 &= r1; NZ(r0);
L_8021A46: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8021A48: cyc -= 2; w8(r4 + 14, r0);
L_8021A4A: cyc -= 2; r1 = rd8(r4 + 21);
L_8021A4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021A4E: cyc -= 2; r14 = 0x8021A52u;
L_8021A50: cyc -= 2; { u32 t = r14 + 750; r14 = 0x8021A53u; pc = t & ~1u; goto out; }
L_8021A52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021A54: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8021A56: cyc -= 2; r14 = 0x8003A5Au;
L_8021A58: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x8021A5Bu; pc = t & ~1u; goto out; }
L_8021A5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_677(void)
{
    REGS();
    switch (pc) {
    case 0x8021A60u: goto L_8021A60;
    case 0x8021A62u: goto L_8021A62;
    case 0x8021A64u: goto L_8021A64;
    case 0x8021A66u: goto L_8021A66;
    case 0x8021A68u: goto L_8021A68;
    case 0x8021A6Au: goto L_8021A6A;
    case 0x8021A6Cu: goto L_8021A6C;
    case 0x8021A6Eu: goto L_8021A6E;
    case 0x8021A70u: goto L_8021A70;
    case 0x8021A72u: goto L_8021A72;
    case 0x8021A74u: goto L_8021A74;
    case 0x8021A76u: goto L_8021A76;
    case 0x8021A78u: goto L_8021A78;
    case 0x8021A7Au: goto L_8021A7A;
    case 0x8021A7Cu: goto L_8021A7C;
    case 0x8021A7Eu: goto L_8021A7E;
    case 0x8021A80u: goto L_8021A80;
    case 0x8021A82u: goto L_8021A82;
    case 0x8021A84u: goto L_8021A84;
    case 0x8021A86u: goto L_8021A86;
    case 0x8021A88u: goto L_8021A88;
    case 0x8021A8Au: goto L_8021A8A;
    case 0x8021A8Cu: goto L_8021A8C;
    case 0x8021A8Eu: goto L_8021A8E;
    case 0x8021A90u: goto L_8021A90;
    case 0x8021A92u: goto L_8021A92;
    case 0x8021A94u: goto L_8021A94;
    case 0x8021A96u: goto L_8021A96;
    case 0x8021A98u: goto L_8021A98;
    case 0x8021A9Au: goto L_8021A9A;
    case 0x8021A9Cu: goto L_8021A9C;
    case 0x8021A9Eu: goto L_8021A9E;
    case 0x8021AA0u: goto L_8021AA0;
    case 0x8021AA2u: goto L_8021AA2;
    case 0x8021AA4u: goto L_8021AA4;
    case 0x8021AA6u: goto L_8021AA6;
    case 0x8021AA8u: goto L_8021AA8;
    case 0x8021AAAu: goto L_8021AAA;
    case 0x8021AACu: goto L_8021AAC;
    case 0x8021AAEu: goto L_8021AAE;
    case 0x8021AB0u: goto L_8021AB0;
    case 0x8021AB2u: goto L_8021AB2;
    case 0x8021AB4u: goto L_8021AB4;
    case 0x8021AB6u: goto L_8021AB6;
    case 0x8021AB8u: goto L_8021AB8;
    case 0x8021ABAu: goto L_8021ABA;
    case 0x8021ABCu: goto L_8021ABC;
    case 0x8021ABEu: goto L_8021ABE;
    case 0x8021AC0u: goto L_8021AC0;
    case 0x8021AC2u: goto L_8021AC2;
    case 0x8021AC4u: goto L_8021AC4;
    case 0x8021AC6u: goto L_8021AC6;
    case 0x8021AC8u: goto L_8021AC8;
    case 0x8021ACAu: goto L_8021ACA;
    case 0x8021ACCu: goto L_8021ACC;
    case 0x8021ACEu: goto L_8021ACE;
    case 0x8021AD0u: goto L_8021AD0;
    default: goto bad;
    }
L_8021A60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021A62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021A64: cyc -= 2; r14 = 0x8021A68u;
L_8021A66: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8021A69u; pc = t & ~1u; goto out; }
L_8021A68: cyc -= 2; CMP(r0, 0x0u);
L_8021A6A: cyc -= 2; if (!fz) goto L_8021AD0;
L_8021A6C: cyc -= 2; r0 = rd8(r4 + 14);
L_8021A6E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021A70: cyc -= 2; w8(r4 + 14, r0);
L_8021A72: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_8021A74: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8021A76: cyc -= 2; CMP(r0, 0x0u);
L_8021A78: cyc -= 2; if (!fz) goto L_8021A92;
L_8021A7A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8021A7C: cyc -= 2; w8(r4 + 12, r0);
L_8021A7E: cyc -= 2; r14 = 0x8000A82u;
L_8021A80: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8021A83u; pc = t & ~1u; goto out; }
L_8021A82: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8021A84: cyc -= 2; r0 &= r1; NZ(r0);
L_8021A86: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8021A88: cyc -= 2; w8(r4 + 14, r0);
L_8021A8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021A8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021A8E: cyc -= 2; r14 = 0x8003A92u;
L_8021A90: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8021A93u; pc = t & ~1u; goto out; }
L_8021A92: cyc -= 2; r0 = rd8(r4 + 15);
L_8021A94: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021A96: cyc -= 2; w8(r4 + 15, r0);
L_8021A98: cyc -= 2; r0 &= r5; NZ(r0);
L_8021A9A: cyc -= 2; CMP(r0, 0x0u);
L_8021A9C: cyc -= 2; if (!fz) goto L_8021AC4;
L_8021A9E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8021AA0: cyc -= 2; w8(r4 + 15, r0);
L_8021AA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021AA4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021AA6: cyc -= 2; r14 = 0x8049AAAu;
L_8021AA8: cyc -= 2; { u32 t = r14 + 502; r14 = 0x8021AABu; pc = t & ~1u; goto out; }
L_8021AAA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8021AAC: cyc -= 2; CMP(r1, 0xFFu);
L_8021AAE: cyc -= 2; if (!fz) goto L_8021ABE;
L_8021AB0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8021AB2: cyc -= 2; w8(r4 + 12, r0);
L_8021AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021AB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021AB8: cyc -= 2; r14 = 0x8003ABCu;
L_8021ABA: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8021ABDu; pc = t & ~1u; goto out; }
L_8021ABC: cyc -= 2; goto L_8021AD0;
L_8021ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021AC0: cyc -= 2; r14 = 0x8021AC4u;
L_8021AC2: cyc -= 2; { u32 t = r14 + 636; r14 = 0x8021AC5u; pc = t & ~1u; goto out; }
L_8021AC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021AC6: cyc -= 2; r14 = 0x80ADACAu;
L_8021AC8: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8021ACBu; pc = t & ~1u; goto out; }
L_8021ACA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021ACC: cyc -= 2; r14 = 0x8003AD0u;
L_8021ACE: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8021AD1u; pc = t & ~1u; goto out; }
L_8021AD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021AD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_678(void)
{
    REGS();
    switch (pc) {
    case 0x8021AD4u: goto L_8021AD4;
    case 0x8021AD6u: goto L_8021AD6;
    case 0x8021AD8u: goto L_8021AD8;
    case 0x8021ADAu: goto L_8021ADA;
    case 0x8021ADCu: goto L_8021ADC;
    case 0x8021ADEu: goto L_8021ADE;
    case 0x8021AE0u: goto L_8021AE0;
    case 0x8021AE2u: goto L_8021AE2;
    case 0x8021AE4u: goto L_8021AE4;
    case 0x8021AE6u: goto L_8021AE6;
    case 0x8021AE8u: goto L_8021AE8;
    case 0x8021AEAu: goto L_8021AEA;
    case 0x8021AECu: goto L_8021AEC;
    case 0x8021AEEu: goto L_8021AEE;
    case 0x8021AF0u: goto L_8021AF0;
    case 0x8021AF2u: goto L_8021AF2;
    case 0x8021AF4u: goto L_8021AF4;
    case 0x8021AF6u: goto L_8021AF6;
    case 0x8021AF8u: goto L_8021AF8;
    case 0x8021AFAu: goto L_8021AFA;
    case 0x8021AFCu: goto L_8021AFC;
    case 0x8021AFEu: goto L_8021AFE;
    case 0x8021B00u: goto L_8021B00;
    case 0x8021B02u: goto L_8021B02;
    case 0x8021B04u: goto L_8021B04;
    case 0x8021B06u: goto L_8021B06;
    case 0x8021B08u: goto L_8021B08;
    case 0x8021B0Au: goto L_8021B0A;
    case 0x8021B0Cu: goto L_8021B0C;
    case 0x8021B0Eu: goto L_8021B0E;
    case 0x8021B10u: goto L_8021B10;
    case 0x8021B12u: goto L_8021B12;
    case 0x8021B14u: goto L_8021B14;
    case 0x8021B16u: goto L_8021B16;
    case 0x8021B18u: goto L_8021B18;
    case 0x8021B1Au: goto L_8021B1A;
    case 0x8021B1Cu: goto L_8021B1C;
    case 0x8021B1Eu: goto L_8021B1E;
    case 0x8021B20u: goto L_8021B20;
    case 0x8021B22u: goto L_8021B22;
    case 0x8021B24u: goto L_8021B24;
    case 0x8021B26u: goto L_8021B26;
    case 0x8021B28u: goto L_8021B28;
    case 0x8021B2Au: goto L_8021B2A;
    case 0x8021B2Cu: goto L_8021B2C;
    case 0x8021B2Eu: goto L_8021B2E;
    case 0x8021B30u: goto L_8021B30;
    case 0x8021B32u: goto L_8021B32;
    case 0x8021B34u: goto L_8021B34;
    case 0x8021B36u: goto L_8021B36;
    case 0x8021B38u: goto L_8021B38;
    case 0x8021B3Au: goto L_8021B3A;
    case 0x8021B3Cu: goto L_8021B3C;
    case 0x8021B3Eu: goto L_8021B3E;
    case 0x8021B40u: goto L_8021B40;
    case 0x8021B42u: goto L_8021B42;
    case 0x8021B44u: goto L_8021B44;
    case 0x8021B46u: goto L_8021B46;
    case 0x8021B48u: goto L_8021B48;
    case 0x8021B4Au: goto L_8021B4A;
    case 0x8021B4Cu: goto L_8021B4C;
    case 0x8021B4Eu: goto L_8021B4E;
    case 0x8021B50u: goto L_8021B50;
    case 0x8021B52u: goto L_8021B52;
    case 0x8021B54u: goto L_8021B54;
    case 0x8021B56u: goto L_8021B56;
    case 0x8021B58u: goto L_8021B58;
    case 0x8021B5Au: goto L_8021B5A;
    case 0x8021B5Cu: goto L_8021B5C;
    default: goto bad;
    }
L_8021AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021AD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021AD8: cyc -= 2; r14 = 0x8003ADCu;
L_8021ADA: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8021ADDu; pc = t & ~1u; goto out; }
L_8021ADC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021ADE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021AE0: cyc -= 2; r1 = rd8(r0 + 0);
L_8021AE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021AE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8021AE6: cyc -= 2; CMP(r0, 0x0u);
L_8021AE8: cyc -= 2; if (fz) goto L_8021B36;
L_8021AEA: cyc -= 2; r0 = rd8(r4 + 14);
L_8021AEC: cyc -= 2; CMP(r0, 0x0u);
L_8021AEE: cyc -= 2; if (fz) goto L_8021B1A;
L_8021AF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021AF2: cyc -= 2; w8(r4 + 14, r0);
L_8021AF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021AF6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021AF8: cyc -= 2; r14 = 0x8049AFCu;
L_8021AFA: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8021AFDu; pc = t & ~1u; goto out; }
L_8021AFC: cyc -= 2; CMP(r0, 0xFFu);
L_8021AFE: cyc -= 2; if (!fz) goto L_8021B12;
L_8021B00: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8021B02: cyc -= 2; w8(r4 + 12, r0);
L_8021B04: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8021B06: cyc -= 2; w8(r4 + 14, r0);
L_8021B08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021B0A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021B0C: cyc -= 2; r14 = 0x8003B10u;
L_8021B0E: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8021B11u; pc = t & ~1u; goto out; }
L_8021B10: cyc -= 2; goto L_8021B5C;
L_8021B12: cyc -= 2; w8(r4 + 21, r0);
L_8021B14: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8021B16: cyc -= 2; r14 = 0x8003B1Au;
L_8021B18: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x8021B1Bu; pc = t & ~1u; goto out; }
L_8021B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021B1C: cyc -= 2; r14 = 0x80ADB20u;
L_8021B1E: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x8021B21u; pc = t & ~1u; goto out; }
L_8021B20: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8021B22: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8021B24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021B26: cyc -= 2; r14 = 0x8003B2Au;
L_8021B28: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x8021B2Bu; pc = t & ~1u; goto out; }
L_8021B2A: cyc -= 2; CMP(r0, 0x0u);
L_8021B2C: cyc -= 2; if (!fz) goto L_8021B36;
L_8021B2E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021B30: cyc -= 2; ADDS(r1, r1, 0x59u);
L_8021B32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021B34: cyc -= 2; w8(r1 + 0, r0);
L_8021B36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021B38: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021B3A: cyc -= 2; r1 = rd8(r0 + 0);
L_8021B3C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021B3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8021B40: cyc -= 2; CMP(r0, 0x0u);
L_8021B42: cyc -= 2; if (fz) goto L_8021B5C;
L_8021B44: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8021B46: cyc -= 2; w8(r4 + 12, r0);
L_8021B48: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8021B4A: cyc -= 2; w8(r4 + 14, r0);
L_8021B4C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021B4E: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8021B50: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8021B52: cyc -= 2; w8(r1 + 0, r0);
L_8021B54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021B56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021B58: cyc -= 2; r14 = 0x8003B5Cu;
L_8021B5A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8021B5Du; pc = t & ~1u; goto out; }
L_8021B5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_679(void)
{
    REGS();
    switch (pc) {
    case 0x8021B60u: goto L_8021B60;
    case 0x8021B62u: goto L_8021B62;
    case 0x8021B64u: goto L_8021B64;
    case 0x8021B66u: goto L_8021B66;
    case 0x8021B68u: goto L_8021B68;
    case 0x8021B6Au: goto L_8021B6A;
    case 0x8021B6Cu: goto L_8021B6C;
    case 0x8021B6Eu: goto L_8021B6E;
    case 0x8021B70u: goto L_8021B70;
    case 0x8021B72u: goto L_8021B72;
    case 0x8021B74u: goto L_8021B74;
    case 0x8021B76u: goto L_8021B76;
    case 0x8021B78u: goto L_8021B78;
    case 0x8021B7Au: goto L_8021B7A;
    case 0x8021B7Cu: goto L_8021B7C;
    case 0x8021B7Eu: goto L_8021B7E;
    case 0x8021B80u: goto L_8021B80;
    case 0x8021B82u: goto L_8021B82;
    default: goto bad;
    }
L_8021B60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8021B62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021B64: cyc -= 2; r0 = 0x3003F80u;
L_8021B66: cyc -= 2; r1 = ldr32(r0 + 48);
L_8021B68: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8021B6A: cyc -= 2; r1 &= r2; NZ(r1);
L_8021B6C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8021B6E: cyc -= 2; CMP(r1, 0x0u);
L_8021B70: cyc -= 2; if (fz) { pc = 0x8021B88u; goto out; }
L_8021B72: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021B74: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8021B76: cyc -= 2; w8(r4 + 12, r0);
L_8021B78: cyc -= 2; w32(r4 + 52, r1);
L_8021B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021B7C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8021B7E: cyc -= 2; r14 = 0x8003B82u;
L_8021B80: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x8021B83u; pc = t & ~1u; goto out; }
L_8021B82: cyc -= 2; { pc = 0x8021C4Au; goto out; }
    pc = 0x8021B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_680(void)
{
    REGS();
    switch (pc) {
    case 0x8021B88u: goto L_8021B88;
    case 0x8021B8Au: goto L_8021B8A;
    case 0x8021B8Cu: goto L_8021B8C;
    case 0x8021B8Eu: goto L_8021B8E;
    case 0x8021B90u: goto L_8021B90;
    case 0x8021B92u: goto L_8021B92;
    case 0x8021B94u: goto L_8021B94;
    case 0x8021B96u: goto L_8021B96;
    case 0x8021B98u: goto L_8021B98;
    case 0x8021B9Au: goto L_8021B9A;
    case 0x8021B9Cu: goto L_8021B9C;
    case 0x8021B9Eu: goto L_8021B9E;
    case 0x8021BA0u: goto L_8021BA0;
    case 0x8021BA2u: goto L_8021BA2;
    case 0x8021BA4u: goto L_8021BA4;
    case 0x8021BA6u: goto L_8021BA6;
    case 0x8021BA8u: goto L_8021BA8;
    case 0x8021BAAu: goto L_8021BAA;
    case 0x8021BACu: goto L_8021BAC;
    case 0x8021BAEu: goto L_8021BAE;
    case 0x8021BB0u: goto L_8021BB0;
    case 0x8021BB2u: goto L_8021BB2;
    case 0x8021BB4u: goto L_8021BB4;
    case 0x8021BB6u: goto L_8021BB6;
    case 0x8021BB8u: goto L_8021BB8;
    case 0x8021BBAu: goto L_8021BBA;
    case 0x8021BBCu: goto L_8021BBC;
    case 0x8021BBEu: goto L_8021BBE;
    case 0x8021BC0u: goto L_8021BC0;
    case 0x8021BC2u: goto L_8021BC2;
    case 0x8021BC4u: goto L_8021BC4;
    case 0x8021BC6u: goto L_8021BC6;
    case 0x8021BC8u: goto L_8021BC8;
    case 0x8021BCAu: goto L_8021BCA;
    case 0x8021BCCu: goto L_8021BCC;
    case 0x8021BCEu: goto L_8021BCE;
    case 0x8021BD0u: goto L_8021BD0;
    case 0x8021BD2u: goto L_8021BD2;
    case 0x8021BD4u: goto L_8021BD4;
    case 0x8021BD6u: goto L_8021BD6;
    case 0x8021BD8u: goto L_8021BD8;
    case 0x8021BDAu: goto L_8021BDA;
    case 0x8021BDCu: goto L_8021BDC;
    case 0x8021BDEu: goto L_8021BDE;
    case 0x8021BE0u: goto L_8021BE0;
    case 0x8021BE2u: goto L_8021BE2;
    case 0x8021BE4u: goto L_8021BE4;
    default: goto bad;
    }
L_8021B88: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8021B8A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8021B8C: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8021B8E: cyc -= 2; r0 = rd8(r0 + 0);
L_8021B90: cyc -= 2; CMP(r0, 0xBu);
L_8021B92: cyc -= 2; if (fz) goto L_8021BB6;
L_8021B94: cyc -= 2; CMP(r0, 0x14u);
L_8021B96: cyc -= 2; if (fz) goto L_8021BB6;
L_8021B98: cyc -= 2; r14 = 0x8078B9Cu;
L_8021B9A: cyc -= 2; { u32 t = r14 + 972; r14 = 0x8021B9Du; pc = t & ~1u; goto out; }
L_8021B9C: cyc -= 2; CMP(r0, 0x0u);
L_8021B9E: cyc -= 2; if (fz) goto L_8021BAA;
L_8021BA0: cyc -= 2; r1 = rd8(r4 + 10);
L_8021BA2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8021BA4: cyc -= 2; ADDS(r0, r0, r1);
L_8021BA6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8021BA8: cyc -= 2; ADDS(r5, r5, 0x8u);
L_8021BAA: cyc -= 2; r0 = rd8(r4 + 14);
L_8021BAC: cyc -= 2; SUBS(r5, r0, r5);
L_8021BAE: cyc -= 2; CMP(r5, 0x0u);
L_8021BB0: cyc -= 2; if (fn == fv) goto L_8021BB4;
L_8021BB2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8021BB4: cyc -= 2; w8(r4 + 14, r5);
L_8021BB6: cyc -= 2; r0 = ldr32(r6 + 48);
L_8021BB8: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8021BBA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8021BBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8021BBE: cyc -= 2; CMP(r0, 0x0u);
L_8021BC0: cyc -= 2; if (fz) goto L_8021BC4;
L_8021BC2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8021BC4: cyc -= 2; CMP(r5, 0x0u);
L_8021BC6: cyc -= 2; if (!fz) { pc = 0x8021C00u; goto out; }
L_8021BC8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8021BCA: cyc -= 2; w8(r4 + 12, r0);
L_8021BCC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021BCE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8021BD0: cyc -= 2; w32(r4 + 32, r0);
L_8021BD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021BD4: cyc -= 2; ADDS(r0, r0, 0x87u);
L_8021BD6: cyc -= 2; w8(r0 + 0, r5);
L_8021BD8: cyc -= 2; r2 = 0x3001160u;
L_8021BDA: cyc -= 2; r1 = rd8(r2 + 21);
L_8021BDC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8021BDE: cyc -= 2; CMP(r0, 0xFFu);
L_8021BE0: cyc -= 2; if (fz) { pc = 0x8021BECu; goto out; }
L_8021BE2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8021BE4: cyc -= 2; { pc = 0x8021BF2u; goto out; }
    pc = 0x8021BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_681(void)
{
    REGS();
    switch (pc) {
    case 0x8021BECu: goto L_8021BEC;
    case 0x8021BEEu: goto L_8021BEE;
    case 0x8021BF0u: goto L_8021BF0;
    case 0x8021BF2u: goto L_8021BF2;
    case 0x8021BF4u: goto L_8021BF4;
    case 0x8021BF6u: goto L_8021BF6;
    case 0x8021BF8u: goto L_8021BF8;
    case 0x8021BFAu: goto L_8021BFA;
    case 0x8021BFCu: goto L_8021BFC;
    case 0x8021BFEu: goto L_8021BFE;
    case 0x8021C00u: goto L_8021C00;
    case 0x8021C02u: goto L_8021C02;
    case 0x8021C04u: goto L_8021C04;
    case 0x8021C06u: goto L_8021C06;
    case 0x8021C08u: goto L_8021C08;
    case 0x8021C0Au: goto L_8021C0A;
    case 0x8021C0Cu: goto L_8021C0C;
    case 0x8021C0Eu: goto L_8021C0E;
    case 0x8021C10u: goto L_8021C10;
    case 0x8021C12u: goto L_8021C12;
    case 0x8021C14u: goto L_8021C14;
    case 0x8021C16u: goto L_8021C16;
    case 0x8021C18u: goto L_8021C18;
    case 0x8021C1Au: goto L_8021C1A;
    case 0x8021C1Cu: goto L_8021C1C;
    case 0x8021C1Eu: goto L_8021C1E;
    case 0x8021C20u: goto L_8021C20;
    case 0x8021C22u: goto L_8021C22;
    case 0x8021C24u: goto L_8021C24;
    case 0x8021C26u: goto L_8021C26;
    case 0x8021C28u: goto L_8021C28;
    case 0x8021C2Au: goto L_8021C2A;
    case 0x8021C2Cu: goto L_8021C2C;
    case 0x8021C2Eu: goto L_8021C2E;
    case 0x8021C30u: goto L_8021C30;
    case 0x8021C32u: goto L_8021C32;
    case 0x8021C34u: goto L_8021C34;
    case 0x8021C36u: goto L_8021C36;
    case 0x8021C38u: goto L_8021C38;
    case 0x8021C3Au: goto L_8021C3A;
    case 0x8021C3Cu: goto L_8021C3C;
    case 0x8021C3Eu: goto L_8021C3E;
    case 0x8021C40u: goto L_8021C40;
    case 0x8021C42u: goto L_8021C42;
    case 0x8021C44u: goto L_8021C44;
    case 0x8021C46u: goto L_8021C46;
    case 0x8021C48u: goto L_8021C48;
    case 0x8021C4Au: goto L_8021C4A;
    default: goto bad;
    }
L_8021BEC: cyc -= 2; r0 = rd8(r2 + 20);
L_8021BEE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8021BF0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8021BF2: cyc -= 2; r0 ^= r1; NZ(r0);
L_8021BF4: cyc -= 2; w8(r4 + 21, r0);
L_8021BF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021BF8: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8021BFA: cyc -= 2; r14 = 0x8003BFEu;
L_8021BFC: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8021BFFu; pc = t & ~1u; goto out; }
L_8021BFE: cyc -= 2; goto L_8021C4A;
L_8021C00: cyc -= 2; r1 = rd8(r6 + 26);
L_8021C02: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021C04: cyc -= 2; r0 |= r1; NZ(r0);
L_8021C06: cyc -= 2; w8(r6 + 26, r0);
L_8021C08: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8021C0A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8021C0C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8021C0E: cyc -= 2; SUBS(r0, r0, 0x50u);
L_8021C10: cyc -= 2; w16(r1 + 0, r0);
L_8021C12: cyc -= 2; ADDS(r1, r1, 0x2Au);
L_8021C14: cyc -= 2; r0 = rd8(r1 + 0);
L_8021C16: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8021C18: cyc -= 2; w8(r1 + 0, r0);
L_8021C1A: cyc -= 2; r0 = 0x3001160u;
L_8021C1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021C1E: cyc -= 2; r14 = 0x806EC22u;
L_8021C20: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8021C23u; pc = t & ~1u; goto out; }
L_8021C22: cyc -= 2; r2 = 0x80CAD0Cu;
L_8021C24: cyc -= 2; r1 = rd8(r4 + 15);
L_8021C26: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8021C28: cyc -= 2; w8(r4 + 15, r0);
L_8021C2A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8021C2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8021C2E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8021C30: cyc -= 2; ADDS(r0, r0, r2);
L_8021C32: cyc -= 2; r0 = rd8(r0 + 0);
L_8021C34: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8021C36: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8021C38: cyc -= 2; r1 = ldr16(r4 + 46);
L_8021C3A: cyc -= 2; ADDS(r0, r0, r1);
L_8021C3C: cyc -= 2; w16(r4 + 46, r0);
L_8021C3E: cyc -= 2; r0 = ldr16(r4 + 54);
L_8021C40: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021C42: cyc -= 2; w16(r4 + 54, r0);
L_8021C44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021C46: cyc -= 2; r14 = 0x8003C4Au;
L_8021C48: cyc -= 2; { u32 t = r14 + 1730; r14 = 0x8021C4Bu; pc = t & ~1u; goto out; }
L_8021C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_682(void)
{
    REGS();
    switch (pc) {
    case 0x8021C54u: goto L_8021C54;
    case 0x8021C56u: goto L_8021C56;
    case 0x8021C58u: goto L_8021C58;
    case 0x8021C5Au: goto L_8021C5A;
    case 0x8021C5Cu: goto L_8021C5C;
    case 0x8021C5Eu: goto L_8021C5E;
    case 0x8021C60u: goto L_8021C60;
    case 0x8021C62u: goto L_8021C62;
    case 0x8021C64u: goto L_8021C64;
    case 0x8021C66u: goto L_8021C66;
    case 0x8021C68u: goto L_8021C68;
    case 0x8021C6Au: goto L_8021C6A;
    case 0x8021C6Cu: goto L_8021C6C;
    case 0x8021C6Eu: goto L_8021C6E;
    case 0x8021C70u: goto L_8021C70;
    case 0x8021C72u: goto L_8021C72;
    case 0x8021C74u: goto L_8021C74;
    case 0x8021C76u: goto L_8021C76;
    case 0x8021C78u: goto L_8021C78;
    case 0x8021C7Au: goto L_8021C7A;
    case 0x8021C7Cu: goto L_8021C7C;
    case 0x8021C7Eu: goto L_8021C7E;
    case 0x8021C80u: goto L_8021C80;
    case 0x8021C82u: goto L_8021C82;
    case 0x8021C84u: goto L_8021C84;
    case 0x8021C86u: goto L_8021C86;
    case 0x8021C88u: goto L_8021C88;
    case 0x8021C8Au: goto L_8021C8A;
    case 0x8021C8Cu: goto L_8021C8C;
    case 0x8021C8Eu: goto L_8021C8E;
    case 0x8021C90u: goto L_8021C90;
    case 0x8021C92u: goto L_8021C92;
    case 0x8021C94u: goto L_8021C94;
    case 0x8021C96u: goto L_8021C96;
    case 0x8021C98u: goto L_8021C98;
    case 0x8021C9Au: goto L_8021C9A;
    case 0x8021C9Cu: goto L_8021C9C;
    case 0x8021C9Eu: goto L_8021C9E;
    case 0x8021CA0u: goto L_8021CA0;
    case 0x8021CA2u: goto L_8021CA2;
    case 0x8021CA4u: goto L_8021CA4;
    case 0x8021CA6u: goto L_8021CA6;
    case 0x8021CA8u: goto L_8021CA8;
    case 0x8021CAAu: goto L_8021CAA;
    case 0x8021CACu: goto L_8021CAC;
    case 0x8021CAEu: goto L_8021CAE;
    case 0x8021CB0u: goto L_8021CB0;
    case 0x8021CB2u: goto L_8021CB2;
    case 0x8021CB4u: goto L_8021CB4;
    case 0x8021CB6u: goto L_8021CB6;
    case 0x8021CB8u: goto L_8021CB8;
    case 0x8021CBAu: goto L_8021CBA;
    case 0x8021CBCu: goto L_8021CBC;
    case 0x8021CBEu: goto L_8021CBE;
    case 0x8021CC0u: goto L_8021CC0;
    case 0x8021CC2u: goto L_8021CC2;
    case 0x8021CC4u: goto L_8021CC4;
    case 0x8021CC6u: goto L_8021CC6;
    case 0x8021CC8u: goto L_8021CC8;
    default: goto bad;
    }
L_8021C54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021C56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021C58: cyc -= 2; r14 = 0x8003C5Cu;
L_8021C5A: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8021C5Du; pc = t & ~1u; goto out; }
L_8021C5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021C5E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021C60: cyc -= 2; r1 = rd8(r0 + 0);
L_8021C62: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8021C64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021C66: cyc -= 2; r0 &= r1; NZ(r0);
L_8021C68: cyc -= 2; CMP(r0, 0x0u);
L_8021C6A: cyc -= 2; if (fz) goto L_8021C86;
L_8021C6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021C6E: cyc -= 2; r14 = 0x80ADC72u;
L_8021C70: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8021C73u; pc = t & ~1u; goto out; }
L_8021C72: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8021C74: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8021C76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021C78: cyc -= 2; r14 = 0x8003C7Cu;
L_8021C7A: cyc -= 2; { u32 t = r14 + 992; r14 = 0x8021C7Du; pc = t & ~1u; goto out; }
L_8021C7C: cyc -= 2; CMP(r0, 0x0u);
L_8021C7E: cyc -= 2; if (!fz) goto L_8021C86;
L_8021C80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021C82: cyc -= 2; ADDS(r0, r0, 0x59u);
L_8021C84: cyc -= 2; w8(r0 + 0, r5);
L_8021C86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021C88: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021C8A: cyc -= 2; r1 = rd8(r0 + 0);
L_8021C8C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021C8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8021C90: cyc -= 2; CMP(r0, 0x0u);
L_8021C92: cyc -= 2; if (fz) goto L_8021CC8;
L_8021C94: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8021C96: cyc -= 2; w8(r4 + 12, r0);
L_8021C98: cyc -= 2; r2 = 0x3Cu; NZ(r2);
L_8021C9A: cyc -= 2; w8(r4 + 14, r2);
L_8021C9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021C9E: cyc -= 2; w8(r4 + 15, r0);
L_8021CA0: cyc -= 2; r1 = rd8(r4 + 16);
L_8021CA2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021CA4: cyc -= 2; r0 |= r1; NZ(r0);
L_8021CA6: cyc -= 2; w8(r4 + 16, r0);
L_8021CA8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8021CAA: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8021CAC: cyc -= 2; r1 = rd8(r3 + 0);
L_8021CAE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8021CB0: cyc -= 2; SUBS(r0, 0u, r0);
L_8021CB2: cyc -= 2; r0 &= r1; NZ(r0);
L_8021CB4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8021CB6: cyc -= 2; r0 |= r1; NZ(r0);
L_8021CB8: cyc -= 2; w8(r3 + 0, r0);
L_8021CBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021CBC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8021CBE: cyc -= 2; w8(r0 + 0, r2);
L_8021CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021CC2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021CC4: cyc -= 2; r14 = 0x8003CC8u;
L_8021CC6: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8021CC9u; pc = t & ~1u; goto out; }
L_8021CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_683(void)
{
    REGS();
    switch (pc) {
    case 0x8021CCCu: goto L_8021CCC;
    case 0x8021CCEu: goto L_8021CCE;
    case 0x8021CD0u: goto L_8021CD0;
    case 0x8021CD2u: goto L_8021CD2;
    case 0x8021CD4u: goto L_8021CD4;
    case 0x8021CD6u: goto L_8021CD6;
    case 0x8021CD8u: goto L_8021CD8;
    case 0x8021CDAu: goto L_8021CDA;
    case 0x8021CDCu: goto L_8021CDC;
    case 0x8021CDEu: goto L_8021CDE;
    case 0x8021CE0u: goto L_8021CE0;
    case 0x8021CE2u: goto L_8021CE2;
    case 0x8021CE4u: goto L_8021CE4;
    case 0x8021CE6u: goto L_8021CE6;
    case 0x8021CE8u: goto L_8021CE8;
    case 0x8021CEAu: goto L_8021CEA;
    case 0x8021CECu: goto L_8021CEC;
    case 0x8021CEEu: goto L_8021CEE;
    case 0x8021CF0u: goto L_8021CF0;
    case 0x8021CF2u: goto L_8021CF2;
    case 0x8021CF4u: goto L_8021CF4;
    case 0x8021CF6u: goto L_8021CF6;
    case 0x8021CF8u: goto L_8021CF8;
    case 0x8021CFAu: goto L_8021CFA;
    default: goto bad;
    }
L_8021CCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021CCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021CD0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021CD2: cyc -= 2; r1 = rd8(r0 + 0);
L_8021CD4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021CD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8021CD8: cyc -= 2; CMP(r0, 0x0u);
L_8021CDA: cyc -= 2; if (!fz) goto L_8021CE2;
L_8021CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021CDE: cyc -= 2; r14 = 0x8003CE2u;
L_8021CE0: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8021CE3u; pc = t & ~1u; goto out; }
L_8021CE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021CE4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021CE6: cyc -= 2; r14 = 0x8048CEAu;
L_8021CE8: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x8021CEBu; pc = t & ~1u; goto out; }
L_8021CEA: cyc -= 2; CMP(r0, 0xFFu);
L_8021CEC: cyc -= 2; if (fz) goto L_8021CFA;
L_8021CEE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8021CF0: cyc -= 2; w8(r4 + 12, r0);
L_8021CF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021CF4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8021CF6: cyc -= 2; r14 = 0x8003CFAu;
L_8021CF8: cyc -= 2; { u32 t = r14 + 1534; r14 = 0x8021CFBu; pc = t & ~1u; goto out; }
L_8021CFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021CFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_684(void)
{
    REGS();
    switch (pc) {
    case 0x8021CFCu: goto L_8021CFC;
    case 0x8021CFEu: goto L_8021CFE;
    case 0x8021D00u: goto L_8021D00;
    case 0x8021D02u: goto L_8021D02;
    case 0x8021D04u: goto L_8021D04;
    case 0x8021D06u: goto L_8021D06;
    case 0x8021D08u: goto L_8021D08;
    case 0x8021D0Au: goto L_8021D0A;
    case 0x8021D0Cu: goto L_8021D0C;
    case 0x8021D0Eu: goto L_8021D0E;
    case 0x8021D10u: goto L_8021D10;
    case 0x8021D12u: goto L_8021D12;
    case 0x8021D14u: goto L_8021D14;
    case 0x8021D16u: goto L_8021D16;
    case 0x8021D18u: goto L_8021D18;
    case 0x8021D1Au: goto L_8021D1A;
    case 0x8021D1Cu: goto L_8021D1C;
    case 0x8021D1Eu: goto L_8021D1E;
    case 0x8021D20u: goto L_8021D20;
    case 0x8021D22u: goto L_8021D22;
    case 0x8021D24u: goto L_8021D24;
    case 0x8021D26u: goto L_8021D26;
    case 0x8021D28u: goto L_8021D28;
    case 0x8021D2Au: goto L_8021D2A;
    case 0x8021D2Cu: goto L_8021D2C;
    case 0x8021D2Eu: goto L_8021D2E;
    case 0x8021D30u: goto L_8021D30;
    case 0x8021D32u: goto L_8021D32;
    case 0x8021D34u: goto L_8021D34;
    case 0x8021D36u: goto L_8021D36;
    case 0x8021D38u: goto L_8021D38;
    case 0x8021D3Au: goto L_8021D3A;
    case 0x8021D3Cu: goto L_8021D3C;
    default: goto bad;
    }
L_8021CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021CFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021D00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021D02: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8021D04: cyc -= 2; r0 = rd8(r1 + 0);
L_8021D06: cyc -= 2; CMP(r0, 0x0u);
L_8021D08: cyc -= 2; if (fz) goto L_8021D12;
L_8021D0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021D0C: cyc -= 2; w8(r1 + 0, r0);
L_8021D0E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021D10: cyc -= 2; goto L_8021D3C;
L_8021D12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021D14: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021D16: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8021D18: cyc -= 2; r14 = 0x8048D1Cu;
L_8021D1A: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8021D1Du; pc = t & ~1u; goto out; }
L_8021D1C: cyc -= 2; CMP(r0, 0x0u);
L_8021D1E: cyc -= 2; if (!fz) goto L_8021D24;
L_8021D20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021D22: cyc -= 2; goto L_8021D3C;
L_8021D24: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8021D26: cyc -= 2; w8(r4 + 12, r0);
L_8021D28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021D2A: cyc -= 2; w8(r4 + 14, r0);
L_8021D2C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8021D2E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8021D30: cyc -= 2; w32(r4 + 32, r0);
L_8021D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021D34: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8021D36: cyc -= 2; r14 = 0x8003D3Au;
L_8021D38: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8021D3Bu; pc = t & ~1u; goto out; }
L_8021D3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021D3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_685(void)
{
    REGS();
    switch (pc) {
    case 0x8021D40u: goto L_8021D40;
    case 0x8021D42u: goto L_8021D42;
    case 0x8021D44u: goto L_8021D44;
    case 0x8021D46u: goto L_8021D46;
    case 0x8021D48u: goto L_8021D48;
    case 0x8021D4Au: goto L_8021D4A;
    case 0x8021D4Cu: goto L_8021D4C;
    case 0x8021D4Eu: goto L_8021D4E;
    case 0x8021D50u: goto L_8021D50;
    case 0x8021D52u: goto L_8021D52;
    case 0x8021D54u: goto L_8021D54;
    case 0x8021D56u: goto L_8021D56;
    case 0x8021D58u: goto L_8021D58;
    case 0x8021D5Au: goto L_8021D5A;
    case 0x8021D5Cu: goto L_8021D5C;
    case 0x8021D5Eu: goto L_8021D5E;
    case 0x8021D60u: goto L_8021D60;
    case 0x8021D62u: goto L_8021D62;
    case 0x8021D64u: goto L_8021D64;
    case 0x8021D66u: goto L_8021D66;
    case 0x8021D68u: goto L_8021D68;
    case 0x8021D6Au: goto L_8021D6A;
    case 0x8021D6Cu: goto L_8021D6C;
    case 0x8021D6Eu: goto L_8021D6E;
    case 0x8021D70u: goto L_8021D70;
    case 0x8021D72u: goto L_8021D72;
    case 0x8021D74u: goto L_8021D74;
    case 0x8021D76u: goto L_8021D76;
    default: goto bad;
    }
L_8021D40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021D42: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8021D44: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8021D46: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8021D48: cyc -= 2; r1 &= r0; NZ(r1);
L_8021D4A: cyc -= 2; w8(r2 + 21, r1);
L_8021D4C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8021D4E: cyc -= 2; r1 &= r0; NZ(r1);
L_8021D50: cyc -= 2; CMP(r1, 0x0u);
L_8021D52: cyc -= 2; if (fz) goto L_8021D5A;
L_8021D54: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8021D56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8021D58: cyc -= 2; goto L_8021D5C;
L_8021D5A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8021D5C: cyc -= 2; w16(r2 + 36, r0);
L_8021D5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021D60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021D62: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8021D64: cyc -= 2; r4 = 0x80CADC4u;
L_8021D66: cyc -= 2; r14 = 0x8001D6Au;
L_8021D68: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8021D6Bu; pc = t & ~1u; goto out; }
L_8021D6A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8021D6C: cyc -= 2; ADDS(r0, r0, r4);
L_8021D6E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8021D70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8021D72: cyc -= 2; r14 = 0x8000D76u;
L_8021D74: cyc -= 2; { u32 t = r14 + 454; r14 = 0x8021D77u; pc = t & ~1u; goto out; }
L_8021D76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_686(void)
{
    REGS();
    switch (pc) {
    case 0x8021D7Cu: goto L_8021D7C;
    case 0x8021D7Eu: goto L_8021D7E;
    case 0x8021D80u: goto L_8021D80;
    case 0x8021D82u: goto L_8021D82;
    case 0x8021D84u: goto L_8021D84;
    case 0x8021D86u: goto L_8021D86;
    case 0x8021D88u: goto L_8021D88;
    case 0x8021D8Au: goto L_8021D8A;
    case 0x8021D8Cu: goto L_8021D8C;
    default: goto bad;
    }
L_8021D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021D7E: cyc -= 2; r2 = 0x80CADDCu;
L_8021D80: cyc -= 2; r1 = rd8(r0 + 12);
L_8021D82: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021D84: cyc -= 2; ADDS(r1, r1, r2);
L_8021D86: cyc -= 2; r1 = ldr32(r1 + 0);
L_8021D88: cyc -= 2; r14 = 0x8000D8Cu;
L_8021D8A: cyc -= 2; { u32 t = r14 + 432; r14 = 0x8021D8Du; pc = t & ~1u; goto out; }
L_8021D8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_687(void)
{
    REGS();
    switch (pc) {
    case 0x8021D94u: goto L_8021D94;
    case 0x8021D96u: goto L_8021D96;
    case 0x8021D98u: goto L_8021D98;
    case 0x8021D9Au: goto L_8021D9A;
    case 0x8021D9Cu: goto L_8021D9C;
    default: goto bad;
    }
L_8021D94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021D96: cyc -= 2; r1 = 0x80CADC4u;
L_8021D98: cyc -= 2; r14 = 0x8049D9Cu;
L_8021D9A: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x8021D9Du; pc = t & ~1u; goto out; }
L_8021D9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_688(void)
{
    REGS();
    switch (pc) {
    case 0x8021DA4u: goto L_8021DA4;
    case 0x8021DA6u: goto L_8021DA6;
    case 0x8021DA8u: goto L_8021DA8;
    case 0x8021DAAu: goto L_8021DAA;
    case 0x8021DACu: goto L_8021DAC;
    case 0x8021DAEu: goto L_8021DAE;
    case 0x8021DB0u: goto L_8021DB0;
    case 0x8021DB2u: goto L_8021DB2;
    case 0x8021DB4u: goto L_8021DB4;
    case 0x8021DB6u: goto L_8021DB6;
    case 0x8021DB8u: goto L_8021DB8;
    case 0x8021DBAu: goto L_8021DBA;
    case 0x8021DBCu: goto L_8021DBC;
    case 0x8021DBEu: goto L_8021DBE;
    case 0x8021DC0u: goto L_8021DC0;
    default: goto bad;
    }
L_8021DA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021DA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021DA8: cyc -= 2; r14 = 0x806EDACu;
L_8021DAA: cyc -= 2; { u32 t = r14 + 436; r14 = 0x8021DADu; pc = t & ~1u; goto out; }
L_8021DAC: cyc -= 2; CMP(r0, 0x0u);
L_8021DAE: cyc -= 2; if (fz) goto L_8021DC0;
L_8021DB0: cyc -= 2; r0 = 0x80CADECu;
L_8021DB2: cyc -= 2; r1 = rd8(r4 + 13);
L_8021DB4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021DB6: cyc -= 2; ADDS(r1, r1, r0);
L_8021DB8: cyc -= 2; r1 = ldr32(r1 + 0);
L_8021DBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021DBC: cyc -= 2; r14 = 0x8000DC0u;
L_8021DBE: cyc -= 2; { u32 t = r14 + 380; r14 = 0x8021DC1u; pc = t & ~1u; goto out; }
L_8021DC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021DC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_689(void)
{
    REGS();
    switch (pc) {
    case 0x8021DC8u: goto L_8021DC8;
    case 0x8021DCAu: goto L_8021DCA;
    case 0x8021DCCu: goto L_8021DCC;
    default: goto bad;
    }
L_8021DC8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8021DCA: cyc -= 2; w8(r0 + 13, r1);
L_8021DCC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8021DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_690(void)
{
    REGS();
    switch (pc) {
    case 0x8021DD0u: goto L_8021DD0;
    case 0x8021DD2u: goto L_8021DD2;
    case 0x8021DD4u: goto L_8021DD4;
    case 0x8021DD6u: goto L_8021DD6;
    case 0x8021DD8u: goto L_8021DD8;
    case 0x8021DDAu: goto L_8021DDA;
    case 0x8021DDCu: goto L_8021DDC;
    case 0x8021DDEu: goto L_8021DDE;
    case 0x8021DE0u: goto L_8021DE0;
    case 0x8021DE2u: goto L_8021DE2;
    case 0x8021DE4u: goto L_8021DE4;
    case 0x8021DE6u: goto L_8021DE6;
    case 0x8021DE8u: goto L_8021DE8;
    case 0x8021DEAu: goto L_8021DEA;
    case 0x8021DECu: goto L_8021DEC;
    case 0x8021DEEu: goto L_8021DEE;
    case 0x8021DF0u: goto L_8021DF0;
    case 0x8021DF2u: goto L_8021DF2;
    case 0x8021DF4u: goto L_8021DF4;
    case 0x8021DF6u: goto L_8021DF6;
    case 0x8021DF8u: goto L_8021DF8;
    case 0x8021DFAu: goto L_8021DFA;
    case 0x8021DFCu: goto L_8021DFC;
    case 0x8021DFEu: goto L_8021DFE;
    case 0x8021E00u: goto L_8021E00;
    case 0x8021E02u: goto L_8021E02;
    case 0x8021E04u: goto L_8021E04;
    case 0x8021E06u: goto L_8021E06;
    case 0x8021E08u: goto L_8021E08;
    case 0x8021E0Au: goto L_8021E0A;
    case 0x8021E0Cu: goto L_8021E0C;
    case 0x8021E0Eu: goto L_8021E0E;
    case 0x8021E10u: goto L_8021E10;
    case 0x8021E12u: goto L_8021E12;
    case 0x8021E14u: goto L_8021E14;
    case 0x8021E16u: goto L_8021E16;
    case 0x8021E18u: goto L_8021E18;
    case 0x8021E1Au: goto L_8021E1A;
    case 0x8021E1Cu: goto L_8021E1C;
    case 0x8021E1Eu: goto L_8021E1E;
    case 0x8021E20u: goto L_8021E20;
    case 0x8021E22u: goto L_8021E22;
    case 0x8021E24u: goto L_8021E24;
    case 0x8021E26u: goto L_8021E26;
    case 0x8021E28u: goto L_8021E28;
    case 0x8021E2Au: goto L_8021E2A;
    case 0x8021E2Cu: goto L_8021E2C;
    case 0x8021E2Eu: goto L_8021E2E;
    case 0x8021E30u: goto L_8021E30;
    case 0x8021E32u: goto L_8021E32;
    case 0x8021E34u: goto L_8021E34;
    case 0x8021E36u: goto L_8021E36;
    case 0x8021E38u: goto L_8021E38;
    case 0x8021E3Au: goto L_8021E3A;
    case 0x8021E3Cu: goto L_8021E3C;
    case 0x8021E3Eu: goto L_8021E3E;
    case 0x8021E40u: goto L_8021E40;
    case 0x8021E42u: goto L_8021E42;
    default: goto bad;
    }
L_8021DD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021DD2: cyc -= 2; r14 = 0x806EDD6u;
L_8021DD4: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8021DD7u; pc = t & ~1u; goto out; }
L_8021DD6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021DD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021DDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021DDC: cyc -= 2; r14 = 0x806EDE0u;
L_8021DDE: cyc -= 2; { u32 t = r14 + 68; r14 = 0x8021DE1u; pc = t & ~1u; goto out; }
L_8021DE0: cyc -= 2; CMP(r0, 0x0u);
L_8021DE2: cyc -= 2; if (fz) goto L_8021DEA;
L_8021DE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021DE6: cyc -= 2; r14 = 0x8049DEAu;
L_8021DE8: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8021DEBu; pc = t & ~1u; goto out; }
L_8021DEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021DEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021DEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021DF0: cyc -= 2; r14 = 0x8049DF4u;
L_8021DF2: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8021DF5u; pc = t & ~1u; goto out; }
L_8021DF4: cyc -= 2; r0 = rd8(r4 + 10);
L_8021DF6: cyc -= 2; CMP(r0, 0x0u);
L_8021DF8: cyc -= 2; if (fz) goto L_8021E10;
L_8021DFA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8021DFC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8021DFE: cyc -= 2; r1 = rd8(r2 + 0);
L_8021E00: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8021E02: cyc -= 2; SUBS(r0, 0u, r0);
L_8021E04: cyc -= 2; r0 &= r1; NZ(r0);
L_8021E06: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8021E08: cyc -= 2; r0 |= r1; NZ(r0);
L_8021E0A: cyc -= 2; w8(r2 + 0, r0);
L_8021E0C: cyc -= 2; r0 = 0xFFF0u;
L_8021E0E: cyc -= 2; w16(r4 + 54, r0);
L_8021E10: cyc -= 2; r14 = 0x8000E14u;
L_8021E12: cyc -= 2; { u32 t = r14 + 132; r14 = 0x8021E15u; pc = t & ~1u; goto out; }
L_8021E14: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8021E16: cyc -= 2; r0 &= r1; NZ(r0);
L_8021E18: cyc -= 2; w8(r4 + 21, r0);
L_8021E1A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021E1C: cyc -= 2; w8(r4 + 28, r0);
L_8021E1E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8021E20: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8021E22: cyc -= 2; r1 = rd8(r2 + 0);
L_8021E24: cyc -= 2; SUBS(r0, r0, 0x9u);
L_8021E26: cyc -= 2; r0 &= r1; NZ(r0);
L_8021E28: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8021E2A: cyc -= 2; r0 |= r1; NZ(r0);
L_8021E2C: cyc -= 2; w8(r2 + 0, r0);
L_8021E2E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021E30: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8021E32: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8021E34: cyc -= 2; w8(r1 + 0, r0);
L_8021E36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021E38: cyc -= 2; r14 = 0x8015E3Cu;
L_8021E3A: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8021E3Du; pc = t & ~1u; goto out; }
L_8021E3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021E3E: cyc -= 2; r14 = 0x8021E42u;
L_8021E40: cyc -= 2; { u32 t = r14 + 170; r14 = 0x8021E43u; pc = t & ~1u; goto out; }
L_8021E42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021E44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_691(void)
{
    REGS();
    switch (pc) {
    case 0x8021E48u: goto L_8021E48;
    case 0x8021E4Au: goto L_8021E4A;
    case 0x8021E4Cu: goto L_8021E4C;
    case 0x8021E4Eu: goto L_8021E4E;
    case 0x8021E50u: goto L_8021E50;
    case 0x8021E52u: goto L_8021E52;
    case 0x8021E54u: goto L_8021E54;
    case 0x8021E56u: goto L_8021E56;
    case 0x8021E58u: goto L_8021E58;
    case 0x8021E5Au: goto L_8021E5A;
    case 0x8021E5Cu: goto L_8021E5C;
    case 0x8021E5Eu: goto L_8021E5E;
    case 0x8021E60u: goto L_8021E60;
    case 0x8021E62u: goto L_8021E62;
    case 0x8021E64u: goto L_8021E64;
    case 0x8021E66u: goto L_8021E66;
    case 0x8021E68u: goto L_8021E68;
    case 0x8021E6Au: goto L_8021E6A;
    case 0x8021E6Cu: goto L_8021E6C;
    case 0x8021E6Eu: goto L_8021E6E;
    case 0x8021E70u: goto L_8021E70;
    case 0x8021E72u: goto L_8021E72;
    case 0x8021E74u: goto L_8021E74;
    case 0x8021E76u: goto L_8021E76;
    case 0x8021E78u: goto L_8021E78;
    case 0x8021E7Au: goto L_8021E7A;
    case 0x8021E7Cu: goto L_8021E7C;
    case 0x8021E7Eu: goto L_8021E7E;
    case 0x8021E80u: goto L_8021E80;
    case 0x8021E82u: goto L_8021E82;
    case 0x8021E84u: goto L_8021E84;
    case 0x8021E86u: goto L_8021E86;
    case 0x8021E88u: goto L_8021E88;
    case 0x8021E8Au: goto L_8021E8A;
    case 0x8021E8Cu: goto L_8021E8C;
    case 0x8021E8Eu: goto L_8021E8E;
    case 0x8021E90u: goto L_8021E90;
    case 0x8021E92u: goto L_8021E92;
    case 0x8021E94u: goto L_8021E94;
    case 0x8021E96u: goto L_8021E96;
    case 0x8021E98u: goto L_8021E98;
    case 0x8021E9Au: goto L_8021E9A;
    default: goto bad;
    }
L_8021E48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021E4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021E4C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021E4E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8021E50: cyc -= 2; r0 = ldr16(r1 + 0);
L_8021E52: cyc -= 2; CMP(r0, 0x0u);
L_8021E54: cyc -= 2; if (fz) goto L_8021E5A;
L_8021E56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021E58: cyc -= 2; w16(r1 + 0, r0);
L_8021E5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021E5C: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8021E5E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8021E60: cyc -= 2; CMP(r0, 0x0u);
L_8021E62: cyc -= 2; if (fz) goto L_8021E68;
L_8021E64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021E66: cyc -= 2; w16(r1 + 0, r0);
L_8021E68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021E6A: cyc -= 2; r14 = 0x8003E6Eu;
L_8021E6C: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8021E6Fu; pc = t & ~1u; goto out; }
L_8021E6E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8021E70: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8021E72: cyc -= 2; r1 = rd8(r2 + 0);
L_8021E74: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021E76: cyc -= 2; r0 &= r1; NZ(r0);
L_8021E78: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8021E7A: cyc -= 2; CMP(r0, 0x0u);
L_8021E7C: cyc -= 2; if (fz) goto L_8021E86;
L_8021E7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021E80: cyc -= 2; r14 = 0x8021E84u;
L_8021E82: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8021E85u; pc = t & ~1u; goto out; }
L_8021E84: cyc -= 2; goto L_8021E8C;
L_8021E86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021E88: cyc -= 2; r14 = 0x80ADE8Cu;
L_8021E8A: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8021E8Du; pc = t & ~1u; goto out; }
L_8021E8C: cyc -= 2; r1 = 0x80CADF8u;
L_8021E8E: cyc -= 2; r0 = rd8(r5 + 0);
L_8021E90: cyc -= 2; ADDS(r0, r0, r1);
L_8021E92: cyc -= 2; r1 = rd8(r0 + 0);
L_8021E94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021E96: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8021E98: cyc -= 2; w8(r0 + 0, r1);
L_8021E9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021E9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_692(void)
{
    REGS();
    switch (pc) {
    case 0x8021EA0u: goto L_8021EA0;
    case 0x8021EA2u: goto L_8021EA2;
    case 0x8021EA4u: goto L_8021EA4;
    case 0x8021EA6u: goto L_8021EA6;
    case 0x8021EA8u: goto L_8021EA8;
    case 0x8021EAAu: goto L_8021EAA;
    case 0x8021EACu: goto L_8021EAC;
    case 0x8021EAEu: goto L_8021EAE;
    case 0x8021EB0u: goto L_8021EB0;
    case 0x8021EB2u: goto L_8021EB2;
    case 0x8021EB4u: goto L_8021EB4;
    case 0x8021EB6u: goto L_8021EB6;
    case 0x8021EB8u: goto L_8021EB8;
    case 0x8021EBAu: goto L_8021EBA;
    case 0x8021EBCu: goto L_8021EBC;
    case 0x8021EBEu: goto L_8021EBE;
    case 0x8021EC0u: goto L_8021EC0;
    case 0x8021EC2u: goto L_8021EC2;
    case 0x8021EC4u: goto L_8021EC4;
    case 0x8021EC6u: goto L_8021EC6;
    case 0x8021EC8u: goto L_8021EC8;
    case 0x8021ECAu: goto L_8021ECA;
    case 0x8021ECCu: goto L_8021ECC;
    case 0x8021ECEu: goto L_8021ECE;
    case 0x8021ED0u: goto L_8021ED0;
    case 0x8021ED2u: goto L_8021ED2;
    case 0x8021ED4u: goto L_8021ED4;
    case 0x8021ED6u: goto L_8021ED6;
    case 0x8021ED8u: goto L_8021ED8;
    case 0x8021EDAu: goto L_8021EDA;
    case 0x8021EDCu: goto L_8021EDC;
    case 0x8021EDEu: goto L_8021EDE;
    case 0x8021EE0u: goto L_8021EE0;
    case 0x8021EE2u: goto L_8021EE2;
    case 0x8021EE4u: goto L_8021EE4;
    default: goto bad;
    }
L_8021EA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021EA2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8021EA4: cyc -= 2; r0 = rd8(r1 + 14);
L_8021EA6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021EA8: cyc -= 2; w8(r1 + 14, r0);
L_8021EAA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8021EAC: cyc -= 2; CMP(r0, 0x0u);
L_8021EAE: cyc -= 2; if (!fz) goto L_8021EB6;
L_8021EB0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8021EB2: cyc -= 2; r14 = 0x8021EB6u;
L_8021EB4: cyc -= 2; { u32 t = r14 + 54; r14 = 0x8021EB7u; pc = t & ~1u; goto out; }
L_8021EB6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021EB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021EBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021EBC: cyc -= 2; r0 = rd8(r4 + 14);
L_8021EBE: cyc -= 2; CMP(r0, 0x0u);
L_8021EC0: cyc -= 2; if (fz) goto L_8021EC8;
L_8021EC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8021EC4: cyc -= 2; w8(r4 + 14, r0);
L_8021EC6: cyc -= 2; goto L_8021EE4;
L_8021EC8: cyc -= 2; r0 = 0x3001160u;
L_8021ECA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8021ECC: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8021ECE: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8021ED0: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8021ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021ED4: cyc -= 2; r3 = 0x70u; NZ(r3);
L_8021ED6: cyc -= 2; r14 = 0x806EEDAu;
L_8021ED8: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x8021EDBu; pc = t & ~1u; goto out; }
L_8021EDA: cyc -= 2; CMP(r0, 0x0u);
L_8021EDC: cyc -= 2; if (fz) goto L_8021EE4;
L_8021EDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021EE0: cyc -= 2; r14 = 0x8021EE4u;
L_8021EE2: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8021EE5u; pc = t & ~1u; goto out; }
L_8021EE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_693(void)
{
    REGS();
    switch (pc) {
    case 0x8021EECu: goto L_8021EEC;
    case 0x8021EEEu: goto L_8021EEE;
    case 0x8021EF0u: goto L_8021EF0;
    case 0x8021EF2u: goto L_8021EF2;
    case 0x8021EF4u: goto L_8021EF4;
    case 0x8021EF6u: goto L_8021EF6;
    case 0x8021EF8u: goto L_8021EF8;
    case 0x8021EFAu: goto L_8021EFA;
    case 0x8021EFCu: goto L_8021EFC;
    case 0x8021EFEu: goto L_8021EFE;
    case 0x8021F00u: goto L_8021F00;
    case 0x8021F02u: goto L_8021F02;
    case 0x8021F04u: goto L_8021F04;
    case 0x8021F06u: goto L_8021F06;
    case 0x8021F08u: goto L_8021F08;
    case 0x8021F0Au: goto L_8021F0A;
    case 0x8021F0Cu: goto L_8021F0C;
    case 0x8021F0Eu: goto L_8021F0E;
    case 0x8021F10u: goto L_8021F10;
    case 0x8021F12u: goto L_8021F12;
    case 0x8021F14u: goto L_8021F14;
    case 0x8021F16u: goto L_8021F16;
    case 0x8021F18u: goto L_8021F18;
    case 0x8021F1Au: goto L_8021F1A;
    default: goto bad;
    }
L_8021EEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021EEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021EF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021EF2: cyc -= 2; w8(r4 + 12, r0);
L_8021EF4: cyc -= 2; r14 = 0x7FFFEF8u;
L_8021EF6: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8021EF9u; pc = t & ~1u; goto out; }
L_8021EF8: cyc -= 2; r2 = 0x80CADFEu;
L_8021EFA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8021EFC: cyc -= 2; r1 &= r0; NZ(r1);
L_8021EFE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8021F00: cyc -= 2; ADDS(r1, r1, r2);
L_8021F02: cyc -= 2; r1 = ldr16(r1 + 0);
L_8021F04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F06: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8021F08: cyc -= 2; w16(r0 + 0, r1);
L_8021F0A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8021F0C: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8021F0E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8021F10: cyc -= 2; w16(r1 + 0, r0);
L_8021F12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021F16: cyc -= 2; r14 = 0x8003F1Au;
L_8021F18: cyc -= 2; { u32 t = r14 + 990; r14 = 0x8021F1Bu; pc = t & ~1u; goto out; }
L_8021F1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021F1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_694(void)
{
    REGS();
    switch (pc) {
    case 0x8021F20u: goto L_8021F20;
    case 0x8021F22u: goto L_8021F22;
    case 0x8021F24u: goto L_8021F24;
    case 0x8021F26u: goto L_8021F26;
    case 0x8021F28u: goto L_8021F28;
    case 0x8021F2Au: goto L_8021F2A;
    case 0x8021F2Cu: goto L_8021F2C;
    case 0x8021F2Eu: goto L_8021F2E;
    case 0x8021F30u: goto L_8021F30;
    case 0x8021F32u: goto L_8021F32;
    case 0x8021F34u: goto L_8021F34;
    case 0x8021F36u: goto L_8021F36;
    case 0x8021F38u: goto L_8021F38;
    case 0x8021F3Au: goto L_8021F3A;
    case 0x8021F3Cu: goto L_8021F3C;
    case 0x8021F3Eu: goto L_8021F3E;
    default: goto bad;
    }
L_8021F20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8021F22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021F24: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8021F26: cyc -= 2; r0 = ldr16(r0 + 0);
L_8021F28: cyc -= 2; CMP(r0, 0x0u);
L_8021F2A: cyc -= 2; if (!fz) { pc = 0x8021F44u; goto out; }
L_8021F2C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8021F2E: cyc -= 2; w8(r4 + 12, r0);
L_8021F30: cyc -= 2; r14 = 0x7FFFF34u;
L_8021F32: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8021F35u; pc = t & ~1u; goto out; }
L_8021F34: cyc -= 2; r2 = 0x80CAE1Eu;
L_8021F36: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8021F38: cyc -= 2; r1 &= r0; NZ(r1);
L_8021F3A: cyc -= 2; ADDS(r1, r1, r2);
L_8021F3C: cyc -= 2; r0 = rd8(r1 + 0);
L_8021F3E: cyc -= 2; { pc = 0x8021F6Au; goto out; }
    pc = 0x8021F40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_695(void)
{
    REGS();
    switch (pc) {
    case 0x8021F44u: goto L_8021F44;
    case 0x8021F46u: goto L_8021F46;
    case 0x8021F48u: goto L_8021F48;
    case 0x8021F4Au: goto L_8021F4A;
    case 0x8021F4Cu: goto L_8021F4C;
    case 0x8021F4Eu: goto L_8021F4E;
    case 0x8021F50u: goto L_8021F50;
    case 0x8021F52u: goto L_8021F52;
    case 0x8021F54u: goto L_8021F54;
    case 0x8021F56u: goto L_8021F56;
    case 0x8021F58u: goto L_8021F58;
    case 0x8021F5Au: goto L_8021F5A;
    case 0x8021F5Cu: goto L_8021F5C;
    case 0x8021F5Eu: goto L_8021F5E;
    case 0x8021F60u: goto L_8021F60;
    case 0x8021F62u: goto L_8021F62;
    case 0x8021F64u: goto L_8021F64;
    case 0x8021F66u: goto L_8021F66;
    case 0x8021F68u: goto L_8021F68;
    case 0x8021F6Au: goto L_8021F6A;
    case 0x8021F6Cu: goto L_8021F6C;
    case 0x8021F6Eu: goto L_8021F6E;
    case 0x8021F70u: goto L_8021F70;
    case 0x8021F72u: goto L_8021F72;
    case 0x8021F74u: goto L_8021F74;
    default: goto bad;
    }
L_8021F44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F46: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8021F48: cyc -= 2; r0 = ldr16(r0 + 0);
L_8021F4A: cyc -= 2; CMP(r0, 0x0u);
L_8021F4C: cyc -= 2; if (!fz) { pc = 0x8021F7Cu; goto out; }
L_8021F4E: cyc -= 2; r0 = 0x3001160u;
L_8021F50: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8021F52: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8021F54: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8021F56: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8021F58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F5A: cyc -= 2; r3 = 0x70u; NZ(r3);
L_8021F5C: cyc -= 2; r14 = 0x806EF60u;
L_8021F5E: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8021F61u; pc = t & ~1u; goto out; }
L_8021F60: cyc -= 2; CMP(r0, 0x0u);
L_8021F62: cyc -= 2; if (!fz) { pc = 0x8021F7Cu; goto out; }
L_8021F64: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8021F66: cyc -= 2; w8(r4 + 12, r0);
L_8021F68: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8021F6A: cyc -= 2; w8(r4 + 14, r0);
L_8021F6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F6E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8021F70: cyc -= 2; r14 = 0x8003F74u;
L_8021F72: cyc -= 2; { u32 t = r14 + 900; r14 = 0x8021F75u; pc = t & ~1u; goto out; }
L_8021F74: cyc -= 2; { pc = 0x8021FA0u; goto out; }
    pc = 0x8021F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_696(void)
{
    REGS();
    switch (pc) {
    case 0x8021F7Cu: goto L_8021F7C;
    case 0x8021F7Eu: goto L_8021F7E;
    case 0x8021F80u: goto L_8021F80;
    case 0x8021F82u: goto L_8021F82;
    case 0x8021F84u: goto L_8021F84;
    case 0x8021F86u: goto L_8021F86;
    case 0x8021F88u: goto L_8021F88;
    case 0x8021F8Au: goto L_8021F8A;
    case 0x8021F8Cu: goto L_8021F8C;
    case 0x8021F8Eu: goto L_8021F8E;
    case 0x8021F90u: goto L_8021F90;
    case 0x8021F92u: goto L_8021F92;
    case 0x8021F94u: goto L_8021F94;
    case 0x8021F96u: goto L_8021F96;
    case 0x8021F98u: goto L_8021F98;
    case 0x8021F9Au: goto L_8021F9A;
    case 0x8021F9Cu: goto L_8021F9C;
    case 0x8021F9Eu: goto L_8021F9E;
    case 0x8021FA0u: goto L_8021FA0;
    default: goto bad;
    }
L_8021F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F7E: cyc -= 2; r14 = 0x8048F82u;
L_8021F80: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8021F83u; pc = t & ~1u; goto out; }
L_8021F82: cyc -= 2; CMP(r0, 0x0u);
L_8021F84: cyc -= 2; if (fz) goto L_8021F90;
L_8021F86: cyc -= 2; r14 = 0x7FFFF8Au;
L_8021F88: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8021F8Bu; pc = t & ~1u; goto out; }
L_8021F8A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8021F8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8021F8E: cyc -= 2; goto L_8021F96;
L_8021F90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F92: cyc -= 2; r14 = 0x8048F96u;
L_8021F94: cyc -= 2; { u32 t = r14 + 3178; r14 = 0x8021F97u; pc = t & ~1u; goto out; }
L_8021F96: cyc -= 2; w8(r4 + 21, r0);
L_8021F98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021F9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021F9C: cyc -= 2; r14 = 0x8003FA0u;
L_8021F9E: cyc -= 2; { u32 t = r14 + 856; r14 = 0x8021FA1u; pc = t & ~1u; goto out; }
L_8021FA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_697(void)
{
    REGS();
    switch (pc) {
    case 0x8021FA4u: goto L_8021FA4;
    case 0x8021FA6u: goto L_8021FA6;
    case 0x8021FA8u: goto L_8021FA8;
    case 0x8021FAAu: goto L_8021FAA;
    case 0x8021FACu: goto L_8021FAC;
    case 0x8021FAEu: goto L_8021FAE;
    case 0x8021FB0u: goto L_8021FB0;
    case 0x8021FB2u: goto L_8021FB2;
    case 0x8021FB4u: goto L_8021FB4;
    case 0x8021FB6u: goto L_8021FB6;
    case 0x8021FB8u: goto L_8021FB8;
    case 0x8021FBAu: goto L_8021FBA;
    case 0x8021FBCu: goto L_8021FBC;
    case 0x8021FBEu: goto L_8021FBE;
    case 0x8021FC0u: goto L_8021FC0;
    case 0x8021FC2u: goto L_8021FC2;
    case 0x8021FC4u: goto L_8021FC4;
    case 0x8021FC6u: goto L_8021FC6;
    case 0x8021FC8u: goto L_8021FC8;
    case 0x8021FCAu: goto L_8021FCA;
    case 0x8021FCCu: goto L_8021FCC;
    case 0x8021FCEu: goto L_8021FCE;
    default: goto bad;
    }
L_8021FA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8021FA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8021FA8: cyc -= 2; r5 = 0x80CAE5Cu;
L_8021FAA: cyc -= 2; r14 = 0x8001FAEu;
L_8021FAC: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8021FAFu; pc = t & ~1u; goto out; }
L_8021FAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8021FB0: cyc -= 2; ADDS(r0, r0, r5);
L_8021FB2: cyc -= 2; r1 = ldr32(r0 + 0);
L_8021FB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8021FB6: cyc -= 2; r14 = 0x7FFFFBAu;
L_8021FB8: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x8021FBBu; pc = t & ~1u; goto out; }
L_8021FBA: cyc -= 2; r1 = 0x80CAFCCu;
L_8021FBC: cyc -= 2; r0 = rd8(r4 + 11);
L_8021FBE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8021FC0: cyc -= 2; ADDS(r0, r0, r1);
L_8021FC2: cyc -= 2; r1 = rd8(r4 + 30);
L_8021FC4: cyc -= 2; r0 = ldr32(r0 + 0);
L_8021FC6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021FC8: cyc -= 2; ADDS(r1, r1, r0);
L_8021FCA: cyc -= 2; r0 = ldr32(r1 + 0);
L_8021FCC: cyc -= 2; w32(r4 + 72, r0);
L_8021FCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_698(void)
{
    REGS();
    switch (pc) {
    case 0x8021FD8u: goto L_8021FD8;
    case 0x8021FDAu: goto L_8021FDA;
    case 0x8021FDCu: goto L_8021FDC;
    case 0x8021FDEu: goto L_8021FDE;
    case 0x8021FE0u: goto L_8021FE0;
    case 0x8021FE2u: goto L_8021FE2;
    case 0x8021FE4u: goto L_8021FE4;
    case 0x8021FE6u: goto L_8021FE6;
    case 0x8021FE8u: goto L_8021FE8;
    default: goto bad;
    }
L_8021FD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021FDA: cyc -= 2; r2 = 0x80CAE74u;
L_8021FDC: cyc -= 2; r1 = rd8(r0 + 12);
L_8021FDE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8021FE0: cyc -= 2; ADDS(r1, r1, r2);
L_8021FE2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8021FE4: cyc -= 2; r14 = 0x7FFFFE8u;
L_8021FE6: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8021FE9u; pc = t & ~1u; goto out; }
L_8021FE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_699(void)
{
    REGS();
    switch (pc) {
    case 0x8021FF0u: goto L_8021FF0;
    case 0x8021FF2u: goto L_8021FF2;
    case 0x8021FF4u: goto L_8021FF4;
    case 0x8021FF6u: goto L_8021FF6;
    case 0x8021FF8u: goto L_8021FF8;
    default: goto bad;
    }
L_8021FF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8021FF2: cyc -= 2; r1 = 0x80CAE5Cu;
L_8021FF4: cyc -= 2; r14 = 0x8049FF8u;
L_8021FF6: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8021FF9u; pc = t & ~1u; goto out; }
L_8021FF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_700(void)
{
    REGS();
    switch (pc) {
    case 0x8022000u: goto L_8022000;
    case 0x8022002u: goto L_8022002;
    case 0x8022004u: goto L_8022004;
    case 0x8022006u: goto L_8022006;
    case 0x8022008u: goto L_8022008;
    case 0x802200Au: goto L_802200A;
    case 0x802200Cu: goto L_802200C;
    case 0x802200Eu: goto L_802200E;
    case 0x8022010u: goto L_8022010;
    case 0x8022012u: goto L_8022012;
    case 0x8022014u: goto L_8022014;
    case 0x8022016u: goto L_8022016;
    case 0x8022018u: goto L_8022018;
    case 0x802201Au: goto L_802201A;
    case 0x802201Cu: goto L_802201C;
    case 0x802201Eu: goto L_802201E;
    case 0x8022020u: goto L_8022020;
    case 0x8022022u: goto L_8022022;
    case 0x8022024u: goto L_8022024;
    case 0x8022026u: goto L_8022026;
    case 0x8022028u: goto L_8022028;
    case 0x802202Au: goto L_802202A;
    case 0x802202Cu: goto L_802202C;
    default: goto bad;
    }
L_8022000: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022002: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022004: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8022006: cyc -= 2; r0 = ldr16(r0 + 0);
L_8022008: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802200A: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_802200C: cyc -= 2; r1 = ldr16(r1 + 0);
L_802200E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8022010: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8022012: cyc -= 2; r2 = rd8(r2 + 0);
L_8022014: cyc -= 2; r14 = 0x8000018u;
L_8022016: cyc -= 2; { u32 t = r14 + 398; r14 = 0x8022019u; pc = t & ~1u; goto out; }
L_8022018: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802201A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802201C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802201E: cyc -= 2; r14 = 0x80A2022u;
L_8022020: cyc -= 2; { u32 t = r14 + 422; r14 = 0x8022023u; pc = t & ~1u; goto out; }
L_8022022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022024: cyc -= 2; r14 = 0x8049028u;
L_8022026: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8022029u; pc = t & ~1u; goto out; }
L_8022028: cyc -= 2; r14 = 0x805E02Cu;
L_802202A: cyc -= 2; { u32 t = r14 + 476; r14 = 0x802202Du; pc = t & ~1u; goto out; }
L_802202C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802202Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_701(void)
{
    REGS();
    switch (pc) {
    case 0x8022030u: goto L_8022030;
    case 0x8022032u: goto L_8022032;
    case 0x8022034u: goto L_8022034;
    case 0x8022036u: goto L_8022036;
    case 0x8022038u: goto L_8022038;
    case 0x802203Au: goto L_802203A;
    case 0x802203Cu: goto L_802203C;
    case 0x802203Eu: goto L_802203E;
    case 0x8022040u: goto L_8022040;
    case 0x8022042u: goto L_8022042;
    case 0x8022044u: goto L_8022044;
    case 0x8022046u: goto L_8022046;
    case 0x8022048u: goto L_8022048;
    case 0x802204Au: goto L_802204A;
    case 0x802204Cu: goto L_802204C;
    case 0x802204Eu: goto L_802204E;
    case 0x8022050u: goto L_8022050;
    case 0x8022052u: goto L_8022052;
    case 0x8022054u: goto L_8022054;
    case 0x8022056u: goto L_8022056;
    case 0x8022058u: goto L_8022058;
    case 0x802205Au: goto L_802205A;
    case 0x802205Cu: goto L_802205C;
    case 0x802205Eu: goto L_802205E;
    case 0x8022060u: goto L_8022060;
    case 0x8022062u: goto L_8022062;
    case 0x8022064u: goto L_8022064;
    case 0x8022066u: goto L_8022066;
    case 0x8022068u: goto L_8022068;
    case 0x802206Au: goto L_802206A;
    case 0x802206Cu: goto L_802206C;
    case 0x802206Eu: goto L_802206E;
    case 0x8022070u: goto L_8022070;
    case 0x8022072u: goto L_8022072;
    case 0x8022074u: goto L_8022074;
    case 0x8022076u: goto L_8022076;
    case 0x8022078u: goto L_8022078;
    case 0x802207Au: goto L_802207A;
    case 0x802207Cu: goto L_802207C;
    case 0x802207Eu: goto L_802207E;
    case 0x8022080u: goto L_8022080;
    case 0x8022082u: goto L_8022082;
    case 0x8022084u: goto L_8022084;
    case 0x8022086u: goto L_8022086;
    case 0x8022088u: goto L_8022088;
    case 0x802208Au: goto L_802208A;
    case 0x802208Cu: goto L_802208C;
    case 0x802208Eu: goto L_802208E;
    case 0x8022090u: goto L_8022090;
    default: goto bad;
    }
L_8022030: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022032: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022034: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022036: cyc -= 2; w8(r4 + 12, r0);
L_8022038: cyc -= 2; r1 = rd8(r4 + 10);
L_802203A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802203C: cyc -= 2; r0 &= r1; NZ(r0);
L_802203E: cyc -= 2; w8(r4 + 11, r0);
L_8022040: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8022042: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8022044: cyc -= 2; r1 = rd8(r2 + 0);
L_8022046: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8022048: cyc -= 2; SUBS(r0, 0u, r0);
L_802204A: cyc -= 2; r0 &= r1; NZ(r0);
L_802204C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802204E: cyc -= 2; r0 |= r1; NZ(r0);
L_8022050: cyc -= 2; w8(r2 + 0, r0);
L_8022052: cyc -= 2; r2 = 0x80CAE8Cu;
L_8022054: cyc -= 2; r0 = rd8(r4 + 11);
L_8022056: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8022058: cyc -= 2; ADDS(r0, r0, r2);
L_802205A: cyc -= 2; r0 = rd8(r0 + 0);
L_802205C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802205E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8022060: cyc -= 2; r1 = ldr16(r4 + 46);
L_8022062: cyc -= 2; ADDS(r0, r0, r1);
L_8022064: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022066: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8022068: cyc -= 2; w16(r1 + 0, r0);
L_802206A: cyc -= 2; r0 = rd8(r4 + 11);
L_802206C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802206E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022070: cyc -= 2; ADDS(r0, r0, r2);
L_8022072: cyc -= 2; r0 = rd8(r0 + 0);
L_8022074: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022076: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8022078: cyc -= 2; r1 = ldr16(r4 + 50);
L_802207A: cyc -= 2; ADDS(r0, r0, r1);
L_802207C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802207E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8022080: cyc -= 2; w16(r1 + 0, r0);
L_8022082: cyc -= 2; r1 = rd8(r4 + 11);
L_8022084: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022086: cyc -= 2; r14 = 0x800408Au;
L_8022088: cyc -= 2; { u32 t = r14 + 622; r14 = 0x802208Bu; pc = t & ~1u; goto out; }
L_802208A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802208C: cyc -= 2; r14 = 0x8022090u;
L_802208E: cyc -= 2; { u32 t = r14 + 300; r14 = 0x8022091u; pc = t & ~1u; goto out; }
L_8022090: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022092u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_702(void)
{
    REGS();
    switch (pc) {
    case 0x8022098u: goto L_8022098;
    case 0x802209Au: goto L_802209A;
    case 0x802209Cu: goto L_802209C;
    case 0x802209Eu: goto L_802209E;
    case 0x80220A0u: goto L_80220A0;
    case 0x80220A2u: goto L_80220A2;
    case 0x80220A4u: goto L_80220A4;
    case 0x80220A6u: goto L_80220A6;
    case 0x80220A8u: goto L_80220A8;
    case 0x80220AAu: goto L_80220AA;
    case 0x80220ACu: goto L_80220AC;
    case 0x80220AEu: goto L_80220AE;
    case 0x80220B0u: goto L_80220B0;
    case 0x80220B2u: goto L_80220B2;
    case 0x80220B4u: goto L_80220B4;
    case 0x80220B6u: goto L_80220B6;
    case 0x80220B8u: goto L_80220B8;
    case 0x80220BAu: goto L_80220BA;
    case 0x80220BCu: goto L_80220BC;
    case 0x80220BEu: goto L_80220BE;
    case 0x80220C0u: goto L_80220C0;
    case 0x80220C2u: goto L_80220C2;
    case 0x80220C4u: goto L_80220C4;
    case 0x80220C6u: goto L_80220C6;
    case 0x80220C8u: goto L_80220C8;
    case 0x80220CAu: goto L_80220CA;
    case 0x80220CCu: goto L_80220CC;
    case 0x80220CEu: goto L_80220CE;
    case 0x80220D0u: goto L_80220D0;
    case 0x80220D2u: goto L_80220D2;
    default: goto bad;
    }
L_8022098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802209A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802209C: cyc -= 2; r0 = rd8(r4 + 14);
L_802209E: cyc -= 2; CMP(r0, 0x0u);
L_80220A0: cyc -= 2; if (!fz) goto L_80220CE;
L_80220A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80220A4: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80220A6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80220A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80220AA: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80220AC: cyc -= 2; r1 = ldr16(r1 + 0);
L_80220AE: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80220B0: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80220B2: cyc -= 2; r14 = 0x806F0B6u;
L_80220B4: cyc -= 2; { u32 t = r14 + 1414; r14 = 0x80220B7u; pc = t & ~1u; goto out; }
L_80220B6: cyc -= 2; CMP(r0, 0x0u);
L_80220B8: cyc -= 2; if (fz) goto L_80220D2;
L_80220BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80220BC: cyc -= 2; w8(r4 + 12, r0);
L_80220BE: cyc -= 2; r0 = 0x12u; NZ(r0);
L_80220C0: cyc -= 2; w8(r4 + 14, r0);
L_80220C2: cyc -= 2; r1 = rd8(r4 + 11);
L_80220C4: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80220C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80220C8: cyc -= 2; r14 = 0x80040CCu;
L_80220CA: cyc -= 2; { u32 t = r14 + 556; r14 = 0x80220CDu; pc = t & ~1u; goto out; }
L_80220CC: cyc -= 2; goto L_80220D2;
L_80220CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80220D0: cyc -= 2; w8(r4 + 14, r0);
L_80220D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80220D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_703(void)
{
    REGS();
    switch (pc) {
    case 0x80220D4u: goto L_80220D4;
    case 0x80220D6u: goto L_80220D6;
    case 0x80220D8u: goto L_80220D8;
    case 0x80220DAu: goto L_80220DA;
    case 0x80220DCu: goto L_80220DC;
    case 0x80220DEu: goto L_80220DE;
    case 0x80220E0u: goto L_80220E0;
    case 0x80220E2u: goto L_80220E2;
    case 0x80220E4u: goto L_80220E4;
    case 0x80220E6u: goto L_80220E6;
    case 0x80220E8u: goto L_80220E8;
    default: goto bad;
    }
L_80220D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80220D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80220D8: cyc -= 2; r0 = rd8(r1 + 14);
L_80220DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80220DC: cyc -= 2; w8(r1 + 14, r0);
L_80220DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80220E0: cyc -= 2; CMP(r0, 0x0u);
L_80220E2: cyc -= 2; if (!fz) goto L_80220E8;
L_80220E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80220E6: cyc -= 2; w8(r1 + 12, r0);
L_80220E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80220EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_704(void)
{
    REGS();
    switch (pc) {
    case 0x80220ECu: goto L_80220EC;
    case 0x80220EEu: goto L_80220EE;
    case 0x80220F0u: goto L_80220F0;
    case 0x80220F2u: goto L_80220F2;
    case 0x80220F4u: goto L_80220F4;
    case 0x80220F6u: goto L_80220F6;
    case 0x80220F8u: goto L_80220F8;
    case 0x80220FAu: goto L_80220FA;
    case 0x80220FCu: goto L_80220FC;
    case 0x80220FEu: goto L_80220FE;
    case 0x8022100u: goto L_8022100;
    case 0x8022102u: goto L_8022102;
    case 0x8022104u: goto L_8022104;
    case 0x8022106u: goto L_8022106;
    case 0x8022108u: goto L_8022108;
    case 0x802210Au: goto L_802210A;
    case 0x802210Cu: goto L_802210C;
    case 0x802210Eu: goto L_802210E;
    case 0x8022110u: goto L_8022110;
    case 0x8022112u: goto L_8022112;
    case 0x8022114u: goto L_8022114;
    case 0x8022116u: goto L_8022116;
    case 0x8022118u: goto L_8022118;
    case 0x802211Au: goto L_802211A;
    case 0x802211Cu: goto L_802211C;
    case 0x802211Eu: goto L_802211E;
    case 0x8022120u: goto L_8022120;
    case 0x8022122u: goto L_8022122;
    case 0x8022124u: goto L_8022124;
    case 0x8022126u: goto L_8022126;
    case 0x8022128u: goto L_8022128;
    case 0x802212Au: goto L_802212A;
    case 0x802212Cu: goto L_802212C;
    case 0x802212Eu: goto L_802212E;
    case 0x8022130u: goto L_8022130;
    case 0x8022132u: goto L_8022132;
    case 0x8022134u: goto L_8022134;
    case 0x8022136u: goto L_8022136;
    case 0x8022138u: goto L_8022138;
    case 0x802213Au: goto L_802213A;
    case 0x802213Cu: goto L_802213C;
    case 0x802213Eu: goto L_802213E;
    case 0x8022140u: goto L_8022140;
    case 0x8022142u: goto L_8022142;
    case 0x8022144u: goto L_8022144;
    case 0x8022146u: goto L_8022146;
    case 0x8022148u: goto L_8022148;
    case 0x802214Au: goto L_802214A;
    case 0x802214Cu: goto L_802214C;
    case 0x802214Eu: goto L_802214E;
    case 0x8022150u: goto L_8022150;
    case 0x8022152u: goto L_8022152;
    case 0x8022154u: goto L_8022154;
    default: goto bad;
    }
L_80220EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80220EE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80220F0: cyc -= 2; r14 = 0x80040F4u;
L_80220F2: cyc -= 2; { u32 t = r14 + 536; r14 = 0x80220F5u; pc = t & ~1u; goto out; }
L_80220F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80220F6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80220F8: cyc -= 2; r1 = rd8(r0 + 0);
L_80220FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80220FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80220FE: cyc -= 2; CMP(r0, 0x0u);
L_8022100: cyc -= 2; if (fz) { pc = 0x802215Cu; goto out; }
L_8022102: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8022104: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8022106: cyc -= 2; w8(r5 + 12, r0);
L_8022108: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802210A: cyc -= 2; w8(r5 + 14, r0);
L_802210C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802210E: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8022110: cyc -= 2; w8(r0 + 0, r1);
L_8022112: cyc -= 2; r1 = rd8(r5 + 11);
L_8022114: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8022116: cyc -= 2; ADDS(r0, r0, r1);
L_8022118: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802211A: cyc -= 2; r1 = 0x80CAE94u;
L_802211C: cyc -= 2; ADDS(r4, r0, r1);
L_802211E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8022120: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8022122: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8022124: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8022126: cyc -= 2; r14 = 0x80A212Au;
L_8022128: cyc -= 2; { u32 t = r14 + 158; r14 = 0x802212Bu; pc = t & ~1u; goto out; }
L_802212A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802212C: cyc -= 2; CMP(r1, 0x0u);
L_802212E: cyc -= 2; if (fz) goto L_8022144;
L_8022130: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8022132: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8022134: cyc -= 2; r2 = ldr16(r1 + 46);
L_8022136: cyc -= 2; ADDS(r0, r0, r2);
L_8022138: cyc -= 2; w16(r1 + 46, r0);
L_802213A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802213C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802213E: cyc -= 2; r2 = ldr16(r1 + 50);
L_8022140: cyc -= 2; ADDS(r0, r0, r2);
L_8022142: cyc -= 2; w16(r1 + 50, r0);
L_8022144: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8022146: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8022148: cyc -= 2; CMP(r6, 0x5u);
L_802214A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8022120u; goto out; } goto L_8022120; }
L_802214C: cyc -= 2; r0 = 0x82u; NZ(r0);
L_802214E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8022150: cyc -= 2; r14 = 0x8004154u;
L_8022152: cyc -= 2; { u32 t = r14 + 972; r14 = 0x8022155u; pc = t & ~1u; goto out; }
L_8022154: cyc -= 2; { pc = 0x802216Cu; goto out; }
    pc = 0x8022156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_705(void)
{
    REGS();
    switch (pc) {
    case 0x802215Cu: goto L_802215C;
    case 0x802215Eu: goto L_802215E;
    case 0x8022160u: goto L_8022160;
    case 0x8022162u: goto L_8022162;
    case 0x8022164u: goto L_8022164;
    case 0x8022166u: goto L_8022166;
    case 0x8022168u: goto L_8022168;
    case 0x802216Au: goto L_802216A;
    case 0x802216Cu: goto L_802216C;
    default: goto bad;
    }
L_802215C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802215E: cyc -= 2; r0 &= r1; NZ(r0);
L_8022160: cyc -= 2; CMP(r0, 0x0u);
L_8022162: cyc -= 2; if (fz) goto L_802216C;
L_8022164: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8022166: cyc -= 2; ADDS(r1, r1, 0x44u);
L_8022168: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802216A: cyc -= 2; w8(r1 + 0, r0);
L_802216C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802216Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_706(void)
{
    REGS();
    switch (pc) {
    case 0x8022170u: goto L_8022170;
    case 0x8022172u: goto L_8022172;
    case 0x8022174u: goto L_8022174;
    case 0x8022176u: goto L_8022176;
    case 0x8022178u: goto L_8022178;
    case 0x802217Au: goto L_802217A;
    case 0x802217Cu: goto L_802217C;
    case 0x802217Eu: goto L_802217E;
    case 0x8022180u: goto L_8022180;
    case 0x8022182u: goto L_8022182;
    case 0x8022184u: goto L_8022184;
    case 0x8022186u: goto L_8022186;
    case 0x8022188u: goto L_8022188;
    case 0x802218Au: goto L_802218A;
    case 0x802218Cu: goto L_802218C;
    case 0x802218Eu: goto L_802218E;
    case 0x8022190u: goto L_8022190;
    case 0x8022192u: goto L_8022192;
    case 0x8022194u: goto L_8022194;
    case 0x8022196u: goto L_8022196;
    case 0x8022198u: goto L_8022198;
    case 0x802219Au: goto L_802219A;
    case 0x802219Cu: goto L_802219C;
    case 0x802219Eu: goto L_802219E;
    case 0x80221A0u: goto L_80221A0;
    case 0x80221A2u: goto L_80221A2;
    case 0x80221A4u: goto L_80221A4;
    case 0x80221A6u: goto L_80221A6;
    case 0x80221A8u: goto L_80221A8;
    case 0x80221AAu: goto L_80221AA;
    case 0x80221ACu: goto L_80221AC;
    case 0x80221AEu: goto L_80221AE;
    case 0x80221B0u: goto L_80221B0;
    case 0x80221B2u: goto L_80221B2;
    case 0x80221B4u: goto L_80221B4;
    case 0x80221B6u: goto L_80221B6;
    case 0x80221B8u: goto L_80221B8;
    default: goto bad;
    }
L_8022170: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022172: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022174: cyc -= 2; r14 = 0x8004178u;
L_8022176: cyc -= 2; { u32 t = r14 + 892; r14 = 0x8022179u; pc = t & ~1u; goto out; }
L_8022178: cyc -= 2; r0 = rd8(r4 + 14);
L_802217A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802217C: cyc -= 2; w8(r4 + 14, r0);
L_802217E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022180: cyc -= 2; CMP(r0, 0x0u);
L_8022182: cyc -= 2; if (!fz) goto L_8022192;
L_8022184: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8022186: cyc -= 2; w8(r4 + 12, r0);
L_8022188: cyc -= 2; r1 = rd8(r4 + 11);
L_802218A: cyc -= 2; ADDS(r1, r1, 0x8u);
L_802218C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802218E: cyc -= 2; r14 = 0x8004192u;
L_8022190: cyc -= 2; { u32 t = r14 + 358; r14 = 0x8022193u; pc = t & ~1u; goto out; }
L_8022192: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022194: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022196: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022198: cyc -= 2; r14 = 0x800419Cu;
L_802219A: cyc -= 2; { u32 t = r14 + 856; r14 = 0x802219Du; pc = t & ~1u; goto out; }
L_802219C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802219E: cyc -= 2; r14 = 0x80041A2u;
L_80221A0: cyc -= 2; { u32 t = r14 + 362; r14 = 0x80221A3u; pc = t & ~1u; goto out; }
L_80221A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80221A4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80221A6: cyc -= 2; r1 = rd8(r0 + 0);
L_80221A8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80221AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80221AC: cyc -= 2; CMP(r0, 0x0u);
L_80221AE: cyc -= 2; if (fz) goto L_80221B8;
L_80221B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80221B2: cyc -= 2; w8(r4 + 12, r0);
L_80221B4: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80221B6: cyc -= 2; w8(r4 + 14, r0);
L_80221B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80221BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_707(void)
{
    REGS();
    switch (pc) {
    case 0x80221BCu: goto L_80221BC;
    case 0x80221BEu: goto L_80221BE;
    case 0x80221C0u: goto L_80221C0;
    case 0x80221C2u: goto L_80221C2;
    case 0x80221C4u: goto L_80221C4;
    case 0x80221C6u: goto L_80221C6;
    case 0x80221C8u: goto L_80221C8;
    case 0x80221CAu: goto L_80221CA;
    case 0x80221CCu: goto L_80221CC;
    case 0x80221CEu: goto L_80221CE;
    case 0x80221D0u: goto L_80221D0;
    case 0x80221D2u: goto L_80221D2;
    case 0x80221D4u: goto L_80221D4;
    case 0x80221D6u: goto L_80221D6;
    case 0x80221D8u: goto L_80221D8;
    case 0x80221DAu: goto L_80221DA;
    case 0x80221DCu: goto L_80221DC;
    case 0x80221DEu: goto L_80221DE;
    case 0x80221E0u: goto L_80221E0;
    case 0x80221E2u: goto L_80221E2;
    case 0x80221E4u: goto L_80221E4;
    case 0x80221E6u: goto L_80221E6;
    case 0x80221E8u: goto L_80221E8;
    case 0x80221EAu: goto L_80221EA;
    case 0x80221ECu: goto L_80221EC;
    case 0x80221EEu: goto L_80221EE;
    case 0x80221F0u: goto L_80221F0;
    case 0x80221F2u: goto L_80221F2;
    case 0x80221F4u: goto L_80221F4;
    case 0x80221F6u: goto L_80221F6;
    case 0x80221F8u: goto L_80221F8;
    case 0x80221FAu: goto L_80221FA;
    case 0x80221FCu: goto L_80221FC;
    case 0x80221FEu: goto L_80221FE;
    case 0x8022200u: goto L_8022200;
    case 0x8022202u: goto L_8022202;
    case 0x8022204u: goto L_8022204;
    case 0x8022206u: goto L_8022206;
    case 0x8022208u: goto L_8022208;
    case 0x802220Au: goto L_802220A;
    case 0x802220Cu: goto L_802220C;
    case 0x802220Eu: goto L_802220E;
    case 0x8022210u: goto L_8022210;
    case 0x8022212u: goto L_8022212;
    case 0x8022214u: goto L_8022214;
    case 0x8022216u: goto L_8022216;
    case 0x8022218u: goto L_8022218;
    default: goto bad;
    }
L_80221BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80221BE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80221C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80221C2: cyc -= 2; r4 = ldrsh(r6 + r0);
L_80221C4: cyc -= 2; r1 = 0x3000BF0u;
L_80221C6: cyc -= 2; r0 = ldr16(r1 + 6);
L_80221C8: cyc -= 2; SUBS(r4, r4, r0);
L_80221CA: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80221CC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80221CE: cyc -= 2; r4 &= r2; NZ(r4);
L_80221D0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80221D2: cyc -= 2; r0 = ldrsh(r6 + r3);
L_80221D4: cyc -= 2; r1 = ldr16(r1 + 8);
L_80221D6: cyc -= 2; SUBS(r0, r0, r1);
L_80221D8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80221DA: cyc -= 2; r0 &= r2; NZ(r0);
L_80221DC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80221DE: cyc -= 2; r4 |= r0; NZ(r4);
L_80221E0: cyc -= 2; r1 = 0x80B3BB0u;
L_80221E2: cyc -= 2; r0 = rd8(r6 + 11);
L_80221E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80221E6: cyc -= 2; ADDS(r0, r0, r1);
L_80221E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80221EA: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80221EC: cyc -= 2; ADDS(r4, r4, r0);
L_80221EE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80221F0: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80221F2: cyc -= 2; w16(r0 + 0, r4);
L_80221F4: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80221F6: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80221F8: cyc -= 2; r1 = rd8(r5 + 0);
L_80221FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80221FC: cyc -= 2; r14 = 0x8000200u;
L_80221FE: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8022201u; pc = t & ~1u; goto out; }
L_8022200: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8022202: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8022204: cyc -= 2; w16(r1 + 0, r0);
L_8022206: cyc -= 2; r1 = 0x80CAEC4u;
L_8022208: cyc -= 2; r0 = rd8(r6 + 11);
L_802220A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802220C: cyc -= 2; ADDS(r0, r0, r1);
L_802220E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8022210: cyc -= 2; r2 = rd8(r5 + 0);
L_8022212: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022214: cyc -= 2; r14 = 0x7FFF218u;
L_8022216: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8022219u; pc = t & ~1u; goto out; }
L_8022218: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802221Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_708(void)
{
    REGS();
    switch (pc) {
    case 0x8022228u: goto L_8022228;
    case 0x802222Au: goto L_802222A;
    case 0x802222Cu: goto L_802222C;
    case 0x802222Eu: goto L_802222E;
    case 0x8022230u: goto L_8022230;
    default: goto bad;
    }
L_8022228: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802222A: cyc -= 2; r1 = 0x80CB070u;
L_802222C: cyc -= 2; r14 = 0x8001230u;
L_802222E: cyc -= 2; { u32 t = r14 + 182; r14 = 0x8022231u; pc = t & ~1u; goto out; }
L_8022230: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022232u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_709(void)
{
    REGS();
    switch (pc) {
    case 0x8022238u: goto L_8022238;
    case 0x802223Au: goto L_802223A;
    case 0x802223Cu: goto L_802223C;
    case 0x802223Eu: goto L_802223E;
    case 0x8022240u: goto L_8022240;
    case 0x8022242u: goto L_8022242;
    case 0x8022244u: goto L_8022244;
    case 0x8022246u: goto L_8022246;
    case 0x8022248u: goto L_8022248;
    default: goto bad;
    }
L_8022238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802223A: cyc -= 2; r2 = 0x80CB088u;
L_802223C: cyc -= 2; r1 = rd8(r0 + 12);
L_802223E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8022240: cyc -= 2; ADDS(r1, r1, r2);
L_8022242: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022244: cyc -= 2; r14 = 0x8000248u;
L_8022246: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8022249u; pc = t & ~1u; goto out; }
L_8022248: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802224Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_710(void)
{
    REGS();
    switch (pc) {
    case 0x8022250u: goto L_8022250;
    case 0x8022252u: goto L_8022252;
    case 0x8022254u: goto L_8022254;
    case 0x8022256u: goto L_8022256;
    case 0x8022258u: goto L_8022258;
    case 0x802225Au: goto L_802225A;
    case 0x802225Cu: goto L_802225C;
    case 0x802225Eu: goto L_802225E;
    case 0x8022260u: goto L_8022260;
    case 0x8022262u: goto L_8022262;
    case 0x8022264u: goto L_8022264;
    case 0x8022266u: goto L_8022266;
    case 0x8022268u: goto L_8022268;
    case 0x802226Au: goto L_802226A;
    case 0x802226Cu: goto L_802226C;
    case 0x802226Eu: goto L_802226E;
    case 0x8022270u: goto L_8022270;
    case 0x8022272u: goto L_8022272;
    case 0x8022274u: goto L_8022274;
    default: goto bad;
    }
L_8022250: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022252: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022254: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8022256: cyc -= 2; r0 = rd8(r0 + 0);
L_8022258: cyc -= 2; CMP(r0, 0x0u);
L_802225A: cyc -= 2; if (fz) { pc = 0x8022338u; goto out; }
L_802225C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802225E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8022260: cyc -= 2; r1 = rd8(r0 + 0);
L_8022262: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8022264: cyc -= 2; r0 &= r1; NZ(r0);
L_8022266: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8022268: cyc -= 2; CMP(r0, 0x18u);
L_802226A: cyc -= 2; if (fc && !fz) { pc = 0x802234Au; goto out; }
L_802226C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802226E: cyc -= 2; r1 = 0x802227Cu;
L_8022270: cyc -= 2; ADDS(r0, r0, r1);
L_8022272: cyc -= 2; r0 = ldr32(r0 + 0);
L_8022274: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8022276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_711(void)
{
    REGS();
    switch (pc) {
    case 0x80222E0u: goto L_80222E0;
    case 0x80222E2u: goto L_80222E2;
    case 0x80222E4u: goto L_80222E4;
    case 0x80222E6u: goto L_80222E6;
    case 0x80222E8u: goto L_80222E8;
    case 0x80222EAu: goto L_80222EA;
    case 0x80222ECu: goto L_80222EC;
    case 0x80222EEu: goto L_80222EE;
    case 0x80222F0u: goto L_80222F0;
    case 0x80222F2u: goto L_80222F2;
    case 0x80222F4u: goto L_80222F4;
    case 0x80222F6u: goto L_80222F6;
    case 0x80222F8u: goto L_80222F8;
    case 0x80222FAu: goto L_80222FA;
    case 0x80222FCu: goto L_80222FC;
    case 0x80222FEu: goto L_80222FE;
    case 0x8022300u: goto L_8022300;
    case 0x8022302u: goto L_8022302;
    case 0x8022304u: goto L_8022304;
    case 0x8022306u: goto L_8022306;
    case 0x8022308u: goto L_8022308;
    case 0x802230Au: goto L_802230A;
    case 0x802230Cu: goto L_802230C;
    case 0x802230Eu: goto L_802230E;
    case 0x8022310u: goto L_8022310;
    case 0x8022312u: goto L_8022312;
    case 0x8022314u: goto L_8022314;
    case 0x8022316u: goto L_8022316;
    case 0x8022318u: goto L_8022318;
    case 0x802231Au: goto L_802231A;
    case 0x802231Cu: goto L_802231C;
    case 0x802231Eu: goto L_802231E;
    case 0x8022320u: goto L_8022320;
    case 0x8022322u: goto L_8022322;
    case 0x8022324u: goto L_8022324;
    case 0x8022326u: goto L_8022326;
    case 0x8022328u: goto L_8022328;
    case 0x802232Au: goto L_802232A;
    case 0x802232Cu: goto L_802232C;
    case 0x802232Eu: goto L_802232E;
    case 0x8022330u: goto L_8022330;
    case 0x8022332u: goto L_8022332;
    default: goto bad;
    }
L_80222E0: cyc -= 2; r0 = 0x3003F80u;
L_80222E2: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80222E4: cyc -= 2; r1 = ldr16(r0 + 0);
L_80222E6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80222E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80222EA: cyc -= 2; CMP(r0, 0x0u);
L_80222EC: cyc -= 2; if (fz) { pc = 0x802234Au; goto out; }
L_80222EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80222F0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80222F2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80222F4: cyc -= 2; r14 = 0x80A12F8u;
L_80222F6: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x80222F9u; pc = t & ~1u; goto out; }
L_80222F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80222FA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80222FC: cyc -= 2; r14 = 0x804A300u;
L_80222FE: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8022301u; pc = t & ~1u; goto out; }
L_8022300: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8022302: cyc -= 2; CMP(r5, 0x0u);
L_8022304: cyc -= 2; if (fz) { pc = 0x802234Au; goto out; }
L_8022306: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022308: cyc -= 2; w8(r5 + 11, r0);
L_802230A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802230C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802230E: cyc -= 2; r14 = 0x8049312u;
L_8022310: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x8022313u; pc = t & ~1u; goto out; }
L_8022312: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8022314: cyc -= 2; w8(r4 + 12, r0);
L_8022316: cyc -= 2; r1 = rd8(r4 + 16);
L_8022318: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802231A: cyc -= 2; r0 &= r1; NZ(r0);
L_802231C: cyc -= 2; w8(r4 + 16, r0);
L_802231E: cyc -= 2; r1 = rd8(r4 + 24);
L_8022320: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8022322: cyc -= 2; SUBS(r0, 0u, r0);
L_8022324: cyc -= 2; r0 &= r1; NZ(r0);
L_8022326: cyc -= 2; w8(r4 + 24, r0);
L_8022328: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802232A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_802232C: cyc -= 2; r0 = rd8(r0 + 0);
L_802232E: cyc -= 2; w8(r4 + 21, r0);
L_8022330: cyc -= 2; w32(r4 + 84, r5);
L_8022332: cyc -= 2; { pc = 0x802234Au; goto out; }
    pc = 0x8022334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_712(void)
{
    REGS();
    switch (pc) {
    case 0x8022338u: goto L_8022338;
    case 0x802233Au: goto L_802233A;
    case 0x802233Cu: goto L_802233C;
    case 0x802233Eu: goto L_802233E;
    case 0x8022340u: goto L_8022340;
    case 0x8022342u: goto L_8022342;
    case 0x8022344u: goto L_8022344;
    case 0x8022346u: goto L_8022346;
    case 0x8022348u: goto L_8022348;
    case 0x802234Au: goto L_802234A;
    case 0x802234Cu: goto L_802234C;
    case 0x802234Eu: goto L_802234E;
    case 0x8022350u: goto L_8022350;
    case 0x8022352u: goto L_8022352;
    default: goto bad;
    }
L_8022338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802233A: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802233C: cyc -= 2; r0 = rd8(r0 + 0);
L_802233E: cyc -= 2; CMP(r0, 0x94u);
L_8022340: cyc -= 2; if (fz) goto L_802234A;
L_8022342: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022344: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8022346: cyc -= 2; r14 = 0x800334Au;
L_8022348: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x802234Bu; pc = t & ~1u; goto out; }
L_802234A: cyc -= 2; r1 = 0x80CB070u;
L_802234C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802234E: cyc -= 2; r14 = 0x804A352u;
L_8022350: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x8022353u; pc = t & ~1u; goto out; }
L_8022352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_713(void)
{
    REGS();
    switch (pc) {
    case 0x8022358u: goto L_8022358;
    default: goto bad;
    }
L_8022358: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802235Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_714(void)
{
    REGS();
    switch (pc) {
    case 0x802235Cu: goto L_802235C;
    case 0x802235Eu: goto L_802235E;
    case 0x8022360u: goto L_8022360;
    case 0x8022362u: goto L_8022362;
    case 0x8022364u: goto L_8022364;
    case 0x8022366u: goto L_8022366;
    case 0x8022368u: goto L_8022368;
    case 0x802236Au: goto L_802236A;
    case 0x802236Cu: goto L_802236C;
    case 0x802236Eu: goto L_802236E;
    case 0x8022370u: goto L_8022370;
    case 0x8022372u: goto L_8022372;
    case 0x8022374u: goto L_8022374;
    case 0x8022376u: goto L_8022376;
    case 0x8022378u: goto L_8022378;
    case 0x802237Au: goto L_802237A;
    case 0x802237Cu: goto L_802237C;
    case 0x802237Eu: goto L_802237E;
    case 0x8022380u: goto L_8022380;
    default: goto bad;
    }
L_802235C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802235E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022360: cyc -= 2; r14 = 0x804A364u;
L_8022362: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8022365u; pc = t & ~1u; goto out; }
L_8022364: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022366: cyc -= 2; w8(r4 + 12, r0);
L_8022368: cyc -= 2; r14 = 0x800036Cu;
L_802236A: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x802236Du; pc = t & ~1u; goto out; }
L_802236C: cyc -= 2; w8(r4 + 14, r0);
L_802236E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022370: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022372: cyc -= 2; r14 = 0x8049376u;
L_8022374: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8022377u; pc = t & ~1u; goto out; }
L_8022376: cyc -= 2; w8(r4 + 21, r0);
L_8022378: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802237A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802237C: cyc -= 2; r14 = 0x8003380u;
L_802237E: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x8022381u; pc = t & ~1u; goto out; }
L_8022380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_715(void)
{
    REGS();
    switch (pc) {
    case 0x8022384u: goto L_8022384;
    case 0x8022386u: goto L_8022386;
    case 0x8022388u: goto L_8022388;
    case 0x802238Au: goto L_802238A;
    case 0x802238Cu: goto L_802238C;
    case 0x802238Eu: goto L_802238E;
    case 0x8022390u: goto L_8022390;
    case 0x8022392u: goto L_8022392;
    case 0x8022394u: goto L_8022394;
    case 0x8022396u: goto L_8022396;
    case 0x8022398u: goto L_8022398;
    case 0x802239Au: goto L_802239A;
    case 0x802239Cu: goto L_802239C;
    case 0x802239Eu: goto L_802239E;
    case 0x80223A0u: goto L_80223A0;
    case 0x80223A2u: goto L_80223A2;
    case 0x80223A4u: goto L_80223A4;
    case 0x80223A6u: goto L_80223A6;
    case 0x80223A8u: goto L_80223A8;
    case 0x80223AAu: goto L_80223AA;
    case 0x80223ACu: goto L_80223AC;
    case 0x80223AEu: goto L_80223AE;
    case 0x80223B0u: goto L_80223B0;
    case 0x80223B2u: goto L_80223B2;
    case 0x80223B4u: goto L_80223B4;
    case 0x80223B6u: goto L_80223B6;
    case 0x80223B8u: goto L_80223B8;
    case 0x80223BAu: goto L_80223BA;
    case 0x80223BCu: goto L_80223BC;
    case 0x80223BEu: goto L_80223BE;
    case 0x80223C0u: goto L_80223C0;
    case 0x80223C2u: goto L_80223C2;
    case 0x80223C4u: goto L_80223C4;
    case 0x80223C6u: goto L_80223C6;
    case 0x80223C8u: goto L_80223C8;
    case 0x80223CAu: goto L_80223CA;
    case 0x80223CCu: goto L_80223CC;
    case 0x80223CEu: goto L_80223CE;
    case 0x80223D0u: goto L_80223D0;
    case 0x80223D2u: goto L_80223D2;
    case 0x80223D4u: goto L_80223D4;
    default: goto bad;
    }
L_8022384: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022386: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022388: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802238A: cyc -= 2; r14 = 0x804938Eu;
L_802238C: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x802238Fu; pc = t & ~1u; goto out; }
L_802238E: cyc -= 2; CMP(r0, 0x0u);
L_8022390: cyc -= 2; if (fz) goto L_80223C8;
L_8022392: cyc -= 2; r1 = rd8(r4 + 14);
L_8022394: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8022396: cyc -= 2; w8(r4 + 14, r0);
L_8022398: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802239A: cyc -= 2; r0 &= r1; NZ(r0);
L_802239C: cyc -= 2; CMP(r0, 0x0u);
L_802239E: cyc -= 2; if (!fz) goto L_80223B4;
L_80223A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80223A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80223A4: cyc -= 2; r14 = 0x80493A8u;
L_80223A6: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x80223A9u; pc = t & ~1u; goto out; }
L_80223A8: cyc -= 2; w8(r4 + 21, r0);
L_80223AA: cyc -= 2; r14 = 0x80003AEu;
L_80223AC: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80223AFu; pc = t & ~1u; goto out; }
L_80223AE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80223B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80223B2: cyc -= 2; w8(r4 + 15, r0);
L_80223B4: cyc -= 2; r0 = rd8(r4 + 15);
L_80223B6: cyc -= 2; CMP(r0, 0x0u);
L_80223B8: cyc -= 2; if (!fz) goto L_80223C2;
L_80223BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80223BC: cyc -= 2; r14 = 0x80AE3C0u;
L_80223BE: cyc -= 2; { u32 t = r14 + 296; r14 = 0x80223C1u; pc = t & ~1u; goto out; }
L_80223C0: cyc -= 2; goto L_80223CE;
L_80223C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80223C4: cyc -= 2; w8(r4 + 15, r0);
L_80223C6: cyc -= 2; goto L_80223CE;
L_80223C8: cyc -= 2; r14 = 0x80003CCu;
L_80223CA: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x80223CDu; pc = t & ~1u; goto out; }
L_80223CC: cyc -= 2; w8(r4 + 14, r0);
L_80223CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80223D0: cyc -= 2; r14 = 0x80033D4u;
L_80223D2: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80223D5u; pc = t & ~1u; goto out; }
L_80223D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80223D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_716(void)
{
    REGS();
    switch (pc) {
    case 0x80223D8u: goto L_80223D8;
    case 0x80223DAu: goto L_80223DA;
    case 0x80223DCu: goto L_80223DC;
    case 0x80223DEu: goto L_80223DE;
    case 0x80223E0u: goto L_80223E0;
    case 0x80223E2u: goto L_80223E2;
    case 0x80223E4u: goto L_80223E4;
    case 0x80223E6u: goto L_80223E6;
    case 0x80223E8u: goto L_80223E8;
    case 0x80223EAu: goto L_80223EA;
    case 0x80223ECu: goto L_80223EC;
    case 0x80223EEu: goto L_80223EE;
    case 0x80223F0u: goto L_80223F0;
    case 0x80223F2u: goto L_80223F2;
    case 0x80223F4u: goto L_80223F4;
    case 0x80223F6u: goto L_80223F6;
    case 0x80223F8u: goto L_80223F8;
    case 0x80223FAu: goto L_80223FA;
    case 0x80223FCu: goto L_80223FC;
    case 0x80223FEu: goto L_80223FE;
    case 0x8022400u: goto L_8022400;
    case 0x8022402u: goto L_8022402;
    case 0x8022404u: goto L_8022404;
    case 0x8022406u: goto L_8022406;
    case 0x8022408u: goto L_8022408;
    case 0x802240Au: goto L_802240A;
    case 0x802240Cu: goto L_802240C;
    case 0x802240Eu: goto L_802240E;
    case 0x8022410u: goto L_8022410;
    default: goto bad;
    }
L_80223D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80223DA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80223DC: cyc -= 2; r1 = ldr32(r3 + 84);
L_80223DE: cyc -= 2; CMP(r1, 0x0u);
L_80223E0: cyc -= 2; if (fz) goto L_80223F0;
L_80223E2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80223E4: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80223E6: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80223E8: cyc -= 2; w8(r2 + 0, r0);
L_80223EA: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80223EC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80223EE: cyc -= 2; w8(r1 + 0, r0);
L_80223F0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80223F2: cyc -= 2; r14 = 0x805D3F6u;
L_80223F4: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x80223F7u; pc = t & ~1u; goto out; }
L_80223F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80223F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80223FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80223FC: cyc -= 2; r1 = 0x80CB150u;
L_80223FE: cyc -= 2; r14 = 0x8000402u;
L_8022400: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8022403u; pc = t & ~1u; goto out; }
L_8022402: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8022404: cyc -= 2; SUBS(r3, 0u, r3);
L_8022406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022408: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802240A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802240C: cyc -= 2; r14 = 0x804A410u;
L_802240E: cyc -= 2; { u32 t = r14 + 696; r14 = 0x8022411u; pc = t & ~1u; goto out; }
L_8022410: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022412u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_717(void)
{
    REGS();
    switch (pc) {
    case 0x8022418u: goto L_8022418;
    case 0x802241Au: goto L_802241A;
    case 0x802241Cu: goto L_802241C;
    case 0x802241Eu: goto L_802241E;
    case 0x8022420u: goto L_8022420;
    case 0x8022422u: goto L_8022422;
    case 0x8022424u: goto L_8022424;
    case 0x8022426u: goto L_8022426;
    case 0x8022428u: goto L_8022428;
    default: goto bad;
    }
L_8022418: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802241A: cyc -= 2; r2 = 0x80CB168u;
L_802241C: cyc -= 2; r1 = rd8(r0 + 12);
L_802241E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8022420: cyc -= 2; ADDS(r1, r1, r2);
L_8022422: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022424: cyc -= 2; r14 = 0x8000428u;
L_8022426: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8022429u; pc = t & ~1u; goto out; }
L_8022428: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802242Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_718(void)
{
    REGS();
    switch (pc) {
    case 0x8022430u: goto L_8022430;
    case 0x8022432u: goto L_8022432;
    case 0x8022434u: goto L_8022434;
    case 0x8022436u: goto L_8022436;
    case 0x8022438u: goto L_8022438;
    case 0x802243Au: goto L_802243A;
    case 0x802243Cu: goto L_802243C;
    case 0x802243Eu: goto L_802243E;
    case 0x8022440u: goto L_8022440;
    case 0x8022442u: goto L_8022442;
    case 0x8022444u: goto L_8022444;
    case 0x8022446u: goto L_8022446;
    case 0x8022448u: goto L_8022448;
    case 0x802244Au: goto L_802244A;
    case 0x802244Cu: goto L_802244C;
    case 0x802244Eu: goto L_802244E;
    case 0x8022450u: goto L_8022450;
    case 0x8022452u: goto L_8022452;
    case 0x8022454u: goto L_8022454;
    case 0x8022456u: goto L_8022456;
    case 0x8022458u: goto L_8022458;
    case 0x802245Au: goto L_802245A;
    case 0x802245Cu: goto L_802245C;
    case 0x802245Eu: goto L_802245E;
    case 0x8022460u: goto L_8022460;
    case 0x8022462u: goto L_8022462;
    default: goto bad;
    }
L_8022430: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8022432: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022434: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8022436: cyc -= 2; ADDS(r5, r5, 0x45u);
L_8022438: cyc -= 2; r0 = rd8(r5 + 0);
L_802243A: cyc -= 2; CMP(r0, 0x0u);
L_802243C: cyc -= 2; if (!fz) goto L_8022440;
L_802243E: cyc -= 2; { pc = 0x8022566u; goto out; }
L_8022440: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022442: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8022444: cyc -= 2; r1 = rd8(r0 + 0);
L_8022446: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8022448: cyc -= 2; CMP(r1, 0x65u);
L_802244A: cyc -= 2; if (!fz) { pc = 0x8022506u; goto out; }
L_802244C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802244E: cyc -= 2; r1 = rd8(r0 + 0);
L_8022450: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8022452: cyc -= 2; r0 &= r1; NZ(r0);
L_8022454: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8022456: cyc -= 2; CMP(r0, 0x18u);
L_8022458: cyc -= 2; if (fc && !fz) { pc = 0x8022524u; goto out; }
L_802245A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802245C: cyc -= 2; r1 = 0x8022468u;
L_802245E: cyc -= 2; ADDS(r0, r0, r1);
L_8022460: cyc -= 2; r0 = ldr32(r0 + 0);
L_8022462: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8022464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_719(void)
{
    REGS();
    switch (pc) {
    case 0x80224CCu: goto L_80224CC;
    case 0x80224CEu: goto L_80224CE;
    case 0x80224D0u: goto L_80224D0;
    case 0x80224D2u: goto L_80224D2;
    case 0x80224D4u: goto L_80224D4;
    case 0x80224D6u: goto L_80224D6;
    case 0x80224D8u: goto L_80224D8;
    case 0x80224DAu: goto L_80224DA;
    case 0x80224DCu: goto L_80224DC;
    case 0x80224DEu: goto L_80224DE;
    case 0x80224E0u: goto L_80224E0;
    case 0x80224E2u: goto L_80224E2;
    case 0x80224E4u: goto L_80224E4;
    default: goto bad;
    }
L_80224CC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80224CE: cyc -= 2; w8(r4 + 12, r0);
L_80224D0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80224D2: cyc -= 2; w8(r4 + 15, r0);
L_80224D4: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_80224D6: cyc -= 2; w8(r6 + 0, r0);
L_80224D8: cyc -= 2; r0 = 0x80FC9ACu;
L_80224DA: cyc -= 2; w32(r4 + 72, r0);
L_80224DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80224DE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80224E0: cyc -= 2; r14 = 0x80034E4u;
L_80224E2: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80224E5u; pc = t & ~1u; goto out; }
L_80224E4: cyc -= 2; { pc = 0x8022524u; goto out; }
    pc = 0x80224E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_720(void)
{
    REGS();
    switch (pc) {
    case 0x80224ECu: goto L_80224EC;
    case 0x80224EEu: goto L_80224EE;
    case 0x80224F0u: goto L_80224F0;
    case 0x80224F2u: goto L_80224F2;
    case 0x80224F4u: goto L_80224F4;
    case 0x80224F6u: goto L_80224F6;
    case 0x80224F8u: goto L_80224F8;
    case 0x80224FAu: goto L_80224FA;
    case 0x80224FCu: goto L_80224FC;
    case 0x80224FEu: goto L_80224FE;
    case 0x8022500u: goto L_8022500;
    case 0x8022502u: goto L_8022502;
    case 0x8022504u: goto L_8022504;
    case 0x8022506u: goto L_8022506;
    case 0x8022508u: goto L_8022508;
    case 0x802250Au: goto L_802250A;
    case 0x802250Cu: goto L_802250C;
    case 0x802250Eu: goto L_802250E;
    case 0x8022510u: goto L_8022510;
    case 0x8022512u: goto L_8022512;
    case 0x8022514u: goto L_8022514;
    case 0x8022516u: goto L_8022516;
    case 0x8022518u: goto L_8022518;
    case 0x802251Au: goto L_802251A;
    case 0x802251Cu: goto L_802251C;
    case 0x802251Eu: goto L_802251E;
    case 0x8022520u: goto L_8022520;
    case 0x8022522u: goto L_8022522;
    case 0x8022524u: goto L_8022524;
    case 0x8022526u: goto L_8022526;
    case 0x8022528u: goto L_8022528;
    case 0x802252Au: goto L_802252A;
    case 0x802252Cu: goto L_802252C;
    case 0x802252Eu: goto L_802252E;
    case 0x8022530u: goto L_8022530;
    case 0x8022532u: goto L_8022532;
    case 0x8022534u: goto L_8022534;
    case 0x8022536u: goto L_8022536;
    case 0x8022538u: goto L_8022538;
    case 0x802253Au: goto L_802253A;
    case 0x802253Cu: goto L_802253C;
    case 0x802253Eu: goto L_802253E;
    case 0x8022540u: goto L_8022540;
    case 0x8022542u: goto L_8022542;
    case 0x8022544u: goto L_8022544;
    case 0x8022546u: goto L_8022546;
    case 0x8022548u: goto L_8022548;
    case 0x802254Au: goto L_802254A;
    case 0x802254Cu: goto L_802254C;
    case 0x802254Eu: goto L_802254E;
    case 0x8022550u: goto L_8022550;
    case 0x8022552u: goto L_8022552;
    case 0x8022554u: goto L_8022554;
    case 0x8022556u: goto L_8022556;
    case 0x8022558u: goto L_8022558;
    case 0x802255Au: goto L_802255A;
    case 0x802255Cu: goto L_802255C;
    case 0x802255Eu: goto L_802255E;
    case 0x8022560u: goto L_8022560;
    case 0x8022562u: goto L_8022562;
    case 0x8022564u: goto L_8022564;
    case 0x8022566u: goto L_8022566;
    case 0x8022568u: goto L_8022568;
    case 0x802256Au: goto L_802256A;
    case 0x802256Cu: goto L_802256C;
    case 0x802256Eu: goto L_802256E;
    case 0x8022570u: goto L_8022570;
    case 0x8022572u: goto L_8022572;
    case 0x8022574u: goto L_8022574;
    case 0x8022576u: goto L_8022576;
    case 0x8022578u: goto L_8022578;
    case 0x802257Au: goto L_802257A;
    case 0x802257Cu: goto L_802257C;
    case 0x802257Eu: goto L_802257E;
    default: goto bad;
    }
L_80224EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80224EE: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80224F0: cyc -= 2; r14 = 0x804A4F4u;
L_80224F2: cyc -= 2; { u32 t = r14 + 548; r14 = 0x80224F5u; pc = t & ~1u; goto out; }
L_80224F4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80224F6: cyc -= 2; w8(r4 + 12, r0);
L_80224F8: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_80224FA: cyc -= 2; w8(r6 + 0, r0);
L_80224FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80224FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022500: cyc -= 2; r14 = 0x8003504u;
L_8022502: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8022505u; pc = t & ~1u; goto out; }
L_8022504: cyc -= 2; goto L_8022524;
L_8022506: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022508: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802250A: cyc -= 2; r0 = rd8(r0 + 0);
L_802250C: cyc -= 2; CMP(r0, 0x94u);
L_802250E: cyc -= 2; if (!fz) goto L_8022524;
L_8022510: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022512: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8022514: cyc -= 2; r14 = 0x804A518u;
L_8022516: cyc -= 2; { u32 t = r14 + 512; r14 = 0x8022519u; pc = t & ~1u; goto out; }
L_8022518: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802251A: cyc -= 2; w8(r4 + 12, r0);
L_802251C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802251E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022520: cyc -= 2; r14 = 0x8003524u;
L_8022522: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8022525u; pc = t & ~1u; goto out; }
L_8022524: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022526: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8022528: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802252A: cyc -= 2; ADDS(r1, r1, 0x45u);
L_802252C: cyc -= 2; r2 = rd8(r0 + 0);
L_802252E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8022530: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8022532: cyc -= 2; r0 = rd8(r5 + 0);
L_8022534: cyc -= 2; CMP(r2, r0);
L_8022536: cyc -= 2; if (fz) goto L_802254A;
L_8022538: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802253A: cyc -= 2; w8(r4 + 12, r0);
L_802253C: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_802253E: cyc -= 2; w8(r6 + 0, r0);
L_8022540: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022542: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022544: cyc -= 2; r14 = 0x8003548u;
L_8022546: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8022549u; pc = t & ~1u; goto out; }
L_8022548: cyc -= 2; goto L_8022572;
L_802254A: cyc -= 2; r0 = rd8(r4 + 12);
L_802254C: cyc -= 2; CMP(r0, 0x3u);
L_802254E: cyc -= 2; if (!fz) goto L_8022572;
L_8022550: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8022552: cyc -= 2; w8(r4 + 12, r0);
L_8022554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022556: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8022558: cyc -= 2; r14 = 0x800355Cu;
L_802255A: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x802255Du; pc = t & ~1u; goto out; }
L_802255C: cyc -= 2; r0 = 0xCAu; NZ(r0);
L_802255E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8022560: cyc -= 2; r14 = 0x8003564u;
L_8022562: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8022565u; pc = t & ~1u; goto out; }
L_8022564: cyc -= 2; goto L_8022572;
L_8022566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022568: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802256A: cyc -= 2; r14 = 0x800356Eu;
L_802256C: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x802256Fu; pc = t & ~1u; goto out; }
L_802256E: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8022570: cyc -= 2; ADDS(r7, r7, 0x80u);
L_8022572: cyc -= 2; r0 = rd8(r5 + 0);
L_8022574: cyc -= 2; w8(r7 + 0, r0);
L_8022576: cyc -= 2; r1 = 0x80CB150u;
L_8022578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802257A: cyc -= 2; r14 = 0x804A57Eu;
L_802257C: cyc -= 2; { u32 t = r14 + 462; r14 = 0x802257Fu; pc = t & ~1u; goto out; }
L_802257E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022580u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_721(void)
{
    REGS();
    switch (pc) {
    case 0x8022584u: goto L_8022584;
    case 0x8022586u: goto L_8022586;
    case 0x8022588u: goto L_8022588;
    case 0x802258Au: goto L_802258A;
    case 0x802258Cu: goto L_802258C;
    case 0x802258Eu: goto L_802258E;
    case 0x8022590u: goto L_8022590;
    case 0x8022592u: goto L_8022592;
    case 0x8022594u: goto L_8022594;
    case 0x8022596u: goto L_8022596;
    case 0x8022598u: goto L_8022598;
    case 0x802259Au: goto L_802259A;
    case 0x802259Cu: goto L_802259C;
    default: goto bad;
    }
L_8022584: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022586: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022588: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802258A: cyc -= 2; r0 = rd8(r0 + 0);
L_802258C: cyc -= 2; CMP(r0, 0x1u);
L_802258E: cyc -= 2; if (!fz) goto L_8022596;
L_8022590: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022592: cyc -= 2; r14 = 0x8003596u;
L_8022594: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8022597u; pc = t & ~1u; goto out; }
L_8022596: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022598: cyc -= 2; r14 = 0x800059Cu;
L_802259A: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x802259Du; pc = t & ~1u; goto out; }
L_802259C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802259Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_722(void)
{
    REGS();
    switch (pc) {
    case 0x80225A0u: goto L_80225A0;
    case 0x80225A2u: goto L_80225A2;
    case 0x80225A4u: goto L_80225A4;
    case 0x80225A6u: goto L_80225A6;
    case 0x80225A8u: goto L_80225A8;
    case 0x80225AAu: goto L_80225AA;
    case 0x80225ACu: goto L_80225AC;
    case 0x80225AEu: goto L_80225AE;
    case 0x80225B0u: goto L_80225B0;
    case 0x80225B2u: goto L_80225B2;
    case 0x80225B4u: goto L_80225B4;
    case 0x80225B6u: goto L_80225B6;
    case 0x80225B8u: goto L_80225B8;
    case 0x80225BAu: goto L_80225BA;
    case 0x80225BCu: goto L_80225BC;
    case 0x80225BEu: goto L_80225BE;
    case 0x80225C0u: goto L_80225C0;
    case 0x80225C2u: goto L_80225C2;
    case 0x80225C4u: goto L_80225C4;
    case 0x80225C6u: goto L_80225C6;
    case 0x80225C8u: goto L_80225C8;
    default: goto bad;
    }
L_80225A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80225A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80225A4: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80225A6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80225A8: cyc -= 2; r14 = 0x80035ACu;
L_80225AA: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x80225ADu; pc = t & ~1u; goto out; }
L_80225AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80225AE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80225B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80225B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80225B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80225B6: cyc -= 2; CMP(r0, 0x0u);
L_80225B8: cyc -= 2; if (fz) goto L_80225C2;
L_80225BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80225BC: cyc -= 2; r14 = 0x80495C0u;
L_80225BE: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80225C1u; pc = t & ~1u; goto out; }
L_80225C0: cyc -= 2; goto L_80225C8;
L_80225C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80225C4: cyc -= 2; r14 = 0x80035C8u;
L_80225C6: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x80225C9u; pc = t & ~1u; goto out; }
L_80225C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80225CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_723(void)
{
    REGS();
    switch (pc) {
    case 0x80225CCu: goto L_80225CC;
    default: goto bad;
    }
L_80225CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80225CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_724(void)
{
    REGS();
    switch (pc) {
    case 0x80225D0u: goto L_80225D0;
    case 0x80225D2u: goto L_80225D2;
    case 0x80225D4u: goto L_80225D4;
    case 0x80225D6u: goto L_80225D6;
    case 0x80225D8u: goto L_80225D8;
    case 0x80225DAu: goto L_80225DA;
    case 0x80225DCu: goto L_80225DC;
    case 0x80225DEu: goto L_80225DE;
    case 0x80225E0u: goto L_80225E0;
    case 0x80225E2u: goto L_80225E2;
    case 0x80225E4u: goto L_80225E4;
    case 0x80225E6u: goto L_80225E6;
    case 0x80225E8u: goto L_80225E8;
    case 0x80225EAu: goto L_80225EA;
    case 0x80225ECu: goto L_80225EC;
    case 0x80225EEu: goto L_80225EE;
    case 0x80225F0u: goto L_80225F0;
    case 0x80225F2u: goto L_80225F2;
    case 0x80225F4u: goto L_80225F4;
    case 0x80225F6u: goto L_80225F6;
    case 0x80225F8u: goto L_80225F8;
    case 0x80225FAu: goto L_80225FA;
    case 0x80225FCu: goto L_80225FC;
    case 0x80225FEu: goto L_80225FE;
    case 0x8022600u: goto L_8022600;
    case 0x8022602u: goto L_8022602;
    case 0x8022604u: goto L_8022604;
    case 0x8022606u: goto L_8022606;
    case 0x8022608u: goto L_8022608;
    case 0x802260Au: goto L_802260A;
    case 0x802260Cu: goto L_802260C;
    case 0x802260Eu: goto L_802260E;
    case 0x8022610u: goto L_8022610;
    case 0x8022612u: goto L_8022612;
    case 0x8022614u: goto L_8022614;
    case 0x8022616u: goto L_8022616;
    case 0x8022618u: goto L_8022618;
    case 0x802261Au: goto L_802261A;
    case 0x802261Cu: goto L_802261C;
    case 0x802261Eu: goto L_802261E;
    case 0x8022620u: goto L_8022620;
    case 0x8022622u: goto L_8022622;
    case 0x8022624u: goto L_8022624;
    case 0x8022626u: goto L_8022626;
    case 0x8022628u: goto L_8022628;
    case 0x802262Au: goto L_802262A;
    case 0x802262Cu: goto L_802262C;
    case 0x802262Eu: goto L_802262E;
    case 0x8022630u: goto L_8022630;
    default: goto bad;
    }
L_80225D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80225D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80225D4: cyc -= 2; r14 = 0x80495D8u;
L_80225D6: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x80225D9u; pc = t & ~1u; goto out; }
L_80225D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80225DA: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80225DC: cyc -= 2; r1 = rd8(r0 + 0);
L_80225DE: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_80225E0: cyc -= 2; w8(r0 + 0, r1);
L_80225E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80225E4: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80225E6: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80225E8: cyc -= 2; w8(r1 + 0, r0);
L_80225EA: cyc -= 2; r0 = rd8(r4 + 14);
L_80225EC: cyc -= 2; CMP(r0, 0x0u);
L_80225EE: cyc -= 2; if (!fz) goto L_80225FE;
L_80225F0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80225F2: cyc -= 2; w8(r4 + 12, r0);
L_80225F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80225F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80225F8: cyc -= 2; r14 = 0x80035FCu;
L_80225FA: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x80225FDu; pc = t & ~1u; goto out; }
L_80225FC: cyc -= 2; goto L_8022630;
L_80225FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022600: cyc -= 2; w8(r4 + 12, r0);
L_8022602: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8022604: cyc -= 2; w8(r4 + 15, r0);
L_8022606: cyc -= 2; r0 = rd8(r4 + 24);
L_8022608: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802260A: cyc -= 2; r0 |= r1; NZ(r0);
L_802260C: cyc -= 2; w8(r4 + 24, r0);
L_802260E: cyc -= 2; r2 = rd8(r4 + 25);
L_8022610: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8022612: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8022614: cyc -= 2; r0 &= r2; NZ(r0);
L_8022616: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8022618: cyc -= 2; r0 |= r2; NZ(r0);
L_802261A: cyc -= 2; w8(r4 + 25, r0);
L_802261C: cyc -= 2; r0 = rd8(r4 + 27);
L_802261E: cyc -= 2; r1 &= r0; NZ(r1);
L_8022620: cyc -= 2; r1 |= r2; NZ(r1);
L_8022622: cyc -= 2; w8(r4 + 27, r1);
L_8022624: cyc -= 2; r0 = 0xFF80u;
L_8022626: cyc -= 2; w16(r4 + 54, r0);
L_8022628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802262A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802262C: cyc -= 2; r14 = 0x8003630u;
L_802262E: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8022631u; pc = t & ~1u; goto out; }
L_8022630: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_725(void)
{
    REGS();
    switch (pc) {
    case 0x8022638u: goto L_8022638;
    case 0x802263Au: goto L_802263A;
    case 0x802263Cu: goto L_802263C;
    case 0x802263Eu: goto L_802263E;
    case 0x8022640u: goto L_8022640;
    case 0x8022642u: goto L_8022642;
    case 0x8022644u: goto L_8022644;
    case 0x8022646u: goto L_8022646;
    case 0x8022648u: goto L_8022648;
    case 0x802264Au: goto L_802264A;
    case 0x802264Cu: goto L_802264C;
    case 0x802264Eu: goto L_802264E;
    case 0x8022650u: goto L_8022650;
    case 0x8022652u: goto L_8022652;
    case 0x8022654u: goto L_8022654;
    case 0x8022656u: goto L_8022656;
    case 0x8022658u: goto L_8022658;
    case 0x802265Au: goto L_802265A;
    case 0x802265Cu: goto L_802265C;
    case 0x802265Eu: goto L_802265E;
    case 0x8022660u: goto L_8022660;
    case 0x8022662u: goto L_8022662;
    case 0x8022664u: goto L_8022664;
    case 0x8022666u: goto L_8022666;
    case 0x8022668u: goto L_8022668;
    case 0x802266Au: goto L_802266A;
    case 0x802266Cu: goto L_802266C;
    case 0x802266Eu: goto L_802266E;
    case 0x8022670u: goto L_8022670;
    case 0x8022672u: goto L_8022672;
    case 0x8022674u: goto L_8022674;
    case 0x8022676u: goto L_8022676;
    case 0x8022678u: goto L_8022678;
    case 0x802267Au: goto L_802267A;
    case 0x802267Cu: goto L_802267C;
    case 0x802267Eu: goto L_802267E;
    case 0x8022680u: goto L_8022680;
    case 0x8022682u: goto L_8022682;
    case 0x8022684u: goto L_8022684;
    case 0x8022686u: goto L_8022686;
    case 0x8022688u: goto L_8022688;
    case 0x802268Au: goto L_802268A;
    case 0x802268Cu: goto L_802268C;
    case 0x802268Eu: goto L_802268E;
    case 0x8022690u: goto L_8022690;
    case 0x8022692u: goto L_8022692;
    case 0x8022694u: goto L_8022694;
    case 0x8022696u: goto L_8022696;
    case 0x8022698u: goto L_8022698;
    case 0x802269Au: goto L_802269A;
    case 0x802269Cu: goto L_802269C;
    case 0x802269Eu: goto L_802269E;
    case 0x80226A0u: goto L_80226A0;
    case 0x80226A2u: goto L_80226A2;
    case 0x80226A4u: goto L_80226A4;
    case 0x80226A6u: goto L_80226A6;
    case 0x80226A8u: goto L_80226A8;
    case 0x80226AAu: goto L_80226AA;
    case 0x80226ACu: goto L_80226AC;
    case 0x80226AEu: goto L_80226AE;
    case 0x80226B0u: goto L_80226B0;
    case 0x80226B2u: goto L_80226B2;
    case 0x80226B4u: goto L_80226B4;
    case 0x80226B6u: goto L_80226B6;
    case 0x80226B8u: goto L_80226B8;
    case 0x80226BAu: goto L_80226BA;
    case 0x80226BCu: goto L_80226BC;
    case 0x80226BEu: goto L_80226BE;
    case 0x80226C0u: goto L_80226C0;
    case 0x80226C2u: goto L_80226C2;
    case 0x80226C4u: goto L_80226C4;
    case 0x80226C6u: goto L_80226C6;
    case 0x80226C8u: goto L_80226C8;
    default: goto bad;
    }
L_8022638: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802263A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802263C: cyc -= 2; r0 = rd8(r4 + 13);
L_802263E: cyc -= 2; CMP(r0, 0x1u);
L_8022640: cyc -= 2; if (fz) goto L_8022670;
L_8022642: cyc -= 2; CMP(r0, 0x1u);
L_8022644: cyc -= 2; if (!fz && fn == fv) goto L_802264C;
L_8022646: cyc -= 2; CMP(r0, 0x0u);
L_8022648: cyc -= 2; if (fz) goto L_8022652;
L_802264A: cyc -= 2; goto L_80226C8;
L_802264C: cyc -= 2; CMP(r0, 0x2u);
L_802264E: cyc -= 2; if (fz) goto L_80226A2;
L_8022650: cyc -= 2; goto L_80226C8;
L_8022652: cyc -= 2; r0 = rd8(r4 + 15);
L_8022654: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8022656: cyc -= 2; w8(r4 + 15, r0);
L_8022658: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802265A: cyc -= 2; CMP(r0, 0x0u);
L_802265C: cyc -= 2; if (!fz) goto L_80226C8;
L_802265E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022660: cyc -= 2; w8(r4 + 13, r0);
L_8022662: cyc -= 2; r0 = 0x12Du;
L_8022664: cyc -= 2; r14 = 0x80A2668u;
L_8022666: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8022669u; pc = t & ~1u; goto out; }
L_8022668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802266A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802266C: cyc -= 2; r14 = 0x8003670u;
L_802266E: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x8022671u; pc = t & ~1u; goto out; }
L_8022670: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8022672: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8022674: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022676: cyc -= 2; r14 = 0x800367Au;
L_8022678: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x802267Bu; pc = t & ~1u; goto out; }
L_802267A: cyc -= 2; CMP(r0, 0x0u);
L_802267C: cyc -= 2; if (!fz) goto L_80226C8;
L_802267E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8022680: cyc -= 2; w8(r4 + 13, r0);
L_8022682: cyc -= 2; r1 = rd8(r4 + 24);
L_8022684: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8022686: cyc -= 2; r0 &= r1; NZ(r0);
L_8022688: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802268A: cyc -= 2; r0 |= r1; NZ(r0);
L_802268C: cyc -= 2; w8(r4 + 24, r0);
L_802268E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022690: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8022692: cyc -= 2; r14 = 0x8003696u;
L_8022694: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x8022697u; pc = t & ~1u; goto out; }
L_8022696: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8022698: cyc -= 2; r14 = 0x800369Cu;
L_802269A: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x802269Du; pc = t & ~1u; goto out; }
L_802269C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802269E: cyc -= 2; r14 = 0x80166A2u;
L_80226A0: cyc -= 2; { u32 t = r14 + 934; r14 = 0x80226A3u; pc = t & ~1u; goto out; }
L_80226A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80226A4: cyc -= 2; r14 = 0x80036A8u;
L_80226A6: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80226A9u; pc = t & ~1u; goto out; }
L_80226A8: cyc -= 2; r0 = rd8(r4 + 14);
L_80226AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80226AC: cyc -= 2; w8(r4 + 14, r0);
L_80226AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80226B0: cyc -= 2; CMP(r0, 0x0u);
L_80226B2: cyc -= 2; if (!fz) goto L_80226C8;
L_80226B4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80226B6: cyc -= 2; w8(r4 + 12, r0);
L_80226B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80226BA: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80226BC: cyc -= 2; r0 = 0x65u; NZ(r0);
L_80226BE: cyc -= 2; w8(r1 + 0, r0);
L_80226C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80226C2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80226C4: cyc -= 2; r14 = 0x80036C8u;
L_80226C6: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80226C9u; pc = t & ~1u; goto out; }
L_80226C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80226CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_726(void)
{
    REGS();
    switch (pc) {
    case 0x80226D0u: goto L_80226D0;
    case 0x80226D2u: goto L_80226D2;
    case 0x80226D4u: goto L_80226D4;
    case 0x80226D6u: goto L_80226D6;
    case 0x80226D8u: goto L_80226D8;
    case 0x80226DAu: goto L_80226DA;
    case 0x80226DCu: goto L_80226DC;
    case 0x80226DEu: goto L_80226DE;
    case 0x80226E0u: goto L_80226E0;
    case 0x80226E2u: goto L_80226E2;
    case 0x80226E4u: goto L_80226E4;
    case 0x80226E6u: goto L_80226E6;
    case 0x80226E8u: goto L_80226E8;
    case 0x80226EAu: goto L_80226EA;
    case 0x80226ECu: goto L_80226EC;
    case 0x80226EEu: goto L_80226EE;
    case 0x80226F0u: goto L_80226F0;
    case 0x80226F2u: goto L_80226F2;
    case 0x80226F4u: goto L_80226F4;
    case 0x80226F6u: goto L_80226F6;
    case 0x80226F8u: goto L_80226F8;
    case 0x80226FAu: goto L_80226FA;
    case 0x80226FCu: goto L_80226FC;
    case 0x80226FEu: goto L_80226FE;
    case 0x8022700u: goto L_8022700;
    case 0x8022702u: goto L_8022702;
    case 0x8022704u: goto L_8022704;
    case 0x8022706u: goto L_8022706;
    case 0x8022708u: goto L_8022708;
    case 0x802270Au: goto L_802270A;
    case 0x802270Cu: goto L_802270C;
    case 0x802270Eu: goto L_802270E;
    case 0x8022710u: goto L_8022710;
    case 0x8022712u: goto L_8022712;
    case 0x8022714u: goto L_8022714;
    case 0x8022716u: goto L_8022716;
    case 0x8022718u: goto L_8022718;
    case 0x802271Au: goto L_802271A;
    case 0x802271Cu: goto L_802271C;
    case 0x802271Eu: goto L_802271E;
    case 0x8022720u: goto L_8022720;
    case 0x8022722u: goto L_8022722;
    case 0x8022724u: goto L_8022724;
    case 0x8022726u: goto L_8022726;
    case 0x8022728u: goto L_8022728;
    case 0x802272Au: goto L_802272A;
    case 0x802272Cu: goto L_802272C;
    case 0x802272Eu: goto L_802272E;
    case 0x8022730u: goto L_8022730;
    case 0x8022732u: goto L_8022732;
    case 0x8022734u: goto L_8022734;
    default: goto bad;
    }
L_80226D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80226D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80226D4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80226D6: cyc -= 2; r14 = 0x80496DAu;
L_80226D8: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80226DBu; pc = t & ~1u; goto out; }
L_80226DA: cyc -= 2; CMP(r0, 0x0u);
L_80226DC: cyc -= 2; if (fz) { pc = 0x802275Au; goto out; }
L_80226DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80226E0: cyc -= 2; r14 = 0x80226E4u;
L_80226E2: cyc -= 2; { u32 t = r14 + 460; r14 = 0x80226E5u; pc = t & ~1u; goto out; }
L_80226E4: cyc -= 2; CMP(r0, 0x0u);
L_80226E6: cyc -= 2; if (fz) goto L_80226FE;
L_80226E8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80226EA: cyc -= 2; w8(r4 + 12, r0);
L_80226EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80226EE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80226F0: cyc -= 2; r0 = 0x65u; NZ(r0);
L_80226F2: cyc -= 2; w8(r1 + 0, r0);
L_80226F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80226F6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80226F8: cyc -= 2; r14 = 0x80036FCu;
L_80226FA: cyc -= 2; { u32 t = r14 + 3068; r14 = 0x80226FDu; pc = t & ~1u; goto out; }
L_80226FC: cyc -= 2; { pc = 0x8022760u; goto out; }
L_80226FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022700: cyc -= 2; r14 = 0x8022704u;
L_8022702: cyc -= 2; { u32 t = r14 + 464; r14 = 0x8022705u; pc = t & ~1u; goto out; }
L_8022704: cyc -= 2; CMP(r0, 0x0u);
L_8022706: cyc -= 2; if (fz) { pc = 0x802273Cu; goto out; }
L_8022708: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802270A: cyc -= 2; w8(r4 + 12, r0);
L_802270C: cyc -= 2; r0 = 0x90u; NZ(r0);
L_802270E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8022710: cyc -= 2; w32(r4 + 32, r0);
L_8022712: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8022714: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8022716: cyc -= 2; w16(r4 + 36, r0);
L_8022718: cyc -= 2; r0 = 0x20000B0u;
L_802271A: cyc -= 2; r1 = ldr32(r0 + 0);
L_802271C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802271E: cyc -= 2; r14 = 0x8003722u;
L_8022720: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8022723u; pc = t & ~1u; goto out; }
L_8022722: cyc -= 2; w8(r4 + 21, r0);
L_8022724: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022726: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8022728: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_802272A: cyc -= 2; w8(r1 + 0, r0);
L_802272C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802272E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8022730: cyc -= 2; r14 = 0x8003734u;
L_8022732: cyc -= 2; { u32 t = r14 + 3012; r14 = 0x8022735u; pc = t & ~1u; goto out; }
L_8022734: cyc -= 2; { pc = 0x8022760u; goto out; }
    pc = 0x8022736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_727(void)
{
    REGS();
    switch (pc) {
    case 0x802273Cu: goto L_802273C;
    case 0x802273Eu: goto L_802273E;
    case 0x8022740u: goto L_8022740;
    case 0x8022742u: goto L_8022742;
    case 0x8022744u: goto L_8022744;
    case 0x8022746u: goto L_8022746;
    case 0x8022748u: goto L_8022748;
    case 0x802274Au: goto L_802274A;
    case 0x802274Cu: goto L_802274C;
    case 0x802274Eu: goto L_802274E;
    case 0x8022750u: goto L_8022750;
    case 0x8022752u: goto L_8022752;
    case 0x8022754u: goto L_8022754;
    case 0x8022756u: goto L_8022756;
    case 0x8022758u: goto L_8022758;
    case 0x802275Au: goto L_802275A;
    case 0x802275Cu: goto L_802275C;
    case 0x802275Eu: goto L_802275E;
    case 0x8022760u: goto L_8022760;
    default: goto bad;
    }
L_802273C: cyc -= 2; r1 = rd8(r4 + 14);
L_802273E: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8022740: cyc -= 2; w8(r4 + 14, r0);
L_8022742: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8022744: cyc -= 2; r0 &= r1; NZ(r0);
L_8022746: cyc -= 2; CMP(r0, 0x0u);
L_8022748: cyc -= 2; if (!fz) goto L_8022754;
L_802274A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802274C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802274E: cyc -= 2; r14 = 0x8049752u;
L_8022750: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x8022753u; pc = t & ~1u; goto out; }
L_8022752: cyc -= 2; w8(r4 + 21, r0);
L_8022754: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022756: cyc -= 2; r14 = 0x80AD75Au;
L_8022758: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x802275Bu; pc = t & ~1u; goto out; }
L_802275A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802275C: cyc -= 2; r14 = 0x8003760u;
L_802275E: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8022761u; pc = t & ~1u; goto out; }
L_8022760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_728(void)
{
    REGS();
    switch (pc) {
    case 0x8022764u: goto L_8022764;
    case 0x8022766u: goto L_8022766;
    case 0x8022768u: goto L_8022768;
    case 0x802276Au: goto L_802276A;
    case 0x802276Cu: goto L_802276C;
    case 0x802276Eu: goto L_802276E;
    case 0x8022770u: goto L_8022770;
    case 0x8022772u: goto L_8022772;
    case 0x8022774u: goto L_8022774;
    case 0x8022776u: goto L_8022776;
    case 0x8022778u: goto L_8022778;
    case 0x802277Au: goto L_802277A;
    case 0x802277Cu: goto L_802277C;
    case 0x802277Eu: goto L_802277E;
    case 0x8022780u: goto L_8022780;
    case 0x8022782u: goto L_8022782;
    case 0x8022784u: goto L_8022784;
    case 0x8022786u: goto L_8022786;
    case 0x8022788u: goto L_8022788;
    case 0x802278Au: goto L_802278A;
    case 0x802278Cu: goto L_802278C;
    case 0x802278Eu: goto L_802278E;
    case 0x8022790u: goto L_8022790;
    case 0x8022792u: goto L_8022792;
    case 0x8022794u: goto L_8022794;
    case 0x8022796u: goto L_8022796;
    case 0x8022798u: goto L_8022798;
    case 0x802279Au: goto L_802279A;
    case 0x802279Cu: goto L_802279C;
    case 0x802279Eu: goto L_802279E;
    case 0x80227A0u: goto L_80227A0;
    case 0x80227A2u: goto L_80227A2;
    case 0x80227A4u: goto L_80227A4;
    case 0x80227A6u: goto L_80227A6;
    case 0x80227A8u: goto L_80227A8;
    default: goto bad;
    }
L_8022764: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022766: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022768: cyc -= 2; r14 = 0x800376Cu;
L_802276A: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x802276Du; pc = t & ~1u; goto out; }
L_802276C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802276E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8022770: cyc -= 2; r1 = rd8(r0 + 0);
L_8022772: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8022774: cyc -= 2; r0 &= r1; NZ(r0);
L_8022776: cyc -= 2; CMP(r0, 0x0u);
L_8022778: cyc -= 2; if (fz) goto L_802278E;
L_802277A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802277C: cyc -= 2; w8(r4 + 12, r0);
L_802277E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022780: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8022782: cyc -= 2; r14 = 0x8003786u;
L_8022784: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x8022787u; pc = t & ~1u; goto out; }
L_8022786: cyc -= 2; r0 = 0xCAu; NZ(r0);
L_8022788: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802278A: cyc -= 2; r14 = 0x800378Eu;
L_802278C: cyc -= 2; { u32 t = r14 + 3474; r14 = 0x802278Fu; pc = t & ~1u; goto out; }
L_802278E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022794: cyc -= 2; r14 = 0x8003798u;
L_8022796: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x8022799u; pc = t & ~1u; goto out; }
L_8022798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802279A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802279C: cyc -= 2; r1 = rd8(r0 + 0);
L_802279E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80227A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80227A2: cyc -= 2; CMP(r0, 0x0u);
L_80227A4: cyc -= 2; if (fz) { pc = 0x80227B0u; goto out; }
L_80227A6: cyc -= 2; r0 = 0x80FC9B4u;
L_80227A8: cyc -= 2; { pc = 0x80227B2u; goto out; }
    pc = 0x80227AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_729(void)
{
    REGS();
    switch (pc) {
    case 0x80227B0u: goto L_80227B0;
    case 0x80227B2u: goto L_80227B2;
    case 0x80227B4u: goto L_80227B4;
    case 0x80227B6u: goto L_80227B6;
    case 0x80227B8u: goto L_80227B8;
    case 0x80227BAu: goto L_80227BA;
    case 0x80227BCu: goto L_80227BC;
    case 0x80227BEu: goto L_80227BE;
    case 0x80227C0u: goto L_80227C0;
    case 0x80227C2u: goto L_80227C2;
    case 0x80227C4u: goto L_80227C4;
    case 0x80227C6u: goto L_80227C6;
    case 0x80227C8u: goto L_80227C8;
    case 0x80227CAu: goto L_80227CA;
    case 0x80227CCu: goto L_80227CC;
    case 0x80227CEu: goto L_80227CE;
    case 0x80227D0u: goto L_80227D0;
    case 0x80227D2u: goto L_80227D2;
    case 0x80227D4u: goto L_80227D4;
    case 0x80227D6u: goto L_80227D6;
    case 0x80227D8u: goto L_80227D8;
    case 0x80227DAu: goto L_80227DA;
    case 0x80227DCu: goto L_80227DC;
    case 0x80227DEu: goto L_80227DE;
    case 0x80227E0u: goto L_80227E0;
    case 0x80227E2u: goto L_80227E2;
    case 0x80227E4u: goto L_80227E4;
    case 0x80227E6u: goto L_80227E6;
    case 0x80227E8u: goto L_80227E8;
    case 0x80227EAu: goto L_80227EA;
    case 0x80227ECu: goto L_80227EC;
    case 0x80227EEu: goto L_80227EE;
    case 0x80227F0u: goto L_80227F0;
    case 0x80227F2u: goto L_80227F2;
    case 0x80227F4u: goto L_80227F4;
    case 0x80227F6u: goto L_80227F6;
    default: goto bad;
    }
L_80227B0: cyc -= 2; r0 = 0x80FC9ACu;
L_80227B2: cyc -= 2; w32(r4 + 72, r0);
L_80227B4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80227B6: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80227B8: cyc -= 2; r1 = rd8(r2 + 0);
L_80227BA: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80227BC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80227BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80227C0: cyc -= 2; CMP(r0, 0x0u);
L_80227C2: cyc -= 2; if (fz) goto L_80227D2;
L_80227C4: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80227C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80227C8: cyc -= 2; w8(r2 + 0, r0);
L_80227CA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80227CC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80227CE: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_80227D0: cyc -= 2; w8(r1 + 0, r0);
L_80227D2: cyc -= 2; r1 = rd8(r2 + 0);
L_80227D4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80227D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80227D8: cyc -= 2; CMP(r0, 0x0u);
L_80227DA: cyc -= 2; if (fz) goto L_80227F6;
L_80227DC: cyc -= 2; w8(r4 + 12, r3);
L_80227DE: cyc -= 2; r14 = 0x80007E2u;
L_80227E0: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80227E3u; pc = t & ~1u; goto out; }
L_80227E2: cyc -= 2; r2 = 0x80CB188u;
L_80227E4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80227E6: cyc -= 2; r1 &= r0; NZ(r1);
L_80227E8: cyc -= 2; ADDS(r1, r1, r2);
L_80227EA: cyc -= 2; r0 = rd8(r1 + 0);
L_80227EC: cyc -= 2; w8(r4 + 15, r0);
L_80227EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80227F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80227F2: cyc -= 2; r14 = 0x80037F6u;
L_80227F4: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x80227F7u; pc = t & ~1u; goto out; }
L_80227F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80227F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_730(void)
{
    REGS();
    switch (pc) {
    case 0x8022800u: goto L_8022800;
    case 0x8022802u: goto L_8022802;
    case 0x8022804u: goto L_8022804;
    case 0x8022806u: goto L_8022806;
    case 0x8022808u: goto L_8022808;
    case 0x802280Au: goto L_802280A;
    case 0x802280Cu: goto L_802280C;
    case 0x802280Eu: goto L_802280E;
    case 0x8022810u: goto L_8022810;
    case 0x8022812u: goto L_8022812;
    case 0x8022814u: goto L_8022814;
    case 0x8022816u: goto L_8022816;
    case 0x8022818u: goto L_8022818;
    case 0x802281Au: goto L_802281A;
    case 0x802281Cu: goto L_802281C;
    case 0x802281Eu: goto L_802281E;
    case 0x8022820u: goto L_8022820;
    case 0x8022822u: goto L_8022822;
    case 0x8022824u: goto L_8022824;
    case 0x8022826u: goto L_8022826;
    case 0x8022828u: goto L_8022828;
    case 0x802282Au: goto L_802282A;
    case 0x802282Cu: goto L_802282C;
    case 0x802282Eu: goto L_802282E;
    case 0x8022830u: goto L_8022830;
    case 0x8022832u: goto L_8022832;
    case 0x8022834u: goto L_8022834;
    case 0x8022836u: goto L_8022836;
    default: goto bad;
    }
L_8022800: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022802: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022804: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8022806: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8022808: cyc -= 2; r14 = 0x800380Cu;
L_802280A: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x802280Du; pc = t & ~1u; goto out; }
L_802280C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802280E: cyc -= 2; r14 = 0x8003812u;
L_8022810: cyc -= 2; { u32 t = r14 + 2810; r14 = 0x8022813u; pc = t & ~1u; goto out; }
L_8022812: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022814: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8022816: cyc -= 2; r1 = rd8(r0 + 0);
L_8022818: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802281A: cyc -= 2; r0 &= r1; NZ(r0);
L_802281C: cyc -= 2; CMP(r0, 0x0u);
L_802281E: cyc -= 2; if (fz) goto L_8022836;
L_8022820: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8022822: cyc -= 2; w8(r4 + 12, r0);
L_8022824: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8022826: cyc -= 2; w16(r4 + 36, r0);
L_8022828: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802282A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802282C: cyc -= 2; r14 = 0x8003830u;
L_802282E: cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8022831u; pc = t & ~1u; goto out; }
L_8022830: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022832: cyc -= 2; r14 = 0x8049836u;
L_8022834: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x8022837u; pc = t & ~1u; goto out; }
L_8022836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_731(void)
{
    REGS();
    switch (pc) {
    case 0x8022838u: goto L_8022838;
    case 0x802283Au: goto L_802283A;
    case 0x802283Cu: goto L_802283C;
    case 0x802283Eu: goto L_802283E;
    case 0x8022840u: goto L_8022840;
    case 0x8022842u: goto L_8022842;
    case 0x8022844u: goto L_8022844;
    case 0x8022846u: goto L_8022846;
    case 0x8022848u: goto L_8022848;
    case 0x802284Au: goto L_802284A;
    case 0x802284Cu: goto L_802284C;
    case 0x802284Eu: goto L_802284E;
    case 0x8022850u: goto L_8022850;
    case 0x8022852u: goto L_8022852;
    case 0x8022854u: goto L_8022854;
    case 0x8022856u: goto L_8022856;
    case 0x8022858u: goto L_8022858;
    case 0x802285Au: goto L_802285A;
    case 0x802285Cu: goto L_802285C;
    case 0x802285Eu: goto L_802285E;
    case 0x8022860u: goto L_8022860;
    case 0x8022862u: goto L_8022862;
    case 0x8022864u: goto L_8022864;
    case 0x8022866u: goto L_8022866;
    case 0x8022868u: goto L_8022868;
    case 0x802286Au: goto L_802286A;
    case 0x802286Cu: goto L_802286C;
    case 0x802286Eu: goto L_802286E;
    case 0x8022870u: goto L_8022870;
    case 0x8022872u: goto L_8022872;
    case 0x8022874u: goto L_8022874;
    case 0x8022876u: goto L_8022876;
    case 0x8022878u: goto L_8022878;
    case 0x802287Au: goto L_802287A;
    case 0x802287Cu: goto L_802287C;
    default: goto bad;
    }
L_8022838: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802283A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802283C: cyc -= 2; r14 = 0x8003840u;
L_802283E: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x8022841u; pc = t & ~1u; goto out; }
L_8022840: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022842: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8022844: cyc -= 2; r1 = rd8(r0 + 0);
L_8022846: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022848: cyc -= 2; r0 &= r1; NZ(r0);
L_802284A: cyc -= 2; CMP(r0, 0x0u);
L_802284C: cyc -= 2; if (fz) goto L_802287C;
L_802284E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022850: cyc -= 2; r14 = 0x80AD854u;
L_8022852: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8022855u; pc = t & ~1u; goto out; }
L_8022854: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8022856: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8022858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802285A: cyc -= 2; r14 = 0x800385Eu;
L_802285C: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x802285Fu; pc = t & ~1u; goto out; }
L_802285E: cyc -= 2; CMP(r0, 0x0u);
L_8022860: cyc -= 2; if (!fz) goto L_802287C;
L_8022862: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8022864: cyc -= 2; w8(r4 + 12, r0);
L_8022866: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022868: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802286A: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_802286C: cyc -= 2; w8(r1 + 0, r0);
L_802286E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022870: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8022872: cyc -= 2; r14 = 0x8003876u;
L_8022874: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x8022877u; pc = t & ~1u; goto out; }
L_8022876: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8022878: cyc -= 2; r14 = 0x800387Cu;
L_802287A: cyc -= 2; { u32 t = r14 + 3236; r14 = 0x802287Du; pc = t & ~1u; goto out; }
L_802287C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802287Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_732(void)
{
    REGS();
    switch (pc) {
    case 0x8022880u: goto L_8022880;
    case 0x8022882u: goto L_8022882;
    case 0x8022884u: goto L_8022884;
    case 0x8022886u: goto L_8022886;
    case 0x8022888u: goto L_8022888;
    case 0x802288Au: goto L_802288A;
    case 0x802288Cu: goto L_802288C;
    case 0x802288Eu: goto L_802288E;
    case 0x8022890u: goto L_8022890;
    case 0x8022892u: goto L_8022892;
    case 0x8022894u: goto L_8022894;
    case 0x8022896u: goto L_8022896;
    case 0x8022898u: goto L_8022898;
    case 0x802289Au: goto L_802289A;
    case 0x802289Cu: goto L_802289C;
    case 0x802289Eu: goto L_802289E;
    case 0x80228A0u: goto L_80228A0;
    case 0x80228A2u: goto L_80228A2;
    case 0x80228A4u: goto L_80228A4;
    case 0x80228A6u: goto L_80228A6;
    case 0x80228A8u: goto L_80228A8;
    case 0x80228AAu: goto L_80228AA;
    case 0x80228ACu: goto L_80228AC;
    case 0x80228AEu: goto L_80228AE;
    default: goto bad;
    }
L_8022880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022882: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022884: cyc -= 2; r14 = 0x8003888u;
L_8022886: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x8022889u; pc = t & ~1u; goto out; }
L_8022888: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802288A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802288C: cyc -= 2; r1 = rd8(r0 + 0);
L_802288E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8022890: cyc -= 2; r0 &= r1; NZ(r0);
L_8022892: cyc -= 2; CMP(r0, 0x0u);
L_8022894: cyc -= 2; if (fz) goto L_80228AE;
L_8022896: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8022898: cyc -= 2; w8(r4 + 12, r0);
L_802289A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802289C: cyc -= 2; w16(r4 + 36, r0);
L_802289E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80228A0: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80228A2: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80228A4: cyc -= 2; w8(r1 + 0, r0);
L_80228A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80228A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80228AA: cyc -= 2; r14 = 0x80038AEu;
L_80228AC: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x80228AFu; pc = t & ~1u; goto out; }
L_80228AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80228B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_733(void)
{
    REGS();
    switch (pc) {
    case 0x80228B0u: goto L_80228B0;
    case 0x80228B2u: goto L_80228B2;
    case 0x80228B4u: goto L_80228B4;
    case 0x80228B6u: goto L_80228B6;
    case 0x80228B8u: goto L_80228B8;
    case 0x80228BAu: goto L_80228BA;
    case 0x80228BCu: goto L_80228BC;
    case 0x80228BEu: goto L_80228BE;
    case 0x80228C0u: goto L_80228C0;
    case 0x80228C2u: goto L_80228C2;
    case 0x80228C4u: goto L_80228C4;
    case 0x80228C6u: goto L_80228C6;
    case 0x80228C8u: goto L_80228C8;
    case 0x80228CAu: goto L_80228CA;
    case 0x80228CCu: goto L_80228CC;
    case 0x80228CEu: goto L_80228CE;
    case 0x80228D0u: goto L_80228D0;
    case 0x80228D2u: goto L_80228D2;
    case 0x80228D4u: goto L_80228D4;
    case 0x80228D6u: goto L_80228D6;
    case 0x80228D8u: goto L_80228D8;
    case 0x80228DAu: goto L_80228DA;
    case 0x80228DCu: goto L_80228DC;
    case 0x80228DEu: goto L_80228DE;
    case 0x80228E0u: goto L_80228E0;
    case 0x80228E2u: goto L_80228E2;
    case 0x80228E4u: goto L_80228E4;
    case 0x80228E6u: goto L_80228E6;
    case 0x80228E8u: goto L_80228E8;
    case 0x80228EAu: goto L_80228EA;
    case 0x80228ECu: goto L_80228EC;
    case 0x80228EEu: goto L_80228EE;
    case 0x80228F0u: goto L_80228F0;
    case 0x80228F2u: goto L_80228F2;
    case 0x80228F4u: goto L_80228F4;
    case 0x80228F6u: goto L_80228F6;
    case 0x80228F8u: goto L_80228F8;
    case 0x80228FAu: goto L_80228FA;
    default: goto bad;
    }
L_80228B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80228B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80228B4: cyc -= 2; r0 = rd8(r1 + 15);
L_80228B6: cyc -= 2; CMP(r0, 0x0u);
L_80228B8: cyc -= 2; if (!fz) goto L_80228CC;
L_80228BA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80228BC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80228BE: cyc -= 2; r2 = 0x28u; NZ(r2);
L_80228C0: cyc -= 2; r14 = 0x80498C4u;
L_80228C2: cyc -= 2; { u32 t = r14 + 956; r14 = 0x80228C5u; pc = t & ~1u; goto out; }
L_80228C4: cyc -= 2; CMP(r0, 0x0u);
L_80228C6: cyc -= 2; if (fz) goto L_80228D0;
L_80228C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80228CA: cyc -= 2; goto L_80228D2;
L_80228CC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80228CE: cyc -= 2; w8(r1 + 15, r0);
L_80228D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80228D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80228D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80228D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80228D8: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80228DA: cyc -= 2; ADDS(r2, r2, 0x81u);
L_80228DC: cyc -= 2; r0 = rd8(r2 + 0);
L_80228DE: cyc -= 2; CMP(r0, 0x0u);
L_80228E0: cyc -= 2; if (!fz) goto L_80228F4;
L_80228E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80228E4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80228E6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80228E8: cyc -= 2; r14 = 0x80498ECu;
L_80228EA: cyc -= 2; { u32 t = r14 + 916; r14 = 0x80228EDu; pc = t & ~1u; goto out; }
L_80228EC: cyc -= 2; CMP(r0, 0x0u);
L_80228EE: cyc -= 2; if (fz) goto L_80228F8;
L_80228F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80228F2: cyc -= 2; goto L_80228FA;
L_80228F4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80228F6: cyc -= 2; w8(r2 + 0, r0);
L_80228F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80228FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80228FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_734(void)
{
    REGS();
    switch (pc) {
    case 0x80228FCu: goto L_80228FC;
    case 0x80228FEu: goto L_80228FE;
    case 0x8022900u: goto L_8022900;
    case 0x8022902u: goto L_8022902;
    case 0x8022904u: goto L_8022904;
    case 0x8022906u: goto L_8022906;
    case 0x8022908u: goto L_8022908;
    case 0x802290Au: goto L_802290A;
    case 0x802290Cu: goto L_802290C;
    case 0x802290Eu: goto L_802290E;
    case 0x8022910u: goto L_8022910;
    case 0x8022912u: goto L_8022912;
    default: goto bad;
    }
L_80228FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80228FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8022900: cyc -= 2; r4 = 0x80CB28Cu;
L_8022902: cyc -= 2; r14 = 0x8001906u;
L_8022904: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8022907u; pc = t & ~1u; goto out; }
L_8022906: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8022908: cyc -= 2; ADDS(r0, r0, r4);
L_802290A: cyc -= 2; r1 = ldr32(r0 + 0);
L_802290C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802290E: cyc -= 2; r14 = 0x8000912u;
L_8022910: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8022913u; pc = t & ~1u; goto out; }
L_8022912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_735(void)
{
    REGS();
    switch (pc) {
    case 0x8022918u: goto L_8022918;
    case 0x802291Au: goto L_802291A;
    case 0x802291Cu: goto L_802291C;
    case 0x802291Eu: goto L_802291E;
    case 0x8022920u: goto L_8022920;
    case 0x8022922u: goto L_8022922;
    case 0x8022924u: goto L_8022924;
    case 0x8022926u: goto L_8022926;
    case 0x8022928u: goto L_8022928;
    default: goto bad;
    }
L_8022918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802291A: cyc -= 2; r2 = 0x80CB2A4u;
L_802291C: cyc -= 2; r1 = rd8(r0 + 12);
L_802291E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8022920: cyc -= 2; ADDS(r1, r1, r2);
L_8022922: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022924: cyc -= 2; r14 = 0x8000928u;
L_8022926: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8022929u; pc = t & ~1u; goto out; }
L_8022928: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802292Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_736(void)
{
    REGS();
    switch (pc) {
    case 0x8022930u: goto L_8022930;
    case 0x8022932u: goto L_8022932;
    case 0x8022934u: goto L_8022934;
    case 0x8022936u: goto L_8022936;
    case 0x8022938u: goto L_8022938;
    default: goto bad;
    }
L_8022930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022932: cyc -= 2; r1 = 0x80CB28Cu;
L_8022934: cyc -= 2; r14 = 0x8049938u;
L_8022936: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x8022939u; pc = t & ~1u; goto out; }
L_8022938: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802293Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_737(void)
{
    REGS();
    switch (pc) {
    case 0x8022940u: goto L_8022940;
    default: goto bad;
    }
L_8022940: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_738(void)
{
    REGS();
    switch (pc) {
    case 0x8022944u: goto L_8022944;
    case 0x8022946u: goto L_8022946;
    case 0x8022948u: goto L_8022948;
    case 0x802294Au: goto L_802294A;
    case 0x802294Cu: goto L_802294C;
    case 0x802294Eu: goto L_802294E;
    case 0x8022950u: goto L_8022950;
    case 0x8022952u: goto L_8022952;
    case 0x8022954u: goto L_8022954;
    case 0x8022956u: goto L_8022956;
    case 0x8022958u: goto L_8022958;
    case 0x802295Au: goto L_802295A;
    case 0x802295Cu: goto L_802295C;
    case 0x802295Eu: goto L_802295E;
    case 0x8022960u: goto L_8022960;
    case 0x8022962u: goto L_8022962;
    case 0x8022964u: goto L_8022964;
    case 0x8022966u: goto L_8022966;
    case 0x8022968u: goto L_8022968;
    case 0x802296Au: goto L_802296A;
    case 0x802296Cu: goto L_802296C;
    case 0x802296Eu: goto L_802296E;
    case 0x8022970u: goto L_8022970;
    case 0x8022972u: goto L_8022972;
    case 0x8022974u: goto L_8022974;
    case 0x8022976u: goto L_8022976;
    case 0x8022978u: goto L_8022978;
    case 0x802297Au: goto L_802297A;
    case 0x802297Cu: goto L_802297C;
    case 0x802297Eu: goto L_802297E;
    case 0x8022980u: goto L_8022980;
    case 0x8022982u: goto L_8022982;
    case 0x8022984u: goto L_8022984;
    case 0x8022986u: goto L_8022986;
    case 0x8022988u: goto L_8022988;
    case 0x802298Au: goto L_802298A;
    case 0x802298Cu: goto L_802298C;
    case 0x802298Eu: goto L_802298E;
    case 0x8022990u: goto L_8022990;
    case 0x8022992u: goto L_8022992;
    case 0x8022994u: goto L_8022994;
    case 0x8022996u: goto L_8022996;
    case 0x8022998u: goto L_8022998;
    case 0x802299Au: goto L_802299A;
    case 0x802299Cu: goto L_802299C;
    case 0x802299Eu: goto L_802299E;
    case 0x80229A0u: goto L_80229A0;
    case 0x80229A2u: goto L_80229A2;
    case 0x80229A4u: goto L_80229A4;
    case 0x80229A6u: goto L_80229A6;
    case 0x80229A8u: goto L_80229A8;
    case 0x80229AAu: goto L_80229AA;
    case 0x80229ACu: goto L_80229AC;
    case 0x80229AEu: goto L_80229AE;
    case 0x80229B0u: goto L_80229B0;
    case 0x80229B2u: goto L_80229B2;
    case 0x80229B4u: goto L_80229B4;
    case 0x80229B6u: goto L_80229B6;
    case 0x80229B8u: goto L_80229B8;
    case 0x80229BAu: goto L_80229BA;
    case 0x80229BCu: goto L_80229BC;
    case 0x80229BEu: goto L_80229BE;
    case 0x80229C0u: goto L_80229C0;
    case 0x80229C2u: goto L_80229C2;
    case 0x80229C4u: goto L_80229C4;
    case 0x80229C6u: goto L_80229C6;
    case 0x80229C8u: goto L_80229C8;
    case 0x80229CAu: goto L_80229CA;
    case 0x80229CCu: goto L_80229CC;
    case 0x80229CEu: goto L_80229CE;
    case 0x80229D0u: goto L_80229D0;
    case 0x80229D2u: goto L_80229D2;
    case 0x80229D4u: goto L_80229D4;
    case 0x80229D6u: goto L_80229D6;
    case 0x80229D8u: goto L_80229D8;
    case 0x80229DAu: goto L_80229DA;
    default: goto bad;
    }
L_8022944: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022946: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022948: cyc -= 2; r14 = 0x804994Cu;
L_802294A: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x802294Du; pc = t & ~1u; goto out; }
L_802294C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802294E: cyc -= 2; r14 = 0x8022952u;
L_8022950: cyc -= 2; { u32 t = r14 + 282; r14 = 0x8022953u; pc = t & ~1u; goto out; }
L_8022952: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022956: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8022958: cyc -= 2; r0 = rd8(r1 + 14);
L_802295A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802295C: cyc -= 2; w8(r1 + 14, r0);
L_802295E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022960: cyc -= 2; CMP(r0, 0x0u);
L_8022962: cyc -= 2; if (!fz) goto L_802296A;
L_8022964: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8022966: cyc -= 2; r14 = 0x802296Au;
L_8022968: cyc -= 2; { u32 t = r14 + 286; r14 = 0x802296Bu; pc = t & ~1u; goto out; }
L_802296A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802296C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802296E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022970: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8022972: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8022974: cyc -= 2; CMP(r0, 0x0u);
L_8022976: cyc -= 2; if (!fz) goto L_802298A;
L_8022978: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802297A: cyc -= 2; r14 = 0x802297Eu;
L_802297C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x802297Fu; pc = t & ~1u; goto out; }
L_802297E: cyc -= 2; CMP(r0, 0x0u);
L_8022980: cyc -= 2; if (fz) goto L_802298A;
L_8022982: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022984: cyc -= 2; r14 = 0x8022988u;
L_8022986: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8022989u; pc = t & ~1u; goto out; }
L_8022988: cyc -= 2; goto L_80229DA;
L_802298A: cyc -= 2; r0 = rd8(r4 + 15);
L_802298C: cyc -= 2; CMP(r0, 0x0u);
L_802298E: cyc -= 2; if (fz) goto L_80229AA;
L_8022990: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8022992: cyc -= 2; w8(r4 + 15, r0);
L_8022994: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022996: cyc -= 2; CMP(r0, 0x0u);
L_8022998: cyc -= 2; if (!fz) goto L_80229DA;
L_802299A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802299C: cyc -= 2; w8(r4 + 30, r0);
L_802299E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80229A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80229A2: cyc -= 2; w32(r4 + 32, r0);
L_80229A4: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_80229A6: cyc -= 2; r14 = 0x80039AAu;
L_80229A8: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x80229ABu; pc = t & ~1u; goto out; }
L_80229AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80229AC: cyc -= 2; r14 = 0x80AD9B0u;
L_80229AE: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80229B1u; pc = t & ~1u; goto out; }
L_80229B0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80229B2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80229B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80229B6: cyc -= 2; r14 = 0x80039BAu;
L_80229B8: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x80229BBu; pc = t & ~1u; goto out; }
L_80229BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80229BC: cyc -= 2; CMP(r1, 0x0u);
L_80229BE: cyc -= 2; if (!fz) goto L_80229DA;
L_80229C0: cyc -= 2; r0 = rd8(r4 + 14);
L_80229C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80229C4: cyc -= 2; w8(r4 + 14, r0);
L_80229C6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80229C8: cyc -= 2; CMP(r0, 0x0u);
L_80229CA: cyc -= 2; if (!fz) goto L_80229D4;
L_80229CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80229CE: cyc -= 2; r14 = 0x80229D2u;
L_80229D0: cyc -= 2; { u32 t = r14 + 154; r14 = 0x80229D3u; pc = t & ~1u; goto out; }
L_80229D2: cyc -= 2; goto L_80229DA;
L_80229D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80229D6: cyc -= 2; w8(r4 + 15, r0);
L_80229D8: cyc -= 2; w8(r4 + 30, r1);
L_80229DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80229DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_739(void)
{
    REGS();
    switch (pc) {
    case 0x80229DCu: goto L_80229DC;
    case 0x80229DEu: goto L_80229DE;
    case 0x80229E0u: goto L_80229E0;
    case 0x80229E2u: goto L_80229E2;
    case 0x80229E4u: goto L_80229E4;
    case 0x80229E6u: goto L_80229E6;
    case 0x80229E8u: goto L_80229E8;
    case 0x80229EAu: goto L_80229EA;
    case 0x80229ECu: goto L_80229EC;
    case 0x80229EEu: goto L_80229EE;
    case 0x80229F0u: goto L_80229F0;
    case 0x80229F2u: goto L_80229F2;
    case 0x80229F4u: goto L_80229F4;
    case 0x80229F6u: goto L_80229F6;
    case 0x80229F8u: goto L_80229F8;
    case 0x80229FAu: goto L_80229FA;
    case 0x80229FCu: goto L_80229FC;
    case 0x80229FEu: goto L_80229FE;
    case 0x8022A00u: goto L_8022A00;
    case 0x8022A02u: goto L_8022A02;
    case 0x8022A04u: goto L_8022A04;
    case 0x8022A06u: goto L_8022A06;
    case 0x8022A08u: goto L_8022A08;
    case 0x8022A0Au: goto L_8022A0A;
    case 0x8022A0Cu: goto L_8022A0C;
    case 0x8022A0Eu: goto L_8022A0E;
    case 0x8022A10u: goto L_8022A10;
    case 0x8022A12u: goto L_8022A12;
    case 0x8022A14u: goto L_8022A14;
    case 0x8022A16u: goto L_8022A16;
    case 0x8022A18u: goto L_8022A18;
    case 0x8022A1Au: goto L_8022A1A;
    case 0x8022A1Cu: goto L_8022A1C;
    case 0x8022A1Eu: goto L_8022A1E;
    case 0x8022A20u: goto L_8022A20;
    default: goto bad;
    }
L_80229DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80229DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80229E0: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80229E2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80229E4: cyc -= 2; r14 = 0x80039E8u;
L_80229E6: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80229E9u; pc = t & ~1u; goto out; }
L_80229E8: cyc -= 2; CMP(r0, 0x0u);
L_80229EA: cyc -= 2; if (!fz) goto L_8022A20;
L_80229EC: cyc -= 2; r0 = rd8(r4 + 14);
L_80229EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80229F0: cyc -= 2; w8(r4 + 14, r0);
L_80229F2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80229F4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80229F6: cyc -= 2; CMP(r1, 0x0u);
L_80229F8: cyc -= 2; if (!fz) goto L_8022A14;
L_80229FA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80229FC: cyc -= 2; w8(r4 + 12, r0);
L_80229FE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8022A00: cyc -= 2; w8(r4 + 14, r0);
L_8022A02: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8022A04: cyc -= 2; w8(r4 + 15, r0);
L_8022A06: cyc -= 2; w8(r4 + 30, r1);
L_8022A08: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8022A0A: cyc -= 2; w16(r4 + 36, r0);
L_8022A0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022A0E: cyc -= 2; r14 = 0x8022A12u;
L_8022A10: cyc -= 2; { u32 t = r14 + 278; r14 = 0x8022A13u; pc = t & ~1u; goto out; }
L_8022A12: cyc -= 2; goto L_8022A20;
L_8022A14: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8022A16: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8022A18: cyc -= 2; w32(r4 + 32, r0);
L_8022A1A: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_8022A1C: cyc -= 2; r14 = 0x8003A20u;
L_8022A1E: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8022A21u; pc = t & ~1u; goto out; }
L_8022A20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022A22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_740(void)
{
    REGS();
    switch (pc) {
    case 0x8022A24u: goto L_8022A24;
    case 0x8022A26u: goto L_8022A26;
    case 0x8022A28u: goto L_8022A28;
    case 0x8022A2Au: goto L_8022A2A;
    case 0x8022A2Cu: goto L_8022A2C;
    case 0x8022A2Eu: goto L_8022A2E;
    case 0x8022A30u: goto L_8022A30;
    case 0x8022A32u: goto L_8022A32;
    case 0x8022A34u: goto L_8022A34;
    case 0x8022A36u: goto L_8022A36;
    case 0x8022A38u: goto L_8022A38;
    case 0x8022A3Au: goto L_8022A3A;
    case 0x8022A3Cu: goto L_8022A3C;
    case 0x8022A3Eu: goto L_8022A3E;
    case 0x8022A40u: goto L_8022A40;
    case 0x8022A42u: goto L_8022A42;
    case 0x8022A44u: goto L_8022A44;
    case 0x8022A46u: goto L_8022A46;
    case 0x8022A48u: goto L_8022A48;
    case 0x8022A4Au: goto L_8022A4A;
    case 0x8022A4Cu: goto L_8022A4C;
    case 0x8022A4Eu: goto L_8022A4E;
    case 0x8022A50u: goto L_8022A50;
    case 0x8022A52u: goto L_8022A52;
    case 0x8022A54u: goto L_8022A54;
    case 0x8022A56u: goto L_8022A56;
    case 0x8022A58u: goto L_8022A58;
    case 0x8022A5Au: goto L_8022A5A;
    case 0x8022A5Cu: goto L_8022A5C;
    case 0x8022A5Eu: goto L_8022A5E;
    case 0x8022A60u: goto L_8022A60;
    case 0x8022A62u: goto L_8022A62;
    case 0x8022A64u: goto L_8022A64;
    case 0x8022A66u: goto L_8022A66;
    case 0x8022A68u: goto L_8022A68;
    case 0x8022A6Au: goto L_8022A6A;
    default: goto bad;
    }
L_8022A24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022A26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022A28: cyc -= 2; r0 = rd8(r4 + 15);
L_8022A2A: cyc -= 2; CMP(r0, 0x0u);
L_8022A2C: cyc -= 2; if (fz) goto L_8022A3C;
L_8022A2E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8022A30: cyc -= 2; w8(r4 + 15, r0);
L_8022A32: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022A34: cyc -= 2; CMP(r0, 0x0u);
L_8022A36: cyc -= 2; if (!fz) goto L_8022A6A;
L_8022A38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022A3A: cyc -= 2; w8(r4 + 30, r0);
L_8022A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022A3E: cyc -= 2; r14 = 0x80ADA42u;
L_8022A40: cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8022A43u; pc = t & ~1u; goto out; }
L_8022A42: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8022A44: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8022A46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022A48: cyc -= 2; r14 = 0x8003A4Cu;
L_8022A4A: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8022A4Du; pc = t & ~1u; goto out; }
L_8022A4C: cyc -= 2; CMP(r0, 0x0u);
L_8022A4E: cyc -= 2; if (!fz) goto L_8022A6A;
L_8022A50: cyc -= 2; r0 = rd8(r4 + 14);
L_8022A52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8022A54: cyc -= 2; w8(r4 + 14, r0);
L_8022A56: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022A58: cyc -= 2; CMP(r0, 0x0u);
L_8022A5A: cyc -= 2; if (!fz) goto L_8022A64;
L_8022A5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022A5E: cyc -= 2; r14 = 0x8022A62u;
L_8022A60: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8022A63u; pc = t & ~1u; goto out; }
L_8022A62: cyc -= 2; goto L_8022A6A;
L_8022A64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022A66: cyc -= 2; r14 = 0x8022A6Au;
L_8022A68: cyc -= 2; { u32 t = r14 + 190; r14 = 0x8022A6Bu; pc = t & ~1u; goto out; }
L_8022A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_741(void)
{
    REGS();
    switch (pc) {
    case 0x8022A6Cu: goto L_8022A6C;
    case 0x8022A6Eu: goto L_8022A6E;
    case 0x8022A70u: goto L_8022A70;
    case 0x8022A72u: goto L_8022A72;
    case 0x8022A74u: goto L_8022A74;
    case 0x8022A76u: goto L_8022A76;
    case 0x8022A78u: goto L_8022A78;
    case 0x8022A7Au: goto L_8022A7A;
    case 0x8022A7Cu: goto L_8022A7C;
    case 0x8022A7Eu: goto L_8022A7E;
    case 0x8022A80u: goto L_8022A80;
    case 0x8022A82u: goto L_8022A82;
    case 0x8022A84u: goto L_8022A84;
    default: goto bad;
    }
L_8022A6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022A6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022A70: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8022A72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022A74: cyc -= 2; w8(r4 + 12, r0);
L_8022A76: cyc -= 2; r14 = 0x8000A7Au;
L_8022A78: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x8022A7Bu; pc = t & ~1u; goto out; }
L_8022A7A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8022A7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8022A7E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8022A80: cyc -= 2; w8(r4 + 14, r0);
L_8022A82: cyc -= 2; w8(r4 + 30, r5);
L_8022A84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_742(void)
{
    REGS();
    switch (pc) {
    case 0x8022A88u: goto L_8022A88;
    case 0x8022A8Au: goto L_8022A8A;
    case 0x8022A8Cu: goto L_8022A8C;
    case 0x8022A8Eu: goto L_8022A8E;
    case 0x8022A90u: goto L_8022A90;
    case 0x8022A92u: goto L_8022A92;
    case 0x8022A94u: goto L_8022A94;
    case 0x8022A96u: goto L_8022A96;
    case 0x8022A98u: goto L_8022A98;
    case 0x8022A9Au: goto L_8022A9A;
    case 0x8022A9Cu: goto L_8022A9C;
    case 0x8022A9Eu: goto L_8022A9E;
    case 0x8022AA0u: goto L_8022AA0;
    case 0x8022AA2u: goto L_8022AA2;
    case 0x8022AA4u: goto L_8022AA4;
    case 0x8022AA6u: goto L_8022AA6;
    case 0x8022AA8u: goto L_8022AA8;
    case 0x8022AAAu: goto L_8022AAA;
    case 0x8022AACu: goto L_8022AAC;
    case 0x8022AAEu: goto L_8022AAE;
    case 0x8022AB0u: goto L_8022AB0;
    case 0x8022AB2u: goto L_8022AB2;
    case 0x8022AB4u: goto L_8022AB4;
    case 0x8022AB6u: goto L_8022AB6;
    case 0x8022AB8u: goto L_8022AB8;
    case 0x8022ABAu: goto L_8022ABA;
    case 0x8022ABCu: goto L_8022ABC;
    case 0x8022ABEu: goto L_8022ABE;
    case 0x8022AC0u: goto L_8022AC0;
    case 0x8022AC2u: goto L_8022AC2;
    case 0x8022AC4u: goto L_8022AC4;
    case 0x8022AC6u: goto L_8022AC6;
    case 0x8022AC8u: goto L_8022AC8;
    case 0x8022ACAu: goto L_8022ACA;
    case 0x8022ACCu: goto L_8022ACC;
    case 0x8022ACEu: goto L_8022ACE;
    case 0x8022AD0u: goto L_8022AD0;
    case 0x8022AD2u: goto L_8022AD2;
    case 0x8022AD4u: goto L_8022AD4;
    case 0x8022AD6u: goto L_8022AD6;
    case 0x8022AD8u: goto L_8022AD8;
    case 0x8022ADAu: goto L_8022ADA;
    case 0x8022ADCu: goto L_8022ADC;
    case 0x8022ADEu: goto L_8022ADE;
    case 0x8022AE0u: goto L_8022AE0;
    case 0x8022AE2u: goto L_8022AE2;
    case 0x8022AE4u: goto L_8022AE4;
    case 0x8022AE6u: goto L_8022AE6;
    case 0x8022AE8u: goto L_8022AE8;
    case 0x8022AEAu: goto L_8022AEA;
    case 0x8022AECu: goto L_8022AEC;
    default: goto bad;
    }
L_8022A88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022A8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022A8C: cyc -= 2; r14 = 0x8000A90u;
L_8022A8E: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8022A91u; pc = t & ~1u; goto out; }
L_8022A90: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8022A92: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8022A94: cyc -= 2; w8(r4 + 12, r0);
L_8022A96: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8022A98: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8022A9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022A9C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022A9E: cyc -= 2; w8(r4 + 14, r0);
L_8022AA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022AA2: cyc -= 2; w8(r4 + 15, r0);
L_8022AA4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8022AA6: cyc -= 2; w16(r4 + 36, r0);
L_8022AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022AAA: cyc -= 2; r14 = 0x8049AAEu;
L_8022AAC: cyc -= 2; { u32 t = r14 + 526; r14 = 0x8022AAFu; pc = t & ~1u; goto out; }
L_8022AAE: cyc -= 2; CMP(r0, 0x0u);
L_8022AB0: cyc -= 2; if (!fz) goto L_8022AC4;
L_8022AB2: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8022AB4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8022AB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8022AB8: cyc -= 2; CMP(r0, 0x0u);
L_8022ABA: cyc -= 2; if (fz) goto L_8022AC4;
L_8022ABC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022ABE: cyc -= 2; r14 = 0x8049AC2u;
L_8022AC0: cyc -= 2; { u32 t = r14 + 318; r14 = 0x8022AC3u; pc = t & ~1u; goto out; }
L_8022AC2: cyc -= 2; goto L_8022ACA;
L_8022AC4: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8022AC6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8022AC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8022ACA: cyc -= 2; w8(r4 + 21, r0);
L_8022ACC: cyc -= 2; r1 = rd8(r4 + 21);
L_8022ACE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8022AD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8022AD2: cyc -= 2; CMP(r0, 0x0u);
L_8022AD4: cyc -= 2; if (fz) goto L_8022AEC;
L_8022AD6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8022AD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022ADA: cyc -= 2; r1 ^= r0; NZ(r1);
L_8022ADC: cyc -= 2; r1 &= r0; NZ(r1);
L_8022ADE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8022AE0: cyc -= 2; r2 = rd8(r4 + 24);
L_8022AE2: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8022AE4: cyc -= 2; SUBS(r0, 0u, r0);
L_8022AE6: cyc -= 2; r0 &= r2; NZ(r0);
L_8022AE8: cyc -= 2; r0 |= r1; NZ(r0);
L_8022AEA: cyc -= 2; w8(r4 + 24, r0);
L_8022AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_743(void)
{
    REGS();
    switch (pc) {
    case 0x8022AF0u: goto L_8022AF0;
    case 0x8022AF2u: goto L_8022AF2;
    case 0x8022AF4u: goto L_8022AF4;
    case 0x8022AF6u: goto L_8022AF6;
    case 0x8022AF8u: goto L_8022AF8;
    case 0x8022AFAu: goto L_8022AFA;
    case 0x8022AFCu: goto L_8022AFC;
    case 0x8022AFEu: goto L_8022AFE;
    case 0x8022B00u: goto L_8022B00;
    default: goto bad;
    }
L_8022AF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022AF2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8022AF4: cyc -= 2; w8(r0 + 12, r1);
L_8022AF6: cyc -= 2; w8(r0 + 14, r1);
L_8022AF8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8022AFA: cyc -= 2; w8(r0 + 15, r1);
L_8022AFC: cyc -= 2; r14 = 0x8022B00u;
L_8022AFE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8022B01u; pc = t & ~1u; goto out; }
L_8022B00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_744(void)
{
    REGS();
    switch (pc) {
    case 0x8022B04u: goto L_8022B04;
    case 0x8022B06u: goto L_8022B06;
    case 0x8022B08u: goto L_8022B08;
    case 0x8022B0Au: goto L_8022B0A;
    case 0x8022B0Cu: goto L_8022B0C;
    case 0x8022B0Eu: goto L_8022B0E;
    case 0x8022B10u: goto L_8022B10;
    case 0x8022B12u: goto L_8022B12;
    case 0x8022B14u: goto L_8022B14;
    case 0x8022B16u: goto L_8022B16;
    case 0x8022B18u: goto L_8022B18;
    case 0x8022B1Au: goto L_8022B1A;
    case 0x8022B1Cu: goto L_8022B1C;
    case 0x8022B1Eu: goto L_8022B1E;
    default: goto bad;
    }
L_8022B04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022B06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022B08: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8022B0A: cyc -= 2; r14 = 0x8049B0Eu;
L_8022B0C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8022B0Fu; pc = t & ~1u; goto out; }
L_8022B0E: cyc -= 2; CMP(r0, 0x0u);
L_8022B10: cyc -= 2; if (fz) { pc = 0x8022B24u; goto out; }
L_8022B12: cyc -= 2; r1 = 0x3001160u;
L_8022B14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022B16: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8022B18: cyc -= 2; r3 = 0x24u; NZ(r3);
L_8022B1A: cyc -= 2; r14 = 0x8003B1Eu;
L_8022B1C: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x8022B1Fu; pc = t & ~1u; goto out; }
L_8022B1E: cyc -= 2; { pc = 0x8022B26u; goto out; }
    pc = 0x8022B20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_745(void)
{
    REGS();
    switch (pc) {
    case 0x8022B24u: goto L_8022B24;
    case 0x8022B26u: goto L_8022B26;
    case 0x8022B28u: goto L_8022B28;
    case 0x8022B2Au: goto L_8022B2A;
    case 0x8022B2Cu: goto L_8022B2C;
    case 0x8022B2Eu: goto L_8022B2E;
    case 0x8022B30u: goto L_8022B30;
    case 0x8022B32u: goto L_8022B32;
    case 0x8022B34u: goto L_8022B34;
    case 0x8022B36u: goto L_8022B36;
    case 0x8022B38u: goto L_8022B38;
    case 0x8022B3Au: goto L_8022B3A;
    case 0x8022B3Cu: goto L_8022B3C;
    case 0x8022B3Eu: goto L_8022B3E;
    case 0x8022B40u: goto L_8022B40;
    case 0x8022B42u: goto L_8022B42;
    case 0x8022B44u: goto L_8022B44;
    case 0x8022B46u: goto L_8022B46;
    case 0x8022B48u: goto L_8022B48;
    case 0x8022B4Au: goto L_8022B4A;
    case 0x8022B4Cu: goto L_8022B4C;
    case 0x8022B4Eu: goto L_8022B4E;
    case 0x8022B50u: goto L_8022B50;
    case 0x8022B52u: goto L_8022B52;
    case 0x8022B54u: goto L_8022B54;
    case 0x8022B56u: goto L_8022B56;
    case 0x8022B58u: goto L_8022B58;
    case 0x8022B5Au: goto L_8022B5A;
    case 0x8022B5Cu: goto L_8022B5C;
    case 0x8022B5Eu: goto L_8022B5E;
    case 0x8022B60u: goto L_8022B60;
    case 0x8022B62u: goto L_8022B62;
    case 0x8022B64u: goto L_8022B64;
    default: goto bad;
    }
L_8022B24: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8022B26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022B28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022B2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022B2C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8022B2E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8022B30: cyc -= 2; w32(r4 + 32, r0);
L_8022B32: cyc -= 2; r1 = 0x3001160u;
L_8022B34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022B36: cyc -= 2; r14 = 0x8003B3Au;
L_8022B38: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x8022B3Bu; pc = t & ~1u; goto out; }
L_8022B3A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8022B3C: cyc -= 2; w8(r4 + 21, r1);
L_8022B3E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8022B40: cyc -= 2; r0 &= r1; NZ(r0);
L_8022B42: cyc -= 2; CMP(r0, 0x0u);
L_8022B44: cyc -= 2; if (fz) goto L_8022B5E;
L_8022B46: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8022B48: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8022B4A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022B4C: cyc -= 2; r1 ^= r0; NZ(r1);
L_8022B4E: cyc -= 2; r1 &= r0; NZ(r1);
L_8022B50: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8022B52: cyc -= 2; r2 = rd8(r4 + 24);
L_8022B54: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8022B56: cyc -= 2; SUBS(r0, 0u, r0);
L_8022B58: cyc -= 2; r0 &= r2; NZ(r0);
L_8022B5A: cyc -= 2; r0 |= r1; NZ(r0);
L_8022B5C: cyc -= 2; w8(r4 + 24, r0);
L_8022B5E: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_8022B60: cyc -= 2; r14 = 0x8003B64u;
L_8022B62: cyc -= 2; { u32 t = r14 + 2492; r14 = 0x8022B65u; pc = t & ~1u; goto out; }
L_8022B64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_746(void)
{
    REGS();
    switch (pc) {
    case 0x8022B6Cu: goto L_8022B6C;
    case 0x8022B6Eu: goto L_8022B6E;
    case 0x8022B70u: goto L_8022B70;
    case 0x8022B72u: goto L_8022B72;
    case 0x8022B74u: goto L_8022B74;
    case 0x8022B76u: goto L_8022B76;
    case 0x8022B78u: goto L_8022B78;
    case 0x8022B7Au: goto L_8022B7A;
    case 0x8022B7Cu: goto L_8022B7C;
    default: goto bad;
    }
L_8022B6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022B6E: cyc -= 2; r2 = 0x80CB2B8u;
L_8022B70: cyc -= 2; r1 = rd8(r0 + 10);
L_8022B72: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8022B74: cyc -= 2; ADDS(r1, r1, r2);
L_8022B76: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022B78: cyc -= 2; r14 = 0x8000B7Cu;
L_8022B7A: cyc -= 2; { u32 t = r14 + 960; r14 = 0x8022B7Du; pc = t & ~1u; goto out; }
L_8022B7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022B7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_747(void)
{
    REGS();
    switch (pc) {
    case 0x8022B84u: goto L_8022B84;
    case 0x8022B86u: goto L_8022B86;
    case 0x8022B88u: goto L_8022B88;
    case 0x8022B8Au: goto L_8022B8A;
    case 0x8022B8Cu: goto L_8022B8C;
    case 0x8022B8Eu: goto L_8022B8E;
    case 0x8022B90u: goto L_8022B90;
    case 0x8022B92u: goto L_8022B92;
    case 0x8022B94u: goto L_8022B94;
    case 0x8022B96u: goto L_8022B96;
    case 0x8022B98u: goto L_8022B98;
    case 0x8022B9Au: goto L_8022B9A;
    case 0x8022B9Cu: goto L_8022B9C;
    case 0x8022B9Eu: goto L_8022B9E;
    case 0x8022BA0u: goto L_8022BA0;
    case 0x8022BA2u: goto L_8022BA2;
    case 0x8022BA4u: goto L_8022BA4;
    case 0x8022BA6u: goto L_8022BA6;
    case 0x8022BA8u: goto L_8022BA8;
    case 0x8022BAAu: goto L_8022BAA;
    case 0x8022BACu: goto L_8022BAC;
    case 0x8022BAEu: goto L_8022BAE;
    case 0x8022BB0u: goto L_8022BB0;
    default: goto bad;
    }
L_8022B84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022B86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022B88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022B8A: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8022B8C: cyc -= 2; r0 = rd8(r1 + 0);
L_8022B8E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022B90: cyc -= 2; w8(r1 + 0, r0);
L_8022B92: cyc -= 2; r1 = ldr16(r4 + 46);
L_8022B94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022B96: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8022B98: cyc -= 2; w16(r0 + 0, r1);
L_8022B9A: cyc -= 2; r0 = ldr16(r4 + 50);
L_8022B9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022B9E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8022BA0: cyc -= 2; w16(r1 + 0, r0);
L_8022BA2: cyc -= 2; r1 = 0x80CB2C8u;
L_8022BA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022BA6: cyc -= 2; r14 = 0x8000BAAu;
L_8022BA8: cyc -= 2; { u32 t = r14 + 1852; r14 = 0x8022BABu; pc = t & ~1u; goto out; }
L_8022BAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022BAC: cyc -= 2; r14 = 0x8022BB0u;
L_8022BAE: cyc -= 2; { u32 t = r14 + 736; r14 = 0x8022BB1u; pc = t & ~1u; goto out; }
L_8022BB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022BB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_748(void)
{
    REGS();
    switch (pc) {
    case 0x8022BB8u: goto L_8022BB8;
    case 0x8022BBAu: goto L_8022BBA;
    case 0x8022BBCu: goto L_8022BBC;
    case 0x8022BBEu: goto L_8022BBE;
    case 0x8022BC0u: goto L_8022BC0;
    case 0x8022BC2u: goto L_8022BC2;
    case 0x8022BC4u: goto L_8022BC4;
    case 0x8022BC6u: goto L_8022BC6;
    case 0x8022BC8u: goto L_8022BC8;
    default: goto bad;
    }
L_8022BB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022BBA: cyc -= 2; r2 = 0x80CB2DCu;
L_8022BBC: cyc -= 2; r1 = rd8(r0 + 12);
L_8022BBE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8022BC0: cyc -= 2; ADDS(r1, r1, r2);
L_8022BC2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022BC4: cyc -= 2; r14 = 0x8000BC8u;
L_8022BC6: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8022BC9u; pc = t & ~1u; goto out; }
L_8022BC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022BCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_749(void)
{
    REGS();
    switch (pc) {
    case 0x8022BD0u: goto L_8022BD0;
    case 0x8022BD2u: goto L_8022BD2;
    case 0x8022BD4u: goto L_8022BD4;
    case 0x8022BD6u: goto L_8022BD6;
    case 0x8022BD8u: goto L_8022BD8;
    case 0x8022BDAu: goto L_8022BDA;
    case 0x8022BDCu: goto L_8022BDC;
    case 0x8022BDEu: goto L_8022BDE;
    case 0x8022BE0u: goto L_8022BE0;
    case 0x8022BE2u: goto L_8022BE2;
    case 0x8022BE4u: goto L_8022BE4;
    case 0x8022BE6u: goto L_8022BE6;
    case 0x8022BE8u: goto L_8022BE8;
    case 0x8022BEAu: goto L_8022BEA;
    case 0x8022BECu: goto L_8022BEC;
    case 0x8022BEEu: goto L_8022BEE;
    case 0x8022BF0u: goto L_8022BF0;
    case 0x8022BF2u: goto L_8022BF2;
    case 0x8022BF4u: goto L_8022BF4;
    case 0x8022BF6u: goto L_8022BF6;
    case 0x8022BF8u: goto L_8022BF8;
    case 0x8022BFAu: goto L_8022BFA;
    case 0x8022BFCu: goto L_8022BFC;
    case 0x8022BFEu: goto L_8022BFE;
    case 0x8022C00u: goto L_8022C00;
    case 0x8022C02u: goto L_8022C02;
    case 0x8022C04u: goto L_8022C04;
    case 0x8022C06u: goto L_8022C06;
    case 0x8022C08u: goto L_8022C08;
    case 0x8022C0Au: goto L_8022C0A;
    case 0x8022C0Cu: goto L_8022C0C;
    case 0x8022C0Eu: goto L_8022C0E;
    case 0x8022C10u: goto L_8022C10;
    case 0x8022C12u: goto L_8022C12;
    case 0x8022C14u: goto L_8022C14;
    case 0x8022C16u: goto L_8022C16;
    case 0x8022C18u: goto L_8022C18;
    case 0x8022C1Au: goto L_8022C1A;
    case 0x8022C1Cu: goto L_8022C1C;
    case 0x8022C1Eu: goto L_8022C1E;
    case 0x8022C20u: goto L_8022C20;
    case 0x8022C22u: goto L_8022C22;
    case 0x8022C24u: goto L_8022C24;
    case 0x8022C26u: goto L_8022C26;
    case 0x8022C28u: goto L_8022C28;
    case 0x8022C2Au: goto L_8022C2A;
    case 0x8022C2Cu: goto L_8022C2C;
    case 0x8022C2Eu: goto L_8022C2E;
    case 0x8022C30u: goto L_8022C30;
    case 0x8022C32u: goto L_8022C32;
    case 0x8022C34u: goto L_8022C34;
    case 0x8022C36u: goto L_8022C36;
    default: goto bad;
    }
L_8022BD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022BD2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8022BD4: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8022BD6: cyc -= 2; ADDS(r0, r0, r2);
L_8022BD8: cyc -= 2; r12 = r0;
L_8022BDA: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8022BDC: cyc -= 2; ADDS(r3, r3, 0x45u);
L_8022BDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8022BE0: cyc -= 2; r1 = rd8(r3 + 0);
L_8022BE2: cyc -= 2; CMP(r0, r1);
L_8022BE4: cyc -= 2; if (fz) goto L_8022BEE;
L_8022BE6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8022BE8: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8022BEA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8022BEC: cyc -= 2; w8(r1 + 0, r0);
L_8022BEE: cyc -= 2; r0 = rd8(r3 + 0);
L_8022BF0: cyc -= 2; r1 = r12;
L_8022BF2: cyc -= 2; w8(r1 + 0, r0);
L_8022BF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022BF6: cyc -= 2; w8(r2 + 14, r0);
L_8022BF8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8022BFA: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8022BFC: cyc -= 2; r0 = rd8(r0 + 0);
L_8022BFE: cyc -= 2; w8(r2 + 21, r0);
L_8022C00: cyc -= 2; r0 = rd8(r2 + 21);
L_8022C02: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8022C04: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8022C06: cyc -= 2; r0 &= r1; NZ(r0);
L_8022C08: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8022C0A: cyc -= 2; w8(r2 + 20, r0);
L_8022C0C: cyc -= 2; w8(r2 + 30, r0);
L_8022C0E: cyc -= 2; r0 = ldr32(r2 + 84);
L_8022C10: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8022C12: cyc -= 2; ADDS(r3, r3, 0x3Du);
L_8022C14: cyc -= 2; r1 = rd8(r3 + 0);
L_8022C16: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8022C18: cyc -= 2; w8(r0 + 0, r1);
L_8022C1A: cyc -= 2; r0 = ldr32(r2 + 124);
L_8022C1C: cyc -= 2; r1 = rd8(r3 + 0);
L_8022C1E: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8022C20: cyc -= 2; w8(r0 + 0, r1);
L_8022C22: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8022C24: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8022C26: cyc -= 2; r0 = ldr32(r0 + 0);
L_8022C28: cyc -= 2; r1 = rd8(r3 + 0);
L_8022C2A: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8022C2C: cyc -= 2; w8(r0 + 0, r1);
L_8022C2E: cyc -= 2; r1 = 0x80CB2C8u;
L_8022C30: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8022C32: cyc -= 2; r14 = 0x8049C36u;
L_8022C34: cyc -= 2; { u32 t = r14 + 2838; r14 = 0x8022C37u; pc = t & ~1u; goto out; }
L_8022C36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_750(void)
{
    REGS();
    switch (pc) {
    case 0x8022C3Cu: goto L_8022C3C;
    case 0x8022C3Eu: goto L_8022C3E;
    case 0x8022C40u: goto L_8022C40;
    case 0x8022C42u: goto L_8022C42;
    case 0x8022C44u: goto L_8022C44;
    case 0x8022C46u: goto L_8022C46;
    case 0x8022C48u: goto L_8022C48;
    case 0x8022C4Au: goto L_8022C4A;
    case 0x8022C4Cu: goto L_8022C4C;
    case 0x8022C4Eu: goto L_8022C4E;
    case 0x8022C50u: goto L_8022C50;
    case 0x8022C52u: goto L_8022C52;
    case 0x8022C54u: goto L_8022C54;
    case 0x8022C56u: goto L_8022C56;
    case 0x8022C58u: goto L_8022C58;
    case 0x8022C5Au: goto L_8022C5A;
    case 0x8022C5Cu: goto L_8022C5C;
    case 0x8022C5Eu: goto L_8022C5E;
    case 0x8022C60u: goto L_8022C60;
    case 0x8022C62u: goto L_8022C62;
    case 0x8022C64u: goto L_8022C64;
    case 0x8022C66u: goto L_8022C66;
    case 0x8022C68u: goto L_8022C68;
    case 0x8022C6Au: goto L_8022C6A;
    case 0x8022C6Cu: goto L_8022C6C;
    case 0x8022C6Eu: goto L_8022C6E;
    case 0x8022C70u: goto L_8022C70;
    case 0x8022C72u: goto L_8022C72;
    case 0x8022C74u: goto L_8022C74;
    case 0x8022C76u: goto L_8022C76;
    case 0x8022C78u: goto L_8022C78;
    case 0x8022C7Au: goto L_8022C7A;
    case 0x8022C7Cu: goto L_8022C7C;
    case 0x8022C7Eu: goto L_8022C7E;
    case 0x8022C80u: goto L_8022C80;
    case 0x8022C82u: goto L_8022C82;
    case 0x8022C84u: goto L_8022C84;
    case 0x8022C86u: goto L_8022C86;
    case 0x8022C88u: goto L_8022C88;
    case 0x8022C8Au: goto L_8022C8A;
    case 0x8022C8Cu: goto L_8022C8C;
    case 0x8022C8Eu: goto L_8022C8E;
    case 0x8022C90u: goto L_8022C90;
    case 0x8022C92u: goto L_8022C92;
    case 0x8022C94u: goto L_8022C94;
    case 0x8022C96u: goto L_8022C96;
    case 0x8022C98u: goto L_8022C98;
    case 0x8022C9Au: goto L_8022C9A;
    case 0x8022C9Cu: goto L_8022C9C;
    case 0x8022C9Eu: goto L_8022C9E;
    case 0x8022CA0u: goto L_8022CA0;
    case 0x8022CA2u: goto L_8022CA2;
    case 0x8022CA4u: goto L_8022CA4;
    case 0x8022CA6u: goto L_8022CA6;
    case 0x8022CA8u: goto L_8022CA8;
    case 0x8022CAAu: goto L_8022CAA;
    case 0x8022CACu: goto L_8022CAC;
    case 0x8022CAEu: goto L_8022CAE;
    case 0x8022CB0u: goto L_8022CB0;
    case 0x8022CB2u: goto L_8022CB2;
    case 0x8022CB4u: goto L_8022CB4;
    case 0x8022CB6u: goto L_8022CB6;
    case 0x8022CB8u: goto L_8022CB8;
    case 0x8022CBAu: goto L_8022CBA;
    case 0x8022CBCu: goto L_8022CBC;
    case 0x8022CBEu: goto L_8022CBE;
    case 0x8022CC0u: goto L_8022CC0;
    case 0x8022CC2u: goto L_8022CC2;
    case 0x8022CC4u: goto L_8022CC4;
    case 0x8022CC6u: goto L_8022CC6;
    case 0x8022CC8u: goto L_8022CC8;
    case 0x8022CCAu: goto L_8022CCA;
    case 0x8022CCCu: goto L_8022CCC;
    case 0x8022CCEu: goto L_8022CCE;
    case 0x8022CD0u: goto L_8022CD0;
    case 0x8022CD2u: goto L_8022CD2;
    case 0x8022CD4u: goto L_8022CD4;
    case 0x8022CD6u: goto L_8022CD6;
    case 0x8022CD8u: goto L_8022CD8;
    case 0x8022CDAu: goto L_8022CDA;
    case 0x8022CDCu: goto L_8022CDC;
    case 0x8022CDEu: goto L_8022CDE;
    case 0x8022CE0u: goto L_8022CE0;
    case 0x8022CE2u: goto L_8022CE2;
    case 0x8022CE4u: goto L_8022CE4;
    case 0x8022CE6u: goto L_8022CE6;
    case 0x8022CE8u: goto L_8022CE8;
    case 0x8022CEAu: goto L_8022CEA;
    case 0x8022CECu: goto L_8022CEC;
    case 0x8022CEEu: goto L_8022CEE;
    case 0x8022CF0u: goto L_8022CF0;
    case 0x8022CF2u: goto L_8022CF2;
    case 0x8022CF4u: goto L_8022CF4;
    case 0x8022CF6u: goto L_8022CF6;
    case 0x8022CF8u: goto L_8022CF8;
    case 0x8022CFAu: goto L_8022CFA;
    case 0x8022CFCu: goto L_8022CFC;
    case 0x8022CFEu: goto L_8022CFE;
    case 0x8022D00u: goto L_8022D00;
    case 0x8022D02u: goto L_8022D02;
    case 0x8022D04u: goto L_8022D04;
    case 0x8022D06u: goto L_8022D06;
    case 0x8022D08u: goto L_8022D08;
    case 0x8022D0Au: goto L_8022D0A;
    case 0x8022D0Cu: goto L_8022D0C;
    case 0x8022D0Eu: goto L_8022D0E;
    case 0x8022D10u: goto L_8022D10;
    case 0x8022D12u: goto L_8022D12;
    case 0x8022D14u: goto L_8022D14;
    case 0x8022D16u: goto L_8022D16;
    case 0x8022D18u: goto L_8022D18;
    case 0x8022D1Au: goto L_8022D1A;
    case 0x8022D1Cu: goto L_8022D1C;
    case 0x8022D1Eu: goto L_8022D1E;
    default: goto bad;
    }
L_8022C3C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8022C3E: cyc -= 2; r7 = r9;
L_8022C40: cyc -= 2; r6 = r8_;
L_8022C42: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8022C44: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8022C46: cyc -= 2; r1 = rd8(r7 + 16);
L_8022C48: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8022C4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022C4C: cyc -= 2; w8(r7 + 16, r0);
L_8022C4E: cyc -= 2; r0 = 0x3003DBCu;
L_8022C50: cyc -= 2; r0 = rd8(r0 + 0);
L_8022C52: cyc -= 2; CMP(r0, 0x44u);
L_8022C54: cyc -= 2; if (fc && !fz) goto L_8022D18;
L_8022C56: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8022C58: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022C5A: cyc -= 2; r14 = 0x8049C5Eu;
L_8022C5C: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x8022C5Fu; pc = t & ~1u; goto out; }
L_8022C5E: cyc -= 2; r9 = r0;
L_8022C60: cyc -= 2; w32(r7 + 84, r0);
L_8022C62: cyc -= 2; r2 = r9;
L_8022C64: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8022C66: cyc -= 2; r1 = rd8(r2 + 0);
L_8022C68: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8022C6A: cyc -= 2; SUBS(r4, 0u, r4);
L_8022C6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022C6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8022C70: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8022C72: cyc -= 2; r8_ = r1;
L_8022C74: cyc -= 2; r1 = r8_;
L_8022C76: cyc -= 2; r0 |= r1; NZ(r0);
L_8022C78: cyc -= 2; w8(r2 + 0, r0);
L_8022C7A: cyc -= 2; r0 = r9;
L_8022C7C: cyc -= 2; w32(r0 + 80, r7);
L_8022C7E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8022C80: cyc -= 2; r1 = r9;
L_8022C82: cyc -= 2; r14 = 0x806EC86u;
L_8022C84: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x8022C87u; pc = t & ~1u; goto out; }
L_8022C86: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8022C88: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8022C8A: cyc -= 2; r14 = 0x8049C8Eu;
L_8022C8C: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x8022C8Fu; pc = t & ~1u; goto out; }
L_8022C8E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8022C90: cyc -= 2; r1 = r9;
L_8022C92: cyc -= 2; w32(r1 + 84, r6);
L_8022C94: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8022C96: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8022C98: cyc -= 2; r1 = rd8(r2 + 0);
L_8022C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022C9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8022C9E: cyc -= 2; r1 = r8_;
L_8022CA0: cyc -= 2; r0 |= r1; NZ(r0);
L_8022CA2: cyc -= 2; w8(r2 + 0, r0);
L_8022CA4: cyc -= 2; w32(r6 + 80, r7);
L_8022CA6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8022CA8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8022CAA: cyc -= 2; r14 = 0x806ECAEu;
L_8022CAC: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8022CAFu; pc = t & ~1u; goto out; }
L_8022CAE: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8022CB0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8022CB2: cyc -= 2; r14 = 0x8049CB6u;
L_8022CB4: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x8022CB7u; pc = t & ~1u; goto out; }
L_8022CB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8022CB8: cyc -= 2; w32(r6 + 84, r5);
L_8022CBA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8022CBC: cyc -= 2; ADDS(r1, r1, 0x29u);
L_8022CBE: cyc -= 2; r0 = rd8(r1 + 0);
L_8022CC0: cyc -= 2; r4 &= r0; NZ(r4);
L_8022CC2: cyc -= 2; r0 = r8_;
L_8022CC4: cyc -= 2; r4 |= r0; NZ(r4);
L_8022CC6: cyc -= 2; w8(r1 + 0, r4);
L_8022CC8: cyc -= 2; w32(r5 + 80, r7);
L_8022CCA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8022CCC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8022CCE: cyc -= 2; r14 = 0x806ECD2u;
L_8022CD0: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8022CD3u; pc = t & ~1u; goto out; }
L_8022CD2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8022CD4: cyc -= 2; r14 = 0x8049CD8u;
L_8022CD6: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8022CD9u; pc = t & ~1u; goto out; }
L_8022CD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022CDA: cyc -= 2; w8(r7 + 12, r0);
L_8022CDC: cyc -= 2; w8(r7 + 14, r0);
L_8022CDE: cyc -= 2; w8(r7 + 15, r0);
L_8022CE0: cyc -= 2; r0 = rd8(r7 + 16);
L_8022CE2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8022CE4: cyc -= 2; r0 |= r1; NZ(r0);
L_8022CE6: cyc -= 2; w8(r7 + 16, r0);
L_8022CE8: cyc -= 2; w32(r7 + 80, r7);
L_8022CEA: cyc -= 2; r1 = r9;
L_8022CEC: cyc -= 2; w32(r7 + 84, r1);
L_8022CEE: cyc -= 2; w32(r7 + 124, r6);
L_8022CF0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8022CF2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8022CF4: cyc -= 2; w32(r0 + 0, r5);
L_8022CF6: cyc -= 2; r14 = 0x8000CFAu;
L_8022CF8: cyc -= 2; { u32 t = r14 + 414; r14 = 0x8022CFBu; pc = t & ~1u; goto out; }
L_8022CFA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8022CFC: cyc -= 2; r0 &= r1; NZ(r0);
L_8022CFE: cyc -= 2; w8(r7 + 21, r0);
L_8022D00: cyc -= 2; r0 = rd8(r7 + 21);
L_8022D02: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8022D04: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8022D06: cyc -= 2; r0 &= r1; NZ(r0);
L_8022D08: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8022D0A: cyc -= 2; w8(r7 + 20, r0);
L_8022D0C: cyc -= 2; w8(r7 + 30, r0);
L_8022D0E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8022D10: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8022D12: cyc -= 2; r1 = rd8(r0 + 0);
L_8022D14: cyc -= 2; ADDS(r0, r0, 0x35u);
L_8022D16: cyc -= 2; w8(r0 + 0, r1);
L_8022D18: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8022D1A: cyc -= 2; r8_ = r3;
L_8022D1C: cyc -= 2; r9 = r4;
L_8022D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022D20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_751(void)
{
    REGS();
    switch (pc) {
    case 0x8022D24u: goto L_8022D24;
    case 0x8022D26u: goto L_8022D26;
    case 0x8022D28u: goto L_8022D28;
    case 0x8022D2Au: goto L_8022D2A;
    case 0x8022D2Cu: goto L_8022D2C;
    case 0x8022D2Eu: goto L_8022D2E;
    case 0x8022D30u: goto L_8022D30;
    case 0x8022D32u: goto L_8022D32;
    case 0x8022D34u: goto L_8022D34;
    case 0x8022D36u: goto L_8022D36;
    case 0x8022D38u: goto L_8022D38;
    case 0x8022D3Au: goto L_8022D3A;
    case 0x8022D3Cu: goto L_8022D3C;
    case 0x8022D3Eu: goto L_8022D3E;
    case 0x8022D40u: goto L_8022D40;
    case 0x8022D42u: goto L_8022D42;
    case 0x8022D44u: goto L_8022D44;
    case 0x8022D46u: goto L_8022D46;
    case 0x8022D48u: goto L_8022D48;
    case 0x8022D4Au: goto L_8022D4A;
    case 0x8022D4Cu: goto L_8022D4C;
    case 0x8022D4Eu: goto L_8022D4E;
    case 0x8022D50u: goto L_8022D50;
    case 0x8022D52u: goto L_8022D52;
    case 0x8022D54u: goto L_8022D54;
    case 0x8022D56u: goto L_8022D56;
    case 0x8022D58u: goto L_8022D58;
    case 0x8022D5Au: goto L_8022D5A;
    case 0x8022D5Cu: goto L_8022D5C;
    case 0x8022D5Eu: goto L_8022D5E;
    case 0x8022D60u: goto L_8022D60;
    case 0x8022D62u: goto L_8022D62;
    case 0x8022D64u: goto L_8022D64;
    case 0x8022D66u: goto L_8022D66;
    case 0x8022D68u: goto L_8022D68;
    case 0x8022D6Au: goto L_8022D6A;
    case 0x8022D6Cu: goto L_8022D6C;
    case 0x8022D6Eu: goto L_8022D6E;
    case 0x8022D70u: goto L_8022D70;
    case 0x8022D72u: goto L_8022D72;
    default: goto bad;
    }
L_8022D24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022D26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022D28: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8022D2A: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8022D2C: cyc -= 2; r1 = rd8(r2 + 0);
L_8022D2E: cyc -= 2; CMP(r1, 0x0u);
L_8022D30: cyc -= 2; if (fz) goto L_8022D4A;
L_8022D32: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8022D34: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8022D36: cyc -= 2; w8(r2 + 0, r0);
L_8022D38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022D3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022D3C: cyc -= 2; CMP(r0, 0x0u);
L_8022D3E: cyc -= 2; if (fz) goto L_8022D72;
L_8022D40: cyc -= 2; r0 = rd8(r4 + 20);
L_8022D42: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022D44: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8022D46: cyc -= 2; r0 &= r1; NZ(r0);
L_8022D48: cyc -= 2; goto L_8022D6E;
L_8022D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022D4C: cyc -= 2; r14 = 0x8022D50u;
L_8022D4E: cyc -= 2; { u32 t = r14 + 424; r14 = 0x8022D51u; pc = t & ~1u; goto out; }
L_8022D50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022D52: cyc -= 2; r14 = 0x80ADD56u;
L_8022D54: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8022D57u; pc = t & ~1u; goto out; }
L_8022D56: cyc -= 2; r0 = ldr16(r4 + 42);
L_8022D58: cyc -= 2; CMP(r0, 0x0u);
L_8022D5A: cyc -= 2; if (fz) goto L_8022D72;
L_8022D5C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8022D5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022D60: cyc -= 2; r14 = 0x8003D64u;
L_8022D62: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8022D65u; pc = t & ~1u; goto out; }
L_8022D64: cyc -= 2; r0 = rd8(r4 + 21);
L_8022D66: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8022D68: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8022D6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022D6C: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8022D6E: cyc -= 2; w8(r4 + 20, r0);
L_8022D70: cyc -= 2; w8(r4 + 30, r0);
L_8022D72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022D74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_752(void)
{
    REGS();
    switch (pc) {
    case 0x8022D74u: goto L_8022D74;
    case 0x8022D76u: goto L_8022D76;
    case 0x8022D78u: goto L_8022D78;
    case 0x8022D7Au: goto L_8022D7A;
    case 0x8022D7Cu: goto L_8022D7C;
    case 0x8022D7Eu: goto L_8022D7E;
    case 0x8022D80u: goto L_8022D80;
    case 0x8022D82u: goto L_8022D82;
    case 0x8022D84u: goto L_8022D84;
    case 0x8022D86u: goto L_8022D86;
    case 0x8022D88u: goto L_8022D88;
    case 0x8022D8Au: goto L_8022D8A;
    case 0x8022D8Cu: goto L_8022D8C;
    case 0x8022D8Eu: goto L_8022D8E;
    case 0x8022D90u: goto L_8022D90;
    case 0x8022D92u: goto L_8022D92;
    case 0x8022D94u: goto L_8022D94;
    case 0x8022D96u: goto L_8022D96;
    case 0x8022D98u: goto L_8022D98;
    case 0x8022D9Au: goto L_8022D9A;
    case 0x8022D9Cu: goto L_8022D9C;
    case 0x8022D9Eu: goto L_8022D9E;
    case 0x8022DA0u: goto L_8022DA0;
    case 0x8022DA2u: goto L_8022DA2;
    case 0x8022DA4u: goto L_8022DA4;
    case 0x8022DA6u: goto L_8022DA6;
    case 0x8022DA8u: goto L_8022DA8;
    case 0x8022DAAu: goto L_8022DAA;
    case 0x8022DACu: goto L_8022DAC;
    case 0x8022DAEu: goto L_8022DAE;
    case 0x8022DB0u: goto L_8022DB0;
    case 0x8022DB2u: goto L_8022DB2;
    case 0x8022DB4u: goto L_8022DB4;
    case 0x8022DB6u: goto L_8022DB6;
    case 0x8022DB8u: goto L_8022DB8;
    case 0x8022DBAu: goto L_8022DBA;
    case 0x8022DBCu: goto L_8022DBC;
    default: goto bad;
    }
L_8022D74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022D76: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8022D78: cyc -= 2; r0 = ldr32(r5 + 80);
L_8022D7A: cyc -= 2; r0 = ldr32(r0 + 4);
L_8022D7C: cyc -= 2; CMP(r0, 0x0u);
L_8022D7E: cyc -= 2; if (fz) { pc = 0x8022DC4u; goto out; }
L_8022D80: cyc -= 2; r1 = 0x80CB2E4u;
L_8022D82: cyc -= 2; r0 = rd8(r5 + 12);
L_8022D84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8022D86: cyc -= 2; ADDS(r0, r0, r1);
L_8022D88: cyc -= 2; r1 = ldr32(r0 + 0);
L_8022D8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8022D8C: cyc -= 2; r14 = 0x8000D90u;
L_8022D8E: cyc -= 2; { u32 t = r14 + 428; r14 = 0x8022D91u; pc = t & ~1u; goto out; }
L_8022D90: cyc -= 2; r4 = ldr32(r5 + 80);
L_8022D92: cyc -= 2; r2 = rd8(r4 + 27);
L_8022D94: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8022D96: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8022D98: cyc -= 2; r3 = rd8(r5 + 27);
L_8022D9A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8022D9C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8022D9E: cyc -= 2; r0 &= r3; NZ(r0);
L_8022DA0: cyc -= 2; r0 |= r2; NZ(r0);
L_8022DA2: cyc -= 2; w8(r5 + 27, r0);
L_8022DA4: cyc -= 2; r0 = rd8(r4 + 25);
L_8022DA6: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8022DA8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8022DAA: cyc -= 2; r2 = rd8(r5 + 25);
L_8022DAC: cyc -= 2; r1 &= r2; NZ(r1);
L_8022DAE: cyc -= 2; r1 |= r0; NZ(r1);
L_8022DB0: cyc -= 2; w8(r5 + 25, r1);
L_8022DB2: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8022DB4: cyc -= 2; r1 = rd8(r4 + 0);
L_8022DB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8022DB8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8022DBA: cyc -= 2; w8(r0 + 0, r1);
L_8022DBC: cyc -= 2; { pc = 0x8022DCAu; goto out; }
    pc = 0x8022DBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_753(void)
{
    REGS();
    switch (pc) {
    case 0x8022DC4u: goto L_8022DC4;
    case 0x8022DC6u: goto L_8022DC6;
    case 0x8022DC8u: goto L_8022DC8;
    case 0x8022DCAu: goto L_8022DCA;
    case 0x8022DCCu: goto L_8022DCC;
    case 0x8022DCEu: goto L_8022DCE;
    case 0x8022DD0u: goto L_8022DD0;
    case 0x8022DD2u: goto L_8022DD2;
    case 0x8022DD4u: goto L_8022DD4;
    case 0x8022DD6u: goto L_8022DD6;
    case 0x8022DD8u: goto L_8022DD8;
    case 0x8022DDAu: goto L_8022DDA;
    case 0x8022DDCu: goto L_8022DDC;
    case 0x8022DDEu: goto L_8022DDE;
    case 0x8022DE0u: goto L_8022DE0;
    case 0x8022DE2u: goto L_8022DE2;
    case 0x8022DE4u: goto L_8022DE4;
    case 0x8022DE6u: goto L_8022DE6;
    case 0x8022DE8u: goto L_8022DE8;
    case 0x8022DEAu: goto L_8022DEA;
    case 0x8022DECu: goto L_8022DEC;
    case 0x8022DEEu: goto L_8022DEE;
    case 0x8022DF0u: goto L_8022DF0;
    case 0x8022DF2u: goto L_8022DF2;
    case 0x8022DF4u: goto L_8022DF4;
    case 0x8022DF6u: goto L_8022DF6;
    case 0x8022DF8u: goto L_8022DF8;
    case 0x8022DFAu: goto L_8022DFA;
    case 0x8022DFCu: goto L_8022DFC;
    case 0x8022DFEu: goto L_8022DFE;
    case 0x8022E00u: goto L_8022E00;
    case 0x8022E02u: goto L_8022E02;
    case 0x8022E04u: goto L_8022E04;
    case 0x8022E06u: goto L_8022E06;
    case 0x8022E08u: goto L_8022E08;
    case 0x8022E0Au: goto L_8022E0A;
    case 0x8022E0Cu: goto L_8022E0C;
    case 0x8022E0Eu: goto L_8022E0E;
    case 0x8022E10u: goto L_8022E10;
    case 0x8022E12u: goto L_8022E12;
    case 0x8022E14u: goto L_8022E14;
    case 0x8022E16u: goto L_8022E16;
    case 0x8022E18u: goto L_8022E18;
    case 0x8022E1Au: goto L_8022E1A;
    case 0x8022E1Cu: goto L_8022E1C;
    case 0x8022E1Eu: goto L_8022E1E;
    case 0x8022E20u: goto L_8022E20;
    case 0x8022E22u: goto L_8022E22;
    default: goto bad;
    }
L_8022DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8022DC6: cyc -= 2; r14 = 0x805DDCAu;
L_8022DC8: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8022DCBu; pc = t & ~1u; goto out; }
L_8022DCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022DCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022DCE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8022DD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022DD2: cyc -= 2; w8(r3 + 12, r0);
L_8022DD4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8022DD6: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8022DD8: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8022DDA: cyc -= 2; w8(r0 + 0, r1);
L_8022DDC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DDE: cyc -= 2; w8(r0 + 0, r1);
L_8022DE0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DE2: cyc -= 2; w8(r0 + 0, r1);
L_8022DE4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DE6: cyc -= 2; w8(r0 + 0, r1);
L_8022DE8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DEA: cyc -= 2; w8(r0 + 0, r1);
L_8022DEC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DEE: cyc -= 2; w8(r0 + 0, r1);
L_8022DF0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DF2: cyc -= 2; w8(r0 + 0, r1);
L_8022DF4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022DF6: cyc -= 2; w8(r0 + 0, r1);
L_8022DF8: cyc -= 2; r0 = ldr32(r3 + 80);
L_8022DFA: cyc -= 2; r0 = rd8(r0 + 20);
L_8022DFC: cyc -= 2; w8(r3 + 20, r0);
L_8022DFE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8022E00: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8022E02: cyc -= 2; r1 = rd8(r3 + 20);
L_8022E04: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8022E06: cyc -= 2; ADDS(r0, r0, r1);
L_8022E08: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8022E0A: cyc -= 2; ADDS(r0, r0, r1);
L_8022E0C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8022E0E: cyc -= 2; ADDS(r0, r0, r1);
L_8022E10: cyc -= 2; w32(r2 + 0, r0);
L_8022E12: cyc -= 2; r0 = rd8(r3 + 10);
L_8022E14: cyc -= 2; CMP(r0, 0x3u);
L_8022E16: cyc -= 2; if (fz) goto L_8022E1C;
L_8022E18: cyc -= 2; ADDS(r0, r0, 0x7u);
L_8022E1A: cyc -= 2; goto L_8022E20;
L_8022E1C: cyc -= 2; r0 = rd8(r3 + 20);
L_8022E1E: cyc -= 2; ADDS(r0, r0, 0xAu);
L_8022E20: cyc -= 2; w8(r3 + 30, r0);
L_8022E22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_754(void)
{
    REGS();
    switch (pc) {
    case 0x8022E24u: goto L_8022E24;
    case 0x8022E26u: goto L_8022E26;
    case 0x8022E28u: goto L_8022E28;
    case 0x8022E2Au: goto L_8022E2A;
    case 0x8022E2Cu: goto L_8022E2C;
    case 0x8022E2Eu: goto L_8022E2E;
    case 0x8022E30u: goto L_8022E30;
    case 0x8022E32u: goto L_8022E32;
    case 0x8022E34u: goto L_8022E34;
    case 0x8022E36u: goto L_8022E36;
    case 0x8022E38u: goto L_8022E38;
    case 0x8022E3Au: goto L_8022E3A;
    case 0x8022E3Cu: goto L_8022E3C;
    case 0x8022E3Eu: goto L_8022E3E;
    case 0x8022E40u: goto L_8022E40;
    case 0x8022E42u: goto L_8022E42;
    case 0x8022E44u: goto L_8022E44;
    case 0x8022E46u: goto L_8022E46;
    case 0x8022E48u: goto L_8022E48;
    case 0x8022E4Au: goto L_8022E4A;
    case 0x8022E4Cu: goto L_8022E4C;
    case 0x8022E4Eu: goto L_8022E4E;
    case 0x8022E50u: goto L_8022E50;
    case 0x8022E52u: goto L_8022E52;
    case 0x8022E54u: goto L_8022E54;
    case 0x8022E56u: goto L_8022E56;
    case 0x8022E58u: goto L_8022E58;
    case 0x8022E5Au: goto L_8022E5A;
    case 0x8022E5Cu: goto L_8022E5C;
    case 0x8022E5Eu: goto L_8022E5E;
    case 0x8022E60u: goto L_8022E60;
    case 0x8022E62u: goto L_8022E62;
    case 0x8022E64u: goto L_8022E64;
    case 0x8022E66u: goto L_8022E66;
    case 0x8022E68u: goto L_8022E68;
    case 0x8022E6Au: goto L_8022E6A;
    case 0x8022E6Cu: goto L_8022E6C;
    case 0x8022E6Eu: goto L_8022E6E;
    case 0x8022E70u: goto L_8022E70;
    case 0x8022E72u: goto L_8022E72;
    case 0x8022E74u: goto L_8022E74;
    case 0x8022E76u: goto L_8022E76;
    case 0x8022E78u: goto L_8022E78;
    case 0x8022E7Au: goto L_8022E7A;
    case 0x8022E7Cu: goto L_8022E7C;
    case 0x8022E7Eu: goto L_8022E7E;
    case 0x8022E80u: goto L_8022E80;
    case 0x8022E82u: goto L_8022E82;
    case 0x8022E84u: goto L_8022E84;
    case 0x8022E86u: goto L_8022E86;
    case 0x8022E88u: goto L_8022E88;
    case 0x8022E8Au: goto L_8022E8A;
    case 0x8022E8Cu: goto L_8022E8C;
    default: goto bad;
    }
L_8022E24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022E26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022E28: cyc -= 2; r1 = ldr16(r4 + 46);
L_8022E2A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8022E2C: cyc -= 2; w16(r0 + 0, r1);
L_8022E2E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8022E30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022E32: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8022E34: cyc -= 2; w16(r1 + 0, r0);
L_8022E36: cyc -= 2; r2 = ldr32(r4 + 80);
L_8022E38: cyc -= 2; ADDS(r2, r2, 0x79u);
L_8022E3A: cyc -= 2; r0 = rd8(r2 + 0);
L_8022E3C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022E3E: cyc -= 2; r3 = 0x7u; NZ(r3);
L_8022E40: cyc -= 2; r0 &= r3; NZ(r0);
L_8022E42: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8022E44: cyc -= 2; ADDS(r0, r4, r0);
L_8022E46: cyc -= 2; r1 = rd8(r0 + 0);
L_8022E48: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8022E4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022E4C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8022E4E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8022E50: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022E52: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8022E54: cyc -= 2; r5 = ldr16(r4 + 46);
L_8022E56: cyc -= 2; ADDS(r0, r0, r5);
L_8022E58: cyc -= 2; w16(r4 + 46, r0);
L_8022E5A: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8022E5C: cyc -= 2; r0 = ldr16(r4 + 50);
L_8022E5E: cyc -= 2; ADDS(r1, r1, r0);
L_8022E60: cyc -= 2; w16(r4 + 50, r1);
L_8022E62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022E64: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8022E66: cyc -= 2; r0 = rd8(r2 + 0);
L_8022E68: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8022E6A: cyc -= 2; r0 &= r3; NZ(r0);
L_8022E6C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8022E6E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022E70: cyc -= 2; r1 = lsr_r(r1, r0 & 255, &fc); NZ(r1);
L_8022E72: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8022E74: cyc -= 2; r1 &= r0; NZ(r1);
L_8022E76: cyc -= 2; w8(r4 + 20, r1);
L_8022E78: cyc -= 2; r0 = rd8(r4 + 10);
L_8022E7A: cyc -= 2; CMP(r0, 0x3u);
L_8022E7C: cyc -= 2; if (!fz) goto L_8022E86;
L_8022E7E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8022E80: cyc -= 2; ADDS(r0, r0, 0xAu);
L_8022E82: cyc -= 2; w8(r4 + 30, r0);
L_8022E84: cyc -= 2; goto L_8022E8C;
L_8022E86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022E88: cyc -= 2; r14 = 0x8022E8Cu;
L_8022E8A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8022E8Du; pc = t & ~1u; goto out; }
L_8022E8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_755(void)
{
    REGS();
    switch (pc) {
    case 0x8022E90u: goto L_8022E90;
    case 0x8022E92u: goto L_8022E92;
    case 0x8022E94u: goto L_8022E94;
    case 0x8022E96u: goto L_8022E96;
    case 0x8022E98u: goto L_8022E98;
    case 0x8022E9Au: goto L_8022E9A;
    case 0x8022E9Cu: goto L_8022E9C;
    case 0x8022E9Eu: goto L_8022E9E;
    case 0x8022EA0u: goto L_8022EA0;
    case 0x8022EA2u: goto L_8022EA2;
    case 0x8022EA4u: goto L_8022EA4;
    case 0x8022EA6u: goto L_8022EA6;
    case 0x8022EA8u: goto L_8022EA8;
    case 0x8022EAAu: goto L_8022EAA;
    case 0x8022EACu: goto L_8022EAC;
    case 0x8022EAEu: goto L_8022EAE;
    case 0x8022EB0u: goto L_8022EB0;
    case 0x8022EB2u: goto L_8022EB2;
    case 0x8022EB4u: goto L_8022EB4;
    case 0x8022EB6u: goto L_8022EB6;
    case 0x8022EB8u: goto L_8022EB8;
    case 0x8022EBAu: goto L_8022EBA;
    case 0x8022EBCu: goto L_8022EBC;
    case 0x8022EBEu: goto L_8022EBE;
    case 0x8022EC0u: goto L_8022EC0;
    case 0x8022EC2u: goto L_8022EC2;
    case 0x8022EC4u: goto L_8022EC4;
    case 0x8022EC6u: goto L_8022EC6;
    case 0x8022EC8u: goto L_8022EC8;
    case 0x8022ECAu: goto L_8022ECA;
    case 0x8022ECCu: goto L_8022ECC;
    case 0x8022ECEu: goto L_8022ECE;
    case 0x8022ED0u: goto L_8022ED0;
    case 0x8022ED2u: goto L_8022ED2;
    case 0x8022ED4u: goto L_8022ED4;
    case 0x8022ED6u: goto L_8022ED6;
    case 0x8022ED8u: goto L_8022ED8;
    case 0x8022EDAu: goto L_8022EDA;
    case 0x8022EDCu: goto L_8022EDC;
    case 0x8022EDEu: goto L_8022EDE;
    case 0x8022EE0u: goto L_8022EE0;
    case 0x8022EE2u: goto L_8022EE2;
    case 0x8022EE4u: goto L_8022EE4;
    case 0x8022EE6u: goto L_8022EE6;
    case 0x8022EE8u: goto L_8022EE8;
    case 0x8022EEAu: goto L_8022EEA;
    case 0x8022EECu: goto L_8022EEC;
    case 0x8022EEEu: goto L_8022EEE;
    case 0x8022EF0u: goto L_8022EF0;
    case 0x8022EF2u: goto L_8022EF2;
    case 0x8022EF4u: goto L_8022EF4;
    case 0x8022EF6u: goto L_8022EF6;
    default: goto bad;
    }
L_8022E90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022E92: cyc -= 2; r12 = r0;
L_8022E94: cyc -= 2; r1 = ldr32(r0 + 84);
L_8022E96: cyc -= 2; CMP(r1, 0x0u);
L_8022E98: cyc -= 2; if (fz) goto L_8022EF6;
L_8022E9A: cyc -= 2; r0 = ldr32(r0 + 80);
L_8022E9C: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8022E9E: cyc -= 2; r0 = rd8(r0 + 0);
L_8022EA0: cyc -= 2; r4 = 0x7u; NZ(r4);
L_8022EA2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8022EA4: cyc -= 2; r3 &= r0; NZ(r3);
L_8022EA6: cyc -= 2; ADDS(r3, r3, r1);
L_8022EA8: cyc -= 2; ADDS(r3, r3, 0x7Cu);
L_8022EAA: cyc -= 2; r0 = r12;
L_8022EAC: cyc -= 2; r1 = ldr16(r0 + 46);
L_8022EAE: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8022EB0: cyc -= 2; r0 = rd8(r0 + 0);
L_8022EB2: cyc -= 2; SUBS(r1, r1, r0);
L_8022EB4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8022EB6: cyc -= 2; r5 = 0xFu; NZ(r5);
L_8022EB8: cyc -= 2; r1 &= r5; NZ(r1);
L_8022EBA: cyc -= 2; r2 = r12;
L_8022EBC: cyc -= 2; r0 = ldr16(r2 + 50);
L_8022EBE: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8022EC0: cyc -= 2; r2 = rd8(r2 + 0);
L_8022EC2: cyc -= 2; SUBS(r0, r0, r2);
L_8022EC4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8022EC6: cyc -= 2; r0 &= r5; NZ(r0);
L_8022EC8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8022ECA: cyc -= 2; ADDS(r1, r1, r0);
L_8022ECC: cyc -= 2; w8(r3 + 0, r1);
L_8022ECE: cyc -= 2; r1 = r12;
L_8022ED0: cyc -= 2; r0 = ldr32(r1 + 80);
L_8022ED2: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8022ED4: cyc -= 2; r1 = rd8(r0 + 0);
L_8022ED6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022ED8: cyc -= 2; r0 &= r1; NZ(r0);
L_8022EDA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8022EDC: cyc -= 2; r2 = r12;
L_8022EDE: cyc -= 2; r1 = rd8(r2 + 20);
L_8022EE0: cyc -= 2; r4 &= r1; NZ(r4);
L_8022EE2: cyc -= 2; r4 = lsl_r(r4, r0 & 255, &fc); NZ(r4);
L_8022EE4: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8022EE6: cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
L_8022EE8: cyc -= 2; r0 = r12;
L_8022EEA: cyc -= 2; r1 = ldr32(r0 + 84);
L_8022EEC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8022EEE: cyc -= 2; r0 = ldr32(r1 + 0);
L_8022EF0: cyc -= 2; r0 &= ~r2; NZ(r0);
L_8022EF2: cyc -= 2; r4 |= r0; NZ(r4);
L_8022EF4: cyc -= 2; w32(r1 + 0, r4);
L_8022EF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022EF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_756(void)
{
    REGS();
    switch (pc) {
    case 0x8022EF8u: goto L_8022EF8;
    case 0x8022EFAu: goto L_8022EFA;
    case 0x8022EFCu: goto L_8022EFC;
    case 0x8022EFEu: goto L_8022EFE;
    case 0x8022F00u: goto L_8022F00;
    case 0x8022F02u: goto L_8022F02;
    case 0x8022F04u: goto L_8022F04;
    case 0x8022F06u: goto L_8022F06;
    case 0x8022F08u: goto L_8022F08;
    case 0x8022F0Au: goto L_8022F0A;
    case 0x8022F0Cu: goto L_8022F0C;
    case 0x8022F0Eu: goto L_8022F0E;
    case 0x8022F10u: goto L_8022F10;
    case 0x8022F12u: goto L_8022F12;
    case 0x8022F14u: goto L_8022F14;
    case 0x8022F16u: goto L_8022F16;
    case 0x8022F18u: goto L_8022F18;
    case 0x8022F1Au: goto L_8022F1A;
    case 0x8022F1Cu: goto L_8022F1C;
    case 0x8022F1Eu: goto L_8022F1E;
    case 0x8022F20u: goto L_8022F20;
    case 0x8022F22u: goto L_8022F22;
    case 0x8022F24u: goto L_8022F24;
    case 0x8022F26u: goto L_8022F26;
    case 0x8022F28u: goto L_8022F28;
    case 0x8022F2Au: goto L_8022F2A;
    case 0x8022F2Cu: goto L_8022F2C;
    case 0x8022F2Eu: goto L_8022F2E;
    case 0x8022F30u: goto L_8022F30;
    case 0x8022F32u: goto L_8022F32;
    case 0x8022F34u: goto L_8022F34;
    case 0x8022F36u: goto L_8022F36;
    case 0x8022F38u: goto L_8022F38;
    case 0x8022F3Au: goto L_8022F3A;
    case 0x8022F3Cu: goto L_8022F3C;
    case 0x8022F3Eu: goto L_8022F3E;
    case 0x8022F40u: goto L_8022F40;
    case 0x8022F42u: goto L_8022F42;
    case 0x8022F44u: goto L_8022F44;
    case 0x8022F46u: goto L_8022F46;
    case 0x8022F48u: goto L_8022F48;
    case 0x8022F4Au: goto L_8022F4A;
    case 0x8022F4Cu: goto L_8022F4C;
    case 0x8022F4Eu: goto L_8022F4E;
    case 0x8022F50u: goto L_8022F50;
    case 0x8022F52u: goto L_8022F52;
    case 0x8022F54u: goto L_8022F54;
    case 0x8022F56u: goto L_8022F56;
    case 0x8022F58u: goto L_8022F58;
    case 0x8022F5Au: goto L_8022F5A;
    case 0x8022F5Cu: goto L_8022F5C;
    case 0x8022F5Eu: goto L_8022F5E;
    case 0x8022F60u: goto L_8022F60;
    case 0x8022F62u: goto L_8022F62;
    case 0x8022F64u: goto L_8022F64;
    case 0x8022F66u: goto L_8022F66;
    case 0x8022F68u: goto L_8022F68;
    case 0x8022F6Au: goto L_8022F6A;
    case 0x8022F6Cu: goto L_8022F6C;
    case 0x8022F6Eu: goto L_8022F6E;
    case 0x8022F70u: goto L_8022F70;
    case 0x8022F72u: goto L_8022F72;
    case 0x8022F74u: goto L_8022F74;
    case 0x8022F76u: goto L_8022F76;
    case 0x8022F78u: goto L_8022F78;
    case 0x8022F7Au: goto L_8022F7A;
    case 0x8022F7Cu: goto L_8022F7C;
    case 0x8022F7Eu: goto L_8022F7E;
    case 0x8022F80u: goto L_8022F80;
    case 0x8022F82u: goto L_8022F82;
    default: goto bad;
    }
L_8022EF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8022EFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022EFC: cyc -= 2; r14 = 0x8048F00u;
L_8022EFE: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x8022F01u; pc = t & ~1u; goto out; }
L_8022F00: cyc -= 2; CMP(r0, 0x0u);
L_8022F02: cyc -= 2; if (!fz) goto L_8022F32;
L_8022F04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022F06: cyc -= 2; r14 = 0x8048F0Au;
L_8022F08: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x8022F0Bu; pc = t & ~1u; goto out; }
L_8022F0A: cyc -= 2; r1 = rd8(r4 + 21);
L_8022F0C: cyc -= 2; SUBS(r2, r0, r1);
L_8022F0E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8022F10: cyc -= 2; r2 &= r1; NZ(r2);
L_8022F12: cyc -= 2; ADDS(r0, r2, 0x4u);
L_8022F14: cyc -= 2; r0 &= r1; NZ(r0);
L_8022F16: cyc -= 2; CMP(r0, 0x8u);
L_8022F18: cyc -= 2; if (!fc || fz) goto L_8022F32;
L_8022F1A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8022F1C: cyc -= 2; w8(r4 + 15, r0);
L_8022F1E: cyc -= 2; CMP(r2, 0xFu);
L_8022F20: cyc -= 2; if (fc && !fz) goto L_8022F2A;
L_8022F22: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022F24: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8022F26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8022F28: cyc -= 2; goto L_8022F30;
L_8022F2A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8022F2C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8022F2E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8022F30: cyc -= 2; w8(r1 + 0, r0);
L_8022F32: cyc -= 2; r0 = rd8(r4 + 14);
L_8022F34: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8022F36: cyc -= 2; w8(r4 + 14, r0);
L_8022F38: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8022F3A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8022F3C: cyc -= 2; CMP(r0, 0x0u);
L_8022F3E: cyc -= 2; if (!fz) goto L_8022F82;
L_8022F40: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8022F42: cyc -= 2; w8(r4 + 14, r0);
L_8022F44: cyc -= 2; r0 = rd8(r4 + 15);
L_8022F46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8022F48: cyc -= 2; w8(r4 + 15, r0);
L_8022F4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022F4C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8022F4E: cyc -= 2; ADDS(r5, r5, 0x78u);
L_8022F50: cyc -= 2; CMP(r0, 0x0u);
L_8022F52: cyc -= 2; if (!fz) goto L_8022F68;
L_8022F54: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8022F56: cyc -= 2; w8(r4 + 15, r0);
L_8022F58: cyc -= 2; r14 = 0x7FFFF5Cu;
L_8022F5A: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8022F5Du; pc = t & ~1u; goto out; }
L_8022F5C: cyc -= 2; r2 = 0x80CB2ECu;
L_8022F5E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022F60: cyc -= 2; r1 &= r0; NZ(r1);
L_8022F62: cyc -= 2; ADDS(r1, r1, r2);
L_8022F64: cyc -= 2; r0 = rd8(r1 + 0);
L_8022F66: cyc -= 2; w8(r5 + 0, r0);
L_8022F68: cyc -= 2; r0 = rd8(r5 + 0);
L_8022F6A: cyc -= 2; r1 = rd8(r4 + 21);
L_8022F6C: cyc -= 2; ADDS(r0, r0, r1);
L_8022F6E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8022F70: cyc -= 2; r0 &= r1; NZ(r0);
L_8022F72: cyc -= 2; w8(r4 + 21, r0);
L_8022F74: cyc -= 2; r0 = rd8(r4 + 21);
L_8022F76: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8022F78: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8022F7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8022F7C: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8022F7E: cyc -= 2; w8(r4 + 20, r0);
L_8022F80: cyc -= 2; w8(r4 + 30, r0);
L_8022F82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_757(void)
{
    REGS();
    switch (pc) {
    case 0x8022F88u: goto L_8022F88;
    case 0x8022F8Au: goto L_8022F8A;
    case 0x8022F8Cu: goto L_8022F8C;
    case 0x8022F8Eu: goto L_8022F8E;
    case 0x8022F90u: goto L_8022F90;
    default: goto bad;
    }
L_8022F88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022F8A: cyc -= 2; r1 = 0x80CB2F0u;
L_8022F8C: cyc -= 2; r14 = 0x8000F90u;
L_8022F8E: cyc -= 2; { u32 t = r14 + 854; r14 = 0x8022F91u; pc = t & ~1u; goto out; }
L_8022F90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_758(void)
{
    REGS();
    switch (pc) {
    case 0x8022F98u: goto L_8022F98;
    case 0x8022F9Au: goto L_8022F9A;
    case 0x8022F9Cu: goto L_8022F9C;
    case 0x8022F9Eu: goto L_8022F9E;
    case 0x8022FA0u: goto L_8022FA0;
    case 0x8022FA2u: goto L_8022FA2;
    case 0x8022FA4u: goto L_8022FA4;
    case 0x8022FA6u: goto L_8022FA6;
    case 0x8022FA8u: goto L_8022FA8;
    default: goto bad;
    }
L_8022F98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022F9A: cyc -= 2; r2 = 0x80CB304u;
L_8022F9C: cyc -= 2; r1 = rd8(r0 + 12);
L_8022F9E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8022FA0: cyc -= 2; ADDS(r1, r1, r2);
L_8022FA2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8022FA4: cyc -= 2; r14 = 0x7FFFFA8u;
L_8022FA6: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8022FA9u; pc = t & ~1u; goto out; }
L_8022FA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022FAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_759(void)
{
    REGS();
    switch (pc) {
    case 0x8022FB0u: goto L_8022FB0;
    default: goto bad;
    }
L_8022FB0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_760(void)
{
    REGS();
    switch (pc) {
    case 0x8022FB4u: goto L_8022FB4;
    case 0x8022FB6u: goto L_8022FB6;
    case 0x8022FB8u: goto L_8022FB8;
    case 0x8022FBAu: goto L_8022FBA;
    case 0x8022FBCu: goto L_8022FBC;
    case 0x8022FBEu: goto L_8022FBE;
    case 0x8022FC0u: goto L_8022FC0;
    case 0x8022FC2u: goto L_8022FC2;
    case 0x8022FC4u: goto L_8022FC4;
    case 0x8022FC6u: goto L_8022FC6;
    case 0x8022FC8u: goto L_8022FC8;
    case 0x8022FCAu: goto L_8022FCA;
    case 0x8022FCCu: goto L_8022FCC;
    default: goto bad;
    }
L_8022FB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022FB6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8022FB8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8022FBA: cyc -= 2; w8(r0 + 12, r1);
L_8022FBC: cyc -= 2; r2 = rd8(r0 + 24);
L_8022FBE: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8022FC0: cyc -= 2; r1 &= r2; NZ(r1);
L_8022FC2: cyc -= 2; r1 |= r3; NZ(r1);
L_8022FC4: cyc -= 2; w8(r0 + 24, r1);
L_8022FC6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8022FC8: cyc -= 2; r14 = 0x8022FCCu;
L_8022FCA: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8022FCDu; pc = t & ~1u; goto out; }
L_8022FCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022FCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_761(void)
{
    REGS();
    switch (pc) {
    case 0x8022FD0u: goto L_8022FD0;
    case 0x8022FD2u: goto L_8022FD2;
    case 0x8022FD4u: goto L_8022FD4;
    case 0x8022FD6u: goto L_8022FD6;
    case 0x8022FD8u: goto L_8022FD8;
    default: goto bad;
    }
L_8022FD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8022FD2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8022FD4: cyc -= 2; r14 = 0x8022FD8u;
L_8022FD6: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8022FD9u; pc = t & ~1u; goto out; }
L_8022FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_762(void)
{
    REGS();
    switch (pc) {
    case 0x8022FDCu: goto L_8022FDC;
    default: goto bad;
    }
L_8022FDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_763(void)
{
    REGS();
    switch (pc) {
    case 0x8022FE0u: goto L_8022FE0;
    default: goto bad;
    }
L_8022FE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022FE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_764(void)
{
    REGS();
    switch (pc) {
    case 0x8022FE4u: goto L_8022FE4;
    case 0x8022FE6u: goto L_8022FE6;
    case 0x8022FE8u: goto L_8022FE8;
    case 0x8022FEAu: goto L_8022FEA;
    case 0x8022FECu: goto L_8022FEC;
    case 0x8022FEEu: goto L_8022FEE;
    case 0x8022FF0u: goto L_8022FF0;
    case 0x8022FF2u: goto L_8022FF2;
    case 0x8022FF4u: goto L_8022FF4;
    case 0x8022FF6u: goto L_8022FF6;
    case 0x8022FF8u: goto L_8022FF8;
    case 0x8022FFAu: goto L_8022FFA;
    case 0x8022FFCu: goto L_8022FFC;
    case 0x8022FFEu: goto L_8022FFE;
    case 0x8023000u: goto L_8023000;
    case 0x8023002u: goto L_8023002;
    case 0x8023004u: goto L_8023004;
    case 0x8023006u: goto L_8023006;
    case 0x8023008u: goto L_8023008;
    case 0x802300Au: goto L_802300A;
    case 0x802300Cu: goto L_802300C;
    case 0x802300Eu: goto L_802300E;
    case 0x8023010u: goto L_8023010;
    case 0x8023012u: goto L_8023012;
    case 0x8023014u: goto L_8023014;
    case 0x8023016u: goto L_8023016;
    case 0x8023018u: goto L_8023018;
    case 0x802301Au: goto L_802301A;
    default: goto bad;
    }
L_8022FE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8022FE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022FE8: cyc -= 2; CMP(r1, 0x80u);
L_8022FEA: cyc -= 2; if (!fz) goto L_8022FF2;
L_8022FEC: cyc -= 2; r14 = 0x8003FF0u;
L_8022FEE: cyc -= 2; { u32 t = r14 + 864; r14 = 0x8022FF1u; pc = t & ~1u; goto out; }
L_8022FF0: cyc -= 2; goto L_8022FF8;
L_8022FF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022FF4: cyc -= 2; r14 = 0x8003FF8u;
L_8022FF6: cyc -= 2; { u32 t = r14 + 844; r14 = 0x8022FF9u; pc = t & ~1u; goto out; }
L_8022FF8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8022FFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8022FFC: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8022FFE: cyc -= 2; r0 = rd8(r0 + 0);
L_8023000: cyc -= 2; CMP(r0, 0x40u);
L_8023002: cyc -= 2; if (!fz) goto L_8023006;
L_8023004: cyc -= 2; SUBS(r2, 0u, r2);
L_8023006: cyc -= 2; r0 = rd8(r4 + 25);
L_8023008: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802300A: cyc -= 2; r0 |= r1; NZ(r0);
L_802300C: cyc -= 2; w8(r4 + 25, r0);
L_802300E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023010: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8023012: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8023014: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8023016: cyc -= 2; r14 = 0x805E01Au;
L_8023018: cyc -= 2; { u32 t = r14 + 1802; r14 = 0x802301Bu; pc = t & ~1u; goto out; }
L_802301A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802301Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_765(void)
{
    REGS();
    switch (pc) {
    case 0x802301Cu: goto L_802301C;
    case 0x802301Eu: goto L_802301E;
    case 0x8023020u: goto L_8023020;
    case 0x8023022u: goto L_8023022;
    case 0x8023024u: goto L_8023024;
    case 0x8023026u: goto L_8023026;
    case 0x8023028u: goto L_8023028;
    case 0x802302Au: goto L_802302A;
    case 0x802302Cu: goto L_802302C;
    case 0x802302Eu: goto L_802302E;
    case 0x8023030u: goto L_8023030;
    case 0x8023032u: goto L_8023032;
    case 0x8023034u: goto L_8023034;
    case 0x8023036u: goto L_8023036;
    case 0x8023038u: goto L_8023038;
    case 0x802303Au: goto L_802303A;
    case 0x802303Cu: goto L_802303C;
    case 0x802303Eu: goto L_802303E;
    case 0x8023040u: goto L_8023040;
    case 0x8023042u: goto L_8023042;
    case 0x8023044u: goto L_8023044;
    case 0x8023046u: goto L_8023046;
    case 0x8023048u: goto L_8023048;
    case 0x802304Au: goto L_802304A;
    default: goto bad;
    }
L_802301C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802301E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023020: cyc -= 2; r5 = ldr16(r4 + 46);
L_8023022: cyc -= 2; r6 = ldr16(r4 + 50);
L_8023024: cyc -= 2; r1 = rd8(r4 + 10);
L_8023026: cyc -= 2; CMP(r1, 0x0u);
L_8023028: cyc -= 2; if (!fz) { pc = 0x8023050u; goto out; }
L_802302A: cyc -= 2; r0 = rd8(r4 + 12);
L_802302C: cyc -= 2; CMP(r0, 0x0u);
L_802302E: cyc -= 2; if (fz) goto L_8023036;
L_8023030: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023032: cyc -= 2; r14 = 0x8023036u;
L_8023034: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8023037u; pc = t & ~1u; goto out; }
L_8023036: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023038: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802303A: cyc -= 2; r0 = rd8(r0 + 0);
L_802303C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802303E: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8023040: cyc -= 2; w8(r1 + 0, r0);
L_8023042: cyc -= 2; r1 = 0x80CB360u;
L_8023044: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023046: cyc -= 2; r14 = 0x800104Au;
L_8023048: cyc -= 2; { u32 t = r14 + 668; r14 = 0x802304Bu; pc = t & ~1u; goto out; }
L_802304A: cyc -= 2; { pc = 0x8023074u; goto out; }
    pc = 0x802304Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_766(void)
{
    REGS();
    switch (pc) {
    case 0x8023050u: goto L_8023050;
    case 0x8023052u: goto L_8023052;
    case 0x8023054u: goto L_8023054;
    case 0x8023056u: goto L_8023056;
    case 0x8023058u: goto L_8023058;
    case 0x802305Au: goto L_802305A;
    case 0x802305Cu: goto L_802305C;
    case 0x802305Eu: goto L_802305E;
    case 0x8023060u: goto L_8023060;
    case 0x8023062u: goto L_8023062;
    case 0x8023064u: goto L_8023064;
    case 0x8023066u: goto L_8023066;
    case 0x8023068u: goto L_8023068;
    case 0x802306Au: goto L_802306A;
    case 0x802306Cu: goto L_802306C;
    case 0x802306Eu: goto L_802306E;
    case 0x8023070u: goto L_8023070;
    case 0x8023072u: goto L_8023072;
    case 0x8023074u: goto L_8023074;
    case 0x8023076u: goto L_8023076;
    case 0x8023078u: goto L_8023078;
    case 0x802307Au: goto L_802307A;
    case 0x802307Cu: goto L_802307C;
    case 0x802307Eu: goto L_802307E;
    case 0x8023080u: goto L_8023080;
    case 0x8023082u: goto L_8023082;
    case 0x8023084u: goto L_8023084;
    case 0x8023086u: goto L_8023086;
    case 0x8023088u: goto L_8023088;
    case 0x802308Au: goto L_802308A;
    case 0x802308Cu: goto L_802308C;
    case 0x802308Eu: goto L_802308E;
    case 0x8023090u: goto L_8023090;
    case 0x8023092u: goto L_8023092;
    case 0x8023094u: goto L_8023094;
    case 0x8023096u: goto L_8023096;
    case 0x8023098u: goto L_8023098;
    case 0x802309Au: goto L_802309A;
    case 0x802309Cu: goto L_802309C;
    case 0x802309Eu: goto L_802309E;
    case 0x80230A0u: goto L_80230A0;
    case 0x80230A2u: goto L_80230A2;
    case 0x80230A4u: goto L_80230A4;
    case 0x80230A6u: goto L_80230A6;
    case 0x80230A8u: goto L_80230A8;
    case 0x80230AAu: goto L_80230AA;
    case 0x80230ACu: goto L_80230AC;
    case 0x80230AEu: goto L_80230AE;
    default: goto bad;
    }
L_8023050: cyc -= 2; r0 = ldr32(r4 + 80);
L_8023052: cyc -= 2; r0 = ldr32(r0 + 4);
L_8023054: cyc -= 2; CMP(r0, 0x0u);
L_8023056: cyc -= 2; if (fz) goto L_802306C;
L_8023058: cyc -= 2; CMP(r1, 0x8u);
L_802305A: cyc -= 2; if (fz) goto L_8023064;
L_802305C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802305E: cyc -= 2; r14 = 0x8023062u;
L_8023060: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8023063u; pc = t & ~1u; goto out; }
L_8023062: cyc -= 2; goto L_8023074;
L_8023064: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023066: cyc -= 2; r14 = 0x802306Au;
L_8023068: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x802306Bu; pc = t & ~1u; goto out; }
L_802306A: cyc -= 2; goto L_8023074;
L_802306C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802306E: cyc -= 2; r14 = 0x805E072u;
L_8023070: cyc -= 2; { u32 t = r14 + 466; r14 = 0x8023073u; pc = t & ~1u; goto out; }
L_8023072: cyc -= 2; goto L_80230AE;
L_8023074: cyc -= 2; r0 = ldr32(r4 + 80);
L_8023076: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8023078: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_802307A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_802307C: cyc -= 2; r1 = rd8(r2 + 0);
L_802307E: cyc -= 2; r0 = rd8(r0 + 0);
L_8023080: cyc -= 2; CMP(r1, r0);
L_8023082: cyc -= 2; if (fz) goto L_80230AE;
L_8023084: cyc -= 2; r1 = ldr32(r4 + 84);
L_8023086: cyc -= 2; CMP(r1, 0x0u);
L_8023088: cyc -= 2; if (fz) goto L_80230AE;
L_802308A: cyc -= 2; r2 = rd8(r2 + 0);
L_802308C: cyc -= 2; SUBS(r2, r2, 0x1u);
L_802308E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8023090: cyc -= 2; r2 &= r0; NZ(r2);
L_8023092: cyc -= 2; ADDS(r2, r2, 0x78u);
L_8023094: cyc -= 2; ADDS(r2, r1, r2);
L_8023096: cyc -= 2; r1 = ldr16(r4 + 46);
L_8023098: cyc -= 2; SUBS(r1, r1, r5);
L_802309A: cyc -= 2; ADDS(r1, r1, 0x8u);
L_802309C: cyc -= 2; r3 = 0xFu; NZ(r3);
L_802309E: cyc -= 2; r1 &= r3; NZ(r1);
L_80230A0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80230A2: cyc -= 2; r0 = ldr16(r4 + 50);
L_80230A4: cyc -= 2; SUBS(r0, r0, r6);
L_80230A6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80230A8: cyc -= 2; r0 &= r3; NZ(r0);
L_80230AA: cyc -= 2; r1 |= r0; NZ(r1);
L_80230AC: cyc -= 2; w8(r2 + 0, r1);
L_80230AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80230B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_767(void)
{
    REGS();
    switch (pc) {
    case 0x80230B0u: goto L_80230B0;
    case 0x80230B2u: goto L_80230B2;
    case 0x80230B4u: goto L_80230B4;
    case 0x80230B6u: goto L_80230B6;
    case 0x80230B8u: goto L_80230B8;
    case 0x80230BAu: goto L_80230BA;
    case 0x80230BCu: goto L_80230BC;
    case 0x80230BEu: goto L_80230BE;
    case 0x80230C0u: goto L_80230C0;
    default: goto bad;
    }
L_80230B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80230B2: cyc -= 2; r2 = 0x80CB378u;
L_80230B4: cyc -= 2; r1 = rd8(r0 + 12);
L_80230B6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80230B8: cyc -= 2; ADDS(r1, r1, r2);
L_80230BA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80230BC: cyc -= 2; r14 = 0x80000C0u;
L_80230BE: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x80230C1u; pc = t & ~1u; goto out; }
L_80230C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80230C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_768(void)
{
    REGS();
    switch (pc) {
    case 0x80230C8u: goto L_80230C8;
    case 0x80230CAu: goto L_80230CA;
    case 0x80230CCu: goto L_80230CC;
    case 0x80230CEu: goto L_80230CE;
    case 0x80230D0u: goto L_80230D0;
    case 0x80230D2u: goto L_80230D2;
    case 0x80230D4u: goto L_80230D4;
    case 0x80230D6u: goto L_80230D6;
    case 0x80230D8u: goto L_80230D8;
    case 0x80230DAu: goto L_80230DA;
    case 0x80230DCu: goto L_80230DC;
    case 0x80230DEu: goto L_80230DE;
    case 0x80230E0u: goto L_80230E0;
    case 0x80230E2u: goto L_80230E2;
    case 0x80230E4u: goto L_80230E4;
    case 0x80230E6u: goto L_80230E6;
    case 0x80230E8u: goto L_80230E8;
    case 0x80230EAu: goto L_80230EA;
    case 0x80230ECu: goto L_80230EC;
    case 0x80230EEu: goto L_80230EE;
    case 0x80230F0u: goto L_80230F0;
    case 0x80230F2u: goto L_80230F2;
    case 0x80230F4u: goto L_80230F4;
    case 0x80230F6u: goto L_80230F6;
    case 0x80230F8u: goto L_80230F8;
    case 0x80230FAu: goto L_80230FA;
    case 0x80230FCu: goto L_80230FC;
    case 0x80230FEu: goto L_80230FE;
    case 0x8023100u: goto L_8023100;
    case 0x8023102u: goto L_8023102;
    case 0x8023104u: goto L_8023104;
    case 0x8023106u: goto L_8023106;
    case 0x8023108u: goto L_8023108;
    case 0x802310Au: goto L_802310A;
    case 0x802310Cu: goto L_802310C;
    case 0x802310Eu: goto L_802310E;
    case 0x8023110u: goto L_8023110;
    case 0x8023112u: goto L_8023112;
    case 0x8023114u: goto L_8023114;
    case 0x8023116u: goto L_8023116;
    case 0x8023118u: goto L_8023118;
    case 0x802311Au: goto L_802311A;
    case 0x802311Cu: goto L_802311C;
    case 0x802311Eu: goto L_802311E;
    case 0x8023120u: goto L_8023120;
    case 0x8023122u: goto L_8023122;
    case 0x8023124u: goto L_8023124;
    case 0x8023126u: goto L_8023126;
    case 0x8023128u: goto L_8023128;
    case 0x802312Au: goto L_802312A;
    case 0x802312Cu: goto L_802312C;
    case 0x802312Eu: goto L_802312E;
    case 0x8023130u: goto L_8023130;
    case 0x8023132u: goto L_8023132;
    case 0x8023134u: goto L_8023134;
    case 0x8023136u: goto L_8023136;
    case 0x8023138u: goto L_8023138;
    case 0x802313Au: goto L_802313A;
    case 0x802313Cu: goto L_802313C;
    case 0x802313Eu: goto L_802313E;
    case 0x8023140u: goto L_8023140;
    case 0x8023142u: goto L_8023142;
    case 0x8023144u: goto L_8023144;
    case 0x8023146u: goto L_8023146;
    case 0x8023148u: goto L_8023148;
    case 0x802314Au: goto L_802314A;
    case 0x802314Cu: goto L_802314C;
    case 0x802314Eu: goto L_802314E;
    case 0x8023150u: goto L_8023150;
    case 0x8023152u: goto L_8023152;
    case 0x8023154u: goto L_8023154;
    case 0x8023156u: goto L_8023156;
    case 0x8023158u: goto L_8023158;
    case 0x802315Au: goto L_802315A;
    case 0x802315Cu: goto L_802315C;
    case 0x802315Eu: goto L_802315E;
    case 0x8023160u: goto L_8023160;
    case 0x8023162u: goto L_8023162;
    case 0x8023164u: goto L_8023164;
    case 0x8023166u: goto L_8023166;
    case 0x8023168u: goto L_8023168;
    case 0x802316Au: goto L_802316A;
    case 0x802316Cu: goto L_802316C;
    case 0x802316Eu: goto L_802316E;
    case 0x8023170u: goto L_8023170;
    case 0x8023172u: goto L_8023172;
    case 0x8023174u: goto L_8023174;
    case 0x8023176u: goto L_8023176;
    default: goto bad;
    }
L_80230C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80230CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80230CC: cyc -= 2; r0 = rd8(r5 + 13);
L_80230CE: cyc -= 2; CMP(r0, 0xFFu);
L_80230D0: cyc -= 2; if (!fz) goto L_8023116;
L_80230D2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80230D4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80230D6: cyc -= 2; w8(r5 + 12, r0);
L_80230D8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80230DA: cyc -= 2; w8(r5 + 14, r3);
L_80230DC: cyc -= 2; w8(r5 + 13, r2);
L_80230DE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80230E0: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80230E2: cyc -= 2; r0 = 0x85u; NZ(r0);
L_80230E4: cyc -= 2; w8(r1 + 0, r0);
L_80230E6: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80230E8: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_80230EA: cyc -= 2; w8(r1 + 0, r0);
L_80230EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80230EE: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_80230F0: cyc -= 2; w8(r0 + 0, r2);
L_80230F2: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80230F4: cyc -= 2; w8(r0 + 0, r2);
L_80230F6: cyc -= 2; SUBS(r0, r0, 0x3Au);
L_80230F8: cyc -= 2; r0 = rd8(r0 + 0);
L_80230FA: cyc -= 2; CMP(r0, 0x80u);
L_80230FC: cyc -= 2; if (fz) goto L_8023102;
L_80230FE: cyc -= 2; CMP(r0, 0x9Eu);
L_8023100: cyc -= 2; if (!fz) goto L_802310C;
L_8023102: cyc -= 2; w8(r5 + 11, r2);
L_8023104: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023106: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8023108: cyc -= 2; r0 = 0x14u; NZ(r0);
L_802310A: cyc -= 2; goto L_8023114;
L_802310C: cyc -= 2; w8(r5 + 11, r3);
L_802310E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023110: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8023112: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8023114: cyc -= 2; w8(r1 + 0, r0);
L_8023116: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023118: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802311A: cyc -= 2; r0 = rd8(r0 + 0);
L_802311C: cyc -= 2; CMP(r0, 0x0u);
L_802311E: cyc -= 2; if (!fz) goto L_802316E;
L_8023120: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023122: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8023124: cyc -= 2; r0 = rd8(r0 + 0);
L_8023126: cyc -= 2; CMP(r0, 0x0u);
L_8023128: cyc -= 2; if (!fz) goto L_802316E;
L_802312A: cyc -= 2; r0 = rd8(r5 + 12);
L_802312C: cyc -= 2; CMP(r0, 0x7u);
L_802312E: cyc -= 2; if (!fz) goto L_802316E;
L_8023130: cyc -= 2; r4 = 0x3001160u;
L_8023132: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023134: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8023136: cyc -= 2; r14 = 0x806F13Au;
L_8023138: cyc -= 2; { u32 t = r14 + 810; r14 = 0x802313Bu; pc = t & ~1u; goto out; }
L_802313A: cyc -= 2; r1 = rd8(r4 + 16);
L_802313C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802313E: cyc -= 2; r0 |= r1; NZ(r0);
L_8023140: cyc -= 2; w8(r4 + 16, r0);
L_8023142: cyc -= 2; r1 = rd8(r4 + 24);
L_8023144: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8023146: cyc -= 2; SUBS(r0, 0u, r0);
L_8023148: cyc -= 2; r0 &= r1; NZ(r0);
L_802314A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802314C: cyc -= 2; r0 |= r1; NZ(r0);
L_802314E: cyc -= 2; w8(r4 + 24, r0);
L_8023150: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8023152: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8023154: cyc -= 2; w32(r4 + 32, r0);
L_8023156: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8023158: cyc -= 2; w8(r4 + 21, r0);
L_802315A: cyc -= 2; ADDS(r4, r4, 0x3Du);
L_802315C: cyc -= 2; r0 = 0xECu; NZ(r0);
L_802315E: cyc -= 2; w8(r4 + 0, r0);
L_8023160: cyc -= 2; r2 = 0x3003F80u;
L_8023162: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8023164: cyc -= 2; w8(r2 + 2, r0);
L_8023166: cyc -= 2; r0 = ldr32(r2 + 48);
L_8023168: cyc -= 2; r1 = 0xFFF7FFFFu;
L_802316A: cyc -= 2; r0 &= r1; NZ(r0);
L_802316C: cyc -= 2; w32(r2 + 48, r0);
L_802316E: cyc -= 2; r1 = 0x80CB360u;
L_8023170: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023172: cyc -= 2; r14 = 0x804A176u;
L_8023174: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8023177u; pc = t & ~1u; goto out; }
L_8023176: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023178u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_769(void)
{
    REGS();
    switch (pc) {
    case 0x8023188u: goto L_8023188;
    case 0x802318Au: goto L_802318A;
    case 0x802318Cu: goto L_802318C;
    case 0x802318Eu: goto L_802318E;
    case 0x8023190u: goto L_8023190;
    case 0x8023192u: goto L_8023192;
    case 0x8023194u: goto L_8023194;
    case 0x8023196u: goto L_8023196;
    case 0x8023198u: goto L_8023198;
    default: goto bad;
    }
L_8023188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802318A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802318C: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_802318E: cyc -= 2; r1 = rd8(r2 + 0);
L_8023190: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023192: cyc -= 2; w8(r2 + 0, r1);
L_8023194: cyc -= 2; r14 = 0x8001198u;
L_8023196: cyc -= 2; { u32 t = r14 + 468; r14 = 0x8023199u; pc = t & ~1u; goto out; }
L_8023198: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802319Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_770(void)
{
    REGS();
    switch (pc) {
    case 0x802319Cu: goto L_802319C;
    default: goto bad;
    }
L_802319C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802319Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_771(void)
{
    REGS();
    switch (pc) {
    case 0x80231A0u: goto L_80231A0;
    case 0x80231A2u: goto L_80231A2;
    case 0x80231A4u: goto L_80231A4;
    case 0x80231A6u: goto L_80231A6;
    case 0x80231A8u: goto L_80231A8;
    case 0x80231AAu: goto L_80231AA;
    case 0x80231ACu: goto L_80231AC;
    case 0x80231AEu: goto L_80231AE;
    case 0x80231B0u: goto L_80231B0;
    case 0x80231B2u: goto L_80231B2;
    case 0x80231B4u: goto L_80231B4;
    case 0x80231B6u: goto L_80231B6;
    case 0x80231B8u: goto L_80231B8;
    case 0x80231BAu: goto L_80231BA;
    case 0x80231BCu: goto L_80231BC;
    case 0x80231BEu: goto L_80231BE;
    case 0x80231C0u: goto L_80231C0;
    case 0x80231C2u: goto L_80231C2;
    case 0x80231C4u: goto L_80231C4;
    case 0x80231C6u: goto L_80231C6;
    case 0x80231C8u: goto L_80231C8;
    case 0x80231CAu: goto L_80231CA;
    case 0x80231CCu: goto L_80231CC;
    case 0x80231CEu: goto L_80231CE;
    case 0x80231D0u: goto L_80231D0;
    case 0x80231D2u: goto L_80231D2;
    case 0x80231D4u: goto L_80231D4;
    case 0x80231D6u: goto L_80231D6;
    case 0x80231D8u: goto L_80231D8;
    case 0x80231DAu: goto L_80231DA;
    case 0x80231DCu: goto L_80231DC;
    case 0x80231DEu: goto L_80231DE;
    case 0x80231E0u: goto L_80231E0;
    case 0x80231E2u: goto L_80231E2;
    case 0x80231E4u: goto L_80231E4;
    case 0x80231E6u: goto L_80231E6;
    case 0x80231E8u: goto L_80231E8;
    case 0x80231EAu: goto L_80231EA;
    case 0x80231ECu: goto L_80231EC;
    case 0x80231EEu: goto L_80231EE;
    case 0x80231F0u: goto L_80231F0;
    case 0x80231F2u: goto L_80231F2;
    case 0x80231F4u: goto L_80231F4;
    case 0x80231F6u: goto L_80231F6;
    case 0x80231F8u: goto L_80231F8;
    case 0x80231FAu: goto L_80231FA;
    case 0x80231FCu: goto L_80231FC;
    case 0x80231FEu: goto L_80231FE;
    case 0x8023200u: goto L_8023200;
    case 0x8023202u: goto L_8023202;
    case 0x8023204u: goto L_8023204;
    case 0x8023206u: goto L_8023206;
    case 0x8023208u: goto L_8023208;
    case 0x802320Au: goto L_802320A;
    case 0x802320Cu: goto L_802320C;
    case 0x802320Eu: goto L_802320E;
    case 0x8023210u: goto L_8023210;
    case 0x8023212u: goto L_8023212;
    case 0x8023214u: goto L_8023214;
    case 0x8023216u: goto L_8023216;
    case 0x8023218u: goto L_8023218;
    case 0x802321Au: goto L_802321A;
    case 0x802321Cu: goto L_802321C;
    case 0x802321Eu: goto L_802321E;
    case 0x8023220u: goto L_8023220;
    case 0x8023222u: goto L_8023222;
    case 0x8023224u: goto L_8023224;
    case 0x8023226u: goto L_8023226;
    case 0x8023228u: goto L_8023228;
    case 0x802322Au: goto L_802322A;
    case 0x802322Cu: goto L_802322C;
    case 0x802322Eu: goto L_802322E;
    case 0x8023230u: goto L_8023230;
    case 0x8023232u: goto L_8023232;
    case 0x8023234u: goto L_8023234;
    case 0x8023236u: goto L_8023236;
    case 0x8023238u: goto L_8023238;
    case 0x802323Au: goto L_802323A;
    case 0x802323Cu: goto L_802323C;
    case 0x802323Eu: goto L_802323E;
    case 0x8023240u: goto L_8023240;
    case 0x8023242u: goto L_8023242;
    case 0x8023244u: goto L_8023244;
    case 0x8023246u: goto L_8023246;
    case 0x8023248u: goto L_8023248;
    case 0x802324Au: goto L_802324A;
    case 0x802324Cu: goto L_802324C;
    case 0x802324Eu: goto L_802324E;
    case 0x8023250u: goto L_8023250;
    case 0x8023252u: goto L_8023252;
    case 0x8023254u: goto L_8023254;
    case 0x8023256u: goto L_8023256;
    case 0x8023258u: goto L_8023258;
    case 0x802325Au: goto L_802325A;
    case 0x802325Cu: goto L_802325C;
    case 0x802325Eu: goto L_802325E;
    case 0x8023260u: goto L_8023260;
    case 0x8023262u: goto L_8023262;
    default: goto bad;
    }
L_80231A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80231A2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80231A4: cyc -= 2; r0 = 0x3003DBCu;
L_80231A6: cyc -= 2; r0 = rd8(r0 + 0);
L_80231A8: cyc -= 2; CMP(r0, 0x3Fu);
L_80231AA: cyc -= 2; if (fc && !fz) goto L_8023262;
L_80231AC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80231AE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80231B0: cyc -= 2; r14 = 0x804A1B4u;
L_80231B2: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x80231B5u; pc = t & ~1u; goto out; }
L_80231B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80231B6: cyc -= 2; w32(r6 + 84, r4);
L_80231B8: cyc -= 2; w32(r4 + 80, r6);
L_80231BA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80231BC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80231BE: cyc -= 2; r14 = 0x804A1C2u;
L_80231C0: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x80231C3u; pc = t & ~1u; goto out; }
L_80231C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80231C4: cyc -= 2; w32(r4 + 84, r5);
L_80231C6: cyc -= 2; w32(r5 + 80, r6);
L_80231C8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80231CA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80231CC: cyc -= 2; r14 = 0x804A1D0u;
L_80231CE: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80231D1u; pc = t & ~1u; goto out; }
L_80231D0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80231D2: cyc -= 2; w32(r5 + 84, r4);
L_80231D4: cyc -= 2; w32(r4 + 80, r6);
L_80231D6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80231D8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80231DA: cyc -= 2; r14 = 0x804A1DEu;
L_80231DC: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x80231DFu; pc = t & ~1u; goto out; }
L_80231DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80231E0: cyc -= 2; w32(r4 + 84, r5);
L_80231E2: cyc -= 2; w32(r5 + 80, r6);
L_80231E4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80231E6: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80231E8: cyc -= 2; r14 = 0x804A1ECu;
L_80231EA: cyc -= 2; { u32 t = r14 + 1424; r14 = 0x80231EDu; pc = t & ~1u; goto out; }
L_80231EC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80231EE: cyc -= 2; w32(r5 + 84, r4);
L_80231F0: cyc -= 2; w32(r4 + 80, r6);
L_80231F2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80231F4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80231F6: cyc -= 2; r14 = 0x804A1FAu;
L_80231F8: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x80231FBu; pc = t & ~1u; goto out; }
L_80231FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80231FC: cyc -= 2; w32(r4 + 84, r5);
L_80231FE: cyc -= 2; w32(r5 + 80, r6);
L_8023200: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8023202: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8023204: cyc -= 2; r14 = 0x804A208u;
L_8023206: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8023209u; pc = t & ~1u; goto out; }
L_8023208: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802320A: cyc -= 2; w32(r5 + 84, r4);
L_802320C: cyc -= 2; w32(r4 + 80, r6);
L_802320E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8023210: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8023212: cyc -= 2; r14 = 0x804A216u;
L_8023214: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x8023217u; pc = t & ~1u; goto out; }
L_8023216: cyc -= 2; w32(r4 + 84, r0);
L_8023218: cyc -= 2; w32(r0 + 116, r4);
L_802321A: cyc -= 2; w32(r0 + 80, r6);
L_802321C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802321E: cyc -= 2; w32(r0 + 84, r1);
L_8023220: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8023222: cyc -= 2; r14 = 0x804A226u;
L_8023224: cyc -= 2; { u32 t = r14 + 534; r14 = 0x8023227u; pc = t & ~1u; goto out; }
L_8023226: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8023228: cyc -= 2; w8(r6 + 12, r0);
L_802322A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_802322C: cyc -= 2; w8(r6 + 14, r1);
L_802322E: cyc -= 2; w32(r6 + 80, r6);
L_8023230: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8023232: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8023234: cyc -= 2; w16(r0 + 0, r1);
L_8023236: cyc -= 2; r1 = rd8(r6 + 26);
L_8023238: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802323A: cyc -= 2; SUBS(r0, 0u, r0);
L_802323C: cyc -= 2; r0 &= r1; NZ(r0);
L_802323E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8023240: cyc -= 2; r0 |= r1; NZ(r0);
L_8023242: cyc -= 2; w8(r6 + 26, r0);
L_8023244: cyc -= 2; r14 = 0x8000248u;
L_8023246: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x8023249u; pc = t & ~1u; goto out; }
L_8023248: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802324A: cyc -= 2; r0 &= r1; NZ(r0);
L_802324C: cyc -= 2; w8(r6 + 21, r0);
L_802324E: cyc -= 2; r0 = rd8(r6 + 21);
L_8023250: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8023252: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8023254: cyc -= 2; r0 &= r1; NZ(r0);
L_8023256: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8023258: cyc -= 2; w8(r6 + 20, r0);
L_802325A: cyc -= 2; r1 = rd8(r6 + 20);
L_802325C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802325E: cyc -= 2; r14 = 0x8004262u;
L_8023260: cyc -= 2; { u32 t = r14 + 150; r14 = 0x8023263u; pc = t & ~1u; goto out; }
L_8023262: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023264u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_772(void)
{
    REGS();
    switch (pc) {
    case 0x8023268u: goto L_8023268;
    default: goto bad;
    }
L_8023268: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802326Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_773(void)
{
    REGS();
    switch (pc) {
    case 0x802326Cu: goto L_802326C;
    case 0x802326Eu: goto L_802326E;
    case 0x8023270u: goto L_8023270;
    case 0x8023272u: goto L_8023272;
    case 0x8023274u: goto L_8023274;
    case 0x8023276u: goto L_8023276;
    case 0x8023278u: goto L_8023278;
    case 0x802327Au: goto L_802327A;
    case 0x802327Cu: goto L_802327C;
    case 0x802327Eu: goto L_802327E;
    case 0x8023280u: goto L_8023280;
    case 0x8023282u: goto L_8023282;
    case 0x8023284u: goto L_8023284;
    case 0x8023286u: goto L_8023286;
    case 0x8023288u: goto L_8023288;
    case 0x802328Au: goto L_802328A;
    case 0x802328Cu: goto L_802328C;
    case 0x802328Eu: goto L_802328E;
    case 0x8023290u: goto L_8023290;
    case 0x8023292u: goto L_8023292;
    case 0x8023294u: goto L_8023294;
    case 0x8023296u: goto L_8023296;
    case 0x8023298u: goto L_8023298;
    case 0x802329Au: goto L_802329A;
    case 0x802329Cu: goto L_802329C;
    case 0x802329Eu: goto L_802329E;
    case 0x80232A0u: goto L_80232A0;
    case 0x80232A2u: goto L_80232A2;
    case 0x80232A4u: goto L_80232A4;
    case 0x80232A6u: goto L_80232A6;
    case 0x80232A8u: goto L_80232A8;
    case 0x80232AAu: goto L_80232AA;
    case 0x80232ACu: goto L_80232AC;
    case 0x80232AEu: goto L_80232AE;
    case 0x80232B0u: goto L_80232B0;
    case 0x80232B2u: goto L_80232B2;
    case 0x80232B4u: goto L_80232B4;
    case 0x80232B6u: goto L_80232B6;
    case 0x80232B8u: goto L_80232B8;
    case 0x80232BAu: goto L_80232BA;
    case 0x80232BCu: goto L_80232BC;
    case 0x80232BEu: goto L_80232BE;
    case 0x80232C0u: goto L_80232C0;
    case 0x80232C2u: goto L_80232C2;
    case 0x80232C4u: goto L_80232C4;
    case 0x80232C6u: goto L_80232C6;
    case 0x80232C8u: goto L_80232C8;
    case 0x80232CAu: goto L_80232CA;
    case 0x80232CCu: goto L_80232CC;
    case 0x80232CEu: goto L_80232CE;
    case 0x80232D0u: goto L_80232D0;
    case 0x80232D2u: goto L_80232D2;
    case 0x80232D4u: goto L_80232D4;
    case 0x80232D6u: goto L_80232D6;
    case 0x80232D8u: goto L_80232D8;
    case 0x80232DAu: goto L_80232DA;
    case 0x80232DCu: goto L_80232DC;
    case 0x80232DEu: goto L_80232DE;
    case 0x80232E0u: goto L_80232E0;
    case 0x80232E2u: goto L_80232E2;
    case 0x80232E4u: goto L_80232E4;
    case 0x80232E6u: goto L_80232E6;
    case 0x80232E8u: goto L_80232E8;
    default: goto bad;
    }
L_802326C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802326E: cyc -= 2; r7 = r10;
L_8023270: cyc -= 2; r6 = r9;
L_8023272: cyc -= 2; r5 = r8_;
L_8023274: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8023276: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8023278: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802327A: cyc -= 2; r14 = 0x804927Eu;
L_802327C: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x802327Fu; pc = t & ~1u; goto out; }
L_802327E: cyc -= 2; CMP(r0, 0x0u);
L_8023280: cyc -= 2; if (fz) { pc = 0x8023308u; goto out; }
L_8023282: cyc -= 2; r1 = rd8(r7 + 14);
L_8023284: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8023286: cyc -= 2; w8(r7 + 14, r0);
L_8023288: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802328A: cyc -= 2; r0 &= r1; NZ(r0);
L_802328C: cyc -= 2; CMP(r0, 0x0u);
L_802328E: cyc -= 2; if (!fz) { pc = 0x8023308u; goto out; }
L_8023290: cyc -= 2; r14 = 0x8000294u;
L_8023292: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8023295u; pc = t & ~1u; goto out; }
L_8023294: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023296: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8023298: cyc -= 2; r4 &= r0; NZ(r4);
L_802329A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802329C: cyc -= 2; r8_ = r0;
L_802329E: cyc -= 2; r2 = 0x3001160u;
L_80232A0: cyc -= 2; r9 = r2;
L_80232A2: cyc -= 2; r0 = 0x80CB398u;
L_80232A4: cyc -= 2; r10 = r0;
L_80232A6: cyc -= 2; r2 = r9;
L_80232A8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80232AA: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80232AC: cyc -= 2; r2 = r10;
L_80232AE: cyc -= 2; ADDS(r0, r4, r2);
L_80232B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80232B2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80232B4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80232B6: cyc -= 2; ADDS(r6, r1, r0);
L_80232B8: cyc -= 2; r0 = r9;
L_80232BA: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80232BC: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80232BE: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80232C0: cyc -= 2; r0 = r0 + r10;
L_80232C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80232C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80232C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80232C8: cyc -= 2; ADDS(r5, r1, r0);
L_80232CA: cyc -= 2; r0 = 0x3001198u;
L_80232CC: cyc -= 2; r2 = rd8(r0 + 0);
L_80232CE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80232D0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80232D2: cyc -= 2; r14 = 0x80002D6u;
L_80232D4: cyc -= 2; { u32 t = r14 + 22; r14 = 0x80232D7u; pc = t & ~1u; goto out; }
L_80232D6: cyc -= 2; r14 = 0x80232DAu;
L_80232D8: cyc -= 2; { u32 t = r14 + 1858; r14 = 0x80232DBu; pc = t & ~1u; goto out; }
L_80232DA: cyc -= 2; CMP(r0, 0x0u);
L_80232DC: cyc -= 2; if (fz) { pc = 0x80232F8u; goto out; }
L_80232DE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80232E0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80232E2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80232E4: cyc -= 2; r14 = 0x80232E8u;
L_80232E6: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80232E9u; pc = t & ~1u; goto out; }
L_80232E8: cyc -= 2; { pc = 0x8023308u; goto out; }
    pc = 0x80232EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_774(void)
{
    REGS();
    switch (pc) {
    case 0x80232F8u: goto L_80232F8;
    case 0x80232FAu: goto L_80232FA;
    case 0x80232FCu: goto L_80232FC;
    case 0x80232FEu: goto L_80232FE;
    case 0x8023300u: goto L_8023300;
    case 0x8023302u: goto L_8023302;
    case 0x8023304u: goto L_8023304;
    case 0x8023306u: goto L_8023306;
    case 0x8023308u: goto L_8023308;
    case 0x802330Au: goto L_802330A;
    case 0x802330Cu: goto L_802330C;
    case 0x802330Eu: goto L_802330E;
    case 0x8023310u: goto L_8023310;
    default: goto bad;
    }
L_80232F8: cyc -= 2; ADDS(r4, r4, 0x2u);
L_80232FA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80232FC: cyc -= 2; r4 &= r0; NZ(r4);
L_80232FE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8023300: cyc -= 2; r8_ = r8_ + r2;
L_8023302: cyc -= 2; r0 = r8_;
L_8023304: cyc -= 2; CMP(r0, 0xFu);
L_8023306: cyc -= 2; if (!fc || fz) { pc = 0x80232A6u; goto out; }
L_8023308: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_802330A: cyc -= 2; r8_ = r3;
L_802330C: cyc -= 2; r9 = r4;
L_802330E: cyc -= 2; r10 = r5;
L_8023310: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023312u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_775(void)
{
    REGS();
    switch (pc) {
    case 0x8023314u: goto L_8023314;
    case 0x8023316u: goto L_8023316;
    case 0x8023318u: goto L_8023318;
    case 0x802331Au: goto L_802331A;
    case 0x802331Cu: goto L_802331C;
    case 0x802331Eu: goto L_802331E;
    case 0x8023320u: goto L_8023320;
    case 0x8023322u: goto L_8023322;
    case 0x8023324u: goto L_8023324;
    case 0x8023326u: goto L_8023326;
    case 0x8023328u: goto L_8023328;
    case 0x802332Au: goto L_802332A;
    case 0x802332Cu: goto L_802332C;
    case 0x802332Eu: goto L_802332E;
    case 0x8023330u: goto L_8023330;
    case 0x8023332u: goto L_8023332;
    case 0x8023334u: goto L_8023334;
    case 0x8023336u: goto L_8023336;
    case 0x8023338u: goto L_8023338;
    case 0x802333Au: goto L_802333A;
    case 0x802333Cu: goto L_802333C;
    case 0x802333Eu: goto L_802333E;
    case 0x8023340u: goto L_8023340;
    case 0x8023342u: goto L_8023342;
    case 0x8023344u: goto L_8023344;
    case 0x8023346u: goto L_8023346;
    case 0x8023348u: goto L_8023348;
    case 0x802334Au: goto L_802334A;
    case 0x802334Cu: goto L_802334C;
    case 0x802334Eu: goto L_802334E;
    case 0x8023350u: goto L_8023350;
    case 0x8023352u: goto L_8023352;
    case 0x8023354u: goto L_8023354;
    case 0x8023356u: goto L_8023356;
    case 0x8023358u: goto L_8023358;
    case 0x802335Au: goto L_802335A;
    case 0x802335Cu: goto L_802335C;
    case 0x802335Eu: goto L_802335E;
    case 0x8023360u: goto L_8023360;
    case 0x8023362u: goto L_8023362;
    case 0x8023364u: goto L_8023364;
    case 0x8023366u: goto L_8023366;
    case 0x8023368u: goto L_8023368;
    case 0x802336Au: goto L_802336A;
    case 0x802336Cu: goto L_802336C;
    case 0x802336Eu: goto L_802336E;
    case 0x8023370u: goto L_8023370;
    case 0x8023372u: goto L_8023372;
    case 0x8023374u: goto L_8023374;
    case 0x8023376u: goto L_8023376;
    case 0x8023378u: goto L_8023378;
    default: goto bad;
    }
L_8023314: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023316: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023318: cyc -= 2; r14 = 0x800331Cu;
L_802331A: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x802331Du; pc = t & ~1u; goto out; }
L_802331C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802331E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8023320: cyc -= 2; r1 = rd8(r0 + 0);
L_8023322: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8023324: cyc -= 2; r0 &= r1; NZ(r0);
L_8023326: cyc -= 2; CMP(r0, 0x0u);
L_8023328: cyc -= 2; if (fz) goto L_8023378;
L_802332A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802332C: cyc -= 2; w8(r5 + 12, r0);
L_802332E: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8023330: cyc -= 2; w8(r5 + 14, r0);
L_8023332: cyc -= 2; r1 = rd8(r5 + 16);
L_8023334: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8023336: cyc -= 2; r0 |= r1; NZ(r0);
L_8023338: cyc -= 2; w8(r5 + 16, r0);
L_802333A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802333C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802333E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8023340: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8023342: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8023344: cyc -= 2; w16(r1 + 0, r0);
L_8023346: cyc -= 2; r14 = 0x800034Au;
L_8023348: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x802334Bu; pc = t & ~1u; goto out; }
L_802334A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802334C: cyc -= 2; r0 &= r1; NZ(r0);
L_802334E: cyc -= 2; w8(r5 + 21, r0);
L_8023350: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8023352: cyc -= 2; w8(r5 + 20, r0);
L_8023354: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023356: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8023358: cyc -= 2; w8(r0 + 0, r4);
L_802335A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802335C: cyc -= 2; w8(r0 + 0, r4);
L_802335E: cyc -= 2; r1 = rd8(r5 + 20);
L_8023360: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023362: cyc -= 2; r14 = 0x8023366u;
L_8023364: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8023367u; pc = t & ~1u; goto out; }
L_8023366: cyc -= 2; r1 = ldr32(r5 + 84);
L_8023368: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802336A: cyc -= 2; r14 = 0x806F36Eu;
L_802336C: cyc -= 2; { u32 t = r14 + 246; r14 = 0x802336Fu; pc = t & ~1u; goto out; }
L_802336E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023370: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8023372: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8023374: cyc -= 2; r14 = 0x80A1378u;
L_8023376: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x8023379u; pc = t & ~1u; goto out; }
L_8023378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802337Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_776(void)
{
    REGS();
    switch (pc) {
    case 0x802337Cu: goto L_802337C;
    case 0x802337Eu: goto L_802337E;
    case 0x8023380u: goto L_8023380;
    case 0x8023382u: goto L_8023382;
    case 0x8023384u: goto L_8023384;
    case 0x8023386u: goto L_8023386;
    case 0x8023388u: goto L_8023388;
    case 0x802338Au: goto L_802338A;
    case 0x802338Cu: goto L_802338C;
    case 0x802338Eu: goto L_802338E;
    case 0x8023390u: goto L_8023390;
    case 0x8023392u: goto L_8023392;
    case 0x8023394u: goto L_8023394;
    case 0x8023396u: goto L_8023396;
    case 0x8023398u: goto L_8023398;
    case 0x802339Au: goto L_802339A;
    case 0x802339Cu: goto L_802339C;
    case 0x802339Eu: goto L_802339E;
    case 0x80233A0u: goto L_80233A0;
    case 0x80233A2u: goto L_80233A2;
    case 0x80233A4u: goto L_80233A4;
    case 0x80233A6u: goto L_80233A6;
    case 0x80233A8u: goto L_80233A8;
    case 0x80233AAu: goto L_80233AA;
    case 0x80233ACu: goto L_80233AC;
    case 0x80233AEu: goto L_80233AE;
    case 0x80233B0u: goto L_80233B0;
    case 0x80233B2u: goto L_80233B2;
    case 0x80233B4u: goto L_80233B4;
    case 0x80233B6u: goto L_80233B6;
    case 0x80233B8u: goto L_80233B8;
    case 0x80233BAu: goto L_80233BA;
    case 0x80233BCu: goto L_80233BC;
    case 0x80233BEu: goto L_80233BE;
    case 0x80233C0u: goto L_80233C0;
    case 0x80233C2u: goto L_80233C2;
    case 0x80233C4u: goto L_80233C4;
    case 0x80233C6u: goto L_80233C6;
    case 0x80233C8u: goto L_80233C8;
    case 0x80233CAu: goto L_80233CA;
    case 0x80233CCu: goto L_80233CC;
    case 0x80233CEu: goto L_80233CE;
    case 0x80233D0u: goto L_80233D0;
    case 0x80233D2u: goto L_80233D2;
    case 0x80233D4u: goto L_80233D4;
    case 0x80233D6u: goto L_80233D6;
    case 0x80233D8u: goto L_80233D8;
    case 0x80233DAu: goto L_80233DA;
    case 0x80233DCu: goto L_80233DC;
    case 0x80233DEu: goto L_80233DE;
    case 0x80233E0u: goto L_80233E0;
    case 0x80233E2u: goto L_80233E2;
    case 0x80233E4u: goto L_80233E4;
    case 0x80233E6u: goto L_80233E6;
    case 0x80233E8u: goto L_80233E8;
    case 0x80233EAu: goto L_80233EA;
    case 0x80233ECu: goto L_80233EC;
    case 0x80233EEu: goto L_80233EE;
    case 0x80233F0u: goto L_80233F0;
    case 0x80233F2u: goto L_80233F2;
    case 0x80233F4u: goto L_80233F4;
    case 0x80233F6u: goto L_80233F6;
    case 0x80233F8u: goto L_80233F8;
    case 0x80233FAu: goto L_80233FA;
    case 0x80233FCu: goto L_80233FC;
    case 0x80233FEu: goto L_80233FE;
    case 0x8023400u: goto L_8023400;
    case 0x8023402u: goto L_8023402;
    case 0x8023404u: goto L_8023404;
    case 0x8023406u: goto L_8023406;
    case 0x8023408u: goto L_8023408;
    case 0x802340Au: goto L_802340A;
    case 0x802340Cu: goto L_802340C;
    case 0x802340Eu: goto L_802340E;
    case 0x8023410u: goto L_8023410;
    case 0x8023412u: goto L_8023412;
    case 0x8023414u: goto L_8023414;
    case 0x8023416u: goto L_8023416;
    case 0x8023418u: goto L_8023418;
    case 0x802341Au: goto L_802341A;
    case 0x802341Cu: goto L_802341C;
    case 0x802341Eu: goto L_802341E;
    case 0x8023420u: goto L_8023420;
    case 0x8023422u: goto L_8023422;
    case 0x8023424u: goto L_8023424;
    case 0x8023426u: goto L_8023426;
    case 0x8023428u: goto L_8023428;
    case 0x802342Au: goto L_802342A;
    case 0x802342Cu: goto L_802342C;
    case 0x802342Eu: goto L_802342E;
    case 0x8023430u: goto L_8023430;
    case 0x8023432u: goto L_8023432;
    case 0x8023434u: goto L_8023434;
    case 0x8023436u: goto L_8023436;
    case 0x8023438u: goto L_8023438;
    case 0x802343Au: goto L_802343A;
    case 0x802343Cu: goto L_802343C;
    case 0x802343Eu: goto L_802343E;
    case 0x8023440u: goto L_8023440;
    case 0x8023442u: goto L_8023442;
    case 0x8023444u: goto L_8023444;
    case 0x8023446u: goto L_8023446;
    case 0x8023448u: goto L_8023448;
    case 0x802344Au: goto L_802344A;
    case 0x802344Cu: goto L_802344C;
    case 0x802344Eu: goto L_802344E;
    case 0x8023450u: goto L_8023450;
    case 0x8023452u: goto L_8023452;
    case 0x8023454u: goto L_8023454;
    case 0x8023456u: goto L_8023456;
    case 0x8023458u: goto L_8023458;
    case 0x802345Au: goto L_802345A;
    case 0x802345Cu: goto L_802345C;
    case 0x802345Eu: goto L_802345E;
    case 0x8023460u: goto L_8023460;
    case 0x8023462u: goto L_8023462;
    case 0x8023464u: goto L_8023464;
    case 0x8023466u: goto L_8023466;
    case 0x8023468u: goto L_8023468;
    case 0x802346Au: goto L_802346A;
    case 0x802346Cu: goto L_802346C;
    case 0x802346Eu: goto L_802346E;
    case 0x8023470u: goto L_8023470;
    case 0x8023472u: goto L_8023472;
    case 0x8023474u: goto L_8023474;
    case 0x8023476u: goto L_8023476;
    case 0x8023478u: goto L_8023478;
    case 0x802347Au: goto L_802347A;
    case 0x802347Cu: goto L_802347C;
    case 0x802347Eu: goto L_802347E;
    case 0x8023480u: goto L_8023480;
    default: goto bad;
    }
L_802337C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802337E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023380: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8023382: cyc -= 2; r1 = rd8(r0 + 0);
L_8023384: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023386: cyc -= 2; w8(r0 + 0, r1);
L_8023388: cyc -= 2; ADDS(r0, r0, 0x3u);
L_802338A: cyc -= 2; r0 = rd8(r0 + 0);
L_802338C: cyc -= 2; CMP(r0, 0x0u);
L_802338E: cyc -= 2; if (fz) goto L_80233A4;
L_8023390: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023392: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023394: cyc -= 2; r14 = 0x8049398u;
L_8023396: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x8023399u; pc = t & ~1u; goto out; }
L_8023398: cyc -= 2; CMP(r0, 0x0u);
L_802339A: cyc -= 2; if (!fz) goto L_80233A4;
L_802339C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802339E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80233A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80233A2: cyc -= 2; w16(r1 + 0, r0);
L_80233A4: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80233A6: cyc -= 2; ADDS(r4, r4, 0x78u);
L_80233A8: cyc -= 2; r0 = ldr16(r4 + 0);
L_80233AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80233AC: cyc -= 2; w16(r4 + 0, r0);
L_80233AE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80233B0: cyc -= 2; CMP(r0, 0x0u);
L_80233B2: cyc -= 2; if (!fz) goto L_80233FA;
L_80233B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80233B6: cyc -= 2; r14 = 0x7FFF3BAu;
L_80233B8: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x80233BBu; pc = t & ~1u; goto out; }
L_80233BA: cyc -= 2; r14 = 0x80233BEu;
L_80233BC: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80233BFu; pc = t & ~1u; goto out; }
L_80233BE: cyc -= 2; CMP(r0, 0x0u);
L_80233C0: cyc -= 2; if (fz) goto L_80233F6;
L_80233C2: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80233C4: cyc -= 2; w8(r5 + 12, r0);
L_80233C6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80233C8: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_80233CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80233CC: cyc -= 2; w8(r1 + 0, r0);
L_80233CE: cyc -= 2; r1 = rd8(r5 + 16);
L_80233D0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80233D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80233D4: cyc -= 2; w8(r5 + 16, r0);
L_80233D6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80233D8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80233DA: cyc -= 2; r0 = 0x85u; NZ(r0);
L_80233DC: cyc -= 2; w8(r1 + 0, r0);
L_80233DE: cyc -= 2; r1 = ldr32(r5 + 84);
L_80233E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80233E2: cyc -= 2; w8(r1 + 14, r0);
L_80233E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80233E6: cyc -= 2; r14 = 0x80233EAu;
L_80233E8: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80233EBu; pc = t & ~1u; goto out; }
L_80233EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80233EC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80233EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80233F0: cyc -= 2; r14 = 0x80A13F4u;
L_80233F2: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80233F5u; pc = t & ~1u; goto out; }
L_80233F4: cyc -= 2; goto L_8023480;
L_80233F6: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80233F8: cyc -= 2; w16(r4 + 0, r0);
L_80233FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80233FC: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_80233FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8023400: cyc -= 2; CMP(r0, 0x0u);
L_8023402: cyc -= 2; if (fz) goto L_802340A;
L_8023404: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023406: cyc -= 2; r14 = 0x802340Au;
L_8023408: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x802340Bu; pc = t & ~1u; goto out; }
L_802340A: cyc -= 2; r0 = rd8(r5 + 14);
L_802340C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802340E: cyc -= 2; w8(r5 + 14, r1);
L_8023410: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023412: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8023414: cyc -= 2; CMP(r0, 0x2u);
L_8023416: cyc -= 2; if (fc && !fz) goto L_8023424;
L_8023418: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802341A: cyc -= 2; CMP(r0, 0x0u);
L_802341C: cyc -= 2; if (!fz) goto L_8023480;
L_802341E: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8023420: cyc -= 2; w8(r5 + 14, r0);
L_8023422: cyc -= 2; goto L_8023480;
L_8023424: cyc -= 2; r4 = ldr32(r5 + 44);
L_8023426: cyc -= 2; r6 = ldr32(r5 + 48);
L_8023428: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802342A: cyc -= 2; r14 = 0x80AE42Eu;
L_802342C: cyc -= 2; { u32 t = r14 + 186; r14 = 0x802342Fu; pc = t & ~1u; goto out; }
L_802342E: cyc -= 2; r0 = ldr32(r5 + 44);
L_8023430: cyc -= 2; CMP(r0, r4);
L_8023432: cyc -= 2; if (!fz) goto L_8023444;
L_8023434: cyc -= 2; r0 = ldr32(r5 + 48);
L_8023436: cyc -= 2; CMP(r0, r6);
L_8023438: cyc -= 2; if (!fz) goto L_8023444;
L_802343A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802343C: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802343E: cyc -= 2; r0 = rd8(r1 + 0);
L_8023440: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8023442: cyc -= 2; w8(r1 + 0, r0);
L_8023444: cyc -= 2; r0 = 0x30010A0u;
L_8023446: cyc -= 2; r0 = ldr32(r0 + 0);
L_8023448: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802344A: cyc -= 2; r0 &= r1; NZ(r0);
L_802344C: cyc -= 2; CMP(r0, 0x0u);
L_802344E: cyc -= 2; if (!fz) goto L_8023480;
L_8023450: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023452: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023454: cyc -= 2; r14 = 0x8049458u;
L_8023456: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8023459u; pc = t & ~1u; goto out; }
L_8023458: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802345A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802345C: cyc -= 2; r14 = 0x8004460u;
L_802345E: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8023461u; pc = t & ~1u; goto out; }
L_8023460: cyc -= 2; r0 = rd8(r5 + 21);
L_8023462: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8023464: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8023466: cyc -= 2; r0 &= r1; NZ(r0);
L_8023468: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_802346A: cyc -= 2; r1 = rd8(r5 + 20);
L_802346C: cyc -= 2; CMP(r0, r1);
L_802346E: cyc -= 2; if (fz) goto L_8023480;
L_8023470: cyc -= 2; w8(r5 + 20, r0);
L_8023472: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023474: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8023476: cyc -= 2; r1 = rd8(r1 + 0);
L_8023478: cyc -= 2; ADDS(r1, r0, r1);
L_802347A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802347C: cyc -= 2; r14 = 0x8003480u;
L_802347E: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x8023481u; pc = t & ~1u; goto out; }
L_8023480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_777(void)
{
    REGS();
    switch (pc) {
    case 0x8023488u: goto L_8023488;
    case 0x802348Au: goto L_802348A;
    case 0x802348Cu: goto L_802348C;
    case 0x802348Eu: goto L_802348E;
    case 0x8023490u: goto L_8023490;
    case 0x8023492u: goto L_8023492;
    case 0x8023494u: goto L_8023494;
    case 0x8023496u: goto L_8023496;
    case 0x8023498u: goto L_8023498;
    case 0x802349Au: goto L_802349A;
    case 0x802349Cu: goto L_802349C;
    case 0x802349Eu: goto L_802349E;
    case 0x80234A0u: goto L_80234A0;
    case 0x80234A2u: goto L_80234A2;
    case 0x80234A4u: goto L_80234A4;
    case 0x80234A6u: goto L_80234A6;
    case 0x80234A8u: goto L_80234A8;
    case 0x80234AAu: goto L_80234AA;
    case 0x80234ACu: goto L_80234AC;
    case 0x80234AEu: goto L_80234AE;
    case 0x80234B0u: goto L_80234B0;
    case 0x80234B2u: goto L_80234B2;
    case 0x80234B4u: goto L_80234B4;
    case 0x80234B6u: goto L_80234B6;
    case 0x80234B8u: goto L_80234B8;
    case 0x80234BAu: goto L_80234BA;
    default: goto bad;
    }
L_8023488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802348A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802348C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802348E: cyc -= 2; r1 = rd8(r0 + 0);
L_8023490: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023492: cyc -= 2; w8(r0 + 0, r1);
L_8023494: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023496: cyc -= 2; r14 = 0x800349Au;
L_8023498: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x802349Bu; pc = t & ~1u; goto out; }
L_802349A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802349C: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_802349E: cyc -= 2; r0 = rd8(r0 + 0);
L_80234A0: cyc -= 2; CMP(r0, 0x0u);
L_80234A2: cyc -= 2; if (fz) goto L_80234BA;
L_80234A4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80234A6: cyc -= 2; w8(r4 + 12, r0);
L_80234A8: cyc -= 2; r1 = rd8(r4 + 24);
L_80234AA: cyc -= 2; SUBS(r0, r0, 0xAu);
L_80234AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80234AE: cyc -= 2; w8(r4 + 24, r0);
L_80234B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80234B2: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80234B4: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80234B6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80234B8: cyc -= 2; w16(r1 + 0, r0);
L_80234BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80234BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_778(void)
{
    REGS();
    switch (pc) {
    case 0x80234BCu: goto L_80234BC;
    case 0x80234BEu: goto L_80234BE;
    case 0x80234C0u: goto L_80234C0;
    case 0x80234C2u: goto L_80234C2;
    case 0x80234C4u: goto L_80234C4;
    case 0x80234C6u: goto L_80234C6;
    case 0x80234C8u: goto L_80234C8;
    case 0x80234CAu: goto L_80234CA;
    case 0x80234CCu: goto L_80234CC;
    case 0x80234CEu: goto L_80234CE;
    case 0x80234D0u: goto L_80234D0;
    case 0x80234D2u: goto L_80234D2;
    case 0x80234D4u: goto L_80234D4;
    case 0x80234D6u: goto L_80234D6;
    case 0x80234D8u: goto L_80234D8;
    case 0x80234DAu: goto L_80234DA;
    case 0x80234DCu: goto L_80234DC;
    case 0x80234DEu: goto L_80234DE;
    case 0x80234E0u: goto L_80234E0;
    case 0x80234E2u: goto L_80234E2;
    case 0x80234E4u: goto L_80234E4;
    case 0x80234E6u: goto L_80234E6;
    case 0x80234E8u: goto L_80234E8;
    case 0x80234EAu: goto L_80234EA;
    case 0x80234ECu: goto L_80234EC;
    case 0x80234EEu: goto L_80234EE;
    case 0x80234F0u: goto L_80234F0;
    case 0x80234F2u: goto L_80234F2;
    case 0x80234F4u: goto L_80234F4;
    case 0x80234F6u: goto L_80234F6;
    case 0x80234F8u: goto L_80234F8;
    case 0x80234FAu: goto L_80234FA;
    case 0x80234FCu: goto L_80234FC;
    case 0x80234FEu: goto L_80234FE;
    default: goto bad;
    }
L_80234BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80234BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80234C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80234C2: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80234C4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80234C6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80234C8: cyc -= 2; w16(r1 + 0, r0);
L_80234CA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80234CC: cyc -= 2; CMP(r0, 0x0u);
L_80234CE: cyc -= 2; if (!fz) goto L_80234FE;
L_80234D0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80234D2: cyc -= 2; w8(r4 + 12, r0);
L_80234D4: cyc -= 2; r1 = rd8(r4 + 26);
L_80234D6: cyc -= 2; SUBS(r0, r0, 0x12u);
L_80234D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80234DA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80234DC: cyc -= 2; r0 |= r1; NZ(r0);
L_80234DE: cyc -= 2; w8(r4 + 26, r0);
L_80234E0: cyc -= 2; r14 = 0x80004E4u;
L_80234E2: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80234E5u; pc = t & ~1u; goto out; }
L_80234E4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80234E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80234E8: cyc -= 2; w8(r4 + 21, r0);
L_80234EA: cyc -= 2; r0 = rd8(r4 + 21);
L_80234EC: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80234EE: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80234F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80234F2: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80234F4: cyc -= 2; w8(r4 + 20, r0);
L_80234F6: cyc -= 2; r1 = rd8(r4 + 20);
L_80234F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80234FA: cyc -= 2; r14 = 0x80234FEu;
L_80234FC: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80234FFu; pc = t & ~1u; goto out; }
L_80234FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_779(void)
{
    REGS();
    switch (pc) {
    case 0x8023500u: goto L_8023500;
    case 0x8023502u: goto L_8023502;
    case 0x8023504u: goto L_8023504;
    case 0x8023506u: goto L_8023506;
    case 0x8023508u: goto L_8023508;
    case 0x802350Au: goto L_802350A;
    case 0x802350Cu: goto L_802350C;
    case 0x802350Eu: goto L_802350E;
    case 0x8023510u: goto L_8023510;
    case 0x8023512u: goto L_8023512;
    case 0x8023514u: goto L_8023514;
    case 0x8023516u: goto L_8023516;
    case 0x8023518u: goto L_8023518;
    case 0x802351Au: goto L_802351A;
    case 0x802351Cu: goto L_802351C;
    case 0x802351Eu: goto L_802351E;
    case 0x8023520u: goto L_8023520;
    case 0x8023522u: goto L_8023522;
    case 0x8023524u: goto L_8023524;
    case 0x8023526u: goto L_8023526;
    case 0x8023528u: goto L_8023528;
    case 0x802352Au: goto L_802352A;
    case 0x802352Cu: goto L_802352C;
    case 0x802352Eu: goto L_802352E;
    case 0x8023530u: goto L_8023530;
    case 0x8023532u: goto L_8023532;
    case 0x8023534u: goto L_8023534;
    case 0x8023536u: goto L_8023536;
    case 0x8023538u: goto L_8023538;
    case 0x802353Au: goto L_802353A;
    case 0x802353Cu: goto L_802353C;
    case 0x802353Eu: goto L_802353E;
    case 0x8023540u: goto L_8023540;
    case 0x8023542u: goto L_8023542;
    case 0x8023544u: goto L_8023544;
    case 0x8023546u: goto L_8023546;
    case 0x8023548u: goto L_8023548;
    case 0x802354Au: goto L_802354A;
    case 0x802354Cu: goto L_802354C;
    case 0x802354Eu: goto L_802354E;
    case 0x8023550u: goto L_8023550;
    case 0x8023552u: goto L_8023552;
    case 0x8023554u: goto L_8023554;
    case 0x8023556u: goto L_8023556;
    case 0x8023558u: goto L_8023558;
    case 0x802355Au: goto L_802355A;
    case 0x802355Cu: goto L_802355C;
    case 0x802355Eu: goto L_802355E;
    case 0x8023560u: goto L_8023560;
    case 0x8023562u: goto L_8023562;
    case 0x8023564u: goto L_8023564;
    case 0x8023566u: goto L_8023566;
    case 0x8023568u: goto L_8023568;
    case 0x802356Au: goto L_802356A;
    case 0x802356Cu: goto L_802356C;
    case 0x802356Eu: goto L_802356E;
    case 0x8023570u: goto L_8023570;
    case 0x8023572u: goto L_8023572;
    case 0x8023574u: goto L_8023574;
    case 0x8023576u: goto L_8023576;
    case 0x8023578u: goto L_8023578;
    case 0x802357Au: goto L_802357A;
    case 0x802357Cu: goto L_802357C;
    case 0x802357Eu: goto L_802357E;
    case 0x8023580u: goto L_8023580;
    case 0x8023582u: goto L_8023582;
    case 0x8023584u: goto L_8023584;
    case 0x8023586u: goto L_8023586;
    case 0x8023588u: goto L_8023588;
    default: goto bad;
    }
L_8023500: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8023502: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8023504: cyc -= 2; r0 = rd8(r7 + 14);
L_8023506: cyc -= 2; CMP(r0, 0x0u);
L_8023508: cyc -= 2; if (fz) goto L_802353E;
L_802350A: cyc -= 2; r0 = rd8(r7 + 11);
L_802350C: cyc -= 2; CMP(r0, 0x1u);
L_802350E: cyc -= 2; if (fz) goto L_8023518;
L_8023510: cyc -= 2; r0 = 0x3001160u;
L_8023512: cyc -= 2; r0 = rd8(r0 + 30);
L_8023514: cyc -= 2; CMP(r0, 0xFFu);
L_8023516: cyc -= 2; if (!fz) goto L_802353E;
L_8023518: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802351A: cyc -= 2; w8(r7 + 14, r0);
L_802351C: cyc -= 2; r1 = ldr32(r7 + 84);
L_802351E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8023520: cyc -= 2; w8(r1 + 12, r0);
L_8023522: cyc -= 2; r1 = ldr32(r7 + 84);
L_8023524: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8023526: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8023528: cyc -= 2; r0 = rd8(r0 + 0);
L_802352A: cyc -= 2; w8(r1 + 15, r0);
L_802352C: cyc -= 2; r0 = ldr32(r7 + 84);
L_802352E: cyc -= 2; r1 = rd8(r0 + 20);
L_8023530: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023532: cyc -= 2; r14 = 0x8003536u;
L_8023534: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x8023537u; pc = t & ~1u; goto out; }
L_8023536: cyc -= 2; r1 = rd8(r7 + 20);
L_8023538: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802353A: cyc -= 2; r14 = 0x800353Eu;
L_802353C: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x802353Fu; pc = t & ~1u; goto out; }
L_802353E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8023540: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8023542: cyc -= 2; r0 = rd8(r0 + 0);
L_8023544: cyc -= 2; CMP(r0, 0x0u);
L_8023546: cyc -= 2; if (!fz) { pc = 0x8023598u; goto out; }
L_8023548: cyc -= 2; r0 = rd8(r7 + 11);
L_802354A: cyc -= 2; CMP(r0, 0x0u);
L_802354C: cyc -= 2; if (!fz) { pc = 0x802359Cu; goto out; }
L_802354E: cyc -= 2; r5 = 0x3001160u;
L_8023550: cyc -= 2; r0 = rd8(r7 + 20);
L_8023552: cyc -= 2; r4 = 0x7u; NZ(r4);
L_8023554: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8023556: cyc -= 2; r2 &= r0; NZ(r2);
L_8023558: cyc -= 2; w8(r5 + 20, r2);
L_802355A: cyc -= 2; r3 = 0x3003F80u;
L_802355C: cyc -= 2; r0 = ldr32(r3 + 48);
L_802355E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8023560: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8023562: cyc -= 2; r0 |= r1; NZ(r0);
L_8023564: cyc -= 2; w32(r3 + 48, r0);
L_8023566: cyc -= 2; r6 = 0x80CB3B8u;
L_8023568: cyc -= 2; ADDS(r2, r2, r6);
L_802356A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802356C: cyc -= 2; r3 = ldrsb(r2 + r3);
L_802356E: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8023570: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8023572: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023574: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8023576: cyc -= 2; r14 = 0x806E57Au;
L_8023578: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x802357Bu; pc = t & ~1u; goto out; }
L_802357A: cyc -= 2; r0 = rd8(r7 + 20);
L_802357C: cyc -= 2; r4 &= r0; NZ(r4);
L_802357E: cyc -= 2; ADDS(r4, r4, r6);
L_8023580: cyc -= 2; r0 = rd8(r4 + 0);
L_8023582: cyc -= 2; SUBS(r0, 0u, r0);
L_8023584: cyc -= 2; ADDS(r5, r5, 0x63u);
L_8023586: cyc -= 2; w8(r5 + 0, r0);
L_8023588: cyc -= 2; { pc = 0x802359Cu; goto out; }
    pc = 0x802358Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_780(void)
{
    REGS();
    switch (pc) {
    case 0x8023598u: goto L_8023598;
    case 0x802359Au: goto L_802359A;
    case 0x802359Cu: goto L_802359C;
    default: goto bad;
    }
L_8023598: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802359A: cyc -= 2; w8(r7 + 12, r0);
L_802359C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802359Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_781(void)
{
    REGS();
    switch (pc) {
    case 0x80235A0u: goto L_80235A0;
    case 0x80235A2u: goto L_80235A2;
    case 0x80235A4u: goto L_80235A4;
    case 0x80235A6u: goto L_80235A6;
    case 0x80235A8u: goto L_80235A8;
    case 0x80235AAu: goto L_80235AA;
    case 0x80235ACu: goto L_80235AC;
    case 0x80235AEu: goto L_80235AE;
    case 0x80235B0u: goto L_80235B0;
    default: goto bad;
    }
L_80235A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80235A2: cyc -= 2; r2 = 0x80CB3C0u;
L_80235A4: cyc -= 2; r1 = rd8(r0 + 12);
L_80235A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80235A8: cyc -= 2; ADDS(r1, r1, r2);
L_80235AA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80235AC: cyc -= 2; r14 = 0x80005B0u;
L_80235AE: cyc -= 2; { u32 t = r14 + 2444; r14 = 0x80235B1u; pc = t & ~1u; goto out; }
L_80235B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80235B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_782(void)
{
    REGS();
    switch (pc) {
    case 0x80235B8u: goto L_80235B8;
    case 0x80235BAu: goto L_80235BA;
    case 0x80235BCu: goto L_80235BC;
    case 0x80235BEu: goto L_80235BE;
    case 0x80235C0u: goto L_80235C0;
    case 0x80235C2u: goto L_80235C2;
    case 0x80235C4u: goto L_80235C4;
    case 0x80235C6u: goto L_80235C6;
    case 0x80235C8u: goto L_80235C8;
    case 0x80235CAu: goto L_80235CA;
    case 0x80235CCu: goto L_80235CC;
    case 0x80235CEu: goto L_80235CE;
    case 0x80235D0u: goto L_80235D0;
    case 0x80235D2u: goto L_80235D2;
    case 0x80235D4u: goto L_80235D4;
    case 0x80235D6u: goto L_80235D6;
    case 0x80235D8u: goto L_80235D8;
    case 0x80235DAu: goto L_80235DA;
    case 0x80235DCu: goto L_80235DC;
    case 0x80235DEu: goto L_80235DE;
    case 0x80235E0u: goto L_80235E0;
    case 0x80235E2u: goto L_80235E2;
    case 0x80235E4u: goto L_80235E4;
    case 0x80235E6u: goto L_80235E6;
    default: goto bad;
    }
L_80235B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80235BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80235BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80235BE: cyc -= 2; w8(r4 + 12, r0);
L_80235C0: cyc -= 2; r1 = ldr32(r4 + 80);
L_80235C2: cyc -= 2; r0 = ldr16(r1 + 46);
L_80235C4: cyc -= 2; w16(r4 + 46, r0);
L_80235C6: cyc -= 2; r0 = ldr16(r1 + 50);
L_80235C8: cyc -= 2; w16(r4 + 50, r0);
L_80235CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80235CC: cyc -= 2; r14 = 0x80235D0u;
L_80235CE: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x80235D1u; pc = t & ~1u; goto out; }
L_80235D0: cyc -= 2; r0 = rd8(r4 + 10);
L_80235D2: cyc -= 2; CMP(r0, 0x1u);
L_80235D4: cyc -= 2; if (!fz) goto L_80235DA;
L_80235D6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80235D8: cyc -= 2; goto L_80235DC;
L_80235DA: cyc -= 2; r0 = 0x12u; NZ(r0);
L_80235DC: cyc -= 2; w8(r4 + 20, r0);
L_80235DE: cyc -= 2; r1 = rd8(r4 + 20);
L_80235E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80235E2: cyc -= 2; r14 = 0x80035E6u;
L_80235E4: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80235E7u; pc = t & ~1u; goto out; }
L_80235E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80235E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_783(void)
{
    REGS();
    switch (pc) {
    case 0x80235E8u: goto L_80235E8;
    case 0x80235EAu: goto L_80235EA;
    case 0x80235ECu: goto L_80235EC;
    case 0x80235EEu: goto L_80235EE;
    case 0x80235F0u: goto L_80235F0;
    case 0x80235F2u: goto L_80235F2;
    case 0x80235F4u: goto L_80235F4;
    case 0x80235F6u: goto L_80235F6;
    case 0x80235F8u: goto L_80235F8;
    case 0x80235FAu: goto L_80235FA;
    case 0x80235FCu: goto L_80235FC;
    case 0x80235FEu: goto L_80235FE;
    case 0x8023600u: goto L_8023600;
    case 0x8023602u: goto L_8023602;
    case 0x8023604u: goto L_8023604;
    case 0x8023606u: goto L_8023606;
    case 0x8023608u: goto L_8023608;
    case 0x802360Au: goto L_802360A;
    case 0x802360Cu: goto L_802360C;
    case 0x802360Eu: goto L_802360E;
    case 0x8023610u: goto L_8023610;
    case 0x8023612u: goto L_8023612;
    case 0x8023614u: goto L_8023614;
    case 0x8023616u: goto L_8023616;
    case 0x8023618u: goto L_8023618;
    case 0x802361Au: goto L_802361A;
    case 0x802361Cu: goto L_802361C;
    case 0x802361Eu: goto L_802361E;
    case 0x8023620u: goto L_8023620;
    case 0x8023622u: goto L_8023622;
    case 0x8023624u: goto L_8023624;
    default: goto bad;
    }
L_80235E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80235EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80235EC: cyc -= 2; r0 = ldr32(r2 + 80);
L_80235EE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80235F0: cyc -= 2; r1 = rd8(r0 + 0);
L_80235F2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80235F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80235F6: cyc -= 2; ADDS(r0, r0, r2);
L_80235F8: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80235FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80235FC: cyc -= 2; CMP(r0, 0x88u);
L_80235FE: cyc -= 2; if (fz) goto L_8023624;
L_8023600: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8023602: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8023604: cyc -= 2; w8(r2 + 12, r0);
L_8023606: cyc -= 2; w8(r2 + 14, r1);
L_8023608: cyc -= 2; r1 = rd8(r2 + 16);
L_802360A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802360C: cyc -= 2; r0 |= r1; NZ(r0);
L_802360E: cyc -= 2; w8(r2 + 16, r0);
L_8023610: cyc -= 2; r1 = rd8(r2 + 24);
L_8023612: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8023614: cyc -= 2; SUBS(r0, 0u, r0);
L_8023616: cyc -= 2; r0 &= r1; NZ(r0);
L_8023618: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802361A: cyc -= 2; r0 |= r1; NZ(r0);
L_802361C: cyc -= 2; w8(r2 + 24, r0);
L_802361E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8023620: cyc -= 2; r14 = 0x8023624u;
L_8023622: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8023625u; pc = t & ~1u; goto out; }
L_8023624: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_784(void)
{
    REGS();
    switch (pc) {
    case 0x8023628u: goto L_8023628;
    case 0x802362Au: goto L_802362A;
    case 0x802362Cu: goto L_802362C;
    case 0x802362Eu: goto L_802362E;
    case 0x8023630u: goto L_8023630;
    case 0x8023632u: goto L_8023632;
    case 0x8023634u: goto L_8023634;
    case 0x8023636u: goto L_8023636;
    case 0x8023638u: goto L_8023638;
    case 0x802363Au: goto L_802363A;
    case 0x802363Cu: goto L_802363C;
    case 0x802363Eu: goto L_802363E;
    case 0x8023640u: goto L_8023640;
    case 0x8023642u: goto L_8023642;
    case 0x8023644u: goto L_8023644;
    case 0x8023646u: goto L_8023646;
    case 0x8023648u: goto L_8023648;
    case 0x802364Au: goto L_802364A;
    case 0x802364Cu: goto L_802364C;
    case 0x802364Eu: goto L_802364E;
    case 0x8023650u: goto L_8023650;
    case 0x8023652u: goto L_8023652;
    case 0x8023654u: goto L_8023654;
    case 0x8023656u: goto L_8023656;
    case 0x8023658u: goto L_8023658;
    case 0x802365Au: goto L_802365A;
    case 0x802365Cu: goto L_802365C;
    case 0x802365Eu: goto L_802365E;
    case 0x8023660u: goto L_8023660;
    case 0x8023662u: goto L_8023662;
    case 0x8023664u: goto L_8023664;
    case 0x8023666u: goto L_8023666;
    case 0x8023668u: goto L_8023668;
    case 0x802366Au: goto L_802366A;
    case 0x802366Cu: goto L_802366C;
    case 0x802366Eu: goto L_802366E;
    case 0x8023670u: goto L_8023670;
    case 0x8023672u: goto L_8023672;
    case 0x8023674u: goto L_8023674;
    case 0x8023676u: goto L_8023676;
    case 0x8023678u: goto L_8023678;
    case 0x802367Au: goto L_802367A;
    case 0x802367Cu: goto L_802367C;
    case 0x802367Eu: goto L_802367E;
    case 0x8023680u: goto L_8023680;
    case 0x8023682u: goto L_8023682;
    case 0x8023684u: goto L_8023684;
    case 0x8023686u: goto L_8023686;
    case 0x8023688u: goto L_8023688;
    case 0x802368Au: goto L_802368A;
    case 0x802368Cu: goto L_802368C;
    case 0x802368Eu: goto L_802368E;
    case 0x8023690u: goto L_8023690;
    case 0x8023692u: goto L_8023692;
    case 0x8023694u: goto L_8023694;
    case 0x8023696u: goto L_8023696;
    case 0x8023698u: goto L_8023698;
    case 0x802369Au: goto L_802369A;
    case 0x802369Cu: goto L_802369C;
    case 0x802369Eu: goto L_802369E;
    case 0x80236A0u: goto L_80236A0;
    case 0x80236A2u: goto L_80236A2;
    case 0x80236A4u: goto L_80236A4;
    case 0x80236A6u: goto L_80236A6;
    case 0x80236A8u: goto L_80236A8;
    case 0x80236AAu: goto L_80236AA;
    case 0x80236ACu: goto L_80236AC;
    case 0x80236AEu: goto L_80236AE;
    case 0x80236B0u: goto L_80236B0;
    case 0x80236B2u: goto L_80236B2;
    case 0x80236B4u: goto L_80236B4;
    case 0x80236B6u: goto L_80236B6;
    case 0x80236B8u: goto L_80236B8;
    case 0x80236BAu: goto L_80236BA;
    case 0x80236BCu: goto L_80236BC;
    case 0x80236BEu: goto L_80236BE;
    case 0x80236C0u: goto L_80236C0;
    case 0x80236C2u: goto L_80236C2;
    case 0x80236C4u: goto L_80236C4;
    case 0x80236C6u: goto L_80236C6;
    case 0x80236C8u: goto L_80236C8;
    case 0x80236CAu: goto L_80236CA;
    case 0x80236CCu: goto L_80236CC;
    case 0x80236CEu: goto L_80236CE;
    case 0x80236D0u: goto L_80236D0;
    case 0x80236D2u: goto L_80236D2;
    case 0x80236D4u: goto L_80236D4;
    case 0x80236D6u: goto L_80236D6;
    default: goto bad;
    }
L_8023628: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802362A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802362C: cyc -= 2; r5 = ldr32(r4 + 80);
L_802362E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023630: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8023632: cyc -= 2; r0 = rd8(r0 + 0);
L_8023634: cyc -= 2; CMP(r0, 0x17u);
L_8023636: cyc -= 2; if (!fz) goto L_8023676;
L_8023638: cyc -= 2; r0 = rd8(r4 + 14);
L_802363A: cyc -= 2; CMP(r0, 0x0u);
L_802363C: cyc -= 2; if (fz) goto L_8023676;
L_802363E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8023640: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8023642: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8023644: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8023646: cyc -= 2; CMP(r1, r0);
L_8023648: cyc -= 2; if (!fz) goto L_8023676;
L_802364A: cyc -= 2; r6 = 0x32u; NZ(r6);
L_802364C: cyc -= 2; r1 = ldrsh(r4 + r6);
L_802364E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8023650: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8023652: cyc -= 2; CMP(r1, r0);
L_8023654: cyc -= 2; if (!fz) goto L_8023676;
L_8023656: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8023658: cyc -= 2; w8(r4 + 12, r2);
L_802365A: cyc -= 2; r1 = rd8(r4 + 16);
L_802365C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802365E: cyc -= 2; r0 &= r1; NZ(r0);
L_8023660: cyc -= 2; w8(r4 + 16, r0);
L_8023662: cyc -= 2; r1 = rd8(r4 + 24);
L_8023664: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8023666: cyc -= 2; SUBS(r0, 0u, r0);
L_8023668: cyc -= 2; r0 &= r1; NZ(r0);
L_802366A: cyc -= 2; w8(r4 + 24, r0);
L_802366C: cyc -= 2; r0 = ldr32(r4 + 84);
L_802366E: cyc -= 2; w8(r0 + 14, r2);
L_8023670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023672: cyc -= 2; r14 = 0x8023676u;
L_8023674: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8023677u; pc = t & ~1u; goto out; }
L_8023676: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023678: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802367A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802367C: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_802367E: cyc -= 2; r0 = rd8(r0 + 0);
L_8023680: cyc -= 2; r1 = rd8(r1 + 0);
L_8023682: cyc -= 2; CMP(r0, r1);
L_8023684: cyc -= 2; if (fz) goto L_80236D6;
L_8023686: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8023688: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802368A: cyc -= 2; r1 &= r0; NZ(r1);
L_802368C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802368E: cyc -= 2; ADDS(r1, r4, r1);
L_8023690: cyc -= 2; r0 = rd8(r1 + 0);
L_8023692: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8023694: cyc -= 2; r3 = 0xFFF8u;
L_8023696: cyc -= 2; ADDS(r0, r0, r3);
L_8023698: cyc -= 2; r6 = ldr16(r4 + 46);
L_802369A: cyc -= 2; ADDS(r0, r0, r6);
L_802369C: cyc -= 2; w16(r4 + 46, r0);
L_802369E: cyc -= 2; r0 = rd8(r1 + 0);
L_80236A0: cyc -= 2; r2 &= r0; NZ(r2);
L_80236A2: cyc -= 2; ADDS(r2, r2, r3);
L_80236A4: cyc -= 2; r0 = ldr16(r4 + 50);
L_80236A6: cyc -= 2; ADDS(r2, r2, r0);
L_80236A8: cyc -= 2; w16(r4 + 50, r2);
L_80236AA: cyc -= 2; r2 = rd8(r5 + 27);
L_80236AC: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_80236AE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80236B0: cyc -= 2; r3 = rd8(r4 + 27);
L_80236B2: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80236B4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80236B6: cyc -= 2; r0 &= r3; NZ(r0);
L_80236B8: cyc -= 2; r0 |= r2; NZ(r0);
L_80236BA: cyc -= 2; w8(r4 + 27, r0);
L_80236BC: cyc -= 2; r0 = rd8(r5 + 25);
L_80236BE: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80236C0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80236C2: cyc -= 2; r2 = rd8(r4 + 25);
L_80236C4: cyc -= 2; r1 &= r2; NZ(r1);
L_80236C6: cyc -= 2; r1 |= r0; NZ(r1);
L_80236C8: cyc -= 2; w8(r4 + 25, r1);
L_80236CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80236CC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80236CE: cyc -= 2; r1 = rd8(r0 + 0);
L_80236D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80236D2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80236D4: cyc -= 2; w8(r0 + 0, r1);
L_80236D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80236D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_785(void)
{
    REGS();
    switch (pc) {
    case 0x80236DCu: goto L_80236DC;
    case 0x80236DEu: goto L_80236DE;
    case 0x80236E0u: goto L_80236E0;
    case 0x80236E2u: goto L_80236E2;
    case 0x80236E4u: goto L_80236E4;
    case 0x80236E6u: goto L_80236E6;
    case 0x80236E8u: goto L_80236E8;
    case 0x80236EAu: goto L_80236EA;
    case 0x80236ECu: goto L_80236EC;
    case 0x80236EEu: goto L_80236EE;
    case 0x80236F0u: goto L_80236F0;
    case 0x80236F2u: goto L_80236F2;
    case 0x80236F4u: goto L_80236F4;
    case 0x80236F6u: goto L_80236F6;
    case 0x80236F8u: goto L_80236F8;
    case 0x80236FAu: goto L_80236FA;
    case 0x80236FCu: goto L_80236FC;
    case 0x80236FEu: goto L_80236FE;
    case 0x8023700u: goto L_8023700;
    case 0x8023702u: goto L_8023702;
    case 0x8023704u: goto L_8023704;
    case 0x8023706u: goto L_8023706;
    case 0x8023708u: goto L_8023708;
    case 0x802370Au: goto L_802370A;
    case 0x802370Cu: goto L_802370C;
    case 0x802370Eu: goto L_802370E;
    case 0x8023710u: goto L_8023710;
    case 0x8023712u: goto L_8023712;
    default: goto bad;
    }
L_80236DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80236DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80236E0: cyc -= 2; r0 = rd8(r4 + 15);
L_80236E2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80236E4: cyc -= 2; w8(r4 + 15, r0);
L_80236E6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80236E8: cyc -= 2; CMP(r0, 0x0u);
L_80236EA: cyc -= 2; if (!fz) goto L_8023712;
L_80236EC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80236EE: cyc -= 2; w8(r4 + 12, r0);
L_80236F0: cyc -= 2; r1 = ldr32(r4 + 84);
L_80236F2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80236F4: cyc -= 2; w8(r1 + 12, r0);
L_80236F6: cyc -= 2; r1 = ldr32(r4 + 84);
L_80236F8: cyc -= 2; r0 = ldr32(r4 + 80);
L_80236FA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80236FC: cyc -= 2; r0 = rd8(r0 + 0);
L_80236FE: cyc -= 2; w8(r1 + 15, r0);
L_8023700: cyc -= 2; r0 = ldr32(r4 + 84);
L_8023702: cyc -= 2; r1 = rd8(r0 + 20);
L_8023704: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023706: cyc -= 2; r14 = 0x800370Au;
L_8023708: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x802370Bu; pc = t & ~1u; goto out; }
L_802370A: cyc -= 2; r1 = rd8(r4 + 20);
L_802370C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802370E: cyc -= 2; r14 = 0x8003712u;
L_8023710: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x8023713u; pc = t & ~1u; goto out; }
L_8023712: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_786(void)
{
    REGS();
    switch (pc) {
    case 0x8023714u: goto L_8023714;
    case 0x8023716u: goto L_8023716;
    case 0x8023718u: goto L_8023718;
    case 0x802371Au: goto L_802371A;
    case 0x802371Cu: goto L_802371C;
    case 0x802371Eu: goto L_802371E;
    case 0x8023720u: goto L_8023720;
    case 0x8023722u: goto L_8023722;
    case 0x8023724u: goto L_8023724;
    default: goto bad;
    }
L_8023714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8023716: cyc -= 2; r2 = 0x80CB3D0u;
L_8023718: cyc -= 2; r1 = rd8(r0 + 12);
L_802371A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802371C: cyc -= 2; ADDS(r1, r1, r2);
L_802371E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8023720: cyc -= 2; r14 = 0x8000724u;
L_8023722: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8023725u; pc = t & ~1u; goto out; }
L_8023724: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_787(void)
{
    REGS();
    switch (pc) {
    case 0x802372Cu: goto L_802372C;
    case 0x802372Eu: goto L_802372E;
    case 0x8023730u: goto L_8023730;
    case 0x8023732u: goto L_8023732;
    case 0x8023734u: goto L_8023734;
    case 0x8023736u: goto L_8023736;
    case 0x8023738u: goto L_8023738;
    case 0x802373Au: goto L_802373A;
    case 0x802373Cu: goto L_802373C;
    case 0x802373Eu: goto L_802373E;
    case 0x8023740u: goto L_8023740;
    case 0x8023742u: goto L_8023742;
    case 0x8023744u: goto L_8023744;
    case 0x8023746u: goto L_8023746;
    case 0x8023748u: goto L_8023748;
    case 0x802374Au: goto L_802374A;
    case 0x802374Cu: goto L_802374C;
    case 0x802374Eu: goto L_802374E;
    case 0x8023750u: goto L_8023750;
    case 0x8023752u: goto L_8023752;
    case 0x8023754u: goto L_8023754;
    case 0x8023756u: goto L_8023756;
    case 0x8023758u: goto L_8023758;
    case 0x802375Au: goto L_802375A;
    case 0x802375Cu: goto L_802375C;
    case 0x802375Eu: goto L_802375E;
    case 0x8023760u: goto L_8023760;
    case 0x8023762u: goto L_8023762;
    case 0x8023764u: goto L_8023764;
    case 0x8023766u: goto L_8023766;
    case 0x8023768u: goto L_8023768;
    case 0x802376Au: goto L_802376A;
    case 0x802376Cu: goto L_802376C;
    case 0x802376Eu: goto L_802376E;
    case 0x8023770u: goto L_8023770;
    case 0x8023772u: goto L_8023772;
    case 0x8023774u: goto L_8023774;
    case 0x8023776u: goto L_8023776;
    case 0x8023778u: goto L_8023778;
    case 0x802377Au: goto L_802377A;
    case 0x802377Cu: goto L_802377C;
    case 0x802377Eu: goto L_802377E;
    case 0x8023780u: goto L_8023780;
    case 0x8023782u: goto L_8023782;
    case 0x8023784u: goto L_8023784;
    case 0x8023786u: goto L_8023786;
    case 0x8023788u: goto L_8023788;
    case 0x802378Au: goto L_802378A;
    case 0x802378Cu: goto L_802378C;
    case 0x802378Eu: goto L_802378E;
    case 0x8023790u: goto L_8023790;
    case 0x8023792u: goto L_8023792;
    case 0x8023794u: goto L_8023794;
    case 0x8023796u: goto L_8023796;
    case 0x8023798u: goto L_8023798;
    case 0x802379Au: goto L_802379A;
    case 0x802379Cu: goto L_802379C;
    case 0x802379Eu: goto L_802379E;
    case 0x80237A0u: goto L_80237A0;
    case 0x80237A2u: goto L_80237A2;
    case 0x80237A4u: goto L_80237A4;
    case 0x80237A6u: goto L_80237A6;
    case 0x80237A8u: goto L_80237A8;
    case 0x80237AAu: goto L_80237AA;
    case 0x80237ACu: goto L_80237AC;
    case 0x80237AEu: goto L_80237AE;
    case 0x80237B0u: goto L_80237B0;
    case 0x80237B2u: goto L_80237B2;
    case 0x80237B4u: goto L_80237B4;
    case 0x80237B6u: goto L_80237B6;
    case 0x80237B8u: goto L_80237B8;
    default: goto bad;
    }
L_802372C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802372E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023730: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023732: cyc -= 2; w8(r4 + 12, r0);
L_8023734: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8023736: cyc -= 2; w8(r4 + 20, r0);
L_8023738: cyc -= 2; r1 = ldr32(r4 + 80);
L_802373A: cyc -= 2; r0 = ldr16(r1 + 46);
L_802373C: cyc -= 2; w16(r4 + 46, r0);
L_802373E: cyc -= 2; r0 = ldr16(r1 + 50);
L_8023740: cyc -= 2; w16(r4 + 50, r0);
L_8023742: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023744: cyc -= 2; r14 = 0x8023748u;
L_8023746: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8023749u; pc = t & ~1u; goto out; }
L_8023748: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802374A: cyc -= 2; r14 = 0x802374Eu;
L_802374C: cyc -= 2; { u32 t = r14 + 766; r14 = 0x802374Fu; pc = t & ~1u; goto out; }
L_802374E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023750: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023752: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023754: cyc -= 2; r5 = ldr32(r4 + 80);
L_8023756: cyc -= 2; r0 = rd8(r5 + 24);
L_8023758: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_802375A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_802375C: cyc -= 2; CMP(r0, 0x1u);
L_802375E: cyc -= 2; if (!fz) goto L_802377E;
L_8023760: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023762: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8023764: cyc -= 2; r0 = rd8(r0 + 0);
L_8023766: cyc -= 2; CMP(r0, 0xFu);
L_8023768: cyc -= 2; if (fc && !fz) goto L_802377E;
L_802376A: cyc -= 2; r0 = rd8(r4 + 24);
L_802376C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802376E: cyc -= 2; SUBS(r1, 0u, r1);
L_8023770: cyc -= 2; r1 &= r0; NZ(r1);
L_8023772: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023774: cyc -= 2; r1 |= r0; NZ(r1);
L_8023776: cyc -= 2; w8(r4 + 24, r1);
L_8023778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802377A: cyc -= 2; r14 = 0x800377Eu;
L_802377C: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x802377Fu; pc = t & ~1u; goto out; }
L_802377E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023780: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8023782: cyc -= 2; r1 = rd8(r0 + 0);
L_8023784: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8023786: cyc -= 2; r0 &= r1; NZ(r0);
L_8023788: cyc -= 2; ADDS(r0, r0, r4);
L_802378A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802378C: cyc -= 2; r0 = rd8(r0 + 0);
L_802378E: cyc -= 2; CMP(r0, 0x88u);
L_8023790: cyc -= 2; if (fz) goto L_80237B8;
L_8023792: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8023794: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8023796: cyc -= 2; w8(r4 + 12, r0);
L_8023798: cyc -= 2; w8(r4 + 14, r1);
L_802379A: cyc -= 2; r1 = rd8(r4 + 16);
L_802379C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802379E: cyc -= 2; r0 |= r1; NZ(r0);
L_80237A0: cyc -= 2; w8(r4 + 16, r0);
L_80237A2: cyc -= 2; r0 = ldr32(r4 + 80);
L_80237A4: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_80237A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80237A8: cyc -= 2; w8(r0 + 0, r1);
L_80237AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80237AC: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80237AE: cyc -= 2; r14 = 0x80237B2u;
L_80237B0: cyc -= 2; { u32 t = r14 + 698; r14 = 0x80237B3u; pc = t & ~1u; goto out; }
L_80237B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80237B4: cyc -= 2; r14 = 0x80237B8u;
L_80237B6: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80237B9u; pc = t & ~1u; goto out; }
L_80237B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80237BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_788(void)
{
    REGS();
    switch (pc) {
    case 0x80237BCu: goto L_80237BC;
    case 0x80237BEu: goto L_80237BE;
    case 0x80237C0u: goto L_80237C0;
    case 0x80237C2u: goto L_80237C2;
    case 0x80237C4u: goto L_80237C4;
    case 0x80237C6u: goto L_80237C6;
    case 0x80237C8u: goto L_80237C8;
    case 0x80237CAu: goto L_80237CA;
    case 0x80237CCu: goto L_80237CC;
    case 0x80237CEu: goto L_80237CE;
    case 0x80237D0u: goto L_80237D0;
    case 0x80237D2u: goto L_80237D2;
    case 0x80237D4u: goto L_80237D4;
    case 0x80237D6u: goto L_80237D6;
    case 0x80237D8u: goto L_80237D8;
    case 0x80237DAu: goto L_80237DA;
    case 0x80237DCu: goto L_80237DC;
    case 0x80237DEu: goto L_80237DE;
    case 0x80237E0u: goto L_80237E0;
    case 0x80237E2u: goto L_80237E2;
    case 0x80237E4u: goto L_80237E4;
    case 0x80237E6u: goto L_80237E6;
    case 0x80237E8u: goto L_80237E8;
    case 0x80237EAu: goto L_80237EA;
    case 0x80237ECu: goto L_80237EC;
    case 0x80237EEu: goto L_80237EE;
    case 0x80237F0u: goto L_80237F0;
    case 0x80237F2u: goto L_80237F2;
    case 0x80237F4u: goto L_80237F4;
    case 0x80237F6u: goto L_80237F6;
    case 0x80237F8u: goto L_80237F8;
    case 0x80237FAu: goto L_80237FA;
    case 0x80237FCu: goto L_80237FC;
    case 0x80237FEu: goto L_80237FE;
    case 0x8023800u: goto L_8023800;
    case 0x8023802u: goto L_8023802;
    case 0x8023804u: goto L_8023804;
    case 0x8023806u: goto L_8023806;
    case 0x8023808u: goto L_8023808;
    case 0x802380Au: goto L_802380A;
    case 0x802380Cu: goto L_802380C;
    case 0x802380Eu: goto L_802380E;
    case 0x8023810u: goto L_8023810;
    case 0x8023812u: goto L_8023812;
    case 0x8023814u: goto L_8023814;
    case 0x8023816u: goto L_8023816;
    case 0x8023818u: goto L_8023818;
    case 0x802381Au: goto L_802381A;
    case 0x802381Cu: goto L_802381C;
    case 0x802381Eu: goto L_802381E;
    case 0x8023820u: goto L_8023820;
    case 0x8023822u: goto L_8023822;
    case 0x8023824u: goto L_8023824;
    case 0x8023826u: goto L_8023826;
    case 0x8023828u: goto L_8023828;
    case 0x802382Au: goto L_802382A;
    case 0x802382Cu: goto L_802382C;
    case 0x802382Eu: goto L_802382E;
    case 0x8023830u: goto L_8023830;
    case 0x8023832u: goto L_8023832;
    case 0x8023834u: goto L_8023834;
    case 0x8023836u: goto L_8023836;
    case 0x8023838u: goto L_8023838;
    case 0x802383Au: goto L_802383A;
    case 0x802383Cu: goto L_802383C;
    case 0x802383Eu: goto L_802383E;
    case 0x8023840u: goto L_8023840;
    case 0x8023842u: goto L_8023842;
    case 0x8023844u: goto L_8023844;
    case 0x8023846u: goto L_8023846;
    case 0x8023848u: goto L_8023848;
    case 0x802384Au: goto L_802384A;
    case 0x802384Cu: goto L_802384C;
    case 0x802384Eu: goto L_802384E;
    case 0x8023850u: goto L_8023850;
    case 0x8023852u: goto L_8023852;
    case 0x8023854u: goto L_8023854;
    case 0x8023856u: goto L_8023856;
    case 0x8023858u: goto L_8023858;
    case 0x802385Au: goto L_802385A;
    case 0x802385Cu: goto L_802385C;
    case 0x802385Eu: goto L_802385E;
    case 0x8023860u: goto L_8023860;
    case 0x8023862u: goto L_8023862;
    case 0x8023864u: goto L_8023864;
    case 0x8023866u: goto L_8023866;
    case 0x8023868u: goto L_8023868;
    case 0x802386Au: goto L_802386A;
    case 0x802386Cu: goto L_802386C;
    case 0x802386Eu: goto L_802386E;
    case 0x8023870u: goto L_8023870;
    case 0x8023872u: goto L_8023872;
    default: goto bad;
    }
L_80237BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80237BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80237C0: cyc -= 2; r5 = ldr32(r4 + 80);
L_80237C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80237C4: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80237C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80237C8: cyc -= 2; CMP(r0, 0x17u);
L_80237CA: cyc -= 2; if (!fz) goto L_8023812;
L_80237CC: cyc -= 2; r0 = rd8(r4 + 14);
L_80237CE: cyc -= 2; CMP(r0, 0x0u);
L_80237D0: cyc -= 2; if (fz) goto L_8023812;
L_80237D2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80237D4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80237D6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80237D8: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80237DA: cyc -= 2; CMP(r1, r0);
L_80237DC: cyc -= 2; if (!fz) goto L_8023812;
L_80237DE: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80237E0: cyc -= 2; r1 = ldrsh(r4 + r6);
L_80237E2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80237E4: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80237E6: cyc -= 2; CMP(r1, r0);
L_80237E8: cyc -= 2; if (!fz) goto L_8023812;
L_80237EA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80237EC: cyc -= 2; w8(r4 + 12, r2);
L_80237EE: cyc -= 2; r1 = rd8(r4 + 16);
L_80237F0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80237F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80237F4: cyc -= 2; w8(r4 + 16, r0);
L_80237F6: cyc -= 2; r1 = rd8(r4 + 24);
L_80237F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80237FA: cyc -= 2; SUBS(r0, 0u, r0);
L_80237FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80237FE: cyc -= 2; w8(r4 + 24, r0);
L_8023800: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023802: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8023804: cyc -= 2; w8(r0 + 0, r2);
L_8023806: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023808: cyc -= 2; r14 = 0x802380Cu;
L_802380A: cyc -= 2; { u32 t = r14 + 456; r14 = 0x802380Du; pc = t & ~1u; goto out; }
L_802380C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802380E: cyc -= 2; r14 = 0x8023812u;
L_8023810: cyc -= 2; { u32 t = r14 + 570; r14 = 0x8023813u; pc = t & ~1u; goto out; }
L_8023812: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023814: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8023816: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023818: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_802381A: cyc -= 2; r0 = rd8(r0 + 0);
L_802381C: cyc -= 2; r1 = rd8(r1 + 0);
L_802381E: cyc -= 2; CMP(r0, r1);
L_8023820: cyc -= 2; if (fz) goto L_8023872;
L_8023822: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8023824: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8023826: cyc -= 2; r1 &= r0; NZ(r1);
L_8023828: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802382A: cyc -= 2; ADDS(r1, r4, r1);
L_802382C: cyc -= 2; r0 = rd8(r1 + 0);
L_802382E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8023830: cyc -= 2; r3 = 0xFFF8u;
L_8023832: cyc -= 2; ADDS(r0, r0, r3);
L_8023834: cyc -= 2; r6 = ldr16(r4 + 46);
L_8023836: cyc -= 2; ADDS(r0, r0, r6);
L_8023838: cyc -= 2; w16(r4 + 46, r0);
L_802383A: cyc -= 2; r0 = rd8(r1 + 0);
L_802383C: cyc -= 2; r2 &= r0; NZ(r2);
L_802383E: cyc -= 2; ADDS(r2, r2, r3);
L_8023840: cyc -= 2; r0 = ldr16(r4 + 50);
L_8023842: cyc -= 2; ADDS(r2, r2, r0);
L_8023844: cyc -= 2; w16(r4 + 50, r2);
L_8023846: cyc -= 2; r2 = rd8(r5 + 27);
L_8023848: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_802384A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_802384C: cyc -= 2; r3 = rd8(r4 + 27);
L_802384E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8023850: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8023852: cyc -= 2; r0 &= r3; NZ(r0);
L_8023854: cyc -= 2; r0 |= r2; NZ(r0);
L_8023856: cyc -= 2; w8(r4 + 27, r0);
L_8023858: cyc -= 2; r0 = rd8(r5 + 25);
L_802385A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_802385C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802385E: cyc -= 2; r2 = rd8(r4 + 25);
L_8023860: cyc -= 2; r1 &= r2; NZ(r1);
L_8023862: cyc -= 2; r1 |= r0; NZ(r1);
L_8023864: cyc -= 2; w8(r4 + 25, r1);
L_8023866: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023868: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802386A: cyc -= 2; r1 = rd8(r0 + 0);
L_802386C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802386E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8023870: cyc -= 2; w8(r0 + 0, r1);
L_8023872: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_789(void)
{
    REGS();
    switch (pc) {
    case 0x8023878u: goto L_8023878;
    case 0x802387Au: goto L_802387A;
    case 0x802387Cu: goto L_802387C;
    case 0x802387Eu: goto L_802387E;
    case 0x8023880u: goto L_8023880;
    case 0x8023882u: goto L_8023882;
    case 0x8023884u: goto L_8023884;
    case 0x8023886u: goto L_8023886;
    case 0x8023888u: goto L_8023888;
    case 0x802388Au: goto L_802388A;
    case 0x802388Cu: goto L_802388C;
    case 0x802388Eu: goto L_802388E;
    case 0x8023890u: goto L_8023890;
    case 0x8023892u: goto L_8023892;
    case 0x8023894u: goto L_8023894;
    case 0x8023896u: goto L_8023896;
    case 0x8023898u: goto L_8023898;
    case 0x802389Au: goto L_802389A;
    case 0x802389Cu: goto L_802389C;
    case 0x802389Eu: goto L_802389E;
    case 0x80238A0u: goto L_80238A0;
    case 0x80238A2u: goto L_80238A2;
    case 0x80238A4u: goto L_80238A4;
    case 0x80238A6u: goto L_80238A6;
    case 0x80238A8u: goto L_80238A8;
    case 0x80238AAu: goto L_80238AA;
    case 0x80238ACu: goto L_80238AC;
    case 0x80238AEu: goto L_80238AE;
    case 0x80238B0u: goto L_80238B0;
    case 0x80238B2u: goto L_80238B2;
    case 0x80238B4u: goto L_80238B4;
    case 0x80238B6u: goto L_80238B6;
    case 0x80238B8u: goto L_80238B8;
    case 0x80238BAu: goto L_80238BA;
    case 0x80238BCu: goto L_80238BC;
    case 0x80238BEu: goto L_80238BE;
    case 0x80238C0u: goto L_80238C0;
    case 0x80238C2u: goto L_80238C2;
    case 0x80238C4u: goto L_80238C4;
    case 0x80238C6u: goto L_80238C6;
    case 0x80238C8u: goto L_80238C8;
    case 0x80238CAu: goto L_80238CA;
    case 0x80238CCu: goto L_80238CC;
    case 0x80238CEu: goto L_80238CE;
    case 0x80238D0u: goto L_80238D0;
    case 0x80238D2u: goto L_80238D2;
    case 0x80238D4u: goto L_80238D4;
    case 0x80238D6u: goto L_80238D6;
    case 0x80238D8u: goto L_80238D8;
    case 0x80238DAu: goto L_80238DA;
    case 0x80238DCu: goto L_80238DC;
    case 0x80238DEu: goto L_80238DE;
    case 0x80238E0u: goto L_80238E0;
    case 0x80238E2u: goto L_80238E2;
    case 0x80238E4u: goto L_80238E4;
    default: goto bad;
    }
L_8023878: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802387A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802387C: cyc -= 2; r0 = rd8(r5 + 15);
L_802387E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8023880: cyc -= 2; w8(r5 + 15, r0);
L_8023882: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023884: cyc -= 2; CMP(r0, 0x0u);
L_8023886: cyc -= 2; if (!fz) goto L_80238E4;
L_8023888: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802388A: cyc -= 2; w8(r5 + 12, r0);
L_802388C: cyc -= 2; r0 = ldr32(r5 + 80);
L_802388E: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8023890: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023892: cyc -= 2; w8(r0 + 0, r1);
L_8023894: cyc -= 2; r1 = rd8(r5 + 20);
L_8023896: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023898: cyc -= 2; r14 = 0x800389Cu;
L_802389A: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x802389Du; pc = t & ~1u; goto out; }
L_802389C: cyc -= 2; r0 = ldr32(r5 + 80);
L_802389E: cyc -= 2; r0 = rd8(r0 + 11);
L_80238A0: cyc -= 2; CMP(r0, 0x0u);
L_80238A2: cyc -= 2; if (!fz) goto L_80238E4;
L_80238A4: cyc -= 2; r2 = 0x3003F80u;
L_80238A6: cyc -= 2; r0 = ldr32(r2 + 48);
L_80238A8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80238AA: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
L_80238AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80238AE: cyc -= 2; w32(r2 + 48, r0);
L_80238B0: cyc -= 2; r4 = 0x3001160u;
L_80238B2: cyc -= 2; r0 = ldr16(r5 + 46);
L_80238B4: cyc -= 2; w16(r4 + 46, r0);
L_80238B6: cyc -= 2; r0 = ldr16(r5 + 50);
L_80238B8: cyc -= 2; w16(r4 + 50, r0);
L_80238BA: cyc -= 2; r0 = ldr32(r5 + 116);
L_80238BC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80238BE: cyc -= 2; r14 = 0x80038C2u;
L_80238C0: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80238C3u; pc = t & ~1u; goto out; }
L_80238C2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80238C4: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80238C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80238C8: cyc -= 2; w8(r4 + 21, r0);
L_80238CA: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80238CC: cyc -= 2; w8(r4 + 20, r0);
L_80238CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80238D0: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80238D2: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80238D4: cyc -= 2; w8(r1 + 0, r0);
L_80238D6: cyc -= 2; SUBS(r0, r0, 0x1Cu);
L_80238D8: cyc -= 2; r14 = 0x80518DCu;
L_80238DA: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x80238DDu; pc = t & ~1u; goto out; }
L_80238DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80238DE: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80238E0: cyc -= 2; r14 = 0x80038E4u;
L_80238E2: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80238E5u; pc = t & ~1u; goto out; }
L_80238E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80238E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_790(void)
{
    REGS();
    switch (pc) {
    case 0x80238F0u: goto L_80238F0;
    case 0x80238F2u: goto L_80238F2;
    case 0x80238F4u: goto L_80238F4;
    case 0x80238F6u: goto L_80238F6;
    case 0x80238F8u: goto L_80238F8;
    case 0x80238FAu: goto L_80238FA;
    case 0x80238FCu: goto L_80238FC;
    case 0x80238FEu: goto L_80238FE;
    case 0x8023900u: goto L_8023900;
    case 0x8023902u: goto L_8023902;
    case 0x8023904u: goto L_8023904;
    case 0x8023906u: goto L_8023906;
    case 0x8023908u: goto L_8023908;
    case 0x802390Au: goto L_802390A;
    case 0x802390Cu: goto L_802390C;
    case 0x802390Eu: goto L_802390E;
    case 0x8023910u: goto L_8023910;
    case 0x8023912u: goto L_8023912;
    case 0x8023914u: goto L_8023914;
    case 0x8023916u: goto L_8023916;
    case 0x8023918u: goto L_8023918;
    case 0x802391Au: goto L_802391A;
    case 0x802391Cu: goto L_802391C;
    case 0x802391Eu: goto L_802391E;
    case 0x8023920u: goto L_8023920;
    case 0x8023922u: goto L_8023922;
    case 0x8023924u: goto L_8023924;
    case 0x8023926u: goto L_8023926;
    case 0x8023928u: goto L_8023928;
    case 0x802392Au: goto L_802392A;
    case 0x802392Cu: goto L_802392C;
    case 0x802392Eu: goto L_802392E;
    case 0x8023930u: goto L_8023930;
    case 0x8023932u: goto L_8023932;
    case 0x8023934u: goto L_8023934;
    case 0x8023936u: goto L_8023936;
    case 0x8023938u: goto L_8023938;
    case 0x802393Au: goto L_802393A;
    case 0x802393Cu: goto L_802393C;
    case 0x802393Eu: goto L_802393E;
    case 0x8023940u: goto L_8023940;
    case 0x8023942u: goto L_8023942;
    case 0x8023944u: goto L_8023944;
    case 0x8023946u: goto L_8023946;
    case 0x8023948u: goto L_8023948;
    case 0x802394Au: goto L_802394A;
    case 0x802394Cu: goto L_802394C;
    case 0x802394Eu: goto L_802394E;
    case 0x8023950u: goto L_8023950;
    case 0x8023952u: goto L_8023952;
    case 0x8023954u: goto L_8023954;
    case 0x8023956u: goto L_8023956;
    case 0x8023958u: goto L_8023958;
    case 0x802395Au: goto L_802395A;
    case 0x802395Cu: goto L_802395C;
    case 0x802395Eu: goto L_802395E;
    case 0x8023960u: goto L_8023960;
    case 0x8023962u: goto L_8023962;
    case 0x8023964u: goto L_8023964;
    case 0x8023966u: goto L_8023966;
    case 0x8023968u: goto L_8023968;
    case 0x802396Au: goto L_802396A;
    case 0x802396Cu: goto L_802396C;
    case 0x802396Eu: goto L_802396E;
    case 0x8023970u: goto L_8023970;
    default: goto bad;
    }
L_80238F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80238F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80238F4: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80238F6: cyc -= 2; r1 = rd8(r0 + 0);
L_80238F8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80238FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80238FC: cyc -= 2; CMP(r0, 0x0u);
L_80238FE: cyc -= 2; if (fz) goto L_8023916;
L_8023900: cyc -= 2; r2 = ldr32(r5 + 84);
L_8023902: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8023904: cyc -= 2; ADDS(r3, r3, 0x3Du);
L_8023906: cyc -= 2; r0 = rd8(r3 + 0);
L_8023908: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802390A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802390C: cyc -= 2; w8(r1 + 0, r0);
L_802390E: cyc -= 2; r2 = ldr32(r2 + 84);
L_8023910: cyc -= 2; CMP(r2, 0x0u);
L_8023912: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8023906u; goto out; } goto L_8023906; }
L_8023914: cyc -= 2; goto L_8023970;
L_8023916: cyc -= 2; r2 = ldr32(r5 + 84);
L_8023918: cyc -= 2; goto L_8023920;
L_802391A: cyc -= 2; r2 = ldr32(r2 + 84);
L_802391C: cyc -= 2; CMP(r2, 0x0u);
L_802391E: cyc -= 2; if (fz) goto L_8023970;
L_8023920: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8023922: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8023924: cyc -= 2; r1 = rd8(r0 + 0);
L_8023926: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8023928: cyc -= 2; r0 &= r1; NZ(r0);
L_802392A: cyc -= 2; CMP(r0, 0x0u);
L_802392C: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x802391Au; goto out; } goto L_802391A; }
L_802392E: cyc -= 2; r0 = 0x45u; NZ(r0);
L_8023930: cyc -= 2; ADDS(r0, r0, r2);
L_8023932: cyc -= 2; r12 = r0;
L_8023934: cyc -= 2; r1 = rd8(r0 + 0);
L_8023936: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_8023938: cyc -= 2; SUBS(r0, r4, r1);
L_802393A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802393C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_802393E: cyc -= 2; CMP(r3, 0x0u);
L_8023940: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x802391Au; goto out; } goto L_802391A; }
L_8023942: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8023944: cyc -= 2; r0 |= r4; NZ(r0);
L_8023946: cyc -= 2; r1 = r12;
L_8023948: cyc -= 2; w8(r1 + 0, r0);
L_802394A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802394C: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_802394E: cyc -= 2; r4 = rd8(r0 + 0);
L_8023950: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023952: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8023954: cyc -= 2; r0 = rd8(r1 + 0);
L_8023956: cyc -= 2; CMP(r0, r3);
L_8023958: cyc -= 2; if (!fc) goto L_802395E;
L_802395A: cyc -= 2; SUBS(r0, r0, r3);
L_802395C: cyc -= 2; goto L_8023960;
L_802395E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023960: cyc -= 2; w8(r1 + 0, r0);
L_8023962: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8023964: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8023966: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8023968: cyc -= 2; w8(r0 + 0, r4);
L_802396A: cyc -= 2; r2 = ldr32(r2 + 84);
L_802396C: cyc -= 2; CMP(r2, 0x0u);
L_802396E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8023964u; goto out; } goto L_8023964; }
L_8023970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_791(void)
{
    REGS();
    switch (pc) {
    case 0x8023974u: goto L_8023974;
    case 0x8023976u: goto L_8023976;
    case 0x8023978u: goto L_8023978;
    case 0x802397Au: goto L_802397A;
    case 0x802397Cu: goto L_802397C;
    case 0x802397Eu: goto L_802397E;
    case 0x8023980u: goto L_8023980;
    case 0x8023982u: goto L_8023982;
    case 0x8023984u: goto L_8023984;
    case 0x8023986u: goto L_8023986;
    case 0x8023988u: goto L_8023988;
    case 0x802398Au: goto L_802398A;
    case 0x802398Cu: goto L_802398C;
    case 0x802398Eu: goto L_802398E;
    case 0x8023990u: goto L_8023990;
    case 0x8023992u: goto L_8023992;
    case 0x8023994u: goto L_8023994;
    case 0x8023996u: goto L_8023996;
    case 0x8023998u: goto L_8023998;
    case 0x802399Au: goto L_802399A;
    case 0x802399Cu: goto L_802399C;
    case 0x802399Eu: goto L_802399E;
    case 0x80239A0u: goto L_80239A0;
    case 0x80239A2u: goto L_80239A2;
    case 0x80239A4u: goto L_80239A4;
    case 0x80239A6u: goto L_80239A6;
    case 0x80239A8u: goto L_80239A8;
    case 0x80239AAu: goto L_80239AA;
    case 0x80239ACu: goto L_80239AC;
    case 0x80239AEu: goto L_80239AE;
    case 0x80239B0u: goto L_80239B0;
    case 0x80239B2u: goto L_80239B2;
    case 0x80239B4u: goto L_80239B4;
    case 0x80239B6u: goto L_80239B6;
    case 0x80239B8u: goto L_80239B8;
    case 0x80239BAu: goto L_80239BA;
    case 0x80239BCu: goto L_80239BC;
    case 0x80239BEu: goto L_80239BE;
    case 0x80239C0u: goto L_80239C0;
    case 0x80239C2u: goto L_80239C2;
    case 0x80239C4u: goto L_80239C4;
    case 0x80239C6u: goto L_80239C6;
    case 0x80239C8u: goto L_80239C8;
    case 0x80239CAu: goto L_80239CA;
    case 0x80239CCu: goto L_80239CC;
    default: goto bad;
    }
L_8023974: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023976: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023978: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802397A: cyc -= 2; w8(r5 + 12, r0);
L_802397C: cyc -= 2; r3 = rd8(r5 + 24);
L_802397E: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8023980: cyc -= 2; r0 &= r3; NZ(r0);
L_8023982: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8023984: cyc -= 2; r0 |= r3; NZ(r0);
L_8023986: cyc -= 2; w8(r5 + 24, r0);
L_8023988: cyc -= 2; r0 = 0x55u; NZ(r0);
L_802398A: cyc -= 2; w8(r5 + 26, r0);
L_802398C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802398E: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8023990: cyc -= 2; r0 = rd8(r4 + 0);
L_8023992: cyc -= 2; r3 = 0x7u; NZ(r3);
L_8023994: cyc -= 2; r0 |= r3; NZ(r0);
L_8023996: cyc -= 2; w8(r4 + 0, r0);
L_8023998: cyc -= 2; w16(r5 + 46, r1);
L_802399A: cyc -= 2; w16(r5 + 50, r2);
L_802399C: cyc -= 2; r0 = 0x3001160u;
L_802399E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80239A0: cyc -= 2; r1 = rd8(r0 + 0);
L_80239A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80239A4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80239A6: cyc -= 2; w8(r0 + 0, r1);
L_80239A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80239AA: cyc -= 2; r14 = 0x80169AEu;
L_80239AC: cyc -= 2; { u32 t = r14 + 154; r14 = 0x80239AFu; pc = t & ~1u; goto out; }
L_80239AE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80239B0: cyc -= 2; r1 = 0x16u; NZ(r1);
L_80239B2: cyc -= 2; r14 = 0x80039B6u;
L_80239B4: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80239B7u; pc = t & ~1u; goto out; }
L_80239B6: cyc -= 2; r4 = ldr32(r5 + 84);
L_80239B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80239BA: cyc -= 2; r14 = 0x80239BEu;
L_80239BC: cyc -= 2; { u32 t = r14 + 22; r14 = 0x80239BFu; pc = t & ~1u; goto out; }
L_80239BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80239C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80239C2: cyc -= 2; r14 = 0x806E9C6u;
L_80239C4: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x80239C7u; pc = t & ~1u; goto out; }
L_80239C6: cyc -= 2; r4 = ldr32(r4 + 84);
L_80239C8: cyc -= 2; CMP(r4, 0x0u);
L_80239CA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80239B8u; goto out; } goto L_80239B8; }
L_80239CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80239CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_792(void)
{
    REGS();
    switch (pc) {
    case 0x80239D4u: goto L_80239D4;
    case 0x80239D6u: goto L_80239D6;
    case 0x80239D8u: goto L_80239D8;
    case 0x80239DAu: goto L_80239DA;
    case 0x80239DCu: goto L_80239DC;
    case 0x80239DEu: goto L_80239DE;
    case 0x80239E0u: goto L_80239E0;
    case 0x80239E2u: goto L_80239E2;
    case 0x80239E4u: goto L_80239E4;
    case 0x80239E6u: goto L_80239E6;
    case 0x80239E8u: goto L_80239E8;
    case 0x80239EAu: goto L_80239EA;
    case 0x80239ECu: goto L_80239EC;
    case 0x80239EEu: goto L_80239EE;
    case 0x80239F0u: goto L_80239F0;
    case 0x80239F2u: goto L_80239F2;
    case 0x80239F4u: goto L_80239F4;
    case 0x80239F6u: goto L_80239F6;
    case 0x80239F8u: goto L_80239F8;
    case 0x80239FAu: goto L_80239FA;
    case 0x80239FCu: goto L_80239FC;
    case 0x80239FEu: goto L_80239FE;
    case 0x8023A00u: goto L_8023A00;
    case 0x8023A02u: goto L_8023A02;
    case 0x8023A04u: goto L_8023A04;
    case 0x8023A06u: goto L_8023A06;
    case 0x8023A08u: goto L_8023A08;
    case 0x8023A0Au: goto L_8023A0A;
    case 0x8023A0Cu: goto L_8023A0C;
    case 0x8023A0Eu: goto L_8023A0E;
    case 0x8023A10u: goto L_8023A10;
    case 0x8023A12u: goto L_8023A12;
    case 0x8023A14u: goto L_8023A14;
    case 0x8023A16u: goto L_8023A16;
    case 0x8023A18u: goto L_8023A18;
    case 0x8023A1Au: goto L_8023A1A;
    default: goto bad;
    }
L_80239D4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80239D6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80239D8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80239DA: cyc -= 2; r0 = 0x88u; NZ(r0);
L_80239DC: cyc -= 2; w8(r1 + 0, r0);
L_80239DE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239E0: cyc -= 2; w8(r1 + 0, r0);
L_80239E2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239E4: cyc -= 2; w8(r1 + 0, r0);
L_80239E6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239E8: cyc -= 2; w8(r1 + 0, r0);
L_80239EA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239EC: cyc -= 2; w8(r1 + 0, r0);
L_80239EE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239F0: cyc -= 2; w8(r1 + 0, r0);
L_80239F2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239F4: cyc -= 2; w8(r1 + 0, r0);
L_80239F6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239F8: cyc -= 2; w8(r1 + 0, r0);
L_80239FA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80239FC: cyc -= 2; w8(r1 + 0, r0);
L_80239FE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A00: cyc -= 2; w8(r1 + 0, r0);
L_8023A02: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A04: cyc -= 2; w8(r1 + 0, r0);
L_8023A06: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A08: cyc -= 2; w8(r1 + 0, r0);
L_8023A0A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A0C: cyc -= 2; w8(r1 + 0, r0);
L_8023A0E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A10: cyc -= 2; w8(r1 + 0, r0);
L_8023A12: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A14: cyc -= 2; w8(r1 + 0, r0);
L_8023A16: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8023A18: cyc -= 2; w8(r1 + 0, r0);
L_8023A1A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8023A1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_793(void)
{
    REGS();
    switch (pc) {
    case 0x8023A1Cu: goto L_8023A1C;
    case 0x8023A1Eu: goto L_8023A1E;
    case 0x8023A20u: goto L_8023A20;
    case 0x8023A22u: goto L_8023A22;
    case 0x8023A24u: goto L_8023A24;
    case 0x8023A26u: goto L_8023A26;
    case 0x8023A28u: goto L_8023A28;
    case 0x8023A2Au: goto L_8023A2A;
    case 0x8023A2Cu: goto L_8023A2C;
    case 0x8023A2Eu: goto L_8023A2E;
    case 0x8023A30u: goto L_8023A30;
    case 0x8023A32u: goto L_8023A32;
    case 0x8023A34u: goto L_8023A34;
    case 0x8023A36u: goto L_8023A36;
    case 0x8023A38u: goto L_8023A38;
    case 0x8023A3Au: goto L_8023A3A;
    case 0x8023A3Cu: goto L_8023A3C;
    case 0x8023A3Eu: goto L_8023A3E;
    case 0x8023A40u: goto L_8023A40;
    default: goto bad;
    }
L_8023A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8023A1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8023A20: cyc -= 2; CMP(r1, 0x1Au);
L_8023A22: cyc -= 2; if (fz) goto L_8023A3E;
L_8023A24: cyc -= 2; CMP(r1, 0x29u);
L_8023A26: cyc -= 2; if (fz) goto L_8023A3E;
L_8023A28: cyc -= 2; r0 = 0x80B2EC8u;
L_8023A2A: cyc -= 2; ADDS(r0, r1, r0);
L_8023A2C: cyc -= 2; r1 = rd8(r0 + 0);
L_8023A2E: cyc -= 2; CMP(r1, 0x9u);
L_8023A30: cyc -= 2; if (fz) goto L_8023A3E;
L_8023A32: cyc -= 2; CMP(r1, 0xBu);
L_8023A34: cyc -= 2; if (fz) goto L_8023A3E;
L_8023A36: cyc -= 2; CMP(r1, 0xAu);
L_8023A38: cyc -= 2; if (fz) goto L_8023A3E;
L_8023A3A: cyc -= 2; CMP(r1, 0xCu);
L_8023A3C: cyc -= 2; if (!fz) { pc = 0x8023A48u; goto out; }
L_8023A3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023A40: cyc -= 2; { pc = 0x8023A4Au; goto out; }
    pc = 0x8023A42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_794(void)
{
    REGS();
    switch (pc) {
    case 0x8023A48u: goto L_8023A48;
    case 0x8023A4Au: goto L_8023A4A;
    case 0x8023A4Cu: goto L_8023A4C;
    case 0x8023A4Eu: goto L_8023A4E;
    case 0x8023A50u: goto L_8023A50;
    case 0x8023A52u: goto L_8023A52;
    case 0x8023A54u: goto L_8023A54;
    case 0x8023A56u: goto L_8023A56;
    case 0x8023A58u: goto L_8023A58;
    case 0x8023A5Au: goto L_8023A5A;
    case 0x8023A5Cu: goto L_8023A5C;
    case 0x8023A5Eu: goto L_8023A5E;
    case 0x8023A60u: goto L_8023A60;
    case 0x8023A62u: goto L_8023A62;
    case 0x8023A64u: goto L_8023A64;
    case 0x8023A66u: goto L_8023A66;
    case 0x8023A68u: goto L_8023A68;
    case 0x8023A6Au: goto L_8023A6A;
    case 0x8023A6Cu: goto L_8023A6C;
    case 0x8023A6Eu: goto L_8023A6E;
    case 0x8023A70u: goto L_8023A70;
    case 0x8023A72u: goto L_8023A72;
    case 0x8023A74u: goto L_8023A74;
    case 0x8023A76u: goto L_8023A76;
    case 0x8023A78u: goto L_8023A78;
    case 0x8023A7Au: goto L_8023A7A;
    case 0x8023A7Cu: goto L_8023A7C;
    case 0x8023A7Eu: goto L_8023A7E;
    case 0x8023A80u: goto L_8023A80;
    case 0x8023A82u: goto L_8023A82;
    case 0x8023A84u: goto L_8023A84;
    case 0x8023A86u: goto L_8023A86;
    case 0x8023A88u: goto L_8023A88;
    case 0x8023A8Au: goto L_8023A8A;
    case 0x8023A8Cu: goto L_8023A8C;
    case 0x8023A8Eu: goto L_8023A8E;
    case 0x8023A90u: goto L_8023A90;
    case 0x8023A92u: goto L_8023A92;
    default: goto bad;
    }
L_8023A48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023A4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023A4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023A4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023A50: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8023A52: cyc -= 2; r14 = 0x801CA56u;
L_8023A54: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8023A57u; pc = t & ~1u; goto out; }
L_8023A56: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8023A58: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8023A5A: cyc -= 2; r0 = rd8(r2 + 0);
L_8023A5C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8023A5E: cyc -= 2; r0 |= r1; NZ(r0);
L_8023A60: cyc -= 2; w8(r2 + 0, r0);
L_8023A62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023A64: cyc -= 2; r1 = 0x17u; NZ(r1);
L_8023A66: cyc -= 2; r14 = 0x8003A6Au;
L_8023A68: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8023A6Bu; pc = t & ~1u; goto out; }
L_8023A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023A6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023A6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023A70: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8023A72: cyc -= 2; r1 = 0x22u; NZ(r1);
L_8023A74: cyc -= 2; r14 = 0x801CA78u;
L_8023A76: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8023A79u; pc = t & ~1u; goto out; }
L_8023A78: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8023A7A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8023A7C: cyc -= 2; r1 = rd8(r2 + 0);
L_8023A7E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8023A80: cyc -= 2; SUBS(r0, 0u, r0);
L_8023A82: cyc -= 2; r0 &= r1; NZ(r0);
L_8023A84: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8023A86: cyc -= 2; r0 |= r1; NZ(r0);
L_8023A88: cyc -= 2; w8(r2 + 0, r0);
L_8023A8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023A8C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023A8E: cyc -= 2; r14 = 0x8003A92u;
L_8023A90: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8023A93u; pc = t & ~1u; goto out; }
L_8023A92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_795(void)
{
    REGS();
    switch (pc) {
    case 0x8023A94u: goto L_8023A94;
    case 0x8023A96u: goto L_8023A96;
    case 0x8023A98u: goto L_8023A98;
    case 0x8023A9Au: goto L_8023A9A;
    case 0x8023A9Cu: goto L_8023A9C;
    case 0x8023A9Eu: goto L_8023A9E;
    case 0x8023AA0u: goto L_8023AA0;
    case 0x8023AA2u: goto L_8023AA2;
    case 0x8023AA4u: goto L_8023AA4;
    case 0x8023AA6u: goto L_8023AA6;
    case 0x8023AA8u: goto L_8023AA8;
    case 0x8023AAAu: goto L_8023AAA;
    case 0x8023AACu: goto L_8023AAC;
    case 0x8023AAEu: goto L_8023AAE;
    case 0x8023AB0u: goto L_8023AB0;
    case 0x8023AB2u: goto L_8023AB2;
    case 0x8023AB4u: goto L_8023AB4;
    case 0x8023AB6u: goto L_8023AB6;
    case 0x8023AB8u: goto L_8023AB8;
    case 0x8023ABAu: goto L_8023ABA;
    case 0x8023ABCu: goto L_8023ABC;
    case 0x8023ABEu: goto L_8023ABE;
    case 0x8023AC0u: goto L_8023AC0;
    case 0x8023AC2u: goto L_8023AC2;
    case 0x8023AC4u: goto L_8023AC4;
    case 0x8023AC6u: goto L_8023AC6;
    case 0x8023AC8u: goto L_8023AC8;
    case 0x8023ACAu: goto L_8023ACA;
    case 0x8023ACCu: goto L_8023ACC;
    case 0x8023ACEu: goto L_8023ACE;
    case 0x8023AD0u: goto L_8023AD0;
    case 0x8023AD2u: goto L_8023AD2;
    case 0x8023AD4u: goto L_8023AD4;
    case 0x8023AD6u: goto L_8023AD6;
    case 0x8023AD8u: goto L_8023AD8;
    case 0x8023ADAu: goto L_8023ADA;
    case 0x8023ADCu: goto L_8023ADC;
    case 0x8023ADEu: goto L_8023ADE;
    case 0x8023AE0u: goto L_8023AE0;
    case 0x8023AE2u: goto L_8023AE2;
    case 0x8023AE4u: goto L_8023AE4;
    case 0x8023AE6u: goto L_8023AE6;
    case 0x8023AE8u: goto L_8023AE8;
    case 0x8023AEAu: goto L_8023AEA;
    case 0x8023AECu: goto L_8023AEC;
    case 0x8023AEEu: goto L_8023AEE;
    case 0x8023AF0u: goto L_8023AF0;
    case 0x8023AF2u: goto L_8023AF2;
    case 0x8023AF4u: goto L_8023AF4;
    case 0x8023AF6u: goto L_8023AF6;
    case 0x8023AF8u: goto L_8023AF8;
    case 0x8023AFAu: goto L_8023AFA;
    case 0x8023AFCu: goto L_8023AFC;
    case 0x8023AFEu: goto L_8023AFE;
    case 0x8023B00u: goto L_8023B00;
    case 0x8023B02u: goto L_8023B02;
    case 0x8023B04u: goto L_8023B04;
    case 0x8023B06u: goto L_8023B06;
    case 0x8023B08u: goto L_8023B08;
    case 0x8023B0Au: goto L_8023B0A;
    case 0x8023B0Cu: goto L_8023B0C;
    case 0x8023B0Eu: goto L_8023B0E;
    case 0x8023B10u: goto L_8023B10;
    case 0x8023B12u: goto L_8023B12;
    case 0x8023B14u: goto L_8023B14;
    case 0x8023B16u: goto L_8023B16;
    case 0x8023B18u: goto L_8023B18;
    default: goto bad;
    }
L_8023A94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8023A96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023A98: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8023A9A: cyc -= 2; ADDS(r7, r7, 0x7Bu);
L_8023A9C: cyc -= 2; r0 = rd8(r7 + 0);
L_8023A9E: cyc -= 2; CMP(r0, 0x8u);
L_8023AA0: cyc -= 2; if (!fz) goto L_8023ADA;
L_8023AA2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8023AA4: cyc -= 2; ADDS(r5, r5, 0x7Eu);
L_8023AA6: cyc -= 2; r0 = rd8(r5 + 0);
L_8023AA8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8023AAA: cyc -= 2; CMP(r6, 0x0u);
L_8023AAC: cyc -= 2; if (!fz) goto L_8023AE4;
L_8023AAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023AB0: cyc -= 2; r14 = 0x8023AB4u;
L_8023AB2: cyc -= 2; { u32 t = r14 + 104; r14 = 0x8023AB5u; pc = t & ~1u; goto out; }
L_8023AB4: cyc -= 2; CMP(r0, 0x0u);
L_8023AB6: cyc -= 2; if (fz) goto L_8023AC2;
L_8023AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023ABA: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8023ABC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8023ABE: cyc -= 2; CMP(r0, 0x1Du);
L_8023AC0: cyc -= 2; if (fc && !fz) goto L_8023B18;
L_8023AC2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8023AC4: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8023AC6: cyc -= 2; r0 = 0x85u; NZ(r0);
L_8023AC8: cyc -= 2; w8(r1 + 0, r0);
L_8023ACA: cyc -= 2; w8(r7 + 0, r6);
L_8023ACC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8023ACE: cyc -= 2; w8(r5 + 0, r0);
L_8023AD0: cyc -= 2; r1 = rd8(r4 + 20);
L_8023AD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023AD4: cyc -= 2; r14 = 0x8003AD8u;
L_8023AD6: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8023AD9u; pc = t & ~1u; goto out; }
L_8023AD8: cyc -= 2; goto L_8023B18;
L_8023ADA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8023ADC: cyc -= 2; ADDS(r5, r5, 0x7Eu);
L_8023ADE: cyc -= 2; r0 = rd8(r5 + 0);
L_8023AE0: cyc -= 2; CMP(r0, 0x0u);
L_8023AE2: cyc -= 2; if (fz) goto L_8023AEA;
L_8023AE4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8023AE6: cyc -= 2; w8(r5 + 0, r0);
L_8023AE8: cyc -= 2; goto L_8023B18;
L_8023AEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023AEC: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8023AEE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8023AF0: cyc -= 2; CMP(r0, 0x59u);
L_8023AF2: cyc -= 2; if (!fc || fz) goto L_8023B18;
L_8023AF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023AF6: cyc -= 2; r14 = 0x8023AFAu;
L_8023AF8: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8023AFBu; pc = t & ~1u; goto out; }
L_8023AFA: cyc -= 2; CMP(r0, 0x0u);
L_8023AFC: cyc -= 2; if (fz) goto L_8023B18;
L_8023AFE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8023B00: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8023B02: cyc -= 2; r0 = 0x87u; NZ(r0);
L_8023B04: cyc -= 2; w8(r1 + 0, r0);
L_8023B06: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8023B08: cyc -= 2; w8(r7 + 0, r0);
L_8023B0A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8023B0C: cyc -= 2; w8(r5 + 0, r0);
L_8023B0E: cyc -= 2; r1 = rd8(r4 + 20);
L_8023B10: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8023B12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023B14: cyc -= 2; r14 = 0x8003B18u;
L_8023B16: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8023B19u; pc = t & ~1u; goto out; }
L_8023B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_796(void)
{
    REGS();
    switch (pc) {
    case 0x8023B1Cu: goto L_8023B1C;
    case 0x8023B1Eu: goto L_8023B1E;
    case 0x8023B20u: goto L_8023B20;
    case 0x8023B22u: goto L_8023B22;
    case 0x8023B24u: goto L_8023B24;
    case 0x8023B26u: goto L_8023B26;
    case 0x8023B28u: goto L_8023B28;
    case 0x8023B2Au: goto L_8023B2A;
    case 0x8023B2Cu: goto L_8023B2C;
    case 0x8023B2Eu: goto L_8023B2E;
    case 0x8023B30u: goto L_8023B30;
    case 0x8023B32u: goto L_8023B32;
    case 0x8023B34u: goto L_8023B34;
    case 0x8023B36u: goto L_8023B36;
    case 0x8023B38u: goto L_8023B38;
    case 0x8023B3Au: goto L_8023B3A;
    case 0x8023B3Cu: goto L_8023B3C;
    case 0x8023B3Eu: goto L_8023B3E;
    case 0x8023B40u: goto L_8023B40;
    case 0x8023B42u: goto L_8023B42;
    case 0x8023B44u: goto L_8023B44;
    case 0x8023B46u: goto L_8023B46;
    case 0x8023B48u: goto L_8023B48;
    case 0x8023B4Au: goto L_8023B4A;
    case 0x8023B4Cu: goto L_8023B4C;
    case 0x8023B4Eu: goto L_8023B4E;
    case 0x8023B50u: goto L_8023B50;
    case 0x8023B52u: goto L_8023B52;
    case 0x8023B54u: goto L_8023B54;
    case 0x8023B56u: goto L_8023B56;
    case 0x8023B58u: goto L_8023B58;
    case 0x8023B5Au: goto L_8023B5A;
    case 0x8023B5Cu: goto L_8023B5C;
    case 0x8023B5Eu: goto L_8023B5E;
    case 0x8023B60u: goto L_8023B60;
    case 0x8023B62u: goto L_8023B62;
    case 0x8023B64u: goto L_8023B64;
    case 0x8023B66u: goto L_8023B66;
    case 0x8023B68u: goto L_8023B68;
    case 0x8023B6Au: goto L_8023B6A;
    case 0x8023B6Cu: goto L_8023B6C;
    case 0x8023B6Eu: goto L_8023B6E;
    case 0x8023B70u: goto L_8023B70;
    case 0x8023B72u: goto L_8023B72;
    default: goto bad;
    }
L_8023B1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8023B1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023B20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023B22: cyc -= 2; r14 = 0x8048B26u;
L_8023B24: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x8023B27u; pc = t & ~1u; goto out; }
L_8023B26: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023B28: cyc -= 2; CMP(r5, 0x0u);
L_8023B2A: cyc -= 2; if (!fz) goto L_8023B30;
L_8023B2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023B2E: cyc -= 2; goto L_8023B72;
L_8023B30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8023B32: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8023B34: cyc -= 2; r3 = 0x80CB3E0u;
L_8023B36: cyc -= 2; r0 = rd8(r4 + 20);
L_8023B38: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8023B3A: cyc -= 2; ADDS(r1, r0, r3);
L_8023B3C: cyc -= 2; r1 = rd8(r1 + 0);
L_8023B3E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8023B40: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8023B42: cyc -= 2; ADDS(r2, r2, r1);
L_8023B44: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8023B46: cyc -= 2; r1 = ldrsh(r4 + r6);
L_8023B48: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8023B4A: cyc -= 2; ADDS(r0, r0, r3);
L_8023B4C: cyc -= 2; r0 = rd8(r0 + 0);
L_8023B4E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023B50: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8023B52: cyc -= 2; ADDS(r1, r1, r0);
L_8023B54: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8023B56: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8023B58: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8023B5A: cyc -= 2; SUBS(r0, r0, r2);
L_8023B5C: cyc -= 2; ADDS(r0, r0, 0x14u);
L_8023B5E: cyc -= 2; CMP(r0, 0x28u);
L_8023B60: cyc -= 2; if (fc && !fz) goto L_8023B70;
L_8023B62: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8023B64: cyc -= 2; r0 = ldrsh(r5 + r6);
L_8023B66: cyc -= 2; SUBS(r0, r0, r1);
L_8023B68: cyc -= 2; ADDS(r0, r0, 0x14u);
L_8023B6A: cyc -= 2; CMP(r0, 0x28u);
L_8023B6C: cyc -= 2; if (fc && !fz) goto L_8023B70;
L_8023B6E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8023B70: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8023B72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023B74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_797(void)
{
    REGS();
    switch (pc) {
    case 0x8023B78u: goto L_8023B78;
    case 0x8023B7Au: goto L_8023B7A;
    case 0x8023B7Cu: goto L_8023B7C;
    case 0x8023B7Eu: goto L_8023B7E;
    case 0x8023B80u: goto L_8023B80;
    case 0x8023B82u: goto L_8023B82;
    case 0x8023B84u: goto L_8023B84;
    case 0x8023B86u: goto L_8023B86;
    case 0x8023B88u: goto L_8023B88;
    case 0x8023B8Au: goto L_8023B8A;
    default: goto bad;
    }
L_8023B78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023B7A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023B7C: cyc -= 2; r0 = rd8(r5 + 10);
L_8023B7E: cyc -= 2; CMP(r0, 0x1u);
L_8023B80: cyc -= 2; if (!fz) { pc = 0x8023B90u; goto out; }
L_8023B82: cyc -= 2; r1 = 0x80CB4E4u;
L_8023B84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023B86: cyc -= 2; r14 = 0x8000B8Au;
L_8023B88: cyc -= 2; { u32 t = r14 + 1884; r14 = 0x8023B8Bu; pc = t & ~1u; goto out; }
L_8023B8A: cyc -= 2; { pc = 0x8023BD0u; goto out; }
    pc = 0x8023B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_798(void)
{
    REGS();
    switch (pc) {
    case 0x8023B90u: goto L_8023B90;
    case 0x8023B92u: goto L_8023B92;
    case 0x8023B94u: goto L_8023B94;
    case 0x8023B96u: goto L_8023B96;
    case 0x8023B98u: goto L_8023B98;
    case 0x8023B9Au: goto L_8023B9A;
    case 0x8023B9Cu: goto L_8023B9C;
    case 0x8023B9Eu: goto L_8023B9E;
    case 0x8023BA0u: goto L_8023BA0;
    case 0x8023BA2u: goto L_8023BA2;
    case 0x8023BA4u: goto L_8023BA4;
    case 0x8023BA6u: goto L_8023BA6;
    case 0x8023BA8u: goto L_8023BA8;
    case 0x8023BAAu: goto L_8023BAA;
    case 0x8023BACu: goto L_8023BAC;
    case 0x8023BAEu: goto L_8023BAE;
    case 0x8023BB0u: goto L_8023BB0;
    case 0x8023BB2u: goto L_8023BB2;
    case 0x8023BB4u: goto L_8023BB4;
    case 0x8023BB6u: goto L_8023BB6;
    default: goto bad;
    }
L_8023B90: cyc -= 2; CMP(r0, 0x0u);
L_8023B92: cyc -= 2; if (!fz) { pc = 0x8023BE4u; goto out; }
L_8023B94: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8023B96: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8023B98: cyc -= 2; CMP(r0, 0x0u);
L_8023B9A: cyc -= 2; if (!fz) { pc = 0x8023BBCu; goto out; }
L_8023B9C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023B9E: cyc -= 2; r14 = 0x8000BA2u;
L_8023BA0: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8023BA3u; pc = t & ~1u; goto out; }
L_8023BA2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8023BA4: cyc -= 2; CMP(r1, 0x0u);
L_8023BA6: cyc -= 2; if (fz) { pc = 0x8023BBCu; goto out; }
L_8023BA8: cyc -= 2; r0 = 0x8001310u;
L_8023BAA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8023BAC: cyc -= 2; ADDS(r1, r1, r0);
L_8023BAE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8023BB0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023BB2: cyc -= 2; r14 = 0x8000BB6u;
L_8023BB4: cyc -= 2; { u32 t = r14 + 902; r14 = 0x8023BB7u; pc = t & ~1u; goto out; }
L_8023BB6: cyc -= 2; { pc = 0x8023BEAu; goto out; }
    pc = 0x8023BB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_799(void)
{
    REGS();
    switch (pc) {
    case 0x8023BBCu: goto L_8023BBC;
    case 0x8023BBEu: goto L_8023BBE;
    case 0x8023BC0u: goto L_8023BC0;
    case 0x8023BC2u: goto L_8023BC2;
    case 0x8023BC4u: goto L_8023BC4;
    case 0x8023BC6u: goto L_8023BC6;
    case 0x8023BC8u: goto L_8023BC8;
    case 0x8023BCAu: goto L_8023BCA;
    case 0x8023BCCu: goto L_8023BCC;
    case 0x8023BCEu: goto L_8023BCE;
    case 0x8023BD0u: goto L_8023BD0;
    case 0x8023BD2u: goto L_8023BD2;
    case 0x8023BD4u: goto L_8023BD4;
    case 0x8023BD6u: goto L_8023BD6;
    case 0x8023BD8u: goto L_8023BD8;
    case 0x8023BDAu: goto L_8023BDA;
    case 0x8023BDCu: goto L_8023BDC;
    case 0x8023BDEu: goto L_8023BDE;
    default: goto bad;
    }
L_8023BBC: cyc -= 2; r4 = 0x80CB4FCu;
L_8023BBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023BC0: cyc -= 2; r14 = 0x8001BC4u;
L_8023BC2: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8023BC5u; pc = t & ~1u; goto out; }
L_8023BC4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8023BC6: cyc -= 2; ADDS(r0, r0, r4);
L_8023BC8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8023BCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023BCC: cyc -= 2; r14 = 0x8000BD0u;
L_8023BCE: cyc -= 2; { u32 t = r14 + 876; r14 = 0x8023BD1u; pc = t & ~1u; goto out; }
L_8023BD0: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8023BD2: cyc -= 2; SUBS(r3, 0u, r3);
L_8023BD4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023BD6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8023BD8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8023BDA: cyc -= 2; r14 = 0x8049BDEu;
L_8023BDC: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8023BDFu; pc = t & ~1u; goto out; }
L_8023BDE: cyc -= 2; { pc = 0x8023BEAu; goto out; }
    pc = 0x8023BE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_800(void)
{
    REGS();
    switch (pc) {
    case 0x8023BE4u: goto L_8023BE4;
    case 0x8023BE6u: goto L_8023BE6;
    case 0x8023BE8u: goto L_8023BE8;
    case 0x8023BEAu: goto L_8023BEA;
    case 0x8023BECu: goto L_8023BEC;
    case 0x8023BEEu: goto L_8023BEE;
    case 0x8023BF0u: goto L_8023BF0;
    case 0x8023BF2u: goto L_8023BF2;
    case 0x8023BF4u: goto L_8023BF4;
    case 0x8023BF6u: goto L_8023BF6;
    case 0x8023BF8u: goto L_8023BF8;
    case 0x8023BFAu: goto L_8023BFA;
    case 0x8023BFCu: goto L_8023BFC;
    default: goto bad;
    }
L_8023BE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023BE6: cyc -= 2; r14 = 0x8023BEAu;
L_8023BE8: cyc -= 2; { u32 t = r14 + 522; r14 = 0x8023BEBu; pc = t & ~1u; goto out; }
L_8023BEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023BEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8023BEE: cyc -= 2; r2 = 0x80CB514u;
L_8023BF0: cyc -= 2; r1 = rd8(r0 + 12);
L_8023BF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8023BF4: cyc -= 2; ADDS(r1, r1, r2);
L_8023BF6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8023BF8: cyc -= 2; r14 = 0x8000BFCu;
L_8023BFA: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8023BFDu; pc = t & ~1u; goto out; }
L_8023BFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023BFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_801(void)
{
    REGS();
    switch (pc) {
    case 0x8023C04u: goto L_8023C04;
    case 0x8023C06u: goto L_8023C06;
    case 0x8023C08u: goto L_8023C08;
    case 0x8023C0Au: goto L_8023C0A;
    case 0x8023C0Cu: goto L_8023C0C;
    case 0x8023C0Eu: goto L_8023C0E;
    case 0x8023C10u: goto L_8023C10;
    case 0x8023C12u: goto L_8023C12;
    case 0x8023C14u: goto L_8023C14;
    case 0x8023C16u: goto L_8023C16;
    case 0x8023C18u: goto L_8023C18;
    case 0x8023C1Au: goto L_8023C1A;
    case 0x8023C1Cu: goto L_8023C1C;
    case 0x8023C1Eu: goto L_8023C1E;
    case 0x8023C20u: goto L_8023C20;
    case 0x8023C22u: goto L_8023C22;
    case 0x8023C24u: goto L_8023C24;
    case 0x8023C26u: goto L_8023C26;
    default: goto bad;
    }
L_8023C04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023C06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023C08: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8023C0A: cyc -= 2; r0 = rd8(r0 + 0);
L_8023C0C: cyc -= 2; CMP(r0, 0x0u);
L_8023C0E: cyc -= 2; if (fz) goto L_8023C18;
L_8023C10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C12: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8023C14: cyc -= 2; r14 = 0x8049C18u;
L_8023C16: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8023C19u; pc = t & ~1u; goto out; }
L_8023C18: cyc -= 2; r0 = rd8(r4 + 10);
L_8023C1A: cyc -= 2; CMP(r0, 0x1u);
L_8023C1C: cyc -= 2; if (!fz) { pc = 0x8023C2Cu; goto out; }
L_8023C1E: cyc -= 2; r1 = 0x80CB4E4u;
L_8023C20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C22: cyc -= 2; r14 = 0x8049C26u;
L_8023C24: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x8023C27u; pc = t & ~1u; goto out; }
L_8023C26: cyc -= 2; { pc = 0x8023C34u; goto out; }
    pc = 0x8023C28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_802(void)
{
    REGS();
    switch (pc) {
    case 0x8023C2Cu: goto L_8023C2C;
    case 0x8023C2Eu: goto L_8023C2E;
    case 0x8023C30u: goto L_8023C30;
    case 0x8023C32u: goto L_8023C32;
    case 0x8023C34u: goto L_8023C34;
    default: goto bad;
    }
L_8023C2C: cyc -= 2; r1 = 0x80CB4FCu;
L_8023C2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C30: cyc -= 2; r14 = 0x8049C34u;
L_8023C32: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8023C35u; pc = t & ~1u; goto out; }
L_8023C34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_803(void)
{
    REGS();
    switch (pc) {
    case 0x8023C3Cu: goto L_8023C3C;
    default: goto bad;
    }
L_8023C3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8023C3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_804(void)
{
    REGS();
    switch (pc) {
    case 0x8023C40u: goto L_8023C40;
    case 0x8023C42u: goto L_8023C42;
    case 0x8023C44u: goto L_8023C44;
    case 0x8023C46u: goto L_8023C46;
    case 0x8023C48u: goto L_8023C48;
    case 0x8023C4Au: goto L_8023C4A;
    case 0x8023C4Cu: goto L_8023C4C;
    case 0x8023C4Eu: goto L_8023C4E;
    case 0x8023C50u: goto L_8023C50;
    case 0x8023C52u: goto L_8023C52;
    case 0x8023C54u: goto L_8023C54;
    case 0x8023C56u: goto L_8023C56;
    case 0x8023C58u: goto L_8023C58;
    case 0x8023C5Au: goto L_8023C5A;
    case 0x8023C5Cu: goto L_8023C5C;
    case 0x8023C5Eu: goto L_8023C5E;
    case 0x8023C60u: goto L_8023C60;
    case 0x8023C62u: goto L_8023C62;
    case 0x8023C64u: goto L_8023C64;
    case 0x8023C66u: goto L_8023C66;
    case 0x8023C68u: goto L_8023C68;
    case 0x8023C6Au: goto L_8023C6A;
    case 0x8023C6Cu: goto L_8023C6C;
    case 0x8023C6Eu: goto L_8023C6E;
    default: goto bad;
    }
L_8023C40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023C42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023C44: cyc -= 2; r14 = 0x8049C48u;
L_8023C46: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x8023C49u; pc = t & ~1u; goto out; }
L_8023C48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023C4A: cyc -= 2; w8(r4 + 12, r0);
L_8023C4C: cyc -= 2; r14 = 0x8000C50u;
L_8023C4E: cyc -= 2; { u32 t = r14 + 584; r14 = 0x8023C51u; pc = t & ~1u; goto out; }
L_8023C50: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8023C52: cyc -= 2; r0 &= r1; NZ(r0);
L_8023C54: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8023C56: cyc -= 2; w8(r4 + 14, r0);
L_8023C58: cyc -= 2; r14 = 0x8000C5Cu;
L_8023C5A: cyc -= 2; { u32 t = r14 + 572; r14 = 0x8023C5Du; pc = t & ~1u; goto out; }
L_8023C5C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8023C5E: cyc -= 2; r0 &= r1; NZ(r0);
L_8023C60: cyc -= 2; w8(r4 + 21, r0);
L_8023C62: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8023C64: cyc -= 2; w8(r4 + 20, r0);
L_8023C66: cyc -= 2; r1 = rd8(r4 + 20);
L_8023C68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C6A: cyc -= 2; r14 = 0x8003C6Eu;
L_8023C6C: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x8023C6Fu; pc = t & ~1u; goto out; }
L_8023C6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_805(void)
{
    REGS();
    switch (pc) {
    case 0x8023C70u: goto L_8023C70;
    case 0x8023C72u: goto L_8023C72;
    case 0x8023C74u: goto L_8023C74;
    case 0x8023C76u: goto L_8023C76;
    case 0x8023C78u: goto L_8023C78;
    case 0x8023C7Au: goto L_8023C7A;
    case 0x8023C7Cu: goto L_8023C7C;
    case 0x8023C7Eu: goto L_8023C7E;
    case 0x8023C80u: goto L_8023C80;
    case 0x8023C82u: goto L_8023C82;
    case 0x8023C84u: goto L_8023C84;
    case 0x8023C86u: goto L_8023C86;
    case 0x8023C88u: goto L_8023C88;
    case 0x8023C8Au: goto L_8023C8A;
    case 0x8023C8Cu: goto L_8023C8C;
    case 0x8023C8Eu: goto L_8023C8E;
    case 0x8023C90u: goto L_8023C90;
    case 0x8023C92u: goto L_8023C92;
    case 0x8023C94u: goto L_8023C94;
    case 0x8023C96u: goto L_8023C96;
    case 0x8023C98u: goto L_8023C98;
    case 0x8023C9Au: goto L_8023C9A;
    case 0x8023C9Cu: goto L_8023C9C;
    case 0x8023C9Eu: goto L_8023C9E;
    case 0x8023CA0u: goto L_8023CA0;
    case 0x8023CA2u: goto L_8023CA2;
    case 0x8023CA4u: goto L_8023CA4;
    case 0x8023CA6u: goto L_8023CA6;
    case 0x8023CA8u: goto L_8023CA8;
    case 0x8023CAAu: goto L_8023CAA;
    case 0x8023CACu: goto L_8023CAC;
    case 0x8023CAEu: goto L_8023CAE;
    case 0x8023CB0u: goto L_8023CB0;
    case 0x8023CB2u: goto L_8023CB2;
    case 0x8023CB4u: goto L_8023CB4;
    case 0x8023CB6u: goto L_8023CB6;
    case 0x8023CB8u: goto L_8023CB8;
    case 0x8023CBAu: goto L_8023CBA;
    case 0x8023CBCu: goto L_8023CBC;
    case 0x8023CBEu: goto L_8023CBE;
    case 0x8023CC0u: goto L_8023CC0;
    default: goto bad;
    }
L_8023C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023C72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023C74: cyc -= 2; r14 = 0x80ADC78u;
L_8023C76: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8023C79u; pc = t & ~1u; goto out; }
L_8023C78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C7A: cyc -= 2; r14 = 0x8003C7Eu;
L_8023C7C: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8023C7Fu; pc = t & ~1u; goto out; }
L_8023C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C80: cyc -= 2; r14 = 0x8023C84u;
L_8023C82: cyc -= 2; { u32 t = r14 + 436; r14 = 0x8023C85u; pc = t & ~1u; goto out; }
L_8023C84: cyc -= 2; r0 = rd8(r4 + 14);
L_8023C86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8023C88: cyc -= 2; w8(r4 + 14, r0);
L_8023C8A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023C8C: cyc -= 2; CMP(r0, 0x0u);
L_8023C8E: cyc -= 2; if (!fz) goto L_8023CC0;
L_8023C90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023C92: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8023C94: cyc -= 2; r0 = rd8(r0 + 0);
L_8023C96: cyc -= 2; CMP(r0, 0x1u);
L_8023C98: cyc -= 2; if (fz) goto L_8023CA0;
L_8023C9A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8023C9C: cyc -= 2; w8(r4 + 14, r0);
L_8023C9E: cyc -= 2; goto L_8023CC0;
L_8023CA0: cyc -= 2; r14 = 0x8000CA4u;
L_8023CA2: cyc -= 2; { u32 t = r14 + 500; r14 = 0x8023CA5u; pc = t & ~1u; goto out; }
L_8023CA4: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8023CA6: cyc -= 2; r0 &= r1; NZ(r0);
L_8023CA8: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8023CAA: cyc -= 2; w8(r4 + 14, r0);
L_8023CAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023CAE: cyc -= 2; r14 = 0x8023CB2u;
L_8023CB0: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8023CB3u; pc = t & ~1u; goto out; }
L_8023CB2: cyc -= 2; r0 = rd8(r4 + 21);
L_8023CB4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8023CB6: cyc -= 2; w8(r4 + 20, r0);
L_8023CB8: cyc -= 2; r1 = rd8(r4 + 20);
L_8023CBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023CBC: cyc -= 2; r14 = 0x8003CC0u;
L_8023CBE: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8023CC1u; pc = t & ~1u; goto out; }
L_8023CC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_806(void)
{
    REGS();
    switch (pc) {
    case 0x8023CC4u: goto L_8023CC4;
    case 0x8023CC6u: goto L_8023CC6;
    case 0x8023CC8u: goto L_8023CC8;
    case 0x8023CCAu: goto L_8023CCA;
    case 0x8023CCCu: goto L_8023CCC;
    case 0x8023CCEu: goto L_8023CCE;
    case 0x8023CD0u: goto L_8023CD0;
    case 0x8023CD2u: goto L_8023CD2;
    case 0x8023CD4u: goto L_8023CD4;
    case 0x8023CD6u: goto L_8023CD6;
    case 0x8023CD8u: goto L_8023CD8;
    case 0x8023CDAu: goto L_8023CDA;
    case 0x8023CDCu: goto L_8023CDC;
    case 0x8023CDEu: goto L_8023CDE;
    case 0x8023CE0u: goto L_8023CE0;
    case 0x8023CE2u: goto L_8023CE2;
    case 0x8023CE4u: goto L_8023CE4;
    case 0x8023CE6u: goto L_8023CE6;
    case 0x8023CE8u: goto L_8023CE8;
    case 0x8023CEAu: goto L_8023CEA;
    case 0x8023CECu: goto L_8023CEC;
    case 0x8023CEEu: goto L_8023CEE;
    case 0x8023CF0u: goto L_8023CF0;
    case 0x8023CF2u: goto L_8023CF2;
    case 0x8023CF4u: goto L_8023CF4;
    case 0x8023CF6u: goto L_8023CF6;
    case 0x8023CF8u: goto L_8023CF8;
    case 0x8023CFAu: goto L_8023CFA;
    case 0x8023CFCu: goto L_8023CFC;
    case 0x8023CFEu: goto L_8023CFE;
    case 0x8023D00u: goto L_8023D00;
    case 0x8023D02u: goto L_8023D02;
    case 0x8023D04u: goto L_8023D04;
    case 0x8023D06u: goto L_8023D06;
    case 0x8023D08u: goto L_8023D08;
    case 0x8023D0Au: goto L_8023D0A;
    case 0x8023D0Cu: goto L_8023D0C;
    case 0x8023D0Eu: goto L_8023D0E;
    case 0x8023D10u: goto L_8023D10;
    case 0x8023D12u: goto L_8023D12;
    case 0x8023D14u: goto L_8023D14;
    case 0x8023D16u: goto L_8023D16;
    case 0x8023D18u: goto L_8023D18;
    case 0x8023D1Au: goto L_8023D1A;
    case 0x8023D1Cu: goto L_8023D1C;
    case 0x8023D1Eu: goto L_8023D1E;
    case 0x8023D20u: goto L_8023D20;
    case 0x8023D22u: goto L_8023D22;
    case 0x8023D24u: goto L_8023D24;
    case 0x8023D26u: goto L_8023D26;
    default: goto bad;
    }
L_8023CC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023CC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023CC8: cyc -= 2; r0 = rd8(r4 + 12);
L_8023CCA: cyc -= 2; CMP(r0, 0x1u);
L_8023CCC: cyc -= 2; if (fz) { pc = 0x8023D2Cu; goto out; }
L_8023CCE: cyc -= 2; CMP(r0, 0x1u);
L_8023CD0: cyc -= 2; if (!fz && fn == fv) goto L_8023CD8;
L_8023CD2: cyc -= 2; CMP(r0, 0x0u);
L_8023CD4: cyc -= 2; if (fz) goto L_8023CDE;
L_8023CD6: cyc -= 2; { pc = 0x8023DA4u; goto out; }
L_8023CD8: cyc -= 2; CMP(r0, 0x2u);
L_8023CDA: cyc -= 2; if (fz) { pc = 0x8023D52u; goto out; }
L_8023CDC: cyc -= 2; { pc = 0x8023DA4u; goto out; }
L_8023CDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023CE0: cyc -= 2; r14 = 0x8049CE4u;
L_8023CE2: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8023CE5u; pc = t & ~1u; goto out; }
L_8023CE4: cyc -= 2; r1 = rd8(r4 + 11);
L_8023CE6: cyc -= 2; CMP(r1, 0x1u);
L_8023CE8: cyc -= 2; if (!fz) goto L_8023D00;
L_8023CEA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8023CEC: cyc -= 2; w8(r4 + 12, r0);
L_8023CEE: cyc -= 2; r0 = rd8(r4 + 14);
L_8023CF0: cyc -= 2; CMP(r0, 0x0u);
L_8023CF2: cyc -= 2; if (!fz) goto L_8023CF6;
L_8023CF4: cyc -= 2; w8(r4 + 14, r1);
L_8023CF6: cyc -= 2; r0 = rd8(r4 + 24);
L_8023CF8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8023CFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8023CFC: cyc -= 2; w8(r4 + 24, r0);
L_8023CFE: cyc -= 2; goto L_8023D04;
L_8023D00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023D02: cyc -= 2; w8(r4 + 12, r0);
L_8023D04: cyc -= 2; r0 = 0xFF80u;
L_8023D06: cyc -= 2; w16(r4 + 54, r0);
L_8023D08: cyc -= 2; r2 = rd8(r4 + 25);
L_8023D0A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8023D0C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8023D0E: cyc -= 2; r0 &= r2; NZ(r0);
L_8023D10: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8023D12: cyc -= 2; r0 |= r2; NZ(r0);
L_8023D14: cyc -= 2; w8(r4 + 25, r0);
L_8023D16: cyc -= 2; r0 = rd8(r4 + 27);
L_8023D18: cyc -= 2; r1 &= r0; NZ(r1);
L_8023D1A: cyc -= 2; r1 |= r2; NZ(r1);
L_8023D1C: cyc -= 2; w8(r4 + 27, r1);
L_8023D1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023D20: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8023D22: cyc -= 2; r14 = 0x8003D26u;
L_8023D24: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8023D27u; pc = t & ~1u; goto out; }
L_8023D26: cyc -= 2; { pc = 0x8023DEEu; goto out; }
    pc = 0x8023D28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_807(void)
{
    REGS();
    switch (pc) {
    case 0x8023D2Cu: goto L_8023D2C;
    case 0x8023D2Eu: goto L_8023D2E;
    case 0x8023D30u: goto L_8023D30;
    case 0x8023D32u: goto L_8023D32;
    case 0x8023D34u: goto L_8023D34;
    case 0x8023D36u: goto L_8023D36;
    case 0x8023D38u: goto L_8023D38;
    case 0x8023D3Au: goto L_8023D3A;
    case 0x8023D3Cu: goto L_8023D3C;
    case 0x8023D3Eu: goto L_8023D3E;
    case 0x8023D40u: goto L_8023D40;
    case 0x8023D42u: goto L_8023D42;
    case 0x8023D44u: goto L_8023D44;
    case 0x8023D46u: goto L_8023D46;
    case 0x8023D48u: goto L_8023D48;
    case 0x8023D4Au: goto L_8023D4A;
    case 0x8023D4Cu: goto L_8023D4C;
    case 0x8023D4Eu: goto L_8023D4E;
    case 0x8023D50u: goto L_8023D50;
    case 0x8023D52u: goto L_8023D52;
    case 0x8023D54u: goto L_8023D54;
    case 0x8023D56u: goto L_8023D56;
    case 0x8023D58u: goto L_8023D58;
    case 0x8023D5Au: goto L_8023D5A;
    case 0x8023D5Cu: goto L_8023D5C;
    case 0x8023D5Eu: goto L_8023D5E;
    case 0x8023D60u: goto L_8023D60;
    case 0x8023D62u: goto L_8023D62;
    case 0x8023D64u: goto L_8023D64;
    case 0x8023D66u: goto L_8023D66;
    case 0x8023D68u: goto L_8023D68;
    case 0x8023D6Au: goto L_8023D6A;
    case 0x8023D6Cu: goto L_8023D6C;
    case 0x8023D6Eu: goto L_8023D6E;
    case 0x8023D70u: goto L_8023D70;
    default: goto bad;
    }
L_8023D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023D2E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023D30: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8023D32: cyc -= 2; r14 = 0x8048D36u;
L_8023D34: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8023D37u; pc = t & ~1u; goto out; }
L_8023D36: cyc -= 2; CMP(r0, 0x0u);
L_8023D38: cyc -= 2; if (fz) { pc = 0x8023DEEu; goto out; }
L_8023D3A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8023D3C: cyc -= 2; w8(r4 + 12, r0);
L_8023D3E: cyc -= 2; r0 = rd8(r4 + 14);
L_8023D40: cyc -= 2; CMP(r0, 0x0u);
L_8023D42: cyc -= 2; if (!fz) goto L_8023D48;
L_8023D44: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8023D46: cyc -= 2; w8(r4 + 14, r0);
L_8023D48: cyc -= 2; r0 = rd8(r4 + 24);
L_8023D4A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8023D4C: cyc -= 2; r0 |= r1; NZ(r0);
L_8023D4E: cyc -= 2; w8(r4 + 24, r0);
L_8023D50: cyc -= 2; { pc = 0x8023DEEu; goto out; }
L_8023D52: cyc -= 2; r0 = rd8(r4 + 14);
L_8023D54: cyc -= 2; CMP(r0, 0x0u);
L_8023D56: cyc -= 2; if (fz) { pc = 0x8023D78u; goto out; }
L_8023D58: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8023D5A: cyc -= 2; w8(r4 + 14, r0);
L_8023D5C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023D5E: cyc -= 2; CMP(r0, 0x0u);
L_8023D60: cyc -= 2; if (!fz) { pc = 0x8023DEEu; goto out; }
L_8023D62: cyc -= 2; r0 = 0x12Du;
L_8023D64: cyc -= 2; r14 = 0x8003D68u;
L_8023D66: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x8023D69u; pc = t & ~1u; goto out; }
L_8023D68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023D6A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8023D6C: cyc -= 2; r14 = 0x8003D70u;
L_8023D6E: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8023D71u; pc = t & ~1u; goto out; }
L_8023D70: cyc -= 2; { pc = 0x8023DEEu; goto out; }
    pc = 0x8023D72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_808(void)
{
    REGS();
    switch (pc) {
    case 0x8023D78u: goto L_8023D78;
    case 0x8023D7Au: goto L_8023D7A;
    case 0x8023D7Cu: goto L_8023D7C;
    case 0x8023D7Eu: goto L_8023D7E;
    case 0x8023D80u: goto L_8023D80;
    case 0x8023D82u: goto L_8023D82;
    case 0x8023D84u: goto L_8023D84;
    case 0x8023D86u: goto L_8023D86;
    case 0x8023D88u: goto L_8023D88;
    case 0x8023D8Au: goto L_8023D8A;
    case 0x8023D8Cu: goto L_8023D8C;
    case 0x8023D8Eu: goto L_8023D8E;
    case 0x8023D90u: goto L_8023D90;
    case 0x8023D92u: goto L_8023D92;
    case 0x8023D94u: goto L_8023D94;
    case 0x8023D96u: goto L_8023D96;
    case 0x8023D98u: goto L_8023D98;
    case 0x8023D9Au: goto L_8023D9A;
    case 0x8023D9Cu: goto L_8023D9C;
    case 0x8023D9Eu: goto L_8023D9E;
    case 0x8023DA0u: goto L_8023DA0;
    case 0x8023DA2u: goto L_8023DA2;
    case 0x8023DA4u: goto L_8023DA4;
    case 0x8023DA6u: goto L_8023DA6;
    case 0x8023DA8u: goto L_8023DA8;
    case 0x8023DAAu: goto L_8023DAA;
    case 0x8023DACu: goto L_8023DAC;
    case 0x8023DAEu: goto L_8023DAE;
    case 0x8023DB0u: goto L_8023DB0;
    case 0x8023DB2u: goto L_8023DB2;
    case 0x8023DB4u: goto L_8023DB4;
    case 0x8023DB6u: goto L_8023DB6;
    case 0x8023DB8u: goto L_8023DB8;
    case 0x8023DBAu: goto L_8023DBA;
    case 0x8023DBCu: goto L_8023DBC;
    case 0x8023DBEu: goto L_8023DBE;
    case 0x8023DC0u: goto L_8023DC0;
    case 0x8023DC2u: goto L_8023DC2;
    case 0x8023DC4u: goto L_8023DC4;
    case 0x8023DC6u: goto L_8023DC6;
    case 0x8023DC8u: goto L_8023DC8;
    case 0x8023DCAu: goto L_8023DCA;
    case 0x8023DCCu: goto L_8023DCC;
    case 0x8023DCEu: goto L_8023DCE;
    case 0x8023DD0u: goto L_8023DD0;
    case 0x8023DD2u: goto L_8023DD2;
    case 0x8023DD4u: goto L_8023DD4;
    case 0x8023DD6u: goto L_8023DD6;
    case 0x8023DD8u: goto L_8023DD8;
    case 0x8023DDAu: goto L_8023DDA;
    case 0x8023DDCu: goto L_8023DDC;
    case 0x8023DDEu: goto L_8023DDE;
    case 0x8023DE0u: goto L_8023DE0;
    case 0x8023DE2u: goto L_8023DE2;
    case 0x8023DE4u: goto L_8023DE4;
    case 0x8023DE6u: goto L_8023DE6;
    case 0x8023DE8u: goto L_8023DE8;
    case 0x8023DEAu: goto L_8023DEA;
    case 0x8023DECu: goto L_8023DEC;
    case 0x8023DEEu: goto L_8023DEE;
    default: goto bad;
    }
L_8023D78: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8023D7A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8023D7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023D7E: cyc -= 2; r14 = 0x8003D82u;
L_8023D80: cyc -= 2; { u32 t = r14 + 730; r14 = 0x8023D83u; pc = t & ~1u; goto out; }
L_8023D82: cyc -= 2; CMP(r0, 0x0u);
L_8023D84: cyc -= 2; if (!fz) goto L_8023DEE;
L_8023D86: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8023D88: cyc -= 2; w8(r4 + 12, r0);
L_8023D8A: cyc -= 2; r1 = rd8(r4 + 24);
L_8023D8C: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8023D8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8023D90: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023D92: cyc -= 2; r0 |= r1; NZ(r0);
L_8023D94: cyc -= 2; w8(r4 + 24, r0);
L_8023D96: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8023D98: cyc -= 2; r14 = 0x8003D9Cu;
L_8023D9A: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8023D9Du; pc = t & ~1u; goto out; }
L_8023D9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023D9E: cyc -= 2; r14 = 0x8015DA2u;
L_8023DA0: cyc -= 2; { u32 t = r14 + 3238; r14 = 0x8023DA3u; pc = t & ~1u; goto out; }
L_8023DA2: cyc -= 2; goto L_8023DEE;
L_8023DA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023DA6: cyc -= 2; r14 = 0x8003DAAu;
L_8023DA8: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x8023DABu; pc = t & ~1u; goto out; }
L_8023DAA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8023DAC: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8023DAE: cyc -= 2; r1 = rd8(r2 + 0);
L_8023DB0: cyc -= 2; CMP(r1, 0x0u);
L_8023DB2: cyc -= 2; if (fz) goto L_8023DEE;
L_8023DB4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8023DB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8023DB8: cyc -= 2; CMP(r0, 0x0u);
L_8023DBA: cyc -= 2; if (fz) goto L_8023DD6;
L_8023DBC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8023DBE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023DC0: cyc -= 2; r14 = 0x8049DC4u;
L_8023DC2: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8023DC5u; pc = t & ~1u; goto out; }
L_8023DC4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8023DC6: cyc -= 2; CMP(r1, 0x0u);
L_8023DC8: cyc -= 2; if (fz) goto L_8023DEE;
L_8023DCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023DCC: cyc -= 2; r14 = 0x8049DD0u;
L_8023DCE: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8023DD1u; pc = t & ~1u; goto out; }
L_8023DD0: cyc -= 2; r14 = 0x805DDD4u;
L_8023DD2: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8023DD5u; pc = t & ~1u; goto out; }
L_8023DD4: cyc -= 2; goto L_8023DEE;
L_8023DD6: cyc -= 2; r1 = 0x80CB51Cu;
L_8023DD8: cyc -= 2; r0 = rd8(r2 + 0);
L_8023DDA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8023DDC: cyc -= 2; ADDS(r0, r0, r1);
L_8023DDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8023DE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023DE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8023DE4: cyc -= 2; r1 = ldr16(r4 + 50);
L_8023DE6: cyc -= 2; ADDS(r0, r0, r1);
L_8023DE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8023DEA: cyc -= 2; w16(r4 + 50, r0);
L_8023DEC: cyc -= 2; w8(r2 + 0, r1);
L_8023DEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_809(void)
{
    REGS();
    switch (pc) {
    case 0x8023DF4u: goto L_8023DF4;
    case 0x8023DF6u: goto L_8023DF6;
    case 0x8023DF8u: goto L_8023DF8;
    case 0x8023DFAu: goto L_8023DFA;
    case 0x8023DFCu: goto L_8023DFC;
    case 0x8023DFEu: goto L_8023DFE;
    case 0x8023E00u: goto L_8023E00;
    case 0x8023E02u: goto L_8023E02;
    case 0x8023E04u: goto L_8023E04;
    case 0x8023E06u: goto L_8023E06;
    case 0x8023E08u: goto L_8023E08;
    case 0x8023E0Au: goto L_8023E0A;
    case 0x8023E0Cu: goto L_8023E0C;
    case 0x8023E0Eu: goto L_8023E0E;
    case 0x8023E10u: goto L_8023E10;
    case 0x8023E12u: goto L_8023E12;
    case 0x8023E14u: goto L_8023E14;
    case 0x8023E16u: goto L_8023E16;
    case 0x8023E18u: goto L_8023E18;
    case 0x8023E1Au: goto L_8023E1A;
    case 0x8023E1Cu: goto L_8023E1C;
    case 0x8023E1Eu: goto L_8023E1E;
    case 0x8023E20u: goto L_8023E20;
    case 0x8023E22u: goto L_8023E22;
    case 0x8023E24u: goto L_8023E24;
    case 0x8023E26u: goto L_8023E26;
    case 0x8023E28u: goto L_8023E28;
    case 0x8023E2Au: goto L_8023E2A;
    case 0x8023E2Cu: goto L_8023E2C;
    case 0x8023E2Eu: goto L_8023E2E;
    case 0x8023E30u: goto L_8023E30;
    case 0x8023E32u: goto L_8023E32;
    case 0x8023E34u: goto L_8023E34;
    default: goto bad;
    }
L_8023DF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023DF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023DF8: cyc -= 2; r0 = rd8(r4 + 12);
L_8023DFA: cyc -= 2; CMP(r0, 0x0u);
L_8023DFC: cyc -= 2; if (!fz) goto L_8023E1A;
L_8023DFE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023E00: cyc -= 2; w8(r4 + 12, r0);
L_8023E02: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8023E04: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8023E06: cyc -= 2; r1 = rd8(r2 + 0);
L_8023E08: cyc -= 2; SUBS(r0, r0, 0x9u);
L_8023E0A: cyc -= 2; r0 &= r1; NZ(r0);
L_8023E0C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8023E0E: cyc -= 2; r0 |= r1; NZ(r0);
L_8023E10: cyc -= 2; w8(r2 + 0, r0);
L_8023E12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023E14: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8023E16: cyc -= 2; r14 = 0x8003E1Au;
L_8023E18: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x8023E1Bu; pc = t & ~1u; goto out; }
L_8023E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023E1C: cyc -= 2; r14 = 0x8003E20u;
L_8023E1E: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x8023E21u; pc = t & ~1u; goto out; }
L_8023E20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023E22: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8023E24: cyc -= 2; r1 = rd8(r0 + 0);
L_8023E26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8023E28: cyc -= 2; r0 &= r1; NZ(r0);
L_8023E2A: cyc -= 2; CMP(r0, 0x0u);
L_8023E2C: cyc -= 2; if (fz) goto L_8023E34;
L_8023E2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023E30: cyc -= 2; r14 = 0x805DE34u;
L_8023E32: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x8023E35u; pc = t & ~1u; goto out; }
L_8023E34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_810(void)
{
    REGS();
    switch (pc) {
    case 0x8023E38u: goto L_8023E38;
    case 0x8023E3Au: goto L_8023E3A;
    case 0x8023E3Cu: goto L_8023E3C;
    case 0x8023E3Eu: goto L_8023E3E;
    case 0x8023E40u: goto L_8023E40;
    case 0x8023E42u: goto L_8023E42;
    case 0x8023E44u: goto L_8023E44;
    case 0x8023E46u: goto L_8023E46;
    case 0x8023E48u: goto L_8023E48;
    case 0x8023E4Au: goto L_8023E4A;
    case 0x8023E4Cu: goto L_8023E4C;
    case 0x8023E4Eu: goto L_8023E4E;
    case 0x8023E50u: goto L_8023E50;
    case 0x8023E52u: goto L_8023E52;
    case 0x8023E54u: goto L_8023E54;
    case 0x8023E56u: goto L_8023E56;
    case 0x8023E58u: goto L_8023E58;
    case 0x8023E5Au: goto L_8023E5A;
    case 0x8023E5Cu: goto L_8023E5C;
    case 0x8023E5Eu: goto L_8023E5E;
    case 0x8023E60u: goto L_8023E60;
    case 0x8023E62u: goto L_8023E62;
    case 0x8023E64u: goto L_8023E64;
    case 0x8023E66u: goto L_8023E66;
    case 0x8023E68u: goto L_8023E68;
    case 0x8023E6Au: goto L_8023E6A;
    case 0x8023E6Cu: goto L_8023E6C;
    case 0x8023E6Eu: goto L_8023E6E;
    case 0x8023E70u: goto L_8023E70;
    case 0x8023E72u: goto L_8023E72;
    case 0x8023E74u: goto L_8023E74;
    case 0x8023E76u: goto L_8023E76;
    case 0x8023E78u: goto L_8023E78;
    default: goto bad;
    }
L_8023E38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023E3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023E3C: cyc -= 2; r0 = rd8(r4 + 15);
L_8023E3E: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8023E40: cyc -= 2; w8(r4 + 15, r1);
L_8023E42: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8023E44: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8023E46: cyc -= 2; CMP(r0, 0x1Bu);
L_8023E48: cyc -= 2; if (!fc || fz) goto L_8023E78;
L_8023E4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023E4C: cyc -= 2; w8(r4 + 15, r0);
L_8023E4E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8023E50: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8023E52: cyc -= 2; r14 = 0x8049E56u;
L_8023E54: cyc -= 2; { u32 t = r14 + 2342; r14 = 0x8023E57u; pc = t & ~1u; goto out; }
L_8023E56: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023E58: cyc -= 2; CMP(r5, 0x0u);
L_8023E5A: cyc -= 2; if (fz) goto L_8023E78;
L_8023E5C: cyc -= 2; r0 = rd8(r4 + 20);
L_8023E5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8023E60: cyc -= 2; r1 = 0x80CB51Fu;
L_8023E62: cyc -= 2; ADDS(r0, r0, r1);
L_8023E64: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8023E66: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8023E68: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8023E6A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8023E6C: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8023E6E: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8023E70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023E72: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8023E74: cyc -= 2; r14 = 0x806EE78u;
L_8023E76: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8023E79u; pc = t & ~1u; goto out; }
L_8023E78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_811(void)
{
    REGS();
    switch (pc) {
    case 0x8023E80u: goto L_8023E80;
    case 0x8023E82u: goto L_8023E82;
    case 0x8023E84u: goto L_8023E84;
    case 0x8023E86u: goto L_8023E86;
    case 0x8023E88u: goto L_8023E88;
    case 0x8023E8Au: goto L_8023E8A;
    case 0x8023E8Cu: goto L_8023E8C;
    case 0x8023E8Eu: goto L_8023E8E;
    case 0x8023E90u: goto L_8023E90;
    case 0x8023E92u: goto L_8023E92;
    case 0x8023E94u: goto L_8023E94;
    case 0x8023E96u: goto L_8023E96;
    case 0x8023E98u: goto L_8023E98;
    case 0x8023E9Au: goto L_8023E9A;
    case 0x8023E9Cu: goto L_8023E9C;
    case 0x8023E9Eu: goto L_8023E9E;
    case 0x8023EA0u: goto L_8023EA0;
    case 0x8023EA2u: goto L_8023EA2;
    case 0x8023EA4u: goto L_8023EA4;
    case 0x8023EA6u: goto L_8023EA6;
    case 0x8023EA8u: goto L_8023EA8;
    case 0x8023EAAu: goto L_8023EAA;
    case 0x8023EACu: goto L_8023EAC;
    case 0x8023EAEu: goto L_8023EAE;
    case 0x8023EB0u: goto L_8023EB0;
    case 0x8023EB2u: goto L_8023EB2;
    case 0x8023EB4u: goto L_8023EB4;
    case 0x8023EB6u: goto L_8023EB6;
    case 0x8023EB8u: goto L_8023EB8;
    case 0x8023EBAu: goto L_8023EBA;
    case 0x8023EBCu: goto L_8023EBC;
    case 0x8023EBEu: goto L_8023EBE;
    case 0x8023EC0u: goto L_8023EC0;
    case 0x8023EC2u: goto L_8023EC2;
    case 0x8023EC4u: goto L_8023EC4;
    case 0x8023EC6u: goto L_8023EC6;
    case 0x8023EC8u: goto L_8023EC8;
    case 0x8023ECAu: goto L_8023ECA;
    case 0x8023ECCu: goto L_8023ECC;
    case 0x8023ECEu: goto L_8023ECE;
    case 0x8023ED0u: goto L_8023ED0;
    case 0x8023ED2u: goto L_8023ED2;
    case 0x8023ED4u: goto L_8023ED4;
    case 0x8023ED6u: goto L_8023ED6;
    case 0x8023ED8u: goto L_8023ED8;
    case 0x8023EDAu: goto L_8023EDA;
    case 0x8023EDCu: goto L_8023EDC;
    case 0x8023EDEu: goto L_8023EDE;
    case 0x8023EE0u: goto L_8023EE0;
    default: goto bad;
    }
L_8023E80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8023E82: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023E84: cyc -= 2; r14 = 0x8000E88u;
L_8023E86: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8023E89u; pc = t & ~1u; goto out; }
L_8023E88: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8023E8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023E8C: cyc -= 2; r14 = 0x8048E90u;
L_8023E8E: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x8023E91u; pc = t & ~1u; goto out; }
L_8023E90: cyc -= 2; CMP(r0, 0x0u);
L_8023E92: cyc -= 2; if (!fz) goto L_8023EA6;
L_8023E94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8023E96: cyc -= 2; r0 &= r6; NZ(r0);
L_8023E98: cyc -= 2; CMP(r0, 0x0u);
L_8023E9A: cyc -= 2; if (fz) goto L_8023EA6;
L_8023E9C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023E9E: cyc -= 2; r14 = 0x8048EA2u;
L_8023EA0: cyc -= 2; { u32 t = r14 + 3422; r14 = 0x8023EA3u; pc = t & ~1u; goto out; }
L_8023EA2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8023EA4: cyc -= 2; { pc = 0x8023F00u; goto out; }
L_8023EA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023EA8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8023EAA: cyc -= 2; r14 = 0x8048EAEu;
L_8023EAC: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8023EAFu; pc = t & ~1u; goto out; }
L_8023EAE: cyc -= 2; CMP(r0, 0x0u);
L_8023EB0: cyc -= 2; if (fz) { pc = 0x8023EEEu; goto out; }
L_8023EB2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8023EB4: cyc -= 2; r0 &= r6; NZ(r0);
L_8023EB6: cyc -= 2; CMP(r0, 0x0u);
L_8023EB8: cyc -= 2; if (fz) { pc = 0x8023EEEu; goto out; }
L_8023EBA: cyc -= 2; r0 = 0x20000B0u;
L_8023EBC: cyc -= 2; r1 = ldr32(r0 + 0);
L_8023EBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023EC0: cyc -= 2; r14 = 0x8003EC4u;
L_8023EC2: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8023EC5u; pc = t & ~1u; goto out; }
L_8023EC4: cyc -= 2; r2 = rd8(r5 + 21);
L_8023EC6: cyc -= 2; SUBS(r1, r0, r2);
L_8023EC8: cyc -= 2; CMP(r1, 0x0u);
L_8023ECA: cyc -= 2; if (fz) { pc = 0x8023F06u; goto out; }
L_8023ECC: cyc -= 2; ADDS(r0, r1, 0x4u);
L_8023ECE: cyc -= 2; r3 = 0x1Fu; NZ(r3);
L_8023ED0: cyc -= 2; r0 &= r3; NZ(r0);
L_8023ED2: cyc -= 2; CMP(r0, 0x8u);
L_8023ED4: cyc -= 2; if (!fc || fz) { pc = 0x8023F06u; goto out; }
L_8023ED6: cyc -= 2; r1 &= r3; NZ(r1);
L_8023ED8: cyc -= 2; CMP(r1, 0xFu);
L_8023EDA: cyc -= 2; if (fc && !fz) { pc = 0x8023EE8u; goto out; }
L_8023EDC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8023EDE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8023EE0: cyc -= 2; { pc = 0x8023F00u; goto out; }
    pc = 0x8023EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_812(void)
{
    REGS();
    switch (pc) {
    case 0x8023EE8u: goto L_8023EE8;
    case 0x8023EEAu: goto L_8023EEA;
    case 0x8023EECu: goto L_8023EEC;
    case 0x8023EEEu: goto L_8023EEE;
    case 0x8023EF0u: goto L_8023EF0;
    case 0x8023EF2u: goto L_8023EF2;
    case 0x8023EF4u: goto L_8023EF4;
    case 0x8023EF6u: goto L_8023EF6;
    case 0x8023EF8u: goto L_8023EF8;
    case 0x8023EFAu: goto L_8023EFA;
    case 0x8023EFCu: goto L_8023EFC;
    case 0x8023EFEu: goto L_8023EFE;
    case 0x8023F00u: goto L_8023F00;
    case 0x8023F02u: goto L_8023F02;
    case 0x8023F04u: goto L_8023F04;
    case 0x8023F06u: goto L_8023F06;
    default: goto bad;
    }
L_8023EE8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8023EEA: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8023EEC: cyc -= 2; goto L_8023F00;
L_8023EEE: cyc -= 2; r4 = 0x80CB527u;
L_8023EF0: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8023EF2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8023EF4: cyc -= 2; r14 = 0x8000EF8u;
L_8023EF6: cyc -= 2; { u32 t = r14 + 56; r14 = 0x8023EF9u; pc = t & ~1u; goto out; }
L_8023EF8: cyc -= 2; ADDS(r0, r0, r4);
L_8023EFA: cyc -= 2; r0 = rd8(r0 + 0);
L_8023EFC: cyc -= 2; r1 = rd8(r5 + 21);
L_8023EFE: cyc -= 2; ADDS(r0, r0, r1);
L_8023F00: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8023F02: cyc -= 2; r0 &= r1; NZ(r0);
L_8023F04: cyc -= 2; w8(r5 + 21, r0);
L_8023F06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023F08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_813(void)
{
    REGS();
    switch (pc) {
    case 0x8023F0Cu: goto L_8023F0C;
    case 0x8023F0Eu: goto L_8023F0E;
    case 0x8023F10u: goto L_8023F10;
    case 0x8023F12u: goto L_8023F12;
    case 0x8023F14u: goto L_8023F14;
    case 0x8023F16u: goto L_8023F16;
    case 0x8023F18u: goto L_8023F18;
    case 0x8023F1Au: goto L_8023F1A;
    case 0x8023F1Cu: goto L_8023F1C;
    case 0x8023F1Eu: goto L_8023F1E;
    case 0x8023F20u: goto L_8023F20;
    case 0x8023F22u: goto L_8023F22;
    default: goto bad;
    }
L_8023F0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8023F0E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8023F10: cyc -= 2; r4 = 0x80CB5ECu;
L_8023F12: cyc -= 2; r14 = 0x8001F16u;
L_8023F14: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x8023F17u; pc = t & ~1u; goto out; }
L_8023F16: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8023F18: cyc -= 2; ADDS(r0, r0, r4);
L_8023F1A: cyc -= 2; r1 = ldr32(r0 + 0);
L_8023F1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8023F1E: cyc -= 2; r14 = 0x8000F22u;
L_8023F20: cyc -= 2; { u32 t = r14 + 26; r14 = 0x8023F23u; pc = t & ~1u; goto out; }
L_8023F22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023F24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_814(void)
{
    REGS();
    switch (pc) {
    case 0x8023F28u: goto L_8023F28;
    case 0x8023F2Au: goto L_8023F2A;
    case 0x8023F2Cu: goto L_8023F2C;
    case 0x8023F2Eu: goto L_8023F2E;
    case 0x8023F30u: goto L_8023F30;
    case 0x8023F32u: goto L_8023F32;
    case 0x8023F34u: goto L_8023F34;
    case 0x8023F36u: goto L_8023F36;
    case 0x8023F38u: goto L_8023F38;
    default: goto bad;
    }
L_8023F28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8023F2A: cyc -= 2; r2 = 0x80CB604u;
L_8023F2C: cyc -= 2; r1 = rd8(r0 + 12);
L_8023F2E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8023F30: cyc -= 2; ADDS(r1, r1, r2);
L_8023F32: cyc -= 2; r1 = ldr32(r1 + 0);
L_8023F34: cyc -= 2; r14 = 0x8000F38u;
L_8023F36: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8023F39u; pc = t & ~1u; goto out; }
L_8023F38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023F3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_815(void)
{
    REGS();
    switch (pc) {
    case 0x8023F40u: goto L_8023F40;
    case 0x8023F42u: goto L_8023F42;
    case 0x8023F44u: goto L_8023F44;
    case 0x8023F46u: goto L_8023F46;
    case 0x8023F48u: goto L_8023F48;
    case 0x8023F4Au: goto L_8023F4A;
    case 0x8023F4Cu: goto L_8023F4C;
    case 0x8023F4Eu: goto L_8023F4E;
    case 0x8023F50u: goto L_8023F50;
    case 0x8023F52u: goto L_8023F52;
    case 0x8023F54u: goto L_8023F54;
    case 0x8023F56u: goto L_8023F56;
    case 0x8023F58u: goto L_8023F58;
    case 0x8023F5Au: goto L_8023F5A;
    case 0x8023F5Cu: goto L_8023F5C;
    case 0x8023F5Eu: goto L_8023F5E;
    case 0x8023F60u: goto L_8023F60;
    case 0x8023F62u: goto L_8023F62;
    case 0x8023F64u: goto L_8023F64;
    case 0x8023F66u: goto L_8023F66;
    case 0x8023F68u: goto L_8023F68;
    case 0x8023F6Au: goto L_8023F6A;
    case 0x8023F6Cu: goto L_8023F6C;
    case 0x8023F6Eu: goto L_8023F6E;
    case 0x8023F70u: goto L_8023F70;
    case 0x8023F72u: goto L_8023F72;
    case 0x8023F74u: goto L_8023F74;
    case 0x8023F76u: goto L_8023F76;
    case 0x8023F78u: goto L_8023F78;
    case 0x8023F7Au: goto L_8023F7A;
    case 0x8023F7Cu: goto L_8023F7C;
    case 0x8023F7Eu: goto L_8023F7E;
    case 0x8023F80u: goto L_8023F80;
    case 0x8023F82u: goto L_8023F82;
    case 0x8023F84u: goto L_8023F84;
    case 0x8023F86u: goto L_8023F86;
    case 0x8023F88u: goto L_8023F88;
    case 0x8023F8Au: goto L_8023F8A;
    case 0x8023F8Cu: goto L_8023F8C;
    case 0x8023F8Eu: goto L_8023F8E;
    case 0x8023F90u: goto L_8023F90;
    case 0x8023F92u: goto L_8023F92;
    case 0x8023F94u: goto L_8023F94;
    case 0x8023F96u: goto L_8023F96;
    case 0x8023F98u: goto L_8023F98;
    case 0x8023F9Au: goto L_8023F9A;
    case 0x8023F9Cu: goto L_8023F9C;
    case 0x8023F9Eu: goto L_8023F9E;
    case 0x8023FA0u: goto L_8023FA0;
    case 0x8023FA2u: goto L_8023FA2;
    case 0x8023FA4u: goto L_8023FA4;
    default: goto bad;
    }
L_8023F40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023F42: cyc -= 2; r12 = r0;
L_8023F44: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8023F46: cyc -= 2; r0 = rd8(r0 + 0);
L_8023F48: cyc -= 2; CMP(r0, 0x6Eu);
L_8023F4A: cyc -= 2; if (fz) { pc = 0x8023FACu; goto out; }
L_8023F4C: cyc -= 2; r0 = r12;
L_8023F4E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8023F50: cyc -= 2; r0 = rd8(r0 + 0);
L_8023F52: cyc -= 2; CMP(r0, 0x80u);
L_8023F54: cyc -= 2; if (!fz) { pc = 0x8023FB4u; goto out; }
L_8023F56: cyc -= 2; r1 = r12;
L_8023F58: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8023F5A: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8023F5C: cyc -= 2; w8(r1 + 0, r0);
L_8023F5E: cyc -= 2; r2 = r12;
L_8023F60: cyc -= 2; ADDS(r2, r2, 0x83u);
L_8023F62: cyc -= 2; r1 = rd8(r2 + 0);
L_8023F64: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8023F66: cyc -= 2; r0 &= r1; NZ(r0);
L_8023F68: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8023F6A: cyc -= 2; CMP(r0, 0x3u);
L_8023F6C: cyc -= 2; if (!fz) { pc = 0x8023FB4u; goto out; }
L_8023F6E: cyc -= 2; r1 = r12;
L_8023F70: cyc -= 2; r0 = rd8(r1 + 12);
L_8023F72: cyc -= 2; CMP(r0, 0x6u);
L_8023F74: cyc -= 2; if (!fz) { pc = 0x8023FB4u; goto out; }
L_8023F76: cyc -= 2; SUBS(r2, r2, 0x3u);
L_8023F78: cyc -= 2; r0 = rd8(r2 + 0);
L_8023F7A: cyc -= 2; CMP(r0, 0x1u);
L_8023F7C: cyc -= 2; if (fz) goto L_8023F84;
L_8023F7E: cyc -= 2; CMP(r0, 0x2u);
L_8023F80: cyc -= 2; if (fz) goto L_8023F9C;
L_8023F82: cyc -= 2; { pc = 0x8023FB4u; goto out; }
L_8023F84: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023F86: cyc -= 2; r1 = 0xFFF0u;
L_8023F88: cyc -= 2; r3 = r12;
L_8023F8A: cyc -= 2; w16(r3 + 54, r1);
L_8023F8C: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8023F8E: cyc -= 2; w8(r3 + 0, r0);
L_8023F90: cyc -= 2; r0 = r12;
L_8023F92: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8023F94: cyc -= 2; w16(r0 + 0, r1);
L_8023F96: cyc -= 2; r0 = rd8(r2 + 0);
L_8023F98: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8023F9A: cyc -= 2; w8(r2 + 0, r0);
L_8023F9C: cyc -= 2; r1 = rd8(r4 + 0);
L_8023F9E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8023FA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8023FA2: cyc -= 2; w8(r4 + 0, r0);
L_8023FA4: cyc -= 2; { pc = 0x8023FB4u; goto out; }
    pc = 0x8023FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_816(void)
{
    REGS();
    switch (pc) {
    case 0x8023FACu: goto L_8023FAC;
    case 0x8023FAEu: goto L_8023FAE;
    case 0x8023FB0u: goto L_8023FB0;
    case 0x8023FB2u: goto L_8023FB2;
    case 0x8023FB4u: goto L_8023FB4;
    case 0x8023FB6u: goto L_8023FB6;
    case 0x8023FB8u: goto L_8023FB8;
    case 0x8023FBAu: goto L_8023FBA;
    case 0x8023FBCu: goto L_8023FBC;
    default: goto bad;
    }
L_8023FAC: cyc -= 2; r1 = r12;
L_8023FAE: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8023FB0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023FB2: cyc -= 2; w8(r1 + 0, r0);
L_8023FB4: cyc -= 2; r1 = 0x80CB5ECu;
L_8023FB6: cyc -= 2; r0 = r12;
L_8023FB8: cyc -= 2; r14 = 0x8049FBCu;
L_8023FBA: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8023FBDu; pc = t & ~1u; goto out; }
L_8023FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_817(void)
{
    REGS();
    switch (pc) {
    case 0x8023FC4u: goto L_8023FC4;
    case 0x8023FC6u: goto L_8023FC6;
    case 0x8023FC8u: goto L_8023FC8;
    case 0x8023FCAu: goto L_8023FCA;
    case 0x8023FCCu: goto L_8023FCC;
    case 0x8023FCEu: goto L_8023FCE;
    case 0x8023FD0u: goto L_8023FD0;
    case 0x8023FD2u: goto L_8023FD2;
    case 0x8023FD4u: goto L_8023FD4;
    case 0x8023FD6u: goto L_8023FD6;
    case 0x8023FD8u: goto L_8023FD8;
    case 0x8023FDAu: goto L_8023FDA;
    case 0x8023FDCu: goto L_8023FDC;
    case 0x8023FDEu: goto L_8023FDE;
    case 0x8023FE0u: goto L_8023FE0;
    case 0x8023FE2u: goto L_8023FE2;
    case 0x8023FE4u: goto L_8023FE4;
    case 0x8023FE6u: goto L_8023FE6;
    case 0x8023FE8u: goto L_8023FE8;
    case 0x8023FEAu: goto L_8023FEA;
    case 0x8023FECu: goto L_8023FEC;
    case 0x8023FEEu: goto L_8023FEE;
    case 0x8023FF0u: goto L_8023FF0;
    case 0x8023FF2u: goto L_8023FF2;
    case 0x8023FF4u: goto L_8023FF4;
    case 0x8023FF6u: goto L_8023FF6;
    case 0x8023FF8u: goto L_8023FF8;
    case 0x8023FFAu: goto L_8023FFA;
    case 0x8023FFCu: goto L_8023FFC;
    case 0x8023FFEu: goto L_8023FFE;
    case 0x8024000u: goto L_8024000;
    case 0x8024002u: goto L_8024002;
    case 0x8024004u: goto L_8024004;
    case 0x8024006u: goto L_8024006;
    case 0x8024008u: goto L_8024008;
    case 0x802400Au: goto L_802400A;
    case 0x802400Cu: goto L_802400C;
    case 0x802400Eu: goto L_802400E;
    case 0x8024010u: goto L_8024010;
    case 0x8024012u: goto L_8024012;
    case 0x8024014u: goto L_8024014;
    case 0x8024016u: goto L_8024016;
    default: goto bad;
    }
L_8023FC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023FC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023FC8: cyc -= 2; r14 = 0x8000FCCu;
L_8023FCA: cyc -= 2; { u32 t = r14 + 928; r14 = 0x8023FCDu; pc = t & ~1u; goto out; }
L_8023FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023FCE: cyc -= 2; r14 = 0x8003FD2u;
L_8023FD0: cyc -= 2; { u32 t = r14 + 826; r14 = 0x8023FD3u; pc = t & ~1u; goto out; }
L_8023FD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023FD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8023FD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8023FD8: cyc -= 2; r0 = rd8(r4 + 13);
L_8023FDA: cyc -= 2; CMP(r0, 0x2u);
L_8023FDC: cyc -= 2; if (fc && !fz) goto L_8024006;
L_8023FDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8023FE0: cyc -= 2; r14 = 0x806DFE4u;
L_8023FE2: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8023FE5u; pc = t & ~1u; goto out; }
L_8023FE4: cyc -= 2; CMP(r0, 0x0u);
L_8023FE6: cyc -= 2; if (!fz) goto L_8024006;
L_8023FE8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8023FEA: cyc -= 2; w8(r4 + 12, r2);
L_8023FEC: cyc -= 2; w8(r4 + 13, r0);
L_8023FEE: cyc -= 2; r1 = rd8(r4 + 16);
L_8023FF0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8023FF2: cyc -= 2; r0 |= r1; NZ(r0);
L_8023FF4: cyc -= 2; w8(r4 + 16, r0);
L_8023FF6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8023FF8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8023FFA: cyc -= 2; r0 = 0x77u; NZ(r0);
L_8023FFC: cyc -= 2; w8(r1 + 0, r0);
L_8023FFE: cyc -= 2; w8(r4 + 14, r2);
L_8024000: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8024002: cyc -= 2; w16(r4 + 36, r0);
L_8024004: cyc -= 2; goto L_8024016;
L_8024006: cyc -= 2; r0 = 0x80CB620u;
L_8024008: cyc -= 2; r1 = rd8(r4 + 13);
L_802400A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802400C: cyc -= 2; ADDS(r1, r1, r0);
L_802400E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8024010: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024012: cyc -= 2; r14 = 0x8000016u;
L_8024014: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x8024017u; pc = t & ~1u; goto out; }
L_8024016: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024018u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_818(void)
{
    REGS();
    switch (pc) {
    case 0x802401Cu: goto L_802401C;
    case 0x802401Eu: goto L_802401E;
    case 0x8024020u: goto L_8024020;
    case 0x8024022u: goto L_8024022;
    case 0x8024024u: goto L_8024024;
    case 0x8024026u: goto L_8024026;
    case 0x8024028u: goto L_8024028;
    case 0x802402Au: goto L_802402A;
    case 0x802402Cu: goto L_802402C;
    case 0x802402Eu: goto L_802402E;
    case 0x8024030u: goto L_8024030;
    case 0x8024032u: goto L_8024032;
    case 0x8024034u: goto L_8024034;
    case 0x8024036u: goto L_8024036;
    case 0x8024038u: goto L_8024038;
    case 0x802403Au: goto L_802403A;
    case 0x802403Cu: goto L_802403C;
    case 0x802403Eu: goto L_802403E;
    case 0x8024040u: goto L_8024040;
    case 0x8024042u: goto L_8024042;
    case 0x8024044u: goto L_8024044;
    case 0x8024046u: goto L_8024046;
    case 0x8024048u: goto L_8024048;
    case 0x802404Au: goto L_802404A;
    case 0x802404Cu: goto L_802404C;
    case 0x802404Eu: goto L_802404E;
    case 0x8024050u: goto L_8024050;
    case 0x8024052u: goto L_8024052;
    case 0x8024054u: goto L_8024054;
    case 0x8024056u: goto L_8024056;
    case 0x8024058u: goto L_8024058;
    case 0x802405Au: goto L_802405A;
    case 0x802405Cu: goto L_802405C;
    case 0x802405Eu: goto L_802405E;
    case 0x8024060u: goto L_8024060;
    case 0x8024062u: goto L_8024062;
    case 0x8024064u: goto L_8024064;
    case 0x8024066u: goto L_8024066;
    case 0x8024068u: goto L_8024068;
    case 0x802406Au: goto L_802406A;
    case 0x802406Cu: goto L_802406C;
    case 0x802406Eu: goto L_802406E;
    case 0x8024070u: goto L_8024070;
    case 0x8024072u: goto L_8024072;
    case 0x8024074u: goto L_8024074;
    case 0x8024076u: goto L_8024076;
    default: goto bad;
    }
L_802401C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802401E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024020: cyc -= 2; w8(r0 + 13, r1);
L_8024022: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8024024: cyc -= 2; w8(r0 + 29, r1);
L_8024026: cyc -= 2; r14 = 0x800402Au;
L_8024028: cyc -= 2; { u32 t = r14 + 738; r14 = 0x802402Bu; pc = t & ~1u; goto out; }
L_802402A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802402C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802402E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024030: cyc -= 2; r14 = 0x806E034u;
L_8024032: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x8024035u; pc = t & ~1u; goto out; }
L_8024034: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024036: cyc -= 2; r14 = 0x800403Au;
L_8024038: cyc -= 2; { u32 t = r14 + 722; r14 = 0x802403Bu; pc = t & ~1u; goto out; }
L_802403A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802403C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802403E: cyc -= 2; r14 = 0x806E042u;
L_8024040: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x8024043u; pc = t & ~1u; goto out; }
L_8024042: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8024044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8024046: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8024048: cyc -= 2; ADDS(r2, r3, 0x0u);
L_802404A: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_802404C: cyc -= 2; r0 = rd8(r2 + 0);
L_802404E: cyc -= 2; CMP(r0, 0x6Eu);
L_8024050: cyc -= 2; if (fz) goto L_8024070;
L_8024052: cyc -= 2; r1 = rd8(r3 + 16);
L_8024054: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8024056: cyc -= 2; r0 &= r1; NZ(r0);
L_8024058: cyc -= 2; w8(r3 + 16, r0);
L_802405A: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_802405C: cyc -= 2; w8(r2 + 0, r0);
L_802405E: cyc -= 2; r0 = 0x3001160u;
L_8024060: cyc -= 2; r1 = rd8(r0 + 25);
L_8024062: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8024064: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8024066: cyc -= 2; r2 = rd8(r3 + 25);
L_8024068: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802406A: cyc -= 2; r0 &= r2; NZ(r0);
L_802406C: cyc -= 2; r0 |= r1; NZ(r0);
L_802406E: cyc -= 2; w8(r3 + 25, r0);
L_8024070: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8024072: cyc -= 2; r14 = 0x8004076u;
L_8024074: cyc -= 2; { u32 t = r14 + 662; r14 = 0x8024077u; pc = t & ~1u; goto out; }
L_8024076: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_819(void)
{
    REGS();
    switch (pc) {
    case 0x802407Cu: goto L_802407C;
    default: goto bad;
    }
L_802407C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802407Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_820(void)
{
    REGS();
    switch (pc) {
    case 0x8024080u: goto L_8024080;
    case 0x8024082u: goto L_8024082;
    case 0x8024084u: goto L_8024084;
    case 0x8024086u: goto L_8024086;
    case 0x8024088u: goto L_8024088;
    case 0x802408Au: goto L_802408A;
    case 0x802408Cu: goto L_802408C;
    case 0x802408Eu: goto L_802408E;
    case 0x8024090u: goto L_8024090;
    case 0x8024092u: goto L_8024092;
    case 0x8024094u: goto L_8024094;
    case 0x8024096u: goto L_8024096;
    case 0x8024098u: goto L_8024098;
    case 0x802409Au: goto L_802409A;
    case 0x802409Cu: goto L_802409C;
    case 0x802409Eu: goto L_802409E;
    case 0x80240A0u: goto L_80240A0;
    case 0x80240A2u: goto L_80240A2;
    case 0x80240A4u: goto L_80240A4;
    case 0x80240A6u: goto L_80240A6;
    case 0x80240A8u: goto L_80240A8;
    case 0x80240AAu: goto L_80240AA;
    case 0x80240ACu: goto L_80240AC;
    case 0x80240AEu: goto L_80240AE;
    case 0x80240B0u: goto L_80240B0;
    case 0x80240B2u: goto L_80240B2;
    case 0x80240B4u: goto L_80240B4;
    case 0x80240B6u: goto L_80240B6;
    case 0x80240B8u: goto L_80240B8;
    case 0x80240BAu: goto L_80240BA;
    case 0x80240BCu: goto L_80240BC;
    case 0x80240BEu: goto L_80240BE;
    case 0x80240C0u: goto L_80240C0;
    case 0x80240C2u: goto L_80240C2;
    case 0x80240C4u: goto L_80240C4;
    case 0x80240C6u: goto L_80240C6;
    case 0x80240C8u: goto L_80240C8;
    case 0x80240CAu: goto L_80240CA;
    case 0x80240CCu: goto L_80240CC;
    case 0x80240CEu: goto L_80240CE;
    case 0x80240D0u: goto L_80240D0;
    case 0x80240D2u: goto L_80240D2;
    case 0x80240D4u: goto L_80240D4;
    case 0x80240D6u: goto L_80240D6;
    case 0x80240D8u: goto L_80240D8;
    case 0x80240DAu: goto L_80240DA;
    case 0x80240DCu: goto L_80240DC;
    case 0x80240DEu: goto L_80240DE;
    case 0x80240E0u: goto L_80240E0;
    case 0x80240E2u: goto L_80240E2;
    case 0x80240E4u: goto L_80240E4;
    case 0x80240E6u: goto L_80240E6;
    case 0x80240E8u: goto L_80240E8;
    case 0x80240EAu: goto L_80240EA;
    case 0x80240ECu: goto L_80240EC;
    case 0x80240EEu: goto L_80240EE;
    case 0x80240F0u: goto L_80240F0;
    case 0x80240F2u: goto L_80240F2;
    case 0x80240F4u: goto L_80240F4;
    case 0x80240F6u: goto L_80240F6;
    case 0x80240F8u: goto L_80240F8;
    case 0x80240FAu: goto L_80240FA;
    case 0x80240FCu: goto L_80240FC;
    case 0x80240FEu: goto L_80240FE;
    case 0x8024100u: goto L_8024100;
    case 0x8024102u: goto L_8024102;
    case 0x8024104u: goto L_8024104;
    case 0x8024106u: goto L_8024106;
    case 0x8024108u: goto L_8024108;
    case 0x802410Au: goto L_802410A;
    default: goto bad;
    }
L_8024080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8024082: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024084: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024086: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8024088: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802408A: cyc -= 2; w8(r1 + 0, r0);
L_802408C: cyc -= 2; r1 = rd8(r4 + 20);
L_802408E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024090: cyc -= 2; r14 = 0x8004094u;
L_8024092: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8024095u; pc = t & ~1u; goto out; }
L_8024094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024096: cyc -= 2; r14 = 0x80A209Au;
L_8024098: cyc -= 2; { u32 t = r14 + 318; r14 = 0x802409Bu; pc = t & ~1u; goto out; }
L_802409A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802409C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802409E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80240A0: cyc -= 2; r14 = 0x80000A4u;
L_80240A2: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80240A5u; pc = t & ~1u; goto out; }
L_80240A4: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80240A6: cyc -= 2; r1 &= r0; NZ(r1);
L_80240A8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r7 = v >> 3; NZ(r7); }
L_80240AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80240AC: cyc -= 2; r14 = 0x804A0B0u;
L_80240AE: cyc -= 2; { u32 t = r14 + 908; r14 = 0x80240B1u; pc = t & ~1u; goto out; }
L_80240B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80240B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80240B4: cyc -= 2; w8(r4 + 12, r0);
L_80240B6: cyc -= 2; w8(r4 + 13, r1);
L_80240B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80240BA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80240BC: cyc -= 2; w8(r0 + 0, r1);
L_80240BE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80240C0: cyc -= 2; r0 &= r7; NZ(r0);
L_80240C2: cyc -= 2; CMP(r0, 0x0u);
L_80240C4: cyc -= 2; if (fz) goto L_80240E0;
L_80240C6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80240C8: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80240CA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80240CC: cyc -= 2; r0 &= r7; NZ(r0);
L_80240CE: cyc -= 2; CMP(r0, 0x0u);
L_80240D0: cyc -= 2; if (fz) goto L_80240D8;
L_80240D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80240D4: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80240D6: cyc -= 2; goto L_80240DC;
L_80240D8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80240DA: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80240DC: cyc -= 2; w16(r4 + 50, r0);
L_80240DE: cyc -= 2; goto L_80240F8;
L_80240E0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80240E2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80240E4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80240E6: cyc -= 2; r0 &= r7; NZ(r0);
L_80240E8: cyc -= 2; CMP(r0, 0x0u);
L_80240EA: cyc -= 2; if (fz) goto L_80240F2;
L_80240EC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80240EE: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80240F0: cyc -= 2; goto L_80240F6;
L_80240F2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80240F4: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80240F6: cyc -= 2; w16(r4 + 46, r0);
L_80240F8: cyc -= 2; r0 = rd8(r4 + 10);
L_80240FA: cyc -= 2; CMP(r0, 0x0u);
L_80240FC: cyc -= 2; if (fz) goto L_8024104;
L_80240FE: cyc -= 2; CMP(r0, 0x1u);
L_8024100: cyc -= 2; if (fz) { pc = 0x8024110u; goto out; }
L_8024102: cyc -= 2; { pc = 0x802411Au; goto out; }
L_8024104: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024106: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8024108: cyc -= 2; r0 = 0xFFF0u;
L_802410A: cyc -= 2; { pc = 0x8024116u; goto out; }
    pc = 0x802410Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

